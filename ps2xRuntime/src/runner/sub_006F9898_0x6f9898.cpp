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

// Function: sub_006F9898
// Address: 0x6f9898 - 0x6fa208
void sub_006F9898_0x6f9898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F9898_0x6f9898");
#endif

    switch (ctx->pc) {
        case 0x6f9898u: goto label_6f9898;
        case 0x6f989cu: goto label_6f989c;
        case 0x6f98a0u: goto label_6f98a0;
        case 0x6f98a4u: goto label_6f98a4;
        case 0x6f98a8u: goto label_6f98a8;
        case 0x6f98acu: goto label_6f98ac;
        case 0x6f98b0u: goto label_6f98b0;
        case 0x6f98b4u: goto label_6f98b4;
        case 0x6f98b8u: goto label_6f98b8;
        case 0x6f98bcu: goto label_6f98bc;
        case 0x6f98c0u: goto label_6f98c0;
        case 0x6f98c4u: goto label_6f98c4;
        case 0x6f98c8u: goto label_6f98c8;
        case 0x6f98ccu: goto label_6f98cc;
        case 0x6f98d0u: goto label_6f98d0;
        case 0x6f98d4u: goto label_6f98d4;
        case 0x6f98d8u: goto label_6f98d8;
        case 0x6f98dcu: goto label_6f98dc;
        case 0x6f98e0u: goto label_6f98e0;
        case 0x6f98e4u: goto label_6f98e4;
        case 0x6f98e8u: goto label_6f98e8;
        case 0x6f98ecu: goto label_6f98ec;
        case 0x6f98f0u: goto label_6f98f0;
        case 0x6f98f4u: goto label_6f98f4;
        case 0x6f98f8u: goto label_6f98f8;
        case 0x6f98fcu: goto label_6f98fc;
        case 0x6f9900u: goto label_6f9900;
        case 0x6f9904u: goto label_6f9904;
        case 0x6f9908u: goto label_6f9908;
        case 0x6f990cu: goto label_6f990c;
        case 0x6f9910u: goto label_6f9910;
        case 0x6f9914u: goto label_6f9914;
        case 0x6f9918u: goto label_6f9918;
        case 0x6f991cu: goto label_6f991c;
        case 0x6f9920u: goto label_6f9920;
        case 0x6f9924u: goto label_6f9924;
        case 0x6f9928u: goto label_6f9928;
        case 0x6f992cu: goto label_6f992c;
        case 0x6f9930u: goto label_6f9930;
        case 0x6f9934u: goto label_6f9934;
        case 0x6f9938u: goto label_6f9938;
        case 0x6f993cu: goto label_6f993c;
        case 0x6f9940u: goto label_6f9940;
        case 0x6f9944u: goto label_6f9944;
        case 0x6f9948u: goto label_6f9948;
        case 0x6f994cu: goto label_6f994c;
        case 0x6f9950u: goto label_6f9950;
        case 0x6f9954u: goto label_6f9954;
        case 0x6f9958u: goto label_6f9958;
        case 0x6f995cu: goto label_6f995c;
        case 0x6f9960u: goto label_6f9960;
        case 0x6f9964u: goto label_6f9964;
        case 0x6f9968u: goto label_6f9968;
        case 0x6f996cu: goto label_6f996c;
        case 0x6f9970u: goto label_6f9970;
        case 0x6f9974u: goto label_6f9974;
        case 0x6f9978u: goto label_6f9978;
        case 0x6f997cu: goto label_6f997c;
        case 0x6f9980u: goto label_6f9980;
        case 0x6f9984u: goto label_6f9984;
        case 0x6f9988u: goto label_6f9988;
        case 0x6f998cu: goto label_6f998c;
        case 0x6f9990u: goto label_6f9990;
        case 0x6f9994u: goto label_6f9994;
        case 0x6f9998u: goto label_6f9998;
        case 0x6f999cu: goto label_6f999c;
        case 0x6f99a0u: goto label_6f99a0;
        case 0x6f99a4u: goto label_6f99a4;
        case 0x6f99a8u: goto label_6f99a8;
        case 0x6f99acu: goto label_6f99ac;
        case 0x6f99b0u: goto label_6f99b0;
        case 0x6f99b4u: goto label_6f99b4;
        case 0x6f99b8u: goto label_6f99b8;
        case 0x6f99bcu: goto label_6f99bc;
        case 0x6f99c0u: goto label_6f99c0;
        case 0x6f99c4u: goto label_6f99c4;
        case 0x6f99c8u: goto label_6f99c8;
        case 0x6f99ccu: goto label_6f99cc;
        case 0x6f99d0u: goto label_6f99d0;
        case 0x6f99d4u: goto label_6f99d4;
        case 0x6f99d8u: goto label_6f99d8;
        case 0x6f99dcu: goto label_6f99dc;
        case 0x6f99e0u: goto label_6f99e0;
        case 0x6f99e4u: goto label_6f99e4;
        case 0x6f99e8u: goto label_6f99e8;
        case 0x6f99ecu: goto label_6f99ec;
        case 0x6f99f0u: goto label_6f99f0;
        case 0x6f99f4u: goto label_6f99f4;
        case 0x6f99f8u: goto label_6f99f8;
        case 0x6f99fcu: goto label_6f99fc;
        case 0x6f9a00u: goto label_6f9a00;
        case 0x6f9a04u: goto label_6f9a04;
        case 0x6f9a08u: goto label_6f9a08;
        case 0x6f9a0cu: goto label_6f9a0c;
        case 0x6f9a10u: goto label_6f9a10;
        case 0x6f9a14u: goto label_6f9a14;
        case 0x6f9a18u: goto label_6f9a18;
        case 0x6f9a1cu: goto label_6f9a1c;
        case 0x6f9a20u: goto label_6f9a20;
        case 0x6f9a24u: goto label_6f9a24;
        case 0x6f9a28u: goto label_6f9a28;
        case 0x6f9a2cu: goto label_6f9a2c;
        case 0x6f9a30u: goto label_6f9a30;
        case 0x6f9a34u: goto label_6f9a34;
        case 0x6f9a38u: goto label_6f9a38;
        case 0x6f9a3cu: goto label_6f9a3c;
        case 0x6f9a40u: goto label_6f9a40;
        case 0x6f9a44u: goto label_6f9a44;
        case 0x6f9a48u: goto label_6f9a48;
        case 0x6f9a4cu: goto label_6f9a4c;
        case 0x6f9a50u: goto label_6f9a50;
        case 0x6f9a54u: goto label_6f9a54;
        case 0x6f9a58u: goto label_6f9a58;
        case 0x6f9a5cu: goto label_6f9a5c;
        case 0x6f9a60u: goto label_6f9a60;
        case 0x6f9a64u: goto label_6f9a64;
        case 0x6f9a68u: goto label_6f9a68;
        case 0x6f9a6cu: goto label_6f9a6c;
        case 0x6f9a70u: goto label_6f9a70;
        case 0x6f9a74u: goto label_6f9a74;
        case 0x6f9a78u: goto label_6f9a78;
        case 0x6f9a7cu: goto label_6f9a7c;
        case 0x6f9a80u: goto label_6f9a80;
        case 0x6f9a84u: goto label_6f9a84;
        case 0x6f9a88u: goto label_6f9a88;
        case 0x6f9a8cu: goto label_6f9a8c;
        case 0x6f9a90u: goto label_6f9a90;
        case 0x6f9a94u: goto label_6f9a94;
        case 0x6f9a98u: goto label_6f9a98;
        case 0x6f9a9cu: goto label_6f9a9c;
        case 0x6f9aa0u: goto label_6f9aa0;
        case 0x6f9aa4u: goto label_6f9aa4;
        case 0x6f9aa8u: goto label_6f9aa8;
        case 0x6f9aacu: goto label_6f9aac;
        case 0x6f9ab0u: goto label_6f9ab0;
        case 0x6f9ab4u: goto label_6f9ab4;
        case 0x6f9ab8u: goto label_6f9ab8;
        case 0x6f9abcu: goto label_6f9abc;
        case 0x6f9ac0u: goto label_6f9ac0;
        case 0x6f9ac4u: goto label_6f9ac4;
        case 0x6f9ac8u: goto label_6f9ac8;
        case 0x6f9accu: goto label_6f9acc;
        case 0x6f9ad0u: goto label_6f9ad0;
        case 0x6f9ad4u: goto label_6f9ad4;
        case 0x6f9ad8u: goto label_6f9ad8;
        case 0x6f9adcu: goto label_6f9adc;
        case 0x6f9ae0u: goto label_6f9ae0;
        case 0x6f9ae4u: goto label_6f9ae4;
        case 0x6f9ae8u: goto label_6f9ae8;
        case 0x6f9aecu: goto label_6f9aec;
        case 0x6f9af0u: goto label_6f9af0;
        case 0x6f9af4u: goto label_6f9af4;
        case 0x6f9af8u: goto label_6f9af8;
        case 0x6f9afcu: goto label_6f9afc;
        case 0x6f9b00u: goto label_6f9b00;
        case 0x6f9b04u: goto label_6f9b04;
        case 0x6f9b08u: goto label_6f9b08;
        case 0x6f9b0cu: goto label_6f9b0c;
        case 0x6f9b10u: goto label_6f9b10;
        case 0x6f9b14u: goto label_6f9b14;
        case 0x6f9b18u: goto label_6f9b18;
        case 0x6f9b1cu: goto label_6f9b1c;
        case 0x6f9b20u: goto label_6f9b20;
        case 0x6f9b24u: goto label_6f9b24;
        case 0x6f9b28u: goto label_6f9b28;
        case 0x6f9b2cu: goto label_6f9b2c;
        case 0x6f9b30u: goto label_6f9b30;
        case 0x6f9b34u: goto label_6f9b34;
        case 0x6f9b38u: goto label_6f9b38;
        case 0x6f9b3cu: goto label_6f9b3c;
        case 0x6f9b40u: goto label_6f9b40;
        case 0x6f9b44u: goto label_6f9b44;
        case 0x6f9b48u: goto label_6f9b48;
        case 0x6f9b4cu: goto label_6f9b4c;
        case 0x6f9b50u: goto label_6f9b50;
        case 0x6f9b54u: goto label_6f9b54;
        case 0x6f9b58u: goto label_6f9b58;
        case 0x6f9b5cu: goto label_6f9b5c;
        case 0x6f9b60u: goto label_6f9b60;
        case 0x6f9b64u: goto label_6f9b64;
        case 0x6f9b68u: goto label_6f9b68;
        case 0x6f9b6cu: goto label_6f9b6c;
        case 0x6f9b70u: goto label_6f9b70;
        case 0x6f9b74u: goto label_6f9b74;
        case 0x6f9b78u: goto label_6f9b78;
        case 0x6f9b7cu: goto label_6f9b7c;
        case 0x6f9b80u: goto label_6f9b80;
        case 0x6f9b84u: goto label_6f9b84;
        case 0x6f9b88u: goto label_6f9b88;
        case 0x6f9b8cu: goto label_6f9b8c;
        case 0x6f9b90u: goto label_6f9b90;
        case 0x6f9b94u: goto label_6f9b94;
        case 0x6f9b98u: goto label_6f9b98;
        case 0x6f9b9cu: goto label_6f9b9c;
        case 0x6f9ba0u: goto label_6f9ba0;
        case 0x6f9ba4u: goto label_6f9ba4;
        case 0x6f9ba8u: goto label_6f9ba8;
        case 0x6f9bacu: goto label_6f9bac;
        case 0x6f9bb0u: goto label_6f9bb0;
        case 0x6f9bb4u: goto label_6f9bb4;
        case 0x6f9bb8u: goto label_6f9bb8;
        case 0x6f9bbcu: goto label_6f9bbc;
        case 0x6f9bc0u: goto label_6f9bc0;
        case 0x6f9bc4u: goto label_6f9bc4;
        case 0x6f9bc8u: goto label_6f9bc8;
        case 0x6f9bccu: goto label_6f9bcc;
        case 0x6f9bd0u: goto label_6f9bd0;
        case 0x6f9bd4u: goto label_6f9bd4;
        case 0x6f9bd8u: goto label_6f9bd8;
        case 0x6f9bdcu: goto label_6f9bdc;
        case 0x6f9be0u: goto label_6f9be0;
        case 0x6f9be4u: goto label_6f9be4;
        case 0x6f9be8u: goto label_6f9be8;
        case 0x6f9becu: goto label_6f9bec;
        case 0x6f9bf0u: goto label_6f9bf0;
        case 0x6f9bf4u: goto label_6f9bf4;
        case 0x6f9bf8u: goto label_6f9bf8;
        case 0x6f9bfcu: goto label_6f9bfc;
        case 0x6f9c00u: goto label_6f9c00;
        case 0x6f9c04u: goto label_6f9c04;
        case 0x6f9c08u: goto label_6f9c08;
        case 0x6f9c0cu: goto label_6f9c0c;
        case 0x6f9c10u: goto label_6f9c10;
        case 0x6f9c14u: goto label_6f9c14;
        case 0x6f9c18u: goto label_6f9c18;
        case 0x6f9c1cu: goto label_6f9c1c;
        case 0x6f9c20u: goto label_6f9c20;
        case 0x6f9c24u: goto label_6f9c24;
        case 0x6f9c28u: goto label_6f9c28;
        case 0x6f9c2cu: goto label_6f9c2c;
        case 0x6f9c30u: goto label_6f9c30;
        case 0x6f9c34u: goto label_6f9c34;
        case 0x6f9c38u: goto label_6f9c38;
        case 0x6f9c3cu: goto label_6f9c3c;
        case 0x6f9c40u: goto label_6f9c40;
        case 0x6f9c44u: goto label_6f9c44;
        case 0x6f9c48u: goto label_6f9c48;
        case 0x6f9c4cu: goto label_6f9c4c;
        case 0x6f9c50u: goto label_6f9c50;
        case 0x6f9c54u: goto label_6f9c54;
        case 0x6f9c58u: goto label_6f9c58;
        case 0x6f9c5cu: goto label_6f9c5c;
        case 0x6f9c60u: goto label_6f9c60;
        case 0x6f9c64u: goto label_6f9c64;
        case 0x6f9c68u: goto label_6f9c68;
        case 0x6f9c6cu: goto label_6f9c6c;
        case 0x6f9c70u: goto label_6f9c70;
        case 0x6f9c74u: goto label_6f9c74;
        case 0x6f9c78u: goto label_6f9c78;
        case 0x6f9c7cu: goto label_6f9c7c;
        case 0x6f9c80u: goto label_6f9c80;
        case 0x6f9c84u: goto label_6f9c84;
        case 0x6f9c88u: goto label_6f9c88;
        case 0x6f9c8cu: goto label_6f9c8c;
        case 0x6f9c90u: goto label_6f9c90;
        case 0x6f9c94u: goto label_6f9c94;
        case 0x6f9c98u: goto label_6f9c98;
        case 0x6f9c9cu: goto label_6f9c9c;
        case 0x6f9ca0u: goto label_6f9ca0;
        case 0x6f9ca4u: goto label_6f9ca4;
        case 0x6f9ca8u: goto label_6f9ca8;
        case 0x6f9cacu: goto label_6f9cac;
        case 0x6f9cb0u: goto label_6f9cb0;
        case 0x6f9cb4u: goto label_6f9cb4;
        case 0x6f9cb8u: goto label_6f9cb8;
        case 0x6f9cbcu: goto label_6f9cbc;
        case 0x6f9cc0u: goto label_6f9cc0;
        case 0x6f9cc4u: goto label_6f9cc4;
        case 0x6f9cc8u: goto label_6f9cc8;
        case 0x6f9cccu: goto label_6f9ccc;
        case 0x6f9cd0u: goto label_6f9cd0;
        case 0x6f9cd4u: goto label_6f9cd4;
        case 0x6f9cd8u: goto label_6f9cd8;
        case 0x6f9cdcu: goto label_6f9cdc;
        case 0x6f9ce0u: goto label_6f9ce0;
        case 0x6f9ce4u: goto label_6f9ce4;
        case 0x6f9ce8u: goto label_6f9ce8;
        case 0x6f9cecu: goto label_6f9cec;
        case 0x6f9cf0u: goto label_6f9cf0;
        case 0x6f9cf4u: goto label_6f9cf4;
        case 0x6f9cf8u: goto label_6f9cf8;
        case 0x6f9cfcu: goto label_6f9cfc;
        case 0x6f9d00u: goto label_6f9d00;
        case 0x6f9d04u: goto label_6f9d04;
        case 0x6f9d08u: goto label_6f9d08;
        case 0x6f9d0cu: goto label_6f9d0c;
        case 0x6f9d10u: goto label_6f9d10;
        case 0x6f9d14u: goto label_6f9d14;
        case 0x6f9d18u: goto label_6f9d18;
        case 0x6f9d1cu: goto label_6f9d1c;
        case 0x6f9d20u: goto label_6f9d20;
        case 0x6f9d24u: goto label_6f9d24;
        case 0x6f9d28u: goto label_6f9d28;
        case 0x6f9d2cu: goto label_6f9d2c;
        case 0x6f9d30u: goto label_6f9d30;
        case 0x6f9d34u: goto label_6f9d34;
        case 0x6f9d38u: goto label_6f9d38;
        case 0x6f9d3cu: goto label_6f9d3c;
        case 0x6f9d40u: goto label_6f9d40;
        case 0x6f9d44u: goto label_6f9d44;
        case 0x6f9d48u: goto label_6f9d48;
        case 0x6f9d4cu: goto label_6f9d4c;
        case 0x6f9d50u: goto label_6f9d50;
        case 0x6f9d54u: goto label_6f9d54;
        case 0x6f9d58u: goto label_6f9d58;
        case 0x6f9d5cu: goto label_6f9d5c;
        case 0x6f9d60u: goto label_6f9d60;
        case 0x6f9d64u: goto label_6f9d64;
        case 0x6f9d68u: goto label_6f9d68;
        case 0x6f9d6cu: goto label_6f9d6c;
        case 0x6f9d70u: goto label_6f9d70;
        case 0x6f9d74u: goto label_6f9d74;
        case 0x6f9d78u: goto label_6f9d78;
        case 0x6f9d7cu: goto label_6f9d7c;
        case 0x6f9d80u: goto label_6f9d80;
        case 0x6f9d84u: goto label_6f9d84;
        case 0x6f9d88u: goto label_6f9d88;
        case 0x6f9d8cu: goto label_6f9d8c;
        case 0x6f9d90u: goto label_6f9d90;
        case 0x6f9d94u: goto label_6f9d94;
        case 0x6f9d98u: goto label_6f9d98;
        case 0x6f9d9cu: goto label_6f9d9c;
        case 0x6f9da0u: goto label_6f9da0;
        case 0x6f9da4u: goto label_6f9da4;
        case 0x6f9da8u: goto label_6f9da8;
        case 0x6f9dacu: goto label_6f9dac;
        case 0x6f9db0u: goto label_6f9db0;
        case 0x6f9db4u: goto label_6f9db4;
        case 0x6f9db8u: goto label_6f9db8;
        case 0x6f9dbcu: goto label_6f9dbc;
        case 0x6f9dc0u: goto label_6f9dc0;
        case 0x6f9dc4u: goto label_6f9dc4;
        case 0x6f9dc8u: goto label_6f9dc8;
        case 0x6f9dccu: goto label_6f9dcc;
        case 0x6f9dd0u: goto label_6f9dd0;
        case 0x6f9dd4u: goto label_6f9dd4;
        case 0x6f9dd8u: goto label_6f9dd8;
        case 0x6f9ddcu: goto label_6f9ddc;
        case 0x6f9de0u: goto label_6f9de0;
        case 0x6f9de4u: goto label_6f9de4;
        case 0x6f9de8u: goto label_6f9de8;
        case 0x6f9decu: goto label_6f9dec;
        case 0x6f9df0u: goto label_6f9df0;
        case 0x6f9df4u: goto label_6f9df4;
        case 0x6f9df8u: goto label_6f9df8;
        case 0x6f9dfcu: goto label_6f9dfc;
        case 0x6f9e00u: goto label_6f9e00;
        case 0x6f9e04u: goto label_6f9e04;
        case 0x6f9e08u: goto label_6f9e08;
        case 0x6f9e0cu: goto label_6f9e0c;
        case 0x6f9e10u: goto label_6f9e10;
        case 0x6f9e14u: goto label_6f9e14;
        case 0x6f9e18u: goto label_6f9e18;
        case 0x6f9e1cu: goto label_6f9e1c;
        case 0x6f9e20u: goto label_6f9e20;
        case 0x6f9e24u: goto label_6f9e24;
        case 0x6f9e28u: goto label_6f9e28;
        case 0x6f9e2cu: goto label_6f9e2c;
        case 0x6f9e30u: goto label_6f9e30;
        case 0x6f9e34u: goto label_6f9e34;
        case 0x6f9e38u: goto label_6f9e38;
        case 0x6f9e3cu: goto label_6f9e3c;
        case 0x6f9e40u: goto label_6f9e40;
        case 0x6f9e44u: goto label_6f9e44;
        case 0x6f9e48u: goto label_6f9e48;
        case 0x6f9e4cu: goto label_6f9e4c;
        case 0x6f9e50u: goto label_6f9e50;
        case 0x6f9e54u: goto label_6f9e54;
        case 0x6f9e58u: goto label_6f9e58;
        case 0x6f9e5cu: goto label_6f9e5c;
        case 0x6f9e60u: goto label_6f9e60;
        case 0x6f9e64u: goto label_6f9e64;
        case 0x6f9e68u: goto label_6f9e68;
        case 0x6f9e6cu: goto label_6f9e6c;
        case 0x6f9e70u: goto label_6f9e70;
        case 0x6f9e74u: goto label_6f9e74;
        case 0x6f9e78u: goto label_6f9e78;
        case 0x6f9e7cu: goto label_6f9e7c;
        case 0x6f9e80u: goto label_6f9e80;
        case 0x6f9e84u: goto label_6f9e84;
        case 0x6f9e88u: goto label_6f9e88;
        case 0x6f9e8cu: goto label_6f9e8c;
        case 0x6f9e90u: goto label_6f9e90;
        case 0x6f9e94u: goto label_6f9e94;
        case 0x6f9e98u: goto label_6f9e98;
        case 0x6f9e9cu: goto label_6f9e9c;
        case 0x6f9ea0u: goto label_6f9ea0;
        case 0x6f9ea4u: goto label_6f9ea4;
        case 0x6f9ea8u: goto label_6f9ea8;
        case 0x6f9eacu: goto label_6f9eac;
        case 0x6f9eb0u: goto label_6f9eb0;
        case 0x6f9eb4u: goto label_6f9eb4;
        case 0x6f9eb8u: goto label_6f9eb8;
        case 0x6f9ebcu: goto label_6f9ebc;
        case 0x6f9ec0u: goto label_6f9ec0;
        case 0x6f9ec4u: goto label_6f9ec4;
        case 0x6f9ec8u: goto label_6f9ec8;
        case 0x6f9eccu: goto label_6f9ecc;
        case 0x6f9ed0u: goto label_6f9ed0;
        case 0x6f9ed4u: goto label_6f9ed4;
        case 0x6f9ed8u: goto label_6f9ed8;
        case 0x6f9edcu: goto label_6f9edc;
        case 0x6f9ee0u: goto label_6f9ee0;
        case 0x6f9ee4u: goto label_6f9ee4;
        case 0x6f9ee8u: goto label_6f9ee8;
        case 0x6f9eecu: goto label_6f9eec;
        case 0x6f9ef0u: goto label_6f9ef0;
        case 0x6f9ef4u: goto label_6f9ef4;
        case 0x6f9ef8u: goto label_6f9ef8;
        case 0x6f9efcu: goto label_6f9efc;
        case 0x6f9f00u: goto label_6f9f00;
        case 0x6f9f04u: goto label_6f9f04;
        case 0x6f9f08u: goto label_6f9f08;
        case 0x6f9f0cu: goto label_6f9f0c;
        case 0x6f9f10u: goto label_6f9f10;
        case 0x6f9f14u: goto label_6f9f14;
        case 0x6f9f18u: goto label_6f9f18;
        case 0x6f9f1cu: goto label_6f9f1c;
        case 0x6f9f20u: goto label_6f9f20;
        case 0x6f9f24u: goto label_6f9f24;
        case 0x6f9f28u: goto label_6f9f28;
        case 0x6f9f2cu: goto label_6f9f2c;
        case 0x6f9f30u: goto label_6f9f30;
        case 0x6f9f34u: goto label_6f9f34;
        case 0x6f9f38u: goto label_6f9f38;
        case 0x6f9f3cu: goto label_6f9f3c;
        case 0x6f9f40u: goto label_6f9f40;
        case 0x6f9f44u: goto label_6f9f44;
        case 0x6f9f48u: goto label_6f9f48;
        case 0x6f9f4cu: goto label_6f9f4c;
        case 0x6f9f50u: goto label_6f9f50;
        case 0x6f9f54u: goto label_6f9f54;
        case 0x6f9f58u: goto label_6f9f58;
        case 0x6f9f5cu: goto label_6f9f5c;
        case 0x6f9f60u: goto label_6f9f60;
        case 0x6f9f64u: goto label_6f9f64;
        case 0x6f9f68u: goto label_6f9f68;
        case 0x6f9f6cu: goto label_6f9f6c;
        case 0x6f9f70u: goto label_6f9f70;
        case 0x6f9f74u: goto label_6f9f74;
        case 0x6f9f78u: goto label_6f9f78;
        case 0x6f9f7cu: goto label_6f9f7c;
        case 0x6f9f80u: goto label_6f9f80;
        case 0x6f9f84u: goto label_6f9f84;
        case 0x6f9f88u: goto label_6f9f88;
        case 0x6f9f8cu: goto label_6f9f8c;
        case 0x6f9f90u: goto label_6f9f90;
        case 0x6f9f94u: goto label_6f9f94;
        case 0x6f9f98u: goto label_6f9f98;
        case 0x6f9f9cu: goto label_6f9f9c;
        case 0x6f9fa0u: goto label_6f9fa0;
        case 0x6f9fa4u: goto label_6f9fa4;
        case 0x6f9fa8u: goto label_6f9fa8;
        case 0x6f9facu: goto label_6f9fac;
        case 0x6f9fb0u: goto label_6f9fb0;
        case 0x6f9fb4u: goto label_6f9fb4;
        case 0x6f9fb8u: goto label_6f9fb8;
        case 0x6f9fbcu: goto label_6f9fbc;
        case 0x6f9fc0u: goto label_6f9fc0;
        case 0x6f9fc4u: goto label_6f9fc4;
        case 0x6f9fc8u: goto label_6f9fc8;
        case 0x6f9fccu: goto label_6f9fcc;
        case 0x6f9fd0u: goto label_6f9fd0;
        case 0x6f9fd4u: goto label_6f9fd4;
        case 0x6f9fd8u: goto label_6f9fd8;
        case 0x6f9fdcu: goto label_6f9fdc;
        case 0x6f9fe0u: goto label_6f9fe0;
        case 0x6f9fe4u: goto label_6f9fe4;
        case 0x6f9fe8u: goto label_6f9fe8;
        case 0x6f9fecu: goto label_6f9fec;
        case 0x6f9ff0u: goto label_6f9ff0;
        case 0x6f9ff4u: goto label_6f9ff4;
        case 0x6f9ff8u: goto label_6f9ff8;
        case 0x6f9ffcu: goto label_6f9ffc;
        case 0x6fa000u: goto label_6fa000;
        case 0x6fa004u: goto label_6fa004;
        case 0x6fa008u: goto label_6fa008;
        case 0x6fa00cu: goto label_6fa00c;
        case 0x6fa010u: goto label_6fa010;
        case 0x6fa014u: goto label_6fa014;
        case 0x6fa018u: goto label_6fa018;
        case 0x6fa01cu: goto label_6fa01c;
        case 0x6fa020u: goto label_6fa020;
        case 0x6fa024u: goto label_6fa024;
        case 0x6fa028u: goto label_6fa028;
        case 0x6fa02cu: goto label_6fa02c;
        case 0x6fa030u: goto label_6fa030;
        case 0x6fa034u: goto label_6fa034;
        case 0x6fa038u: goto label_6fa038;
        case 0x6fa03cu: goto label_6fa03c;
        case 0x6fa040u: goto label_6fa040;
        case 0x6fa044u: goto label_6fa044;
        case 0x6fa048u: goto label_6fa048;
        case 0x6fa04cu: goto label_6fa04c;
        case 0x6fa050u: goto label_6fa050;
        case 0x6fa054u: goto label_6fa054;
        case 0x6fa058u: goto label_6fa058;
        case 0x6fa05cu: goto label_6fa05c;
        case 0x6fa060u: goto label_6fa060;
        case 0x6fa064u: goto label_6fa064;
        case 0x6fa068u: goto label_6fa068;
        case 0x6fa06cu: goto label_6fa06c;
        case 0x6fa070u: goto label_6fa070;
        case 0x6fa074u: goto label_6fa074;
        case 0x6fa078u: goto label_6fa078;
        case 0x6fa07cu: goto label_6fa07c;
        case 0x6fa080u: goto label_6fa080;
        case 0x6fa084u: goto label_6fa084;
        case 0x6fa088u: goto label_6fa088;
        case 0x6fa08cu: goto label_6fa08c;
        case 0x6fa090u: goto label_6fa090;
        case 0x6fa094u: goto label_6fa094;
        case 0x6fa098u: goto label_6fa098;
        case 0x6fa09cu: goto label_6fa09c;
        case 0x6fa0a0u: goto label_6fa0a0;
        case 0x6fa0a4u: goto label_6fa0a4;
        case 0x6fa0a8u: goto label_6fa0a8;
        case 0x6fa0acu: goto label_6fa0ac;
        case 0x6fa0b0u: goto label_6fa0b0;
        case 0x6fa0b4u: goto label_6fa0b4;
        case 0x6fa0b8u: goto label_6fa0b8;
        case 0x6fa0bcu: goto label_6fa0bc;
        case 0x6fa0c0u: goto label_6fa0c0;
        case 0x6fa0c4u: goto label_6fa0c4;
        case 0x6fa0c8u: goto label_6fa0c8;
        case 0x6fa0ccu: goto label_6fa0cc;
        case 0x6fa0d0u: goto label_6fa0d0;
        case 0x6fa0d4u: goto label_6fa0d4;
        case 0x6fa0d8u: goto label_6fa0d8;
        case 0x6fa0dcu: goto label_6fa0dc;
        case 0x6fa0e0u: goto label_6fa0e0;
        case 0x6fa0e4u: goto label_6fa0e4;
        case 0x6fa0e8u: goto label_6fa0e8;
        case 0x6fa0ecu: goto label_6fa0ec;
        case 0x6fa0f0u: goto label_6fa0f0;
        case 0x6fa0f4u: goto label_6fa0f4;
        case 0x6fa0f8u: goto label_6fa0f8;
        case 0x6fa0fcu: goto label_6fa0fc;
        case 0x6fa100u: goto label_6fa100;
        case 0x6fa104u: goto label_6fa104;
        case 0x6fa108u: goto label_6fa108;
        case 0x6fa10cu: goto label_6fa10c;
        case 0x6fa110u: goto label_6fa110;
        case 0x6fa114u: goto label_6fa114;
        case 0x6fa118u: goto label_6fa118;
        case 0x6fa11cu: goto label_6fa11c;
        case 0x6fa120u: goto label_6fa120;
        case 0x6fa124u: goto label_6fa124;
        case 0x6fa128u: goto label_6fa128;
        case 0x6fa12cu: goto label_6fa12c;
        case 0x6fa130u: goto label_6fa130;
        case 0x6fa134u: goto label_6fa134;
        case 0x6fa138u: goto label_6fa138;
        case 0x6fa13cu: goto label_6fa13c;
        case 0x6fa140u: goto label_6fa140;
        case 0x6fa144u: goto label_6fa144;
        case 0x6fa148u: goto label_6fa148;
        case 0x6fa14cu: goto label_6fa14c;
        case 0x6fa150u: goto label_6fa150;
        case 0x6fa154u: goto label_6fa154;
        case 0x6fa158u: goto label_6fa158;
        case 0x6fa15cu: goto label_6fa15c;
        case 0x6fa160u: goto label_6fa160;
        case 0x6fa164u: goto label_6fa164;
        case 0x6fa168u: goto label_6fa168;
        case 0x6fa16cu: goto label_6fa16c;
        case 0x6fa170u: goto label_6fa170;
        case 0x6fa174u: goto label_6fa174;
        case 0x6fa178u: goto label_6fa178;
        case 0x6fa17cu: goto label_6fa17c;
        case 0x6fa180u: goto label_6fa180;
        case 0x6fa184u: goto label_6fa184;
        case 0x6fa188u: goto label_6fa188;
        case 0x6fa18cu: goto label_6fa18c;
        case 0x6fa190u: goto label_6fa190;
        case 0x6fa194u: goto label_6fa194;
        case 0x6fa198u: goto label_6fa198;
        case 0x6fa19cu: goto label_6fa19c;
        case 0x6fa1a0u: goto label_6fa1a0;
        case 0x6fa1a4u: goto label_6fa1a4;
        case 0x6fa1a8u: goto label_6fa1a8;
        case 0x6fa1acu: goto label_6fa1ac;
        case 0x6fa1b0u: goto label_6fa1b0;
        case 0x6fa1b4u: goto label_6fa1b4;
        case 0x6fa1b8u: goto label_6fa1b8;
        case 0x6fa1bcu: goto label_6fa1bc;
        case 0x6fa1c0u: goto label_6fa1c0;
        case 0x6fa1c4u: goto label_6fa1c4;
        case 0x6fa1c8u: goto label_6fa1c8;
        case 0x6fa1ccu: goto label_6fa1cc;
        case 0x6fa1d0u: goto label_6fa1d0;
        case 0x6fa1d4u: goto label_6fa1d4;
        case 0x6fa1d8u: goto label_6fa1d8;
        case 0x6fa1dcu: goto label_6fa1dc;
        case 0x6fa1e0u: goto label_6fa1e0;
        case 0x6fa1e4u: goto label_6fa1e4;
        case 0x6fa1e8u: goto label_6fa1e8;
        case 0x6fa1ecu: goto label_6fa1ec;
        case 0x6fa1f0u: goto label_6fa1f0;
        case 0x6fa1f4u: goto label_6fa1f4;
        case 0x6fa1f8u: goto label_6fa1f8;
        case 0x6fa1fcu: goto label_6fa1fc;
        case 0x6fa200u: goto label_6fa200;
        case 0x6fa204u: goto label_6fa204;
        default: break;
    }

    ctx->pc = 0x6f9898u;

label_6f9898:
    // 0x6f9898: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6f9898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_6f989c:
    // 0x6f989c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6f989cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_6f98a0:
    // 0x6f98a0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6f98a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_6f98a4:
    // 0x6f98a4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6f98a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_6f98a8:
    // 0x6f98a8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6f98a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_6f98ac:
    // 0x6f98ac: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6f98acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_6f98b0:
    // 0x6f98b0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6f98b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_6f98b4:
    // 0x6f98b4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6f98b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_6f98b8:
    // 0x6f98b8: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x6f98b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_6f98bc:
    // 0x6f98bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f98bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f98c0:
    // 0x6f98c0: 0xc1a0d20  jal         func_683480
label_6f98c4:
    if (ctx->pc == 0x6F98C4u) {
        ctx->pc = 0x6F98C8u;
        goto label_6f98c8;
    }
    ctx->pc = 0x6F98C0u;
    SET_GPR_U32(ctx, 31, 0x6F98C8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6F98C0u, 0x6F98C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F98C8u;
label_6f98c8:
    // 0x6f98c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f98c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f98cc:
    // 0x6f98cc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6f98ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6f98d0:
    // 0x6f98d0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_6f98d4:
    if (ctx->pc == 0x6F98D4u) {
        ctx->pc = 0x6F98D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F98D0u;
        // 0x6f98d4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F98D8u;
        goto label_6f98d8;
    }
    ctx->pc = 0x6F98D0u;
    {
        const bool branch_taken_0x6f98d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F98D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F98D0u;
        // 0x6f98d4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f98d0) {
            ctx->pc = 0x6F98E8u;
            goto label_6f98e8;
        }
    }
    ctx->pc = 0x6F98D8u;
label_6f98d8:
    // 0x6f98d8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_6f98dc:
    if (ctx->pc == 0x6F98DCu) {
        ctx->pc = 0x6F98DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F98D8u;
        // 0x6f98dc: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F98E0u;
        goto label_6f98e0;
    }
    ctx->pc = 0x6F98D8u;
    {
        const bool branch_taken_0x6f98d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F98DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F98D8u;
        // 0x6f98dc: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f98d8) {
            ctx->pc = 0x6F98E8u;
            goto label_6f98e8;
        }
    }
    ctx->pc = 0x6F98E0u;
label_6f98e0:
    // 0x6f98e0: 0x1462006e  bne         $v1, $v0, . + 4 + (0x6E << 2)
label_6f98e4:
    if (ctx->pc == 0x6F98E4u) {
        ctx->pc = 0x6F98E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F98E0u;
        // 0x6f98e4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F98E8u;
        goto label_6f98e8;
    }
    ctx->pc = 0x6F98E0u;
    {
        const bool branch_taken_0x6f98e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F98E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F98E0u;
        // 0x6f98e4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f98e0) {
            ctx->pc = 0x6F9A9Cu;
            goto label_6f9a9c;
        }
    }
    ctx->pc = 0x6F98E8u;
label_6f98e8:
    // 0x6f98e8: 0x3c110087  lui         $s1, 0x87
    ctx->pc = 0x6f98e8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
label_6f98ec:
    // 0x6f98ec: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x6f98ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_6f98f0:
    // 0x6f98f0: 0x9622db88  lhu         $v0, -0x2478($s1)
    ctx->pc = 0x6f98f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4294957960)));
label_6f98f4:
    // 0x6f98f4: 0x10430068  beq         $v0, $v1, . + 4 + (0x68 << 2)
label_6f98f8:
    if (ctx->pc == 0x6F98F8u) {
        ctx->pc = 0x6F98F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F98F4u;
        // 0x6f98f8: 0x2630db88  addiu       $s0, $s1, -0x2478 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957960));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F98FCu;
        goto label_6f98fc;
    }
    ctx->pc = 0x6F98F4u;
    {
        const bool branch_taken_0x6f98f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F98F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F98F4u;
        // 0x6f98f8: 0x2630db88  addiu       $s0, $s1, -0x2478 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f98f4) {
            ctx->pc = 0x6F9A98u;
            goto label_6f9a98;
        }
    }
    ctx->pc = 0x6F98FCu;
label_6f98fc:
    // 0x6f98fc: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x6f98fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_6f9900:
    // 0x6f9900: 0x50430066  beql        $v0, $v1, . + 4 + (0x66 << 2)
label_6f9904:
    if (ctx->pc == 0x6F9904u) {
        ctx->pc = 0x6F9904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9900u;
        // 0x6f9904: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9908u;
        goto label_6f9908;
    }
    ctx->pc = 0x6F9900u;
    {
        const bool branch_taken_0x6f9900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6f9900) {
            ctx->pc = 0x6F9904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F9900u;
            // 0x6f9904: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F9A9Cu;
            goto label_6f9a9c;
        }
    }
    ctx->pc = 0x6F9908u;
label_6f9908:
    // 0x6f9908: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6f9908u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f990c:
    // 0x6f990c: 0xc15146e  jal         func_5451B8
label_6f9910:
    if (ctx->pc == 0x6F9910u) {
        ctx->pc = 0x6F9910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F990Cu;
        // 0x6f9910: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9914u;
        goto label_6f9914;
    }
    ctx->pc = 0x6F990Cu;
    SET_GPR_U32(ctx, 31, 0x6F9914u);
    ctx->pc = 0x6F9910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F990Cu;
    // 0x6f9910: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6F990Cu, 0x6F9914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9914u;
label_6f9914:
    // 0x6f9914: 0x50520008  beql        $v0, $s2, . + 4 + (0x8 << 2)
label_6f9918:
    if (ctx->pc == 0x6F9918u) {
        ctx->pc = 0x6F9918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9914u;
        // 0x6f9918: 0x96160002  lhu         $s6, 0x2($s0) (Delay Slot)
        SET_GPR_U32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F991Cu;
        goto label_6f991c;
    }
    ctx->pc = 0x6F9914u;
    {
        const bool branch_taken_0x6f9914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x6f9914) {
            ctx->pc = 0x6F9918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F9914u;
            // 0x6f9918: 0x96160002  lhu         $s6, 0x2($s0) (Delay Slot)
            SET_GPR_U32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F9938u;
            goto label_6f9938;
        }
    }
    ctx->pc = 0x6F991Cu;
label_6f991c:
    // 0x6f991c: 0xc15146e  jal         func_5451B8
label_6f9920:
    if (ctx->pc == 0x6F9920u) {
        ctx->pc = 0x6F9920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F991Cu;
        // 0x6f9920: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9924u;
        goto label_6f9924;
    }
    ctx->pc = 0x6F991Cu;
    SET_GPR_U32(ctx, 31, 0x6F9924u);
    ctx->pc = 0x6F9920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F991Cu;
    // 0x6f9920: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6F991Cu, 0x6F9924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9924u;
label_6f9924:
    // 0x6f9924: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
label_6f9928:
    if (ctx->pc == 0x6F9928u) {
        ctx->pc = 0x6F9928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9924u;
        // 0x6f9928: 0x96160002  lhu         $s6, 0x2($s0) (Delay Slot)
        SET_GPR_U32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F992Cu;
        goto label_6f992c;
    }
    ctx->pc = 0x6F9924u;
    {
        const bool branch_taken_0x6f9924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x6f9924) {
            ctx->pc = 0x6F9928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F9924u;
            // 0x6f9928: 0x96160002  lhu         $s6, 0x2($s0) (Delay Slot)
            SET_GPR_U32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F9938u;
            goto label_6f9938;
        }
    }
    ctx->pc = 0x6F992Cu;
label_6f992c:
    // 0x6f992c: 0x96140002  lhu         $s4, 0x2($s0)
    ctx->pc = 0x6f992cu;
    SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_6f9930:
    // 0x6f9930: 0x10000002  b           . + 4 + (0x2 << 2)
label_6f9934:
    if (ctx->pc == 0x6F9934u) {
        ctx->pc = 0x6F9934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9930u;
        // 0x6f9934: 0x9636db88  lhu         $s6, -0x2478($s1) (Delay Slot)
        SET_GPR_U32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4294957960)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9938u;
        goto label_6f9938;
    }
    ctx->pc = 0x6F9930u;
    {
        const bool branch_taken_0x6f9930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9930u;
        // 0x6f9934: 0x9636db88  lhu         $s6, -0x2478($s1) (Delay Slot)
        SET_GPR_U32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4294957960)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9930) {
            ctx->pc = 0x6F993Cu;
            goto label_6f993c;
        }
    }
    ctx->pc = 0x6F9938u;
label_6f9938:
    // 0x6f9938: 0x96140000  lhu         $s4, 0x0($s0)
    ctx->pc = 0x6f9938u;
    SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_6f993c:
    // 0x6f993c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6f993cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6f9940:
    // 0x6f9940: 0xc194732  jal         func_651CC8
label_6f9944:
    if (ctx->pc == 0x6F9944u) {
        ctx->pc = 0x6F9944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9940u;
        // 0x6f9944: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9948u;
        goto label_6f9948;
    }
    ctx->pc = 0x6F9940u;
    SET_GPR_U32(ctx, 31, 0x6F9948u);
    ctx->pc = 0x6F9944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9940u;
    // 0x6f9944: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651CC8u, 0x6F9940u, 0x6F9948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9948u;
label_6f9948:
    // 0x6f9948: 0x261180e0  addiu       $s1, $s0, -0x7F20
    ctx->pc = 0x6f9948u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294934752));
label_6f994c:
    // 0x6f994c: 0xae1480e0  sw          $s4, -0x7F20($s0)
    ctx->pc = 0x6f994cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294934752), GPR_U32(ctx, 20));
label_6f9950:
    // 0x6f9950: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6f9950u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6f9954:
    // 0x6f9954: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x6f9954u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_6f9958:
    // 0x6f9958: 0xc19474c  jal         func_651D30
label_6f995c:
    if (ctx->pc == 0x6F995Cu) {
        ctx->pc = 0x6F995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9958u;
        // 0x6f995c: 0x26350010  addiu       $s5, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9960u;
        goto label_6f9960;
    }
    ctx->pc = 0x6F9958u;
    SET_GPR_U32(ctx, 31, 0x6F9960u);
    ctx->pc = 0x6F995Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9958u;
    // 0x6f995c: 0x26350010  addiu       $s5, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651D30u, 0x6F9958u, 0x6F9960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9960u;
label_6f9960:
    // 0x6f9960: 0x200b82d  daddu       $s7, $s0, $zero
    ctx->pc = 0x6f9960u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6f9964:
    // 0x6f9964: 0xae34000c  sw          $s4, 0xC($s1)
    ctx->pc = 0x6f9964u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 20));
label_6f9968:
    // 0x6f9968: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6f9968u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f996c:
    // 0x6f996c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6f996cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f9970:
    // 0x6f9970: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6f9970u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f9974:
    // 0x6f9974: 0x3230ffff  andi        $s0, $s1, 0xFFFF
    ctx->pc = 0x6f9974u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
label_6f9978:
    // 0x6f9978: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f9978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6f997c:
    // 0x6f997c: 0xc1946de  jal         func_651B78
label_6f9980:
    if (ctx->pc == 0x6F9980u) {
        ctx->pc = 0x6F9980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F997Cu;
        // 0x6f9980: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9984u;
        goto label_6f9984;
    }
    ctx->pc = 0x6F997Cu;
    SET_GPR_U32(ctx, 31, 0x6F9984u);
    ctx->pc = 0x6F9980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F997Cu;
    // 0x6f9980: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B78u, 0x6F997Cu, 0x6F9984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9984u;
label_6f9984:
    // 0x6f9984: 0x10540006  beq         $v0, $s4, . + 4 + (0x6 << 2)
label_6f9988:
    if (ctx->pc == 0x6F9988u) {
        ctx->pc = 0x6F9988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9984u;
        // 0x6f9988: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F998Cu;
        goto label_6f998c;
    }
    ctx->pc = 0x6F9984u;
    {
        const bool branch_taken_0x6f9984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x6F9988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9984u;
        // 0x6f9988: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9984) {
            ctx->pc = 0x6F99A0u;
            goto label_6f99a0;
        }
    }
    ctx->pc = 0x6F998Cu;
label_6f998c:
    // 0x6f998c: 0xc1946de  jal         func_651B78
label_6f9990:
    if (ctx->pc == 0x6F9990u) {
        ctx->pc = 0x6F9990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F998Cu;
        // 0x6f9990: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9994u;
        goto label_6f9994;
    }
    ctx->pc = 0x6F998Cu;
    SET_GPR_U32(ctx, 31, 0x6F9994u);
    ctx->pc = 0x6F9990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F998Cu;
    // 0x6f9990: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B78u, 0x6F998Cu, 0x6F9994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9994u;
label_6f9994:
    // 0x6f9994: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x6f9994u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_6f9998:
    // 0x6f9998: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x6f9998u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_6f999c:
    // 0x6f999c: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x6f999cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
label_6f99a0:
    // 0x6f99a0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6f99a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_6f99a4:
    // 0x6f99a4: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x6f99a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_6f99a8:
    // 0x6f99a8: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
label_6f99ac:
    if (ctx->pc == 0x6F99ACu) {
        ctx->pc = 0x6F99ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F99A8u;
        // 0x6f99ac: 0x3230ffff  andi        $s0, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F99B0u;
        goto label_6f99b0;
    }
    ctx->pc = 0x6F99A8u;
    {
        const bool branch_taken_0x6f99a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f99a8) {
            ctx->pc = 0x6F99ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F99A8u;
            // 0x6f99ac: 0x3230ffff  andi        $s0, $s1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F9978u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f9978;
        }
    }
    ctx->pc = 0x6F99B0u;
label_6f99b0:
    // 0x6f99b0: 0xc19474c  jal         func_651D30
label_6f99b4:
    if (ctx->pc == 0x6F99B4u) {
        ctx->pc = 0x6F99B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F99B0u;
        // 0x6f99b4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F99B8u;
        goto label_6f99b8;
    }
    ctx->pc = 0x6F99B0u;
    SET_GPR_U32(ctx, 31, 0x6F99B8u);
    ctx->pc = 0x6F99B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F99B0u;
    // 0x6f99b4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651D30u, 0x6F99B0u, 0x6F99B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F99B8u;
label_6f99b8:
    // 0x6f99b8: 0x1242000e  beq         $s2, $v0, . + 4 + (0xE << 2)
label_6f99bc:
    if (ctx->pc == 0x6F99BCu) {
        ctx->pc = 0x6F99BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F99B8u;
        // 0x6f99bc: 0x2e750004  sltiu       $s5, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F99C0u;
        goto label_6f99c0;
    }
    ctx->pc = 0x6F99B8u;
    {
        const bool branch_taken_0x6f99b8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F99BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F99B8u;
        // 0x6f99bc: 0x2e750004  sltiu       $s5, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f99b8) {
            ctx->pc = 0x6F99F4u;
            goto label_6f99f4;
        }
    }
    ctx->pc = 0x6F99C0u;
label_6f99c0:
    // 0x6f99c0: 0xc194732  jal         func_651CC8
label_6f99c4:
    if (ctx->pc == 0x6F99C4u) {
        ctx->pc = 0x6F99C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F99C0u;
        // 0x6f99c4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F99C8u;
        goto label_6f99c8;
    }
    ctx->pc = 0x6F99C0u;
    SET_GPR_U32(ctx, 31, 0x6F99C8u);
    ctx->pc = 0x6F99C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F99C0u;
    // 0x6f99c4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651CC8u, 0x6F99C0u, 0x6F99C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F99C8u;
label_6f99c8:
    // 0x6f99c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f99c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f99cc:
    // 0x6f99cc: 0xc194732  jal         func_651CC8
label_6f99d0:
    if (ctx->pc == 0x6F99D0u) {
        ctx->pc = 0x6F99D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F99CCu;
        // 0x6f99d0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F99D4u;
        goto label_6f99d4;
    }
    ctx->pc = 0x6F99CCu;
    SET_GPR_U32(ctx, 31, 0x6F99D4u);
    ctx->pc = 0x6F99D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F99CCu;
    // 0x6f99d0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651CC8u, 0x6F99CCu, 0x6F99D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F99D4u;
label_6f99d4:
    // 0x6f99d4: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
label_6f99d8:
    if (ctx->pc == 0x6F99D8u) {
        ctx->pc = 0x6F99D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F99D4u;
        // 0x6f99d8: 0x2e750004  sltiu       $s5, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F99DCu;
        goto label_6f99dc;
    }
    ctx->pc = 0x6F99D4u;
    {
        const bool branch_taken_0x6f99d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F99D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F99D4u;
        // 0x6f99d8: 0x2e750004  sltiu       $s5, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f99d4) {
            ctx->pc = 0x6F99F4u;
            goto label_6f99f4;
        }
    }
    ctx->pc = 0x6F99DCu;
label_6f99dc:
    // 0x6f99dc: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x6f99dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_6f99e0:
    // 0x6f99e0: 0x26e280e0  addiu       $v0, $s7, -0x7F20
    ctx->pc = 0x6f99e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294934752));
label_6f99e4:
    // 0x6f99e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f99e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_6f99e8:
    // 0x6f99e8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x6f99e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_6f99ec:
    // 0x6f99ec: 0xac56000c  sw          $s6, 0xC($v0)
    ctx->pc = 0x6f99ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 22));
label_6f99f0:
    // 0x6f99f0: 0x2e750004  sltiu       $s5, $s3, 0x4
    ctx->pc = 0x6f99f0u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_6f99f4:
    // 0x6f99f4: 0x12a00021  beqz        $s5, . + 4 + (0x21 << 2)
label_6f99f8:
    if (ctx->pc == 0x6F99F8u) {
        ctx->pc = 0x6F99F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F99F4u;
        // 0x6f99f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F99FCu;
        goto label_6f99fc;
    }
    ctx->pc = 0x6F99F4u;
    {
        const bool branch_taken_0x6f99f4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F99F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F99F4u;
        // 0x6f99f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f99f4) {
            ctx->pc = 0x6F9A7Cu;
            goto label_6f9a7c;
        }
    }
    ctx->pc = 0x6F99FCu;
label_6f99fc:
    // 0x6f99fc: 0x10000004  b           . + 4 + (0x4 << 2)
label_6f9a00:
    if (ctx->pc == 0x6F9A00u) {
        ctx->pc = 0x6F9A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F99FCu;
        // 0x6f9a00: 0x3230ffff  andi        $s0, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9A04u;
        goto label_6f9a04;
    }
    ctx->pc = 0x6F99FCu;
    {
        const bool branch_taken_0x6f99fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F99FCu;
        // 0x6f9a00: 0x3230ffff  andi        $s0, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f99fc) {
            ctx->pc = 0x6F9A10u;
            goto label_6f9a10;
        }
    }
    ctx->pc = 0x6F9A04u;
label_6f9a04:
    // 0x6f9a04: 0x0  nop
    ctx->pc = 0x6f9a04u;
    // NOP
label_6f9a08:
    // 0x6f9a08: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6f9a08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_6f9a0c:
    // 0x6f9a0c: 0x3230ffff  andi        $s0, $s1, 0xFFFF
    ctx->pc = 0x6f9a0cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
label_6f9a10:
    // 0x6f9a10: 0xc1946c4  jal         func_651B10
label_6f9a14:
    if (ctx->pc == 0x6F9A14u) {
        ctx->pc = 0x6F9A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9A10u;
        // 0x6f9a14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9A18u;
        goto label_6f9a18;
    }
    ctx->pc = 0x6F9A10u;
    SET_GPR_U32(ctx, 31, 0x6F9A18u);
    ctx->pc = 0x6F9A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9A10u;
    // 0x6f9a14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B10u, 0x6F9A10u, 0x6F9A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9A18u;
label_6f9a18:
    // 0x6f9a18: 0x0  nop
    ctx->pc = 0x6f9a18u;
    // NOP
label_6f9a1c:
    // 0x6f9a1c: 0x1242fffa  beq         $s2, $v0, . + 4 + (-0x6 << 2)
label_6f9a20:
    if (ctx->pc == 0x6F9A20u) {
        ctx->pc = 0x6F9A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9A1Cu;
        // 0x6f9a20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9A24u;
        goto label_6f9a24;
    }
    ctx->pc = 0x6F9A1Cu;
    {
        const bool branch_taken_0x6f9a1c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F9A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9A1Cu;
        // 0x6f9a20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9a1c) {
            ctx->pc = 0x6F9A08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f9a08;
        }
    }
    ctx->pc = 0x6F9A24u;
label_6f9a24:
    // 0x6f9a24: 0xc1946c4  jal         func_651B10
label_6f9a28:
    if (ctx->pc == 0x6F9A28u) {
        ctx->pc = 0x6F9A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9A24u;
        // 0x6f9a28: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9A2Cu;
        goto label_6f9a2c;
    }
    ctx->pc = 0x6F9A24u;
    SET_GPR_U32(ctx, 31, 0x6F9A2Cu);
    ctx->pc = 0x6F9A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9A24u;
    // 0x6f9a28: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B10u, 0x6F9A24u, 0x6F9A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9A2Cu;
label_6f9a2c:
    // 0x6f9a2c: 0x12a00013  beqz        $s5, . + 4 + (0x13 << 2)
label_6f9a30:
    if (ctx->pc == 0x6F9A30u) {
        ctx->pc = 0x6F9A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9A2Cu;
        // 0x6f9a30: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9A34u;
        goto label_6f9a34;
    }
    ctx->pc = 0x6F9A2Cu;
    {
        const bool branch_taken_0x6f9a2c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9A2Cu;
        // 0x6f9a30: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9a2c) {
            ctx->pc = 0x6F9A7Cu;
            goto label_6f9a7c;
        }
    }
    ctx->pc = 0x6F9A34u;
label_6f9a34:
    // 0x6f9a34: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6f9a34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_6f9a38:
    // 0x6f9a38: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x6f9a38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_6f9a3c:
    // 0x6f9a3c: 0x246380e0  addiu       $v1, $v1, -0x7F20
    ctx->pc = 0x6f9a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934752));
label_6f9a40:
    // 0x6f9a40: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x6f9a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_6f9a44:
    // 0x6f9a44: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x6f9a44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_6f9a48:
    // 0x6f9a48: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x6f9a48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
label_6f9a4c:
    // 0x6f9a4c: 0x0  nop
    ctx->pc = 0x6f9a4cu;
    // NOP
label_6f9a50:
    // 0x6f9a50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f9a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6f9a54:
    // 0x6f9a54: 0xc1946de  jal         func_651B78
label_6f9a58:
    if (ctx->pc == 0x6F9A58u) {
        ctx->pc = 0x6F9A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9A54u;
        // 0x6f9a58: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9A5Cu;
        goto label_6f9a5c;
    }
    ctx->pc = 0x6F9A54u;
    SET_GPR_U32(ctx, 31, 0x6F9A5Cu);
    ctx->pc = 0x6F9A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9A54u;
    // 0x6f9a58: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B78u, 0x6F9A54u, 0x6F9A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9A5Cu;
label_6f9a5c:
    // 0x6f9a5c: 0x50540005  beql        $v0, $s4, . + 4 + (0x5 << 2)
label_6f9a60:
    if (ctx->pc == 0x6F9A60u) {
        ctx->pc = 0x6F9A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9A5Cu;
        // 0x6f9a60: 0x2e620004  sltiu       $v0, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9A64u;
        goto label_6f9a64;
    }
    ctx->pc = 0x6F9A5Cu;
    {
        const bool branch_taken_0x6f9a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x6f9a5c) {
            ctx->pc = 0x6F9A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F9A5Cu;
            // 0x6f9a60: 0x2e620004  sltiu       $v0, $s3, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F9A74u;
            goto label_6f9a74;
        }
    }
    ctx->pc = 0x6F9A64u;
label_6f9a64:
    // 0x6f9a64: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6f9a64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_6f9a68:
    // 0x6f9a68: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x6f9a68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_6f9a6c:
    // 0x6f9a6c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6f9a6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_6f9a70:
    // 0x6f9a70: 0x2e620004  sltiu       $v0, $s3, 0x4
    ctx->pc = 0x6f9a70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_6f9a74:
    // 0x6f9a74: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_6f9a78:
    if (ctx->pc == 0x6F9A78u) {
        ctx->pc = 0x6F9A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9A74u;
        // 0x6f9a78: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9A7Cu;
        goto label_6f9a7c;
    }
    ctx->pc = 0x6F9A74u;
    {
        const bool branch_taken_0x6f9a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F9A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9A74u;
        // 0x6f9a78: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9a74) {
            ctx->pc = 0x6F9A50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f9a50;
        }
    }
    ctx->pc = 0x6F9A7Cu;
label_6f9a7c:
    // 0x6f9a7c: 0x26f080e0  addiu       $s0, $s7, -0x7F20
    ctx->pc = 0x6f9a7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 4294934752));
label_6f9a80:
    // 0x6f9a80: 0xc1b87b6  jal         func_6E1ED8
label_6f9a84:
    if (ctx->pc == 0x6F9A84u) {
        ctx->pc = 0x6F9A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9A80u;
        // 0x6f9a84: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9A88u;
        goto label_6f9a88;
    }
    ctx->pc = 0x6F9A80u;
    SET_GPR_U32(ctx, 31, 0x6F9A88u);
    ctx->pc = 0x6F9A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9A80u;
    // 0x6f9a84: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1ED8u, 0x6F9A80u, 0x6F9A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9A88u;
label_6f9a88:
    // 0x6f9a88: 0x3c044350  lui         $a0, 0x4350
    ctx->pc = 0x6f9a88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17232 << 16));
label_6f9a8c:
    // 0x6f9a8c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x6f9a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_6f9a90:
    // 0x6f9a90: 0xc1be520  jal         func_6F9480
label_6f9a94:
    if (ctx->pc == 0x6F9A94u) {
        ctx->pc = 0x6F9A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9A90u;
        // 0x6f9a94: 0x34845754  ori         $a0, $a0, 0x5754 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22356);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9A98u;
        goto label_6f9a98;
    }
    ctx->pc = 0x6F9A90u;
    SET_GPR_U32(ctx, 31, 0x6F9A98u);
    ctx->pc = 0x6F9A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9A90u;
    // 0x6f9a94: 0x34845754  ori         $a0, $a0, 0x5754 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22356);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F9480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F9480u, 0x6F9A90u, 0x6F9A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9A98u;
label_6f9a98:
    // 0x6f9a98: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6f9a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_6f9a9c:
    // 0x6f9a9c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6f9a9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_6f9aa0:
    // 0x6f9aa0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6f9aa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6f9aa4:
    // 0x6f9aa4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6f9aa4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6f9aa8:
    // 0x6f9aa8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6f9aa8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6f9aac:
    // 0x6f9aac: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6f9aacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6f9ab0:
    // 0x6f9ab0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6f9ab0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6f9ab4:
    // 0x6f9ab4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x6f9ab4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6f9ab8:
    // 0x6f9ab8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9ab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9abc:
    // 0x6f9abc: 0x3e00008  jr          $ra
label_6f9ac0:
    if (ctx->pc == 0x6F9AC0u) {
        ctx->pc = 0x6F9AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9ABCu;
        // 0x6f9ac0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9AC4u;
        goto label_6f9ac4;
    }
    ctx->pc = 0x6F9ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9ABCu;
        // 0x6f9ac0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9AC4u;
label_6f9ac4:
    // 0x6f9ac4: 0x0  nop
    ctx->pc = 0x6f9ac4u;
    // NOP
label_6f9ac8:
    // 0x6f9ac8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f9ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_6f9acc:
    // 0x6f9acc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9ad0:
    // 0x6f9ad0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f9ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_6f9ad4:
    // 0x6f9ad4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6f9ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_6f9ad8:
    // 0x6f9ad8: 0x2450dbd8  addiu       $s0, $v0, -0x2428
    ctx->pc = 0x6f9ad8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958040));
label_6f9adc:
    // 0x6f9adc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9ae0:
    // 0x6f9ae0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6f9ae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f9ae4:
    // 0x6f9ae4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6f9ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6f9ae8:
    // 0x6f9ae8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6f9ae8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_6f9aec:
    // 0x6f9aec: 0x8c830024  lw          $v1, 0x24($a0)
    ctx->pc = 0x6f9aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_6f9af0:
    // 0x6f9af0: 0x60f809  jalr        $v1
label_6f9af4:
    if (ctx->pc == 0x6F9AF4u) {
        ctx->pc = 0x6F9AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9AF0u;
        // 0x6f9af4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9AF8u;
        goto label_6f9af8;
    }
    ctx->pc = 0x6F9AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x6F9AF8u);
        ctx->pc = 0x6F9AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9AF0u;
        // 0x6f9af4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9AF0u, 0x6F9AF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9AF8u;
label_6f9af8:
    // 0x6f9af8: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x6f9af8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6f9afc:
    // 0x6f9afc: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_6f9b00:
    if (ctx->pc == 0x6F9B00u) {
        ctx->pc = 0x6F9B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9AFCu;
        // 0x6f9b00: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9B04u;
        goto label_6f9b04;
    }
    ctx->pc = 0x6F9AFCu;
    {
        const bool branch_taken_0x6f9afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f9afc) {
            ctx->pc = 0x6F9B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F9AFCu;
            // 0x6f9b00: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F9AE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f9ae8;
        }
    }
    ctx->pc = 0x6F9B04u;
label_6f9b04:
    // 0x6f9b04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f9b04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6f9b08:
    // 0x6f9b08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6f9b08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6f9b0c:
    // 0x6f9b0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9b0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9b10:
    // 0x6f9b10: 0x3e00008  jr          $ra
label_6f9b14:
    if (ctx->pc == 0x6F9B14u) {
        ctx->pc = 0x6F9B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9B10u;
        // 0x6f9b14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9B18u;
        goto label_6f9b18;
    }
    ctx->pc = 0x6F9B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9B10u;
        // 0x6f9b14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9B18u;
label_6f9b18:
    // 0x6f9b18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9b1c:
    // 0x6f9b1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9b20:
    // 0x6f9b20: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x6f9b20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
label_6f9b24:
    // 0x6f9b24: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6f9b24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_6f9b28:
    // 0x6f9b28: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6f9b2c:
    if (ctx->pc == 0x6F9B2Cu) {
        ctx->pc = 0x6F9B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9B28u;
        // 0x6f9b2c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9B30u;
        goto label_6f9b30;
    }
    ctx->pc = 0x6F9B28u;
    {
        const bool branch_taken_0x6f9b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9B28u;
        // 0x6f9b2c: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9b28) {
            ctx->pc = 0x6F9B50u;
            goto label_6f9b50;
        }
    }
    ctx->pc = 0x6F9B30u;
label_6f9b30:
    // 0x6f9b30: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9b30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9b34:
    // 0x6f9b34: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f9b34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f9b38:
    // 0x6f9b38: 0x2442dbd8  addiu       $v0, $v0, -0x2428
    ctx->pc = 0x6f9b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958040));
label_6f9b3c:
    // 0x6f9b3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f9b40:
    // 0x6f9b40: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f9b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f9b44:
    // 0x6f9b44: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x6f9b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_6f9b48:
    // 0x6f9b48: 0x40f809  jalr        $v0
label_6f9b4c:
    if (ctx->pc == 0x6F9B4Cu) {
        ctx->pc = 0x6F9B50u;
        goto label_6f9b50;
    }
    ctx->pc = 0x6F9B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9B50u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9B48u, 0x6F9B50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9B50u;
label_6f9b50:
    // 0x6f9b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9b54:
    // 0x6f9b54: 0x3e00008  jr          $ra
label_6f9b58:
    if (ctx->pc == 0x6F9B58u) {
        ctx->pc = 0x6F9B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9B54u;
        // 0x6f9b58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9B5Cu;
        goto label_6f9b5c;
    }
    ctx->pc = 0x6F9B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9B54u;
        // 0x6f9b58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9B5Cu;
label_6f9b5c:
    // 0x6f9b5c: 0x0  nop
    ctx->pc = 0x6f9b5cu;
    // NOP
label_6f9b60:
    // 0x6f9b60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f9b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_6f9b64:
    // 0x6f9b64: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9b68:
    // 0x6f9b68: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f9b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_6f9b6c:
    // 0x6f9b6c: 0x2442dbd8  addiu       $v0, $v0, -0x2428
    ctx->pc = 0x6f9b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958040));
label_6f9b70:
    // 0x6f9b70: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f9b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_6f9b74:
    // 0x6f9b74: 0x24500008  addiu       $s0, $v0, 0x8
    ctx->pc = 0x6f9b74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_6f9b78:
    // 0x6f9b78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6f9b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_6f9b7c:
    // 0x6f9b7c: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x6f9b7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6f9b80:
    // 0x6f9b80: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6f9b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_6f9b84:
    // 0x6f9b84: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x6f9b84u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_6f9b88:
    // 0x6f9b88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9b8c:
    // 0x6f9b8c: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x6f9b8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6f9b90:
    // 0x6f9b90: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6f9b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6f9b94:
    // 0x6f9b94: 0x0  nop
    ctx->pc = 0x6f9b94u;
    // NOP
label_6f9b98:
    // 0x6f9b98: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6f9b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6f9b9c:
    // 0x6f9b9c: 0x2610fffc  addiu       $s0, $s0, -0x4
    ctx->pc = 0x6f9b9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
label_6f9ba0:
    // 0x6f9ba0: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x6f9ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_6f9ba4:
    // 0x6f9ba4: 0x40f809  jalr        $v0
label_6f9ba8:
    if (ctx->pc == 0x6F9BA8u) {
        ctx->pc = 0x6F9BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9BA4u;
        // 0x6f9ba8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9BACu;
        goto label_6f9bac;
    }
    ctx->pc = 0x6F9BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9BACu);
        ctx->pc = 0x6F9BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9BA4u;
        // 0x6f9ba8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9BA4u, 0x6F9BACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9BACu;
label_6f9bac:
    // 0x6f9bac: 0x5633fffa  bnel        $s1, $s3, . + 4 + (-0x6 << 2)
label_6f9bb0:
    if (ctx->pc == 0x6F9BB0u) {
        ctx->pc = 0x6F9BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9BACu;
        // 0x6f9bb0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9BB4u;
        goto label_6f9bb4;
    }
    ctx->pc = 0x6F9BACu;
    {
        const bool branch_taken_0x6f9bac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        if (branch_taken_0x6f9bac) {
            ctx->pc = 0x6F9BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F9BACu;
            // 0x6f9bb0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F9B98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f9b98;
        }
    }
    ctx->pc = 0x6F9BB4u;
label_6f9bb4:
    // 0x6f9bb4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f9bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6f9bb8:
    // 0x6f9bb8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f9bb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6f9bbc:
    // 0x6f9bbc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6f9bbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6f9bc0:
    // 0x6f9bc0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6f9bc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6f9bc4:
    // 0x6f9bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9bc8:
    // 0x6f9bc8: 0x3e00008  jr          $ra
label_6f9bcc:
    if (ctx->pc == 0x6F9BCCu) {
        ctx->pc = 0x6F9BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9BC8u;
        // 0x6f9bcc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9BD0u;
        goto label_6f9bd0;
    }
    ctx->pc = 0x6F9BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9BC8u;
        // 0x6f9bcc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9BD0u;
label_6f9bd0:
    // 0x6f9bd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f9bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_6f9bd4:
    // 0x6f9bd4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6f9bd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_6f9bd8:
    // 0x6f9bd8: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x6f9bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_6f9bdc:
    // 0x6f9bdc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f9bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_6f9be0:
    // 0x6f9be0: 0x93a30005  lbu         $v1, 0x5($sp)
    ctx->pc = 0x6f9be0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
label_6f9be4:
    // 0x6f9be4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6f9be4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6f9be8:
    // 0x6f9be8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x6f9be8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6f9bec:
    // 0x6f9bec: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_6f9bf0:
    if (ctx->pc == 0x6F9BF0u) {
        ctx->pc = 0x6F9BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9BECu;
        // 0x6f9bf0: 0xa083000d  sb          $v1, 0xD($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9BF4u;
        goto label_6f9bf4;
    }
    ctx->pc = 0x6F9BECu;
    {
        const bool branch_taken_0x6f9bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9BECu;
        // 0x6f9bf0: 0xa083000d  sb          $v1, 0xD($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9bec) {
            ctx->pc = 0x6F9C2Cu;
            goto label_6f9c2c;
        }
    }
    ctx->pc = 0x6F9BF4u;
label_6f9bf4:
    // 0x6f9bf4: 0x93a30005  lbu         $v1, 0x5($sp)
    ctx->pc = 0x6f9bf4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
label_6f9bf8:
    // 0x6f9bf8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9bfc:
    // 0x6f9bfc: 0x2442dbd8  addiu       $v0, $v0, -0x2428
    ctx->pc = 0x6f9bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958040));
label_6f9c00:
    // 0x6f9c00: 0x6ba40007  ldl         $a0, 0x7($sp)
    ctx->pc = 0x6f9c00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_6f9c04:
    // 0x6f9c04: 0x6fa40000  ldr         $a0, 0x0($sp)
    ctx->pc = 0x6f9c04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_6f9c08:
    // 0x6f9c08: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x6f9c08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f9c0c:
    // 0x6f9c0c: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x6f9c0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f9c10:
    // 0x6f9c10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f9c10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f9c14:
    // 0x6f9c14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f9c18:
    // 0x6f9c18: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x6f9c18u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6f9c1c:
    // 0x6f9c1c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f9c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f9c20:
    // 0x6f9c20: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x6f9c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_6f9c24:
    // 0x6f9c24: 0x40f809  jalr        $v0
label_6f9c28:
    if (ctx->pc == 0x6F9C28u) {
        ctx->pc = 0x6F9C2Cu;
        goto label_6f9c2c;
    }
    ctx->pc = 0x6F9C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9C2Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9C24u, 0x6F9C2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9C2Cu;
label_6f9c2c:
    // 0x6f9c2c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f9c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_6f9c30:
    // 0x6f9c30: 0x3e00008  jr          $ra
label_6f9c34:
    if (ctx->pc == 0x6F9C34u) {
        ctx->pc = 0x6F9C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9C30u;
        // 0x6f9c34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9C38u;
        goto label_6f9c38;
    }
    ctx->pc = 0x6F9C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9C30u;
        // 0x6f9c34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9C38u;
label_6f9c38:
    // 0x6f9c38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9c3c:
    // 0x6f9c3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9c40:
    // 0x6f9c40: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x6f9c40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
label_6f9c44:
    // 0x6f9c44: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6f9c44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_6f9c48:
    // 0x6f9c48: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_6f9c4c:
    if (ctx->pc == 0x6F9C4Cu) {
        ctx->pc = 0x6F9C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9C48u;
        // 0x6f9c4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9C50u;
        goto label_6f9c50;
    }
    ctx->pc = 0x6F9C48u;
    {
        const bool branch_taken_0x6f9c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9C48u;
        // 0x6f9c4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9c48) {
            ctx->pc = 0x6F9C78u;
            goto label_6f9c78;
        }
    }
    ctx->pc = 0x6F9C50u;
label_6f9c50:
    // 0x6f9c50: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9c50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9c54:
    // 0x6f9c54: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f9c54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f9c58:
    // 0x6f9c58: 0x2442dbd8  addiu       $v0, $v0, -0x2428
    ctx->pc = 0x6f9c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958040));
label_6f9c5c:
    // 0x6f9c5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f9c60:
    // 0x6f9c60: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f9c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f9c64:
    // 0x6f9c64: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x6f9c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_6f9c68:
    // 0x6f9c68: 0x40f809  jalr        $v0
label_6f9c6c:
    if (ctx->pc == 0x6F9C6Cu) {
        ctx->pc = 0x6F9C70u;
        goto label_6f9c70;
    }
    ctx->pc = 0x6F9C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9C70u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9C68u, 0x6F9C70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9C70u;
label_6f9c70:
    // 0x6f9c70: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x6f9c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_6f9c74:
    // 0x6f9c74: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x6f9c74u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6f9c78:
    // 0x6f9c78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9c7c:
    // 0x6f9c7c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6f9c7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6f9c80:
    // 0x6f9c80: 0x3e00008  jr          $ra
label_6f9c84:
    if (ctx->pc == 0x6F9C84u) {
        ctx->pc = 0x6F9C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9C80u;
        // 0x6f9c84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9C88u;
        goto label_6f9c88;
    }
    ctx->pc = 0x6F9C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9C80u;
        // 0x6f9c84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9C88u;
label_6f9c88:
    // 0x6f9c88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9c8c:
    // 0x6f9c8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9c90:
    // 0x6f9c90: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x6f9c90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
label_6f9c94:
    // 0x6f9c94: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6f9c94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_6f9c98:
    // 0x6f9c98: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_6f9c9c:
    if (ctx->pc == 0x6F9C9Cu) {
        ctx->pc = 0x6F9C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9C98u;
        // 0x6f9c9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9CA0u;
        goto label_6f9ca0;
    }
    ctx->pc = 0x6F9C98u;
    {
        const bool branch_taken_0x6f9c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9C98u;
        // 0x6f9c9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9c98) {
            ctx->pc = 0x6F9CC8u;
            goto label_6f9cc8;
        }
    }
    ctx->pc = 0x6F9CA0u;
label_6f9ca0:
    // 0x6f9ca0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9ca4:
    // 0x6f9ca4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f9ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f9ca8:
    // 0x6f9ca8: 0x2442dbd8  addiu       $v0, $v0, -0x2428
    ctx->pc = 0x6f9ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958040));
label_6f9cac:
    // 0x6f9cac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f9cb0:
    // 0x6f9cb0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f9cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f9cb4:
    // 0x6f9cb4: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x6f9cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_6f9cb8:
    // 0x6f9cb8: 0x40f809  jalr        $v0
label_6f9cbc:
    if (ctx->pc == 0x6F9CBCu) {
        ctx->pc = 0x6F9CC0u;
        goto label_6f9cc0;
    }
    ctx->pc = 0x6F9CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9CC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9CB8u, 0x6F9CC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9CC0u;
label_6f9cc0:
    // 0x6f9cc0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x6f9cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_6f9cc4:
    // 0x6f9cc4: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x6f9cc4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6f9cc8:
    // 0x6f9cc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9ccc:
    // 0x6f9ccc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6f9cccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6f9cd0:
    // 0x6f9cd0: 0x3e00008  jr          $ra
label_6f9cd4:
    if (ctx->pc == 0x6F9CD4u) {
        ctx->pc = 0x6F9CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9CD0u;
        // 0x6f9cd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9CD8u;
        goto label_6f9cd8;
    }
    ctx->pc = 0x6F9CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9CD0u;
        // 0x6f9cd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9CD8u;
label_6f9cd8:
    // 0x6f9cd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9cdc:
    // 0x6f9cdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9ce0:
    // 0x6f9ce0: 0xc1bd6da  jal         func_6F5B68
label_6f9ce4:
    if (ctx->pc == 0x6F9CE4u) {
        ctx->pc = 0x6F9CE8u;
        goto label_6f9ce8;
    }
    ctx->pc = 0x6F9CE0u;
    SET_GPR_U32(ctx, 31, 0x6F9CE8u);
    ctx->pc = 0x6F5B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5B68u, 0x6F9CE0u, 0x6F9CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9CE8u;
label_6f9ce8:
    // 0x6f9ce8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f9ce8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f9cec:
    // 0x6f9cec: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6f9cecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6f9cf0:
    // 0x6f9cf0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6f9cf4:
    if (ctx->pc == 0x6F9CF4u) {
        ctx->pc = 0x6F9CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9CF0u;
        // 0x6f9cf4: 0xaf83c7fc  sw          $v1, -0x3804($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952956), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9CF8u;
        goto label_6f9cf8;
    }
    ctx->pc = 0x6F9CF0u;
    {
        const bool branch_taken_0x6f9cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9CF0u;
        // 0x6f9cf4: 0xaf83c7fc  sw          $v1, -0x3804($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952956), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9cf0) {
            ctx->pc = 0x6F9D18u;
            goto label_6f9d18;
        }
    }
    ctx->pc = 0x6F9CF8u;
label_6f9cf8:
    // 0x6f9cf8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9cfc:
    // 0x6f9cfc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f9cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f9d00:
    // 0x6f9d00: 0x2442dbc8  addiu       $v0, $v0, -0x2438
    ctx->pc = 0x6f9d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958024));
label_6f9d04:
    // 0x6f9d04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f9d08:
    // 0x6f9d08: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f9d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f9d0c:
    // 0x6f9d0c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6f9d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_6f9d10:
    // 0x6f9d10: 0x40f809  jalr        $v0
label_6f9d14:
    if (ctx->pc == 0x6F9D14u) {
        ctx->pc = 0x6F9D18u;
        goto label_6f9d18;
    }
    ctx->pc = 0x6F9D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9D18u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9D10u, 0x6F9D18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9D18u;
label_6f9d18:
    // 0x6f9d18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9d1c:
    // 0x6f9d1c: 0x3e00008  jr          $ra
label_6f9d20:
    if (ctx->pc == 0x6F9D20u) {
        ctx->pc = 0x6F9D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9D1Cu;
        // 0x6f9d20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9D24u;
        goto label_6f9d24;
    }
    ctx->pc = 0x6F9D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9D1Cu;
        // 0x6f9d20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9D24u;
label_6f9d24:
    // 0x6f9d24: 0x0  nop
    ctx->pc = 0x6f9d24u;
    // NOP
label_6f9d28:
    // 0x6f9d28: 0x8f83c7fc  lw          $v1, -0x3804($gp)
    ctx->pc = 0x6f9d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952956)));
label_6f9d2c:
    // 0x6f9d2c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9d2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9d30:
    // 0x6f9d30: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6f9d30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6f9d34:
    // 0x6f9d34: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_6f9d38:
    if (ctx->pc == 0x6F9D38u) {
        ctx->pc = 0x6F9D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9D34u;
        // 0x6f9d38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9D3Cu;
        goto label_6f9d3c;
    }
    ctx->pc = 0x6F9D34u;
    {
        const bool branch_taken_0x6f9d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9D34u;
        // 0x6f9d38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9d34) {
            ctx->pc = 0x6F9D64u;
            goto label_6f9d64;
        }
    }
    ctx->pc = 0x6F9D3Cu;
label_6f9d3c:
    // 0x6f9d3c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9d40:
    // 0x6f9d40: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f9d40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f9d44:
    // 0x6f9d44: 0x2442dbc8  addiu       $v0, $v0, -0x2438
    ctx->pc = 0x6f9d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958024));
label_6f9d48:
    // 0x6f9d48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f9d4c:
    // 0x6f9d4c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f9d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f9d50:
    // 0x6f9d50: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x6f9d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_6f9d54:
    // 0x6f9d54: 0x40f809  jalr        $v0
label_6f9d58:
    if (ctx->pc == 0x6F9D58u) {
        ctx->pc = 0x6F9D5Cu;
        goto label_6f9d5c;
    }
    ctx->pc = 0x6F9D54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9D5Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9D54u, 0x6F9D5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9D5Cu;
label_6f9d5c:
    // 0x6f9d5c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6f9d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6f9d60:
    // 0x6f9d60: 0xaf83c7fc  sw          $v1, -0x3804($gp)
    ctx->pc = 0x6f9d60u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952956), GPR_U32(ctx, 3));
label_6f9d64:
    // 0x6f9d64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9d68:
    // 0x6f9d68: 0x3e00008  jr          $ra
label_6f9d6c:
    if (ctx->pc == 0x6F9D6Cu) {
        ctx->pc = 0x6F9D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9D68u;
        // 0x6f9d6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9D70u;
        goto label_6f9d70;
    }
    ctx->pc = 0x6F9D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9D68u;
        // 0x6f9d6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9D70u;
label_6f9d70:
    // 0x6f9d70: 0x8f83c7fc  lw          $v1, -0x3804($gp)
    ctx->pc = 0x6f9d70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952956)));
label_6f9d74:
    // 0x6f9d74: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9d74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9d78:
    // 0x6f9d78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9d7c:
    // 0x6f9d7c: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6f9d7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6f9d80:
    // 0x6f9d80: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6f9d84:
    if (ctx->pc == 0x6F9D84u) {
        ctx->pc = 0x6F9D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9D80u;
        // 0x6f9d84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9D88u;
        goto label_6f9d88;
    }
    ctx->pc = 0x6F9D80u;
    {
        const bool branch_taken_0x6f9d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9D80u;
        // 0x6f9d84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9d80) {
            ctx->pc = 0x6F9DACu;
            goto label_6f9dac;
        }
    }
    ctx->pc = 0x6F9D88u;
label_6f9d88:
    // 0x6f9d88: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9d88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9d8c:
    // 0x6f9d8c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f9d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f9d90:
    // 0x6f9d90: 0x2442dbc8  addiu       $v0, $v0, -0x2438
    ctx->pc = 0x6f9d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958024));
label_6f9d94:
    // 0x6f9d94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f9d98:
    // 0x6f9d98: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f9d98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f9d9c:
    // 0x6f9d9c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x6f9d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_6f9da0:
    // 0x6f9da0: 0x40f809  jalr        $v0
label_6f9da4:
    if (ctx->pc == 0x6F9DA4u) {
        ctx->pc = 0x6F9DA8u;
        goto label_6f9da8;
    }
    ctx->pc = 0x6F9DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9DA8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9DA0u, 0x6F9DA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9DA8u;
label_6f9da8:
    // 0x6f9da8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6f9da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f9dac:
    // 0x6f9dac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9db0:
    // 0x6f9db0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6f9db0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6f9db4:
    // 0x6f9db4: 0x3e00008  jr          $ra
label_6f9db8:
    if (ctx->pc == 0x6F9DB8u) {
        ctx->pc = 0x6F9DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9DB4u;
        // 0x6f9db8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9DBCu;
        goto label_6f9dbc;
    }
    ctx->pc = 0x6F9DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9DB4u;
        // 0x6f9db8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9DBCu;
label_6f9dbc:
    // 0x6f9dbc: 0x0  nop
    ctx->pc = 0x6f9dbcu;
    // NOP
label_6f9dc0:
    // 0x6f9dc0: 0x8f83c7fc  lw          $v1, -0x3804($gp)
    ctx->pc = 0x6f9dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952956)));
label_6f9dc4:
    // 0x6f9dc4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9dc4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9dc8:
    // 0x6f9dc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9dc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9dcc:
    // 0x6f9dcc: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6f9dccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6f9dd0:
    // 0x6f9dd0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6f9dd4:
    if (ctx->pc == 0x6F9DD4u) {
        ctx->pc = 0x6F9DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9DD0u;
        // 0x6f9dd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9DD8u;
        goto label_6f9dd8;
    }
    ctx->pc = 0x6F9DD0u;
    {
        const bool branch_taken_0x6f9dd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9DD0u;
        // 0x6f9dd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9dd0) {
            ctx->pc = 0x6F9DFCu;
            goto label_6f9dfc;
        }
    }
    ctx->pc = 0x6F9DD8u;
label_6f9dd8:
    // 0x6f9dd8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9ddc:
    // 0x6f9ddc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f9ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f9de0:
    // 0x6f9de0: 0x2442dbc8  addiu       $v0, $v0, -0x2438
    ctx->pc = 0x6f9de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958024));
label_6f9de4:
    // 0x6f9de4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f9de8:
    // 0x6f9de8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f9de8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f9dec:
    // 0x6f9dec: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x6f9decu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_6f9df0:
    // 0x6f9df0: 0x40f809  jalr        $v0
label_6f9df4:
    if (ctx->pc == 0x6F9DF4u) {
        ctx->pc = 0x6F9DF8u;
        goto label_6f9df8;
    }
    ctx->pc = 0x6F9DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9DF8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9DF0u, 0x6F9DF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9DF8u;
label_6f9df8:
    // 0x6f9df8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6f9df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f9dfc:
    // 0x6f9dfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9e00:
    // 0x6f9e00: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6f9e00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6f9e04:
    // 0x6f9e04: 0x3e00008  jr          $ra
label_6f9e08:
    if (ctx->pc == 0x6F9E08u) {
        ctx->pc = 0x6F9E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9E04u;
        // 0x6f9e08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9E0Cu;
        goto label_6f9e0c;
    }
    ctx->pc = 0x6F9E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9E04u;
        // 0x6f9e08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9E0Cu;
label_6f9e0c:
    // 0x6f9e0c: 0x0  nop
    ctx->pc = 0x6f9e0cu;
    // NOP
label_6f9e10:
    // 0x6f9e10: 0x8f83c7fc  lw          $v1, -0x3804($gp)
    ctx->pc = 0x6f9e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952956)));
label_6f9e14:
    // 0x6f9e14: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9e14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9e18:
    // 0x6f9e18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9e1c:
    // 0x6f9e1c: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6f9e1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6f9e20:
    // 0x6f9e20: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6f9e24:
    if (ctx->pc == 0x6F9E24u) {
        ctx->pc = 0x6F9E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9E20u;
        // 0x6f9e24: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9E28u;
        goto label_6f9e28;
    }
    ctx->pc = 0x6F9E20u;
    {
        const bool branch_taken_0x6f9e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9E20u;
        // 0x6f9e24: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9e20) {
            ctx->pc = 0x6F9E48u;
            goto label_6f9e48;
        }
    }
    ctx->pc = 0x6F9E28u;
label_6f9e28:
    // 0x6f9e28: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9e2c:
    // 0x6f9e2c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f9e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f9e30:
    // 0x6f9e30: 0x2442dbc8  addiu       $v0, $v0, -0x2438
    ctx->pc = 0x6f9e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958024));
label_6f9e34:
    // 0x6f9e34: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f9e38:
    // 0x6f9e38: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x6f9e38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f9e3c:
    // 0x6f9e3c: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x6f9e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_6f9e40:
    // 0x6f9e40: 0x40f809  jalr        $v0
label_6f9e44:
    if (ctx->pc == 0x6F9E44u) {
        ctx->pc = 0x6F9E48u;
        goto label_6f9e48;
    }
    ctx->pc = 0x6F9E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9E48u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9E40u, 0x6F9E48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9E48u;
label_6f9e48:
    // 0x6f9e48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9e4c:
    // 0x6f9e4c: 0x3e00008  jr          $ra
label_6f9e50:
    if (ctx->pc == 0x6F9E50u) {
        ctx->pc = 0x6F9E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9E4Cu;
        // 0x6f9e50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9E54u;
        goto label_6f9e54;
    }
    ctx->pc = 0x6F9E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9E4Cu;
        // 0x6f9e50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9E54u;
label_6f9e54:
    // 0x6f9e54: 0x0  nop
    ctx->pc = 0x6f9e54u;
    // NOP
label_6f9e58:
    // 0x6f9e58: 0x8f86c7fc  lw          $a2, -0x3804($gp)
    ctx->pc = 0x6f9e58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952956)));
label_6f9e5c:
    // 0x6f9e5c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9e5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9e60:
    // 0x6f9e60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9e64:
    // 0x6f9e64: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6f9e64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6f9e68:
    // 0x6f9e68: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x6f9e68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_6f9e6c:
    // 0x6f9e6c: 0x2cc20003  sltiu       $v0, $a2, 0x3
    ctx->pc = 0x6f9e6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6f9e70:
    // 0x6f9e70: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6f9e74:
    if (ctx->pc == 0x6F9E74u) {
        ctx->pc = 0x6F9E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9E70u;
        // 0x6f9e74: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9E78u;
        goto label_6f9e78;
    }
    ctx->pc = 0x6F9E70u;
    {
        const bool branch_taken_0x6f9e70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9E70u;
        // 0x6f9e74: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9e70) {
            ctx->pc = 0x6F9E9Cu;
            goto label_6f9e9c;
        }
    }
    ctx->pc = 0x6F9E78u;
label_6f9e78:
    // 0x6f9e78: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9e78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9e7c:
    // 0x6f9e7c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x6f9e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_6f9e80:
    // 0x6f9e80: 0x2442dbc8  addiu       $v0, $v0, -0x2438
    ctx->pc = 0x6f9e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958024));
label_6f9e84:
    // 0x6f9e84: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x6f9e84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_6f9e88:
    // 0x6f9e88: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x6f9e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_6f9e8c:
    // 0x6f9e8c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x6f9e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_6f9e90:
    // 0x6f9e90: 0x40f809  jalr        $v0
label_6f9e94:
    if (ctx->pc == 0x6F9E94u) {
        ctx->pc = 0x6F9E98u;
        goto label_6f9e98;
    }
    ctx->pc = 0x6F9E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9E98u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9E90u, 0x6F9E98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9E98u;
label_6f9e98:
    // 0x6f9e98: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6f9e98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f9e9c:
    // 0x6f9e9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9ea0:
    // 0x6f9ea0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6f9ea0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6f9ea4:
    // 0x6f9ea4: 0x3e00008  jr          $ra
label_6f9ea8:
    if (ctx->pc == 0x6F9EA8u) {
        ctx->pc = 0x6F9EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9EA4u;
        // 0x6f9ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9EACu;
        goto label_6f9eac;
    }
    ctx->pc = 0x6F9EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9EA4u;
        // 0x6f9ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9EACu;
label_6f9eac:
    // 0x6f9eac: 0x0  nop
    ctx->pc = 0x6f9eacu;
    // NOP
label_6f9eb0:
    // 0x6f9eb0: 0x8f86c7fc  lw          $a2, -0x3804($gp)
    ctx->pc = 0x6f9eb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952956)));
label_6f9eb4:
    // 0x6f9eb4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9eb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9eb8:
    // 0x6f9eb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9ebc:
    // 0x6f9ebc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6f9ebcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6f9ec0:
    // 0x6f9ec0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6f9ec0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6f9ec4:
    // 0x6f9ec4: 0x2cc20003  sltiu       $v0, $a2, 0x3
    ctx->pc = 0x6f9ec4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6f9ec8:
    // 0x6f9ec8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6f9ecc:
    if (ctx->pc == 0x6F9ECCu) {
        ctx->pc = 0x6F9ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9EC8u;
        // 0x6f9ecc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9ED0u;
        goto label_6f9ed0;
    }
    ctx->pc = 0x6F9EC8u;
    {
        const bool branch_taken_0x6f9ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9EC8u;
        // 0x6f9ecc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9ec8) {
            ctx->pc = 0x6F9EF0u;
            goto label_6f9ef0;
        }
    }
    ctx->pc = 0x6F9ED0u;
label_6f9ed0:
    // 0x6f9ed0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9ed4:
    // 0x6f9ed4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x6f9ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_6f9ed8:
    // 0x6f9ed8: 0x2442dbc8  addiu       $v0, $v0, -0x2438
    ctx->pc = 0x6f9ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958024));
label_6f9edc:
    // 0x6f9edc: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x6f9edcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_6f9ee0:
    // 0x6f9ee0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x6f9ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_6f9ee4:
    // 0x6f9ee4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x6f9ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_6f9ee8:
    // 0x6f9ee8: 0x60f809  jalr        $v1
label_6f9eec:
    if (ctx->pc == 0x6F9EECu) {
        ctx->pc = 0x6F9EF0u;
        goto label_6f9ef0;
    }
    ctx->pc = 0x6F9EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x6F9EF0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9EE8u, 0x6F9EF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9EF0u;
label_6f9ef0:
    // 0x6f9ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9ef4:
    // 0x6f9ef4: 0x3e00008  jr          $ra
label_6f9ef8:
    if (ctx->pc == 0x6F9EF8u) {
        ctx->pc = 0x6F9EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9EF4u;
        // 0x6f9ef8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9EFCu;
        goto label_6f9efc;
    }
    ctx->pc = 0x6F9EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9EF4u;
        // 0x6f9ef8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9EFCu;
label_6f9efc:
    // 0x6f9efc: 0x0  nop
    ctx->pc = 0x6f9efcu;
    // NOP
label_6f9f00:
    // 0x6f9f00: 0x8f83c7fc  lw          $v1, -0x3804($gp)
    ctx->pc = 0x6f9f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952956)));
label_6f9f04:
    // 0x6f9f04: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9f04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9f08:
    // 0x6f9f08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9f0c:
    // 0x6f9f0c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6f9f0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6f9f10:
    // 0x6f9f10: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6f9f10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6f9f14:
    // 0x6f9f14: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6f9f18:
    if (ctx->pc == 0x6F9F18u) {
        ctx->pc = 0x6F9F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9F14u;
        // 0x6f9f18: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9F1Cu;
        goto label_6f9f1c;
    }
    ctx->pc = 0x6F9F14u;
    {
        const bool branch_taken_0x6f9f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9F14u;
        // 0x6f9f18: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9f14) {
            ctx->pc = 0x6F9F3Cu;
            goto label_6f9f3c;
        }
    }
    ctx->pc = 0x6F9F1Cu;
label_6f9f1c:
    // 0x6f9f1c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9f20:
    // 0x6f9f20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f9f20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f9f24:
    // 0x6f9f24: 0x2442dbc8  addiu       $v0, $v0, -0x2438
    ctx->pc = 0x6f9f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958024));
label_6f9f28:
    // 0x6f9f28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f9f2c:
    // 0x6f9f2c: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x6f9f2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f9f30:
    // 0x6f9f30: 0x8d02001c  lw          $v0, 0x1C($t0)
    ctx->pc = 0x6f9f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 28)));
label_6f9f34:
    // 0x6f9f34: 0x40f809  jalr        $v0
label_6f9f38:
    if (ctx->pc == 0x6F9F38u) {
        ctx->pc = 0x6F9F3Cu;
        goto label_6f9f3c;
    }
    ctx->pc = 0x6F9F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9F3Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9F34u, 0x6F9F3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9F3Cu;
label_6f9f3c:
    // 0x6f9f3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9f3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9f40:
    // 0x6f9f40: 0x3e00008  jr          $ra
label_6f9f44:
    if (ctx->pc == 0x6F9F44u) {
        ctx->pc = 0x6F9F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9F40u;
        // 0x6f9f44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9F48u;
        goto label_6f9f48;
    }
    ctx->pc = 0x6F9F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9F40u;
        // 0x6f9f44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9F48u;
label_6f9f48:
    // 0x6f9f48: 0x9787c808  lhu         $a3, -0x37F8($gp)
    ctx->pc = 0x6f9f48u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952968)));
label_6f9f4c:
    // 0x6f9f4c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9f4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9f50:
    // 0x6f9f50: 0x9786c80a  lhu         $a2, -0x37F6($gp)
    ctx->pc = 0x6f9f50u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952970)));
label_6f9f54:
    // 0x6f9f54: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6f9f54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_6f9f58:
    // 0x6f9f58: 0x9782c80c  lhu         $v0, -0x37F4($gp)
    ctx->pc = 0x6f9f58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952972)));
label_6f9f5c:
    // 0x6f9f5c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x6f9f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_6f9f60:
    // 0x6f9f60: 0x9783c80e  lhu         $v1, -0x37F2($gp)
    ctx->pc = 0x6f9f60u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952974)));
label_6f9f64:
    // 0x6f9f64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9f68:
    // 0x6f9f68: 0xa787c800  sh          $a3, -0x3800($gp)
    ctx->pc = 0x6f9f68u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952960), (uint16_t)GPR_U32(ctx, 7));
label_6f9f6c:
    // 0x6f9f6c: 0xa786c802  sh          $a2, -0x37FE($gp)
    ctx->pc = 0x6f9f6cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952962), (uint16_t)GPR_U32(ctx, 6));
label_6f9f70:
    // 0x6f9f70: 0xa782c804  sh          $v0, -0x37FC($gp)
    ctx->pc = 0x6f9f70u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952964), (uint16_t)GPR_U32(ctx, 2));
label_6f9f74:
    // 0x6f9f74: 0xc1bd942  jal         func_6F6508
label_6f9f78:
    if (ctx->pc == 0x6F9F78u) {
        ctx->pc = 0x6F9F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9F74u;
        // 0x6f9f78: 0xa783c806  sh          $v1, -0x37FA($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294952966), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9F7Cu;
        goto label_6f9f7c;
    }
    ctx->pc = 0x6F9F74u;
    SET_GPR_U32(ctx, 31, 0x6F9F7Cu);
    ctx->pc = 0x6F9F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9F74u;
    // 0x6f9f78: 0xa783c806  sh          $v1, -0x37FA($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952966), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6F9F74u, 0x6F9F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9F7Cu;
label_6f9f7c:
    // 0x6f9f7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9f80:
    // 0x6f9f80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f9f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f9f84:
    // 0x6f9f84: 0x3e00008  jr          $ra
label_6f9f88:
    if (ctx->pc == 0x6F9F88u) {
        ctx->pc = 0x6F9F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9F84u;
        // 0x6f9f88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9F8Cu;
        goto label_6f9f8c;
    }
    ctx->pc = 0x6F9F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9F84u;
        // 0x6f9f88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9F8Cu;
label_6f9f8c:
    // 0x6f9f8c: 0x0  nop
    ctx->pc = 0x6f9f8cu;
    // NOP
label_6f9f90:
    // 0x6f9f90: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x6f9f90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_6f9f94:
    // 0x6f9f94: 0xa780c802  sh          $zero, -0x37FE($gp)
    ctx->pc = 0x6f9f94u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952962), (uint16_t)GPR_U32(ctx, 0));
label_6f9f98:
    // 0x6f9f98: 0xa782c808  sh          $v0, -0x37F8($gp)
    ctx->pc = 0x6f9f98u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952968), (uint16_t)GPR_U32(ctx, 2));
label_6f9f9c:
    // 0x6f9f9c: 0xa782c800  sh          $v0, -0x3800($gp)
    ctx->pc = 0x6f9f9cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952960), (uint16_t)GPR_U32(ctx, 2));
label_6f9fa0:
    // 0x6f9fa0: 0xa780c804  sh          $zero, -0x37FC($gp)
    ctx->pc = 0x6f9fa0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952964), (uint16_t)GPR_U32(ctx, 0));
label_6f9fa4:
    // 0x6f9fa4: 0xa780c806  sh          $zero, -0x37FA($gp)
    ctx->pc = 0x6f9fa4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952966), (uint16_t)GPR_U32(ctx, 0));
label_6f9fa8:
    // 0x6f9fa8: 0xa780c80a  sh          $zero, -0x37F6($gp)
    ctx->pc = 0x6f9fa8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952970), (uint16_t)GPR_U32(ctx, 0));
label_6f9fac:
    // 0x6f9fac: 0xa780c80c  sh          $zero, -0x37F4($gp)
    ctx->pc = 0x6f9facu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952972), (uint16_t)GPR_U32(ctx, 0));
label_6f9fb0:
    // 0x6f9fb0: 0x3e00008  jr          $ra
label_6f9fb4:
    if (ctx->pc == 0x6F9FB4u) {
        ctx->pc = 0x6F9FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9FB0u;
        // 0x6f9fb4: 0xa780c80e  sh          $zero, -0x37F2($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294952974), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9FB8u;
        goto label_6f9fb8;
    }
    ctx->pc = 0x6F9FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9FB0u;
        // 0x6f9fb4: 0xa780c80e  sh          $zero, -0x37F2($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294952974), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F9FB8u;
label_6f9fb8:
    // 0x6f9fb8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f9fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_6f9fbc:
    // 0x6f9fbc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f9fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_6f9fc0:
    // 0x6f9fc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6f9fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_6f9fc4:
    // 0x6f9fc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6f9fc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6f9fc8:
    // 0x6f9fc8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f9fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_6f9fcc:
    // 0x6f9fcc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f9fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_6f9fd0:
    // 0x6f9fd0: 0xc1bd91e  jal         func_6F6478
label_6f9fd4:
    if (ctx->pc == 0x6F9FD4u) {
        ctx->pc = 0x6F9FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9FD0u;
        // 0x6f9fd4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9FD8u;
        goto label_6f9fd8;
    }
    ctx->pc = 0x6F9FD0u;
    SET_GPR_U32(ctx, 31, 0x6F9FD8u);
    ctx->pc = 0x6F9FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9FD0u;
    // 0x6f9fd4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6F9FD0u, 0x6F9FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9FD8u;
label_6f9fd8:
    // 0x6f9fd8: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
label_6f9fdc:
    if (ctx->pc == 0x6F9FDCu) {
        ctx->pc = 0x6F9FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9FD8u;
        // 0x6f9fdc: 0x3c06008f  lui         $a2, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9FE0u;
        goto label_6f9fe0;
    }
    ctx->pc = 0x6F9FD8u;
    {
        const bool branch_taken_0x6f9fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9FD8u;
        // 0x6f9fdc: 0x3c06008f  lui         $a2, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9fd8) {
            ctx->pc = 0x6FA094u;
            goto label_6fa094;
        }
    }
    ctx->pc = 0x6F9FE0u;
label_6f9fe0:
    // 0x6f9fe0: 0x3c07008f  lui         $a3, 0x8F
    ctx->pc = 0x6f9fe0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)143 << 16));
label_6f9fe4:
    // 0x6f9fe4: 0x96040008  lhu         $a0, 0x8($s0)
    ctx->pc = 0x6f9fe4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_6f9fe8:
    // 0x6f9fe8: 0x24c63620  addiu       $a2, $a2, 0x3620
    ctx->pc = 0x6f9fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13856));
label_6f9fec:
    // 0x6f9fec: 0x24e73630  addiu       $a3, $a3, 0x3630
    ctx->pc = 0x6f9fecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13872));
label_6f9ff0:
    // 0x6f9ff0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f9ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f9ff4:
    // 0x6f9ff4: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x6f9ff4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6f9ff8:
    // 0x6f9ff8: 0xc1bd982  jal         func_6F6608
label_6f9ffc:
    if (ctx->pc == 0x6F9FFCu) {
        ctx->pc = 0x6F9FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9FF8u;
        // 0x6f9ffc: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA000u;
        goto label_6fa000;
    }
    ctx->pc = 0x6F9FF8u;
    SET_GPR_U32(ctx, 31, 0x6FA000u);
    ctx->pc = 0x6F9FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9FF8u;
    // 0x6f9ffc: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6608u, 0x6F9FF8u, 0x6FA000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA000u;
label_6fa000:
    // 0x6fa000: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x6fa000u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_6fa004:
    // 0x6fa004: 0x9782c800  lhu         $v0, -0x3800($gp)
    ctx->pc = 0x6fa004u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952960)));
label_6fa008:
    // 0x6fa008: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_6fa00c:
    if (ctx->pc == 0x6FA00Cu) {
        ctx->pc = 0x6FA00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA008u;
        // 0x6fa00c: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA010u;
        goto label_6fa010;
    }
    ctx->pc = 0x6FA008u;
    {
        const bool branch_taken_0x6fa008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6FA00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA008u;
        // 0x6fa00c: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa008) {
            ctx->pc = 0x6FA01Cu;
            goto label_6fa01c;
        }
    }
    ctx->pc = 0x6FA010u;
label_6fa010:
    // 0x6fa010: 0xa780c802  sh          $zero, -0x37FE($gp)
    ctx->pc = 0x6fa010u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952962), (uint16_t)GPR_U32(ctx, 0));
label_6fa014:
    // 0x6fa014: 0xa780c804  sh          $zero, -0x37FC($gp)
    ctx->pc = 0x6fa014u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952964), (uint16_t)GPR_U32(ctx, 0));
label_6fa018:
    // 0x6fa018: 0xa780c806  sh          $zero, -0x37FA($gp)
    ctx->pc = 0x6fa018u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952966), (uint16_t)GPR_U32(ctx, 0));
label_6fa01c:
    // 0x6fa01c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6fa01cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6fa020:
    // 0x6fa020: 0x1c800006  bgtz        $a0, . + 4 + (0x6 << 2)
label_6fa024:
    if (ctx->pc == 0x6FA024u) {
        ctx->pc = 0x6FA024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA020u;
        // 0x6fa024: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA028u;
        goto label_6fa028;
    }
    ctx->pc = 0x6FA020u;
    {
        const bool branch_taken_0x6fa020 = (GPR_S32(ctx, 4) > 0);
        ctx->pc = 0x6FA024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA020u;
        // 0x6fa024: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa020) {
            ctx->pc = 0x6FA03Cu;
            goto label_6fa03c;
        }
    }
    ctx->pc = 0x6FA028u;
label_6fa028:
    // 0x6fa028: 0x1c600005  bgtz        $v1, . + 4 + (0x5 << 2)
label_6fa02c:
    if (ctx->pc == 0x6FA02Cu) {
        ctx->pc = 0x6FA02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA028u;
        // 0x6fa02c: 0x9782c802  lhu         $v0, -0x37FE($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952962)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA030u;
        goto label_6fa030;
    }
    ctx->pc = 0x6FA028u;
    {
        const bool branch_taken_0x6fa028 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x6FA02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA028u;
        // 0x6fa02c: 0x9782c802  lhu         $v0, -0x37FE($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952962)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa028) {
            ctx->pc = 0x6FA040u;
            goto label_6fa040;
        }
    }
    ctx->pc = 0x6FA030u;
label_6fa030:
    // 0x6fa030: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x6fa030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_6fa034:
    // 0x6fa034: 0x18400018  blez        $v0, . + 4 + (0x18 << 2)
label_6fa038:
    if (ctx->pc == 0x6FA038u) {
        ctx->pc = 0x6FA038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA034u;
        // 0x6fa038: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA03Cu;
        goto label_6fa03c;
    }
    ctx->pc = 0x6FA034u;
    {
        const bool branch_taken_0x6fa034 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x6FA038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA034u;
        // 0x6fa038: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa034) {
            ctx->pc = 0x6FA098u;
            goto label_6fa098;
        }
    }
    ctx->pc = 0x6FA03Cu;
label_6fa03c:
    // 0x6fa03c: 0x9782c802  lhu         $v0, -0x37FE($gp)
    ctx->pc = 0x6fa03cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952962)));
label_6fa040:
    // 0x6fa040: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x6fa040u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fa044:
    // 0x6fa044: 0x5c40000b  bgtzl       $v0, . + 4 + (0xB << 2)
label_6fa048:
    if (ctx->pc == 0x6FA048u) {
        ctx->pc = 0x6FA048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA044u;
        // 0x6fa048: 0x96250000  lhu         $a1, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA04Cu;
        goto label_6fa04c;
    }
    ctx->pc = 0x6FA044u;
    {
        const bool branch_taken_0x6fa044 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x6fa044) {
            ctx->pc = 0x6FA048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FA044u;
            // 0x6fa048: 0x96250000  lhu         $a1, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FA074u;
            goto label_6fa074;
        }
    }
    ctx->pc = 0x6FA04Cu;
label_6fa04c:
    // 0x6fa04c: 0x9782c804  lhu         $v0, -0x37FC($gp)
    ctx->pc = 0x6fa04cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952964)));
label_6fa050:
    // 0x6fa050: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x6fa050u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_6fa054:
    // 0x6fa054: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x6fa054u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
label_6fa058:
    // 0x6fa058: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_6fa05c:
    if (ctx->pc == 0x6FA05Cu) {
        ctx->pc = 0x6FA05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA058u;
        // 0x6fa05c: 0x9783c806  lhu         $v1, -0x37FA($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952966)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA060u;
        goto label_6fa060;
    }
    ctx->pc = 0x6FA058u;
    {
        const bool branch_taken_0x6fa058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA058u;
        // 0x6fa05c: 0x9783c806  lhu         $v1, -0x37FA($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952966)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa058) {
            ctx->pc = 0x6FA070u;
            goto label_6fa070;
        }
    }
    ctx->pc = 0x6FA060u;
label_6fa060:
    // 0x6fa060: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x6fa060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_6fa064:
    // 0x6fa064: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x6fa064u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_6fa068:
    // 0x6fa068: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
label_6fa06c:
    if (ctx->pc == 0x6FA06Cu) {
        ctx->pc = 0x6FA06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA068u;
        // 0x6fa06c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA070u;
        goto label_6fa070;
    }
    ctx->pc = 0x6FA068u;
    {
        const bool branch_taken_0x6fa068 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x6FA06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA068u;
        // 0x6fa06c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa068) {
            ctx->pc = 0x6FA098u;
            goto label_6fa098;
        }
    }
    ctx->pc = 0x6FA070u;
label_6fa070:
    // 0x6fa070: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x6fa070u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_6fa074:
    // 0x6fa074: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6fa074u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6fa078:
    // 0x6fa078: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x6fa078u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_6fa07c:
    // 0x6fa07c: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x6fa07cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_6fa080:
    // 0x6fa080: 0x97a40008  lhu         $a0, 0x8($sp)
    ctx->pc = 0x6fa080u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
label_6fa084:
    // 0x6fa084: 0xa785c808  sh          $a1, -0x37F8($gp)
    ctx->pc = 0x6fa084u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952968), (uint16_t)GPR_U32(ctx, 5));
label_6fa088:
    // 0x6fa088: 0xa782c80c  sh          $v0, -0x37F4($gp)
    ctx->pc = 0x6fa088u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952972), (uint16_t)GPR_U32(ctx, 2));
label_6fa08c:
    // 0x6fa08c: 0xa783c80a  sh          $v1, -0x37F6($gp)
    ctx->pc = 0x6fa08cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952970), (uint16_t)GPR_U32(ctx, 3));
label_6fa090:
    // 0x6fa090: 0xa784c80e  sh          $a0, -0x37F2($gp)
    ctx->pc = 0x6fa090u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952974), (uint16_t)GPR_U32(ctx, 4));
label_6fa094:
    // 0x6fa094: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6fa094u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fa098:
    // 0x6fa098: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6fa098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6fa09c:
    // 0x6fa09c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6fa09cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6fa0a0:
    // 0x6fa0a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6fa0a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6fa0a4:
    // 0x6fa0a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6fa0a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6fa0a8:
    // 0x6fa0a8: 0x3e00008  jr          $ra
label_6fa0ac:
    if (ctx->pc == 0x6FA0ACu) {
        ctx->pc = 0x6FA0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA0A8u;
        // 0x6fa0ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA0B0u;
        goto label_6fa0b0;
    }
    ctx->pc = 0x6FA0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA0A8u;
        // 0x6fa0ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA0B0u;
label_6fa0b0:
    // 0x6fa0b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fa0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fa0b4:
    // 0x6fa0b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fa0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fa0b8:
    // 0x6fa0b8: 0xc1be882  jal         func_6FA208
label_6fa0bc:
    if (ctx->pc == 0x6FA0BCu) {
        ctx->pc = 0x6FA0C0u;
        goto label_6fa0c0;
    }
    ctx->pc = 0x6FA0B8u;
    SET_GPR_U32(ctx, 31, 0x6FA0C0u);
    ctx->pc = 0x6FA208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FA208u, 0x6FA0B8u, 0x6FA0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA0C0u;
label_6fa0c0:
    // 0x6fa0c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fa0c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fa0c4:
    // 0x6fa0c4: 0x3e00008  jr          $ra
label_6fa0c8:
    if (ctx->pc == 0x6FA0C8u) {
        ctx->pc = 0x6FA0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA0C4u;
        // 0x6fa0c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA0CCu;
        goto label_6fa0cc;
    }
    ctx->pc = 0x6FA0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA0C4u;
        // 0x6fa0c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA0CCu;
label_6fa0cc:
    // 0x6fa0cc: 0x0  nop
    ctx->pc = 0x6fa0ccu;
    // NOP
label_6fa0d0:
    // 0x6fa0d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fa0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fa0d4:
    // 0x6fa0d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fa0d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fa0d8:
    // 0x6fa0d8: 0xc1be8a8  jal         func_6FA2A0
label_6fa0dc:
    if (ctx->pc == 0x6FA0DCu) {
        ctx->pc = 0x6FA0E0u;
        goto label_6fa0e0;
    }
    ctx->pc = 0x6FA0D8u;
    SET_GPR_U32(ctx, 31, 0x6FA0E0u);
    ctx->pc = 0x6FA2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FA2A0u, 0x6FA0D8u, 0x6FA0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA0E0u;
label_6fa0e0:
    // 0x6fa0e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fa0e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fa0e4:
    // 0x6fa0e4: 0x3e00008  jr          $ra
label_6fa0e8:
    if (ctx->pc == 0x6FA0E8u) {
        ctx->pc = 0x6FA0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA0E4u;
        // 0x6fa0e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA0ECu;
        goto label_6fa0ec;
    }
    ctx->pc = 0x6FA0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA0E4u;
        // 0x6fa0e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA0ECu;
label_6fa0ec:
    // 0x6fa0ec: 0x0  nop
    ctx->pc = 0x6fa0ecu;
    // NOP
label_6fa0f0:
    // 0x6fa0f0: 0x3e00008  jr          $ra
label_6fa0f4:
    if (ctx->pc == 0x6FA0F4u) {
        ctx->pc = 0x6FA0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA0F0u;
        // 0x6fa0f4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA0F8u;
        goto label_6fa0f8;
    }
    ctx->pc = 0x6FA0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA0F0u;
        // 0x6fa0f4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA0F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA0F8u;
label_6fa0f8:
    // 0x6fa0f8: 0x3e00008  jr          $ra
label_6fa0fc:
    if (ctx->pc == 0x6FA0FCu) {
        ctx->pc = 0x6FA0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA0F8u;
        // 0x6fa0fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA100u;
        goto label_6fa100;
    }
    ctx->pc = 0x6FA0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA0F8u;
        // 0x6fa0fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA0F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA100u;
label_6fa100:
    // 0x6fa100: 0x3e00008  jr          $ra
label_6fa104:
    if (ctx->pc == 0x6FA104u) {
        ctx->pc = 0x6FA108u;
        goto label_6fa108;
    }
    ctx->pc = 0x6FA100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA108u;
label_6fa108:
    // 0x6fa108: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6fa108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6fa10c:
    // 0x6fa10c: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
label_6fa110:
    if (ctx->pc == 0x6FA110u) {
        ctx->pc = 0x6FA110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA10Cu;
        // 0x6fa110: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA114u;
        goto label_6fa114;
    }
    ctx->pc = 0x6FA10Cu;
    {
        const bool branch_taken_0x6fa10c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x6FA110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA10Cu;
        // 0x6fa110: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa10c) {
            ctx->pc = 0x6FA130u;
            goto label_6fa130;
        }
    }
    ctx->pc = 0x6FA114u;
label_6fa114:
    // 0x6fa114: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6fa114u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_6fa118:
    // 0x6fa118: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_6fa11c:
    if (ctx->pc == 0x6FA11Cu) {
        ctx->pc = 0x6FA11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA118u;
        // 0x6fa11c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA120u;
        goto label_6fa120;
    }
    ctx->pc = 0x6FA118u;
    {
        const bool branch_taken_0x6fa118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA118u;
        // 0x6fa11c: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa118) {
            ctx->pc = 0x6FA130u;
            goto label_6fa130;
        }
    }
    ctx->pc = 0x6FA120u;
label_6fa120:
    // 0x6fa120: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x6fa120u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_6fa124:
    // 0x6fa124: 0x24428100  addiu       $v0, $v0, -0x7F00
    ctx->pc = 0x6fa124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934784));
label_6fa128:
    // 0x6fa128: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fa128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fa12c:
    // 0x6fa12c: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x6fa12cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_6fa130:
    // 0x6fa130: 0x3e00008  jr          $ra
label_6fa134:
    if (ctx->pc == 0x6FA134u) {
        ctx->pc = 0x6FA134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA130u;
        // 0x6fa134: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA138u;
        goto label_6fa138;
    }
    ctx->pc = 0x6FA130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA130u;
        // 0x6fa134: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA138u;
label_6fa138:
    // 0x6fa138: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6fa138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_6fa13c:
    // 0x6fa13c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fa13cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_6fa140:
    // 0x6fa140: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6fa140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_6fa144:
    // 0x6fa144: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fa144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fa148:
    // 0x6fa148: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6fa148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_6fa14c:
    // 0x6fa14c: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fa14cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6fa150:
    // 0x6fa150: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6fa150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_6fa154:
    // 0x6fa154: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6fa154u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_6fa158:
    // 0x6fa158: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fa158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_6fa15c:
    // 0x6fa15c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6fa15cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_6fa160:
    // 0x6fa160: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6fa160u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
label_6fa164:
    // 0x6fa164: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fa164u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
label_6fa168:
    // 0x6fa168: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fa168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_6fa16c:
    // 0x6fa16c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6fa16cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_6fa170:
    // 0x6fa170: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6fa170u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
label_6fa174:
    // 0x6fa174: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6fa174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
label_6fa178:
    // 0x6fa178: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6fa178u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 12)));
label_6fa17c:
    // 0x6fa17c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6fa17cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_6fa180:
    // 0x6fa180: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6fa180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6fa184:
    // 0x6fa184: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6fa184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_6fa188:
    // 0x6fa188: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6fa188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_6fa18c:
    // 0x6fa18c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6fa18cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
label_6fa190:
    // 0x6fa190: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6fa190u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 13)));
label_6fa194:
    // 0x6fa194: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6fa194u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
label_6fa198:
    // 0x6fa198: 0xc1eb53a  jal         func_7AD4E8
label_6fa19c:
    if (ctx->pc == 0x6FA19Cu) {
        ctx->pc = 0x6FA19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA198u;
        // 0x6fa19c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA1A0u;
        goto label_6fa1a0;
    }
    ctx->pc = 0x6FA198u;
    SET_GPR_U32(ctx, 31, 0x6FA1A0u);
    ctx->pc = 0x6FA19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA198u;
    // 0x6fa19c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FA198u, 0x6FA1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA1A0u;
label_6fa1a0:
    // 0x6fa1a0: 0x600000f  bltz        $s0, . + 4 + (0xF << 2)
label_6fa1a4:
    if (ctx->pc == 0x6FA1A4u) {
        ctx->pc = 0x6FA1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA1A0u;
        // 0x6fa1a4: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA1A8u;
        goto label_6fa1a8;
    }
    ctx->pc = 0x6FA1A0u;
    {
        const bool branch_taken_0x6fa1a0 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6FA1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA1A0u;
        // 0x6fa1a4: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa1a0) {
            ctx->pc = 0x6FA1E0u;
            goto label_6fa1e0;
        }
    }
    ctx->pc = 0x6FA1A8u;
label_6fa1a8:
    // 0x6fa1a8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_6fa1ac:
    if (ctx->pc == 0x6FA1ACu) {
        ctx->pc = 0x6FA1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA1A8u;
        // 0x6fa1ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA1B0u;
        goto label_6fa1b0;
    }
    ctx->pc = 0x6FA1A8u;
    {
        const bool branch_taken_0x6fa1a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FA1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA1A8u;
        // 0x6fa1ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa1a8) {
            ctx->pc = 0x6FA1E4u;
            goto label_6fa1e4;
        }
    }
    ctx->pc = 0x6FA1B0u;
label_6fa1b0:
    // 0x6fa1b0: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x6fa1b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
label_6fa1b4:
    // 0x6fa1b4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_6fa1b8:
    if (ctx->pc == 0x6FA1B8u) {
        ctx->pc = 0x6FA1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA1B4u;
        // 0x6fa1b8: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA1BCu;
        goto label_6fa1bc;
    }
    ctx->pc = 0x6FA1B4u;
    {
        const bool branch_taken_0x6fa1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA1B4u;
        // 0x6fa1b8: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa1b4) {
            ctx->pc = 0x6FA1E4u;
            goto label_6fa1e4;
        }
    }
    ctx->pc = 0x6FA1BCu;
label_6fa1bc:
    // 0x6fa1bc: 0x101840  sll         $v1, $s0, 1
    ctx->pc = 0x6fa1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
label_6fa1c0:
    // 0x6fa1c0: 0x24428100  addiu       $v0, $v0, -0x7F00
    ctx->pc = 0x6fa1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934784));
label_6fa1c4:
    // 0x6fa1c4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fa1c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_6fa1c8:
    // 0x6fa1c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fa1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fa1cc:
    // 0x6fa1cc: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fa1ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
label_6fa1d0:
    // 0x6fa1d0: 0x94670000  lhu         $a3, 0x0($v1)
    ctx->pc = 0x6fa1d0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_6fa1d4:
    // 0x6fa1d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fa1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_6fa1d8:
    // 0x6fa1d8: 0xc1eb8ae  jal         func_7AE2B8
label_6fa1dc:
    if (ctx->pc == 0x6FA1DCu) {
        ctx->pc = 0x6FA1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA1D8u;
        // 0x6fa1dc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA1E0u;
        goto label_6fa1e0;
    }
    ctx->pc = 0x6FA1D8u;
    SET_GPR_U32(ctx, 31, 0x6FA1E0u);
    ctx->pc = 0x6FA1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA1D8u;
    // 0x6fa1dc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FA1D8u, 0x6FA1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA1E0u;
label_6fa1e0:
    // 0x6fa1e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6fa1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fa1e4:
    // 0x6fa1e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6fa1e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6fa1e8:
    // 0x6fa1e8: 0xc1eba28  jal         func_7AE8A0
label_6fa1ec:
    if (ctx->pc == 0x6FA1ECu) {
        ctx->pc = 0x6FA1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA1E8u;
        // 0x6fa1ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA1F0u;
        goto label_6fa1f0;
    }
    ctx->pc = 0x6FA1E8u;
    SET_GPR_U32(ctx, 31, 0x6FA1F0u);
    ctx->pc = 0x6FA1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA1E8u;
    // 0x6fa1ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FA1E8u, 0x6FA1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA1F0u;
label_6fa1f0:
    // 0x6fa1f0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6fa1f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6fa1f4:
    // 0x6fa1f4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6fa1f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6fa1f8:
    // 0x6fa1f8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6fa1f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6fa1fc:
    // 0x6fa1fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fa1fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_6fa200:
    // 0x6fa200: 0x3e00008  jr          $ra
label_6fa204:
    if (ctx->pc == 0x6FA204u) {
        ctx->pc = 0x6FA204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA200u;
        // 0x6fa204: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FA208u;
        goto label_fallthrough_0x6fa200;
    }
    ctx->pc = 0x6FA200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA200u;
        // 0x6fa204: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fa200:
    ctx->pc = 0x6FA208u;
}
