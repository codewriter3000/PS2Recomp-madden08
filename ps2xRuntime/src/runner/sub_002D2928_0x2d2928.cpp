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

// Function: sub_002D2928
// Address: 0x2d2928 - 0x2d2f68
void sub_002D2928_0x2d2928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D2928_0x2d2928");
#endif

    switch (ctx->pc) {
        case 0x2d2928u: goto label_2d2928;
        case 0x2d292cu: goto label_2d292c;
        case 0x2d2930u: goto label_2d2930;
        case 0x2d2934u: goto label_2d2934;
        case 0x2d2938u: goto label_2d2938;
        case 0x2d293cu: goto label_2d293c;
        case 0x2d2940u: goto label_2d2940;
        case 0x2d2944u: goto label_2d2944;
        case 0x2d2948u: goto label_2d2948;
        case 0x2d294cu: goto label_2d294c;
        case 0x2d2950u: goto label_2d2950;
        case 0x2d2954u: goto label_2d2954;
        case 0x2d2958u: goto label_2d2958;
        case 0x2d295cu: goto label_2d295c;
        case 0x2d2960u: goto label_2d2960;
        case 0x2d2964u: goto label_2d2964;
        case 0x2d2968u: goto label_2d2968;
        case 0x2d296cu: goto label_2d296c;
        case 0x2d2970u: goto label_2d2970;
        case 0x2d2974u: goto label_2d2974;
        case 0x2d2978u: goto label_2d2978;
        case 0x2d297cu: goto label_2d297c;
        case 0x2d2980u: goto label_2d2980;
        case 0x2d2984u: goto label_2d2984;
        case 0x2d2988u: goto label_2d2988;
        case 0x2d298cu: goto label_2d298c;
        case 0x2d2990u: goto label_2d2990;
        case 0x2d2994u: goto label_2d2994;
        case 0x2d2998u: goto label_2d2998;
        case 0x2d299cu: goto label_2d299c;
        case 0x2d29a0u: goto label_2d29a0;
        case 0x2d29a4u: goto label_2d29a4;
        case 0x2d29a8u: goto label_2d29a8;
        case 0x2d29acu: goto label_2d29ac;
        case 0x2d29b0u: goto label_2d29b0;
        case 0x2d29b4u: goto label_2d29b4;
        case 0x2d29b8u: goto label_2d29b8;
        case 0x2d29bcu: goto label_2d29bc;
        case 0x2d29c0u: goto label_2d29c0;
        case 0x2d29c4u: goto label_2d29c4;
        case 0x2d29c8u: goto label_2d29c8;
        case 0x2d29ccu: goto label_2d29cc;
        case 0x2d29d0u: goto label_2d29d0;
        case 0x2d29d4u: goto label_2d29d4;
        case 0x2d29d8u: goto label_2d29d8;
        case 0x2d29dcu: goto label_2d29dc;
        case 0x2d29e0u: goto label_2d29e0;
        case 0x2d29e4u: goto label_2d29e4;
        case 0x2d29e8u: goto label_2d29e8;
        case 0x2d29ecu: goto label_2d29ec;
        case 0x2d29f0u: goto label_2d29f0;
        case 0x2d29f4u: goto label_2d29f4;
        case 0x2d29f8u: goto label_2d29f8;
        case 0x2d29fcu: goto label_2d29fc;
        case 0x2d2a00u: goto label_2d2a00;
        case 0x2d2a04u: goto label_2d2a04;
        case 0x2d2a08u: goto label_2d2a08;
        case 0x2d2a0cu: goto label_2d2a0c;
        case 0x2d2a10u: goto label_2d2a10;
        case 0x2d2a14u: goto label_2d2a14;
        case 0x2d2a18u: goto label_2d2a18;
        case 0x2d2a1cu: goto label_2d2a1c;
        case 0x2d2a20u: goto label_2d2a20;
        case 0x2d2a24u: goto label_2d2a24;
        case 0x2d2a28u: goto label_2d2a28;
        case 0x2d2a2cu: goto label_2d2a2c;
        case 0x2d2a30u: goto label_2d2a30;
        case 0x2d2a34u: goto label_2d2a34;
        case 0x2d2a38u: goto label_2d2a38;
        case 0x2d2a3cu: goto label_2d2a3c;
        case 0x2d2a40u: goto label_2d2a40;
        case 0x2d2a44u: goto label_2d2a44;
        case 0x2d2a48u: goto label_2d2a48;
        case 0x2d2a4cu: goto label_2d2a4c;
        case 0x2d2a50u: goto label_2d2a50;
        case 0x2d2a54u: goto label_2d2a54;
        case 0x2d2a58u: goto label_2d2a58;
        case 0x2d2a5cu: goto label_2d2a5c;
        case 0x2d2a60u: goto label_2d2a60;
        case 0x2d2a64u: goto label_2d2a64;
        case 0x2d2a68u: goto label_2d2a68;
        case 0x2d2a6cu: goto label_2d2a6c;
        case 0x2d2a70u: goto label_2d2a70;
        case 0x2d2a74u: goto label_2d2a74;
        case 0x2d2a78u: goto label_2d2a78;
        case 0x2d2a7cu: goto label_2d2a7c;
        case 0x2d2a80u: goto label_2d2a80;
        case 0x2d2a84u: goto label_2d2a84;
        case 0x2d2a88u: goto label_2d2a88;
        case 0x2d2a8cu: goto label_2d2a8c;
        case 0x2d2a90u: goto label_2d2a90;
        case 0x2d2a94u: goto label_2d2a94;
        case 0x2d2a98u: goto label_2d2a98;
        case 0x2d2a9cu: goto label_2d2a9c;
        case 0x2d2aa0u: goto label_2d2aa0;
        case 0x2d2aa4u: goto label_2d2aa4;
        case 0x2d2aa8u: goto label_2d2aa8;
        case 0x2d2aacu: goto label_2d2aac;
        case 0x2d2ab0u: goto label_2d2ab0;
        case 0x2d2ab4u: goto label_2d2ab4;
        case 0x2d2ab8u: goto label_2d2ab8;
        case 0x2d2abcu: goto label_2d2abc;
        case 0x2d2ac0u: goto label_2d2ac0;
        case 0x2d2ac4u: goto label_2d2ac4;
        case 0x2d2ac8u: goto label_2d2ac8;
        case 0x2d2accu: goto label_2d2acc;
        case 0x2d2ad0u: goto label_2d2ad0;
        case 0x2d2ad4u: goto label_2d2ad4;
        case 0x2d2ad8u: goto label_2d2ad8;
        case 0x2d2adcu: goto label_2d2adc;
        case 0x2d2ae0u: goto label_2d2ae0;
        case 0x2d2ae4u: goto label_2d2ae4;
        case 0x2d2ae8u: goto label_2d2ae8;
        case 0x2d2aecu: goto label_2d2aec;
        case 0x2d2af0u: goto label_2d2af0;
        case 0x2d2af4u: goto label_2d2af4;
        case 0x2d2af8u: goto label_2d2af8;
        case 0x2d2afcu: goto label_2d2afc;
        case 0x2d2b00u: goto label_2d2b00;
        case 0x2d2b04u: goto label_2d2b04;
        case 0x2d2b08u: goto label_2d2b08;
        case 0x2d2b0cu: goto label_2d2b0c;
        case 0x2d2b10u: goto label_2d2b10;
        case 0x2d2b14u: goto label_2d2b14;
        case 0x2d2b18u: goto label_2d2b18;
        case 0x2d2b1cu: goto label_2d2b1c;
        case 0x2d2b20u: goto label_2d2b20;
        case 0x2d2b24u: goto label_2d2b24;
        case 0x2d2b28u: goto label_2d2b28;
        case 0x2d2b2cu: goto label_2d2b2c;
        case 0x2d2b30u: goto label_2d2b30;
        case 0x2d2b34u: goto label_2d2b34;
        case 0x2d2b38u: goto label_2d2b38;
        case 0x2d2b3cu: goto label_2d2b3c;
        case 0x2d2b40u: goto label_2d2b40;
        case 0x2d2b44u: goto label_2d2b44;
        case 0x2d2b48u: goto label_2d2b48;
        case 0x2d2b4cu: goto label_2d2b4c;
        case 0x2d2b50u: goto label_2d2b50;
        case 0x2d2b54u: goto label_2d2b54;
        case 0x2d2b58u: goto label_2d2b58;
        case 0x2d2b5cu: goto label_2d2b5c;
        case 0x2d2b60u: goto label_2d2b60;
        case 0x2d2b64u: goto label_2d2b64;
        case 0x2d2b68u: goto label_2d2b68;
        case 0x2d2b6cu: goto label_2d2b6c;
        case 0x2d2b70u: goto label_2d2b70;
        case 0x2d2b74u: goto label_2d2b74;
        case 0x2d2b78u: goto label_2d2b78;
        case 0x2d2b7cu: goto label_2d2b7c;
        case 0x2d2b80u: goto label_2d2b80;
        case 0x2d2b84u: goto label_2d2b84;
        case 0x2d2b88u: goto label_2d2b88;
        case 0x2d2b8cu: goto label_2d2b8c;
        case 0x2d2b90u: goto label_2d2b90;
        case 0x2d2b94u: goto label_2d2b94;
        case 0x2d2b98u: goto label_2d2b98;
        case 0x2d2b9cu: goto label_2d2b9c;
        case 0x2d2ba0u: goto label_2d2ba0;
        case 0x2d2ba4u: goto label_2d2ba4;
        case 0x2d2ba8u: goto label_2d2ba8;
        case 0x2d2bacu: goto label_2d2bac;
        case 0x2d2bb0u: goto label_2d2bb0;
        case 0x2d2bb4u: goto label_2d2bb4;
        case 0x2d2bb8u: goto label_2d2bb8;
        case 0x2d2bbcu: goto label_2d2bbc;
        case 0x2d2bc0u: goto label_2d2bc0;
        case 0x2d2bc4u: goto label_2d2bc4;
        case 0x2d2bc8u: goto label_2d2bc8;
        case 0x2d2bccu: goto label_2d2bcc;
        case 0x2d2bd0u: goto label_2d2bd0;
        case 0x2d2bd4u: goto label_2d2bd4;
        case 0x2d2bd8u: goto label_2d2bd8;
        case 0x2d2bdcu: goto label_2d2bdc;
        case 0x2d2be0u: goto label_2d2be0;
        case 0x2d2be4u: goto label_2d2be4;
        case 0x2d2be8u: goto label_2d2be8;
        case 0x2d2becu: goto label_2d2bec;
        case 0x2d2bf0u: goto label_2d2bf0;
        case 0x2d2bf4u: goto label_2d2bf4;
        case 0x2d2bf8u: goto label_2d2bf8;
        case 0x2d2bfcu: goto label_2d2bfc;
        case 0x2d2c00u: goto label_2d2c00;
        case 0x2d2c04u: goto label_2d2c04;
        case 0x2d2c08u: goto label_2d2c08;
        case 0x2d2c0cu: goto label_2d2c0c;
        case 0x2d2c10u: goto label_2d2c10;
        case 0x2d2c14u: goto label_2d2c14;
        case 0x2d2c18u: goto label_2d2c18;
        case 0x2d2c1cu: goto label_2d2c1c;
        case 0x2d2c20u: goto label_2d2c20;
        case 0x2d2c24u: goto label_2d2c24;
        case 0x2d2c28u: goto label_2d2c28;
        case 0x2d2c2cu: goto label_2d2c2c;
        case 0x2d2c30u: goto label_2d2c30;
        case 0x2d2c34u: goto label_2d2c34;
        case 0x2d2c38u: goto label_2d2c38;
        case 0x2d2c3cu: goto label_2d2c3c;
        case 0x2d2c40u: goto label_2d2c40;
        case 0x2d2c44u: goto label_2d2c44;
        case 0x2d2c48u: goto label_2d2c48;
        case 0x2d2c4cu: goto label_2d2c4c;
        case 0x2d2c50u: goto label_2d2c50;
        case 0x2d2c54u: goto label_2d2c54;
        case 0x2d2c58u: goto label_2d2c58;
        case 0x2d2c5cu: goto label_2d2c5c;
        case 0x2d2c60u: goto label_2d2c60;
        case 0x2d2c64u: goto label_2d2c64;
        case 0x2d2c68u: goto label_2d2c68;
        case 0x2d2c6cu: goto label_2d2c6c;
        case 0x2d2c70u: goto label_2d2c70;
        case 0x2d2c74u: goto label_2d2c74;
        case 0x2d2c78u: goto label_2d2c78;
        case 0x2d2c7cu: goto label_2d2c7c;
        case 0x2d2c80u: goto label_2d2c80;
        case 0x2d2c84u: goto label_2d2c84;
        case 0x2d2c88u: goto label_2d2c88;
        case 0x2d2c8cu: goto label_2d2c8c;
        case 0x2d2c90u: goto label_2d2c90;
        case 0x2d2c94u: goto label_2d2c94;
        case 0x2d2c98u: goto label_2d2c98;
        case 0x2d2c9cu: goto label_2d2c9c;
        case 0x2d2ca0u: goto label_2d2ca0;
        case 0x2d2ca4u: goto label_2d2ca4;
        case 0x2d2ca8u: goto label_2d2ca8;
        case 0x2d2cacu: goto label_2d2cac;
        case 0x2d2cb0u: goto label_2d2cb0;
        case 0x2d2cb4u: goto label_2d2cb4;
        case 0x2d2cb8u: goto label_2d2cb8;
        case 0x2d2cbcu: goto label_2d2cbc;
        case 0x2d2cc0u: goto label_2d2cc0;
        case 0x2d2cc4u: goto label_2d2cc4;
        case 0x2d2cc8u: goto label_2d2cc8;
        case 0x2d2cccu: goto label_2d2ccc;
        case 0x2d2cd0u: goto label_2d2cd0;
        case 0x2d2cd4u: goto label_2d2cd4;
        case 0x2d2cd8u: goto label_2d2cd8;
        case 0x2d2cdcu: goto label_2d2cdc;
        case 0x2d2ce0u: goto label_2d2ce0;
        case 0x2d2ce4u: goto label_2d2ce4;
        case 0x2d2ce8u: goto label_2d2ce8;
        case 0x2d2cecu: goto label_2d2cec;
        case 0x2d2cf0u: goto label_2d2cf0;
        case 0x2d2cf4u: goto label_2d2cf4;
        case 0x2d2cf8u: goto label_2d2cf8;
        case 0x2d2cfcu: goto label_2d2cfc;
        case 0x2d2d00u: goto label_2d2d00;
        case 0x2d2d04u: goto label_2d2d04;
        case 0x2d2d08u: goto label_2d2d08;
        case 0x2d2d0cu: goto label_2d2d0c;
        case 0x2d2d10u: goto label_2d2d10;
        case 0x2d2d14u: goto label_2d2d14;
        case 0x2d2d18u: goto label_2d2d18;
        case 0x2d2d1cu: goto label_2d2d1c;
        case 0x2d2d20u: goto label_2d2d20;
        case 0x2d2d24u: goto label_2d2d24;
        case 0x2d2d28u: goto label_2d2d28;
        case 0x2d2d2cu: goto label_2d2d2c;
        case 0x2d2d30u: goto label_2d2d30;
        case 0x2d2d34u: goto label_2d2d34;
        case 0x2d2d38u: goto label_2d2d38;
        case 0x2d2d3cu: goto label_2d2d3c;
        case 0x2d2d40u: goto label_2d2d40;
        case 0x2d2d44u: goto label_2d2d44;
        case 0x2d2d48u: goto label_2d2d48;
        case 0x2d2d4cu: goto label_2d2d4c;
        case 0x2d2d50u: goto label_2d2d50;
        case 0x2d2d54u: goto label_2d2d54;
        case 0x2d2d58u: goto label_2d2d58;
        case 0x2d2d5cu: goto label_2d2d5c;
        case 0x2d2d60u: goto label_2d2d60;
        case 0x2d2d64u: goto label_2d2d64;
        case 0x2d2d68u: goto label_2d2d68;
        case 0x2d2d6cu: goto label_2d2d6c;
        case 0x2d2d70u: goto label_2d2d70;
        case 0x2d2d74u: goto label_2d2d74;
        case 0x2d2d78u: goto label_2d2d78;
        case 0x2d2d7cu: goto label_2d2d7c;
        case 0x2d2d80u: goto label_2d2d80;
        case 0x2d2d84u: goto label_2d2d84;
        case 0x2d2d88u: goto label_2d2d88;
        case 0x2d2d8cu: goto label_2d2d8c;
        case 0x2d2d90u: goto label_2d2d90;
        case 0x2d2d94u: goto label_2d2d94;
        case 0x2d2d98u: goto label_2d2d98;
        case 0x2d2d9cu: goto label_2d2d9c;
        case 0x2d2da0u: goto label_2d2da0;
        case 0x2d2da4u: goto label_2d2da4;
        case 0x2d2da8u: goto label_2d2da8;
        case 0x2d2dacu: goto label_2d2dac;
        case 0x2d2db0u: goto label_2d2db0;
        case 0x2d2db4u: goto label_2d2db4;
        case 0x2d2db8u: goto label_2d2db8;
        case 0x2d2dbcu: goto label_2d2dbc;
        case 0x2d2dc0u: goto label_2d2dc0;
        case 0x2d2dc4u: goto label_2d2dc4;
        case 0x2d2dc8u: goto label_2d2dc8;
        case 0x2d2dccu: goto label_2d2dcc;
        case 0x2d2dd0u: goto label_2d2dd0;
        case 0x2d2dd4u: goto label_2d2dd4;
        case 0x2d2dd8u: goto label_2d2dd8;
        case 0x2d2ddcu: goto label_2d2ddc;
        case 0x2d2de0u: goto label_2d2de0;
        case 0x2d2de4u: goto label_2d2de4;
        case 0x2d2de8u: goto label_2d2de8;
        case 0x2d2decu: goto label_2d2dec;
        case 0x2d2df0u: goto label_2d2df0;
        case 0x2d2df4u: goto label_2d2df4;
        case 0x2d2df8u: goto label_2d2df8;
        case 0x2d2dfcu: goto label_2d2dfc;
        case 0x2d2e00u: goto label_2d2e00;
        case 0x2d2e04u: goto label_2d2e04;
        case 0x2d2e08u: goto label_2d2e08;
        case 0x2d2e0cu: goto label_2d2e0c;
        case 0x2d2e10u: goto label_2d2e10;
        case 0x2d2e14u: goto label_2d2e14;
        case 0x2d2e18u: goto label_2d2e18;
        case 0x2d2e1cu: goto label_2d2e1c;
        case 0x2d2e20u: goto label_2d2e20;
        case 0x2d2e24u: goto label_2d2e24;
        case 0x2d2e28u: goto label_2d2e28;
        case 0x2d2e2cu: goto label_2d2e2c;
        case 0x2d2e30u: goto label_2d2e30;
        case 0x2d2e34u: goto label_2d2e34;
        case 0x2d2e38u: goto label_2d2e38;
        case 0x2d2e3cu: goto label_2d2e3c;
        case 0x2d2e40u: goto label_2d2e40;
        case 0x2d2e44u: goto label_2d2e44;
        case 0x2d2e48u: goto label_2d2e48;
        case 0x2d2e4cu: goto label_2d2e4c;
        case 0x2d2e50u: goto label_2d2e50;
        case 0x2d2e54u: goto label_2d2e54;
        case 0x2d2e58u: goto label_2d2e58;
        case 0x2d2e5cu: goto label_2d2e5c;
        case 0x2d2e60u: goto label_2d2e60;
        case 0x2d2e64u: goto label_2d2e64;
        case 0x2d2e68u: goto label_2d2e68;
        case 0x2d2e6cu: goto label_2d2e6c;
        case 0x2d2e70u: goto label_2d2e70;
        case 0x2d2e74u: goto label_2d2e74;
        case 0x2d2e78u: goto label_2d2e78;
        case 0x2d2e7cu: goto label_2d2e7c;
        case 0x2d2e80u: goto label_2d2e80;
        case 0x2d2e84u: goto label_2d2e84;
        case 0x2d2e88u: goto label_2d2e88;
        case 0x2d2e8cu: goto label_2d2e8c;
        case 0x2d2e90u: goto label_2d2e90;
        case 0x2d2e94u: goto label_2d2e94;
        case 0x2d2e98u: goto label_2d2e98;
        case 0x2d2e9cu: goto label_2d2e9c;
        case 0x2d2ea0u: goto label_2d2ea0;
        case 0x2d2ea4u: goto label_2d2ea4;
        case 0x2d2ea8u: goto label_2d2ea8;
        case 0x2d2eacu: goto label_2d2eac;
        case 0x2d2eb0u: goto label_2d2eb0;
        case 0x2d2eb4u: goto label_2d2eb4;
        case 0x2d2eb8u: goto label_2d2eb8;
        case 0x2d2ebcu: goto label_2d2ebc;
        case 0x2d2ec0u: goto label_2d2ec0;
        case 0x2d2ec4u: goto label_2d2ec4;
        case 0x2d2ec8u: goto label_2d2ec8;
        case 0x2d2eccu: goto label_2d2ecc;
        case 0x2d2ed0u: goto label_2d2ed0;
        case 0x2d2ed4u: goto label_2d2ed4;
        case 0x2d2ed8u: goto label_2d2ed8;
        case 0x2d2edcu: goto label_2d2edc;
        case 0x2d2ee0u: goto label_2d2ee0;
        case 0x2d2ee4u: goto label_2d2ee4;
        case 0x2d2ee8u: goto label_2d2ee8;
        case 0x2d2eecu: goto label_2d2eec;
        case 0x2d2ef0u: goto label_2d2ef0;
        case 0x2d2ef4u: goto label_2d2ef4;
        case 0x2d2ef8u: goto label_2d2ef8;
        case 0x2d2efcu: goto label_2d2efc;
        case 0x2d2f00u: goto label_2d2f00;
        case 0x2d2f04u: goto label_2d2f04;
        case 0x2d2f08u: goto label_2d2f08;
        case 0x2d2f0cu: goto label_2d2f0c;
        case 0x2d2f10u: goto label_2d2f10;
        case 0x2d2f14u: goto label_2d2f14;
        case 0x2d2f18u: goto label_2d2f18;
        case 0x2d2f1cu: goto label_2d2f1c;
        case 0x2d2f20u: goto label_2d2f20;
        case 0x2d2f24u: goto label_2d2f24;
        case 0x2d2f28u: goto label_2d2f28;
        case 0x2d2f2cu: goto label_2d2f2c;
        case 0x2d2f30u: goto label_2d2f30;
        case 0x2d2f34u: goto label_2d2f34;
        case 0x2d2f38u: goto label_2d2f38;
        case 0x2d2f3cu: goto label_2d2f3c;
        case 0x2d2f40u: goto label_2d2f40;
        case 0x2d2f44u: goto label_2d2f44;
        case 0x2d2f48u: goto label_2d2f48;
        case 0x2d2f4cu: goto label_2d2f4c;
        case 0x2d2f50u: goto label_2d2f50;
        case 0x2d2f54u: goto label_2d2f54;
        case 0x2d2f58u: goto label_2d2f58;
        case 0x2d2f5cu: goto label_2d2f5c;
        case 0x2d2f60u: goto label_2d2f60;
        case 0x2d2f64u: goto label_2d2f64;
        default: break;
    }

    ctx->pc = 0x2d2928u;

label_2d2928:
    // 0x2d2928: 0x3e00008  jr          $ra
label_2d292c:
    if (ctx->pc == 0x2D292Cu) {
        ctx->pc = 0x2D292Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2928u;
        // 0x2d292c: 0xa0850002  sb          $a1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2930u;
        goto label_2d2930;
    }
    ctx->pc = 0x2D2928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D292Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2928u;
        // 0x2d292c: 0xa0850002  sb          $a1, 0x2($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2930u;
label_2d2930:
    // 0x2d2930: 0x3e00008  jr          $ra
label_2d2934:
    if (ctx->pc == 0x2D2934u) {
        ctx->pc = 0x2D2938u;
        goto label_2d2938;
    }
    ctx->pc = 0x2D2930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2938u;
label_2d2938:
    // 0x2d2938: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2d2938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2d293c:
    // 0x2d293c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2d293cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_2d2940:
    // 0x2d2940: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2d2940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2d2944:
    // 0x2d2944: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2d2944u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d2948:
    // 0x2d2948: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2d2948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_2d294c:
    // 0x2d294c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2d294cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2d2950:
    // 0x2d2950: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2d2950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2d2954:
    // 0x2d2954: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2d2954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2d2958:
    // 0x2d2958: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2d2958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_2d295c:
    // 0x2d295c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2d295cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2d2960:
    // 0x2d2960: 0xc115ad6  jal         func_456B58
label_2d2964:
    if (ctx->pc == 0x2D2964u) {
        ctx->pc = 0x2D2964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2960u;
        // 0x2d2964: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2968u;
        goto label_2d2968;
    }
    ctx->pc = 0x2D2960u;
    SET_GPR_U32(ctx, 31, 0x2D2968u);
    ctx->pc = 0x2D2964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2960u;
    // 0x2d2964: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x2D2960u, 0x2D2968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2968u;
label_2d2968:
    // 0x2d2968: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2d2968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2d296c:
    // 0x2d296c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2d296cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2d2970:
    // 0x2d2970: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x2d2970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2d2974:
    // 0x2d2974: 0xa0f809  jalr        $a1
label_2d2978:
    if (ctx->pc == 0x2D2978u) {
        ctx->pc = 0x2D2978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2974u;
        // 0x2d2978: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D297Cu;
        goto label_2d297c;
    }
    ctx->pc = 0x2D2974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D297Cu);
        ctx->pc = 0x2D2978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2974u;
        // 0x2d2978: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2974u, 0x2D297Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D297Cu;
label_2d297c:
    // 0x2d297c: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
label_2d2980:
    if (ctx->pc == 0x2D2980u) {
        ctx->pc = 0x2D2980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D297Cu;
        // 0x2d2980: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2984u;
        goto label_2d2984;
    }
    ctx->pc = 0x2D297Cu;
    {
        const bool branch_taken_0x2d297c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D297Cu;
        // 0x2d2980: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d297c) {
            ctx->pc = 0x2D2B38u;
            goto label_2d2b38;
        }
    }
    ctx->pc = 0x2D2984u;
label_2d2984:
    // 0x2d2984: 0xc115ad6  jal         func_456B58
label_2d2988:
    if (ctx->pc == 0x2D2988u) {
        ctx->pc = 0x2D298Cu;
        goto label_2d298c;
    }
    ctx->pc = 0x2D2984u;
    SET_GPR_U32(ctx, 31, 0x2D298Cu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x2D2984u, 0x2D298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D298Cu;
label_2d298c:
    // 0x2d298c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2d298cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2d2990:
    // 0x2d2990: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x2d2990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_2d2994:
    // 0x2d2994: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x2d2994u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_2d2998:
    // 0x2d2998: 0xa0f809  jalr        $a1
label_2d299c:
    if (ctx->pc == 0x2D299Cu) {
        ctx->pc = 0x2D299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2998u;
        // 0x2d299c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D29A0u;
        goto label_2d29a0;
    }
    ctx->pc = 0x2D2998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D29A0u);
        ctx->pc = 0x2D299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2998u;
        // 0x2d299c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2998u, 0x2D29A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D29A0u;
label_2d29a0:
    // 0x2d29a0: 0x8f850860  lw          $a1, 0x860($gp)
    ctx->pc = 0x2d29a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2144)));
label_2d29a4:
    // 0x2d29a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d29a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d29a8:
    // 0x2d29a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d29a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d29ac:
    // 0x2d29ac: 0xc1eb944  jal         func_7AE510
label_2d29b0:
    if (ctx->pc == 0x2D29B0u) {
        ctx->pc = 0x2D29B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D29ACu;
        // 0x2d29b0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D29B4u;
        goto label_2d29b4;
    }
    ctx->pc = 0x2D29ACu;
    SET_GPR_U32(ctx, 31, 0x2D29B4u);
    ctx->pc = 0x2D29B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D29ACu;
    // 0x2d29b0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x2D29ACu, 0x2D29B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D29B4u;
label_2d29b4:
    // 0x2d29b4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2d29b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2d29b8:
    // 0x2d29b8: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x2d29b8u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2d29bc:
    // 0x2d29bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d29bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d29c0:
    // 0x2d29c0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2d29c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2d29c4:
    // 0x2d29c4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2d29c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2d29c8:
    // 0x2d29c8: 0x40f809  jalr        $v0
label_2d29cc:
    if (ctx->pc == 0x2D29CCu) {
        ctx->pc = 0x2D29CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D29C8u;
        // 0x2d29cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D29D0u;
        goto label_2d29d0;
    }
    ctx->pc = 0x2D29C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D29D0u);
        ctx->pc = 0x2D29CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D29C8u;
        // 0x2d29cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D29C8u, 0x2D29D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D29D0u;
label_2d29d0:
    // 0x2d29d0: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
label_2d29d4:
    if (ctx->pc == 0x2D29D4u) {
        ctx->pc = 0x2D29D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D29D0u;
        // 0x2d29d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D29D8u;
        goto label_2d29d8;
    }
    ctx->pc = 0x2D29D0u;
    {
        const bool branch_taken_0x2d29d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D29D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D29D0u;
        // 0x2d29d4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d29d0) {
            ctx->pc = 0x2D2B34u;
            goto label_2d2b34;
        }
    }
    ctx->pc = 0x2D29D8u;
label_2d29d8:
    // 0x2d29d8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2d29d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2d29dc:
    // 0x2d29dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d29dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d29e0:
    // 0x2d29e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2d29e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d29e4:
    // 0x2d29e4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x2d29e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_2d29e8:
    // 0x2d29e8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x2d29e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_2d29ec:
    // 0x2d29ec: 0x40f809  jalr        $v0
label_2d29f0:
    if (ctx->pc == 0x2D29F0u) {
        ctx->pc = 0x2D29F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D29ECu;
        // 0x2d29f0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D29F4u;
        goto label_2d29f4;
    }
    ctx->pc = 0x2D29ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D29F4u);
        ctx->pc = 0x2D29F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D29ECu;
        // 0x2d29f0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D29ECu, 0x2D29F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D29F4u;
label_2d29f4:
    // 0x2d29f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d29f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d29f8:
    // 0x2d29f8: 0x5200002a  beql        $s0, $zero, . + 4 + (0x2A << 2)
label_2d29fc:
    if (ctx->pc == 0x2D29FCu) {
        ctx->pc = 0x2D29FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D29F8u;
        // 0x2d29fc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2A00u;
        goto label_2d2a00;
    }
    ctx->pc = 0x2D29F8u;
    {
        const bool branch_taken_0x2d29f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d29f8) {
            ctx->pc = 0x2D29FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D29F8u;
            // 0x2d29fc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2AA4u;
            goto label_2d2aa4;
        }
    }
    ctx->pc = 0x2D2A00u;
label_2d2a00:
    // 0x2d2a00: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_2d2a04:
    if (ctx->pc == 0x2D2A04u) {
        ctx->pc = 0x2D2A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A00u;
        // 0x2d2a04: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2A08u;
        goto label_2d2a08;
    }
    ctx->pc = 0x2D2A00u;
    {
        const bool branch_taken_0x2d2a00 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2a00) {
            ctx->pc = 0x2D2A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2A00u;
            // 0x2d2a04: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2A2Cu;
            goto label_2d2a2c;
        }
    }
    ctx->pc = 0x2D2A08u;
label_2d2a08:
    // 0x2d2a08: 0xc117218  jal         func_45C860
label_2d2a0c:
    if (ctx->pc == 0x2D2A0Cu) {
        ctx->pc = 0x2D2A10u;
        goto label_2d2a10;
    }
    ctx->pc = 0x2D2A08u;
    SET_GPR_U32(ctx, 31, 0x2D2A10u);
    ctx->pc = 0x45C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C860u, 0x2D2A08u, 0x2D2A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2A10u;
label_2d2a10:
    // 0x2d2a10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2d2a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2d2a14:
    // 0x2d2a14: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2d2a14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2d2a18:
    // 0x2d2a18: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x2d2a18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2d2a1c:
    // 0x2d2a1c: 0xa0f809  jalr        $a1
label_2d2a20:
    if (ctx->pc == 0x2D2A20u) {
        ctx->pc = 0x2D2A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A1Cu;
        // 0x2d2a20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2A24u;
        goto label_2d2a24;
    }
    ctx->pc = 0x2D2A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D2A24u);
        ctx->pc = 0x2D2A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A1Cu;
        // 0x2d2a20: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2A1Cu, 0x2D2A24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D2A24u;
label_2d2a24:
    // 0x2d2a24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d2a24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d2a28:
    // 0x2d2a28: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2d2a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d2a2c:
    // 0x2d2a2c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2d2a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2d2a30:
    // 0x2d2a30: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d2a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d2a34:
    // 0x2d2a34: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x2d2a34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_2d2a38:
    // 0x2d2a38: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x2d2a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_2d2a3c:
    // 0x2d2a3c: 0x40f809  jalr        $v0
label_2d2a40:
    if (ctx->pc == 0x2D2A40u) {
        ctx->pc = 0x2D2A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A3Cu;
        // 0x2d2a40: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2A44u;
        goto label_2d2a44;
    }
    ctx->pc = 0x2D2A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D2A44u);
        ctx->pc = 0x2D2A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A3Cu;
        // 0x2d2a40: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2A3Cu, 0x2D2A44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D2A44u;
label_2d2a44:
    // 0x2d2a44: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2d2a44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d2a48:
    // 0x2d2a48: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2d2a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2d2a4c:
    // 0x2d2a4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d2a4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2a50:
    // 0x2d2a50: 0xc11a032  jal         func_4680C8
label_2d2a54:
    if (ctx->pc == 0x2D2A54u) {
        ctx->pc = 0x2D2A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A50u;
        // 0x2d2a54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2A58u;
        goto label_2d2a58;
    }
    ctx->pc = 0x2D2A50u;
    SET_GPR_U32(ctx, 31, 0x2D2A58u);
    ctx->pc = 0x2D2A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2A50u;
    // 0x2d2a54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4680C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4680C8u, 0x2D2A50u, 0x2D2A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2A58u;
label_2d2a58:
    // 0x2d2a58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d2a58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d2a5c:
    // 0x2d2a5c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_2d2a60:
    if (ctx->pc == 0x2D2A60u) {
        ctx->pc = 0x2D2A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A5Cu;
        // 0x2d2a60: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2A64u;
        goto label_2d2a64;
    }
    ctx->pc = 0x2D2A5Cu;
    {
        const bool branch_taken_0x2d2a5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A5Cu;
        // 0x2d2a60: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2a5c) {
            ctx->pc = 0x2D2A6Cu;
            goto label_2d2a6c;
        }
    }
    ctx->pc = 0x2D2A64u;
label_2d2a64:
    // 0x2d2a64: 0xc115d28  jal         func_4574A0
label_2d2a68:
    if (ctx->pc == 0x2D2A68u) {
        ctx->pc = 0x2D2A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A64u;
        // 0x2d2a68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2A6Cu;
        goto label_2d2a6c;
    }
    ctx->pc = 0x2D2A64u;
    SET_GPR_U32(ctx, 31, 0x2D2A6Cu);
    ctx->pc = 0x2D2A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2A64u;
    // 0x2d2a68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x2D2A64u, 0x2D2A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2A6Cu;
label_2d2a6c:
    // 0x2d2a6c: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x2d2a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d2a70:
    // 0x2d2a70: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2d2a74:
    if (ctx->pc == 0x2D2A74u) {
        ctx->pc = 0x2D2A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A70u;
        // 0x2d2a74: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2A78u;
        goto label_2d2a78;
    }
    ctx->pc = 0x2D2A70u;
    {
        const bool branch_taken_0x2d2a70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A70u;
        // 0x2d2a74: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2a70) {
            ctx->pc = 0x2D2A80u;
            goto label_2d2a80;
        }
    }
    ctx->pc = 0x2D2A78u;
label_2d2a78:
    // 0x2d2a78: 0xc0c26ea  jal         func_309BA8
label_2d2a7c:
    if (ctx->pc == 0x2D2A7Cu) {
        ctx->pc = 0x2D2A80u;
        goto label_2d2a80;
    }
    ctx->pc = 0x2D2A78u;
    SET_GPR_U32(ctx, 31, 0x2D2A80u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x2D2A78u, 0x2D2A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2A80u;
label_2d2a80:
    // 0x2d2a80: 0x8f84086c  lw          $a0, 0x86C($gp)
    ctx->pc = 0x2d2a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2156)));
label_2d2a84:
    // 0x2d2a84: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d2a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d2a88:
    // 0x2d2a88: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x2d2a88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2d2a8c:
    // 0x2d2a8c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2d2a8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d2a90:
    // 0x2d2a90: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2d2a90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d2a94:
    // 0x2d2a94: 0xc0cadce  jal         func_32B738
label_2d2a98:
    if (ctx->pc == 0x2D2A98u) {
        ctx->pc = 0x2D2A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A94u;
        // 0x2d2a98: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2A9Cu;
        goto label_2d2a9c;
    }
    ctx->pc = 0x2D2A94u;
    SET_GPR_U32(ctx, 31, 0x2D2A9Cu);
    ctx->pc = 0x2D2A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2A94u;
    // 0x2d2a98: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B738u, 0x2D2A94u, 0x2D2A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2A9Cu;
label_2d2a9c:
    // 0x2d2a9c: 0x10000026  b           . + 4 + (0x26 << 2)
label_2d2aa0:
    if (ctx->pc == 0x2D2AA0u) {
        ctx->pc = 0x2D2AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A9Cu;
        // 0x2d2aa0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2AA4u;
        goto label_2d2aa4;
    }
    ctx->pc = 0x2D2A9Cu;
    {
        const bool branch_taken_0x2d2a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2A9Cu;
        // 0x2d2aa0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2a9c) {
            ctx->pc = 0x2D2B38u;
            goto label_2d2b38;
        }
    }
    ctx->pc = 0x2D2AA4u;
label_2d2aa4:
    // 0x2d2aa4: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x2d2aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_2d2aa8:
    // 0x2d2aa8: 0xc1f2022  jal         func_7C8088
label_2d2aac:
    if (ctx->pc == 0x2D2AACu) {
        ctx->pc = 0x2D2AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2AA8u;
        // 0x2d2aac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2AB0u;
        goto label_2d2ab0;
    }
    ctx->pc = 0x2D2AA8u;
    SET_GPR_U32(ctx, 31, 0x2D2AB0u);
    ctx->pc = 0x2D2AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2AA8u;
    // 0x2d2aac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x2D2AA8u, 0x2D2AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2AB0u;
label_2d2ab0:
    // 0x2d2ab0: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x2d2ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d2ab4:
    // 0x2d2ab4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d2ab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d2ab8:
    // 0x2d2ab8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2d2abc:
    if (ctx->pc == 0x2D2ABCu) {
        ctx->pc = 0x2D2ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2AB8u;
        // 0x2d2abc: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2AC0u;
        goto label_2d2ac0;
    }
    ctx->pc = 0x2D2AB8u;
    {
        const bool branch_taken_0x2d2ab8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2AB8u;
        // 0x2d2abc: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2ab8) {
            ctx->pc = 0x2D2AC8u;
            goto label_2d2ac8;
        }
    }
    ctx->pc = 0x2D2AC0u;
label_2d2ac0:
    // 0x2d2ac0: 0xc0c26ea  jal         func_309BA8
label_2d2ac4:
    if (ctx->pc == 0x2D2AC4u) {
        ctx->pc = 0x2D2AC8u;
        goto label_2d2ac8;
    }
    ctx->pc = 0x2D2AC0u;
    SET_GPR_U32(ctx, 31, 0x2D2AC8u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x2D2AC0u, 0x2D2AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2AC8u;
label_2d2ac8:
    // 0x2d2ac8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2d2ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2d2acc:
    // 0x2d2acc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2d2ad0:
    if (ctx->pc == 0x2D2AD0u) {
        ctx->pc = 0x2D2AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2ACCu;
        // 0x2d2ad0: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2AD4u;
        goto label_2d2ad4;
    }
    ctx->pc = 0x2D2ACCu;
    {
        const bool branch_taken_0x2d2acc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2ACCu;
        // 0x2d2ad0: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2acc) {
            ctx->pc = 0x2D2ADCu;
            goto label_2d2adc;
        }
    }
    ctx->pc = 0x2D2AD4u;
label_2d2ad4:
    // 0x2d2ad4: 0xc0c26ea  jal         func_309BA8
label_2d2ad8:
    if (ctx->pc == 0x2D2AD8u) {
        ctx->pc = 0x2D2ADCu;
        goto label_2d2adc;
    }
    ctx->pc = 0x2D2AD4u;
    SET_GPR_U32(ctx, 31, 0x2D2ADCu);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x2D2AD4u, 0x2D2ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2ADCu;
label_2d2adc:
    // 0x2d2adc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2d2adcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2d2ae0:
    // 0x2d2ae0: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
label_2d2ae4:
    if (ctx->pc == 0x2D2AE4u) {
        ctx->pc = 0x2D2AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2AE0u;
        // 0x2d2ae4: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2AE8u;
        goto label_2d2ae8;
    }
    ctx->pc = 0x2D2AE0u;
    {
        const bool branch_taken_0x2d2ae0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2ae0) {
            ctx->pc = 0x2D2AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2AE0u;
            // 0x2d2ae4: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2B04u;
            goto label_2d2b04;
        }
    }
    ctx->pc = 0x2D2AE8u;
label_2d2ae8:
    // 0x2d2ae8: 0xc0c26ee  jal         func_309BB8
label_2d2aec:
    if (ctx->pc == 0x2D2AECu) {
        ctx->pc = 0x2D2AF0u;
        goto label_2d2af0;
    }
    ctx->pc = 0x2D2AE8u;
    SET_GPR_U32(ctx, 31, 0x2D2AF0u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2D2AE8u, 0x2D2AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2AF0u;
label_2d2af0:
    // 0x2d2af0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_2d2af4:
    if (ctx->pc == 0x2D2AF4u) {
        ctx->pc = 0x2D2AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2AF0u;
        // 0x2d2af4: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2AF8u;
        goto label_2d2af8;
    }
    ctx->pc = 0x2D2AF0u;
    {
        const bool branch_taken_0x2d2af0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2af0) {
            ctx->pc = 0x2D2AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2AF0u;
            // 0x2d2af4: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2B04u;
            goto label_2d2b04;
        }
    }
    ctx->pc = 0x2D2AF8u;
label_2d2af8:
    // 0x2d2af8: 0xc0c26f2  jal         func_309BC8
label_2d2afc:
    if (ctx->pc == 0x2D2AFCu) {
        ctx->pc = 0x2D2AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2AF8u;
        // 0x2d2afc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2B00u;
        goto label_2d2b00;
    }
    ctx->pc = 0x2D2AF8u;
    SET_GPR_U32(ctx, 31, 0x2D2B00u);
    ctx->pc = 0x2D2AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2AF8u;
    // 0x2d2afc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2D2AF8u, 0x2D2B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2B00u;
label_2d2b00:
    // 0x2d2b00: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2d2b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2d2b04:
    // 0x2d2b04: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d2b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d2b08:
    // 0x2d2b08: 0x26a70064  addiu       $a3, $s5, 0x64
    ctx->pc = 0x2d2b08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 100));
label_2d2b0c:
    // 0x2d2b0c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2d2b0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d2b10:
    // 0x2d2b10: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x2d2b10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_2d2b14:
    // 0x2d2b14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d2b14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2b18:
    // 0x2d2b18: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x2d2b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_2d2b1c:
    // 0x2d2b1c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2d2b1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2b20:
    // 0x2d2b20: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x2d2b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_2d2b24:
    // 0x2d2b24: 0x40f809  jalr        $v0
label_2d2b28:
    if (ctx->pc == 0x2D2B28u) {
        ctx->pc = 0x2D2B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B24u;
        // 0x2d2b28: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2B2Cu;
        goto label_2d2b2c;
    }
    ctx->pc = 0x2D2B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D2B2Cu);
        ctx->pc = 0x2D2B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B24u;
        // 0x2d2b28: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2B24u, 0x2D2B2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D2B2Cu;
label_2d2b2c:
    // 0x2d2b2c: 0x10000002  b           . + 4 + (0x2 << 2)
label_2d2b30:
    if (ctx->pc == 0x2D2B30u) {
        ctx->pc = 0x2D2B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B2Cu;
        // 0x2d2b30: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2B34u;
        goto label_2d2b34;
    }
    ctx->pc = 0x2D2B2Cu;
    {
        const bool branch_taken_0x2d2b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B2Cu;
        // 0x2d2b30: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2b2c) {
            ctx->pc = 0x2D2B38u;
            goto label_2d2b38;
        }
    }
    ctx->pc = 0x2D2B34u;
label_2d2b34:
    // 0x2d2b34: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2d2b34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2b38:
    // 0x2d2b38: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x2d2b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2d2b3c:
    // 0x2d2b3c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_2d2b40:
    if (ctx->pc == 0x2D2B40u) {
        ctx->pc = 0x2D2B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B3Cu;
        // 0x2d2b40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2B44u;
        goto label_2d2b44;
    }
    ctx->pc = 0x2D2B3Cu;
    {
        const bool branch_taken_0x2d2b3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B3Cu;
        // 0x2d2b40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2b3c) {
            ctx->pc = 0x2D2B60u;
            goto label_2d2b60;
        }
    }
    ctx->pc = 0x2D2B44u;
label_2d2b44:
    // 0x2d2b44: 0xc0c26ee  jal         func_309BB8
label_2d2b48:
    if (ctx->pc == 0x2D2B48u) {
        ctx->pc = 0x2D2B4Cu;
        goto label_2d2b4c;
    }
    ctx->pc = 0x2D2B44u;
    SET_GPR_U32(ctx, 31, 0x2D2B4Cu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2D2B44u, 0x2D2B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2B4Cu;
label_2d2b4c:
    // 0x2d2b4c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_2d2b50:
    if (ctx->pc == 0x2D2B50u) {
        ctx->pc = 0x2D2B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B4Cu;
        // 0x2d2b50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2B54u;
        goto label_2d2b54;
    }
    ctx->pc = 0x2D2B4Cu;
    {
        const bool branch_taken_0x2d2b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D2B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B4Cu;
        // 0x2d2b50: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2b4c) {
            ctx->pc = 0x2D2B60u;
            goto label_2d2b60;
        }
    }
    ctx->pc = 0x2D2B54u;
label_2d2b54:
    // 0x2d2b54: 0xc0c26f2  jal         func_309BC8
label_2d2b58:
    if (ctx->pc == 0x2D2B58u) {
        ctx->pc = 0x2D2B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B54u;
        // 0x2d2b58: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2B5Cu;
        goto label_2d2b5c;
    }
    ctx->pc = 0x2D2B54u;
    SET_GPR_U32(ctx, 31, 0x2D2B5Cu);
    ctx->pc = 0x2D2B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2B54u;
    // 0x2d2b58: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2D2B54u, 0x2D2B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2B5Cu;
label_2d2b5c:
    // 0x2d2b5c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2d2b5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d2b60:
    // 0x2d2b60: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2d2b60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2d2b64:
    // 0x2d2b64: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2d2b64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2d2b68:
    // 0x2d2b68: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2d2b68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2d2b6c:
    // 0x2d2b6c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2d2b6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2d2b70:
    // 0x2d2b70: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2d2b70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d2b74:
    // 0x2d2b74: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2d2b74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2d2b78:
    // 0x2d2b78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2d2b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2d2b7c:
    // 0x2d2b7c: 0x3e00008  jr          $ra
label_2d2b80:
    if (ctx->pc == 0x2D2B80u) {
        ctx->pc = 0x2D2B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B7Cu;
        // 0x2d2b80: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2B84u;
        goto label_2d2b84;
    }
    ctx->pc = 0x2D2B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B7Cu;
        // 0x2d2b80: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2B84u;
label_2d2b84:
    // 0x2d2b84: 0x0  nop
    ctx->pc = 0x2d2b84u;
    // NOP
label_2d2b88:
    // 0x2d2b88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d2b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2d2b8c:
    // 0x2d2b8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d2b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2d2b90:
    // 0x2d2b90: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2d2b90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2d2b94:
    // 0x2d2b94: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_2d2b98:
    if (ctx->pc == 0x2D2B98u) {
        ctx->pc = 0x2D2B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B94u;
        // 0x2d2b98: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2B9Cu;
        goto label_2d2b9c;
    }
    ctx->pc = 0x2D2B94u;
    {
        const bool branch_taken_0x2d2b94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2B94u;
        // 0x2d2b98: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2b94) {
            ctx->pc = 0x2D2BB8u;
            goto label_2d2bb8;
        }
    }
    ctx->pc = 0x2D2B9Cu;
label_2d2b9c:
    // 0x2d2b9c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d2b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d2ba0:
    // 0x2d2ba0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2d2ba4:
    if (ctx->pc == 0x2D2BA4u) {
        ctx->pc = 0x2D2BA8u;
        goto label_2d2ba8;
    }
    ctx->pc = 0x2D2BA0u;
    {
        const bool branch_taken_0x2d2ba0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2ba0) {
            ctx->pc = 0x2D2BB0u;
            goto label_2d2bb0;
        }
    }
    ctx->pc = 0x2D2BA8u;
label_2d2ba8:
    // 0x2d2ba8: 0xc115d3c  jal         func_4574F0
label_2d2bac:
    if (ctx->pc == 0x2D2BACu) {
        ctx->pc = 0x2D2BB0u;
        goto label_2d2bb0;
    }
    ctx->pc = 0x2D2BA8u;
    SET_GPR_U32(ctx, 31, 0x2D2BB0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x2D2BA8u, 0x2D2BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2BB0u;
label_2d2bb0:
    // 0x2d2bb0: 0xc11a022  jal         func_468088
label_2d2bb4:
    if (ctx->pc == 0x2D2BB4u) {
        ctx->pc = 0x2D2BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2BB0u;
        // 0x2d2bb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2BB8u;
        goto label_2d2bb8;
    }
    ctx->pc = 0x2D2BB0u;
    SET_GPR_U32(ctx, 31, 0x2D2BB8u);
    ctx->pc = 0x2D2BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2BB0u;
    // 0x2d2bb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x468088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x468088u, 0x2D2BB0u, 0x2D2BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2BB8u;
label_2d2bb8:
    // 0x2d2bb8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d2bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2d2bbc:
    // 0x2d2bbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d2bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d2bc0:
    // 0x2d2bc0: 0x3e00008  jr          $ra
label_2d2bc4:
    if (ctx->pc == 0x2D2BC4u) {
        ctx->pc = 0x2D2BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2BC0u;
        // 0x2d2bc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2BC8u;
        goto label_2d2bc8;
    }
    ctx->pc = 0x2D2BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2BC0u;
        // 0x2d2bc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2BC8u;
label_2d2bc8:
    // 0x2d2bc8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2d2bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2d2bcc:
    // 0x2d2bcc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2d2bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2d2bd0:
    // 0x2d2bd0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2d2bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_2d2bd4:
    // 0x2d2bd4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2d2bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_2d2bd8:
    // 0x2d2bd8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x2d2bd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2d2bdc:
    // 0x2d2bdc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2d2bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_2d2be0:
    // 0x2d2be0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2d2be0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d2be4:
    // 0x2d2be4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2d2be4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_2d2be8:
    // 0x2d2be8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2d2be8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2d2bec:
    // 0x2d2bec: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x2d2becu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_2d2bf0:
    // 0x2d2bf0: 0x11020010  beq         $t0, $v0, . + 4 + (0x10 << 2)
label_2d2bf4:
    if (ctx->pc == 0x2D2BF4u) {
        ctx->pc = 0x2D2BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2BF0u;
        // 0x2d2bf4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2BF8u;
        goto label_2d2bf8;
    }
    ctx->pc = 0x2D2BF0u;
    {
        const bool branch_taken_0x2d2bf0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D2BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2BF0u;
        // 0x2d2bf4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2bf0) {
            ctx->pc = 0x2D2C34u;
            goto label_2d2c34;
        }
    }
    ctx->pc = 0x2D2BF8u;
label_2d2bf8:
    // 0x2d2bf8: 0x52200047  beql        $s1, $zero, . + 4 + (0x47 << 2)
label_2d2bfc:
    if (ctx->pc == 0x2D2BFCu) {
        ctx->pc = 0x2D2BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2BF8u;
        // 0x2d2bfc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2C00u;
        goto label_2d2c00;
    }
    ctx->pc = 0x2D2BF8u;
    {
        const bool branch_taken_0x2d2bf8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2bf8) {
            ctx->pc = 0x2D2BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2BF8u;
            // 0x2d2bfc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2D18u;
            goto label_2d2d18;
        }
    }
    ctx->pc = 0x2D2C00u;
label_2d2c00:
    // 0x2d2c00: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2d2c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2d2c04:
    // 0x2d2c04: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_2d2c08:
    if (ctx->pc == 0x2D2C08u) {
        ctx->pc = 0x2D2C0Cu;
        goto label_2d2c0c;
    }
    ctx->pc = 0x2D2C04u;
    {
        const bool branch_taken_0x2d2c04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2c04) {
            ctx->pc = 0x2D2C24u;
            goto label_2d2c24;
        }
    }
    ctx->pc = 0x2D2C0Cu;
label_2d2c0c:
    // 0x2d2c0c: 0xc0c26ee  jal         func_309BB8
label_2d2c10:
    if (ctx->pc == 0x2D2C10u) {
        ctx->pc = 0x2D2C14u;
        goto label_2d2c14;
    }
    ctx->pc = 0x2D2C0Cu;
    SET_GPR_U32(ctx, 31, 0x2D2C14u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2D2C0Cu, 0x2D2C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2C14u;
label_2d2c14:
    // 0x2d2c14: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2d2c18:
    if (ctx->pc == 0x2D2C18u) {
        ctx->pc = 0x2D2C1Cu;
        goto label_2d2c1c;
    }
    ctx->pc = 0x2D2C14u;
    {
        const bool branch_taken_0x2d2c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2c14) {
            ctx->pc = 0x2D2C24u;
            goto label_2d2c24;
        }
    }
    ctx->pc = 0x2D2C1Cu;
label_2d2c1c:
    // 0x2d2c1c: 0xc0c26f2  jal         func_309BC8
label_2d2c20:
    if (ctx->pc == 0x2D2C20u) {
        ctx->pc = 0x2D2C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C1Cu;
        // 0x2d2c20: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2C24u;
        goto label_2d2c24;
    }
    ctx->pc = 0x2D2C1Cu;
    SET_GPR_U32(ctx, 31, 0x2D2C24u);
    ctx->pc = 0x2D2C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2C1Cu;
    // 0x2d2c20: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2D2C1Cu, 0x2D2C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2C24u;
label_2d2c24:
    // 0x2d2c24: 0xc1f203e  jal         func_7C80F8
label_2d2c28:
    if (ctx->pc == 0x2D2C28u) {
        ctx->pc = 0x2D2C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C24u;
        // 0x2d2c28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2C2Cu;
        goto label_2d2c2c;
    }
    ctx->pc = 0x2D2C24u;
    SET_GPR_U32(ctx, 31, 0x2D2C2Cu);
    ctx->pc = 0x2D2C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2C24u;
    // 0x2d2c28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2D2C24u, 0x2D2C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2C2Cu;
label_2d2c2c:
    // 0x2d2c2c: 0x1000003a  b           . + 4 + (0x3A << 2)
label_2d2c30:
    if (ctx->pc == 0x2D2C30u) {
        ctx->pc = 0x2D2C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C2Cu;
        // 0x2d2c30: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2C34u;
        goto label_2d2c34;
    }
    ctx->pc = 0x2D2C2Cu;
    {
        const bool branch_taken_0x2d2c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C2Cu;
        // 0x2d2c30: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2c2c) {
            ctx->pc = 0x2D2D18u;
            goto label_2d2d18;
        }
    }
    ctx->pc = 0x2D2C34u;
label_2d2c34:
    // 0x2d2c34: 0x8f850860  lw          $a1, 0x860($gp)
    ctx->pc = 0x2d2c34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2144)));
label_2d2c38:
    // 0x2d2c38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d2c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d2c3c:
    // 0x2d2c3c: 0xc1eb944  jal         func_7AE510
label_2d2c40:
    if (ctx->pc == 0x2D2C40u) {
        ctx->pc = 0x2D2C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C3Cu;
        // 0x2d2c40: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2C44u;
        goto label_2d2c44;
    }
    ctx->pc = 0x2D2C3Cu;
    SET_GPR_U32(ctx, 31, 0x2D2C44u);
    ctx->pc = 0x2D2C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2C3Cu;
    // 0x2d2c40: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x2D2C3Cu, 0x2D2C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2C44u;
label_2d2c44:
    // 0x2d2c44: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_2d2c48:
    if (ctx->pc == 0x2D2C48u) {
        ctx->pc = 0x2D2C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C44u;
        // 0x2d2c48: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2C4Cu;
        goto label_2d2c4c;
    }
    ctx->pc = 0x2D2C44u;
    {
        const bool branch_taken_0x2d2c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2c44) {
            ctx->pc = 0x2D2C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2C44u;
            // 0x2d2c48: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2C70u;
            goto label_2d2c70;
        }
    }
    ctx->pc = 0x2D2C4Cu;
label_2d2c4c:
    // 0x2d2c4c: 0xc117218  jal         func_45C860
label_2d2c50:
    if (ctx->pc == 0x2D2C50u) {
        ctx->pc = 0x2D2C54u;
        goto label_2d2c54;
    }
    ctx->pc = 0x2D2C4Cu;
    SET_GPR_U32(ctx, 31, 0x2D2C54u);
    ctx->pc = 0x45C860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C860u, 0x2D2C4Cu, 0x2D2C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2C54u;
label_2d2c54:
    // 0x2d2c54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2d2c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2d2c58:
    // 0x2d2c58: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2d2c58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2d2c5c:
    // 0x2d2c5c: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x2d2c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2d2c60:
    // 0x2d2c60: 0xa0f809  jalr        $a1
label_2d2c64:
    if (ctx->pc == 0x2D2C64u) {
        ctx->pc = 0x2D2C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C60u;
        // 0x2d2c64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2C68u;
        goto label_2d2c68;
    }
    ctx->pc = 0x2D2C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D2C68u);
        ctx->pc = 0x2D2C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C60u;
        // 0x2d2c64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2C60u, 0x2D2C68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D2C68u;
label_2d2c68:
    // 0x2d2c68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d2c68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d2c6c:
    // 0x2d2c6c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2d2c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d2c70:
    // 0x2d2c70: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x2d2c70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2d2c74:
    // 0x2d2c74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d2c74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d2c78:
    // 0x2d2c78: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x2d2c78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_2d2c7c:
    // 0x2d2c7c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x2d2c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_2d2c80:
    // 0x2d2c80: 0x40f809  jalr        $v0
label_2d2c84:
    if (ctx->pc == 0x2D2C84u) {
        ctx->pc = 0x2D2C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C80u;
        // 0x2d2c84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2C88u;
        goto label_2d2c88;
    }
    ctx->pc = 0x2D2C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D2C88u);
        ctx->pc = 0x2D2C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C80u;
        // 0x2d2c84: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2C80u, 0x2D2C88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D2C88u;
label_2d2c88:
    // 0x2d2c88: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2d2c88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d2c8c:
    // 0x2d2c8c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2d2c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2d2c90:
    // 0x2d2c90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d2c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2c94:
    // 0x2d2c94: 0xc11a032  jal         func_4680C8
label_2d2c98:
    if (ctx->pc == 0x2D2C98u) {
        ctx->pc = 0x2D2C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2C94u;
        // 0x2d2c98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2C9Cu;
        goto label_2d2c9c;
    }
    ctx->pc = 0x2D2C94u;
    SET_GPR_U32(ctx, 31, 0x2D2C9Cu);
    ctx->pc = 0x2D2C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2C94u;
    // 0x2d2c98: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4680C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4680C8u, 0x2D2C94u, 0x2D2C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2C9Cu;
label_2d2c9c:
    // 0x2d2c9c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2d2c9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d2ca0:
    // 0x2d2ca0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_2d2ca4:
    if (ctx->pc == 0x2D2CA4u) {
        ctx->pc = 0x2D2CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2CA0u;
        // 0x2d2ca4: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2CA8u;
        goto label_2d2ca8;
    }
    ctx->pc = 0x2D2CA0u;
    {
        const bool branch_taken_0x2d2ca0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2CA0u;
        // 0x2d2ca4: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2ca0) {
            ctx->pc = 0x2D2CB0u;
            goto label_2d2cb0;
        }
    }
    ctx->pc = 0x2D2CA8u;
label_2d2ca8:
    // 0x2d2ca8: 0xc115d28  jal         func_4574A0
label_2d2cac:
    if (ctx->pc == 0x2D2CACu) {
        ctx->pc = 0x2D2CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2CA8u;
        // 0x2d2cac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2CB0u;
        goto label_2d2cb0;
    }
    ctx->pc = 0x2D2CA8u;
    SET_GPR_U32(ctx, 31, 0x2D2CB0u);
    ctx->pc = 0x2D2CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2CA8u;
    // 0x2d2cac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x2D2CA8u, 0x2D2CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2CB0u;
label_2d2cb0:
    // 0x2d2cb0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2d2cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2d2cb4:
    // 0x2d2cb4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2d2cb8:
    if (ctx->pc == 0x2D2CB8u) {
        ctx->pc = 0x2D2CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2CB4u;
        // 0x2d2cb8: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2CBCu;
        goto label_2d2cbc;
    }
    ctx->pc = 0x2D2CB4u;
    {
        const bool branch_taken_0x2d2cb4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2CB4u;
        // 0x2d2cb8: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2cb4) {
            ctx->pc = 0x2D2CC4u;
            goto label_2d2cc4;
        }
    }
    ctx->pc = 0x2D2CBCu;
label_2d2cbc:
    // 0x2d2cbc: 0xc0c26ea  jal         func_309BA8
label_2d2cc0:
    if (ctx->pc == 0x2D2CC0u) {
        ctx->pc = 0x2D2CC4u;
        goto label_2d2cc4;
    }
    ctx->pc = 0x2D2CBCu;
    SET_GPR_U32(ctx, 31, 0x2D2CC4u);
    ctx->pc = 0x309BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BA8u, 0x2D2CBCu, 0x2D2CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2CC4u;
label_2d2cc4:
    // 0x2d2cc4: 0x8f84086c  lw          $a0, 0x86C($gp)
    ctx->pc = 0x2d2cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2156)));
label_2d2cc8:
    // 0x2d2cc8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d2cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d2ccc:
    // 0x2d2ccc: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x2d2cccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2d2cd0:
    // 0x2d2cd0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2d2cd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2d2cd4:
    // 0x2d2cd4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2d2cd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d2cd8:
    // 0x2d2cd8: 0xc0cadce  jal         func_32B738
label_2d2cdc:
    if (ctx->pc == 0x2D2CDCu) {
        ctx->pc = 0x2D2CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2CD8u;
        // 0x2d2cdc: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2CE0u;
        goto label_2d2ce0;
    }
    ctx->pc = 0x2D2CD8u;
    SET_GPR_U32(ctx, 31, 0x2D2CE0u);
    ctx->pc = 0x2D2CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2CD8u;
    // 0x2d2cdc: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B738u, 0x2D2CD8u, 0x2D2CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2CE0u;
label_2d2ce0:
    // 0x2d2ce0: 0x5220000d  beql        $s1, $zero, . + 4 + (0xD << 2)
label_2d2ce4:
    if (ctx->pc == 0x2D2CE4u) {
        ctx->pc = 0x2D2CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2CE0u;
        // 0x2d2ce4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2CE8u;
        goto label_2d2ce8;
    }
    ctx->pc = 0x2D2CE0u;
    {
        const bool branch_taken_0x2d2ce0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2ce0) {
            ctx->pc = 0x2D2CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D2CE0u;
            // 0x2d2ce4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D2D18u;
            goto label_2d2d18;
        }
    }
    ctx->pc = 0x2D2CE8u;
label_2d2ce8:
    // 0x2d2ce8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2d2ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2d2cec:
    // 0x2d2cec: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_2d2cf0:
    if (ctx->pc == 0x2D2CF0u) {
        ctx->pc = 0x2D2CF4u;
        goto label_2d2cf4;
    }
    ctx->pc = 0x2D2CECu;
    {
        const bool branch_taken_0x2d2cec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2cec) {
            ctx->pc = 0x2D2D0Cu;
            goto label_2d2d0c;
        }
    }
    ctx->pc = 0x2D2CF4u;
label_2d2cf4:
    // 0x2d2cf4: 0xc0c26ee  jal         func_309BB8
label_2d2cf8:
    if (ctx->pc == 0x2D2CF8u) {
        ctx->pc = 0x2D2CFCu;
        goto label_2d2cfc;
    }
    ctx->pc = 0x2D2CF4u;
    SET_GPR_U32(ctx, 31, 0x2D2CFCu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2D2CF4u, 0x2D2CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2CFCu;
label_2d2cfc:
    // 0x2d2cfc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_2d2d00:
    if (ctx->pc == 0x2D2D00u) {
        ctx->pc = 0x2D2D04u;
        goto label_2d2d04;
    }
    ctx->pc = 0x2D2CFCu;
    {
        const bool branch_taken_0x2d2cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d2cfc) {
            ctx->pc = 0x2D2D0Cu;
            goto label_2d2d0c;
        }
    }
    ctx->pc = 0x2D2D04u;
label_2d2d04:
    // 0x2d2d04: 0xc0c26f2  jal         func_309BC8
label_2d2d08:
    if (ctx->pc == 0x2D2D08u) {
        ctx->pc = 0x2D2D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D04u;
        // 0x2d2d08: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2D0Cu;
        goto label_2d2d0c;
    }
    ctx->pc = 0x2D2D04u;
    SET_GPR_U32(ctx, 31, 0x2D2D0Cu);
    ctx->pc = 0x2D2D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2D04u;
    // 0x2d2d08: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2D2D04u, 0x2D2D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2D0Cu;
label_2d2d0c:
    // 0x2d2d0c: 0xc1f203e  jal         func_7C80F8
label_2d2d10:
    if (ctx->pc == 0x2D2D10u) {
        ctx->pc = 0x2D2D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D0Cu;
        // 0x2d2d10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2D14u;
        goto label_2d2d14;
    }
    ctx->pc = 0x2D2D0Cu;
    SET_GPR_U32(ctx, 31, 0x2D2D14u);
    ctx->pc = 0x2D2D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2D0Cu;
    // 0x2d2d10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2D2D0Cu, 0x2D2D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2D14u;
label_2d2d14:
    // 0x2d2d14: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2d2d14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2d2d18:
    // 0x2d2d18: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2d2d18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2d2d1c:
    // 0x2d2d1c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2d2d1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2d2d20:
    // 0x2d2d20: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2d2d20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d2d24:
    // 0x2d2d24: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2d2d24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2d2d28:
    // 0x2d2d28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2d2d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2d2d2c:
    // 0x2d2d2c: 0x3e00008  jr          $ra
label_2d2d30:
    if (ctx->pc == 0x2D2D30u) {
        ctx->pc = 0x2D2D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D2Cu;
        // 0x2d2d30: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2D34u;
        goto label_2d2d34;
    }
    ctx->pc = 0x2D2D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D2Cu;
        // 0x2d2d30: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2D34u;
label_2d2d34:
    // 0x2d2d34: 0x0  nop
    ctx->pc = 0x2d2d34u;
    // NOP
label_2d2d38:
    // 0x2d2d38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2d2d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2d2d3c:
    // 0x2d2d3c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2d2d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2d2d40:
    // 0x2d2d40: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2d2d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2d2d44:
    // 0x2d2d44: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2d2d44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d2d48:
    // 0x2d2d48: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2d2d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2d2d4c:
    // 0x2d2d4c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2d2d4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2d2d50:
    // 0x2d2d50: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2d2d50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2d2d54:
    // 0x2d2d54: 0x8f850860  lw          $a1, 0x860($gp)
    ctx->pc = 0x2d2d54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2144)));
label_2d2d58:
    // 0x2d2d58: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x2d2d58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_2d2d5c:
    // 0x2d2d5c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2d2d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2d2d60:
    // 0x2d2d60: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2d2d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2d2d64:
    // 0x2d2d64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d2d64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2d2d68:
    // 0x2d2d68: 0xc1eb944  jal         func_7AE510
label_2d2d6c:
    if (ctx->pc == 0x2D2D6Cu) {
        ctx->pc = 0x2D2D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D68u;
        // 0x2d2d6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2D70u;
        goto label_2d2d70;
    }
    ctx->pc = 0x2D2D68u;
    SET_GPR_U32(ctx, 31, 0x2D2D70u);
    ctx->pc = 0x2D2D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2D68u;
    // 0x2d2d6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x2D2D68u, 0x2D2D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2D70u;
label_2d2d70:
    // 0x2d2d70: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
label_2d2d74:
    if (ctx->pc == 0x2D2D74u) {
        ctx->pc = 0x2D2D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D70u;
        // 0x2d2d74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2D78u;
        goto label_2d2d78;
    }
    ctx->pc = 0x2D2D70u;
    {
        const bool branch_taken_0x2d2d70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D2D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D70u;
        // 0x2d2d74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2d70) {
            ctx->pc = 0x2D2E30u;
            goto label_2d2e30;
        }
    }
    ctx->pc = 0x2D2D78u;
label_2d2d78:
    // 0x2d2d78: 0xc115ad6  jal         func_456B58
label_2d2d7c:
    if (ctx->pc == 0x2D2D7Cu) {
        ctx->pc = 0x2D2D80u;
        goto label_2d2d80;
    }
    ctx->pc = 0x2D2D78u;
    SET_GPR_U32(ctx, 31, 0x2D2D80u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x2D2D78u, 0x2D2D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2D80u;
label_2d2d80:
    // 0x2d2d80: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2d2d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2d2d84:
    // 0x2d2d84: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x2d2d84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_2d2d88:
    // 0x2d2d88: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x2d2d88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_2d2d8c:
    // 0x2d2d8c: 0xa0f809  jalr        $a1
label_2d2d90:
    if (ctx->pc == 0x2D2D90u) {
        ctx->pc = 0x2D2D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D8Cu;
        // 0x2d2d90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2D94u;
        goto label_2d2d94;
    }
    ctx->pc = 0x2D2D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D2D94u);
        ctx->pc = 0x2D2D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D8Cu;
        // 0x2d2d90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2D8Cu, 0x2D2D94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D2D94u;
label_2d2d94:
    // 0x2d2d94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d2d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d2d98:
    // 0x2d2d98: 0x12000024  beqz        $s0, . + 4 + (0x24 << 2)
label_2d2d9c:
    if (ctx->pc == 0x2D2D9Cu) {
        ctx->pc = 0x2D2D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D98u;
        // 0x2d2d9c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2DA0u;
        goto label_2d2da0;
    }
    ctx->pc = 0x2D2D98u;
    {
        const bool branch_taken_0x2d2d98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2D98u;
        // 0x2d2d9c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2d98) {
            ctx->pc = 0x2D2E2Cu;
            goto label_2d2e2c;
        }
    }
    ctx->pc = 0x2D2DA0u;
label_2d2da0:
    // 0x2d2da0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2d2da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d2da4:
    // 0x2d2da4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2d2da4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2d2da8:
    // 0x2d2da8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2d2da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2d2dac:
    // 0x2d2dac: 0x40f809  jalr        $v0
label_2d2db0:
    if (ctx->pc == 0x2D2DB0u) {
        ctx->pc = 0x2D2DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2DACu;
        // 0x2d2db0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2DB4u;
        goto label_2d2db4;
    }
    ctx->pc = 0x2D2DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D2DB4u);
        ctx->pc = 0x2D2DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2DACu;
        // 0x2d2db0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2DACu, 0x2D2DB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D2DB4u;
label_2d2db4:
    // 0x2d2db4: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_2d2db8:
    if (ctx->pc == 0x2D2DB8u) {
        ctx->pc = 0x2D2DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2DB4u;
        // 0x2d2db8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2DBCu;
        goto label_2d2dbc;
    }
    ctx->pc = 0x2D2DB4u;
    {
        const bool branch_taken_0x2d2db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2DB4u;
        // 0x2d2db8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2db4) {
            ctx->pc = 0x2D2E2Cu;
            goto label_2d2e2c;
        }
    }
    ctx->pc = 0x2D2DBCu;
label_2d2dbc:
    // 0x2d2dbc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2d2dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2d2dc0:
    // 0x2d2dc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d2dc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2dc4:
    // 0x2d2dc4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2d2dc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2dc8:
    // 0x2d2dc8: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x2d2dc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_2d2dcc:
    // 0x2d2dcc: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x2d2dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_2d2dd0:
    // 0x2d2dd0: 0x40f809  jalr        $v0
label_2d2dd4:
    if (ctx->pc == 0x2D2DD4u) {
        ctx->pc = 0x2D2DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2DD0u;
        // 0x2d2dd4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2DD8u;
        goto label_2d2dd8;
    }
    ctx->pc = 0x2D2DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D2DD8u);
        ctx->pc = 0x2D2DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2DD0u;
        // 0x2d2dd4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2DD0u, 0x2D2DD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D2DD8u;
label_2d2dd8:
    // 0x2d2dd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d2dd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d2ddc:
    // 0x2d2ddc: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
label_2d2de0:
    if (ctx->pc == 0x2D2DE0u) {
        ctx->pc = 0x2D2DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2DDCu;
        // 0x2d2de0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2DE4u;
        goto label_2d2de4;
    }
    ctx->pc = 0x2D2DDCu;
    {
        const bool branch_taken_0x2d2ddc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2DDCu;
        // 0x2d2de0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2ddc) {
            ctx->pc = 0x2D2E2Cu;
            goto label_2d2e2c;
        }
    }
    ctx->pc = 0x2D2DE4u;
label_2d2de4:
    // 0x2d2de4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2d2de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2d2de8:
    // 0x2d2de8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2d2de8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d2dec:
    // 0x2d2dec: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x2d2decu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_2d2df0:
    // 0x2d2df0: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x2d2df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_2d2df4:
    // 0x2d2df4: 0x40f809  jalr        $v0
label_2d2df8:
    if (ctx->pc == 0x2D2DF8u) {
        ctx->pc = 0x2D2DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2DF4u;
        // 0x2d2df8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2DFCu;
        goto label_2d2dfc;
    }
    ctx->pc = 0x2D2DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D2DFCu);
        ctx->pc = 0x2D2DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2DF4u;
        // 0x2d2df8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2DF4u, 0x2D2DFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D2DFCu;
label_2d2dfc:
    // 0x2d2dfc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2d2dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2d2e00:
    // 0x2d2e00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2d2e00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2e04:
    // 0x2d2e04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d2e04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2e08:
    // 0x2d2e08: 0xc11a032  jal         func_4680C8
label_2d2e0c:
    if (ctx->pc == 0x2D2E0Cu) {
        ctx->pc = 0x2D2E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E08u;
        // 0x2d2e0c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2E10u;
        goto label_2d2e10;
    }
    ctx->pc = 0x2D2E08u;
    SET_GPR_U32(ctx, 31, 0x2D2E10u);
    ctx->pc = 0x2D2E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2E08u;
    // 0x2d2e0c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4680C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4680C8u, 0x2D2E08u, 0x2D2E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2E10u;
label_2d2e10:
    // 0x2d2e10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d2e10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d2e14:
    // 0x2d2e14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2d2e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2d2e18:
    // 0x2d2e18: 0xc115d28  jal         func_4574A0
label_2d2e1c:
    if (ctx->pc == 0x2D2E1Cu) {
        ctx->pc = 0x2D2E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E18u;
        // 0x2d2e1c: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2E20u;
        goto label_2d2e20;
    }
    ctx->pc = 0x2D2E18u;
    SET_GPR_U32(ctx, 31, 0x2D2E20u);
    ctx->pc = 0x2D2E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2E18u;
    // 0x2d2e1c: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x2D2E18u, 0x2D2E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2E20u;
label_2d2e20:
    // 0x2d2e20: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x2d2e20u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
label_2d2e24:
    // 0x2d2e24: 0x10000002  b           . + 4 + (0x2 << 2)
label_2d2e28:
    if (ctx->pc == 0x2D2E28u) {
        ctx->pc = 0x2D2E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E24u;
        // 0x2d2e28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2E2Cu;
        goto label_2d2e2c;
    }
    ctx->pc = 0x2D2E24u;
    {
        const bool branch_taken_0x2d2e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E24u;
        // 0x2d2e28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2e24) {
            ctx->pc = 0x2D2E30u;
            goto label_2d2e30;
        }
    }
    ctx->pc = 0x2D2E2Cu;
label_2d2e2c:
    // 0x2d2e2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d2e2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d2e30:
    // 0x2d2e30: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2d2e30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2d2e34:
    // 0x2d2e34: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2d2e34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2d2e38:
    // 0x2d2e38: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2d2e38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2d2e3c:
    // 0x2d2e3c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2d2e3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2d2e40:
    // 0x2d2e40: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2d2e40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2d2e44:
    // 0x2d2e44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d2e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2d2e48:
    // 0x2d2e48: 0x3e00008  jr          $ra
label_2d2e4c:
    if (ctx->pc == 0x2D2E4Cu) {
        ctx->pc = 0x2D2E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E48u;
        // 0x2d2e4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2E50u;
        goto label_2d2e50;
    }
    ctx->pc = 0x2D2E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E48u;
        // 0x2d2e4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2E50u;
label_2d2e50:
    // 0x2d2e50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d2e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2d2e54:
    // 0x2d2e54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d2e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2d2e58:
    // 0x2d2e58: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2d2e58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d2e5c:
    // 0x2d2e5c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_2d2e60:
    if (ctx->pc == 0x2D2E60u) {
        ctx->pc = 0x2D2E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E5Cu;
        // 0x2d2e60: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2E64u;
        goto label_2d2e64;
    }
    ctx->pc = 0x2D2E5Cu;
    {
        const bool branch_taken_0x2d2e5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E5Cu;
        // 0x2d2e60: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2e5c) {
            ctx->pc = 0x2D2E80u;
            goto label_2d2e80;
        }
    }
    ctx->pc = 0x2D2E64u;
label_2d2e64:
    // 0x2d2e64: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d2e64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d2e68:
    // 0x2d2e68: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2d2e6c:
    if (ctx->pc == 0x2D2E6Cu) {
        ctx->pc = 0x2D2E70u;
        goto label_2d2e70;
    }
    ctx->pc = 0x2D2E68u;
    {
        const bool branch_taken_0x2d2e68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d2e68) {
            ctx->pc = 0x2D2E78u;
            goto label_2d2e78;
        }
    }
    ctx->pc = 0x2D2E70u;
label_2d2e70:
    // 0x2d2e70: 0xc115d3c  jal         func_4574F0
label_2d2e74:
    if (ctx->pc == 0x2D2E74u) {
        ctx->pc = 0x2D2E78u;
        goto label_2d2e78;
    }
    ctx->pc = 0x2D2E70u;
    SET_GPR_U32(ctx, 31, 0x2D2E78u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x2D2E70u, 0x2D2E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2E78u;
label_2d2e78:
    // 0x2d2e78: 0xc11a022  jal         func_468088
label_2d2e7c:
    if (ctx->pc == 0x2D2E7Cu) {
        ctx->pc = 0x2D2E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E78u;
        // 0x2d2e7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2E80u;
        goto label_2d2e80;
    }
    ctx->pc = 0x2D2E78u;
    SET_GPR_U32(ctx, 31, 0x2D2E80u);
    ctx->pc = 0x2D2E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D2E78u;
    // 0x2d2e7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x468088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x468088u, 0x2D2E78u, 0x2D2E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D2E80u;
label_2d2e80:
    // 0x2d2e80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d2e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2d2e84:
    // 0x2d2e84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d2e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d2e88:
    // 0x2d2e88: 0x3e00008  jr          $ra
label_2d2e8c:
    if (ctx->pc == 0x2D2E8Cu) {
        ctx->pc = 0x2D2E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E88u;
        // 0x2d2e8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2E90u;
        goto label_2d2e90;
    }
    ctx->pc = 0x2D2E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E88u;
        // 0x2d2e8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2E90u;
label_2d2e90:
    // 0x2d2e90: 0x24a3fffc  addiu       $v1, $a1, -0x4
    ctx->pc = 0x2d2e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967292));
label_2d2e94:
    // 0x2d2e94: 0x2c62007d  sltiu       $v0, $v1, 0x7D
    ctx->pc = 0x2d2e94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)125) ? 1 : 0);
label_2d2e98:
    // 0x2d2e98: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
label_2d2e9c:
    if (ctx->pc == 0x2D2E9Cu) {
        ctx->pc = 0x2D2E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E98u;
        // 0x2d2e9c: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2EA0u;
        goto label_2d2ea0;
    }
    ctx->pc = 0x2D2E98u;
    {
        const bool branch_taken_0x2d2e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D2E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2E98u;
        // 0x2d2e9c: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d2e98) {
            ctx->pc = 0x2D2F60u;
            goto label_2d2f60;
        }
    }
    ctx->pc = 0x2D2EA0u;
label_2d2ea0:
    // 0x2d2ea0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d2ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2d2ea4:
    // 0x2d2ea4: 0x24427120  addiu       $v0, $v0, 0x7120
    ctx->pc = 0x2d2ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28960));
label_2d2ea8:
    // 0x2d2ea8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d2ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2d2eac:
    // 0x2d2eac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2d2eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2d2eb0:
    // 0x2d2eb0: 0x800008  jr          $a0
label_2d2eb4:
    if (ctx->pc == 0x2D2EB4u) {
        ctx->pc = 0x2D2EB8u;
        goto label_2d2eb8;
    }
    ctx->pc = 0x2D2EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2D2EB8u: goto label_2d2eb8;
            case 0x2D2EC0u: goto label_2d2ec0;
            case 0x2D2EC8u: goto label_2d2ec8;
            case 0x2D2ED0u: goto label_2d2ed0;
            case 0x2D2ED8u: goto label_2d2ed8;
            case 0x2D2EE0u: goto label_2d2ee0;
            case 0x2D2EE8u: goto label_2d2ee8;
            case 0x2D2EF0u: goto label_2d2ef0;
            case 0x2D2EF8u: goto label_2d2ef8;
            case 0x2D2F00u: goto label_2d2f00;
            case 0x2D2F08u: goto label_2d2f08;
            case 0x2D2F10u: goto label_2d2f10;
            case 0x2D2F18u: goto label_2d2f18;
            case 0x2D2F20u: goto label_2d2f20;
            case 0x2D2F28u: goto label_2d2f28;
            case 0x2D2F30u: goto label_2d2f30;
            case 0x2D2F38u: goto label_2d2f38;
            case 0x2D2F40u: goto label_2d2f40;
            case 0x2D2F48u: goto label_2d2f48;
            case 0x2D2F50u: goto label_2d2f50;
            case 0x2D2F58u: goto label_2d2f58;
            case 0x2D2F60u: goto label_2d2f60;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2EB0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2D2EB8u;
label_2d2eb8:
    // 0x2d2eb8: 0x3e00008  jr          $ra
label_2d2ebc:
    if (ctx->pc == 0x2D2EBCu) {
        ctx->pc = 0x2D2EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2EB8u;
        // 0x2d2ebc: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2EC0u;
        goto label_2d2ec0;
    }
    ctx->pc = 0x2D2EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2EB8u;
        // 0x2d2ebc: 0x24020400  addiu       $v0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2EC0u;
label_2d2ec0:
    // 0x2d2ec0: 0x3e00008  jr          $ra
label_2d2ec4:
    if (ctx->pc == 0x2D2EC4u) {
        ctx->pc = 0x2D2EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2EC0u;
        // 0x2d2ec4: 0x240200c8  addiu       $v0, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2EC8u;
        goto label_2d2ec8;
    }
    ctx->pc = 0x2D2EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2EC0u;
        // 0x2d2ec4: 0x240200c8  addiu       $v0, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2EC8u;
label_2d2ec8:
    // 0x2d2ec8: 0x3e00008  jr          $ra
label_2d2ecc:
    if (ctx->pc == 0x2D2ECCu) {
        ctx->pc = 0x2D2ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2EC8u;
        // 0x2d2ecc: 0x3402fa00  ori         $v0, $zero, 0xFA00 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64000);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2ED0u;
        goto label_2d2ed0;
    }
    ctx->pc = 0x2D2EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2EC8u;
        // 0x2d2ecc: 0x3402fa00  ori         $v0, $zero, 0xFA00 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64000);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2ED0u;
label_2d2ed0:
    // 0x2d2ed0: 0x3e00008  jr          $ra
label_2d2ed4:
    if (ctx->pc == 0x2D2ED4u) {
        ctx->pc = 0x2D2ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2ED0u;
        // 0x2d2ed4: 0x24025dc0  addiu       $v0, $zero, 0x5DC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2ED8u;
        goto label_2d2ed8;
    }
    ctx->pc = 0x2D2ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2ED0u;
        // 0x2d2ed4: 0x24025dc0  addiu       $v0, $zero, 0x5DC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2ED8u;
label_2d2ed8:
    // 0x2d2ed8: 0x3e00008  jr          $ra
label_2d2edc:
    if (ctx->pc == 0x2D2EDCu) {
        ctx->pc = 0x2D2EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2ED8u;
        // 0x2d2edc: 0x24020fa0  addiu       $v0, $zero, 0xFA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2EE0u;
        goto label_2d2ee0;
    }
    ctx->pc = 0x2D2ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2ED8u;
        // 0x2d2edc: 0x24020fa0  addiu       $v0, $zero, 0xFA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4000));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2EE0u;
label_2d2ee0:
    // 0x2d2ee0: 0x3e00008  jr          $ra
label_2d2ee4:
    if (ctx->pc == 0x2D2EE4u) {
        ctx->pc = 0x2D2EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2EE0u;
        // 0x2d2ee4: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2EE8u;
        goto label_2d2ee8;
    }
    ctx->pc = 0x2D2EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2EE0u;
        // 0x2d2ee4: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2EE8u;
label_2d2ee8:
    // 0x2d2ee8: 0x3e00008  jr          $ra
label_2d2eec:
    if (ctx->pc == 0x2D2EECu) {
        ctx->pc = 0x2D2EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2EE8u;
        // 0x2d2eec: 0x2402053c  addiu       $v0, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2EF0u;
        goto label_2d2ef0;
    }
    ctx->pc = 0x2D2EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2EE8u;
        // 0x2d2eec: 0x2402053c  addiu       $v0, $zero, 0x53C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1340));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2EF0u;
label_2d2ef0:
    // 0x2d2ef0: 0x3e00008  jr          $ra
label_2d2ef4:
    if (ctx->pc == 0x2D2EF4u) {
        ctx->pc = 0x2D2EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2EF0u;
        // 0x2d2ef4: 0x24020bb8  addiu       $v0, $zero, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2EF8u;
        goto label_2d2ef8;
    }
    ctx->pc = 0x2D2EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2EF0u;
        // 0x2d2ef4: 0x24020bb8  addiu       $v0, $zero, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3000));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2EF8u;
label_2d2ef8:
    // 0x2d2ef8: 0x3e00008  jr          $ra
label_2d2efc:
    if (ctx->pc == 0x2D2EFCu) {
        ctx->pc = 0x2D2EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2EF8u;
        // 0x2d2efc: 0x240205dc  addiu       $v0, $zero, 0x5DC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1500));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2F00u;
        goto label_2d2f00;
    }
    ctx->pc = 0x2D2EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2EF8u;
        // 0x2d2efc: 0x240205dc  addiu       $v0, $zero, 0x5DC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1500));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2F00u;
label_2d2f00:
    // 0x2d2f00: 0x3e00008  jr          $ra
label_2d2f04:
    if (ctx->pc == 0x2D2F04u) {
        ctx->pc = 0x2D2F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F00u;
        // 0x2d2f04: 0x2402012c  addiu       $v0, $zero, 0x12C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2F08u;
        goto label_2d2f08;
    }
    ctx->pc = 0x2D2F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F00u;
        // 0x2d2f04: 0x2402012c  addiu       $v0, $zero, 0x12C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2F08u;
label_2d2f08:
    // 0x2d2f08: 0x3e00008  jr          $ra
label_2d2f0c:
    if (ctx->pc == 0x2D2F0Cu) {
        ctx->pc = 0x2D2F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F08u;
        // 0x2d2f0c: 0x24020c1c  addiu       $v0, $zero, 0xC1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2F10u;
        goto label_2d2f10;
    }
    ctx->pc = 0x2D2F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F08u;
        // 0x2d2f0c: 0x24020c1c  addiu       $v0, $zero, 0xC1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3100));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2F10u;
label_2d2f10:
    // 0x2d2f10: 0x3e00008  jr          $ra
label_2d2f14:
    if (ctx->pc == 0x2D2F14u) {
        ctx->pc = 0x2D2F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F10u;
        // 0x2d2f14: 0x24020af0  addiu       $v0, $zero, 0xAF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2F18u;
        goto label_2d2f18;
    }
    ctx->pc = 0x2D2F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F10u;
        // 0x2d2f14: 0x24020af0  addiu       $v0, $zero, 0xAF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2800));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2F18u;
label_2d2f18:
    // 0x2d2f18: 0x3e00008  jr          $ra
label_2d2f1c:
    if (ctx->pc == 0x2D2F1Cu) {
        ctx->pc = 0x2D2F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F18u;
        // 0x2d2f1c: 0x240200fa  addiu       $v0, $zero, 0xFA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2F20u;
        goto label_2d2f20;
    }
    ctx->pc = 0x2D2F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F18u;
        // 0x2d2f1c: 0x240200fa  addiu       $v0, $zero, 0xFA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2F18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2F20u;
label_2d2f20:
    // 0x2d2f20: 0x3e00008  jr          $ra
label_2d2f24:
    if (ctx->pc == 0x2D2F24u) {
        ctx->pc = 0x2D2F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F20u;
        // 0x2d2f24: 0x240202bc  addiu       $v0, $zero, 0x2BC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 700));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2F28u;
        goto label_2d2f28;
    }
    ctx->pc = 0x2D2F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F20u;
        // 0x2d2f24: 0x240202bc  addiu       $v0, $zero, 0x2BC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 700));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2F28u;
label_2d2f28:
    // 0x2d2f28: 0x3e00008  jr          $ra
label_2d2f2c:
    if (ctx->pc == 0x2D2F2Cu) {
        ctx->pc = 0x2D2F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F28u;
        // 0x2d2f2c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2F30u;
        goto label_2d2f30;
    }
    ctx->pc = 0x2D2F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F28u;
        // 0x2d2f2c: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2F30u;
label_2d2f30:
    // 0x2d2f30: 0x3e00008  jr          $ra
label_2d2f34:
    if (ctx->pc == 0x2D2F34u) {
        ctx->pc = 0x2D2F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F30u;
        // 0x2d2f34: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2F38u;
        goto label_2d2f38;
    }
    ctx->pc = 0x2D2F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F30u;
        // 0x2d2f34: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2F38u;
label_2d2f38:
    // 0x2d2f38: 0x3e00008  jr          $ra
label_2d2f3c:
    if (ctx->pc == 0x2D2F3Cu) {
        ctx->pc = 0x2D2F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F38u;
        // 0x2d2f3c: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2F40u;
        goto label_2d2f40;
    }
    ctx->pc = 0x2D2F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F38u;
        // 0x2d2f3c: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2F40u;
label_2d2f40:
    // 0x2d2f40: 0x3e00008  jr          $ra
label_2d2f44:
    if (ctx->pc == 0x2D2F44u) {
        ctx->pc = 0x2D2F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F40u;
        // 0x2d2f44: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2F48u;
        goto label_2d2f48;
    }
    ctx->pc = 0x2D2F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F40u;
        // 0x2d2f44: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2F48u;
label_2d2f48:
    // 0x2d2f48: 0x3e00008  jr          $ra
label_2d2f4c:
    if (ctx->pc == 0x2D2F4Cu) {
        ctx->pc = 0x2D2F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F48u;
        // 0x2d2f4c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2F50u;
        goto label_2d2f50;
    }
    ctx->pc = 0x2D2F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F48u;
        // 0x2d2f4c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2F50u;
label_2d2f50:
    // 0x2d2f50: 0x3e00008  jr          $ra
label_2d2f54:
    if (ctx->pc == 0x2D2F54u) {
        ctx->pc = 0x2D2F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F50u;
        // 0x2d2f54: 0x24020c00  addiu       $v0, $zero, 0xC00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2F58u;
        goto label_2d2f58;
    }
    ctx->pc = 0x2D2F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F50u;
        // 0x2d2f54: 0x24020c00  addiu       $v0, $zero, 0xC00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2F58u;
label_2d2f58:
    // 0x2d2f58: 0x3e00008  jr          $ra
label_2d2f5c:
    if (ctx->pc == 0x2D2F5Cu) {
        ctx->pc = 0x2D2F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F58u;
        // 0x2d2f5c: 0x24020190  addiu       $v0, $zero, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2F60u;
        goto label_2d2f60;
    }
    ctx->pc = 0x2D2F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F58u;
        // 0x2d2f5c: 0x24020190  addiu       $v0, $zero, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D2F60u;
label_2d2f60:
    // 0x2d2f60: 0x3e00008  jr          $ra
label_2d2f64:
    if (ctx->pc == 0x2D2F64u) {
        ctx->pc = 0x2D2F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F60u;
        // 0x2d2f64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D2F68u;
        goto label_fallthrough_0x2d2f60;
    }
    ctx->pc = 0x2D2F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D2F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D2F60u;
        // 0x2d2f64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D2F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2d2f60:
    ctx->pc = 0x2D2F68u;
}
