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

// Function: sub_003A0900
// Address: 0x3a0900 - 0x3a1098
void sub_003A0900_0x3a0900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A0900_0x3a0900");
#endif

    switch (ctx->pc) {
        case 0x3a0900u: goto label_3a0900;
        case 0x3a0904u: goto label_3a0904;
        case 0x3a0908u: goto label_3a0908;
        case 0x3a090cu: goto label_3a090c;
        case 0x3a0910u: goto label_3a0910;
        case 0x3a0914u: goto label_3a0914;
        case 0x3a0918u: goto label_3a0918;
        case 0x3a091cu: goto label_3a091c;
        case 0x3a0920u: goto label_3a0920;
        case 0x3a0924u: goto label_3a0924;
        case 0x3a0928u: goto label_3a0928;
        case 0x3a092cu: goto label_3a092c;
        case 0x3a0930u: goto label_3a0930;
        case 0x3a0934u: goto label_3a0934;
        case 0x3a0938u: goto label_3a0938;
        case 0x3a093cu: goto label_3a093c;
        case 0x3a0940u: goto label_3a0940;
        case 0x3a0944u: goto label_3a0944;
        case 0x3a0948u: goto label_3a0948;
        case 0x3a094cu: goto label_3a094c;
        case 0x3a0950u: goto label_3a0950;
        case 0x3a0954u: goto label_3a0954;
        case 0x3a0958u: goto label_3a0958;
        case 0x3a095cu: goto label_3a095c;
        case 0x3a0960u: goto label_3a0960;
        case 0x3a0964u: goto label_3a0964;
        case 0x3a0968u: goto label_3a0968;
        case 0x3a096cu: goto label_3a096c;
        case 0x3a0970u: goto label_3a0970;
        case 0x3a0974u: goto label_3a0974;
        case 0x3a0978u: goto label_3a0978;
        case 0x3a097cu: goto label_3a097c;
        case 0x3a0980u: goto label_3a0980;
        case 0x3a0984u: goto label_3a0984;
        case 0x3a0988u: goto label_3a0988;
        case 0x3a098cu: goto label_3a098c;
        case 0x3a0990u: goto label_3a0990;
        case 0x3a0994u: goto label_3a0994;
        case 0x3a0998u: goto label_3a0998;
        case 0x3a099cu: goto label_3a099c;
        case 0x3a09a0u: goto label_3a09a0;
        case 0x3a09a4u: goto label_3a09a4;
        case 0x3a09a8u: goto label_3a09a8;
        case 0x3a09acu: goto label_3a09ac;
        case 0x3a09b0u: goto label_3a09b0;
        case 0x3a09b4u: goto label_3a09b4;
        case 0x3a09b8u: goto label_3a09b8;
        case 0x3a09bcu: goto label_3a09bc;
        case 0x3a09c0u: goto label_3a09c0;
        case 0x3a09c4u: goto label_3a09c4;
        case 0x3a09c8u: goto label_3a09c8;
        case 0x3a09ccu: goto label_3a09cc;
        case 0x3a09d0u: goto label_3a09d0;
        case 0x3a09d4u: goto label_3a09d4;
        case 0x3a09d8u: goto label_3a09d8;
        case 0x3a09dcu: goto label_3a09dc;
        case 0x3a09e0u: goto label_3a09e0;
        case 0x3a09e4u: goto label_3a09e4;
        case 0x3a09e8u: goto label_3a09e8;
        case 0x3a09ecu: goto label_3a09ec;
        case 0x3a09f0u: goto label_3a09f0;
        case 0x3a09f4u: goto label_3a09f4;
        case 0x3a09f8u: goto label_3a09f8;
        case 0x3a09fcu: goto label_3a09fc;
        case 0x3a0a00u: goto label_3a0a00;
        case 0x3a0a04u: goto label_3a0a04;
        case 0x3a0a08u: goto label_3a0a08;
        case 0x3a0a0cu: goto label_3a0a0c;
        case 0x3a0a10u: goto label_3a0a10;
        case 0x3a0a14u: goto label_3a0a14;
        case 0x3a0a18u: goto label_3a0a18;
        case 0x3a0a1cu: goto label_3a0a1c;
        case 0x3a0a20u: goto label_3a0a20;
        case 0x3a0a24u: goto label_3a0a24;
        case 0x3a0a28u: goto label_3a0a28;
        case 0x3a0a2cu: goto label_3a0a2c;
        case 0x3a0a30u: goto label_3a0a30;
        case 0x3a0a34u: goto label_3a0a34;
        case 0x3a0a38u: goto label_3a0a38;
        case 0x3a0a3cu: goto label_3a0a3c;
        case 0x3a0a40u: goto label_3a0a40;
        case 0x3a0a44u: goto label_3a0a44;
        case 0x3a0a48u: goto label_3a0a48;
        case 0x3a0a4cu: goto label_3a0a4c;
        case 0x3a0a50u: goto label_3a0a50;
        case 0x3a0a54u: goto label_3a0a54;
        case 0x3a0a58u: goto label_3a0a58;
        case 0x3a0a5cu: goto label_3a0a5c;
        case 0x3a0a60u: goto label_3a0a60;
        case 0x3a0a64u: goto label_3a0a64;
        case 0x3a0a68u: goto label_3a0a68;
        case 0x3a0a6cu: goto label_3a0a6c;
        case 0x3a0a70u: goto label_3a0a70;
        case 0x3a0a74u: goto label_3a0a74;
        case 0x3a0a78u: goto label_3a0a78;
        case 0x3a0a7cu: goto label_3a0a7c;
        case 0x3a0a80u: goto label_3a0a80;
        case 0x3a0a84u: goto label_3a0a84;
        case 0x3a0a88u: goto label_3a0a88;
        case 0x3a0a8cu: goto label_3a0a8c;
        case 0x3a0a90u: goto label_3a0a90;
        case 0x3a0a94u: goto label_3a0a94;
        case 0x3a0a98u: goto label_3a0a98;
        case 0x3a0a9cu: goto label_3a0a9c;
        case 0x3a0aa0u: goto label_3a0aa0;
        case 0x3a0aa4u: goto label_3a0aa4;
        case 0x3a0aa8u: goto label_3a0aa8;
        case 0x3a0aacu: goto label_3a0aac;
        case 0x3a0ab0u: goto label_3a0ab0;
        case 0x3a0ab4u: goto label_3a0ab4;
        case 0x3a0ab8u: goto label_3a0ab8;
        case 0x3a0abcu: goto label_3a0abc;
        case 0x3a0ac0u: goto label_3a0ac0;
        case 0x3a0ac4u: goto label_3a0ac4;
        case 0x3a0ac8u: goto label_3a0ac8;
        case 0x3a0accu: goto label_3a0acc;
        case 0x3a0ad0u: goto label_3a0ad0;
        case 0x3a0ad4u: goto label_3a0ad4;
        case 0x3a0ad8u: goto label_3a0ad8;
        case 0x3a0adcu: goto label_3a0adc;
        case 0x3a0ae0u: goto label_3a0ae0;
        case 0x3a0ae4u: goto label_3a0ae4;
        case 0x3a0ae8u: goto label_3a0ae8;
        case 0x3a0aecu: goto label_3a0aec;
        case 0x3a0af0u: goto label_3a0af0;
        case 0x3a0af4u: goto label_3a0af4;
        case 0x3a0af8u: goto label_3a0af8;
        case 0x3a0afcu: goto label_3a0afc;
        case 0x3a0b00u: goto label_3a0b00;
        case 0x3a0b04u: goto label_3a0b04;
        case 0x3a0b08u: goto label_3a0b08;
        case 0x3a0b0cu: goto label_3a0b0c;
        case 0x3a0b10u: goto label_3a0b10;
        case 0x3a0b14u: goto label_3a0b14;
        case 0x3a0b18u: goto label_3a0b18;
        case 0x3a0b1cu: goto label_3a0b1c;
        case 0x3a0b20u: goto label_3a0b20;
        case 0x3a0b24u: goto label_3a0b24;
        case 0x3a0b28u: goto label_3a0b28;
        case 0x3a0b2cu: goto label_3a0b2c;
        case 0x3a0b30u: goto label_3a0b30;
        case 0x3a0b34u: goto label_3a0b34;
        case 0x3a0b38u: goto label_3a0b38;
        case 0x3a0b3cu: goto label_3a0b3c;
        case 0x3a0b40u: goto label_3a0b40;
        case 0x3a0b44u: goto label_3a0b44;
        case 0x3a0b48u: goto label_3a0b48;
        case 0x3a0b4cu: goto label_3a0b4c;
        case 0x3a0b50u: goto label_3a0b50;
        case 0x3a0b54u: goto label_3a0b54;
        case 0x3a0b58u: goto label_3a0b58;
        case 0x3a0b5cu: goto label_3a0b5c;
        case 0x3a0b60u: goto label_3a0b60;
        case 0x3a0b64u: goto label_3a0b64;
        case 0x3a0b68u: goto label_3a0b68;
        case 0x3a0b6cu: goto label_3a0b6c;
        case 0x3a0b70u: goto label_3a0b70;
        case 0x3a0b74u: goto label_3a0b74;
        case 0x3a0b78u: goto label_3a0b78;
        case 0x3a0b7cu: goto label_3a0b7c;
        case 0x3a0b80u: goto label_3a0b80;
        case 0x3a0b84u: goto label_3a0b84;
        case 0x3a0b88u: goto label_3a0b88;
        case 0x3a0b8cu: goto label_3a0b8c;
        case 0x3a0b90u: goto label_3a0b90;
        case 0x3a0b94u: goto label_3a0b94;
        case 0x3a0b98u: goto label_3a0b98;
        case 0x3a0b9cu: goto label_3a0b9c;
        case 0x3a0ba0u: goto label_3a0ba0;
        case 0x3a0ba4u: goto label_3a0ba4;
        case 0x3a0ba8u: goto label_3a0ba8;
        case 0x3a0bacu: goto label_3a0bac;
        case 0x3a0bb0u: goto label_3a0bb0;
        case 0x3a0bb4u: goto label_3a0bb4;
        case 0x3a0bb8u: goto label_3a0bb8;
        case 0x3a0bbcu: goto label_3a0bbc;
        case 0x3a0bc0u: goto label_3a0bc0;
        case 0x3a0bc4u: goto label_3a0bc4;
        case 0x3a0bc8u: goto label_3a0bc8;
        case 0x3a0bccu: goto label_3a0bcc;
        case 0x3a0bd0u: goto label_3a0bd0;
        case 0x3a0bd4u: goto label_3a0bd4;
        case 0x3a0bd8u: goto label_3a0bd8;
        case 0x3a0bdcu: goto label_3a0bdc;
        case 0x3a0be0u: goto label_3a0be0;
        case 0x3a0be4u: goto label_3a0be4;
        case 0x3a0be8u: goto label_3a0be8;
        case 0x3a0becu: goto label_3a0bec;
        case 0x3a0bf0u: goto label_3a0bf0;
        case 0x3a0bf4u: goto label_3a0bf4;
        case 0x3a0bf8u: goto label_3a0bf8;
        case 0x3a0bfcu: goto label_3a0bfc;
        case 0x3a0c00u: goto label_3a0c00;
        case 0x3a0c04u: goto label_3a0c04;
        case 0x3a0c08u: goto label_3a0c08;
        case 0x3a0c0cu: goto label_3a0c0c;
        case 0x3a0c10u: goto label_3a0c10;
        case 0x3a0c14u: goto label_3a0c14;
        case 0x3a0c18u: goto label_3a0c18;
        case 0x3a0c1cu: goto label_3a0c1c;
        case 0x3a0c20u: goto label_3a0c20;
        case 0x3a0c24u: goto label_3a0c24;
        case 0x3a0c28u: goto label_3a0c28;
        case 0x3a0c2cu: goto label_3a0c2c;
        case 0x3a0c30u: goto label_3a0c30;
        case 0x3a0c34u: goto label_3a0c34;
        case 0x3a0c38u: goto label_3a0c38;
        case 0x3a0c3cu: goto label_3a0c3c;
        case 0x3a0c40u: goto label_3a0c40;
        case 0x3a0c44u: goto label_3a0c44;
        case 0x3a0c48u: goto label_3a0c48;
        case 0x3a0c4cu: goto label_3a0c4c;
        case 0x3a0c50u: goto label_3a0c50;
        case 0x3a0c54u: goto label_3a0c54;
        case 0x3a0c58u: goto label_3a0c58;
        case 0x3a0c5cu: goto label_3a0c5c;
        case 0x3a0c60u: goto label_3a0c60;
        case 0x3a0c64u: goto label_3a0c64;
        case 0x3a0c68u: goto label_3a0c68;
        case 0x3a0c6cu: goto label_3a0c6c;
        case 0x3a0c70u: goto label_3a0c70;
        case 0x3a0c74u: goto label_3a0c74;
        case 0x3a0c78u: goto label_3a0c78;
        case 0x3a0c7cu: goto label_3a0c7c;
        case 0x3a0c80u: goto label_3a0c80;
        case 0x3a0c84u: goto label_3a0c84;
        case 0x3a0c88u: goto label_3a0c88;
        case 0x3a0c8cu: goto label_3a0c8c;
        case 0x3a0c90u: goto label_3a0c90;
        case 0x3a0c94u: goto label_3a0c94;
        case 0x3a0c98u: goto label_3a0c98;
        case 0x3a0c9cu: goto label_3a0c9c;
        case 0x3a0ca0u: goto label_3a0ca0;
        case 0x3a0ca4u: goto label_3a0ca4;
        case 0x3a0ca8u: goto label_3a0ca8;
        case 0x3a0cacu: goto label_3a0cac;
        case 0x3a0cb0u: goto label_3a0cb0;
        case 0x3a0cb4u: goto label_3a0cb4;
        case 0x3a0cb8u: goto label_3a0cb8;
        case 0x3a0cbcu: goto label_3a0cbc;
        case 0x3a0cc0u: goto label_3a0cc0;
        case 0x3a0cc4u: goto label_3a0cc4;
        case 0x3a0cc8u: goto label_3a0cc8;
        case 0x3a0cccu: goto label_3a0ccc;
        case 0x3a0cd0u: goto label_3a0cd0;
        case 0x3a0cd4u: goto label_3a0cd4;
        case 0x3a0cd8u: goto label_3a0cd8;
        case 0x3a0cdcu: goto label_3a0cdc;
        case 0x3a0ce0u: goto label_3a0ce0;
        case 0x3a0ce4u: goto label_3a0ce4;
        case 0x3a0ce8u: goto label_3a0ce8;
        case 0x3a0cecu: goto label_3a0cec;
        case 0x3a0cf0u: goto label_3a0cf0;
        case 0x3a0cf4u: goto label_3a0cf4;
        case 0x3a0cf8u: goto label_3a0cf8;
        case 0x3a0cfcu: goto label_3a0cfc;
        case 0x3a0d00u: goto label_3a0d00;
        case 0x3a0d04u: goto label_3a0d04;
        case 0x3a0d08u: goto label_3a0d08;
        case 0x3a0d0cu: goto label_3a0d0c;
        case 0x3a0d10u: goto label_3a0d10;
        case 0x3a0d14u: goto label_3a0d14;
        case 0x3a0d18u: goto label_3a0d18;
        case 0x3a0d1cu: goto label_3a0d1c;
        case 0x3a0d20u: goto label_3a0d20;
        case 0x3a0d24u: goto label_3a0d24;
        case 0x3a0d28u: goto label_3a0d28;
        case 0x3a0d2cu: goto label_3a0d2c;
        case 0x3a0d30u: goto label_3a0d30;
        case 0x3a0d34u: goto label_3a0d34;
        case 0x3a0d38u: goto label_3a0d38;
        case 0x3a0d3cu: goto label_3a0d3c;
        case 0x3a0d40u: goto label_3a0d40;
        case 0x3a0d44u: goto label_3a0d44;
        case 0x3a0d48u: goto label_3a0d48;
        case 0x3a0d4cu: goto label_3a0d4c;
        case 0x3a0d50u: goto label_3a0d50;
        case 0x3a0d54u: goto label_3a0d54;
        case 0x3a0d58u: goto label_3a0d58;
        case 0x3a0d5cu: goto label_3a0d5c;
        case 0x3a0d60u: goto label_3a0d60;
        case 0x3a0d64u: goto label_3a0d64;
        case 0x3a0d68u: goto label_3a0d68;
        case 0x3a0d6cu: goto label_3a0d6c;
        case 0x3a0d70u: goto label_3a0d70;
        case 0x3a0d74u: goto label_3a0d74;
        case 0x3a0d78u: goto label_3a0d78;
        case 0x3a0d7cu: goto label_3a0d7c;
        case 0x3a0d80u: goto label_3a0d80;
        case 0x3a0d84u: goto label_3a0d84;
        case 0x3a0d88u: goto label_3a0d88;
        case 0x3a0d8cu: goto label_3a0d8c;
        case 0x3a0d90u: goto label_3a0d90;
        case 0x3a0d94u: goto label_3a0d94;
        case 0x3a0d98u: goto label_3a0d98;
        case 0x3a0d9cu: goto label_3a0d9c;
        case 0x3a0da0u: goto label_3a0da0;
        case 0x3a0da4u: goto label_3a0da4;
        case 0x3a0da8u: goto label_3a0da8;
        case 0x3a0dacu: goto label_3a0dac;
        case 0x3a0db0u: goto label_3a0db0;
        case 0x3a0db4u: goto label_3a0db4;
        case 0x3a0db8u: goto label_3a0db8;
        case 0x3a0dbcu: goto label_3a0dbc;
        case 0x3a0dc0u: goto label_3a0dc0;
        case 0x3a0dc4u: goto label_3a0dc4;
        case 0x3a0dc8u: goto label_3a0dc8;
        case 0x3a0dccu: goto label_3a0dcc;
        case 0x3a0dd0u: goto label_3a0dd0;
        case 0x3a0dd4u: goto label_3a0dd4;
        case 0x3a0dd8u: goto label_3a0dd8;
        case 0x3a0ddcu: goto label_3a0ddc;
        case 0x3a0de0u: goto label_3a0de0;
        case 0x3a0de4u: goto label_3a0de4;
        case 0x3a0de8u: goto label_3a0de8;
        case 0x3a0decu: goto label_3a0dec;
        case 0x3a0df0u: goto label_3a0df0;
        case 0x3a0df4u: goto label_3a0df4;
        case 0x3a0df8u: goto label_3a0df8;
        case 0x3a0dfcu: goto label_3a0dfc;
        case 0x3a0e00u: goto label_3a0e00;
        case 0x3a0e04u: goto label_3a0e04;
        case 0x3a0e08u: goto label_3a0e08;
        case 0x3a0e0cu: goto label_3a0e0c;
        case 0x3a0e10u: goto label_3a0e10;
        case 0x3a0e14u: goto label_3a0e14;
        case 0x3a0e18u: goto label_3a0e18;
        case 0x3a0e1cu: goto label_3a0e1c;
        case 0x3a0e20u: goto label_3a0e20;
        case 0x3a0e24u: goto label_3a0e24;
        case 0x3a0e28u: goto label_3a0e28;
        case 0x3a0e2cu: goto label_3a0e2c;
        case 0x3a0e30u: goto label_3a0e30;
        case 0x3a0e34u: goto label_3a0e34;
        case 0x3a0e38u: goto label_3a0e38;
        case 0x3a0e3cu: goto label_3a0e3c;
        case 0x3a0e40u: goto label_3a0e40;
        case 0x3a0e44u: goto label_3a0e44;
        case 0x3a0e48u: goto label_3a0e48;
        case 0x3a0e4cu: goto label_3a0e4c;
        case 0x3a0e50u: goto label_3a0e50;
        case 0x3a0e54u: goto label_3a0e54;
        case 0x3a0e58u: goto label_3a0e58;
        case 0x3a0e5cu: goto label_3a0e5c;
        case 0x3a0e60u: goto label_3a0e60;
        case 0x3a0e64u: goto label_3a0e64;
        case 0x3a0e68u: goto label_3a0e68;
        case 0x3a0e6cu: goto label_3a0e6c;
        case 0x3a0e70u: goto label_3a0e70;
        case 0x3a0e74u: goto label_3a0e74;
        case 0x3a0e78u: goto label_3a0e78;
        case 0x3a0e7cu: goto label_3a0e7c;
        case 0x3a0e80u: goto label_3a0e80;
        case 0x3a0e84u: goto label_3a0e84;
        case 0x3a0e88u: goto label_3a0e88;
        case 0x3a0e8cu: goto label_3a0e8c;
        case 0x3a0e90u: goto label_3a0e90;
        case 0x3a0e94u: goto label_3a0e94;
        case 0x3a0e98u: goto label_3a0e98;
        case 0x3a0e9cu: goto label_3a0e9c;
        case 0x3a0ea0u: goto label_3a0ea0;
        case 0x3a0ea4u: goto label_3a0ea4;
        case 0x3a0ea8u: goto label_3a0ea8;
        case 0x3a0eacu: goto label_3a0eac;
        case 0x3a0eb0u: goto label_3a0eb0;
        case 0x3a0eb4u: goto label_3a0eb4;
        case 0x3a0eb8u: goto label_3a0eb8;
        case 0x3a0ebcu: goto label_3a0ebc;
        case 0x3a0ec0u: goto label_3a0ec0;
        case 0x3a0ec4u: goto label_3a0ec4;
        case 0x3a0ec8u: goto label_3a0ec8;
        case 0x3a0eccu: goto label_3a0ecc;
        case 0x3a0ed0u: goto label_3a0ed0;
        case 0x3a0ed4u: goto label_3a0ed4;
        case 0x3a0ed8u: goto label_3a0ed8;
        case 0x3a0edcu: goto label_3a0edc;
        case 0x3a0ee0u: goto label_3a0ee0;
        case 0x3a0ee4u: goto label_3a0ee4;
        case 0x3a0ee8u: goto label_3a0ee8;
        case 0x3a0eecu: goto label_3a0eec;
        case 0x3a0ef0u: goto label_3a0ef0;
        case 0x3a0ef4u: goto label_3a0ef4;
        case 0x3a0ef8u: goto label_3a0ef8;
        case 0x3a0efcu: goto label_3a0efc;
        case 0x3a0f00u: goto label_3a0f00;
        case 0x3a0f04u: goto label_3a0f04;
        case 0x3a0f08u: goto label_3a0f08;
        case 0x3a0f0cu: goto label_3a0f0c;
        case 0x3a0f10u: goto label_3a0f10;
        case 0x3a0f14u: goto label_3a0f14;
        case 0x3a0f18u: goto label_3a0f18;
        case 0x3a0f1cu: goto label_3a0f1c;
        case 0x3a0f20u: goto label_3a0f20;
        case 0x3a0f24u: goto label_3a0f24;
        case 0x3a0f28u: goto label_3a0f28;
        case 0x3a0f2cu: goto label_3a0f2c;
        case 0x3a0f30u: goto label_3a0f30;
        case 0x3a0f34u: goto label_3a0f34;
        case 0x3a0f38u: goto label_3a0f38;
        case 0x3a0f3cu: goto label_3a0f3c;
        case 0x3a0f40u: goto label_3a0f40;
        case 0x3a0f44u: goto label_3a0f44;
        case 0x3a0f48u: goto label_3a0f48;
        case 0x3a0f4cu: goto label_3a0f4c;
        case 0x3a0f50u: goto label_3a0f50;
        case 0x3a0f54u: goto label_3a0f54;
        case 0x3a0f58u: goto label_3a0f58;
        case 0x3a0f5cu: goto label_3a0f5c;
        case 0x3a0f60u: goto label_3a0f60;
        case 0x3a0f64u: goto label_3a0f64;
        case 0x3a0f68u: goto label_3a0f68;
        case 0x3a0f6cu: goto label_3a0f6c;
        case 0x3a0f70u: goto label_3a0f70;
        case 0x3a0f74u: goto label_3a0f74;
        case 0x3a0f78u: goto label_3a0f78;
        case 0x3a0f7cu: goto label_3a0f7c;
        case 0x3a0f80u: goto label_3a0f80;
        case 0x3a0f84u: goto label_3a0f84;
        case 0x3a0f88u: goto label_3a0f88;
        case 0x3a0f8cu: goto label_3a0f8c;
        case 0x3a0f90u: goto label_3a0f90;
        case 0x3a0f94u: goto label_3a0f94;
        case 0x3a0f98u: goto label_3a0f98;
        case 0x3a0f9cu: goto label_3a0f9c;
        case 0x3a0fa0u: goto label_3a0fa0;
        case 0x3a0fa4u: goto label_3a0fa4;
        case 0x3a0fa8u: goto label_3a0fa8;
        case 0x3a0facu: goto label_3a0fac;
        case 0x3a0fb0u: goto label_3a0fb0;
        case 0x3a0fb4u: goto label_3a0fb4;
        case 0x3a0fb8u: goto label_3a0fb8;
        case 0x3a0fbcu: goto label_3a0fbc;
        case 0x3a0fc0u: goto label_3a0fc0;
        case 0x3a0fc4u: goto label_3a0fc4;
        case 0x3a0fc8u: goto label_3a0fc8;
        case 0x3a0fccu: goto label_3a0fcc;
        case 0x3a0fd0u: goto label_3a0fd0;
        case 0x3a0fd4u: goto label_3a0fd4;
        case 0x3a0fd8u: goto label_3a0fd8;
        case 0x3a0fdcu: goto label_3a0fdc;
        case 0x3a0fe0u: goto label_3a0fe0;
        case 0x3a0fe4u: goto label_3a0fe4;
        case 0x3a0fe8u: goto label_3a0fe8;
        case 0x3a0fecu: goto label_3a0fec;
        case 0x3a0ff0u: goto label_3a0ff0;
        case 0x3a0ff4u: goto label_3a0ff4;
        case 0x3a0ff8u: goto label_3a0ff8;
        case 0x3a0ffcu: goto label_3a0ffc;
        case 0x3a1000u: goto label_3a1000;
        case 0x3a1004u: goto label_3a1004;
        case 0x3a1008u: goto label_3a1008;
        case 0x3a100cu: goto label_3a100c;
        case 0x3a1010u: goto label_3a1010;
        case 0x3a1014u: goto label_3a1014;
        case 0x3a1018u: goto label_3a1018;
        case 0x3a101cu: goto label_3a101c;
        case 0x3a1020u: goto label_3a1020;
        case 0x3a1024u: goto label_3a1024;
        case 0x3a1028u: goto label_3a1028;
        case 0x3a102cu: goto label_3a102c;
        case 0x3a1030u: goto label_3a1030;
        case 0x3a1034u: goto label_3a1034;
        case 0x3a1038u: goto label_3a1038;
        case 0x3a103cu: goto label_3a103c;
        case 0x3a1040u: goto label_3a1040;
        case 0x3a1044u: goto label_3a1044;
        case 0x3a1048u: goto label_3a1048;
        case 0x3a104cu: goto label_3a104c;
        case 0x3a1050u: goto label_3a1050;
        case 0x3a1054u: goto label_3a1054;
        case 0x3a1058u: goto label_3a1058;
        case 0x3a105cu: goto label_3a105c;
        case 0x3a1060u: goto label_3a1060;
        case 0x3a1064u: goto label_3a1064;
        case 0x3a1068u: goto label_3a1068;
        case 0x3a106cu: goto label_3a106c;
        case 0x3a1070u: goto label_3a1070;
        case 0x3a1074u: goto label_3a1074;
        case 0x3a1078u: goto label_3a1078;
        case 0x3a107cu: goto label_3a107c;
        case 0x3a1080u: goto label_3a1080;
        case 0x3a1084u: goto label_3a1084;
        case 0x3a1088u: goto label_3a1088;
        case 0x3a108cu: goto label_3a108c;
        case 0x3a1090u: goto label_3a1090;
        case 0x3a1094u: goto label_3a1094;
        default: break;
    }

    ctx->pc = 0x3a0900u;

label_3a0900:
    // 0x3a0900: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a0900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a0904:
    // 0x3a0904: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a0904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a0908:
    // 0x3a0908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a0908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a090c:
    // 0x3a090c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a090cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a0910:
    // 0x3a0910: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a0910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a0914:
    // 0x3a0914: 0xc0e3d18  jal         func_38F460
label_3a0918:
    if (ctx->pc == 0x3A0918u) {
        ctx->pc = 0x3A0918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0914u;
        // 0x3a0918: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A091Cu;
        goto label_3a091c;
    }
    ctx->pc = 0x3A0914u;
    SET_GPR_U32(ctx, 31, 0x3A091Cu);
    ctx->pc = 0x3A0918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0914u;
    // 0x3a0918: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A0914u, 0x3A091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A091Cu;
label_3a091c:
    // 0x3a091c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3a091cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a0920:
    // 0x3a0920: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a0924:
    if (ctx->pc == 0x3A0924u) {
        ctx->pc = 0x3A0924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0920u;
        // 0x3a0924: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0928u;
        goto label_3a0928;
    }
    ctx->pc = 0x3A0920u;
    {
        const bool branch_taken_0x3a0920 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0920u;
        // 0x3a0924: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0920) {
            ctx->pc = 0x3A093Cu;
            goto label_3a093c;
        }
    }
    ctx->pc = 0x3A0928u;
label_3a0928:
    // 0x3a0928: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a0928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a092c:
    // 0x3a092c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a092cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a0930:
    // 0x3a0930: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a0930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a0934:
    // 0x3a0934: 0x60f809  jalr        $v1
label_3a0938:
    if (ctx->pc == 0x3A0938u) {
        ctx->pc = 0x3A0938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0934u;
        // 0x3a0938: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A093Cu;
        goto label_3a093c;
    }
    ctx->pc = 0x3A0934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A093Cu);
        ctx->pc = 0x3A0938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0934u;
        // 0x3a0938: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0934u, 0x3A093Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A093Cu;
label_3a093c:
    // 0x3a093c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3a093cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_3a0940:
    // 0x3a0940: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a0940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a0944:
    // 0x3a0944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0948:
    // 0x3a0948: 0x3e00008  jr          $ra
label_3a094c:
    if (ctx->pc == 0x3A094Cu) {
        ctx->pc = 0x3A094Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0948u;
        // 0x3a094c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0950u;
        goto label_3a0950;
    }
    ctx->pc = 0x3A0948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A094Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0948u;
        // 0x3a094c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0950u;
label_3a0950:
    // 0x3a0950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0954:
    // 0x3a0954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a0954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a0958:
    // 0x3a0958: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x3a0958u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_3a095c:
    // 0x3a095c: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
label_3a0960:
    if (ctx->pc == 0x3A0960u) {
        ctx->pc = 0x3A0960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A095Cu;
        // 0x3a0960: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0964u;
        goto label_3a0964;
    }
    ctx->pc = 0x3A095Cu;
    {
        const bool branch_taken_0x3a095c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A095Cu;
        // 0x3a0960: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a095c) {
            ctx->pc = 0x3A0980u;
            goto label_3a0980;
        }
    }
    ctx->pc = 0x3A0964u;
label_3a0964:
    // 0x3a0964: 0x8ce30024  lw          $v1, 0x24($a3)
    ctx->pc = 0x3a0964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
label_3a0968:
    // 0x3a0968: 0x24e70024  addiu       $a3, $a3, 0x24
    ctx->pc = 0x3a0968u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 36));
label_3a096c:
    // 0x3a096c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3a096cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3a0970:
    // 0x3a0970: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3a0970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3a0974:
    // 0x3a0974: 0x40f809  jalr        $v0
label_3a0978:
    if (ctx->pc == 0x3A0978u) {
        ctx->pc = 0x3A0978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0974u;
        // 0x3a0978: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A097Cu;
        goto label_3a097c;
    }
    ctx->pc = 0x3A0974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A097Cu);
        ctx->pc = 0x3A0978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0974u;
        // 0x3a0978: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0974u, 0x3A097Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A097Cu;
label_3a097c:
    // 0x3a097c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a097cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0980:
    // 0x3a0980: 0x3e00008  jr          $ra
label_3a0984:
    if (ctx->pc == 0x3A0984u) {
        ctx->pc = 0x3A0984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0980u;
        // 0x3a0984: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0988u;
        goto label_3a0988;
    }
    ctx->pc = 0x3A0980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0980u;
        // 0x3a0984: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0988u;
label_3a0988:
    // 0x3a0988: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a098c:
    // 0x3a098c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a098cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a0990:
    // 0x3a0990: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x3a0990u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_3a0994:
    // 0x3a0994: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
label_3a0998:
    if (ctx->pc == 0x3A0998u) {
        ctx->pc = 0x3A0998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0994u;
        // 0x3a0998: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A099Cu;
        goto label_3a099c;
    }
    ctx->pc = 0x3A0994u;
    {
        const bool branch_taken_0x3a0994 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0994u;
        // 0x3a0998: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0994) {
            ctx->pc = 0x3A09B8u;
            goto label_3a09b8;
        }
    }
    ctx->pc = 0x3A099Cu;
label_3a099c:
    // 0x3a099c: 0x8ce30024  lw          $v1, 0x24($a3)
    ctx->pc = 0x3a099cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
label_3a09a0:
    // 0x3a09a0: 0x24e70024  addiu       $a3, $a3, 0x24
    ctx->pc = 0x3a09a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 36));
label_3a09a4:
    // 0x3a09a4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a09a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a09a8:
    // 0x3a09a8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3a09a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a09ac:
    // 0x3a09ac: 0x40f809  jalr        $v0
label_3a09b0:
    if (ctx->pc == 0x3A09B0u) {
        ctx->pc = 0x3A09B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A09ACu;
        // 0x3a09b0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A09B4u;
        goto label_3a09b4;
    }
    ctx->pc = 0x3A09ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A09B4u);
        ctx->pc = 0x3A09B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A09ACu;
        // 0x3a09b0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A09ACu, 0x3A09B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A09B4u;
label_3a09b4:
    // 0x3a09b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a09b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a09b8:
    // 0x3a09b8: 0x3e00008  jr          $ra
label_3a09bc:
    if (ctx->pc == 0x3A09BCu) {
        ctx->pc = 0x3A09BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A09B8u;
        // 0x3a09bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A09C0u;
        goto label_3a09c0;
    }
    ctx->pc = 0x3A09B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A09BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A09B8u;
        // 0x3a09bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A09B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A09C0u;
label_3a09c0:
    // 0x3a09c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a09c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a09c4:
    // 0x3a09c4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a09c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3a09c8:
    // 0x3a09c8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a09c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a09cc:
    // 0x3a09cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a09ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a09d0:
    // 0x3a09d0: 0xaf823d58  sw          $v0, 0x3D58($gp)
    ctx->pc = 0x3a09d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15704), GPR_U32(ctx, 2));
label_3a09d4:
    // 0x3a09d4: 0xc0e9538  jal         func_3A54E0
label_3a09d8:
    if (ctx->pc == 0x3A09D8u) {
        ctx->pc = 0x3A09D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A09D4u;
        // 0x3a09d8: 0x24a55350  addiu       $a1, $a1, 0x5350 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21328));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A09DCu;
        goto label_3a09dc;
    }
    ctx->pc = 0x3A09D4u;
    SET_GPR_U32(ctx, 31, 0x3A09DCu);
    ctx->pc = 0x3A09D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A09D4u;
    // 0x3a09d8: 0x24a55350  addiu       $a1, $a1, 0x5350 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A09D4u, 0x3A09DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A09DCu;
label_3a09dc:
    // 0x3a09dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a09dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a09e0:
    // 0x3a09e0: 0x3e00008  jr          $ra
label_3a09e4:
    if (ctx->pc == 0x3A09E4u) {
        ctx->pc = 0x3A09E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A09E0u;
        // 0x3a09e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A09E8u;
        goto label_3a09e8;
    }
    ctx->pc = 0x3A09E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A09E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A09E0u;
        // 0x3a09e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A09E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A09E8u;
label_3a09e8:
    // 0x3a09e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a09e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a09ec:
    // 0x3a09ec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a09ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a09f0:
    // 0x3a09f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a09f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a09f4:
    // 0x3a09f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a09f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a09f8:
    // 0x3a09f8: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_3a09fc:
    if (ctx->pc == 0x3A09FCu) {
        ctx->pc = 0x3A09FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A09F8u;
        // 0x3a09fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0A00u;
        goto label_3a0a00;
    }
    ctx->pc = 0x3A09F8u;
    {
        const bool branch_taken_0x3a09f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A09FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A09F8u;
        // 0x3a09fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a09f8) {
            ctx->pc = 0x3A0A74u;
            goto label_3a0a74;
        }
    }
    ctx->pc = 0x3A0A00u;
label_3a0a00:
    // 0x3a0a00: 0xc117170  jal         func_45C5C0
label_3a0a04:
    if (ctx->pc == 0x3A0A04u) {
        ctx->pc = 0x3A0A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0A00u;
        // 0x3a0a04: 0x8f913d58  lw          $s1, 0x3D58($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0A08u;
        goto label_3a0a08;
    }
    ctx->pc = 0x3A0A00u;
    SET_GPR_U32(ctx, 31, 0x3A0A08u);
    ctx->pc = 0x3A0A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0A00u;
    // 0x3a0a04: 0x8f913d58  lw          $s1, 0x3D58($gp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A0A00u, 0x3A0A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0A08u;
label_3a0a08:
    // 0x3a0a08: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a0a08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a0a0c:
    // 0x3a0a0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a0a0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a0a10:
    // 0x3a0a10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a0a10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a0a14:
    // 0x3a0a14: 0xc115ce6  jal         func_457398
label_3a0a18:
    if (ctx->pc == 0x3A0A18u) {
        ctx->pc = 0x3A0A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0A14u;
        // 0x3a0a18: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0A1Cu;
        goto label_3a0a1c;
    }
    ctx->pc = 0x3A0A14u;
    SET_GPR_U32(ctx, 31, 0x3A0A1Cu);
    ctx->pc = 0x3A0A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0A14u;
    // 0x3a0a18: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A0A14u, 0x3A0A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0A1Cu;
label_3a0a1c:
    // 0x3a0a1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a0a1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a0a20:
    // 0x3a0a20: 0xc0e386e  jal         func_38E1B8
label_3a0a24:
    if (ctx->pc == 0x3A0A24u) {
        ctx->pc = 0x3A0A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0A20u;
        // 0x3a0a24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0A28u;
        goto label_3a0a28;
    }
    ctx->pc = 0x3A0A20u;
    SET_GPR_U32(ctx, 31, 0x3A0A28u);
    ctx->pc = 0x3A0A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0A20u;
    // 0x3a0a24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E1B8u, 0x3A0A20u, 0x3A0A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0A28u;
label_3a0a28:
    // 0x3a0a28: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3a0a28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3a0a2c:
    // 0x3a0a2c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a0a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a0a30:
    // 0x3a0a30: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3a0a30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3a0a34:
    // 0x3a0a34: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x3a0a34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_3a0a38:
    // 0x3a0a38: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x3a0a38u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_3a0a3c:
    // 0x3a0a3c: 0x246305d0  addiu       $v1, $v1, 0x5D0
    ctx->pc = 0x3a0a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1488));
label_3a0a40:
    // 0x3a0a40: 0x24420580  addiu       $v0, $v0, 0x580
    ctx->pc = 0x3a0a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1408));
label_3a0a44:
    // 0x3a0a44: 0x24c60558  addiu       $a2, $a2, 0x558
    ctx->pc = 0x3a0a44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1368));
label_3a0a48:
    // 0x3a0a48: 0x24e70530  addiu       $a3, $a3, 0x530
    ctx->pc = 0x3a0a48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1328));
label_3a0a4c:
    // 0x3a0a4c: 0x25080620  addiu       $t0, $t0, 0x620
    ctx->pc = 0x3a0a4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1568));
label_3a0a50:
    // 0x3a0a50: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3a0a50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3a0a54:
    // 0x3a0a54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a0a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a0a58:
    // 0x3a0a58: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x3a0a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_3a0a5c:
    // 0x3a0a5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a0a5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a0a60:
    // 0x3a0a60: 0xae060020  sw          $a2, 0x20($s0)
    ctx->pc = 0x3a0a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 6));
label_3a0a64:
    // 0x3a0a64: 0xae070024  sw          $a3, 0x24($s0)
    ctx->pc = 0x3a0a64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 7));
label_3a0a68:
    // 0x3a0a68: 0xae080004  sw          $t0, 0x4($s0)
    ctx->pc = 0x3a0a68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 8));
label_3a0a6c:
    // 0x3a0a6c: 0xc0e3d10  jal         func_38F440
label_3a0a70:
    if (ctx->pc == 0x3A0A70u) {
        ctx->pc = 0x3A0A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0A6Cu;
        // 0x3a0a70: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0A74u;
        goto label_3a0a74;
    }
    ctx->pc = 0x3A0A6Cu;
    SET_GPR_U32(ctx, 31, 0x3A0A74u);
    ctx->pc = 0x3A0A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0A6Cu;
    // 0x3a0a70: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A0A6Cu, 0x3A0A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0A74u;
label_3a0a74:
    // 0x3a0a74: 0xc0e94f0  jal         func_3A53C0
label_3a0a78:
    if (ctx->pc == 0x3A0A78u) {
        ctx->pc = 0x3A0A7Cu;
        goto label_3a0a7c;
    }
    ctx->pc = 0x3A0A74u;
    SET_GPR_U32(ctx, 31, 0x3A0A7Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0A74u, 0x3A0A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0A7Cu;
label_3a0a7c:
    // 0x3a0a7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a0a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a0a80:
    // 0x3a0a80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a0a80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a0a84:
    // 0x3a0a84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0a88:
    // 0x3a0a88: 0x3e00008  jr          $ra
label_3a0a8c:
    if (ctx->pc == 0x3A0A8Cu) {
        ctx->pc = 0x3A0A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0A88u;
        // 0x3a0a8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0A90u;
        goto label_3a0a90;
    }
    ctx->pc = 0x3A0A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0A88u;
        // 0x3a0a8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0A90u;
label_3a0a90:
    // 0x3a0a90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0a94:
    // 0x3a0a94: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0a98:
    // 0x3a0a98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3a0a9c:
    if (ctx->pc == 0x3A0A9Cu) {
        ctx->pc = 0x3A0A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0A98u;
        // 0x3a0a9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0AA0u;
        goto label_3a0aa0;
    }
    ctx->pc = 0x3A0A98u;
    {
        const bool branch_taken_0x3a0a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0A98u;
        // 0x3a0a9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0a98) {
            ctx->pc = 0x3A0AA8u;
            goto label_3a0aa8;
        }
    }
    ctx->pc = 0x3A0AA0u;
label_3a0aa0:
    // 0x3a0aa0: 0xc0e8240  jal         func_3A0900
label_3a0aa4:
    if (ctx->pc == 0x3A0AA4u) {
        ctx->pc = 0x3A0AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0AA0u;
        // 0x3a0aa4: 0x8f843d58  lw          $a0, 0x3D58($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0AA8u;
        goto label_3a0aa8;
    }
    ctx->pc = 0x3A0AA0u;
    SET_GPR_U32(ctx, 31, 0x3A0AA8u);
    ctx->pc = 0x3A0AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0AA0u;
    // 0x3a0aa4: 0x8f843d58  lw          $a0, 0x3D58($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A0900u;
    goto label_3a0900;
    ctx->pc = 0x3A0AA8u;
label_3a0aa8:
    // 0x3a0aa8: 0xc0e94f0  jal         func_3A53C0
label_3a0aac:
    if (ctx->pc == 0x3A0AACu) {
        ctx->pc = 0x3A0AB0u;
        goto label_3a0ab0;
    }
    ctx->pc = 0x3A0AA8u;
    SET_GPR_U32(ctx, 31, 0x3A0AB0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0AA8u, 0x3A0AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0AB0u;
label_3a0ab0:
    // 0x3a0ab0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0ab4:
    // 0x3a0ab4: 0x3e00008  jr          $ra
label_3a0ab8:
    if (ctx->pc == 0x3A0AB8u) {
        ctx->pc = 0x3A0AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0AB4u;
        // 0x3a0ab8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0ABCu;
        goto label_3a0abc;
    }
    ctx->pc = 0x3A0AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0AB4u;
        // 0x3a0ab8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0ABCu;
label_3a0abc:
    // 0x3a0abc: 0x0  nop
    ctx->pc = 0x3a0abcu;
    // NOP
label_3a0ac0:
    // 0x3a0ac0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0ac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0ac4:
    // 0x3a0ac4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0ac8:
    // 0x3a0ac8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3a0acc:
    if (ctx->pc == 0x3A0ACCu) {
        ctx->pc = 0x3A0ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0AC8u;
        // 0x3a0acc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0AD0u;
        goto label_3a0ad0;
    }
    ctx->pc = 0x3A0AC8u;
    {
        const bool branch_taken_0x3a0ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0AC8u;
        // 0x3a0acc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0ac8) {
            ctx->pc = 0x3A0AECu;
            goto label_3a0aec;
        }
    }
    ctx->pc = 0x3A0AD0u;
label_3a0ad0:
    // 0x3a0ad0: 0x8f823d58  lw          $v0, 0x3D58($gp)
    ctx->pc = 0x3a0ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
label_3a0ad4:
    // 0x3a0ad4: 0xc0e3a12  jal         func_38E848
label_3a0ad8:
    if (ctx->pc == 0x3A0AD8u) {
        ctx->pc = 0x3A0AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0AD4u;
        // 0x3a0ad8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0ADCu;
        goto label_3a0adc;
    }
    ctx->pc = 0x3A0AD4u;
    SET_GPR_U32(ctx, 31, 0x3A0ADCu);
    ctx->pc = 0x3A0AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0AD4u;
    // 0x3a0ad8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E848u, 0x3A0AD4u, 0x3A0ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0ADCu;
label_3a0adc:
    // 0x3a0adc: 0xc0ea3e0  jal         func_3A8F80
label_3a0ae0:
    if (ctx->pc == 0x3A0AE0u) {
        ctx->pc = 0x3A0AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0ADCu;
        // 0x3a0ae0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0AE4u;
        goto label_3a0ae4;
    }
    ctx->pc = 0x3A0ADCu;
    SET_GPR_U32(ctx, 31, 0x3A0AE4u);
    ctx->pc = 0x3A0AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0ADCu;
    // 0x3a0ae0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A8F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A8F80u, 0x3A0ADCu, 0x3A0AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0AE4u;
label_3a0ae4:
    // 0x3a0ae4: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a0ae8:
    if (ctx->pc == 0x3A0AE8u) {
        ctx->pc = 0x3A0AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0AE4u;
        // 0x3a0ae8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0AECu;
        goto label_3a0aec;
    }
    ctx->pc = 0x3A0AE4u;
    {
        const bool branch_taken_0x3a0ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0AE4u;
        // 0x3a0ae8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0ae4) {
            ctx->pc = 0x3A0AF8u;
            goto label_3a0af8;
        }
    }
    ctx->pc = 0x3A0AECu;
label_3a0aec:
    // 0x3a0aec: 0xc0e94f0  jal         func_3A53C0
label_3a0af0:
    if (ctx->pc == 0x3A0AF0u) {
        ctx->pc = 0x3A0AF4u;
        goto label_3a0af4;
    }
    ctx->pc = 0x3A0AECu;
    SET_GPR_U32(ctx, 31, 0x3A0AF4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0AECu, 0x3A0AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0AF4u;
label_3a0af4:
    // 0x3a0af4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0af8:
    // 0x3a0af8: 0x3e00008  jr          $ra
label_3a0afc:
    if (ctx->pc == 0x3A0AFCu) {
        ctx->pc = 0x3A0AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0AF8u;
        // 0x3a0afc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0B00u;
        goto label_3a0b00;
    }
    ctx->pc = 0x3A0AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0AF8u;
        // 0x3a0afc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0B00u;
label_3a0b00:
    // 0x3a0b00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a0b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a0b04:
    // 0x3a0b04: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0b08:
    // 0x3a0b08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a0b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a0b0c:
    // 0x3a0b0c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3a0b10:
    if (ctx->pc == 0x3A0B10u) {
        ctx->pc = 0x3A0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B0Cu;
        // 0x3a0b10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0B14u;
        goto label_3a0b14;
    }
    ctx->pc = 0x3A0B0Cu;
    {
        const bool branch_taken_0x3a0b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B0Cu;
        // 0x3a0b10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0b0c) {
            ctx->pc = 0x3A0B48u;
            goto label_3a0b48;
        }
    }
    ctx->pc = 0x3A0B14u;
label_3a0b14:
    // 0x3a0b14: 0xc0e94b8  jal         func_3A52E0
label_3a0b18:
    if (ctx->pc == 0x3A0B18u) {
        ctx->pc = 0x3A0B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B14u;
        // 0x3a0b18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0B1Cu;
        goto label_3a0b1c;
    }
    ctx->pc = 0x3A0B14u;
    SET_GPR_U32(ctx, 31, 0x3A0B1Cu);
    ctx->pc = 0x3A0B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0B14u;
    // 0x3a0b18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A0B14u, 0x3A0B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0B1Cu;
label_3a0b1c:
    // 0x3a0b1c: 0x8f833d58  lw          $v1, 0x3D58($gp)
    ctx->pc = 0x3a0b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
label_3a0b20:
    // 0x3a0b20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a0b20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a0b24:
    // 0x3a0b24: 0xc0e3a02  jal         func_38E808
label_3a0b28:
    if (ctx->pc == 0x3A0B28u) {
        ctx->pc = 0x3A0B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B24u;
        // 0x3a0b28: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0B2Cu;
        goto label_3a0b2c;
    }
    ctx->pc = 0x3A0B24u;
    SET_GPR_U32(ctx, 31, 0x3A0B2Cu);
    ctx->pc = 0x3A0B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0B24u;
    // 0x3a0b28: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E808u, 0x3A0B24u, 0x3A0B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0B2Cu;
label_3a0b2c:
    // 0x3a0b2c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3a0b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3a0b30:
    // 0x3a0b30: 0xc116efa  jal         func_45BBE8
label_3a0b34:
    if (ctx->pc == 0x3A0B34u) {
        ctx->pc = 0x3A0B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B30u;
        // 0x3a0b34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0B38u;
        goto label_3a0b38;
    }
    ctx->pc = 0x3A0B30u;
    SET_GPR_U32(ctx, 31, 0x3A0B38u);
    ctx->pc = 0x3A0B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0B30u;
    // 0x3a0b34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3A0B30u, 0x3A0B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0B38u;
label_3a0b38:
    // 0x3a0b38: 0xc0ea396  jal         func_3A8E58
label_3a0b3c:
    if (ctx->pc == 0x3A0B3Cu) {
        ctx->pc = 0x3A0B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B38u;
        // 0x3a0b3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0B40u;
        goto label_3a0b40;
    }
    ctx->pc = 0x3A0B38u;
    SET_GPR_U32(ctx, 31, 0x3A0B40u);
    ctx->pc = 0x3A0B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0B38u;
    // 0x3a0b3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A8E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A8E58u, 0x3A0B38u, 0x3A0B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0B40u;
label_3a0b40:
    // 0x3a0b40: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a0b44:
    if (ctx->pc == 0x3A0B44u) {
        ctx->pc = 0x3A0B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B40u;
        // 0x3a0b44: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0B48u;
        goto label_3a0b48;
    }
    ctx->pc = 0x3A0B40u;
    {
        const bool branch_taken_0x3a0b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B40u;
        // 0x3a0b44: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0b40) {
            ctx->pc = 0x3A0B54u;
            goto label_3a0b54;
        }
    }
    ctx->pc = 0x3A0B48u;
label_3a0b48:
    // 0x3a0b48: 0xc0e94f0  jal         func_3A53C0
label_3a0b4c:
    if (ctx->pc == 0x3A0B4Cu) {
        ctx->pc = 0x3A0B50u;
        goto label_3a0b50;
    }
    ctx->pc = 0x3A0B48u;
    SET_GPR_U32(ctx, 31, 0x3A0B50u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0B48u, 0x3A0B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0B50u;
label_3a0b50:
    // 0x3a0b50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a0b50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a0b54:
    // 0x3a0b54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0b58:
    // 0x3a0b58: 0x3e00008  jr          $ra
label_3a0b5c:
    if (ctx->pc == 0x3A0B5Cu) {
        ctx->pc = 0x3A0B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B58u;
        // 0x3a0b5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0B60u;
        goto label_3a0b60;
    }
    ctx->pc = 0x3A0B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B58u;
        // 0x3a0b5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0B60u;
label_3a0b60:
    // 0x3a0b60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0b64:
    // 0x3a0b64: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0b68:
    // 0x3a0b68: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3a0b6c:
    if (ctx->pc == 0x3A0B6Cu) {
        ctx->pc = 0x3A0B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B68u;
        // 0x3a0b6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0B70u;
        goto label_3a0b70;
    }
    ctx->pc = 0x3A0B68u;
    {
        const bool branch_taken_0x3a0b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B68u;
        // 0x3a0b6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0b68) {
            ctx->pc = 0x3A0B8Cu;
            goto label_3a0b8c;
        }
    }
    ctx->pc = 0x3A0B70u;
label_3a0b70:
    // 0x3a0b70: 0x8f823d58  lw          $v0, 0x3D58($gp)
    ctx->pc = 0x3a0b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
label_3a0b74:
    // 0x3a0b74: 0xc0e3a02  jal         func_38E808
label_3a0b78:
    if (ctx->pc == 0x3A0B78u) {
        ctx->pc = 0x3A0B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B74u;
        // 0x3a0b78: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0B7Cu;
        goto label_3a0b7c;
    }
    ctx->pc = 0x3A0B74u;
    SET_GPR_U32(ctx, 31, 0x3A0B7Cu);
    ctx->pc = 0x3A0B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0B74u;
    // 0x3a0b78: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E808u, 0x3A0B74u, 0x3A0B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0B7Cu;
label_3a0b7c:
    // 0x3a0b7c: 0xc0e9506  jal         func_3A5418
label_3a0b80:
    if (ctx->pc == 0x3A0B80u) {
        ctx->pc = 0x3A0B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B7Cu;
        // 0x3a0b80: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0B84u;
        goto label_3a0b84;
    }
    ctx->pc = 0x3A0B7Cu;
    SET_GPR_U32(ctx, 31, 0x3A0B84u);
    ctx->pc = 0x3A0B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0B7Cu;
    // 0x3a0b80: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A0B7Cu, 0x3A0B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0B84u;
label_3a0b84:
    // 0x3a0b84: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a0b88:
    if (ctx->pc == 0x3A0B88u) {
        ctx->pc = 0x3A0B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B84u;
        // 0x3a0b88: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0B8Cu;
        goto label_3a0b8c;
    }
    ctx->pc = 0x3A0B84u;
    {
        const bool branch_taken_0x3a0b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B84u;
        // 0x3a0b88: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0b84) {
            ctx->pc = 0x3A0B98u;
            goto label_3a0b98;
        }
    }
    ctx->pc = 0x3A0B8Cu;
label_3a0b8c:
    // 0x3a0b8c: 0xc0e94f0  jal         func_3A53C0
label_3a0b90:
    if (ctx->pc == 0x3A0B90u) {
        ctx->pc = 0x3A0B94u;
        goto label_3a0b94;
    }
    ctx->pc = 0x3A0B8Cu;
    SET_GPR_U32(ctx, 31, 0x3A0B94u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0B8Cu, 0x3A0B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0B94u;
label_3a0b94:
    // 0x3a0b94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0b98:
    // 0x3a0b98: 0x3e00008  jr          $ra
label_3a0b9c:
    if (ctx->pc == 0x3A0B9Cu) {
        ctx->pc = 0x3A0B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B98u;
        // 0x3a0b9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0BA0u;
        goto label_3a0ba0;
    }
    ctx->pc = 0x3A0B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0B98u;
        // 0x3a0b9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0BA0u;
label_3a0ba0:
    // 0x3a0ba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0ba4:
    // 0x3a0ba4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0ba8:
    // 0x3a0ba8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a0bac:
    if (ctx->pc == 0x3A0BACu) {
        ctx->pc = 0x3A0BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0BA8u;
        // 0x3a0bac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0BB0u;
        goto label_3a0bb0;
    }
    ctx->pc = 0x3A0BA8u;
    {
        const bool branch_taken_0x3a0ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0BA8u;
        // 0x3a0bac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0ba8) {
            ctx->pc = 0x3A0BBCu;
            goto label_3a0bbc;
        }
    }
    ctx->pc = 0x3A0BB0u;
label_3a0bb0:
    // 0x3a0bb0: 0x8f823d58  lw          $v0, 0x3D58($gp)
    ctx->pc = 0x3a0bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
label_3a0bb4:
    // 0x3a0bb4: 0xc0e3a14  jal         func_38E850
label_3a0bb8:
    if (ctx->pc == 0x3A0BB8u) {
        ctx->pc = 0x3A0BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0BB4u;
        // 0x3a0bb8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0BBCu;
        goto label_3a0bbc;
    }
    ctx->pc = 0x3A0BB4u;
    SET_GPR_U32(ctx, 31, 0x3A0BBCu);
    ctx->pc = 0x3A0BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0BB4u;
    // 0x3a0bb8: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E850u, 0x3A0BB4u, 0x3A0BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0BBCu;
label_3a0bbc:
    // 0x3a0bbc: 0xc0e94f0  jal         func_3A53C0
label_3a0bc0:
    if (ctx->pc == 0x3A0BC0u) {
        ctx->pc = 0x3A0BC4u;
        goto label_3a0bc4;
    }
    ctx->pc = 0x3A0BBCu;
    SET_GPR_U32(ctx, 31, 0x3A0BC4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0BBCu, 0x3A0BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0BC4u;
label_3a0bc4:
    // 0x3a0bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0bc8:
    // 0x3a0bc8: 0x3e00008  jr          $ra
label_3a0bcc:
    if (ctx->pc == 0x3A0BCCu) {
        ctx->pc = 0x3A0BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0BC8u;
        // 0x3a0bcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0BD0u;
        goto label_3a0bd0;
    }
    ctx->pc = 0x3A0BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0BC8u;
        // 0x3a0bcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0BD0u;
label_3a0bd0:
    // 0x3a0bd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0bd4:
    // 0x3a0bd4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0bd8:
    // 0x3a0bd8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a0bdc:
    if (ctx->pc == 0x3A0BDCu) {
        ctx->pc = 0x3A0BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0BD8u;
        // 0x3a0bdc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0BE0u;
        goto label_3a0be0;
    }
    ctx->pc = 0x3A0BD8u;
    {
        const bool branch_taken_0x3a0bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A0BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0BD8u;
        // 0x3a0bdc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0bd8) {
            ctx->pc = 0x3A0BF0u;
            goto label_3a0bf0;
        }
    }
    ctx->pc = 0x3A0BE0u;
label_3a0be0:
    // 0x3a0be0: 0xc0e94f0  jal         func_3A53C0
label_3a0be4:
    if (ctx->pc == 0x3A0BE4u) {
        ctx->pc = 0x3A0BE8u;
        goto label_3a0be8;
    }
    ctx->pc = 0x3A0BE0u;
    SET_GPR_U32(ctx, 31, 0x3A0BE8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0BE0u, 0x3A0BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0BE8u;
label_3a0be8:
    // 0x3a0be8: 0x1000000b  b           . + 4 + (0xB << 2)
label_3a0bec:
    if (ctx->pc == 0x3A0BECu) {
        ctx->pc = 0x3A0BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0BE8u;
        // 0x3a0bec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0BF0u;
        goto label_3a0bf0;
    }
    ctx->pc = 0x3A0BE8u;
    {
        const bool branch_taken_0x3a0be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0BE8u;
        // 0x3a0bec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0be8) {
            ctx->pc = 0x3A0C18u;
            goto label_3a0c18;
        }
    }
    ctx->pc = 0x3A0BF0u;
label_3a0bf0:
    // 0x3a0bf0: 0xc1171dc  jal         func_45C770
label_3a0bf4:
    if (ctx->pc == 0x3A0BF4u) {
        ctx->pc = 0x3A0BF8u;
        goto label_3a0bf8;
    }
    ctx->pc = 0x3A0BF0u;
    SET_GPR_U32(ctx, 31, 0x3A0BF8u);
    ctx->pc = 0x45C770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C770u, 0x3A0BF0u, 0x3A0BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0BF8u;
label_3a0bf8:
    // 0x3a0bf8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a0bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a0bfc:
    // 0x3a0bfc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3a0bfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3a0c00:
    // 0x3a0c00: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x3a0c00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3a0c04:
    // 0x3a0c04: 0xa0f809  jalr        $a1
label_3a0c08:
    if (ctx->pc == 0x3A0C08u) {
        ctx->pc = 0x3A0C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C04u;
        // 0x3a0c08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0C0Cu;
        goto label_3a0c0c;
    }
    ctx->pc = 0x3A0C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A0C0Cu);
        ctx->pc = 0x3A0C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C04u;
        // 0x3a0c08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0C04u, 0x3A0C0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A0C0Cu;
label_3a0c0c:
    // 0x3a0c0c: 0xc0e9506  jal         func_3A5418
label_3a0c10:
    if (ctx->pc == 0x3A0C10u) {
        ctx->pc = 0x3A0C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C0Cu;
        // 0x3a0c10: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0C14u;
        goto label_3a0c14;
    }
    ctx->pc = 0x3A0C0Cu;
    SET_GPR_U32(ctx, 31, 0x3A0C14u);
    ctx->pc = 0x3A0C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0C0Cu;
    // 0x3a0c10: 0x2202b  sltu        $a0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A0C0Cu, 0x3A0C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0C14u;
label_3a0c14:
    // 0x3a0c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0c18:
    // 0x3a0c18: 0x3e00008  jr          $ra
label_3a0c1c:
    if (ctx->pc == 0x3A0C1Cu) {
        ctx->pc = 0x3A0C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C18u;
        // 0x3a0c1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0C20u;
        goto label_3a0c20;
    }
    ctx->pc = 0x3A0C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C18u;
        // 0x3a0c1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0C20u;
label_3a0c20:
    // 0x3a0c20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a0c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a0c24:
    // 0x3a0c24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0c28:
    // 0x3a0c28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a0c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a0c2c:
    // 0x3a0c2c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3a0c30:
    if (ctx->pc == 0x3A0C30u) {
        ctx->pc = 0x3A0C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C2Cu;
        // 0x3a0c30: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0C34u;
        goto label_3a0c34;
    }
    ctx->pc = 0x3A0C2Cu;
    {
        const bool branch_taken_0x3a0c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C2Cu;
        // 0x3a0c30: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0c2c) {
            ctx->pc = 0x3A0C5Cu;
            goto label_3a0c5c;
        }
    }
    ctx->pc = 0x3A0C34u;
label_3a0c34:
    // 0x3a0c34: 0xc0e94c8  jal         func_3A5320
label_3a0c38:
    if (ctx->pc == 0x3A0C38u) {
        ctx->pc = 0x3A0C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C34u;
        // 0x3a0c38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0C3Cu;
        goto label_3a0c3c;
    }
    ctx->pc = 0x3A0C34u;
    SET_GPR_U32(ctx, 31, 0x3A0C3Cu);
    ctx->pc = 0x3A0C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0C34u;
    // 0x3a0c38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3A0C34u, 0x3A0C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0C3Cu;
label_3a0c3c:
    // 0x3a0c3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a0c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a0c40:
    // 0x3a0c40: 0xc0e94c8  jal         func_3A5320
label_3a0c44:
    if (ctx->pc == 0x3A0C44u) {
        ctx->pc = 0x3A0C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C40u;
        // 0x3a0c44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0C48u;
        goto label_3a0c48;
    }
    ctx->pc = 0x3A0C40u;
    SET_GPR_U32(ctx, 31, 0x3A0C48u);
    ctx->pc = 0x3A0C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0C40u;
    // 0x3a0c44: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3A0C40u, 0x3A0C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0C48u;
label_3a0c48:
    // 0x3a0c48: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a0c48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a0c4c:
    // 0x3a0c4c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a0c4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a0c50:
    // 0x3a0c50: 0x8f823d58  lw          $v0, 0x3D58($gp)
    ctx->pc = 0x3a0c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
label_3a0c54:
    // 0x3a0c54: 0xc0e3a24  jal         func_38E890
label_3a0c58:
    if (ctx->pc == 0x3A0C58u) {
        ctx->pc = 0x3A0C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C54u;
        // 0x3a0c58: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0C5Cu;
        goto label_3a0c5c;
    }
    ctx->pc = 0x3A0C54u;
    SET_GPR_U32(ctx, 31, 0x3A0C5Cu);
    ctx->pc = 0x3A0C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0C54u;
    // 0x3a0c58: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E890u, 0x3A0C54u, 0x3A0C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0C5Cu;
label_3a0c5c:
    // 0x3a0c5c: 0xc0e94f0  jal         func_3A53C0
label_3a0c60:
    if (ctx->pc == 0x3A0C60u) {
        ctx->pc = 0x3A0C64u;
        goto label_3a0c64;
    }
    ctx->pc = 0x3A0C5Cu;
    SET_GPR_U32(ctx, 31, 0x3A0C64u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0C5Cu, 0x3A0C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0C64u;
label_3a0c64:
    // 0x3a0c64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a0c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a0c68:
    // 0x3a0c68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0c6c:
    // 0x3a0c6c: 0x3e00008  jr          $ra
label_3a0c70:
    if (ctx->pc == 0x3A0C70u) {
        ctx->pc = 0x3A0C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C6Cu;
        // 0x3a0c70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0C74u;
        goto label_3a0c74;
    }
    ctx->pc = 0x3A0C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C6Cu;
        // 0x3a0c70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0C74u;
label_3a0c74:
    // 0x3a0c74: 0x0  nop
    ctx->pc = 0x3a0c74u;
    // NOP
label_3a0c78:
    // 0x3a0c78: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3a0c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3a0c7c:
    // 0x3a0c7c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0c80:
    // 0x3a0c80: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_3a0c84:
    if (ctx->pc == 0x3A0C84u) {
        ctx->pc = 0x3A0C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C80u;
        // 0x3a0c84: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0C88u;
        goto label_3a0c88;
    }
    ctx->pc = 0x3A0C80u;
    {
        const bool branch_taken_0x3a0c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C80u;
        // 0x3a0c84: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0c80) {
            ctx->pc = 0x3A0CB4u;
            goto label_3a0cb4;
        }
    }
    ctx->pc = 0x3A0C88u;
label_3a0c88:
    // 0x3a0c88: 0x8f823d58  lw          $v0, 0x3D58($gp)
    ctx->pc = 0x3a0c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
label_3a0c8c:
    // 0x3a0c8c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x3a0c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3a0c90:
    // 0x3a0c90: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x3a0c90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_3a0c94:
    // 0x3a0c94: 0xc0e3a6a  jal         func_38E9A8
label_3a0c98:
    if (ctx->pc == 0x3A0C98u) {
        ctx->pc = 0x3A0C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C94u;
        // 0x3a0c98: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0C9Cu;
        goto label_3a0c9c;
    }
    ctx->pc = 0x3A0C94u;
    SET_GPR_U32(ctx, 31, 0x3A0C9Cu);
    ctx->pc = 0x3A0C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0C94u;
    // 0x3a0c98: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E9A8u, 0x3A0C94u, 0x3A0C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0C9Cu;
label_3a0c9c:
    // 0x3a0c9c: 0xc0e9520  jal         func_3A5480
label_3a0ca0:
    if (ctx->pc == 0x3A0CA0u) {
        ctx->pc = 0x3A0CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0C9Cu;
        // 0x3a0ca0: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0CA4u;
        goto label_3a0ca4;
    }
    ctx->pc = 0x3A0C9Cu;
    SET_GPR_U32(ctx, 31, 0x3A0CA4u);
    ctx->pc = 0x3A0CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0C9Cu;
    // 0x3a0ca0: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A0C9Cu, 0x3A0CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0CA4u;
label_3a0ca4:
    // 0x3a0ca4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a0ca4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a0ca8:
    // 0x3a0ca8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x3a0ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_3a0cac:
    // 0x3a0cac: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a0cb0:
    if (ctx->pc == 0x3A0CB0u) {
        ctx->pc = 0x3A0CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0CACu;
        // 0x3a0cb0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0CB4u;
        goto label_3a0cb4;
    }
    ctx->pc = 0x3A0CACu;
    {
        const bool branch_taken_0x3a0cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0CACu;
        // 0x3a0cb0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0cac) {
            ctx->pc = 0x3A0CBCu;
            goto label_3a0cbc;
        }
    }
    ctx->pc = 0x3A0CB4u;
label_3a0cb4:
    // 0x3a0cb4: 0xc0e94f0  jal         func_3A53C0
label_3a0cb8:
    if (ctx->pc == 0x3A0CB8u) {
        ctx->pc = 0x3A0CBCu;
        goto label_3a0cbc;
    }
    ctx->pc = 0x3A0CB4u;
    SET_GPR_U32(ctx, 31, 0x3A0CBCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0CB4u, 0x3A0CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0CBCu;
label_3a0cbc:
    // 0x3a0cbc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3a0cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_3a0cc0:
    // 0x3a0cc0: 0x3e00008  jr          $ra
label_3a0cc4:
    if (ctx->pc == 0x3A0CC4u) {
        ctx->pc = 0x3A0CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0CC0u;
        // 0x3a0cc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0CC8u;
        goto label_3a0cc8;
    }
    ctx->pc = 0x3A0CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0CC0u;
        // 0x3a0cc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0CC8u;
label_3a0cc8:
    // 0x3a0cc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0ccc:
    // 0x3a0ccc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0cd0:
    // 0x3a0cd0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a0cd4:
    if (ctx->pc == 0x3A0CD4u) {
        ctx->pc = 0x3A0CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0CD0u;
        // 0x3a0cd4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0CD8u;
        goto label_3a0cd8;
    }
    ctx->pc = 0x3A0CD0u;
    {
        const bool branch_taken_0x3a0cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0CD0u;
        // 0x3a0cd4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0cd0) {
            ctx->pc = 0x3A0CF0u;
            goto label_3a0cf0;
        }
    }
    ctx->pc = 0x3A0CD8u;
label_3a0cd8:
    // 0x3a0cd8: 0x8f823d58  lw          $v0, 0x3D58($gp)
    ctx->pc = 0x3a0cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
label_3a0cdc:
    // 0x3a0cdc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x3a0cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3a0ce0:
    // 0x3a0ce0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3a0ce4:
    if (ctx->pc == 0x3A0CE4u) {
        ctx->pc = 0x3A0CE8u;
        goto label_3a0ce8;
    }
    ctx->pc = 0x3A0CE0u;
    {
        const bool branch_taken_0x3a0ce0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a0ce0) {
            ctx->pc = 0x3A0CF0u;
            goto label_3a0cf0;
        }
    }
    ctx->pc = 0x3A0CE8u;
label_3a0ce8:
    // 0x3a0ce8: 0xc0e3a4c  jal         func_38E930
label_3a0cec:
    if (ctx->pc == 0x3A0CECu) {
        ctx->pc = 0x3A0CF0u;
        goto label_3a0cf0;
    }
    ctx->pc = 0x3A0CE8u;
    SET_GPR_U32(ctx, 31, 0x3A0CF0u);
    ctx->pc = 0x38E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E930u, 0x3A0CE8u, 0x3A0CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0CF0u;
label_3a0cf0:
    // 0x3a0cf0: 0xc0e94f0  jal         func_3A53C0
label_3a0cf4:
    if (ctx->pc == 0x3A0CF4u) {
        ctx->pc = 0x3A0CF8u;
        goto label_3a0cf8;
    }
    ctx->pc = 0x3A0CF0u;
    SET_GPR_U32(ctx, 31, 0x3A0CF8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0CF0u, 0x3A0CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0CF8u;
label_3a0cf8:
    // 0x3a0cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0cfc:
    // 0x3a0cfc: 0x3e00008  jr          $ra
label_3a0d00:
    if (ctx->pc == 0x3A0D00u) {
        ctx->pc = 0x3A0D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0CFCu;
        // 0x3a0d00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0D04u;
        goto label_3a0d04;
    }
    ctx->pc = 0x3A0CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0CFCu;
        // 0x3a0d00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0D04u;
label_3a0d04:
    // 0x3a0d04: 0x0  nop
    ctx->pc = 0x3a0d04u;
    // NOP
label_3a0d08:
    // 0x3a0d08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0d0c:
    // 0x3a0d0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0d10:
    // 0x3a0d10: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a0d14:
    if (ctx->pc == 0x3A0D14u) {
        ctx->pc = 0x3A0D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D10u;
        // 0x3a0d14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0D18u;
        goto label_3a0d18;
    }
    ctx->pc = 0x3A0D10u;
    {
        const bool branch_taken_0x3a0d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D10u;
        // 0x3a0d14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0d10) {
            ctx->pc = 0x3A0D24u;
            goto label_3a0d24;
        }
    }
    ctx->pc = 0x3A0D18u;
label_3a0d18:
    // 0x3a0d18: 0x8f823d58  lw          $v0, 0x3D58($gp)
    ctx->pc = 0x3a0d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
label_3a0d1c:
    // 0x3a0d1c: 0xc0e3a3c  jal         func_38E8F0
label_3a0d20:
    if (ctx->pc == 0x3A0D20u) {
        ctx->pc = 0x3A0D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D1Cu;
        // 0x3a0d20: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0D24u;
        goto label_3a0d24;
    }
    ctx->pc = 0x3A0D1Cu;
    SET_GPR_U32(ctx, 31, 0x3A0D24u);
    ctx->pc = 0x3A0D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0D1Cu;
    // 0x3a0d20: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E8F0u, 0x3A0D1Cu, 0x3A0D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0D24u;
label_3a0d24:
    // 0x3a0d24: 0xc0e94f0  jal         func_3A53C0
label_3a0d28:
    if (ctx->pc == 0x3A0D28u) {
        ctx->pc = 0x3A0D2Cu;
        goto label_3a0d2c;
    }
    ctx->pc = 0x3A0D24u;
    SET_GPR_U32(ctx, 31, 0x3A0D2Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0D24u, 0x3A0D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0D2Cu;
label_3a0d2c:
    // 0x3a0d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0d30:
    // 0x3a0d30: 0x3e00008  jr          $ra
label_3a0d34:
    if (ctx->pc == 0x3A0D34u) {
        ctx->pc = 0x3A0D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D30u;
        // 0x3a0d34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0D38u;
        goto label_3a0d38;
    }
    ctx->pc = 0x3A0D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D30u;
        // 0x3a0d34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0D38u;
label_3a0d38:
    // 0x3a0d38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0d3c:
    // 0x3a0d3c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0d40:
    // 0x3a0d40: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a0d44:
    if (ctx->pc == 0x3A0D44u) {
        ctx->pc = 0x3A0D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D40u;
        // 0x3a0d44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0D48u;
        goto label_3a0d48;
    }
    ctx->pc = 0x3A0D40u;
    {
        const bool branch_taken_0x3a0d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D40u;
        // 0x3a0d44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0d40) {
            ctx->pc = 0x3A0D54u;
            goto label_3a0d54;
        }
    }
    ctx->pc = 0x3A0D48u;
label_3a0d48:
    // 0x3a0d48: 0x8f823d58  lw          $v0, 0x3D58($gp)
    ctx->pc = 0x3a0d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
label_3a0d4c:
    // 0x3a0d4c: 0xc0e3a82  jal         func_38EA08
label_3a0d50:
    if (ctx->pc == 0x3A0D50u) {
        ctx->pc = 0x3A0D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D4Cu;
        // 0x3a0d50: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0D54u;
        goto label_3a0d54;
    }
    ctx->pc = 0x3A0D4Cu;
    SET_GPR_U32(ctx, 31, 0x3A0D54u);
    ctx->pc = 0x3A0D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0D4Cu;
    // 0x3a0d50: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EA08u, 0x3A0D4Cu, 0x3A0D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0D54u;
label_3a0d54:
    // 0x3a0d54: 0xc0e94f0  jal         func_3A53C0
label_3a0d58:
    if (ctx->pc == 0x3A0D58u) {
        ctx->pc = 0x3A0D5Cu;
        goto label_3a0d5c;
    }
    ctx->pc = 0x3A0D54u;
    SET_GPR_U32(ctx, 31, 0x3A0D5Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0D54u, 0x3A0D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0D5Cu;
label_3a0d5c:
    // 0x3a0d5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0d60:
    // 0x3a0d60: 0x3e00008  jr          $ra
label_3a0d64:
    if (ctx->pc == 0x3A0D64u) {
        ctx->pc = 0x3A0D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D60u;
        // 0x3a0d64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0D68u;
        goto label_3a0d68;
    }
    ctx->pc = 0x3A0D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D60u;
        // 0x3a0d64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0D68u;
label_3a0d68:
    // 0x3a0d68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a0d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a0d6c:
    // 0x3a0d6c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0d70:
    // 0x3a0d70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a0d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a0d74:
    // 0x3a0d74: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_3a0d78:
    if (ctx->pc == 0x3A0D78u) {
        ctx->pc = 0x3A0D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D74u;
        // 0x3a0d78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0D7Cu;
        goto label_3a0d7c;
    }
    ctx->pc = 0x3A0D74u;
    {
        const bool branch_taken_0x3a0d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D74u;
        // 0x3a0d78: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0d74) {
            ctx->pc = 0x3A0DC8u;
            goto label_3a0dc8;
        }
    }
    ctx->pc = 0x3A0D7Cu;
label_3a0d7c:
    // 0x3a0d7c: 0xc0e94b8  jal         func_3A52E0
label_3a0d80:
    if (ctx->pc == 0x3A0D80u) {
        ctx->pc = 0x3A0D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D7Cu;
        // 0x3a0d80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0D84u;
        goto label_3a0d84;
    }
    ctx->pc = 0x3A0D7Cu;
    SET_GPR_U32(ctx, 31, 0x3A0D84u);
    ctx->pc = 0x3A0D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0D7Cu;
    // 0x3a0d80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A0D7Cu, 0x3A0D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0D84u;
label_3a0d84:
    // 0x3a0d84: 0x8f833d58  lw          $v1, 0x3D58($gp)
    ctx->pc = 0x3a0d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
label_3a0d88:
    // 0x3a0d88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a0d88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a0d8c:
    // 0x3a0d8c: 0xc0e3a12  jal         func_38E848
label_3a0d90:
    if (ctx->pc == 0x3A0D90u) {
        ctx->pc = 0x3A0D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0D8Cu;
        // 0x3a0d90: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0D94u;
        goto label_3a0d94;
    }
    ctx->pc = 0x3A0D8Cu;
    SET_GPR_U32(ctx, 31, 0x3A0D94u);
    ctx->pc = 0x3A0D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0D8Cu;
    // 0x3a0d90: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E848u, 0x3A0D8Cu, 0x3A0D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0D94u;
label_3a0d94:
    // 0x3a0d94: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a0d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a0d98:
    // 0x3a0d98: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3a0d98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3a0d9c:
    // 0x3a0d9c: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3a0d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3a0da0:
    // 0x3a0da0: 0xa0f809  jalr        $a1
label_3a0da4:
    if (ctx->pc == 0x3A0DA4u) {
        ctx->pc = 0x3A0DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0DA0u;
        // 0x3a0da4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0DA8u;
        goto label_3a0da8;
    }
    ctx->pc = 0x3A0DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A0DA8u);
        ctx->pc = 0x3A0DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0DA0u;
        // 0x3a0da4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0DA0u, 0x3A0DA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A0DA8u;
label_3a0da8:
    // 0x3a0da8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a0da8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a0dac:
    // 0x3a0dac: 0xc116efa  jal         func_45BBE8
label_3a0db0:
    if (ctx->pc == 0x3A0DB0u) {
        ctx->pc = 0x3A0DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0DACu;
        // 0x3a0db0: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0DB4u;
        goto label_3a0db4;
    }
    ctx->pc = 0x3A0DACu;
    SET_GPR_U32(ctx, 31, 0x3A0DB4u);
    ctx->pc = 0x3A0DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0DACu;
    // 0x3a0db0: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3A0DACu, 0x3A0DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0DB4u;
label_3a0db4:
    // 0x3a0db4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a0db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a0db8:
    // 0x3a0db8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3a0db8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3a0dbc:
    // 0x3a0dbc: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3a0dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3a0dc0:
    // 0x3a0dc0: 0xa0f809  jalr        $a1
label_3a0dc4:
    if (ctx->pc == 0x3A0DC4u) {
        ctx->pc = 0x3A0DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0DC0u;
        // 0x3a0dc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0DC8u;
        goto label_3a0dc8;
    }
    ctx->pc = 0x3A0DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A0DC8u);
        ctx->pc = 0x3A0DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0DC0u;
        // 0x3a0dc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0DC0u, 0x3A0DC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A0DC8u;
label_3a0dc8:
    // 0x3a0dc8: 0xc0e94f0  jal         func_3A53C0
label_3a0dcc:
    if (ctx->pc == 0x3A0DCCu) {
        ctx->pc = 0x3A0DD0u;
        goto label_3a0dd0;
    }
    ctx->pc = 0x3A0DC8u;
    SET_GPR_U32(ctx, 31, 0x3A0DD0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0DC8u, 0x3A0DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0DD0u;
label_3a0dd0:
    // 0x3a0dd0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a0dd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a0dd4:
    // 0x3a0dd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0dd8:
    // 0x3a0dd8: 0x3e00008  jr          $ra
label_3a0ddc:
    if (ctx->pc == 0x3A0DDCu) {
        ctx->pc = 0x3A0DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0DD8u;
        // 0x3a0ddc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0DE0u;
        goto label_3a0de0;
    }
    ctx->pc = 0x3A0DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0DD8u;
        // 0x3a0ddc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0DE0u;
label_3a0de0:
    // 0x3a0de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0de4:
    // 0x3a0de4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0de8:
    // 0x3a0de8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_3a0dec:
    if (ctx->pc == 0x3A0DECu) {
        ctx->pc = 0x3A0DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0DE8u;
        // 0x3a0dec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0DF0u;
        goto label_3a0df0;
    }
    ctx->pc = 0x3A0DE8u;
    {
        const bool branch_taken_0x3a0de8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0DE8u;
        // 0x3a0dec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0de8) {
            ctx->pc = 0x3A0E1Cu;
            goto label_3a0e1c;
        }
    }
    ctx->pc = 0x3A0DF0u;
label_3a0df0:
    // 0x3a0df0: 0xc115ad6  jal         func_456B58
label_3a0df4:
    if (ctx->pc == 0x3A0DF4u) {
        ctx->pc = 0x3A0DF8u;
        goto label_3a0df8;
    }
    ctx->pc = 0x3A0DF0u;
    SET_GPR_U32(ctx, 31, 0x3A0DF8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A0DF0u, 0x3A0DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0DF8u;
label_3a0df8:
    // 0x3a0df8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a0df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a0dfc:
    // 0x3a0dfc: 0x84640110  lh          $a0, 0x110($v1)
    ctx->pc = 0x3a0dfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 272)));
label_3a0e00:
    // 0x3a0e00: 0x8c650114  lw          $a1, 0x114($v1)
    ctx->pc = 0x3a0e00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 276)));
label_3a0e04:
    // 0x3a0e04: 0xa0f809  jalr        $a1
label_3a0e08:
    if (ctx->pc == 0x3A0E08u) {
        ctx->pc = 0x3A0E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E04u;
        // 0x3a0e08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0E0Cu;
        goto label_3a0e0c;
    }
    ctx->pc = 0x3A0E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A0E0Cu);
        ctx->pc = 0x3A0E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E04u;
        // 0x3a0e08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0E04u, 0x3A0E0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A0E0Cu;
label_3a0e0c:
    // 0x3a0e0c: 0xc0e9516  jal         func_3A5458
label_3a0e10:
    if (ctx->pc == 0x3A0E10u) {
        ctx->pc = 0x3A0E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E0Cu;
        // 0x3a0e10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0E14u;
        goto label_3a0e14;
    }
    ctx->pc = 0x3A0E0Cu;
    SET_GPR_U32(ctx, 31, 0x3A0E14u);
    ctx->pc = 0x3A0E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0E0Cu;
    // 0x3a0e10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A0E0Cu, 0x3A0E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0E14u;
label_3a0e14:
    // 0x3a0e14: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a0e18:
    if (ctx->pc == 0x3A0E18u) {
        ctx->pc = 0x3A0E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E14u;
        // 0x3a0e18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0E1Cu;
        goto label_3a0e1c;
    }
    ctx->pc = 0x3A0E14u;
    {
        const bool branch_taken_0x3a0e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E14u;
        // 0x3a0e18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0e14) {
            ctx->pc = 0x3A0E28u;
            goto label_3a0e28;
        }
    }
    ctx->pc = 0x3A0E1Cu;
label_3a0e1c:
    // 0x3a0e1c: 0xc0e94f0  jal         func_3A53C0
label_3a0e20:
    if (ctx->pc == 0x3A0E20u) {
        ctx->pc = 0x3A0E24u;
        goto label_3a0e24;
    }
    ctx->pc = 0x3A0E1Cu;
    SET_GPR_U32(ctx, 31, 0x3A0E24u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0E1Cu, 0x3A0E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0E24u;
label_3a0e24:
    // 0x3a0e24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0e28:
    // 0x3a0e28: 0x3e00008  jr          $ra
label_3a0e2c:
    if (ctx->pc == 0x3A0E2Cu) {
        ctx->pc = 0x3A0E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E28u;
        // 0x3a0e2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0E30u;
        goto label_3a0e30;
    }
    ctx->pc = 0x3A0E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E28u;
        // 0x3a0e2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0E30u;
label_3a0e30:
    // 0x3a0e30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a0e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a0e34:
    // 0x3a0e34: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0e38:
    // 0x3a0e38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a0e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a0e3c:
    // 0x3a0e3c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3a0e40:
    if (ctx->pc == 0x3A0E40u) {
        ctx->pc = 0x3A0E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E3Cu;
        // 0x3a0e40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0E44u;
        goto label_3a0e44;
    }
    ctx->pc = 0x3A0E3Cu;
    {
        const bool branch_taken_0x3a0e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E3Cu;
        // 0x3a0e40: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0e3c) {
            ctx->pc = 0x3A0E64u;
            goto label_3a0e64;
        }
    }
    ctx->pc = 0x3A0E44u;
label_3a0e44:
    // 0x3a0e44: 0x8f903d58  lw          $s0, 0x3D58($gp)
    ctx->pc = 0x3a0e44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
label_3a0e48:
    // 0x3a0e48: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3a0e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a0e4c:
    // 0x3a0e4c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_3a0e50:
    if (ctx->pc == 0x3A0E50u) {
        ctx->pc = 0x3A0E54u;
        goto label_3a0e54;
    }
    ctx->pc = 0x3A0E4Cu;
    {
        const bool branch_taken_0x3a0e4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a0e4c) {
            ctx->pc = 0x3A0E64u;
            goto label_3a0e64;
        }
    }
    ctx->pc = 0x3A0E54u;
label_3a0e54:
    // 0x3a0e54: 0xc0e38de  jal         func_38E378
label_3a0e58:
    if (ctx->pc == 0x3A0E58u) {
        ctx->pc = 0x3A0E5Cu;
        goto label_3a0e5c;
    }
    ctx->pc = 0x3A0E54u;
    SET_GPR_U32(ctx, 31, 0x3A0E5Cu);
    ctx->pc = 0x38E378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E378u, 0x3A0E54u, 0x3A0E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0E5Cu;
label_3a0e5c:
    // 0x3a0e5c: 0xc0e3a8e  jal         func_38EA38
label_3a0e60:
    if (ctx->pc == 0x3A0E60u) {
        ctx->pc = 0x3A0E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E5Cu;
        // 0x3a0e60: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0E64u;
        goto label_3a0e64;
    }
    ctx->pc = 0x3A0E5Cu;
    SET_GPR_U32(ctx, 31, 0x3A0E64u);
    ctx->pc = 0x3A0E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0E5Cu;
    // 0x3a0e60: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EA38u, 0x3A0E5Cu, 0x3A0E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0E64u;
label_3a0e64:
    // 0x3a0e64: 0xc0e94f0  jal         func_3A53C0
label_3a0e68:
    if (ctx->pc == 0x3A0E68u) {
        ctx->pc = 0x3A0E6Cu;
        goto label_3a0e6c;
    }
    ctx->pc = 0x3A0E64u;
    SET_GPR_U32(ctx, 31, 0x3A0E6Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0E64u, 0x3A0E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0E6Cu;
label_3a0e6c:
    // 0x3a0e6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a0e6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a0e70:
    // 0x3a0e70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0e74:
    // 0x3a0e74: 0x3e00008  jr          $ra
label_3a0e78:
    if (ctx->pc == 0x3A0E78u) {
        ctx->pc = 0x3A0E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E74u;
        // 0x3a0e78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0E7Cu;
        goto label_3a0e7c;
    }
    ctx->pc = 0x3A0E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E74u;
        // 0x3a0e78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0E7Cu;
label_3a0e7c:
    // 0x3a0e7c: 0x0  nop
    ctx->pc = 0x3a0e7cu;
    // NOP
label_3a0e80:
    // 0x3a0e80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0e84:
    // 0x3a0e84: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0e88:
    // 0x3a0e88: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a0e8c:
    if (ctx->pc == 0x3A0E8Cu) {
        ctx->pc = 0x3A0E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E88u;
        // 0x3a0e8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0E90u;
        goto label_3a0e90;
    }
    ctx->pc = 0x3A0E88u;
    {
        const bool branch_taken_0x3a0e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A0E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E88u;
        // 0x3a0e8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0e88) {
            ctx->pc = 0x3A0EA0u;
            goto label_3a0ea0;
        }
    }
    ctx->pc = 0x3A0E90u;
label_3a0e90:
    // 0x3a0e90: 0xc0e94f0  jal         func_3A53C0
label_3a0e94:
    if (ctx->pc == 0x3A0E94u) {
        ctx->pc = 0x3A0E98u;
        goto label_3a0e98;
    }
    ctx->pc = 0x3A0E90u;
    SET_GPR_U32(ctx, 31, 0x3A0E98u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0E90u, 0x3A0E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0E98u;
label_3a0e98:
    // 0x3a0e98: 0x1000000a  b           . + 4 + (0xA << 2)
label_3a0e9c:
    if (ctx->pc == 0x3A0E9Cu) {
        ctx->pc = 0x3A0E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E98u;
        // 0x3a0e9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0EA0u;
        goto label_3a0ea0;
    }
    ctx->pc = 0x3A0E98u;
    {
        const bool branch_taken_0x3a0e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0E98u;
        // 0x3a0e9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0e98) {
            ctx->pc = 0x3A0EC4u;
            goto label_3a0ec4;
        }
    }
    ctx->pc = 0x3A0EA0u;
label_3a0ea0:
    // 0x3a0ea0: 0x8f823d58  lw          $v0, 0x3D58($gp)
    ctx->pc = 0x3a0ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
label_3a0ea4:
    // 0x3a0ea4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x3a0ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3a0ea8:
    // 0x3a0ea8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3a0eac:
    if (ctx->pc == 0x3A0EACu) {
        ctx->pc = 0x3A0EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0EA8u;
        // 0x3a0eac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0EB0u;
        goto label_3a0eb0;
    }
    ctx->pc = 0x3A0EA8u;
    {
        const bool branch_taken_0x3a0ea8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0EA8u;
        // 0x3a0eac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0ea8) {
            ctx->pc = 0x3A0EB8u;
            goto label_3a0eb8;
        }
    }
    ctx->pc = 0x3A0EB0u;
label_3a0eb0:
    // 0x3a0eb0: 0xc0e3af4  jal         func_38EBD0
label_3a0eb4:
    if (ctx->pc == 0x3A0EB4u) {
        ctx->pc = 0x3A0EB8u;
        goto label_3a0eb8;
    }
    ctx->pc = 0x3A0EB0u;
    SET_GPR_U32(ctx, 31, 0x3A0EB8u);
    ctx->pc = 0x38EBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EBD0u, 0x3A0EB0u, 0x3A0EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0EB8u;
label_3a0eb8:
    // 0x3a0eb8: 0xc0e9516  jal         func_3A5458
label_3a0ebc:
    if (ctx->pc == 0x3A0EBCu) {
        ctx->pc = 0x3A0EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0EB8u;
        // 0x3a0ebc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0EC0u;
        goto label_3a0ec0;
    }
    ctx->pc = 0x3A0EB8u;
    SET_GPR_U32(ctx, 31, 0x3A0EC0u);
    ctx->pc = 0x3A0EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0EB8u;
    // 0x3a0ebc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A0EB8u, 0x3A0EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0EC0u;
label_3a0ec0:
    // 0x3a0ec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0ec4:
    // 0x3a0ec4: 0x3e00008  jr          $ra
label_3a0ec8:
    if (ctx->pc == 0x3A0EC8u) {
        ctx->pc = 0x3A0EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0EC4u;
        // 0x3a0ec8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0ECCu;
        goto label_3a0ecc;
    }
    ctx->pc = 0x3A0EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0EC4u;
        // 0x3a0ec8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0ECCu;
label_3a0ecc:
    // 0x3a0ecc: 0x0  nop
    ctx->pc = 0x3a0eccu;
    // NOP
label_3a0ed0:
    // 0x3a0ed0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0ed4:
    // 0x3a0ed4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0ed8:
    // 0x3a0ed8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3a0edc:
    if (ctx->pc == 0x3A0EDCu) {
        ctx->pc = 0x3A0EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0ED8u;
        // 0x3a0edc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0EE0u;
        goto label_3a0ee0;
    }
    ctx->pc = 0x3A0ED8u;
    {
        const bool branch_taken_0x3a0ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0ED8u;
        // 0x3a0edc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0ed8) {
            ctx->pc = 0x3A0F10u;
            goto label_3a0f10;
        }
    }
    ctx->pc = 0x3A0EE0u;
label_3a0ee0:
    // 0x3a0ee0: 0xc115ad6  jal         func_456B58
label_3a0ee4:
    if (ctx->pc == 0x3A0EE4u) {
        ctx->pc = 0x3A0EE8u;
        goto label_3a0ee8;
    }
    ctx->pc = 0x3A0EE0u;
    SET_GPR_U32(ctx, 31, 0x3A0EE8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A0EE0u, 0x3A0EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0EE8u;
label_3a0ee8:
    // 0x3a0ee8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a0ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a0eec:
    // 0x3a0eec: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3a0eecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3a0ef0:
    // 0x3a0ef0: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x3a0ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3a0ef4:
    // 0x3a0ef4: 0xa0f809  jalr        $a1
label_3a0ef8:
    if (ctx->pc == 0x3A0EF8u) {
        ctx->pc = 0x3A0EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0EF4u;
        // 0x3a0ef8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0EFCu;
        goto label_3a0efc;
    }
    ctx->pc = 0x3A0EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A0EFCu);
        ctx->pc = 0x3A0EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0EF4u;
        // 0x3a0ef8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0EF4u, 0x3A0EFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A0EFCu;
label_3a0efc:
    // 0x3a0efc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a0efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a0f00:
    // 0x3a0f00: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3a0f00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3a0f04:
    // 0x3a0f04: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x3a0f04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3a0f08:
    // 0x3a0f08: 0xa0f809  jalr        $a1
label_3a0f0c:
    if (ctx->pc == 0x3A0F0Cu) {
        ctx->pc = 0x3A0F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F08u;
        // 0x3a0f0c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0F10u;
        goto label_3a0f10;
    }
    ctx->pc = 0x3A0F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A0F10u);
        ctx->pc = 0x3A0F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F08u;
        // 0x3a0f0c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0F08u, 0x3A0F10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A0F10u;
label_3a0f10:
    // 0x3a0f10: 0xc0e94f0  jal         func_3A53C0
label_3a0f14:
    if (ctx->pc == 0x3A0F14u) {
        ctx->pc = 0x3A0F18u;
        goto label_3a0f18;
    }
    ctx->pc = 0x3A0F10u;
    SET_GPR_U32(ctx, 31, 0x3A0F18u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0F10u, 0x3A0F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0F18u;
label_3a0f18:
    // 0x3a0f18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0f1c:
    // 0x3a0f1c: 0x3e00008  jr          $ra
label_3a0f20:
    if (ctx->pc == 0x3A0F20u) {
        ctx->pc = 0x3A0F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F1Cu;
        // 0x3a0f20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0F24u;
        goto label_3a0f24;
    }
    ctx->pc = 0x3A0F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F1Cu;
        // 0x3a0f20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0F24u;
label_3a0f24:
    // 0x3a0f24: 0x0  nop
    ctx->pc = 0x3a0f24u;
    // NOP
label_3a0f28:
    // 0x3a0f28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0f2c:
    // 0x3a0f2c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0f30:
    // 0x3a0f30: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3a0f34:
    if (ctx->pc == 0x3A0F34u) {
        ctx->pc = 0x3A0F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F30u;
        // 0x3a0f34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0F38u;
        goto label_3a0f38;
    }
    ctx->pc = 0x3A0F30u;
    {
        const bool branch_taken_0x3a0f30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F30u;
        // 0x3a0f34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0f30) {
            ctx->pc = 0x3A0F68u;
            goto label_3a0f68;
        }
    }
    ctx->pc = 0x3A0F38u;
label_3a0f38:
    // 0x3a0f38: 0xc115ad6  jal         func_456B58
label_3a0f3c:
    if (ctx->pc == 0x3A0F3Cu) {
        ctx->pc = 0x3A0F40u;
        goto label_3a0f40;
    }
    ctx->pc = 0x3A0F38u;
    SET_GPR_U32(ctx, 31, 0x3A0F40u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A0F38u, 0x3A0F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0F40u;
label_3a0f40:
    // 0x3a0f40: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a0f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a0f44:
    // 0x3a0f44: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3a0f44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3a0f48:
    // 0x3a0f48: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x3a0f48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3a0f4c:
    // 0x3a0f4c: 0xa0f809  jalr        $a1
label_3a0f50:
    if (ctx->pc == 0x3A0F50u) {
        ctx->pc = 0x3A0F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F4Cu;
        // 0x3a0f50: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0F54u;
        goto label_3a0f54;
    }
    ctx->pc = 0x3A0F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A0F54u);
        ctx->pc = 0x3A0F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F4Cu;
        // 0x3a0f50: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0F4Cu, 0x3A0F54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A0F54u;
label_3a0f54:
    // 0x3a0f54: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a0f54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a0f58:
    // 0x3a0f58: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3a0f58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3a0f5c:
    // 0x3a0f5c: 0x8c65004c  lw          $a1, 0x4C($v1)
    ctx->pc = 0x3a0f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_3a0f60:
    // 0x3a0f60: 0xa0f809  jalr        $a1
label_3a0f64:
    if (ctx->pc == 0x3A0F64u) {
        ctx->pc = 0x3A0F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F60u;
        // 0x3a0f64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0F68u;
        goto label_3a0f68;
    }
    ctx->pc = 0x3A0F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A0F68u);
        ctx->pc = 0x3A0F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F60u;
        // 0x3a0f64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0F60u, 0x3A0F68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A0F68u;
label_3a0f68:
    // 0x3a0f68: 0xc0e94f0  jal         func_3A53C0
label_3a0f6c:
    if (ctx->pc == 0x3A0F6Cu) {
        ctx->pc = 0x3A0F70u;
        goto label_3a0f70;
    }
    ctx->pc = 0x3A0F68u;
    SET_GPR_U32(ctx, 31, 0x3A0F70u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0F68u, 0x3A0F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0F70u;
label_3a0f70:
    // 0x3a0f70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0f74:
    // 0x3a0f74: 0x3e00008  jr          $ra
label_3a0f78:
    if (ctx->pc == 0x3A0F78u) {
        ctx->pc = 0x3A0F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F74u;
        // 0x3a0f78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0F7Cu;
        goto label_3a0f7c;
    }
    ctx->pc = 0x3A0F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F74u;
        // 0x3a0f78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0F7Cu;
label_3a0f7c:
    // 0x3a0f7c: 0x0  nop
    ctx->pc = 0x3a0f7cu;
    // NOP
label_3a0f80:
    // 0x3a0f80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0f84:
    // 0x3a0f84: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0f88:
    // 0x3a0f88: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3a0f8c:
    if (ctx->pc == 0x3A0F8Cu) {
        ctx->pc = 0x3A0F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F88u;
        // 0x3a0f8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0F90u;
        goto label_3a0f90;
    }
    ctx->pc = 0x3A0F88u;
    {
        const bool branch_taken_0x3a0f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F88u;
        // 0x3a0f8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0f88) {
            ctx->pc = 0x3A0FC0u;
            goto label_3a0fc0;
        }
    }
    ctx->pc = 0x3A0F90u;
label_3a0f90:
    // 0x3a0f90: 0xc115ad6  jal         func_456B58
label_3a0f94:
    if (ctx->pc == 0x3A0F94u) {
        ctx->pc = 0x3A0F98u;
        goto label_3a0f98;
    }
    ctx->pc = 0x3A0F90u;
    SET_GPR_U32(ctx, 31, 0x3A0F98u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A0F90u, 0x3A0F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0F98u;
label_3a0f98:
    // 0x3a0f98: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a0f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a0f9c:
    // 0x3a0f9c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3a0f9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3a0fa0:
    // 0x3a0fa0: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x3a0fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3a0fa4:
    // 0x3a0fa4: 0xa0f809  jalr        $a1
label_3a0fa8:
    if (ctx->pc == 0x3A0FA8u) {
        ctx->pc = 0x3A0FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0FA4u;
        // 0x3a0fa8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0FACu;
        goto label_3a0fac;
    }
    ctx->pc = 0x3A0FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A0FACu);
        ctx->pc = 0x3A0FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0FA4u;
        // 0x3a0fa8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0FA4u, 0x3A0FACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A0FACu;
label_3a0fac:
    // 0x3a0fac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a0facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a0fb0:
    // 0x3a0fb0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3a0fb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3a0fb4:
    // 0x3a0fb4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3a0fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3a0fb8:
    // 0x3a0fb8: 0xa0f809  jalr        $a1
label_3a0fbc:
    if (ctx->pc == 0x3A0FBCu) {
        ctx->pc = 0x3A0FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0FB8u;
        // 0x3a0fbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0FC0u;
        goto label_3a0fc0;
    }
    ctx->pc = 0x3A0FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A0FC0u);
        ctx->pc = 0x3A0FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0FB8u;
        // 0x3a0fbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0FB8u, 0x3A0FC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A0FC0u;
label_3a0fc0:
    // 0x3a0fc0: 0xc0e94f0  jal         func_3A53C0
label_3a0fc4:
    if (ctx->pc == 0x3A0FC4u) {
        ctx->pc = 0x3A0FC8u;
        goto label_3a0fc8;
    }
    ctx->pc = 0x3A0FC0u;
    SET_GPR_U32(ctx, 31, 0x3A0FC8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0FC0u, 0x3A0FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0FC8u;
label_3a0fc8:
    // 0x3a0fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0fcc:
    // 0x3a0fcc: 0x3e00008  jr          $ra
label_3a0fd0:
    if (ctx->pc == 0x3A0FD0u) {
        ctx->pc = 0x3A0FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0FCCu;
        // 0x3a0fd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0FD4u;
        goto label_3a0fd4;
    }
    ctx->pc = 0x3A0FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0FCCu;
        // 0x3a0fd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0FD4u;
label_3a0fd4:
    // 0x3a0fd4: 0x0  nop
    ctx->pc = 0x3a0fd4u;
    // NOP
label_3a0fd8:
    // 0x3a0fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0fdc:
    // 0x3a0fdc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0fe0:
    // 0x3a0fe0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3a0fe4:
    if (ctx->pc == 0x3A0FE4u) {
        ctx->pc = 0x3A0FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0FE0u;
        // 0x3a0fe4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0FE8u;
        goto label_3a0fe8;
    }
    ctx->pc = 0x3A0FE0u;
    {
        const bool branch_taken_0x3a0fe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0FE0u;
        // 0x3a0fe4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0fe0) {
            ctx->pc = 0x3A1018u;
            goto label_3a1018;
        }
    }
    ctx->pc = 0x3A0FE8u;
label_3a0fe8:
    // 0x3a0fe8: 0xc115ad6  jal         func_456B58
label_3a0fec:
    if (ctx->pc == 0x3A0FECu) {
        ctx->pc = 0x3A0FF0u;
        goto label_3a0ff0;
    }
    ctx->pc = 0x3A0FE8u;
    SET_GPR_U32(ctx, 31, 0x3A0FF0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A0FE8u, 0x3A0FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0FF0u;
label_3a0ff0:
    // 0x3a0ff0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a0ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a0ff4:
    // 0x3a0ff4: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3a0ff4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3a0ff8:
    // 0x3a0ff8: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x3a0ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3a0ffc:
    // 0x3a0ffc: 0xa0f809  jalr        $a1
label_3a1000:
    if (ctx->pc == 0x3A1000u) {
        ctx->pc = 0x3A1000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0FFCu;
        // 0x3a1000: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1004u;
        goto label_3a1004;
    }
    ctx->pc = 0x3A0FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A1004u);
        ctx->pc = 0x3A1000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0FFCu;
        // 0x3a1000: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0FFCu, 0x3A1004u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A1004u;
label_3a1004:
    // 0x3a1004: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a1004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a1008:
    // 0x3a1008: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3a1008u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3a100c:
    // 0x3a100c: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x3a100cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3a1010:
    // 0x3a1010: 0xa0f809  jalr        $a1
label_3a1014:
    if (ctx->pc == 0x3A1014u) {
        ctx->pc = 0x3A1014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1010u;
        // 0x3a1014: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1018u;
        goto label_3a1018;
    }
    ctx->pc = 0x3A1010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A1018u);
        ctx->pc = 0x3A1014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1010u;
        // 0x3a1014: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1010u, 0x3A1018u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A1018u;
label_3a1018:
    // 0x3a1018: 0xc0e94f0  jal         func_3A53C0
label_3a101c:
    if (ctx->pc == 0x3A101Cu) {
        ctx->pc = 0x3A1020u;
        goto label_3a1020;
    }
    ctx->pc = 0x3A1018u;
    SET_GPR_U32(ctx, 31, 0x3A1020u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1018u, 0x3A1020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1020u;
label_3a1020:
    // 0x3a1020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1024:
    // 0x3a1024: 0x3e00008  jr          $ra
label_3a1028:
    if (ctx->pc == 0x3A1028u) {
        ctx->pc = 0x3A1028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1024u;
        // 0x3a1028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A102Cu;
        goto label_3a102c;
    }
    ctx->pc = 0x3A1024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1024u;
        // 0x3a1028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A102Cu;
label_3a102c:
    // 0x3a102c: 0x0  nop
    ctx->pc = 0x3a102cu;
    // NOP
label_3a1030:
    // 0x3a1030: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a1030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a1034:
    // 0x3a1034: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a1038:
    // 0x3a1038: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a1038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a103c:
    // 0x3a103c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a103cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a1040:
    // 0x3a1040: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3a1044:
    if (ctx->pc == 0x3A1044u) {
        ctx->pc = 0x3A1044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1040u;
        // 0x3a1044: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1048u;
        goto label_3a1048;
    }
    ctx->pc = 0x3A1040u;
    {
        const bool branch_taken_0x3a1040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1040u;
        // 0x3a1044: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1040) {
            ctx->pc = 0x3A1078u;
            goto label_3a1078;
        }
    }
    ctx->pc = 0x3A1048u;
label_3a1048:
    // 0x3a1048: 0xc0e94b8  jal         func_3A52E0
label_3a104c:
    if (ctx->pc == 0x3A104Cu) {
        ctx->pc = 0x3A104Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1048u;
        // 0x3a104c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1050u;
        goto label_3a1050;
    }
    ctx->pc = 0x3A1048u;
    SET_GPR_U32(ctx, 31, 0x3A1050u);
    ctx->pc = 0x3A104Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1048u;
    // 0x3a104c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1048u, 0x3A1050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1050u;
label_3a1050:
    // 0x3a1050: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a1050u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1054:
    // 0x3a1054: 0xc0e94b8  jal         func_3A52E0
label_3a1058:
    if (ctx->pc == 0x3A1058u) {
        ctx->pc = 0x3A1058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1054u;
        // 0x3a1058: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A105Cu;
        goto label_3a105c;
    }
    ctx->pc = 0x3A1054u;
    SET_GPR_U32(ctx, 31, 0x3A105Cu);
    ctx->pc = 0x3A1058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1054u;
    // 0x3a1058: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1054u, 0x3A105Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A105Cu;
label_3a105c:
    // 0x3a105c: 0x8f903d58  lw          $s0, 0x3D58($gp)
    ctx->pc = 0x3a105cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15704)));
label_3a1060:
    // 0x3a1060: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a1060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a1064:
    // 0x3a1064: 0xc0ea34e  jal         func_3A8D38
label_3a1068:
    if (ctx->pc == 0x3A1068u) {
        ctx->pc = 0x3A1068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1064u;
        // 0x3a1068: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A106Cu;
        goto label_3a106c;
    }
    ctx->pc = 0x3A1064u;
    SET_GPR_U32(ctx, 31, 0x3A106Cu);
    ctx->pc = 0x3A1068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1064u;
    // 0x3a1068: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A8D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A8D38u, 0x3A1064u, 0x3A106Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A106Cu;
label_3a106c:
    // 0x3a106c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3a106cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a1070:
    // 0x3a1070: 0xc0e396a  jal         func_38E5A8
label_3a1074:
    if (ctx->pc == 0x3A1074u) {
        ctx->pc = 0x3A1074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1070u;
        // 0x3a1074: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1078u;
        goto label_3a1078;
    }
    ctx->pc = 0x3A1070u;
    SET_GPR_U32(ctx, 31, 0x3A1078u);
    ctx->pc = 0x3A1074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1070u;
    // 0x3a1074: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E5A8u, 0x3A1070u, 0x3A1078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1078u;
label_3a1078:
    // 0x3a1078: 0xc0e94f0  jal         func_3A53C0
label_3a107c:
    if (ctx->pc == 0x3A107Cu) {
        ctx->pc = 0x3A1080u;
        goto label_3a1080;
    }
    ctx->pc = 0x3A1078u;
    SET_GPR_U32(ctx, 31, 0x3A1080u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1078u, 0x3A1080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1080u;
label_3a1080:
    // 0x3a1080: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a1080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a1084:
    // 0x3a1084: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a1084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a1088:
    // 0x3a1088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a108c:
    // 0x3a108c: 0x3e00008  jr          $ra
label_3a1090:
    if (ctx->pc == 0x3A1090u) {
        ctx->pc = 0x3A1090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A108Cu;
        // 0x3a1090: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A1094u;
        goto label_3a1094;
    }
    ctx->pc = 0x3A108Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A108Cu;
        // 0x3a1090: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A108Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1094u;
label_3a1094:
    // 0x3a1094: 0x0  nop
    ctx->pc = 0x3a1094u;
    // NOP
}
