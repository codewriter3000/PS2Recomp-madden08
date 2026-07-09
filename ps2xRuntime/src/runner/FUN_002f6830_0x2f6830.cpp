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

// Function: FUN_002f6830
// Address: 0x2f6830 - 0x2f7448
void FUN_002f6830_0x2f6830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f6830_0x2f6830");
#endif

    switch (ctx->pc) {
        case 0x2f6830u: goto label_2f6830;
        case 0x2f6834u: goto label_2f6834;
        case 0x2f6838u: goto label_2f6838;
        case 0x2f683cu: goto label_2f683c;
        case 0x2f6840u: goto label_2f6840;
        case 0x2f6844u: goto label_2f6844;
        case 0x2f6848u: goto label_2f6848;
        case 0x2f684cu: goto label_2f684c;
        case 0x2f6850u: goto label_2f6850;
        case 0x2f6854u: goto label_2f6854;
        case 0x2f6858u: goto label_2f6858;
        case 0x2f685cu: goto label_2f685c;
        case 0x2f6860u: goto label_2f6860;
        case 0x2f6864u: goto label_2f6864;
        case 0x2f6868u: goto label_2f6868;
        case 0x2f686cu: goto label_2f686c;
        case 0x2f6870u: goto label_2f6870;
        case 0x2f6874u: goto label_2f6874;
        case 0x2f6878u: goto label_2f6878;
        case 0x2f687cu: goto label_2f687c;
        case 0x2f6880u: goto label_2f6880;
        case 0x2f6884u: goto label_2f6884;
        case 0x2f6888u: goto label_2f6888;
        case 0x2f688cu: goto label_2f688c;
        case 0x2f6890u: goto label_2f6890;
        case 0x2f6894u: goto label_2f6894;
        case 0x2f6898u: goto label_2f6898;
        case 0x2f689cu: goto label_2f689c;
        case 0x2f68a0u: goto label_2f68a0;
        case 0x2f68a4u: goto label_2f68a4;
        case 0x2f68a8u: goto label_2f68a8;
        case 0x2f68acu: goto label_2f68ac;
        case 0x2f68b0u: goto label_2f68b0;
        case 0x2f68b4u: goto label_2f68b4;
        case 0x2f68b8u: goto label_2f68b8;
        case 0x2f68bcu: goto label_2f68bc;
        case 0x2f68c0u: goto label_2f68c0;
        case 0x2f68c4u: goto label_2f68c4;
        case 0x2f68c8u: goto label_2f68c8;
        case 0x2f68ccu: goto label_2f68cc;
        case 0x2f68d0u: goto label_2f68d0;
        case 0x2f68d4u: goto label_2f68d4;
        case 0x2f68d8u: goto label_2f68d8;
        case 0x2f68dcu: goto label_2f68dc;
        case 0x2f68e0u: goto label_2f68e0;
        case 0x2f68e4u: goto label_2f68e4;
        case 0x2f68e8u: goto label_2f68e8;
        case 0x2f68ecu: goto label_2f68ec;
        case 0x2f68f0u: goto label_2f68f0;
        case 0x2f68f4u: goto label_2f68f4;
        case 0x2f68f8u: goto label_2f68f8;
        case 0x2f68fcu: goto label_2f68fc;
        case 0x2f6900u: goto label_2f6900;
        case 0x2f6904u: goto label_2f6904;
        case 0x2f6908u: goto label_2f6908;
        case 0x2f690cu: goto label_2f690c;
        case 0x2f6910u: goto label_2f6910;
        case 0x2f6914u: goto label_2f6914;
        case 0x2f6918u: goto label_2f6918;
        case 0x2f691cu: goto label_2f691c;
        case 0x2f6920u: goto label_2f6920;
        case 0x2f6924u: goto label_2f6924;
        case 0x2f6928u: goto label_2f6928;
        case 0x2f692cu: goto label_2f692c;
        case 0x2f6930u: goto label_2f6930;
        case 0x2f6934u: goto label_2f6934;
        case 0x2f6938u: goto label_2f6938;
        case 0x2f693cu: goto label_2f693c;
        case 0x2f6940u: goto label_2f6940;
        case 0x2f6944u: goto label_2f6944;
        case 0x2f6948u: goto label_2f6948;
        case 0x2f694cu: goto label_2f694c;
        case 0x2f6950u: goto label_2f6950;
        case 0x2f6954u: goto label_2f6954;
        case 0x2f6958u: goto label_2f6958;
        case 0x2f695cu: goto label_2f695c;
        case 0x2f6960u: goto label_2f6960;
        case 0x2f6964u: goto label_2f6964;
        case 0x2f6968u: goto label_2f6968;
        case 0x2f696cu: goto label_2f696c;
        case 0x2f6970u: goto label_2f6970;
        case 0x2f6974u: goto label_2f6974;
        case 0x2f6978u: goto label_2f6978;
        case 0x2f697cu: goto label_2f697c;
        case 0x2f6980u: goto label_2f6980;
        case 0x2f6984u: goto label_2f6984;
        case 0x2f6988u: goto label_2f6988;
        case 0x2f698cu: goto label_2f698c;
        case 0x2f6990u: goto label_2f6990;
        case 0x2f6994u: goto label_2f6994;
        case 0x2f6998u: goto label_2f6998;
        case 0x2f699cu: goto label_2f699c;
        case 0x2f69a0u: goto label_2f69a0;
        case 0x2f69a4u: goto label_2f69a4;
        case 0x2f69a8u: goto label_2f69a8;
        case 0x2f69acu: goto label_2f69ac;
        case 0x2f69b0u: goto label_2f69b0;
        case 0x2f69b4u: goto label_2f69b4;
        case 0x2f69b8u: goto label_2f69b8;
        case 0x2f69bcu: goto label_2f69bc;
        case 0x2f69c0u: goto label_2f69c0;
        case 0x2f69c4u: goto label_2f69c4;
        case 0x2f69c8u: goto label_2f69c8;
        case 0x2f69ccu: goto label_2f69cc;
        case 0x2f69d0u: goto label_2f69d0;
        case 0x2f69d4u: goto label_2f69d4;
        case 0x2f69d8u: goto label_2f69d8;
        case 0x2f69dcu: goto label_2f69dc;
        case 0x2f69e0u: goto label_2f69e0;
        case 0x2f69e4u: goto label_2f69e4;
        case 0x2f69e8u: goto label_2f69e8;
        case 0x2f69ecu: goto label_2f69ec;
        case 0x2f69f0u: goto label_2f69f0;
        case 0x2f69f4u: goto label_2f69f4;
        case 0x2f69f8u: goto label_2f69f8;
        case 0x2f69fcu: goto label_2f69fc;
        case 0x2f6a00u: goto label_2f6a00;
        case 0x2f6a04u: goto label_2f6a04;
        case 0x2f6a08u: goto label_2f6a08;
        case 0x2f6a0cu: goto label_2f6a0c;
        case 0x2f6a10u: goto label_2f6a10;
        case 0x2f6a14u: goto label_2f6a14;
        case 0x2f6a18u: goto label_2f6a18;
        case 0x2f6a1cu: goto label_2f6a1c;
        case 0x2f6a20u: goto label_2f6a20;
        case 0x2f6a24u: goto label_2f6a24;
        case 0x2f6a28u: goto label_2f6a28;
        case 0x2f6a2cu: goto label_2f6a2c;
        case 0x2f6a30u: goto label_2f6a30;
        case 0x2f6a34u: goto label_2f6a34;
        case 0x2f6a38u: goto label_2f6a38;
        case 0x2f6a3cu: goto label_2f6a3c;
        case 0x2f6a40u: goto label_2f6a40;
        case 0x2f6a44u: goto label_2f6a44;
        case 0x2f6a48u: goto label_2f6a48;
        case 0x2f6a4cu: goto label_2f6a4c;
        case 0x2f6a50u: goto label_2f6a50;
        case 0x2f6a54u: goto label_2f6a54;
        case 0x2f6a58u: goto label_2f6a58;
        case 0x2f6a5cu: goto label_2f6a5c;
        case 0x2f6a60u: goto label_2f6a60;
        case 0x2f6a64u: goto label_2f6a64;
        case 0x2f6a68u: goto label_2f6a68;
        case 0x2f6a6cu: goto label_2f6a6c;
        case 0x2f6a70u: goto label_2f6a70;
        case 0x2f6a74u: goto label_2f6a74;
        case 0x2f6a78u: goto label_2f6a78;
        case 0x2f6a7cu: goto label_2f6a7c;
        case 0x2f6a80u: goto label_2f6a80;
        case 0x2f6a84u: goto label_2f6a84;
        case 0x2f6a88u: goto label_2f6a88;
        case 0x2f6a8cu: goto label_2f6a8c;
        case 0x2f6a90u: goto label_2f6a90;
        case 0x2f6a94u: goto label_2f6a94;
        case 0x2f6a98u: goto label_2f6a98;
        case 0x2f6a9cu: goto label_2f6a9c;
        case 0x2f6aa0u: goto label_2f6aa0;
        case 0x2f6aa4u: goto label_2f6aa4;
        case 0x2f6aa8u: goto label_2f6aa8;
        case 0x2f6aacu: goto label_2f6aac;
        case 0x2f6ab0u: goto label_2f6ab0;
        case 0x2f6ab4u: goto label_2f6ab4;
        case 0x2f6ab8u: goto label_2f6ab8;
        case 0x2f6abcu: goto label_2f6abc;
        case 0x2f6ac0u: goto label_2f6ac0;
        case 0x2f6ac4u: goto label_2f6ac4;
        case 0x2f6ac8u: goto label_2f6ac8;
        case 0x2f6accu: goto label_2f6acc;
        case 0x2f6ad0u: goto label_2f6ad0;
        case 0x2f6ad4u: goto label_2f6ad4;
        case 0x2f6ad8u: goto label_2f6ad8;
        case 0x2f6adcu: goto label_2f6adc;
        case 0x2f6ae0u: goto label_2f6ae0;
        case 0x2f6ae4u: goto label_2f6ae4;
        case 0x2f6ae8u: goto label_2f6ae8;
        case 0x2f6aecu: goto label_2f6aec;
        case 0x2f6af0u: goto label_2f6af0;
        case 0x2f6af4u: goto label_2f6af4;
        case 0x2f6af8u: goto label_2f6af8;
        case 0x2f6afcu: goto label_2f6afc;
        case 0x2f6b00u: goto label_2f6b00;
        case 0x2f6b04u: goto label_2f6b04;
        case 0x2f6b08u: goto label_2f6b08;
        case 0x2f6b0cu: goto label_2f6b0c;
        case 0x2f6b10u: goto label_2f6b10;
        case 0x2f6b14u: goto label_2f6b14;
        case 0x2f6b18u: goto label_2f6b18;
        case 0x2f6b1cu: goto label_2f6b1c;
        case 0x2f6b20u: goto label_2f6b20;
        case 0x2f6b24u: goto label_2f6b24;
        case 0x2f6b28u: goto label_2f6b28;
        case 0x2f6b2cu: goto label_2f6b2c;
        case 0x2f6b30u: goto label_2f6b30;
        case 0x2f6b34u: goto label_2f6b34;
        case 0x2f6b38u: goto label_2f6b38;
        case 0x2f6b3cu: goto label_2f6b3c;
        case 0x2f6b40u: goto label_2f6b40;
        case 0x2f6b44u: goto label_2f6b44;
        case 0x2f6b48u: goto label_2f6b48;
        case 0x2f6b4cu: goto label_2f6b4c;
        case 0x2f6b50u: goto label_2f6b50;
        case 0x2f6b54u: goto label_2f6b54;
        case 0x2f6b58u: goto label_2f6b58;
        case 0x2f6b5cu: goto label_2f6b5c;
        case 0x2f6b60u: goto label_2f6b60;
        case 0x2f6b64u: goto label_2f6b64;
        case 0x2f6b68u: goto label_2f6b68;
        case 0x2f6b6cu: goto label_2f6b6c;
        case 0x2f6b70u: goto label_2f6b70;
        case 0x2f6b74u: goto label_2f6b74;
        case 0x2f6b78u: goto label_2f6b78;
        case 0x2f6b7cu: goto label_2f6b7c;
        case 0x2f6b80u: goto label_2f6b80;
        case 0x2f6b84u: goto label_2f6b84;
        case 0x2f6b88u: goto label_2f6b88;
        case 0x2f6b8cu: goto label_2f6b8c;
        case 0x2f6b90u: goto label_2f6b90;
        case 0x2f6b94u: goto label_2f6b94;
        case 0x2f6b98u: goto label_2f6b98;
        case 0x2f6b9cu: goto label_2f6b9c;
        case 0x2f6ba0u: goto label_2f6ba0;
        case 0x2f6ba4u: goto label_2f6ba4;
        case 0x2f6ba8u: goto label_2f6ba8;
        case 0x2f6bacu: goto label_2f6bac;
        case 0x2f6bb0u: goto label_2f6bb0;
        case 0x2f6bb4u: goto label_2f6bb4;
        case 0x2f6bb8u: goto label_2f6bb8;
        case 0x2f6bbcu: goto label_2f6bbc;
        case 0x2f6bc0u: goto label_2f6bc0;
        case 0x2f6bc4u: goto label_2f6bc4;
        case 0x2f6bc8u: goto label_2f6bc8;
        case 0x2f6bccu: goto label_2f6bcc;
        case 0x2f6bd0u: goto label_2f6bd0;
        case 0x2f6bd4u: goto label_2f6bd4;
        case 0x2f6bd8u: goto label_2f6bd8;
        case 0x2f6bdcu: goto label_2f6bdc;
        case 0x2f6be0u: goto label_2f6be0;
        case 0x2f6be4u: goto label_2f6be4;
        case 0x2f6be8u: goto label_2f6be8;
        case 0x2f6becu: goto label_2f6bec;
        case 0x2f6bf0u: goto label_2f6bf0;
        case 0x2f6bf4u: goto label_2f6bf4;
        case 0x2f6bf8u: goto label_2f6bf8;
        case 0x2f6bfcu: goto label_2f6bfc;
        case 0x2f6c00u: goto label_2f6c00;
        case 0x2f6c04u: goto label_2f6c04;
        case 0x2f6c08u: goto label_2f6c08;
        case 0x2f6c0cu: goto label_2f6c0c;
        case 0x2f6c10u: goto label_2f6c10;
        case 0x2f6c14u: goto label_2f6c14;
        case 0x2f6c18u: goto label_2f6c18;
        case 0x2f6c1cu: goto label_2f6c1c;
        case 0x2f6c20u: goto label_2f6c20;
        case 0x2f6c24u: goto label_2f6c24;
        case 0x2f6c28u: goto label_2f6c28;
        case 0x2f6c2cu: goto label_2f6c2c;
        case 0x2f6c30u: goto label_2f6c30;
        case 0x2f6c34u: goto label_2f6c34;
        case 0x2f6c38u: goto label_2f6c38;
        case 0x2f6c3cu: goto label_2f6c3c;
        case 0x2f6c40u: goto label_2f6c40;
        case 0x2f6c44u: goto label_2f6c44;
        case 0x2f6c48u: goto label_2f6c48;
        case 0x2f6c4cu: goto label_2f6c4c;
        case 0x2f6c50u: goto label_2f6c50;
        case 0x2f6c54u: goto label_2f6c54;
        case 0x2f6c58u: goto label_2f6c58;
        case 0x2f6c5cu: goto label_2f6c5c;
        case 0x2f6c60u: goto label_2f6c60;
        case 0x2f6c64u: goto label_2f6c64;
        case 0x2f6c68u: goto label_2f6c68;
        case 0x2f6c6cu: goto label_2f6c6c;
        case 0x2f6c70u: goto label_2f6c70;
        case 0x2f6c74u: goto label_2f6c74;
        case 0x2f6c78u: goto label_2f6c78;
        case 0x2f6c7cu: goto label_2f6c7c;
        case 0x2f6c80u: goto label_2f6c80;
        case 0x2f6c84u: goto label_2f6c84;
        case 0x2f6c88u: goto label_2f6c88;
        case 0x2f6c8cu: goto label_2f6c8c;
        case 0x2f6c90u: goto label_2f6c90;
        case 0x2f6c94u: goto label_2f6c94;
        case 0x2f6c98u: goto label_2f6c98;
        case 0x2f6c9cu: goto label_2f6c9c;
        case 0x2f6ca0u: goto label_2f6ca0;
        case 0x2f6ca4u: goto label_2f6ca4;
        case 0x2f6ca8u: goto label_2f6ca8;
        case 0x2f6cacu: goto label_2f6cac;
        case 0x2f6cb0u: goto label_2f6cb0;
        case 0x2f6cb4u: goto label_2f6cb4;
        case 0x2f6cb8u: goto label_2f6cb8;
        case 0x2f6cbcu: goto label_2f6cbc;
        case 0x2f6cc0u: goto label_2f6cc0;
        case 0x2f6cc4u: goto label_2f6cc4;
        case 0x2f6cc8u: goto label_2f6cc8;
        case 0x2f6cccu: goto label_2f6ccc;
        case 0x2f6cd0u: goto label_2f6cd0;
        case 0x2f6cd4u: goto label_2f6cd4;
        case 0x2f6cd8u: goto label_2f6cd8;
        case 0x2f6cdcu: goto label_2f6cdc;
        case 0x2f6ce0u: goto label_2f6ce0;
        case 0x2f6ce4u: goto label_2f6ce4;
        case 0x2f6ce8u: goto label_2f6ce8;
        case 0x2f6cecu: goto label_2f6cec;
        case 0x2f6cf0u: goto label_2f6cf0;
        case 0x2f6cf4u: goto label_2f6cf4;
        case 0x2f6cf8u: goto label_2f6cf8;
        case 0x2f6cfcu: goto label_2f6cfc;
        case 0x2f6d00u: goto label_2f6d00;
        case 0x2f6d04u: goto label_2f6d04;
        case 0x2f6d08u: goto label_2f6d08;
        case 0x2f6d0cu: goto label_2f6d0c;
        case 0x2f6d10u: goto label_2f6d10;
        case 0x2f6d14u: goto label_2f6d14;
        case 0x2f6d18u: goto label_2f6d18;
        case 0x2f6d1cu: goto label_2f6d1c;
        case 0x2f6d20u: goto label_2f6d20;
        case 0x2f6d24u: goto label_2f6d24;
        case 0x2f6d28u: goto label_2f6d28;
        case 0x2f6d2cu: goto label_2f6d2c;
        case 0x2f6d30u: goto label_2f6d30;
        case 0x2f6d34u: goto label_2f6d34;
        case 0x2f6d38u: goto label_2f6d38;
        case 0x2f6d3cu: goto label_2f6d3c;
        case 0x2f6d40u: goto label_2f6d40;
        case 0x2f6d44u: goto label_2f6d44;
        case 0x2f6d48u: goto label_2f6d48;
        case 0x2f6d4cu: goto label_2f6d4c;
        case 0x2f6d50u: goto label_2f6d50;
        case 0x2f6d54u: goto label_2f6d54;
        case 0x2f6d58u: goto label_2f6d58;
        case 0x2f6d5cu: goto label_2f6d5c;
        case 0x2f6d60u: goto label_2f6d60;
        case 0x2f6d64u: goto label_2f6d64;
        case 0x2f6d68u: goto label_2f6d68;
        case 0x2f6d6cu: goto label_2f6d6c;
        case 0x2f6d70u: goto label_2f6d70;
        case 0x2f6d74u: goto label_2f6d74;
        case 0x2f6d78u: goto label_2f6d78;
        case 0x2f6d7cu: goto label_2f6d7c;
        case 0x2f6d80u: goto label_2f6d80;
        case 0x2f6d84u: goto label_2f6d84;
        case 0x2f6d88u: goto label_2f6d88;
        case 0x2f6d8cu: goto label_2f6d8c;
        case 0x2f6d90u: goto label_2f6d90;
        case 0x2f6d94u: goto label_2f6d94;
        case 0x2f6d98u: goto label_2f6d98;
        case 0x2f6d9cu: goto label_2f6d9c;
        case 0x2f6da0u: goto label_2f6da0;
        case 0x2f6da4u: goto label_2f6da4;
        case 0x2f6da8u: goto label_2f6da8;
        case 0x2f6dacu: goto label_2f6dac;
        case 0x2f6db0u: goto label_2f6db0;
        case 0x2f6db4u: goto label_2f6db4;
        case 0x2f6db8u: goto label_2f6db8;
        case 0x2f6dbcu: goto label_2f6dbc;
        case 0x2f6dc0u: goto label_2f6dc0;
        case 0x2f6dc4u: goto label_2f6dc4;
        case 0x2f6dc8u: goto label_2f6dc8;
        case 0x2f6dccu: goto label_2f6dcc;
        case 0x2f6dd0u: goto label_2f6dd0;
        case 0x2f6dd4u: goto label_2f6dd4;
        case 0x2f6dd8u: goto label_2f6dd8;
        case 0x2f6ddcu: goto label_2f6ddc;
        case 0x2f6de0u: goto label_2f6de0;
        case 0x2f6de4u: goto label_2f6de4;
        case 0x2f6de8u: goto label_2f6de8;
        case 0x2f6decu: goto label_2f6dec;
        case 0x2f6df0u: goto label_2f6df0;
        case 0x2f6df4u: goto label_2f6df4;
        case 0x2f6df8u: goto label_2f6df8;
        case 0x2f6dfcu: goto label_2f6dfc;
        case 0x2f6e00u: goto label_2f6e00;
        case 0x2f6e04u: goto label_2f6e04;
        case 0x2f6e08u: goto label_2f6e08;
        case 0x2f6e0cu: goto label_2f6e0c;
        case 0x2f6e10u: goto label_2f6e10;
        case 0x2f6e14u: goto label_2f6e14;
        case 0x2f6e18u: goto label_2f6e18;
        case 0x2f6e1cu: goto label_2f6e1c;
        case 0x2f6e20u: goto label_2f6e20;
        case 0x2f6e24u: goto label_2f6e24;
        case 0x2f6e28u: goto label_2f6e28;
        case 0x2f6e2cu: goto label_2f6e2c;
        case 0x2f6e30u: goto label_2f6e30;
        case 0x2f6e34u: goto label_2f6e34;
        case 0x2f6e38u: goto label_2f6e38;
        case 0x2f6e3cu: goto label_2f6e3c;
        case 0x2f6e40u: goto label_2f6e40;
        case 0x2f6e44u: goto label_2f6e44;
        case 0x2f6e48u: goto label_2f6e48;
        case 0x2f6e4cu: goto label_2f6e4c;
        case 0x2f6e50u: goto label_2f6e50;
        case 0x2f6e54u: goto label_2f6e54;
        case 0x2f6e58u: goto label_2f6e58;
        case 0x2f6e5cu: goto label_2f6e5c;
        case 0x2f6e60u: goto label_2f6e60;
        case 0x2f6e64u: goto label_2f6e64;
        case 0x2f6e68u: goto label_2f6e68;
        case 0x2f6e6cu: goto label_2f6e6c;
        case 0x2f6e70u: goto label_2f6e70;
        case 0x2f6e74u: goto label_2f6e74;
        case 0x2f6e78u: goto label_2f6e78;
        case 0x2f6e7cu: goto label_2f6e7c;
        case 0x2f6e80u: goto label_2f6e80;
        case 0x2f6e84u: goto label_2f6e84;
        case 0x2f6e88u: goto label_2f6e88;
        case 0x2f6e8cu: goto label_2f6e8c;
        case 0x2f6e90u: goto label_2f6e90;
        case 0x2f6e94u: goto label_2f6e94;
        case 0x2f6e98u: goto label_2f6e98;
        case 0x2f6e9cu: goto label_2f6e9c;
        case 0x2f6ea0u: goto label_2f6ea0;
        case 0x2f6ea4u: goto label_2f6ea4;
        case 0x2f6ea8u: goto label_2f6ea8;
        case 0x2f6eacu: goto label_2f6eac;
        case 0x2f6eb0u: goto label_2f6eb0;
        case 0x2f6eb4u: goto label_2f6eb4;
        case 0x2f6eb8u: goto label_2f6eb8;
        case 0x2f6ebcu: goto label_2f6ebc;
        case 0x2f6ec0u: goto label_2f6ec0;
        case 0x2f6ec4u: goto label_2f6ec4;
        case 0x2f6ec8u: goto label_2f6ec8;
        case 0x2f6eccu: goto label_2f6ecc;
        case 0x2f6ed0u: goto label_2f6ed0;
        case 0x2f6ed4u: goto label_2f6ed4;
        case 0x2f6ed8u: goto label_2f6ed8;
        case 0x2f6edcu: goto label_2f6edc;
        case 0x2f6ee0u: goto label_2f6ee0;
        case 0x2f6ee4u: goto label_2f6ee4;
        case 0x2f6ee8u: goto label_2f6ee8;
        case 0x2f6eecu: goto label_2f6eec;
        case 0x2f6ef0u: goto label_2f6ef0;
        case 0x2f6ef4u: goto label_2f6ef4;
        case 0x2f6ef8u: goto label_2f6ef8;
        case 0x2f6efcu: goto label_2f6efc;
        case 0x2f6f00u: goto label_2f6f00;
        case 0x2f6f04u: goto label_2f6f04;
        case 0x2f6f08u: goto label_2f6f08;
        case 0x2f6f0cu: goto label_2f6f0c;
        case 0x2f6f10u: goto label_2f6f10;
        case 0x2f6f14u: goto label_2f6f14;
        case 0x2f6f18u: goto label_2f6f18;
        case 0x2f6f1cu: goto label_2f6f1c;
        case 0x2f6f20u: goto label_2f6f20;
        case 0x2f6f24u: goto label_2f6f24;
        case 0x2f6f28u: goto label_2f6f28;
        case 0x2f6f2cu: goto label_2f6f2c;
        case 0x2f6f30u: goto label_2f6f30;
        case 0x2f6f34u: goto label_2f6f34;
        case 0x2f6f38u: goto label_2f6f38;
        case 0x2f6f3cu: goto label_2f6f3c;
        case 0x2f6f40u: goto label_2f6f40;
        case 0x2f6f44u: goto label_2f6f44;
        case 0x2f6f48u: goto label_2f6f48;
        case 0x2f6f4cu: goto label_2f6f4c;
        case 0x2f6f50u: goto label_2f6f50;
        case 0x2f6f54u: goto label_2f6f54;
        case 0x2f6f58u: goto label_2f6f58;
        case 0x2f6f5cu: goto label_2f6f5c;
        case 0x2f6f60u: goto label_2f6f60;
        case 0x2f6f64u: goto label_2f6f64;
        case 0x2f6f68u: goto label_2f6f68;
        case 0x2f6f6cu: goto label_2f6f6c;
        case 0x2f6f70u: goto label_2f6f70;
        case 0x2f6f74u: goto label_2f6f74;
        case 0x2f6f78u: goto label_2f6f78;
        case 0x2f6f7cu: goto label_2f6f7c;
        case 0x2f6f80u: goto label_2f6f80;
        case 0x2f6f84u: goto label_2f6f84;
        case 0x2f6f88u: goto label_2f6f88;
        case 0x2f6f8cu: goto label_2f6f8c;
        case 0x2f6f90u: goto label_2f6f90;
        case 0x2f6f94u: goto label_2f6f94;
        case 0x2f6f98u: goto label_2f6f98;
        case 0x2f6f9cu: goto label_2f6f9c;
        case 0x2f6fa0u: goto label_2f6fa0;
        case 0x2f6fa4u: goto label_2f6fa4;
        case 0x2f6fa8u: goto label_2f6fa8;
        case 0x2f6facu: goto label_2f6fac;
        case 0x2f6fb0u: goto label_2f6fb0;
        case 0x2f6fb4u: goto label_2f6fb4;
        case 0x2f6fb8u: goto label_2f6fb8;
        case 0x2f6fbcu: goto label_2f6fbc;
        case 0x2f6fc0u: goto label_2f6fc0;
        case 0x2f6fc4u: goto label_2f6fc4;
        case 0x2f6fc8u: goto label_2f6fc8;
        case 0x2f6fccu: goto label_2f6fcc;
        case 0x2f6fd0u: goto label_2f6fd0;
        case 0x2f6fd4u: goto label_2f6fd4;
        case 0x2f6fd8u: goto label_2f6fd8;
        case 0x2f6fdcu: goto label_2f6fdc;
        case 0x2f6fe0u: goto label_2f6fe0;
        case 0x2f6fe4u: goto label_2f6fe4;
        case 0x2f6fe8u: goto label_2f6fe8;
        case 0x2f6fecu: goto label_2f6fec;
        case 0x2f6ff0u: goto label_2f6ff0;
        case 0x2f6ff4u: goto label_2f6ff4;
        case 0x2f6ff8u: goto label_2f6ff8;
        case 0x2f6ffcu: goto label_2f6ffc;
        case 0x2f7000u: goto label_2f7000;
        case 0x2f7004u: goto label_2f7004;
        case 0x2f7008u: goto label_2f7008;
        case 0x2f700cu: goto label_2f700c;
        case 0x2f7010u: goto label_2f7010;
        case 0x2f7014u: goto label_2f7014;
        case 0x2f7018u: goto label_2f7018;
        case 0x2f701cu: goto label_2f701c;
        case 0x2f7020u: goto label_2f7020;
        case 0x2f7024u: goto label_2f7024;
        case 0x2f7028u: goto label_2f7028;
        case 0x2f702cu: goto label_2f702c;
        case 0x2f7030u: goto label_2f7030;
        case 0x2f7034u: goto label_2f7034;
        case 0x2f7038u: goto label_2f7038;
        case 0x2f703cu: goto label_2f703c;
        case 0x2f7040u: goto label_2f7040;
        case 0x2f7044u: goto label_2f7044;
        case 0x2f7048u: goto label_2f7048;
        case 0x2f704cu: goto label_2f704c;
        case 0x2f7050u: goto label_2f7050;
        case 0x2f7054u: goto label_2f7054;
        case 0x2f7058u: goto label_2f7058;
        case 0x2f705cu: goto label_2f705c;
        case 0x2f7060u: goto label_2f7060;
        case 0x2f7064u: goto label_2f7064;
        case 0x2f7068u: goto label_2f7068;
        case 0x2f706cu: goto label_2f706c;
        case 0x2f7070u: goto label_2f7070;
        case 0x2f7074u: goto label_2f7074;
        case 0x2f7078u: goto label_2f7078;
        case 0x2f707cu: goto label_2f707c;
        case 0x2f7080u: goto label_2f7080;
        case 0x2f7084u: goto label_2f7084;
        case 0x2f7088u: goto label_2f7088;
        case 0x2f708cu: goto label_2f708c;
        case 0x2f7090u: goto label_2f7090;
        case 0x2f7094u: goto label_2f7094;
        case 0x2f7098u: goto label_2f7098;
        case 0x2f709cu: goto label_2f709c;
        case 0x2f70a0u: goto label_2f70a0;
        case 0x2f70a4u: goto label_2f70a4;
        case 0x2f70a8u: goto label_2f70a8;
        case 0x2f70acu: goto label_2f70ac;
        case 0x2f70b0u: goto label_2f70b0;
        case 0x2f70b4u: goto label_2f70b4;
        case 0x2f70b8u: goto label_2f70b8;
        case 0x2f70bcu: goto label_2f70bc;
        case 0x2f70c0u: goto label_2f70c0;
        case 0x2f70c4u: goto label_2f70c4;
        case 0x2f70c8u: goto label_2f70c8;
        case 0x2f70ccu: goto label_2f70cc;
        case 0x2f70d0u: goto label_2f70d0;
        case 0x2f70d4u: goto label_2f70d4;
        case 0x2f70d8u: goto label_2f70d8;
        case 0x2f70dcu: goto label_2f70dc;
        case 0x2f70e0u: goto label_2f70e0;
        case 0x2f70e4u: goto label_2f70e4;
        case 0x2f70e8u: goto label_2f70e8;
        case 0x2f70ecu: goto label_2f70ec;
        case 0x2f70f0u: goto label_2f70f0;
        case 0x2f70f4u: goto label_2f70f4;
        case 0x2f70f8u: goto label_2f70f8;
        case 0x2f70fcu: goto label_2f70fc;
        case 0x2f7100u: goto label_2f7100;
        case 0x2f7104u: goto label_2f7104;
        case 0x2f7108u: goto label_2f7108;
        case 0x2f710cu: goto label_2f710c;
        case 0x2f7110u: goto label_2f7110;
        case 0x2f7114u: goto label_2f7114;
        case 0x2f7118u: goto label_2f7118;
        case 0x2f711cu: goto label_2f711c;
        case 0x2f7120u: goto label_2f7120;
        case 0x2f7124u: goto label_2f7124;
        case 0x2f7128u: goto label_2f7128;
        case 0x2f712cu: goto label_2f712c;
        case 0x2f7130u: goto label_2f7130;
        case 0x2f7134u: goto label_2f7134;
        case 0x2f7138u: goto label_2f7138;
        case 0x2f713cu: goto label_2f713c;
        case 0x2f7140u: goto label_2f7140;
        case 0x2f7144u: goto label_2f7144;
        case 0x2f7148u: goto label_2f7148;
        case 0x2f714cu: goto label_2f714c;
        case 0x2f7150u: goto label_2f7150;
        case 0x2f7154u: goto label_2f7154;
        case 0x2f7158u: goto label_2f7158;
        case 0x2f715cu: goto label_2f715c;
        case 0x2f7160u: goto label_2f7160;
        case 0x2f7164u: goto label_2f7164;
        case 0x2f7168u: goto label_2f7168;
        case 0x2f716cu: goto label_2f716c;
        case 0x2f7170u: goto label_2f7170;
        case 0x2f7174u: goto label_2f7174;
        case 0x2f7178u: goto label_2f7178;
        case 0x2f717cu: goto label_2f717c;
        case 0x2f7180u: goto label_2f7180;
        case 0x2f7184u: goto label_2f7184;
        case 0x2f7188u: goto label_2f7188;
        case 0x2f718cu: goto label_2f718c;
        case 0x2f7190u: goto label_2f7190;
        case 0x2f7194u: goto label_2f7194;
        case 0x2f7198u: goto label_2f7198;
        case 0x2f719cu: goto label_2f719c;
        case 0x2f71a0u: goto label_2f71a0;
        case 0x2f71a4u: goto label_2f71a4;
        case 0x2f71a8u: goto label_2f71a8;
        case 0x2f71acu: goto label_2f71ac;
        case 0x2f71b0u: goto label_2f71b0;
        case 0x2f71b4u: goto label_2f71b4;
        case 0x2f71b8u: goto label_2f71b8;
        case 0x2f71bcu: goto label_2f71bc;
        case 0x2f71c0u: goto label_2f71c0;
        case 0x2f71c4u: goto label_2f71c4;
        case 0x2f71c8u: goto label_2f71c8;
        case 0x2f71ccu: goto label_2f71cc;
        case 0x2f71d0u: goto label_2f71d0;
        case 0x2f71d4u: goto label_2f71d4;
        case 0x2f71d8u: goto label_2f71d8;
        case 0x2f71dcu: goto label_2f71dc;
        case 0x2f71e0u: goto label_2f71e0;
        case 0x2f71e4u: goto label_2f71e4;
        case 0x2f71e8u: goto label_2f71e8;
        case 0x2f71ecu: goto label_2f71ec;
        case 0x2f71f0u: goto label_2f71f0;
        case 0x2f71f4u: goto label_2f71f4;
        case 0x2f71f8u: goto label_2f71f8;
        case 0x2f71fcu: goto label_2f71fc;
        case 0x2f7200u: goto label_2f7200;
        case 0x2f7204u: goto label_2f7204;
        case 0x2f7208u: goto label_2f7208;
        case 0x2f720cu: goto label_2f720c;
        case 0x2f7210u: goto label_2f7210;
        case 0x2f7214u: goto label_2f7214;
        case 0x2f7218u: goto label_2f7218;
        case 0x2f721cu: goto label_2f721c;
        case 0x2f7220u: goto label_2f7220;
        case 0x2f7224u: goto label_2f7224;
        case 0x2f7228u: goto label_2f7228;
        case 0x2f722cu: goto label_2f722c;
        case 0x2f7230u: goto label_2f7230;
        case 0x2f7234u: goto label_2f7234;
        case 0x2f7238u: goto label_2f7238;
        case 0x2f723cu: goto label_2f723c;
        case 0x2f7240u: goto label_2f7240;
        case 0x2f7244u: goto label_2f7244;
        case 0x2f7248u: goto label_2f7248;
        case 0x2f724cu: goto label_2f724c;
        case 0x2f7250u: goto label_2f7250;
        case 0x2f7254u: goto label_2f7254;
        case 0x2f7258u: goto label_2f7258;
        case 0x2f725cu: goto label_2f725c;
        case 0x2f7260u: goto label_2f7260;
        case 0x2f7264u: goto label_2f7264;
        case 0x2f7268u: goto label_2f7268;
        case 0x2f726cu: goto label_2f726c;
        case 0x2f7270u: goto label_2f7270;
        case 0x2f7274u: goto label_2f7274;
        case 0x2f7278u: goto label_2f7278;
        case 0x2f727cu: goto label_2f727c;
        case 0x2f7280u: goto label_2f7280;
        case 0x2f7284u: goto label_2f7284;
        case 0x2f7288u: goto label_2f7288;
        case 0x2f728cu: goto label_2f728c;
        case 0x2f7290u: goto label_2f7290;
        case 0x2f7294u: goto label_2f7294;
        case 0x2f7298u: goto label_2f7298;
        case 0x2f729cu: goto label_2f729c;
        case 0x2f72a0u: goto label_2f72a0;
        case 0x2f72a4u: goto label_2f72a4;
        case 0x2f72a8u: goto label_2f72a8;
        case 0x2f72acu: goto label_2f72ac;
        case 0x2f72b0u: goto label_2f72b0;
        case 0x2f72b4u: goto label_2f72b4;
        case 0x2f72b8u: goto label_2f72b8;
        case 0x2f72bcu: goto label_2f72bc;
        case 0x2f72c0u: goto label_2f72c0;
        case 0x2f72c4u: goto label_2f72c4;
        case 0x2f72c8u: goto label_2f72c8;
        case 0x2f72ccu: goto label_2f72cc;
        case 0x2f72d0u: goto label_2f72d0;
        case 0x2f72d4u: goto label_2f72d4;
        case 0x2f72d8u: goto label_2f72d8;
        case 0x2f72dcu: goto label_2f72dc;
        case 0x2f72e0u: goto label_2f72e0;
        case 0x2f72e4u: goto label_2f72e4;
        case 0x2f72e8u: goto label_2f72e8;
        case 0x2f72ecu: goto label_2f72ec;
        case 0x2f72f0u: goto label_2f72f0;
        case 0x2f72f4u: goto label_2f72f4;
        case 0x2f72f8u: goto label_2f72f8;
        case 0x2f72fcu: goto label_2f72fc;
        case 0x2f7300u: goto label_2f7300;
        case 0x2f7304u: goto label_2f7304;
        case 0x2f7308u: goto label_2f7308;
        case 0x2f730cu: goto label_2f730c;
        case 0x2f7310u: goto label_2f7310;
        case 0x2f7314u: goto label_2f7314;
        case 0x2f7318u: goto label_2f7318;
        case 0x2f731cu: goto label_2f731c;
        case 0x2f7320u: goto label_2f7320;
        case 0x2f7324u: goto label_2f7324;
        case 0x2f7328u: goto label_2f7328;
        case 0x2f732cu: goto label_2f732c;
        case 0x2f7330u: goto label_2f7330;
        case 0x2f7334u: goto label_2f7334;
        case 0x2f7338u: goto label_2f7338;
        case 0x2f733cu: goto label_2f733c;
        case 0x2f7340u: goto label_2f7340;
        case 0x2f7344u: goto label_2f7344;
        case 0x2f7348u: goto label_2f7348;
        case 0x2f734cu: goto label_2f734c;
        case 0x2f7350u: goto label_2f7350;
        case 0x2f7354u: goto label_2f7354;
        case 0x2f7358u: goto label_2f7358;
        case 0x2f735cu: goto label_2f735c;
        case 0x2f7360u: goto label_2f7360;
        case 0x2f7364u: goto label_2f7364;
        case 0x2f7368u: goto label_2f7368;
        case 0x2f736cu: goto label_2f736c;
        case 0x2f7370u: goto label_2f7370;
        case 0x2f7374u: goto label_2f7374;
        case 0x2f7378u: goto label_2f7378;
        case 0x2f737cu: goto label_2f737c;
        case 0x2f7380u: goto label_2f7380;
        case 0x2f7384u: goto label_2f7384;
        case 0x2f7388u: goto label_2f7388;
        case 0x2f738cu: goto label_2f738c;
        case 0x2f7390u: goto label_2f7390;
        case 0x2f7394u: goto label_2f7394;
        case 0x2f7398u: goto label_2f7398;
        case 0x2f739cu: goto label_2f739c;
        case 0x2f73a0u: goto label_2f73a0;
        case 0x2f73a4u: goto label_2f73a4;
        case 0x2f73a8u: goto label_2f73a8;
        case 0x2f73acu: goto label_2f73ac;
        case 0x2f73b0u: goto label_2f73b0;
        case 0x2f73b4u: goto label_2f73b4;
        case 0x2f73b8u: goto label_2f73b8;
        case 0x2f73bcu: goto label_2f73bc;
        case 0x2f73c0u: goto label_2f73c0;
        case 0x2f73c4u: goto label_2f73c4;
        case 0x2f73c8u: goto label_2f73c8;
        case 0x2f73ccu: goto label_2f73cc;
        case 0x2f73d0u: goto label_2f73d0;
        case 0x2f73d4u: goto label_2f73d4;
        case 0x2f73d8u: goto label_2f73d8;
        case 0x2f73dcu: goto label_2f73dc;
        case 0x2f73e0u: goto label_2f73e0;
        case 0x2f73e4u: goto label_2f73e4;
        case 0x2f73e8u: goto label_2f73e8;
        case 0x2f73ecu: goto label_2f73ec;
        case 0x2f73f0u: goto label_2f73f0;
        case 0x2f73f4u: goto label_2f73f4;
        case 0x2f73f8u: goto label_2f73f8;
        case 0x2f73fcu: goto label_2f73fc;
        case 0x2f7400u: goto label_2f7400;
        case 0x2f7404u: goto label_2f7404;
        case 0x2f7408u: goto label_2f7408;
        case 0x2f740cu: goto label_2f740c;
        case 0x2f7410u: goto label_2f7410;
        case 0x2f7414u: goto label_2f7414;
        case 0x2f7418u: goto label_2f7418;
        case 0x2f741cu: goto label_2f741c;
        case 0x2f7420u: goto label_2f7420;
        case 0x2f7424u: goto label_2f7424;
        case 0x2f7428u: goto label_2f7428;
        case 0x2f742cu: goto label_2f742c;
        case 0x2f7430u: goto label_2f7430;
        case 0x2f7434u: goto label_2f7434;
        case 0x2f7438u: goto label_2f7438;
        case 0x2f743cu: goto label_2f743c;
        case 0x2f7440u: goto label_2f7440;
        case 0x2f7444u: goto label_2f7444;
        default: break;
    }

    ctx->pc = 0x2f6830u;

label_2f6830:
    // 0x2f6830: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2f6830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_2f6834:
    // 0x2f6834: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2f6834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_2f6838:
    // 0x2f6838: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2f6838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_2f683c:
    // 0x2f683c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f683cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f6840:
    // 0x2f6840: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2f6840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2f6844:
    // 0x2f6844: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2f6844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2f6848:
    // 0x2f6848: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2f6848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_2f684c:
    // 0x2f684c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2f684cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f6850:
    // 0x2f6850: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2f6850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_2f6854:
    // 0x2f6854: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2f6854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_2f6858:
    // 0x2f6858: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2f6858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_2f685c:
    // 0x2f685c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2f685cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_2f6860:
    // 0x2f6860: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2f6860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_2f6864:
    // 0x2f6864: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f6864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2f6868:
    // 0x2f6868: 0xc0ca38c  jal         func_328E30
label_2f686c:
    if (ctx->pc == 0x2F686Cu) {
        ctx->pc = 0x2F686Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6868u;
        // 0x2f686c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6870u;
        goto label_2f6870;
    }
    ctx->pc = 0x2F6868u;
    SET_GPR_U32(ctx, 31, 0x2F6870u);
    ctx->pc = 0x2F686Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6868u;
    // 0x2f686c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F6868u, 0x2F6870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6870u;
label_2f6870:
    // 0x2f6870: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2f6870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_2f6874:
    // 0x2f6874: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2f6878:
    if (ctx->pc == 0x2F6878u) {
        ctx->pc = 0x2F687Cu;
        goto label_2f687c;
    }
    ctx->pc = 0x2F6874u;
    {
        const bool branch_taken_0x2f6874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f6874) {
            ctx->pc = 0x2F6888u;
            goto label_2f6888;
        }
    }
    ctx->pc = 0x2F687Cu;
label_2f687c:
    // 0x2f687c: 0xc0ca3f4  jal         func_328FD0
label_2f6880:
    if (ctx->pc == 0x2F6880u) {
        ctx->pc = 0x2F6880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F687Cu;
        // 0x2f6880: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6884u;
        goto label_2f6884;
    }
    ctx->pc = 0x2F687Cu;
    SET_GPR_U32(ctx, 31, 0x2F6884u);
    ctx->pc = 0x2F6880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F687Cu;
    // 0x2f6880: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F687Cu, 0x2F6884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6884u;
label_2f6884:
    // 0x2f6884: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x2f6884u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f6888:
    // 0x2f6888: 0x5240023e  beql        $s2, $zero, . + 4 + (0x23E << 2)
label_2f688c:
    if (ctx->pc == 0x2F688Cu) {
        ctx->pc = 0x2F688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6888u;
        // 0x2f688c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6890u;
        goto label_2f6890;
    }
    ctx->pc = 0x2F6888u;
    {
        const bool branch_taken_0x2f6888 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f6888) {
            ctx->pc = 0x2F688Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6888u;
            // 0x2f688c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F7184u;
            goto label_2f7184;
        }
    }
    ctx->pc = 0x2F6890u;
label_2f6890:
    // 0x2f6890: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x2f6890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_2f6894:
    // 0x2f6894: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x2f6894u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2f6898:
    // 0x2f6898: 0xc0bcc5a  jal         func_2F3168
label_2f689c:
    if (ctx->pc == 0x2F689Cu) {
        ctx->pc = 0x2F689Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6898u;
        // 0x2f689c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F68A0u;
        goto label_2f68a0;
    }
    ctx->pc = 0x2F6898u;
    SET_GPR_U32(ctx, 31, 0x2F68A0u);
    ctx->pc = 0x2F689Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6898u;
    // 0x2f689c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3168u, 0x2F6898u, 0x2F68A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F68A0u;
label_2f68a0:
    // 0x2f68a0: 0x10400238  beqz        $v0, . + 4 + (0x238 << 2)
label_2f68a4:
    if (ctx->pc == 0x2F68A4u) {
        ctx->pc = 0x2F68A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F68A0u;
        // 0x2f68a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F68A8u;
        goto label_2f68a8;
    }
    ctx->pc = 0x2F68A0u;
    {
        const bool branch_taken_0x2f68a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F68A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F68A0u;
        // 0x2f68a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f68a0) {
            ctx->pc = 0x2F7184u;
            goto label_2f7184;
        }
    }
    ctx->pc = 0x2F68A8u;
label_2f68a8:
    // 0x2f68a8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2f68a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2f68ac:
    // 0x2f68ac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2f68acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2f68b0:
    // 0x2f68b0: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x2f68b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
label_2f68b4:
    // 0x2f68b4: 0x10400233  beqz        $v0, . + 4 + (0x233 << 2)
label_2f68b8:
    if (ctx->pc == 0x2F68B8u) {
        ctx->pc = 0x2F68B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F68B4u;
        // 0x2f68b8: 0x8e320048  lw          $s2, 0x48($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F68BCu;
        goto label_2f68bc;
    }
    ctx->pc = 0x2F68B4u;
    {
        const bool branch_taken_0x2f68b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F68B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F68B4u;
        // 0x2f68b8: 0x8e320048  lw          $s2, 0x48($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f68b4) {
            ctx->pc = 0x2F7184u;
            goto label_2f7184;
        }
    }
    ctx->pc = 0x2F68BCu;
label_2f68bc:
    // 0x2f68bc: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x2f68bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_2f68c0:
    // 0x2f68c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f68c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f68c4:
    // 0x2f68c4: 0x244289d0  addiu       $v0, $v0, -0x7630
    ctx->pc = 0x2f68c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937040));
label_2f68c8:
    // 0x2f68c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f68c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f68cc:
    // 0x2f68cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2f68ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f68d0:
    // 0x2f68d0: 0x800008  jr          $a0
label_2f68d4:
    if (ctx->pc == 0x2F68D4u) {
        ctx->pc = 0x2F68D8u;
        goto label_2f68d8;
    }
    ctx->pc = 0x2F68D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2F68D8u: goto label_2f68d8;
            case 0x2F6B84u: goto label_2f6b84;
            case 0x2F6BC0u: goto label_2f6bc0;
            case 0x2F6BECu: goto label_2f6bec;
            case 0x2F6C28u: goto label_2f6c28;
            case 0x2F6C54u: goto label_2f6c54;
            case 0x2F6C5Cu: goto label_2f6c5c;
            case 0x2F6C70u: goto label_2f6c70;
            case 0x2F6CD4u: goto label_2f6cd4;
            case 0x2F6F68u: goto label_2f6f68;
            case 0x2F6FA4u: goto label_2f6fa4;
            case 0x2F70A0u: goto label_2f70a0;
            case 0x2F70D0u: goto label_2f70d0;
            case 0x2F7128u: goto label_2f7128;
            case 0x2F7180u: goto label_2f7180;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F68D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2F68D8u;
label_2f68d8:
    // 0x2f68d8: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2f68d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2f68dc:
    // 0x2f68dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f68dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f68e0:
    // 0x2f68e0: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2f68e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2f68e4:
    // 0x2f68e4: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2f68e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2f68e8:
    // 0x2f68e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2f68e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2f68ec:
    // 0x2f68ec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f68ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f68f0:
    // 0x2f68f0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f68f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f68f4:
    // 0x2f68f4: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x2f68f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
label_2f68f8:
    // 0x2f68f8: 0xc0c5c68  jal         func_3171A0
label_2f68fc:
    if (ctx->pc == 0x2F68FCu) {
        ctx->pc = 0x2F68FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F68F8u;
        // 0x2f68fc: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6900u;
        goto label_2f6900;
    }
    ctx->pc = 0x2F68F8u;
    SET_GPR_U32(ctx, 31, 0x2F6900u);
    ctx->pc = 0x2F68FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F68F8u;
    // 0x2f68fc: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F68F8u, 0x2F6900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6900u;
label_2f6900:
    // 0x2f6900: 0xc0c7e3c  jal         func_31F8F0
label_2f6904:
    if (ctx->pc == 0x2F6904u) {
        ctx->pc = 0x2F6904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6900u;
        // 0x2f6904: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6908u;
        goto label_2f6908;
    }
    ctx->pc = 0x2F6900u;
    SET_GPR_U32(ctx, 31, 0x2F6908u);
    ctx->pc = 0x2F6904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6900u;
    // 0x2f6904: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F8F0u, 0x2F6900u, 0x2F6908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6908u;
label_2f6908:
    // 0x2f6908: 0x8e430038  lw          $v1, 0x38($s2)
    ctx->pc = 0x2f6908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_2f690c:
    // 0x2f690c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2f690cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2f6910:
    // 0x2f6910: 0x54620025  bnel        $v1, $v0, . + 4 + (0x25 << 2)
label_2f6914:
    if (ctx->pc == 0x2F6914u) {
        ctx->pc = 0x2F6914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6910u;
        // 0x2f6914: 0x8e42006c  lw          $v0, 0x6C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6918u;
        goto label_2f6918;
    }
    ctx->pc = 0x2F6910u;
    {
        const bool branch_taken_0x2f6910 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f6910) {
            ctx->pc = 0x2F6914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6910u;
            // 0x2f6914: 0x8e42006c  lw          $v0, 0x6C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F69A8u;
            goto label_2f69a8;
        }
    }
    ctx->pc = 0x2F6918u;
label_2f6918:
    // 0x2f6918: 0x26024408  addiu       $v0, $s0, 0x4408
    ctx->pc = 0x2f6918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 17416));
label_2f691c:
    // 0x2f691c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f691cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f6920:
    // 0x2f6920: 0x8c4500d0  lw          $a1, 0xD0($v0)
    ctx->pc = 0x2f6920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 208)));
label_2f6924:
    // 0x2f6924: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x2f6924u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2f6928:
    // 0x2f6928: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2f6928u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2f692c:
    // 0x2f692c: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
label_2f6930:
    if (ctx->pc == 0x2F6930u) {
        ctx->pc = 0x2F6930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F692Cu;
        // 0x2f6930: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6934u;
        goto label_2f6934;
    }
    ctx->pc = 0x2F692Cu;
    {
        const bool branch_taken_0x2f692c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F6930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F692Cu;
        // 0x2f6930: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f692c) {
            ctx->pc = 0x2F6950u;
            goto label_2f6950;
        }
    }
    ctx->pc = 0x2F6934u;
label_2f6934:
    // 0x2f6934: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_2f6938:
    if (ctx->pc == 0x2F6938u) {
        ctx->pc = 0x2F6938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6934u;
        // 0x2f6938: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F693Cu;
        goto label_2f693c;
    }
    ctx->pc = 0x2F6934u;
    {
        const bool branch_taken_0x2f6934 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F6938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6934u;
        // 0x2f6938: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6934) {
            ctx->pc = 0x2F6944u;
            goto label_2f6944;
        }
    }
    ctx->pc = 0x2F693Cu;
label_2f693c:
    // 0x2f693c: 0x10000004  b           . + 4 + (0x4 << 2)
label_2f6940:
    if (ctx->pc == 0x2F6940u) {
        ctx->pc = 0x2F6940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F693Cu;
        // 0x2f6940: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6944u;
        goto label_2f6944;
    }
    ctx->pc = 0x2F693Cu;
    {
        const bool branch_taken_0x2f693c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F693Cu;
        // 0x2f6940: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f693c) {
            ctx->pc = 0x2F6950u;
            goto label_2f6950;
        }
    }
    ctx->pc = 0x2F6944u;
label_2f6944:
    // 0x2f6944: 0xc1eb582  jal         func_7AD608
label_2f6948:
    if (ctx->pc == 0x2F6948u) {
        ctx->pc = 0x2F6948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6944u;
        // 0x2f6948: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F694Cu;
        goto label_2f694c;
    }
    ctx->pc = 0x2F6944u;
    SET_GPR_U32(ctx, 31, 0x2F694Cu);
    ctx->pc = 0x2F6948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6944u;
    // 0x2f6948: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x2F6944u, 0x2F694Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F694Cu;
label_2f694c:
    // 0x2f694c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f694cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f6950:
    // 0x2f6950: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6950u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f6954:
    // 0x2f6954: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
label_2f6958:
    if (ctx->pc == 0x2F6958u) {
        ctx->pc = 0x2F6958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6954u;
        // 0x2f6958: 0x8e42006c  lw          $v0, 0x6C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F695Cu;
        goto label_2f695c;
    }
    ctx->pc = 0x2F6954u;
    {
        const bool branch_taken_0x2f6954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f6954) {
            ctx->pc = 0x2F6958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6954u;
            // 0x2f6958: 0x8e42006c  lw          $v0, 0x6C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F69A0u;
            goto label_2f69a0;
        }
    }
    ctx->pc = 0x2F695Cu;
label_2f695c:
    // 0x2f695c: 0x26024408  addiu       $v0, $s0, 0x4408
    ctx->pc = 0x2f695cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 17416));
label_2f6960:
    // 0x2f6960: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f6960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f6964:
    // 0x2f6964: 0x8c450184  lw          $a1, 0x184($v0)
    ctx->pc = 0x2f6964u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 388)));
label_2f6968:
    // 0x2f6968: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x2f6968u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2f696c:
    // 0x2f696c: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2f696cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2f6970:
    // 0x2f6970: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
label_2f6974:
    if (ctx->pc == 0x2F6974u) {
        ctx->pc = 0x2F6974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6970u;
        // 0x2f6974: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6978u;
        goto label_2f6978;
    }
    ctx->pc = 0x2F6970u;
    {
        const bool branch_taken_0x2f6970 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F6974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6970u;
        // 0x2f6974: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6970) {
            ctx->pc = 0x2F6994u;
            goto label_2f6994;
        }
    }
    ctx->pc = 0x2F6978u;
label_2f6978:
    // 0x2f6978: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_2f697c:
    if (ctx->pc == 0x2F697Cu) {
        ctx->pc = 0x2F697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6978u;
        // 0x2f697c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6980u;
        goto label_2f6980;
    }
    ctx->pc = 0x2F6978u;
    {
        const bool branch_taken_0x2f6978 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6978u;
        // 0x2f697c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6978) {
            ctx->pc = 0x2F6988u;
            goto label_2f6988;
        }
    }
    ctx->pc = 0x2F6980u;
label_2f6980:
    // 0x2f6980: 0x10000004  b           . + 4 + (0x4 << 2)
label_2f6984:
    if (ctx->pc == 0x2F6984u) {
        ctx->pc = 0x2F6984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6980u;
        // 0x2f6984: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6988u;
        goto label_2f6988;
    }
    ctx->pc = 0x2F6980u;
    {
        const bool branch_taken_0x2f6980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6980u;
        // 0x2f6984: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6980) {
            ctx->pc = 0x2F6994u;
            goto label_2f6994;
        }
    }
    ctx->pc = 0x2F6988u;
label_2f6988:
    // 0x2f6988: 0xc1eb582  jal         func_7AD608
label_2f698c:
    if (ctx->pc == 0x2F698Cu) {
        ctx->pc = 0x2F698Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6988u;
        // 0x2f698c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6990u;
        goto label_2f6990;
    }
    ctx->pc = 0x2F6988u;
    SET_GPR_U32(ctx, 31, 0x2F6990u);
    ctx->pc = 0x2F698Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6988u;
    // 0x2f698c: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x2F6988u, 0x2F6990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6990u;
label_2f6990:
    // 0x2f6990: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6990u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f6994:
    // 0x2f6994: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6994u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f6998:
    // 0x2f6998: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f699c:
    if (ctx->pc == 0x2F699Cu) {
        ctx->pc = 0x2F699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6998u;
        // 0x2f699c: 0x8e42006c  lw          $v0, 0x6C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F69A0u;
        goto label_2f69a0;
    }
    ctx->pc = 0x2F6998u;
    {
        const bool branch_taken_0x2f6998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F699Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6998u;
        // 0x2f699c: 0x8e42006c  lw          $v0, 0x6C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6998) {
            ctx->pc = 0x2F69A8u;
            goto label_2f69a8;
        }
    }
    ctx->pc = 0x2F69A0u;
label_2f69a0:
    // 0x2f69a0: 0x10000002  b           . + 4 + (0x2 << 2)
label_2f69a4:
    if (ctx->pc == 0x2F69A4u) {
        ctx->pc = 0x2F69A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F69A0u;
        // 0x2f69a4: 0x34420008  ori         $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F69A8u;
        goto label_2f69a8;
    }
    ctx->pc = 0x2F69A0u;
    {
        const bool branch_taken_0x2f69a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F69A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F69A0u;
        // 0x2f69a4: 0x34420008  ori         $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f69a0) {
            ctx->pc = 0x2F69ACu;
            goto label_2f69ac;
        }
    }
    ctx->pc = 0x2F69A8u;
label_2f69a8:
    // 0x2f69a8: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x2f69a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_2f69ac:
    // 0x2f69ac: 0xae42006c  sw          $v0, 0x6C($s2)
    ctx->pc = 0x2f69acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 2));
label_2f69b0:
    // 0x2f69b0: 0x26024408  addiu       $v0, $s0, 0x4408
    ctx->pc = 0x2f69b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 17416));
label_2f69b4:
    // 0x2f69b4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f69b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f69b8:
    // 0x2f69b8: 0x8c450158  lw          $a1, 0x158($v0)
    ctx->pc = 0x2f69b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 344)));
label_2f69bc:
    // 0x2f69bc: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x2f69bcu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2f69c0:
    // 0x2f69c0: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2f69c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2f69c4:
    // 0x2f69c4: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
label_2f69c8:
    if (ctx->pc == 0x2F69C8u) {
        ctx->pc = 0x2F69C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F69C4u;
        // 0x2f69c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F69CCu;
        goto label_2f69cc;
    }
    ctx->pc = 0x2F69C4u;
    {
        const bool branch_taken_0x2f69c4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F69C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F69C4u;
        // 0x2f69c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f69c4) {
            ctx->pc = 0x2F69E8u;
            goto label_2f69e8;
        }
    }
    ctx->pc = 0x2F69CCu;
label_2f69cc:
    // 0x2f69cc: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_2f69d0:
    if (ctx->pc == 0x2F69D0u) {
        ctx->pc = 0x2F69D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F69CCu;
        // 0x2f69d0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F69D4u;
        goto label_2f69d4;
    }
    ctx->pc = 0x2F69CCu;
    {
        const bool branch_taken_0x2f69cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F69D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F69CCu;
        // 0x2f69d0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f69cc) {
            ctx->pc = 0x2F69DCu;
            goto label_2f69dc;
        }
    }
    ctx->pc = 0x2F69D4u;
label_2f69d4:
    // 0x2f69d4: 0x10000004  b           . + 4 + (0x4 << 2)
label_2f69d8:
    if (ctx->pc == 0x2F69D8u) {
        ctx->pc = 0x2F69D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F69D4u;
        // 0x2f69d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F69DCu;
        goto label_2f69dc;
    }
    ctx->pc = 0x2F69D4u;
    {
        const bool branch_taken_0x2f69d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F69D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F69D4u;
        // 0x2f69d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f69d4) {
            ctx->pc = 0x2F69E8u;
            goto label_2f69e8;
        }
    }
    ctx->pc = 0x2F69DCu;
label_2f69dc:
    // 0x2f69dc: 0xc1eb582  jal         func_7AD608
label_2f69e0:
    if (ctx->pc == 0x2F69E0u) {
        ctx->pc = 0x2F69E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F69DCu;
        // 0x2f69e0: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F69E4u;
        goto label_2f69e4;
    }
    ctx->pc = 0x2F69DCu;
    SET_GPR_U32(ctx, 31, 0x2F69E4u);
    ctx->pc = 0x2F69E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F69DCu;
    // 0x2f69e0: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x2F69DCu, 0x2F69E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F69E4u;
label_2f69e4:
    // 0x2f69e4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f69e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f69e8:
    // 0x2f69e8: 0x54400053  bnel        $v0, $zero, . + 4 + (0x53 << 2)
label_2f69ec:
    if (ctx->pc == 0x2F69ECu) {
        ctx->pc = 0x2F69ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F69E8u;
        // 0x2f69ec: 0xae400038  sw          $zero, 0x38($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F69F0u;
        goto label_2f69f0;
    }
    ctx->pc = 0x2F69E8u;
    {
        const bool branch_taken_0x2f69e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f69e8) {
            ctx->pc = 0x2F69ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F69E8u;
            // 0x2f69ec: 0xae400038  sw          $zero, 0x38($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6B38u;
            goto label_2f6b38;
        }
    }
    ctx->pc = 0x2F69F0u;
label_2f69f0:
    // 0x2f69f0: 0x26024408  addiu       $v0, $s0, 0x4408
    ctx->pc = 0x2f69f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 17416));
label_2f69f4:
    // 0x2f69f4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f69f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f69f8:
    // 0x2f69f8: 0x8c4502a0  lw          $a1, 0x2A0($v0)
    ctx->pc = 0x2f69f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 672)));
label_2f69fc:
    // 0x2f69fc: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x2f69fcu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2f6a00:
    // 0x2f6a00: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2f6a00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2f6a04:
    // 0x2f6a04: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
label_2f6a08:
    if (ctx->pc == 0x2F6A08u) {
        ctx->pc = 0x2F6A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A04u;
        // 0x2f6a08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6A0Cu;
        goto label_2f6a0c;
    }
    ctx->pc = 0x2F6A04u;
    {
        const bool branch_taken_0x2f6a04 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F6A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A04u;
        // 0x2f6a08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6a04) {
            ctx->pc = 0x2F6A28u;
            goto label_2f6a28;
        }
    }
    ctx->pc = 0x2F6A0Cu;
label_2f6a0c:
    // 0x2f6a0c: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_2f6a10:
    if (ctx->pc == 0x2F6A10u) {
        ctx->pc = 0x2F6A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A0Cu;
        // 0x2f6a10: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6A14u;
        goto label_2f6a14;
    }
    ctx->pc = 0x2F6A0Cu;
    {
        const bool branch_taken_0x2f6a0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F6A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A0Cu;
        // 0x2f6a10: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6a0c) {
            ctx->pc = 0x2F6A1Cu;
            goto label_2f6a1c;
        }
    }
    ctx->pc = 0x2F6A14u;
label_2f6a14:
    // 0x2f6a14: 0x10000004  b           . + 4 + (0x4 << 2)
label_2f6a18:
    if (ctx->pc == 0x2F6A18u) {
        ctx->pc = 0x2F6A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A14u;
        // 0x2f6a18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6A1Cu;
        goto label_2f6a1c;
    }
    ctx->pc = 0x2F6A14u;
    {
        const bool branch_taken_0x2f6a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A14u;
        // 0x2f6a18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6a14) {
            ctx->pc = 0x2F6A28u;
            goto label_2f6a28;
        }
    }
    ctx->pc = 0x2F6A1Cu;
label_2f6a1c:
    // 0x2f6a1c: 0xc1eb582  jal         func_7AD608
label_2f6a20:
    if (ctx->pc == 0x2F6A20u) {
        ctx->pc = 0x2F6A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A1Cu;
        // 0x2f6a20: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6A24u;
        goto label_2f6a24;
    }
    ctx->pc = 0x2F6A1Cu;
    SET_GPR_U32(ctx, 31, 0x2F6A24u);
    ctx->pc = 0x2F6A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6A1Cu;
    // 0x2f6a20: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x2F6A1Cu, 0x2F6A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6A24u;
label_2f6a24:
    // 0x2f6a24: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6a24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f6a28:
    // 0x2f6a28: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f6a2c:
    if (ctx->pc == 0x2F6A2Cu) {
        ctx->pc = 0x2F6A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A28u;
        // 0x2f6a2c: 0x26024408  addiu       $v0, $s0, 0x4408 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 17416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6A30u;
        goto label_2f6a30;
    }
    ctx->pc = 0x2F6A28u;
    {
        const bool branch_taken_0x2f6a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A28u;
        // 0x2f6a2c: 0x26024408  addiu       $v0, $s0, 0x4408 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 17416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6a28) {
            ctx->pc = 0x2F6A38u;
            goto label_2f6a38;
        }
    }
    ctx->pc = 0x2F6A30u;
label_2f6a30:
    // 0x2f6a30: 0x10000041  b           . + 4 + (0x41 << 2)
label_2f6a34:
    if (ctx->pc == 0x2F6A34u) {
        ctx->pc = 0x2F6A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A30u;
        // 0x2f6a34: 0xae400038  sw          $zero, 0x38($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6A38u;
        goto label_2f6a38;
    }
    ctx->pc = 0x2F6A30u;
    {
        const bool branch_taken_0x2f6a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A30u;
        // 0x2f6a34: 0xae400038  sw          $zero, 0x38($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6a30) {
            ctx->pc = 0x2F6B38u;
            goto label_2f6b38;
        }
    }
    ctx->pc = 0x2F6A38u;
label_2f6a38:
    // 0x2f6a38: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f6a38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f6a3c:
    // 0x2f6a3c: 0x8c4500a4  lw          $a1, 0xA4($v0)
    ctx->pc = 0x2f6a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_2f6a40:
    // 0x2f6a40: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x2f6a40u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2f6a44:
    // 0x2f6a44: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2f6a44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2f6a48:
    // 0x2f6a48: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
label_2f6a4c:
    if (ctx->pc == 0x2F6A4Cu) {
        ctx->pc = 0x2F6A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A48u;
        // 0x2f6a4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6A50u;
        goto label_2f6a50;
    }
    ctx->pc = 0x2F6A48u;
    {
        const bool branch_taken_0x2f6a48 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F6A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A48u;
        // 0x2f6a4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6a48) {
            ctx->pc = 0x2F6A6Cu;
            goto label_2f6a6c;
        }
    }
    ctx->pc = 0x2F6A50u;
label_2f6a50:
    // 0x2f6a50: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_2f6a54:
    if (ctx->pc == 0x2F6A54u) {
        ctx->pc = 0x2F6A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A50u;
        // 0x2f6a54: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6A58u;
        goto label_2f6a58;
    }
    ctx->pc = 0x2F6A50u;
    {
        const bool branch_taken_0x2f6a50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F6A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A50u;
        // 0x2f6a54: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6a50) {
            ctx->pc = 0x2F6A60u;
            goto label_2f6a60;
        }
    }
    ctx->pc = 0x2F6A58u;
label_2f6a58:
    // 0x2f6a58: 0x10000004  b           . + 4 + (0x4 << 2)
label_2f6a5c:
    if (ctx->pc == 0x2F6A5Cu) {
        ctx->pc = 0x2F6A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A58u;
        // 0x2f6a5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6A60u;
        goto label_2f6a60;
    }
    ctx->pc = 0x2F6A58u;
    {
        const bool branch_taken_0x2f6a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A58u;
        // 0x2f6a5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6a58) {
            ctx->pc = 0x2F6A6Cu;
            goto label_2f6a6c;
        }
    }
    ctx->pc = 0x2F6A60u;
label_2f6a60:
    // 0x2f6a60: 0xc1eb582  jal         func_7AD608
label_2f6a64:
    if (ctx->pc == 0x2F6A64u) {
        ctx->pc = 0x2F6A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A60u;
        // 0x2f6a64: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6A68u;
        goto label_2f6a68;
    }
    ctx->pc = 0x2F6A60u;
    SET_GPR_U32(ctx, 31, 0x2F6A68u);
    ctx->pc = 0x2F6A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6A60u;
    // 0x2f6a64: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x2F6A60u, 0x2F6A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6A68u;
label_2f6a68:
    // 0x2f6a68: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6a68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f6a6c:
    // 0x2f6a6c: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
label_2f6a70:
    if (ctx->pc == 0x2F6A70u) {
        ctx->pc = 0x2F6A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A6Cu;
        // 0x2f6a70: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6A74u;
        goto label_2f6a74;
    }
    ctx->pc = 0x2F6A6Cu;
    {
        const bool branch_taken_0x2f6a6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F6A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A6Cu;
        // 0x2f6a70: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6a6c) {
            ctx->pc = 0x2F6B34u;
            goto label_2f6b34;
        }
    }
    ctx->pc = 0x2F6A74u;
label_2f6a74:
    // 0x2f6a74: 0x26024408  addiu       $v0, $s0, 0x4408
    ctx->pc = 0x2f6a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 17416));
label_2f6a78:
    // 0x2f6a78: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f6a78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f6a7c:
    // 0x2f6a7c: 0x8c4501f8  lw          $a1, 0x1F8($v0)
    ctx->pc = 0x2f6a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 504)));
label_2f6a80:
    // 0x2f6a80: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x2f6a80u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2f6a84:
    // 0x2f6a84: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2f6a84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2f6a88:
    // 0x2f6a88: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
label_2f6a8c:
    if (ctx->pc == 0x2F6A8Cu) {
        ctx->pc = 0x2F6A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A88u;
        // 0x2f6a8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6A90u;
        goto label_2f6a90;
    }
    ctx->pc = 0x2F6A88u;
    {
        const bool branch_taken_0x2f6a88 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F6A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A88u;
        // 0x2f6a8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6a88) {
            ctx->pc = 0x2F6AACu;
            goto label_2f6aac;
        }
    }
    ctx->pc = 0x2F6A90u;
label_2f6a90:
    // 0x2f6a90: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_2f6a94:
    if (ctx->pc == 0x2F6A94u) {
        ctx->pc = 0x2F6A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A90u;
        // 0x2f6a94: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6A98u;
        goto label_2f6a98;
    }
    ctx->pc = 0x2F6A90u;
    {
        const bool branch_taken_0x2f6a90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F6A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A90u;
        // 0x2f6a94: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6a90) {
            ctx->pc = 0x2F6AA0u;
            goto label_2f6aa0;
        }
    }
    ctx->pc = 0x2F6A98u;
label_2f6a98:
    // 0x2f6a98: 0x10000004  b           . + 4 + (0x4 << 2)
label_2f6a9c:
    if (ctx->pc == 0x2F6A9Cu) {
        ctx->pc = 0x2F6A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A98u;
        // 0x2f6a9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6AA0u;
        goto label_2f6aa0;
    }
    ctx->pc = 0x2F6A98u;
    {
        const bool branch_taken_0x2f6a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A98u;
        // 0x2f6a9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6a98) {
            ctx->pc = 0x2F6AACu;
            goto label_2f6aac;
        }
    }
    ctx->pc = 0x2F6AA0u;
label_2f6aa0:
    // 0x2f6aa0: 0xc1eb582  jal         func_7AD608
label_2f6aa4:
    if (ctx->pc == 0x2F6AA4u) {
        ctx->pc = 0x2F6AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6AA0u;
        // 0x2f6aa4: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6AA8u;
        goto label_2f6aa8;
    }
    ctx->pc = 0x2F6AA0u;
    SET_GPR_U32(ctx, 31, 0x2F6AA8u);
    ctx->pc = 0x2F6AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6AA0u;
    // 0x2f6aa4: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x2F6AA0u, 0x2F6AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6AA8u;
label_2f6aa8:
    // 0x2f6aa8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6aa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f6aac:
    // 0x2f6aac: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
label_2f6ab0:
    if (ctx->pc == 0x2F6AB0u) {
        ctx->pc = 0x2F6AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6AACu;
        // 0x2f6ab0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6AB4u;
        goto label_2f6ab4;
    }
    ctx->pc = 0x2F6AACu;
    {
        const bool branch_taken_0x2f6aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F6AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6AACu;
        // 0x2f6ab0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6aac) {
            ctx->pc = 0x2F6B34u;
            goto label_2f6b34;
        }
    }
    ctx->pc = 0x2F6AB4u;
label_2f6ab4:
    // 0x2f6ab4: 0x26024408  addiu       $v0, $s0, 0x4408
    ctx->pc = 0x2f6ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 17416));
label_2f6ab8:
    // 0x2f6ab8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f6ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f6abc:
    // 0x2f6abc: 0x8c4500d0  lw          $a1, 0xD0($v0)
    ctx->pc = 0x2f6abcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 208)));
label_2f6ac0:
    // 0x2f6ac0: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x2f6ac0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2f6ac4:
    // 0x2f6ac4: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2f6ac4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2f6ac8:
    // 0x2f6ac8: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
label_2f6acc:
    if (ctx->pc == 0x2F6ACCu) {
        ctx->pc = 0x2F6ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6AC8u;
        // 0x2f6acc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6AD0u;
        goto label_2f6ad0;
    }
    ctx->pc = 0x2F6AC8u;
    {
        const bool branch_taken_0x2f6ac8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F6ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6AC8u;
        // 0x2f6acc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6ac8) {
            ctx->pc = 0x2F6AECu;
            goto label_2f6aec;
        }
    }
    ctx->pc = 0x2F6AD0u;
label_2f6ad0:
    // 0x2f6ad0: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_2f6ad4:
    if (ctx->pc == 0x2F6AD4u) {
        ctx->pc = 0x2F6AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6AD0u;
        // 0x2f6ad4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6AD8u;
        goto label_2f6ad8;
    }
    ctx->pc = 0x2F6AD0u;
    {
        const bool branch_taken_0x2f6ad0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F6AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6AD0u;
        // 0x2f6ad4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6ad0) {
            ctx->pc = 0x2F6AE0u;
            goto label_2f6ae0;
        }
    }
    ctx->pc = 0x2F6AD8u;
label_2f6ad8:
    // 0x2f6ad8: 0x10000004  b           . + 4 + (0x4 << 2)
label_2f6adc:
    if (ctx->pc == 0x2F6ADCu) {
        ctx->pc = 0x2F6ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6AD8u;
        // 0x2f6adc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6AE0u;
        goto label_2f6ae0;
    }
    ctx->pc = 0x2F6AD8u;
    {
        const bool branch_taken_0x2f6ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6AD8u;
        // 0x2f6adc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6ad8) {
            ctx->pc = 0x2F6AECu;
            goto label_2f6aec;
        }
    }
    ctx->pc = 0x2F6AE0u;
label_2f6ae0:
    // 0x2f6ae0: 0xc1eb582  jal         func_7AD608
label_2f6ae4:
    if (ctx->pc == 0x2F6AE4u) {
        ctx->pc = 0x2F6AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6AE0u;
        // 0x2f6ae4: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6AE8u;
        goto label_2f6ae8;
    }
    ctx->pc = 0x2F6AE0u;
    SET_GPR_U32(ctx, 31, 0x2F6AE8u);
    ctx->pc = 0x2F6AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6AE0u;
    // 0x2f6ae4: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x2F6AE0u, 0x2F6AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6AE8u;
label_2f6ae8:
    // 0x2f6ae8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6ae8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f6aec:
    // 0x2f6aec: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_2f6af0:
    if (ctx->pc == 0x2F6AF0u) {
        ctx->pc = 0x2F6AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6AECu;
        // 0x2f6af0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6AF4u;
        goto label_2f6af4;
    }
    ctx->pc = 0x2F6AECu;
    {
        const bool branch_taken_0x2f6aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F6AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6AECu;
        // 0x2f6af0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6aec) {
            ctx->pc = 0x2F6B34u;
            goto label_2f6b34;
        }
    }
    ctx->pc = 0x2F6AF4u;
label_2f6af4:
    // 0x2f6af4: 0x26024408  addiu       $v0, $s0, 0x4408
    ctx->pc = 0x2f6af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 17416));
label_2f6af8:
    // 0x2f6af8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f6af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f6afc:
    // 0x2f6afc: 0x8c450184  lw          $a1, 0x184($v0)
    ctx->pc = 0x2f6afcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 388)));
label_2f6b00:
    // 0x2f6b00: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x2f6b00u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2f6b04:
    // 0x2f6b04: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2f6b04u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2f6b08:
    // 0x2f6b08: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
label_2f6b0c:
    if (ctx->pc == 0x2F6B0Cu) {
        ctx->pc = 0x2F6B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6B08u;
        // 0x2f6b0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6B10u;
        goto label_2f6b10;
    }
    ctx->pc = 0x2F6B08u;
    {
        const bool branch_taken_0x2f6b08 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F6B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6B08u;
        // 0x2f6b0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6b08) {
            ctx->pc = 0x2F6B2Cu;
            goto label_2f6b2c;
        }
    }
    ctx->pc = 0x2F6B10u;
label_2f6b10:
    // 0x2f6b10: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_2f6b14:
    if (ctx->pc == 0x2F6B14u) {
        ctx->pc = 0x2F6B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6B10u;
        // 0x2f6b14: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6B18u;
        goto label_2f6b18;
    }
    ctx->pc = 0x2F6B10u;
    {
        const bool branch_taken_0x2f6b10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F6B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6B10u;
        // 0x2f6b14: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6b10) {
            ctx->pc = 0x2F6B20u;
            goto label_2f6b20;
        }
    }
    ctx->pc = 0x2F6B18u;
label_2f6b18:
    // 0x2f6b18: 0x10000004  b           . + 4 + (0x4 << 2)
label_2f6b1c:
    if (ctx->pc == 0x2F6B1Cu) {
        ctx->pc = 0x2F6B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6B18u;
        // 0x2f6b1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6B20u;
        goto label_2f6b20;
    }
    ctx->pc = 0x2F6B18u;
    {
        const bool branch_taken_0x2f6b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6B18u;
        // 0x2f6b1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6b18) {
            ctx->pc = 0x2F6B2Cu;
            goto label_2f6b2c;
        }
    }
    ctx->pc = 0x2F6B20u;
label_2f6b20:
    // 0x2f6b20: 0xc1eb582  jal         func_7AD608
label_2f6b24:
    if (ctx->pc == 0x2F6B24u) {
        ctx->pc = 0x2F6B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6B20u;
        // 0x2f6b24: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6B28u;
        goto label_2f6b28;
    }
    ctx->pc = 0x2F6B20u;
    SET_GPR_U32(ctx, 31, 0x2F6B28u);
    ctx->pc = 0x2F6B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6B20u;
    // 0x2f6b24: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x2F6B20u, 0x2F6B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6B28u;
label_2f6b28:
    // 0x2f6b28: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6b28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f6b2c:
    // 0x2f6b2c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2f6b30:
    if (ctx->pc == 0x2F6B30u) {
        ctx->pc = 0x2F6B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6B2Cu;
        // 0x2f6b30: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6B34u;
        goto label_2f6b34;
    }
    ctx->pc = 0x2F6B2Cu;
    {
        const bool branch_taken_0x2f6b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6B2Cu;
        // 0x2f6b30: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6b2c) {
            ctx->pc = 0x2F6B38u;
            goto label_2f6b38;
        }
    }
    ctx->pc = 0x2F6B34u;
label_2f6b34:
    // 0x2f6b34: 0xae420038  sw          $v0, 0x38($s2)
    ctx->pc = 0x2f6b34u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 2));
label_2f6b38:
    // 0x2f6b38: 0x8e43006c  lw          $v1, 0x6C($s2)
    ctx->pc = 0x2f6b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_2f6b3c:
    // 0x2f6b3c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2f6b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2f6b40:
    // 0x2f6b40: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x2f6b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
label_2f6b44:
    // 0x2f6b44: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2f6b44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f6b48:
    // 0x2f6b48: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x2f6b48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
label_2f6b4c:
    // 0x2f6b4c: 0xae43006c  sw          $v1, 0x6C($s2)
    ctx->pc = 0x2f6b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 3));
label_2f6b50:
    // 0x2f6b50: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f6b50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f6b54:
    // 0x2f6b54: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f6b54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f6b58:
    // 0x2f6b58: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f6b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f6b5c:
    // 0x2f6b5c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f6b5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f6b60:
    // 0x2f6b60: 0x1460003c  bnez        $v1, . + 4 + (0x3C << 2)
label_2f6b64:
    if (ctx->pc == 0x2F6B64u) {
        ctx->pc = 0x2F6B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6B60u;
        // 0x2f6b64: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6B68u;
        goto label_2f6b68;
    }
    ctx->pc = 0x2F6B60u;
    {
        const bool branch_taken_0x2f6b60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F6B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6B60u;
        // 0x2f6b64: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6b60) {
            ctx->pc = 0x2F6C54u;
            goto label_2f6c54;
        }
    }
    ctx->pc = 0x2F6B68u;
label_2f6b68:
    // 0x2f6b68: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f6b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f6b6c:
    // 0x2f6b6c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f6b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f6b70:
    // 0x2f6b70: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f6b70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f6b74:
    // 0x2f6b74: 0xa0f809  jalr        $a1
label_2f6b78:
    if (ctx->pc == 0x2F6B78u) {
        ctx->pc = 0x2F6B7Cu;
        goto label_2f6b7c;
    }
    ctx->pc = 0x2F6B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F6B7Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6B74u, 0x2F6B7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F6B7Cu;
label_2f6b7c:
    // 0x2f6b7c: 0x10000226  b           . + 4 + (0x226 << 2)
label_2f6b80:
    if (ctx->pc == 0x2F6B80u) {
        ctx->pc = 0x2F6B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6B7Cu;
        // 0x2f6b80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6B84u;
        goto label_2f6b84;
    }
    ctx->pc = 0x2F6B7Cu;
    {
        const bool branch_taken_0x2f6b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6B7Cu;
        // 0x2f6b80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6b7c) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F6B84u;
label_2f6b84:
    // 0x2f6b84: 0xc0c5b7a  jal         func_316DE8
label_2f6b88:
    if (ctx->pc == 0x2F6B88u) {
        ctx->pc = 0x2F6B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6B84u;
        // 0x2f6b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6B8Cu;
        goto label_2f6b8c;
    }
    ctx->pc = 0x2F6B84u;
    SET_GPR_U32(ctx, 31, 0x2F6B8Cu);
    ctx->pc = 0x2F6B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6B84u;
    // 0x2f6b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F6B84u, 0x2F6B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6B8Cu;
label_2f6b8c:
    // 0x2f6b8c: 0x8e450074  lw          $a1, 0x74($s2)
    ctx->pc = 0x2f6b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
label_2f6b90:
    // 0x2f6b90: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2f6b90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_2f6b94:
    // 0x2f6b94: 0x8e44006c  lw          $a0, 0x6C($s2)
    ctx->pc = 0x2f6b94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_2f6b98:
    // 0x2f6b98: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f6b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2f6b9c:
    // 0x2f6b9c: 0x2406fffb  addiu       $a2, $zero, -0x5
    ctx->pc = 0x2f6b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_2f6ba0:
    // 0x2f6ba0: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x2f6ba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
label_2f6ba4:
    // 0x2f6ba4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f6ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f6ba8:
    // 0x2f6ba8: 0xa62824  and         $a1, $a1, $a2
    ctx->pc = 0x2f6ba8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
label_2f6bac:
    // 0x2f6bac: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x2f6bacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_2f6bb0:
    // 0x2f6bb0: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x2f6bb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_2f6bb4:
    // 0x2f6bb4: 0x34840020  ori         $a0, $a0, 0x20
    ctx->pc = 0x2f6bb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32);
label_2f6bb8:
    // 0x2f6bb8: 0x10000025  b           . + 4 + (0x25 << 2)
label_2f6bbc:
    if (ctx->pc == 0x2F6BBCu) {
        ctx->pc = 0x2F6BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6BB8u;
        // 0x2f6bbc: 0xae450074  sw          $a1, 0x74($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6BC0u;
        goto label_2f6bc0;
    }
    ctx->pc = 0x2F6BB8u;
    {
        const bool branch_taken_0x2f6bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6BB8u;
        // 0x2f6bbc: 0xae450074  sw          $a1, 0x74($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6bb8) {
            ctx->pc = 0x2F6C50u;
            goto label_2f6c50;
        }
    }
    ctx->pc = 0x2F6BC0u;
label_2f6bc0:
    // 0x2f6bc0: 0xc0c5b7a  jal         func_316DE8
label_2f6bc4:
    if (ctx->pc == 0x2F6BC4u) {
        ctx->pc = 0x2F6BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6BC0u;
        // 0x2f6bc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6BC8u;
        goto label_2f6bc8;
    }
    ctx->pc = 0x2F6BC0u;
    SET_GPR_U32(ctx, 31, 0x2F6BC8u);
    ctx->pc = 0x2F6BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6BC0u;
    // 0x2f6bc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F6BC0u, 0x2F6BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6BC8u;
label_2f6bc8:
    // 0x2f6bc8: 0x8e44006c  lw          $a0, 0x6C($s2)
    ctx->pc = 0x2f6bc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_2f6bcc:
    // 0x2f6bcc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2f6bccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_2f6bd0:
    // 0x2f6bd0: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x2f6bd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
label_2f6bd4:
    // 0x2f6bd4: 0x3c05ff00  lui         $a1, 0xFF00
    ctx->pc = 0x2f6bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65280 << 16));
label_2f6bd8:
    // 0x2f6bd8: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x2f6bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_2f6bdc:
    // 0x2f6bdc: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x2f6bdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_2f6be0:
    // 0x2f6be0: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x2f6be0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_2f6be4:
    // 0x2f6be4: 0x1000001a  b           . + 4 + (0x1A << 2)
label_2f6be8:
    if (ctx->pc == 0x2F6BE8u) {
        ctx->pc = 0x2F6BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6BE4u;
        // 0x2f6be8: 0xae420030  sw          $v0, 0x30($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6BECu;
        goto label_2f6bec;
    }
    ctx->pc = 0x2F6BE4u;
    {
        const bool branch_taken_0x2f6be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6BE4u;
        // 0x2f6be8: 0xae420030  sw          $v0, 0x30($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6be4) {
            ctx->pc = 0x2F6C50u;
            goto label_2f6c50;
        }
    }
    ctx->pc = 0x2F6BECu;
label_2f6bec:
    // 0x2f6bec: 0xc0c5b7a  jal         func_316DE8
label_2f6bf0:
    if (ctx->pc == 0x2F6BF0u) {
        ctx->pc = 0x2F6BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6BECu;
        // 0x2f6bf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6BF4u;
        goto label_2f6bf4;
    }
    ctx->pc = 0x2F6BECu;
    SET_GPR_U32(ctx, 31, 0x2F6BF4u);
    ctx->pc = 0x2F6BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6BECu;
    // 0x2f6bf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F6BECu, 0x2F6BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6BF4u;
label_2f6bf4:
    // 0x2f6bf4: 0x8e450074  lw          $a1, 0x74($s2)
    ctx->pc = 0x2f6bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
label_2f6bf8:
    // 0x2f6bf8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2f6bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_2f6bfc:
    // 0x2f6bfc: 0x8e44006c  lw          $a0, 0x6C($s2)
    ctx->pc = 0x2f6bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_2f6c00:
    // 0x2f6c00: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f6c00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2f6c04:
    // 0x2f6c04: 0x2406fffd  addiu       $a2, $zero, -0x3
    ctx->pc = 0x2f6c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_2f6c08:
    // 0x2f6c08: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x2f6c08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
label_2f6c0c:
    // 0x2f6c0c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2f6c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_2f6c10:
    // 0x2f6c10: 0xa62824  and         $a1, $a1, $a2
    ctx->pc = 0x2f6c10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
label_2f6c14:
    // 0x2f6c14: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x2f6c14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_2f6c18:
    // 0x2f6c18: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x2f6c18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_2f6c1c:
    // 0x2f6c1c: 0x34840080  ori         $a0, $a0, 0x80
    ctx->pc = 0x2f6c1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)128);
label_2f6c20:
    // 0x2f6c20: 0x1000000b  b           . + 4 + (0xB << 2)
label_2f6c24:
    if (ctx->pc == 0x2F6C24u) {
        ctx->pc = 0x2F6C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C20u;
        // 0x2f6c24: 0xae450074  sw          $a1, 0x74($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6C28u;
        goto label_2f6c28;
    }
    ctx->pc = 0x2F6C20u;
    {
        const bool branch_taken_0x2f6c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C20u;
        // 0x2f6c24: 0xae450074  sw          $a1, 0x74($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 116), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6c20) {
            ctx->pc = 0x2F6C50u;
            goto label_2f6c50;
        }
    }
    ctx->pc = 0x2F6C28u;
label_2f6c28:
    // 0x2f6c28: 0xc0c5b7a  jal         func_316DE8
label_2f6c2c:
    if (ctx->pc == 0x2F6C2Cu) {
        ctx->pc = 0x2F6C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C28u;
        // 0x2f6c2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6C30u;
        goto label_2f6c30;
    }
    ctx->pc = 0x2F6C28u;
    SET_GPR_U32(ctx, 31, 0x2F6C30u);
    ctx->pc = 0x2F6C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6C28u;
    // 0x2f6c2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F6C28u, 0x2F6C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6C30u;
label_2f6c30:
    // 0x2f6c30: 0x8e44006c  lw          $a0, 0x6C($s2)
    ctx->pc = 0x2f6c30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_2f6c34:
    // 0x2f6c34: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2f6c34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_2f6c38:
    // 0x2f6c38: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x2f6c38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
label_2f6c3c:
    // 0x2f6c3c: 0x3c05ff00  lui         $a1, 0xFF00
    ctx->pc = 0x2f6c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65280 << 16));
label_2f6c40:
    // 0x2f6c40: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x2f6c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_2f6c44:
    // 0x2f6c44: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x2f6c44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_2f6c48:
    // 0x2f6c48: 0x34840100  ori         $a0, $a0, 0x100
    ctx->pc = 0x2f6c48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)256);
label_2f6c4c:
    // 0x2f6c4c: 0xae420034  sw          $v0, 0x34($s2)
    ctx->pc = 0x2f6c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
label_2f6c50:
    // 0x2f6c50: 0xae44006c  sw          $a0, 0x6C($s2)
    ctx->pc = 0x2f6c50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 4));
label_2f6c54:
    // 0x2f6c54: 0x100001f0  b           . + 4 + (0x1F0 << 2)
label_2f6c58:
    if (ctx->pc == 0x2F6C58u) {
        ctx->pc = 0x2F6C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C54u;
        // 0x2f6c58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6C5Cu;
        goto label_2f6c5c;
    }
    ctx->pc = 0x2F6C54u;
    {
        const bool branch_taken_0x2f6c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C54u;
        // 0x2f6c58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6c54) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F6C5Cu;
label_2f6c5c:
    // 0x2f6c5c: 0xc0c5b7a  jal         func_316DE8
label_2f6c60:
    if (ctx->pc == 0x2F6C60u) {
        ctx->pc = 0x2F6C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C5Cu;
        // 0x2f6c60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6C64u;
        goto label_2f6c64;
    }
    ctx->pc = 0x2F6C5Cu;
    SET_GPR_U32(ctx, 31, 0x2F6C64u);
    ctx->pc = 0x2F6C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6C5Cu;
    // 0x2f6c60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F6C5Cu, 0x2F6C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6C64u;
label_2f6c64:
    // 0x2f6c64: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2f6c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2f6c68:
    // 0x2f6c68: 0x10000145  b           . + 4 + (0x145 << 2)
label_2f6c6c:
    if (ctx->pc == 0x2F6C6Cu) {
        ctx->pc = 0x2F6C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C68u;
        // 0x2f6c6c: 0xac62002c  sw          $v0, 0x2C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6C70u;
        goto label_2f6c70;
    }
    ctx->pc = 0x2F6C68u;
    {
        const bool branch_taken_0x2f6c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C68u;
        // 0x2f6c6c: 0xac62002c  sw          $v0, 0x2C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6c68) {
            ctx->pc = 0x2F7180u;
            goto label_2f7180;
        }
    }
    ctx->pc = 0x2F6C70u;
label_2f6c70:
    // 0x2f6c70: 0xc0c5b7a  jal         func_316DE8
label_2f6c74:
    if (ctx->pc == 0x2F6C74u) {
        ctx->pc = 0x2F6C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C70u;
        // 0x2f6c74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6C78u;
        goto label_2f6c78;
    }
    ctx->pc = 0x2F6C70u;
    SET_GPR_U32(ctx, 31, 0x2F6C78u);
    ctx->pc = 0x2F6C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6C70u;
    // 0x2f6c74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F6C70u, 0x2F6C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6C78u;
label_2f6c78:
    // 0x2f6c78: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2f6c78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f6c7c:
    // 0x2f6c7c: 0x8e42006c  lw          $v0, 0x6C($s2)
    ctx->pc = 0x2f6c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_2f6c80:
    // 0x2f6c80: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2f6c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_2f6c84:
    // 0x2f6c84: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2f6c88:
    if (ctx->pc == 0x2F6C88u) {
        ctx->pc = 0x2F6C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C84u;
        // 0x2f6c88: 0x8e54002c  lw          $s4, 0x2C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6C8Cu;
        goto label_2f6c8c;
    }
    ctx->pc = 0x2F6C84u;
    {
        const bool branch_taken_0x2f6c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C84u;
        // 0x2f6c88: 0x8e54002c  lw          $s4, 0x2C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6c84) {
            ctx->pc = 0x2F6C98u;
            goto label_2f6c98;
        }
    }
    ctx->pc = 0x2F6C8Cu;
label_2f6c8c:
    // 0x2f6c8c: 0x8e250044  lw          $a1, 0x44($s1)
    ctx->pc = 0x2f6c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_2f6c90:
    // 0x2f6c90: 0xc0bed5a  jal         func_2FB568
label_2f6c94:
    if (ctx->pc == 0x2F6C94u) {
        ctx->pc = 0x2F6C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6C90u;
        // 0x2f6c94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6C98u;
        goto label_2f6c98;
    }
    ctx->pc = 0x2F6C90u;
    SET_GPR_U32(ctx, 31, 0x2F6C98u);
    ctx->pc = 0x2F6C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6C90u;
    // 0x2f6c94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FB568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FB568u, 0x2F6C90u, 0x2F6C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6C98u;
label_2f6c98:
    // 0x2f6c98: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x2f6c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_2f6c9c:
    // 0x2f6c9c: 0x73102a  slt         $v0, $v1, $s3
    ctx->pc = 0x2f6c9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_2f6ca0:
    // 0x2f6ca0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2f6ca4:
    if (ctx->pc == 0x2F6CA4u) {
        ctx->pc = 0x2F6CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6CA0u;
        // 0x2f6ca4: 0xae53002c  sw          $s3, 0x2C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6CA8u;
        goto label_2f6ca8;
    }
    ctx->pc = 0x2F6CA0u;
    {
        const bool branch_taken_0x2f6ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6CA0u;
        // 0x2f6ca4: 0xae53002c  sw          $s3, 0x2C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6ca0) {
            ctx->pc = 0x2F6CACu;
            goto label_2f6cac;
        }
    }
    ctx->pc = 0x2F6CA8u;
label_2f6ca8:
    // 0x2f6ca8: 0xae43002c  sw          $v1, 0x2C($s2)
    ctx->pc = 0x2f6ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 3));
label_2f6cac:
    // 0x2f6cac: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x2f6cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_2f6cb0:
    // 0x2f6cb0: 0x1c400004  bgtz        $v0, . + 4 + (0x4 << 2)
label_2f6cb4:
    if (ctx->pc == 0x2F6CB4u) {
        ctx->pc = 0x2F6CB8u;
        goto label_2f6cb8;
    }
    ctx->pc = 0x2F6CB0u;
    {
        const bool branch_taken_0x2f6cb0 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x2f6cb0) {
            ctx->pc = 0x2F6CC4u;
            goto label_2f6cc4;
        }
    }
    ctx->pc = 0x2F6CB8u;
label_2f6cb8:
    // 0x2f6cb8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f6cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f6cbc:
    // 0x2f6cbc: 0xae42002c  sw          $v0, 0x2C($s2)
    ctx->pc = 0x2f6cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 2));
label_2f6cc0:
    // 0x2f6cc0: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x2f6cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_2f6cc4:
    // 0x2f6cc4: 0x1282012e  beq         $s4, $v0, . + 4 + (0x12E << 2)
label_2f6cc8:
    if (ctx->pc == 0x2F6CC8u) {
        ctx->pc = 0x2F6CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6CC4u;
        // 0x2f6cc8: 0x24020204  addiu       $v0, $zero, 0x204 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 516));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6CCCu;
        goto label_2f6ccc;
    }
    ctx->pc = 0x2F6CC4u;
    {
        const bool branch_taken_0x2f6cc4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F6CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6CC4u;
        // 0x2f6cc8: 0x24020204  addiu       $v0, $zero, 0x204 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 516));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6cc4) {
            ctx->pc = 0x2F7180u;
            goto label_2f7180;
        }
    }
    ctx->pc = 0x2F6CCCu;
label_2f6ccc:
    // 0x2f6ccc: 0x1000012c  b           . + 4 + (0x12C << 2)
label_2f6cd0:
    if (ctx->pc == 0x2F6CD0u) {
        ctx->pc = 0x2F6CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6CCCu;
        // 0x2f6cd0: 0xae42006c  sw          $v0, 0x6C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6CD4u;
        goto label_2f6cd4;
    }
    ctx->pc = 0x2F6CCCu;
    {
        const bool branch_taken_0x2f6ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6CCCu;
        // 0x2f6cd0: 0xae42006c  sw          $v0, 0x6C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6ccc) {
            ctx->pc = 0x2F7180u;
            goto label_2f7180;
        }
    }
    ctx->pc = 0x2F6CD4u;
label_2f6cd4:
    // 0x2f6cd4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f6cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f6cd8:
    // 0x2f6cd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f6cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f6cdc:
    // 0x2f6cdc: 0x94622cc8  lhu         $v0, 0x2CC8($v1)
    ctx->pc = 0x2f6cdcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 11464)));
label_2f6ce0:
    // 0x2f6ce0: 0x24662cc8  addiu       $a2, $v1, 0x2CC8
    ctx->pc = 0x2f6ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 11464));
label_2f6ce4:
    // 0x2f6ce4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f6ce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f6ce8:
    // 0x2f6ce8: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x2f6ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_2f6cec:
    // 0x2f6cec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f6cf0:
    // 0x2f6cf0: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x2f6cf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2f6cf4:
    // 0x2f6cf4: 0xc0c5c68  jal         func_3171A0
label_2f6cf8:
    if (ctx->pc == 0x2F6CF8u) {
        ctx->pc = 0x2F6CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6CF4u;
        // 0x2f6cf8: 0xa4622cc8  sh          $v0, 0x2CC8($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6CFCu;
        goto label_2f6cfc;
    }
    ctx->pc = 0x2F6CF4u;
    SET_GPR_U32(ctx, 31, 0x2F6CFCu);
    ctx->pc = 0x2F6CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6CF4u;
    // 0x2f6cf8: 0xa4622cc8  sh          $v0, 0x2CC8($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 11464), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F6CF4u, 0x2F6CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6CFCu;
label_2f6cfc:
    // 0x2f6cfc: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x2f6cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_2f6d00:
    // 0x2f6d00: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2f6d00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f6d04:
    // 0x2f6d04: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x2f6d04u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2f6d08:
    // 0x2f6d08: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2f6d08u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2f6d0c:
    // 0x2f6d0c: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
label_2f6d10:
    if (ctx->pc == 0x2F6D10u) {
        ctx->pc = 0x2F6D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6D0Cu;
        // 0x2f6d10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6D14u;
        goto label_2f6d14;
    }
    ctx->pc = 0x2F6D0Cu;
    {
        const bool branch_taken_0x2f6d0c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F6D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6D0Cu;
        // 0x2f6d10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6d0c) {
            ctx->pc = 0x2F6D30u;
            goto label_2f6d30;
        }
    }
    ctx->pc = 0x2F6D14u;
label_2f6d14:
    // 0x2f6d14: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_2f6d18:
    if (ctx->pc == 0x2F6D18u) {
        ctx->pc = 0x2F6D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6D14u;
        // 0x2f6d18: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6D1Cu;
        goto label_2f6d1c;
    }
    ctx->pc = 0x2F6D14u;
    {
        const bool branch_taken_0x2f6d14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F6D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6D14u;
        // 0x2f6d18: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6d14) {
            ctx->pc = 0x2F6D24u;
            goto label_2f6d24;
        }
    }
    ctx->pc = 0x2F6D1Cu;
label_2f6d1c:
    // 0x2f6d1c: 0x10000004  b           . + 4 + (0x4 << 2)
label_2f6d20:
    if (ctx->pc == 0x2F6D20u) {
        ctx->pc = 0x2F6D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6D1Cu;
        // 0x2f6d20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6D24u;
        goto label_2f6d24;
    }
    ctx->pc = 0x2F6D1Cu;
    {
        const bool branch_taken_0x2f6d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6D1Cu;
        // 0x2f6d20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6d1c) {
            ctx->pc = 0x2F6D30u;
            goto label_2f6d30;
        }
    }
    ctx->pc = 0x2F6D24u;
label_2f6d24:
    // 0x2f6d24: 0xc1eb582  jal         func_7AD608
label_2f6d28:
    if (ctx->pc == 0x2F6D28u) {
        ctx->pc = 0x2F6D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6D24u;
        // 0x2f6d28: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6D2Cu;
        goto label_2f6d2c;
    }
    ctx->pc = 0x2F6D24u;
    SET_GPR_U32(ctx, 31, 0x2F6D2Cu);
    ctx->pc = 0x2F6D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6D24u;
    // 0x2f6d28: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x2F6D24u, 0x2F6D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6D2Cu;
label_2f6d2c:
    // 0x2f6d2c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6d2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f6d30:
    // 0x2f6d30: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6d30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f6d34:
    // 0x2f6d34: 0x1040007f  beqz        $v0, . + 4 + (0x7F << 2)
label_2f6d38:
    if (ctx->pc == 0x2F6D38u) {
        ctx->pc = 0x2F6D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6D34u;
        // 0x2f6d38: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6D3Cu;
        goto label_2f6d3c;
    }
    ctx->pc = 0x2F6D34u;
    {
        const bool branch_taken_0x2f6d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6D34u;
        // 0x2f6d38: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6d34) {
            ctx->pc = 0x2F6F34u;
            goto label_2f6f34;
        }
    }
    ctx->pc = 0x2F6D3Cu;
label_2f6d3c:
    // 0x2f6d3c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2f6d3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2f6d40:
    // 0x2f6d40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f6d44:
    // 0x2f6d44: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2f6d44u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f6d48:
    // 0x2f6d48: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x2f6d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_2f6d4c:
    // 0x2f6d4c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f6d4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f6d50:
    // 0x2f6d50: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f6d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f6d54:
    // 0x2f6d54: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f6d54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f6d58:
    // 0x2f6d58: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f6d5c:
    if (ctx->pc == 0x2F6D5Cu) {
        ctx->pc = 0x2F6D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6D58u;
        // 0x2f6d5c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6D60u;
        goto label_2f6d60;
    }
    ctx->pc = 0x2F6D58u;
    {
        const bool branch_taken_0x2f6d58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F6D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6D58u;
        // 0x2f6d5c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6d58) {
            ctx->pc = 0x2F6D74u;
            goto label_2f6d74;
        }
    }
    ctx->pc = 0x2F6D60u;
label_2f6d60:
    // 0x2f6d60: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f6d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f6d64:
    // 0x2f6d64: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f6d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f6d68:
    // 0x2f6d68: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f6d68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f6d6c:
    // 0x2f6d6c: 0xa0f809  jalr        $a1
label_2f6d70:
    if (ctx->pc == 0x2F6D70u) {
        ctx->pc = 0x2F6D74u;
        goto label_2f6d74;
    }
    ctx->pc = 0x2F6D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F6D74u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6D6Cu, 0x2F6D74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F6D74u;
label_2f6d74:
    // 0x2f6d74: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2f6d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f6d78:
    // 0x2f6d78: 0x26042cc8  addiu       $a0, $s0, 0x2CC8
    ctx->pc = 0x2f6d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 11464));
label_2f6d7c:
    // 0x2f6d7c: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x2f6d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_2f6d80:
    // 0x2f6d80: 0x1064006a  beq         $v1, $a0, . + 4 + (0x6A << 2)
label_2f6d84:
    if (ctx->pc == 0x2F6D84u) {
        ctx->pc = 0x2F6D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6D80u;
        // 0x2f6d84: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6D88u;
        goto label_2f6d88;
    }
    ctx->pc = 0x2F6D80u;
    {
        const bool branch_taken_0x2f6d80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2F6D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6D80u;
        // 0x2f6d84: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6d80) {
            ctx->pc = 0x2F6F2Cu;
            goto label_2f6f2c;
        }
    }
    ctx->pc = 0x2F6D88u;
label_2f6d88:
    // 0x2f6d88: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x2f6d88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f6d8c:
    // 0x2f6d8c: 0x3c170089  lui         $s7, 0x89
    ctx->pc = 0x2f6d8cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)137 << 16));
label_2f6d90:
    // 0x2f6d90: 0x12200021  beqz        $s1, . + 4 + (0x21 << 2)
label_2f6d94:
    if (ctx->pc == 0x2F6D94u) {
        ctx->pc = 0x2F6D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6D90u;
        // 0x2f6d94: 0x265e001c  addiu       $fp, $s2, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6D98u;
        goto label_2f6d98;
    }
    ctx->pc = 0x2F6D90u;
    {
        const bool branch_taken_0x2f6d90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6D90u;
        // 0x2f6d94: 0x265e001c  addiu       $fp, $s2, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6d90) {
            ctx->pc = 0x2F6E18u;
            goto label_2f6e18;
        }
    }
    ctx->pc = 0x2F6D98u;
label_2f6d98:
    // 0x2f6d98: 0x2416000d  addiu       $s6, $zero, 0xD
    ctx->pc = 0x2f6d98u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2f6d9c:
    // 0x2f6d9c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2f6d9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f6da0:
    // 0x2f6da0: 0x24150012  addiu       $s5, $zero, 0x12
    ctx->pc = 0x2f6da0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2f6da4:
    // 0x2f6da4: 0x0  nop
    ctx->pc = 0x2f6da4u;
    // NOP
label_2f6da8:
    // 0x2f6da8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2f6da8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f6dac:
    // 0x2f6dac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2f6dacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f6db0:
    // 0x2f6db0: 0xc0ca38c  jal         func_328E30
label_2f6db4:
    if (ctx->pc == 0x2F6DB4u) {
        ctx->pc = 0x2F6DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6DB0u;
        // 0x2f6db4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6DB8u;
        goto label_2f6db8;
    }
    ctx->pc = 0x2F6DB0u;
    SET_GPR_U32(ctx, 31, 0x2F6DB8u);
    ctx->pc = 0x2F6DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6DB0u;
    // 0x2f6db4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F6DB0u, 0x2F6DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6DB8u;
label_2f6db8:
    // 0x2f6db8: 0x14560004  bne         $v0, $s6, . + 4 + (0x4 << 2)
label_2f6dbc:
    if (ctx->pc == 0x2F6DBCu) {
        ctx->pc = 0x2F6DC0u;
        goto label_2f6dc0;
    }
    ctx->pc = 0x2F6DB8u;
    {
        const bool branch_taken_0x2f6db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x2f6db8) {
            ctx->pc = 0x2F6DCCu;
            goto label_2f6dcc;
        }
    }
    ctx->pc = 0x2F6DC0u;
label_2f6dc0:
    // 0x2f6dc0: 0xc0ca3f4  jal         func_328FD0
label_2f6dc4:
    if (ctx->pc == 0x2F6DC4u) {
        ctx->pc = 0x2F6DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6DC0u;
        // 0x2f6dc4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6DC8u;
        goto label_2f6dc8;
    }
    ctx->pc = 0x2F6DC0u;
    SET_GPR_U32(ctx, 31, 0x2F6DC8u);
    ctx->pc = 0x2F6DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6DC0u;
    // 0x2f6dc4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F6DC0u, 0x2F6DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6DC8u;
label_2f6dc8:
    // 0x2f6dc8: 0x282800a  movz        $s0, $s4, $v0
    ctx->pc = 0x2f6dc8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 20));
label_2f6dcc:
    // 0x2f6dcc: 0x5600000b  bnel        $s0, $zero, . + 4 + (0xB << 2)
label_2f6dd0:
    if (ctx->pc == 0x2F6DD0u) {
        ctx->pc = 0x2F6DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6DCCu;
        // 0x2f6dd0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6DD4u;
        goto label_2f6dd4;
    }
    ctx->pc = 0x2F6DCCu;
    {
        const bool branch_taken_0x2f6dcc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f6dcc) {
            ctx->pc = 0x2F6DD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6DCCu;
            // 0x2f6dd0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6DFCu;
            goto label_2f6dfc;
        }
    }
    ctx->pc = 0x2F6DD4u;
label_2f6dd4:
    // 0x2f6dd4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2f6dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f6dd8:
    // 0x2f6dd8: 0xc0ca38c  jal         func_328E30
label_2f6ddc:
    if (ctx->pc == 0x2F6DDCu) {
        ctx->pc = 0x2F6DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6DD8u;
        // 0x2f6ddc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6DE0u;
        goto label_2f6de0;
    }
    ctx->pc = 0x2F6DD8u;
    SET_GPR_U32(ctx, 31, 0x2F6DE0u);
    ctx->pc = 0x2F6DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6DD8u;
    // 0x2f6ddc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F6DD8u, 0x2F6DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6DE0u;
label_2f6de0:
    // 0x2f6de0: 0x14550004  bne         $v0, $s5, . + 4 + (0x4 << 2)
label_2f6de4:
    if (ctx->pc == 0x2F6DE4u) {
        ctx->pc = 0x2F6DE8u;
        goto label_2f6de8;
    }
    ctx->pc = 0x2F6DE0u;
    {
        const bool branch_taken_0x2f6de0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x2f6de0) {
            ctx->pc = 0x2F6DF4u;
            goto label_2f6df4;
        }
    }
    ctx->pc = 0x2F6DE8u;
label_2f6de8:
    // 0x2f6de8: 0xc0ca3f4  jal         func_328FD0
label_2f6dec:
    if (ctx->pc == 0x2F6DECu) {
        ctx->pc = 0x2F6DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6DE8u;
        // 0x2f6dec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6DF0u;
        goto label_2f6df0;
    }
    ctx->pc = 0x2F6DE8u;
    SET_GPR_U32(ctx, 31, 0x2F6DF0u);
    ctx->pc = 0x2F6DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6DE8u;
    // 0x2f6dec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F6DE8u, 0x2F6DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6DF0u;
label_2f6df0:
    // 0x2f6df0: 0x282800a  movz        $s0, $s4, $v0
    ctx->pc = 0x2f6df0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 20));
label_2f6df4:
    // 0x2f6df4: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
label_2f6df8:
    if (ctx->pc == 0x2F6DF8u) {
        ctx->pc = 0x2F6DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6DF4u;
        // 0x2f6df8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6DFCu;
        goto label_2f6dfc;
    }
    ctx->pc = 0x2F6DF4u;
    {
        const bool branch_taken_0x2f6df4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f6df4) {
            ctx->pc = 0x2F6DF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6DF4u;
            // 0x2f6df8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6DFCu;
            goto label_2f6dfc;
        }
    }
    ctx->pc = 0x2F6DFCu;
label_2f6dfc:
    // 0x2f6dfc: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
label_2f6e00:
    if (ctx->pc == 0x2F6E00u) {
        ctx->pc = 0x2F6E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6DFCu;
        // 0x2f6e00: 0x8ef02ce0  lw          $s0, 0x2CE0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 11488)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6E04u;
        goto label_2f6e04;
    }
    ctx->pc = 0x2F6DFCu;
    {
        const bool branch_taken_0x2f6dfc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F6E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6DFCu;
        // 0x2f6e00: 0x8ef02ce0  lw          $s0, 0x2CE0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 11488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6dfc) {
            ctx->pc = 0x2F6E1Cu;
            goto label_2f6e1c;
        }
    }
    ctx->pc = 0x2F6E04u;
label_2f6e04:
    // 0x2f6e04: 0x8e620044  lw          $v0, 0x44($s3)
    ctx->pc = 0x2f6e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
label_2f6e08:
    // 0x2f6e08: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_2f6e0c:
    if (ctx->pc == 0x2F6E0Cu) {
        ctx->pc = 0x2F6E10u;
        goto label_2f6e10;
    }
    ctx->pc = 0x2F6E08u;
    {
        const bool branch_taken_0x2f6e08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f6e08) {
            ctx->pc = 0x2F6E1Cu;
            goto label_2f6e1c;
        }
    }
    ctx->pc = 0x2F6E10u;
label_2f6e10:
    // 0x2f6e10: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_2f6e14:
    if (ctx->pc == 0x2F6E14u) {
        ctx->pc = 0x2F6E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6E10u;
        // 0x2f6e14: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6E18u;
        goto label_2f6e18;
    }
    ctx->pc = 0x2F6E10u;
    {
        const bool branch_taken_0x2f6e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6E10u;
        // 0x2f6e14: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6e10) {
            ctx->pc = 0x2F6DA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f6da8;
        }
    }
    ctx->pc = 0x2F6E18u;
label_2f6e18:
    // 0x2f6e18: 0x8ef02ce0  lw          $s0, 0x2CE0($s7)
    ctx->pc = 0x2f6e18u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 11488)));
label_2f6e1c:
    // 0x2f6e1c: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_2f6e20:
    if (ctx->pc == 0x2F6E20u) {
        ctx->pc = 0x2F6E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6E1Cu;
        // 0x2f6e20: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6E24u;
        goto label_2f6e24;
    }
    ctx->pc = 0x2F6E1Cu;
    {
        const bool branch_taken_0x2f6e1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6E1Cu;
        // 0x2f6e20: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6e1c) {
            ctx->pc = 0x2F6EA4u;
            goto label_2f6ea4;
        }
    }
    ctx->pc = 0x2F6E24u;
label_2f6e24:
    // 0x2f6e24: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f6e24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f6e28:
    // 0x2f6e28: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2f6e28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2f6e2c:
    // 0x2f6e2c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f6e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f6e30:
    // 0x2f6e30: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f6e30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f6e34:
    // 0x2f6e34: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f6e34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f6e38:
    // 0x2f6e38: 0xaee52ce0  sw          $a1, 0x2CE0($s7)
    ctx->pc = 0x2f6e38u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 11488), GPR_U32(ctx, 5));
label_2f6e3c:
    // 0x2f6e3c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f6e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f6e40:
    // 0x2f6e40: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f6e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f6e44:
    // 0x2f6e44: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f6e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f6e48:
    // 0x2f6e48: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f6e48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f6e4c:
    // 0x2f6e4c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f6e50:
    if (ctx->pc == 0x2F6E50u) {
        ctx->pc = 0x2F6E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6E4Cu;
        // 0x2f6e50: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6E54u;
        goto label_2f6e54;
    }
    ctx->pc = 0x2F6E4Cu;
    {
        const bool branch_taken_0x2f6e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f6e4c) {
            ctx->pc = 0x2F6E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6E4Cu;
            // 0x2f6e50: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6E68u;
            goto label_2f6e68;
        }
    }
    ctx->pc = 0x2F6E54u;
label_2f6e54:
    // 0x2f6e54: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f6e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f6e58:
    // 0x2f6e58: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f6e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f6e5c:
    // 0x2f6e5c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f6e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f6e60:
    // 0x2f6e60: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f6e64:
    if (ctx->pc == 0x2F6E64u) {
        ctx->pc = 0x2F6E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6E60u;
        // 0x2f6e64: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6E68u;
        goto label_2f6e68;
    }
    ctx->pc = 0x2F6E60u;
    {
        const bool branch_taken_0x2f6e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6E60u;
        // 0x2f6e64: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6e60) {
            ctx->pc = 0x2F6E7Cu;
            goto label_2f6e7c;
        }
    }
    ctx->pc = 0x2F6E68u;
label_2f6e68:
    // 0x2f6e68: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f6e68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f6e6c:
    // 0x2f6e6c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f6e6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f6e70:
    // 0x2f6e70: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f6e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f6e74:
    // 0x2f6e74: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2f6e74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2f6e78:
    // 0x2f6e78: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2f6e78u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2f6e7c:
    // 0x2f6e7c: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2f6e7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2f6e80:
    // 0x2f6e80: 0xc0c9d22  jal         func_327488
label_2f6e84:
    if (ctx->pc == 0x2F6E84u) {
        ctx->pc = 0x2F6E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6E80u;
        // 0x2f6e84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6E88u;
        goto label_2f6e88;
    }
    ctx->pc = 0x2F6E80u;
    SET_GPR_U32(ctx, 31, 0x2F6E88u);
    ctx->pc = 0x2F6E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6E80u;
    // 0x2f6e84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2F6E80u, 0x2F6E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6E88u;
label_2f6e88:
    // 0x2f6e88: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_2f6e8c:
    if (ctx->pc == 0x2F6E8Cu) {
        ctx->pc = 0x2F6E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6E88u;
        // 0x2f6e8c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6E90u;
        goto label_2f6e90;
    }
    ctx->pc = 0x2F6E88u;
    {
        const bool branch_taken_0x2f6e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F6E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6E88u;
        // 0x2f6e8c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6e88) {
            ctx->pc = 0x2F6EC4u;
            goto label_2f6ec4;
        }
    }
    ctx->pc = 0x2F6E90u;
label_2f6e90:
    // 0x2f6e90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f6e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f6e94:
    // 0x2f6e94: 0xc0c7c90  jal         func_31F240
label_2f6e98:
    if (ctx->pc == 0x2F6E98u) {
        ctx->pc = 0x2F6E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6E94u;
        // 0x2f6e98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6E9Cu;
        goto label_2f6e9c;
    }
    ctx->pc = 0x2F6E94u;
    SET_GPR_U32(ctx, 31, 0x2F6E9Cu);
    ctx->pc = 0x2F6E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6E94u;
    // 0x2f6e98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2F6E94u, 0x2F6E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6E9Cu;
label_2f6e9c:
    // 0x2f6e9c: 0x10000009  b           . + 4 + (0x9 << 2)
label_2f6ea0:
    if (ctx->pc == 0x2F6EA0u) {
        ctx->pc = 0x2F6EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6E9Cu;
        // 0x2f6ea0: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6EA4u;
        goto label_2f6ea4;
    }
    ctx->pc = 0x2F6E9Cu;
    {
        const bool branch_taken_0x2f6e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6E9Cu;
        // 0x2f6ea0: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6e9c) {
            ctx->pc = 0x2F6EC4u;
            goto label_2f6ec4;
        }
    }
    ctx->pc = 0x2F6EA4u;
label_2f6ea4:
    // 0x2f6ea4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f6ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f6ea8:
    // 0x2f6ea8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f6ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f6eac:
    // 0x2f6eac: 0x40f809  jalr        $v0
label_2f6eb0:
    if (ctx->pc == 0x2F6EB0u) {
        ctx->pc = 0x2F6EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6EACu;
        // 0x2f6eb0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6EB4u;
        goto label_2f6eb4;
    }
    ctx->pc = 0x2F6EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F6EB4u);
        ctx->pc = 0x2F6EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6EACu;
        // 0x2f6eb0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6EACu, 0x2F6EB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F6EB4u;
label_2f6eb4:
    // 0x2f6eb4: 0xc0c4dba  jal         func_3136E8
label_2f6eb8:
    if (ctx->pc == 0x2F6EB8u) {
        ctx->pc = 0x2F6EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6EB4u;
        // 0x2f6eb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6EBCu;
        goto label_2f6ebc;
    }
    ctx->pc = 0x2F6EB4u;
    SET_GPR_U32(ctx, 31, 0x2F6EBCu);
    ctx->pc = 0x2F6EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6EB4u;
    // 0x2f6eb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2F6EB4u, 0x2F6EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6EBCu;
label_2f6ebc:
    // 0x2f6ebc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f6ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f6ec0:
    // 0x2f6ec0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2f6ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f6ec4:
    // 0x2f6ec4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2f6ec4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2f6ec8:
    // 0x2f6ec8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f6ecc:
    // 0x2f6ecc: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2f6eccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f6ed0:
    // 0x2f6ed0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2f6ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f6ed4:
    // 0x2f6ed4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f6ed4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f6ed8:
    // 0x2f6ed8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f6ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f6edc:
    // 0x2f6edc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f6edcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f6ee0:
    // 0x2f6ee0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f6ee4:
    if (ctx->pc == 0x2F6EE4u) {
        ctx->pc = 0x2F6EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6EE0u;
        // 0x2f6ee4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6EE8u;
        goto label_2f6ee8;
    }
    ctx->pc = 0x2F6EE0u;
    {
        const bool branch_taken_0x2f6ee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F6EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6EE0u;
        // 0x2f6ee4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6ee0) {
            ctx->pc = 0x2F6EFCu;
            goto label_2f6efc;
        }
    }
    ctx->pc = 0x2F6EE8u;
label_2f6ee8:
    // 0x2f6ee8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f6ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f6eec:
    // 0x2f6eec: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f6eecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f6ef0:
    // 0x2f6ef0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f6ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f6ef4:
    // 0x2f6ef4: 0xa0f809  jalr        $a1
label_2f6ef8:
    if (ctx->pc == 0x2F6EF8u) {
        ctx->pc = 0x2F6EFCu;
        goto label_2f6efc;
    }
    ctx->pc = 0x2F6EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F6EFCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6EF4u, 0x2F6EFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F6EFCu;
label_2f6efc:
    // 0x2f6efc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2f6efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f6f00:
    // 0x2f6f00: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2f6f00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2f6f04:
    // 0x2f6f04: 0x24843148  addiu       $a0, $a0, 0x3148
    ctx->pc = 0x2f6f04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12616));
label_2f6f08:
    // 0x2f6f08: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2f6f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2f6f0c:
    // 0x2f6f0c: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x2f6f0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2f6f10:
    // 0x2f6f10: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2f6f10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2f6f14:
    // 0x2f6f14: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2f6f14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f6f18:
    // 0x2f6f18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f6f18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f6f1c:
    // 0x2f6f1c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2f6f1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f6f20:
    // 0x2f6f20: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2f6f20u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f6f24:
    // 0x2f6f24: 0xc0b6668  jal         func_2D99A0
label_2f6f28:
    if (ctx->pc == 0x2F6F28u) {
        ctx->pc = 0x2F6F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6F24u;
        // 0x2f6f28: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6F2Cu;
        goto label_2f6f2c;
    }
    ctx->pc = 0x2F6F24u;
    SET_GPR_U32(ctx, 31, 0x2F6F2Cu);
    ctx->pc = 0x2F6F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6F24u;
    // 0x2f6f28: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99A0u, 0x2F6F24u, 0x2F6F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6F2Cu;
label_2f6f2c:
    // 0x2f6f2c: 0x24020204  addiu       $v0, $zero, 0x204
    ctx->pc = 0x2f6f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 516));
label_2f6f30:
    // 0x2f6f30: 0xae42006c  sw          $v0, 0x6C($s2)
    ctx->pc = 0x2f6f30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 2));
label_2f6f34:
    // 0x2f6f34: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f6f34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f6f38:
    // 0x2f6f38: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f6f38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f6f3c:
    // 0x2f6f3c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f6f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f6f40:
    // 0x2f6f40: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f6f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f6f44:
    // 0x2f6f44: 0x1460ff43  bnez        $v1, . + 4 + (-0xBD << 2)
label_2f6f48:
    if (ctx->pc == 0x2F6F48u) {
        ctx->pc = 0x2F6F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6F44u;
        // 0x2f6f48: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6F4Cu;
        goto label_2f6f4c;
    }
    ctx->pc = 0x2F6F44u;
    {
        const bool branch_taken_0x2f6f44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F6F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6F44u;
        // 0x2f6f48: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6f44) {
            ctx->pc = 0x2F6C54u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f6c54;
        }
    }
    ctx->pc = 0x2F6F4Cu;
label_2f6f4c:
    // 0x2f6f4c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f6f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f6f50:
    // 0x2f6f50: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f6f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f6f54:
    // 0x2f6f54: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f6f54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f6f58:
    // 0x2f6f58: 0xa0f809  jalr        $a1
label_2f6f5c:
    if (ctx->pc == 0x2F6F5Cu) {
        ctx->pc = 0x2F6F60u;
        goto label_2f6f60;
    }
    ctx->pc = 0x2F6F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F6F60u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6F58u, 0x2F6F60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F6F60u;
label_2f6f60:
    // 0x2f6f60: 0x1000012d  b           . + 4 + (0x12D << 2)
label_2f6f64:
    if (ctx->pc == 0x2F6F64u) {
        ctx->pc = 0x2F6F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6F60u;
        // 0x2f6f64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6F68u;
        goto label_2f6f68;
    }
    ctx->pc = 0x2F6F60u;
    {
        const bool branch_taken_0x2f6f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6F60u;
        // 0x2f6f64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6f60) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F6F68u;
label_2f6f68:
    // 0x2f6f68: 0xc0c5b7a  jal         func_316DE8
label_2f6f6c:
    if (ctx->pc == 0x2F6F6Cu) {
        ctx->pc = 0x2F6F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6F68u;
        // 0x2f6f6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6F70u;
        goto label_2f6f70;
    }
    ctx->pc = 0x2F6F68u;
    SET_GPR_U32(ctx, 31, 0x2F6F70u);
    ctx->pc = 0x2F6F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6F68u;
    // 0x2f6f6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F6F68u, 0x2F6F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6F70u;
label_2f6f70:
    // 0x2f6f70: 0x8e44006c  lw          $a0, 0x6C($s2)
    ctx->pc = 0x2f6f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_2f6f74:
    // 0x2f6f74: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x2f6f74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_2f6f78:
    // 0x2f6f78: 0x34a5fffe  ori         $a1, $a1, 0xFFFE
    ctx->pc = 0x2f6f78u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65534);
label_2f6f7c:
    // 0x2f6f7c: 0x3c03ff00  lui         $v1, 0xFF00
    ctx->pc = 0x2f6f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65280 << 16));
label_2f6f80:
    // 0x2f6f80: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x2f6f80u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
label_2f6f84:
    // 0x2f6f84: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2f6f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_2f6f88:
    // 0x2f6f88: 0x34840400  ori         $a0, $a0, 0x400
    ctx->pc = 0x2f6f88u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1024);
label_2f6f8c:
    // 0x2f6f8c: 0x8e460068  lw          $a2, 0x68($s2)
    ctx->pc = 0x2f6f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
label_2f6f90:
    // 0x2f6f90: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x2f6f90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
label_2f6f94:
    // 0x2f6f94: 0x10c0ff2f  beqz        $a2, . + 4 + (-0xD1 << 2)
label_2f6f98:
    if (ctx->pc == 0x2F6F98u) {
        ctx->pc = 0x2F6F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6F94u;
        // 0x2f6f98: 0xae44006c  sw          $a0, 0x6C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6F9Cu;
        goto label_2f6f9c;
    }
    ctx->pc = 0x2F6F94u;
    {
        const bool branch_taken_0x2f6f94 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6F94u;
        // 0x2f6f98: 0xae44006c  sw          $a0, 0x6C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6f94) {
            ctx->pc = 0x2F6C54u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f6c54;
        }
    }
    ctx->pc = 0x2F6F9Cu;
label_2f6f9c:
    // 0x2f6f9c: 0x1000ff2d  b           . + 4 + (-0xD3 << 2)
label_2f6fa0:
    if (ctx->pc == 0x2F6FA0u) {
        ctx->pc = 0x2F6FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6F9Cu;
        // 0x2f6fa0: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6FA4u;
        goto label_2f6fa4;
    }
    ctx->pc = 0x2F6F9Cu;
    {
        const bool branch_taken_0x2f6f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6F9Cu;
        // 0x2f6fa0: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6f9c) {
            ctx->pc = 0x2F6C54u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f6c54;
        }
    }
    ctx->pc = 0x2F6FA4u;
label_2f6fa4:
    // 0x2f6fa4: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2f6fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2f6fa8:
    // 0x2f6fa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f6fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f6fac:
    // 0x2f6fac: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2f6facu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2f6fb0:
    // 0x2f6fb0: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2f6fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2f6fb4:
    // 0x2f6fb4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2f6fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2f6fb8:
    // 0x2f6fb8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f6fb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f6fbc:
    // 0x2f6fbc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f6fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f6fc0:
    // 0x2f6fc0: 0xc0c5c68  jal         func_3171A0
label_2f6fc4:
    if (ctx->pc == 0x2F6FC4u) {
        ctx->pc = 0x2F6FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6FC0u;
        // 0x2f6fc4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6FC8u;
        goto label_2f6fc8;
    }
    ctx->pc = 0x2F6FC0u;
    SET_GPR_U32(ctx, 31, 0x2F6FC8u);
    ctx->pc = 0x2F6FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6FC0u;
    // 0x2f6fc4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F6FC0u, 0x2F6FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6FC8u;
label_2f6fc8:
    // 0x2f6fc8: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x2f6fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_2f6fcc:
    // 0x2f6fcc: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2f6fccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f6fd0:
    // 0x2f6fd0: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x2f6fd0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2f6fd4:
    // 0x2f6fd4: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2f6fd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2f6fd8:
    // 0x2f6fd8: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
label_2f6fdc:
    if (ctx->pc == 0x2F6FDCu) {
        ctx->pc = 0x2F6FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6FD8u;
        // 0x2f6fdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6FE0u;
        goto label_2f6fe0;
    }
    ctx->pc = 0x2F6FD8u;
    {
        const bool branch_taken_0x2f6fd8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F6FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6FD8u;
        // 0x2f6fdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6fd8) {
            ctx->pc = 0x2F6FFCu;
            goto label_2f6ffc;
        }
    }
    ctx->pc = 0x2F6FE0u;
label_2f6fe0:
    // 0x2f6fe0: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_2f6fe4:
    if (ctx->pc == 0x2F6FE4u) {
        ctx->pc = 0x2F6FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6FE0u;
        // 0x2f6fe4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6FE8u;
        goto label_2f6fe8;
    }
    ctx->pc = 0x2F6FE0u;
    {
        const bool branch_taken_0x2f6fe0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F6FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6FE0u;
        // 0x2f6fe4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6fe0) {
            ctx->pc = 0x2F6FF0u;
            goto label_2f6ff0;
        }
    }
    ctx->pc = 0x2F6FE8u;
label_2f6fe8:
    // 0x2f6fe8: 0x10000004  b           . + 4 + (0x4 << 2)
label_2f6fec:
    if (ctx->pc == 0x2F6FECu) {
        ctx->pc = 0x2F6FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6FE8u;
        // 0x2f6fec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6FF0u;
        goto label_2f6ff0;
    }
    ctx->pc = 0x2F6FE8u;
    {
        const bool branch_taken_0x2f6fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6FE8u;
        // 0x2f6fec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6fe8) {
            ctx->pc = 0x2F6FFCu;
            goto label_2f6ffc;
        }
    }
    ctx->pc = 0x2F6FF0u;
label_2f6ff0:
    // 0x2f6ff0: 0xc1eb582  jal         func_7AD608
label_2f6ff4:
    if (ctx->pc == 0x2F6FF4u) {
        ctx->pc = 0x2F6FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6FF0u;
        // 0x2f6ff4: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6FF8u;
        goto label_2f6ff8;
    }
    ctx->pc = 0x2F6FF0u;
    SET_GPR_U32(ctx, 31, 0x2F6FF8u);
    ctx->pc = 0x2F6FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6FF0u;
    // 0x2f6ff4: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x2F6FF0u, 0x2F6FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6FF8u;
label_2f6ff8:
    // 0x2f6ff8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6ff8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f6ffc:
    // 0x2f6ffc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6ffcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f7000:
    // 0x2f7000: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_2f7004:
    if (ctx->pc == 0x2F7004u) {
        ctx->pc = 0x2F7004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7000u;
        // 0x2f7004: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7008u;
        goto label_2f7008;
    }
    ctx->pc = 0x2F7000u;
    {
        const bool branch_taken_0x2f7000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7000u;
        // 0x2f7004: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7000) {
            ctx->pc = 0x2F706Cu;
            goto label_2f706c;
        }
    }
    ctx->pc = 0x2F7008u;
label_2f7008:
    // 0x2f7008: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2f7008u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2f700c:
    // 0x2f700c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f700cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f7010:
    // 0x2f7010: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2f7010u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f7014:
    // 0x2f7014: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x2f7014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_2f7018:
    // 0x2f7018: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f7018u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f701c:
    // 0x2f701c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f701cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f7020:
    // 0x2f7020: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f7020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f7024:
    // 0x2f7024: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f7028:
    if (ctx->pc == 0x2F7028u) {
        ctx->pc = 0x2F7028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7024u;
        // 0x2f7028: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F702Cu;
        goto label_2f702c;
    }
    ctx->pc = 0x2F7024u;
    {
        const bool branch_taken_0x2f7024 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F7028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7024u;
        // 0x2f7028: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7024) {
            ctx->pc = 0x2F7040u;
            goto label_2f7040;
        }
    }
    ctx->pc = 0x2F702Cu;
label_2f702c:
    // 0x2f702c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f702cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f7030:
    // 0x2f7030: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f7030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f7034:
    // 0x2f7034: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f7034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f7038:
    // 0x2f7038: 0xa0f809  jalr        $a1
label_2f703c:
    if (ctx->pc == 0x2F703Cu) {
        ctx->pc = 0x2F7040u;
        goto label_2f7040;
    }
    ctx->pc = 0x2F7038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F7040u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F7038u, 0x2F7040u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F7040u;
label_2f7040:
    // 0x2f7040: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2f7040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f7044:
    // 0x2f7044: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2f7044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f7048:
    // 0x2f7048: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f7048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f704c:
    // 0x2f704c: 0xc0bcdde  jal         func_2F3778
label_2f7050:
    if (ctx->pc == 0x2F7050u) {
        ctx->pc = 0x2F7050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F704Cu;
        // 0x2f7050: 0xae42001c  sw          $v0, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7054u;
        goto label_2f7054;
    }
    ctx->pc = 0x2F704Cu;
    SET_GPR_U32(ctx, 31, 0x2F7054u);
    ctx->pc = 0x2F7050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F704Cu;
    // 0x2f7050: 0xae42001c  sw          $v0, 0x1C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3778u, 0x2F704Cu, 0x2F7054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7054u;
label_2f7054:
    // 0x2f7054: 0x8e43006c  lw          $v1, 0x6C($s2)
    ctx->pc = 0x2f7054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_2f7058:
    // 0x2f7058: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2f7058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2f705c:
    // 0x2f705c: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x2f705cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
label_2f7060:
    // 0x2f7060: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2f7060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f7064:
    // 0x2f7064: 0x34630204  ori         $v1, $v1, 0x204
    ctx->pc = 0x2f7064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)516);
label_2f7068:
    // 0x2f7068: 0xae43006c  sw          $v1, 0x6C($s2)
    ctx->pc = 0x2f7068u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 3));
label_2f706c:
    // 0x2f706c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f706cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f7070:
    // 0x2f7070: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f7070u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f7074:
    // 0x2f7074: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f7074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f7078:
    // 0x2f7078: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f7078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f707c:
    // 0x2f707c: 0x1460fef5  bnez        $v1, . + 4 + (-0x10B << 2)
label_2f7080:
    if (ctx->pc == 0x2F7080u) {
        ctx->pc = 0x2F7080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F707Cu;
        // 0x2f7080: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7084u;
        goto label_2f7084;
    }
    ctx->pc = 0x2F707Cu;
    {
        const bool branch_taken_0x2f707c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F7080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F707Cu;
        // 0x2f7080: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f707c) {
            ctx->pc = 0x2F6C54u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f6c54;
        }
    }
    ctx->pc = 0x2F7084u;
label_2f7084:
    // 0x2f7084: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f7084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f7088:
    // 0x2f7088: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f7088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f708c:
    // 0x2f708c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f708cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f7090:
    // 0x2f7090: 0xa0f809  jalr        $a1
label_2f7094:
    if (ctx->pc == 0x2F7094u) {
        ctx->pc = 0x2F7098u;
        goto label_2f7098;
    }
    ctx->pc = 0x2F7090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F7098u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F7090u, 0x2F7098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F7098u;
label_2f7098:
    // 0x2f7098: 0x100000df  b           . + 4 + (0xDF << 2)
label_2f709c:
    if (ctx->pc == 0x2F709Cu) {
        ctx->pc = 0x2F709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7098u;
        // 0x2f709c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F70A0u;
        goto label_2f70a0;
    }
    ctx->pc = 0x2F7098u;
    {
        const bool branch_taken_0x2f7098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7098u;
        // 0x2f709c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7098) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F70A0u;
label_2f70a0:
    // 0x2f70a0: 0xc0c5b7a  jal         func_316DE8
label_2f70a4:
    if (ctx->pc == 0x2F70A4u) {
        ctx->pc = 0x2F70A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F70A0u;
        // 0x2f70a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F70A8u;
        goto label_2f70a8;
    }
    ctx->pc = 0x2F70A0u;
    SET_GPR_U32(ctx, 31, 0x2F70A8u);
    ctx->pc = 0x2F70A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F70A0u;
    // 0x2f70a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F70A0u, 0x2F70A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F70A8u;
label_2f70a8:
    // 0x2f70a8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2f70a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2f70ac:
    // 0x2f70ac: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2f70acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_2f70b0:
    // 0x2f70b0: 0x3484fffe  ori         $a0, $a0, 0xFFFE
    ctx->pc = 0x2f70b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65534);
label_2f70b4:
    // 0x2f70b4: 0xac620030  sw          $v0, 0x30($v1)
    ctx->pc = 0x2f70b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 2));
label_2f70b8:
    // 0x2f70b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f70b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f70bc:
    // 0x2f70bc: 0x8e43006c  lw          $v1, 0x6C($s2)
    ctx->pc = 0x2f70bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_2f70c0:
    // 0x2f70c0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2f70c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_2f70c4:
    // 0x2f70c4: 0x34631004  ori         $v1, $v1, 0x1004
    ctx->pc = 0x2f70c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4100);
label_2f70c8:
    // 0x2f70c8: 0x100000d3  b           . + 4 + (0xD3 << 2)
label_2f70cc:
    if (ctx->pc == 0x2F70CCu) {
        ctx->pc = 0x2F70CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F70C8u;
        // 0x2f70cc: 0xae43006c  sw          $v1, 0x6C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F70D0u;
        goto label_2f70d0;
    }
    ctx->pc = 0x2F70C8u;
    {
        const bool branch_taken_0x2f70c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F70CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F70C8u;
        // 0x2f70cc: 0xae43006c  sw          $v1, 0x6C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f70c8) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F70D0u;
label_2f70d0:
    // 0x2f70d0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2f70d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f70d4:
    // 0x2f70d4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2f70d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2f70d8:
    // 0x2f70d8: 0x104000cf  beqz        $v0, . + 4 + (0xCF << 2)
label_2f70dc:
    if (ctx->pc == 0x2F70DCu) {
        ctx->pc = 0x2F70DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F70D8u;
        // 0x2f70dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F70E0u;
        goto label_2f70e0;
    }
    ctx->pc = 0x2F70D8u;
    {
        const bool branch_taken_0x2f70d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F70DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F70D8u;
        // 0x2f70dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f70d8) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F70E0u;
label_2f70e0:
    // 0x2f70e0: 0xc0c5bba  jal         func_316EE8
label_2f70e4:
    if (ctx->pc == 0x2F70E4u) {
        ctx->pc = 0x2F70E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F70E0u;
        // 0x2f70e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F70E8u;
        goto label_2f70e8;
    }
    ctx->pc = 0x2F70E0u;
    SET_GPR_U32(ctx, 31, 0x2F70E8u);
    ctx->pc = 0x2F70E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F70E0u;
    // 0x2f70e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F70E0u, 0x2F70E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F70E8u;
label_2f70e8:
    // 0x2f70e8: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x2f70e8u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_2f70ec:
    // 0x2f70ec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2f70ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2f70f0:
    // 0x2f70f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2f70f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f70f4:
    // 0x2f70f4: 0x0  nop
    ctx->pc = 0x2f70f4u;
    // NOP
label_2f70f8:
    // 0x2f70f8: 0x450100c7  bc1t        . + 4 + (0xC7 << 2)
label_2f70fc:
    if (ctx->pc == 0x2F70FCu) {
        ctx->pc = 0x2F70FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F70F8u;
        // 0x2f70fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7100u;
        goto label_2f7100;
    }
    ctx->pc = 0x2F70F8u;
    {
        const bool branch_taken_0x2f70f8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F70FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F70F8u;
        // 0x2f70fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f70f8) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F7100u;
label_2f7100:
    // 0x2f7100: 0xc6400054  lwc1        $f0, 0x54($s2)
    ctx->pc = 0x2f7100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f7104:
    // 0x2f7104: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2f7104u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_2f7108:
    // 0x2f7108: 0x8e43006c  lw          $v1, 0x6C($s2)
    ctx->pc = 0x2f7108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_2f710c:
    // 0x2f710c: 0x3484fffe  ori         $a0, $a0, 0xFFFE
    ctx->pc = 0x2f710cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65534);
label_2f7110:
    // 0x2f7110: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2f7110u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_2f7114:
    // 0x2f7114: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2f7114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_2f7118:
    // 0x2f7118: 0x34632004  ori         $v1, $v1, 0x2004
    ctx->pc = 0x2f7118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8196);
label_2f711c:
    // 0x2f711c: 0xae43006c  sw          $v1, 0x6C($s2)
    ctx->pc = 0x2f711cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 3));
label_2f7120:
    // 0x2f7120: 0x100000bd  b           . + 4 + (0xBD << 2)
label_2f7124:
    if (ctx->pc == 0x2F7124u) {
        ctx->pc = 0x2F7124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7120u;
        // 0x2f7124: 0xe640005c  swc1        $f0, 0x5C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 92), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7128u;
        goto label_2f7128;
    }
    ctx->pc = 0x2F7120u;
    {
        const bool branch_taken_0x2f7120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7120u;
        // 0x2f7124: 0xe640005c  swc1        $f0, 0x5C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 92), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7120) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F7128u;
label_2f7128:
    // 0x2f7128: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2f7128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f712c:
    // 0x2f712c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2f712cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2f7130:
    // 0x2f7130: 0x104000b9  beqz        $v0, . + 4 + (0xB9 << 2)
label_2f7134:
    if (ctx->pc == 0x2F7134u) {
        ctx->pc = 0x2F7134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7130u;
        // 0x2f7134: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7138u;
        goto label_2f7138;
    }
    ctx->pc = 0x2F7130u;
    {
        const bool branch_taken_0x2f7130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7130u;
        // 0x2f7134: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7130) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F7138u;
label_2f7138:
    // 0x2f7138: 0xc0c5bba  jal         func_316EE8
label_2f713c:
    if (ctx->pc == 0x2F713Cu) {
        ctx->pc = 0x2F713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7138u;
        // 0x2f713c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7140u;
        goto label_2f7140;
    }
    ctx->pc = 0x2F7138u;
    SET_GPR_U32(ctx, 31, 0x2F7140u);
    ctx->pc = 0x2F713Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7138u;
    // 0x2f713c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F7138u, 0x2F7140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7140u;
label_2f7140:
    // 0x2f7140: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x2f7140u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_2f7144:
    // 0x2f7144: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2f7144u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2f7148:
    // 0x2f7148: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2f7148u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f714c:
    // 0x2f714c: 0x0  nop
    ctx->pc = 0x2f714cu;
    // NOP
label_2f7150:
    // 0x2f7150: 0x450100b1  bc1t        . + 4 + (0xB1 << 2)
label_2f7154:
    if (ctx->pc == 0x2F7154u) {
        ctx->pc = 0x2F7154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7150u;
        // 0x2f7154: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7158u;
        goto label_2f7158;
    }
    ctx->pc = 0x2F7150u;
    {
        const bool branch_taken_0x2f7150 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F7154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7150u;
        // 0x2f7154: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7150) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F7158u;
label_2f7158:
    // 0x2f7158: 0xc6400050  lwc1        $f0, 0x50($s2)
    ctx->pc = 0x2f7158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f715c:
    // 0x2f715c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2f715cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_2f7160:
    // 0x2f7160: 0x8e43006c  lw          $v1, 0x6C($s2)
    ctx->pc = 0x2f7160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_2f7164:
    // 0x2f7164: 0x3484fffe  ori         $a0, $a0, 0xFFFE
    ctx->pc = 0x2f7164u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65534);
label_2f7168:
    // 0x2f7168: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2f7168u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_2f716c:
    // 0x2f716c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2f716cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_2f7170:
    // 0x2f7170: 0x34634004  ori         $v1, $v1, 0x4004
    ctx->pc = 0x2f7170u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16388);
label_2f7174:
    // 0x2f7174: 0xae43006c  sw          $v1, 0x6C($s2)
    ctx->pc = 0x2f7174u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 3));
label_2f7178:
    // 0x2f7178: 0x100000a7  b           . + 4 + (0xA7 << 2)
label_2f717c:
    if (ctx->pc == 0x2F717Cu) {
        ctx->pc = 0x2F717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7178u;
        // 0x2f717c: 0xe6400058  swc1        $f0, 0x58($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 88), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7180u;
        goto label_2f7180;
    }
    ctx->pc = 0x2F7178u;
    {
        const bool branch_taken_0x2f7178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F717Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7178u;
        // 0x2f717c: 0xe6400058  swc1        $f0, 0x58($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 88), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7178) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F7180u;
label_2f7180:
    // 0x2f7180: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f7180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f7184:
    // 0x2f7184: 0xc0ca38c  jal         func_328E30
label_2f7188:
    if (ctx->pc == 0x2F7188u) {
        ctx->pc = 0x2F7188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7184u;
        // 0x2f7188: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F718Cu;
        goto label_2f718c;
    }
    ctx->pc = 0x2F7184u;
    SET_GPR_U32(ctx, 31, 0x2F718Cu);
    ctx->pc = 0x2F7188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7184u;
    // 0x2f7188: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F7184u, 0x2F718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F718Cu;
label_2f718c:
    // 0x2f718c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2f718cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2f7190:
    // 0x2f7190: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2f7194:
    if (ctx->pc == 0x2F7194u) {
        ctx->pc = 0x2F7194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7190u;
        // 0x2f7194: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7198u;
        goto label_2f7198;
    }
    ctx->pc = 0x2F7190u;
    {
        const bool branch_taken_0x2f7190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F7194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7190u;
        // 0x2f7194: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7190) {
            ctx->pc = 0x2F71A4u;
            goto label_2f71a4;
        }
    }
    ctx->pc = 0x2F7198u;
label_2f7198:
    // 0x2f7198: 0xc0ca3f4  jal         func_328FD0
label_2f719c:
    if (ctx->pc == 0x2F719Cu) {
        ctx->pc = 0x2F719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7198u;
        // 0x2f719c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F71A0u;
        goto label_2f71a0;
    }
    ctx->pc = 0x2F7198u;
    SET_GPR_U32(ctx, 31, 0x2F71A0u);
    ctx->pc = 0x2F719Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7198u;
    // 0x2f719c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F7198u, 0x2F71A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F71A0u;
label_2f71a0:
    // 0x2f71a0: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x2f71a0u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f71a4:
    // 0x2f71a4: 0x5640000c  bnel        $s2, $zero, . + 4 + (0xC << 2)
label_2f71a8:
    if (ctx->pc == 0x2F71A8u) {
        ctx->pc = 0x2F71A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F71A4u;
        // 0x2f71a8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F71ACu;
        goto label_2f71ac;
    }
    ctx->pc = 0x2F71A4u;
    {
        const bool branch_taken_0x2f71a4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f71a4) {
            ctx->pc = 0x2F71A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F71A4u;
            // 0x2f71a8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F71D8u;
            goto label_2f71d8;
        }
    }
    ctx->pc = 0x2F71ACu;
label_2f71ac:
    // 0x2f71ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f71acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f71b0:
    // 0x2f71b0: 0xc0ca38c  jal         func_328E30
label_2f71b4:
    if (ctx->pc == 0x2F71B4u) {
        ctx->pc = 0x2F71B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F71B0u;
        // 0x2f71b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F71B8u;
        goto label_2f71b8;
    }
    ctx->pc = 0x2F71B0u;
    SET_GPR_U32(ctx, 31, 0x2F71B8u);
    ctx->pc = 0x2F71B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F71B0u;
    // 0x2f71b4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F71B0u, 0x2F71B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F71B8u;
label_2f71b8:
    // 0x2f71b8: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2f71b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2f71bc:
    // 0x2f71bc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2f71c0:
    if (ctx->pc == 0x2F71C0u) {
        ctx->pc = 0x2F71C4u;
        goto label_2f71c4;
    }
    ctx->pc = 0x2F71BCu;
    {
        const bool branch_taken_0x2f71bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f71bc) {
            ctx->pc = 0x2F71D0u;
            goto label_2f71d0;
        }
    }
    ctx->pc = 0x2F71C4u;
label_2f71c4:
    // 0x2f71c4: 0xc0ca3f4  jal         func_328FD0
label_2f71c8:
    if (ctx->pc == 0x2F71C8u) {
        ctx->pc = 0x2F71C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F71C4u;
        // 0x2f71c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F71CCu;
        goto label_2f71cc;
    }
    ctx->pc = 0x2F71C4u;
    SET_GPR_U32(ctx, 31, 0x2F71CCu);
    ctx->pc = 0x2F71C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F71C4u;
    // 0x2f71c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F71C4u, 0x2F71CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F71CCu;
label_2f71cc:
    // 0x2f71cc: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x2f71ccu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f71d0:
    // 0x2f71d0: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
label_2f71d4:
    if (ctx->pc == 0x2F71D4u) {
        ctx->pc = 0x2F71D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F71D0u;
        // 0x2f71d4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F71D8u;
        goto label_2f71d8;
    }
    ctx->pc = 0x2F71D0u;
    {
        const bool branch_taken_0x2f71d0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f71d0) {
            ctx->pc = 0x2F71D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F71D0u;
            // 0x2f71d4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F71D8u;
            goto label_2f71d8;
        }
    }
    ctx->pc = 0x2F71D8u;
label_2f71d8:
    // 0x2f71d8: 0x56600018  bnel        $s3, $zero, . + 4 + (0x18 << 2)
label_2f71dc:
    if (ctx->pc == 0x2F71DCu) {
        ctx->pc = 0x2F71DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F71D8u;
        // 0x2f71dc: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F71E0u;
        goto label_2f71e0;
    }
    ctx->pc = 0x2F71D8u;
    {
        const bool branch_taken_0x2f71d8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f71d8) {
            ctx->pc = 0x2F71DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F71D8u;
            // 0x2f71dc: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F723Cu;
            goto label_2f723c;
        }
    }
    ctx->pc = 0x2F71E0u;
label_2f71e0:
    // 0x2f71e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f71e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f71e4:
    // 0x2f71e4: 0xc0ca38c  jal         func_328E30
label_2f71e8:
    if (ctx->pc == 0x2F71E8u) {
        ctx->pc = 0x2F71E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F71E4u;
        // 0x2f71e8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F71ECu;
        goto label_2f71ec;
    }
    ctx->pc = 0x2F71E4u;
    SET_GPR_U32(ctx, 31, 0x2F71ECu);
    ctx->pc = 0x2F71E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F71E4u;
    // 0x2f71e8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F71E4u, 0x2F71ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F71ECu;
label_2f71ec:
    // 0x2f71ec: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2f71ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_2f71f0:
    // 0x2f71f0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2f71f4:
    if (ctx->pc == 0x2F71F4u) {
        ctx->pc = 0x2F71F8u;
        goto label_2f71f8;
    }
    ctx->pc = 0x2F71F0u;
    {
        const bool branch_taken_0x2f71f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f71f0) {
            ctx->pc = 0x2F7204u;
            goto label_2f7204;
        }
    }
    ctx->pc = 0x2F71F8u;
label_2f71f8:
    // 0x2f71f8: 0xc0ca3f4  jal         func_328FD0
label_2f71fc:
    if (ctx->pc == 0x2F71FCu) {
        ctx->pc = 0x2F71FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F71F8u;
        // 0x2f71fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7200u;
        goto label_2f7200;
    }
    ctx->pc = 0x2F71F8u;
    SET_GPR_U32(ctx, 31, 0x2F7200u);
    ctx->pc = 0x2F71FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F71F8u;
    // 0x2f71fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F71F8u, 0x2F7200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7200u;
label_2f7200:
    // 0x2f7200: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x2f7200u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f7204:
    // 0x2f7204: 0x5640000d  bnel        $s2, $zero, . + 4 + (0xD << 2)
label_2f7208:
    if (ctx->pc == 0x2F7208u) {
        ctx->pc = 0x2F7208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7204u;
        // 0x2f7208: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F720Cu;
        goto label_2f720c;
    }
    ctx->pc = 0x2F7204u;
    {
        const bool branch_taken_0x2f7204 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f7204) {
            ctx->pc = 0x2F7208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F7204u;
            // 0x2f7208: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F723Cu;
            goto label_2f723c;
        }
    }
    ctx->pc = 0x2F720Cu;
label_2f720c:
    // 0x2f720c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f720cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f7210:
    // 0x2f7210: 0xc0ca38c  jal         func_328E30
label_2f7214:
    if (ctx->pc == 0x2F7214u) {
        ctx->pc = 0x2F7214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7210u;
        // 0x2f7214: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7218u;
        goto label_2f7218;
    }
    ctx->pc = 0x2F7210u;
    SET_GPR_U32(ctx, 31, 0x2F7218u);
    ctx->pc = 0x2F7214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7210u;
    // 0x2f7214: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F7210u, 0x2F7218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7218u;
label_2f7218:
    // 0x2f7218: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2f7218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_2f721c:
    // 0x2f721c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2f7220:
    if (ctx->pc == 0x2F7220u) {
        ctx->pc = 0x2F7224u;
        goto label_2f7224;
    }
    ctx->pc = 0x2F721Cu;
    {
        const bool branch_taken_0x2f721c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f721c) {
            ctx->pc = 0x2F7230u;
            goto label_2f7230;
        }
    }
    ctx->pc = 0x2F7224u;
label_2f7224:
    // 0x2f7224: 0xc0ca3f4  jal         func_328FD0
label_2f7228:
    if (ctx->pc == 0x2F7228u) {
        ctx->pc = 0x2F7228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7224u;
        // 0x2f7228: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F722Cu;
        goto label_2f722c;
    }
    ctx->pc = 0x2F7224u;
    SET_GPR_U32(ctx, 31, 0x2F722Cu);
    ctx->pc = 0x2F7228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7224u;
    // 0x2f7228: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F7224u, 0x2F722Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F722Cu;
label_2f722c:
    // 0x2f722c: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x2f722cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f7230:
    // 0x2f7230: 0x12400079  beqz        $s2, . + 4 + (0x79 << 2)
label_2f7234:
    if (ctx->pc == 0x2F7234u) {
        ctx->pc = 0x2F7234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7230u;
        // 0x2f7234: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7238u;
        goto label_2f7238;
    }
    ctx->pc = 0x2F7230u;
    {
        const bool branch_taken_0x2f7230 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7230u;
        // 0x2f7234: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7230) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F7238u;
label_2f7238:
    // 0x2f7238: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x2f7238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_2f723c:
    // 0x2f723c: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x2f723cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2f7240:
    // 0x2f7240: 0xc0c4c76  jal         func_3131D8
label_2f7244:
    if (ctx->pc == 0x2F7244u) {
        ctx->pc = 0x2F7244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7240u;
        // 0x2f7244: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7248u;
        goto label_2f7248;
    }
    ctx->pc = 0x2F7240u;
    SET_GPR_U32(ctx, 31, 0x2F7248u);
    ctx->pc = 0x2F7244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7240u;
    // 0x2f7244: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3131D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3131D8u, 0x2F7240u, 0x2F7248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7248u;
label_2f7248:
    // 0x2f7248: 0x5040006b  beql        $v0, $zero, . + 4 + (0x6B << 2)
label_2f724c:
    if (ctx->pc == 0x2F724Cu) {
        ctx->pc = 0x2F724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7248u;
        // 0x2f724c: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7250u;
        goto label_2f7250;
    }
    ctx->pc = 0x2F7248u;
    {
        const bool branch_taken_0x2f7248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f7248) {
            ctx->pc = 0x2F724Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F7248u;
            // 0x2f724c: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F73F8u;
            goto label_2f73f8;
        }
    }
    ctx->pc = 0x2F7250u;
label_2f7250:
    // 0x2f7250: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x2f7250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2f7254:
    // 0x2f7254: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x2f7254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f7258:
    // 0x2f7258: 0x2c83000b  sltiu       $v1, $a0, 0xB
    ctx->pc = 0x2f7258u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_2f725c:
    // 0x2f725c: 0x1060006d  beqz        $v1, . + 4 + (0x6D << 2)
label_2f7260:
    if (ctx->pc == 0x2F7260u) {
        ctx->pc = 0x2F7260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F725Cu;
        // 0x2f7260: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7264u;
        goto label_2f7264;
    }
    ctx->pc = 0x2F725Cu;
    {
        const bool branch_taken_0x2f725c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F725Cu;
        // 0x2f7260: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f725c) {
            ctx->pc = 0x2F7414u;
            goto label_2f7414;
        }
    }
    ctx->pc = 0x2F7264u;
label_2f7264:
    // 0x2f7264: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f7264u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f7268:
    // 0x2f7268: 0x24428a30  addiu       $v0, $v0, -0x75D0
    ctx->pc = 0x2f7268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937136));
label_2f726c:
    // 0x2f726c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f726cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f7270:
    // 0x2f7270: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2f7270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f7274:
    // 0x2f7274: 0x800008  jr          $a0
label_2f7278:
    if (ctx->pc == 0x2F7278u) {
        ctx->pc = 0x2F727Cu;
        goto label_2f727c;
    }
    ctx->pc = 0x2F7274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2F727Cu: goto label_2f727c;
            case 0x2F72A4u: goto label_2f72a4;
            case 0x2F72CCu: goto label_2f72cc;
            case 0x2F72F4u: goto label_2f72f4;
            case 0x2F731Cu: goto label_2f731c;
            case 0x2F7344u: goto label_2f7344;
            case 0x2F736Cu: goto label_2f736c;
            case 0x2F7398u: goto label_2f7398;
            case 0x2F73C0u: goto label_2f73c0;
            case 0x2F7414u: goto label_2f7414;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F7274u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2F727Cu;
label_2f727c:
    // 0x2f727c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2f727cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f7280:
    // 0x2f7280: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2f7280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2f7284:
    // 0x2f7284: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
label_2f7288:
    if (ctx->pc == 0x2F7288u) {
        ctx->pc = 0x2F7288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7284u;
        // 0x2f7288: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F728Cu;
        goto label_2f728c;
    }
    ctx->pc = 0x2F7284u;
    {
        const bool branch_taken_0x2f7284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7284u;
        // 0x2f7288: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7284) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F728Cu;
label_2f728c:
    // 0x2f728c: 0xc0c5bba  jal         func_316EE8
label_2f7290:
    if (ctx->pc == 0x2F7290u) {
        ctx->pc = 0x2F7290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F728Cu;
        // 0x2f7290: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7294u;
        goto label_2f7294;
    }
    ctx->pc = 0x2F728Cu;
    SET_GPR_U32(ctx, 31, 0x2F7294u);
    ctx->pc = 0x2F7290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F728Cu;
    // 0x2f7290: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F728Cu, 0x2F7294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7294u;
label_2f7294:
    // 0x2f7294: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f7294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f7298:
    // 0x2f7298: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x2f7298u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_2f729c:
    // 0x2f729c: 0x10000051  b           . + 4 + (0x51 << 2)
label_2f72a0:
    if (ctx->pc == 0x2F72A0u) {
        ctx->pc = 0x2F72A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F729Cu;
        // 0x2f72a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F72A4u;
        goto label_2f72a4;
    }
    ctx->pc = 0x2F729Cu;
    {
        const bool branch_taken_0x2f729c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F72A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F729Cu;
        // 0x2f72a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f729c) {
            ctx->pc = 0x2F73E4u;
            goto label_2f73e4;
        }
    }
    ctx->pc = 0x2F72A4u;
label_2f72a4:
    // 0x2f72a4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2f72a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f72a8:
    // 0x2f72a8: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2f72a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2f72ac:
    // 0x2f72ac: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
label_2f72b0:
    if (ctx->pc == 0x2F72B0u) {
        ctx->pc = 0x2F72B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F72ACu;
        // 0x2f72b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F72B4u;
        goto label_2f72b4;
    }
    ctx->pc = 0x2F72ACu;
    {
        const bool branch_taken_0x2f72ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F72B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F72ACu;
        // 0x2f72b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f72ac) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F72B4u;
label_2f72b4:
    // 0x2f72b4: 0xc0c5bba  jal         func_316EE8
label_2f72b8:
    if (ctx->pc == 0x2F72B8u) {
        ctx->pc = 0x2F72B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F72B4u;
        // 0x2f72b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F72BCu;
        goto label_2f72bc;
    }
    ctx->pc = 0x2F72B4u;
    SET_GPR_U32(ctx, 31, 0x2F72BCu);
    ctx->pc = 0x2F72B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F72B4u;
    // 0x2f72b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F72B4u, 0x2F72BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F72BCu;
label_2f72bc:
    // 0x2f72bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f72bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f72c0:
    // 0x2f72c0: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x2f72c0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_2f72c4:
    // 0x2f72c4: 0x10000047  b           . + 4 + (0x47 << 2)
label_2f72c8:
    if (ctx->pc == 0x2F72C8u) {
        ctx->pc = 0x2F72C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F72C4u;
        // 0x2f72c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F72CCu;
        goto label_2f72cc;
    }
    ctx->pc = 0x2F72C4u;
    {
        const bool branch_taken_0x2f72c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F72C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F72C4u;
        // 0x2f72c8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f72c4) {
            ctx->pc = 0x2F73E4u;
            goto label_2f73e4;
        }
    }
    ctx->pc = 0x2F72CCu;
label_2f72cc:
    // 0x2f72cc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2f72ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f72d0:
    // 0x2f72d0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2f72d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2f72d4:
    // 0x2f72d4: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
label_2f72d8:
    if (ctx->pc == 0x2F72D8u) {
        ctx->pc = 0x2F72D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F72D4u;
        // 0x2f72d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F72DCu;
        goto label_2f72dc;
    }
    ctx->pc = 0x2F72D4u;
    {
        const bool branch_taken_0x2f72d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F72D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F72D4u;
        // 0x2f72d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f72d4) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F72DCu;
label_2f72dc:
    // 0x2f72dc: 0xc0c5bba  jal         func_316EE8
label_2f72e0:
    if (ctx->pc == 0x2F72E0u) {
        ctx->pc = 0x2F72E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F72DCu;
        // 0x2f72e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F72E4u;
        goto label_2f72e4;
    }
    ctx->pc = 0x2F72DCu;
    SET_GPR_U32(ctx, 31, 0x2F72E4u);
    ctx->pc = 0x2F72E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F72DCu;
    // 0x2f72e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F72DCu, 0x2F72E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F72E4u;
label_2f72e4:
    // 0x2f72e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f72e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f72e8:
    // 0x2f72e8: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x2f72e8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_2f72ec:
    // 0x2f72ec: 0x1000003d  b           . + 4 + (0x3D << 2)
label_2f72f0:
    if (ctx->pc == 0x2F72F0u) {
        ctx->pc = 0x2F72F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F72ECu;
        // 0x2f72f0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F72F4u;
        goto label_2f72f4;
    }
    ctx->pc = 0x2F72ECu;
    {
        const bool branch_taken_0x2f72ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F72F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F72ECu;
        // 0x2f72f0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f72ec) {
            ctx->pc = 0x2F73E4u;
            goto label_2f73e4;
        }
    }
    ctx->pc = 0x2F72F4u;
label_2f72f4:
    // 0x2f72f4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2f72f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f72f8:
    // 0x2f72f8: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2f72f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2f72fc:
    // 0x2f72fc: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
label_2f7300:
    if (ctx->pc == 0x2F7300u) {
        ctx->pc = 0x2F7300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F72FCu;
        // 0x2f7300: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7304u;
        goto label_2f7304;
    }
    ctx->pc = 0x2F72FCu;
    {
        const bool branch_taken_0x2f72fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F72FCu;
        // 0x2f7300: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f72fc) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F7304u;
label_2f7304:
    // 0x2f7304: 0xc0c5bba  jal         func_316EE8
label_2f7308:
    if (ctx->pc == 0x2F7308u) {
        ctx->pc = 0x2F7308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7304u;
        // 0x2f7308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F730Cu;
        goto label_2f730c;
    }
    ctx->pc = 0x2F7304u;
    SET_GPR_U32(ctx, 31, 0x2F730Cu);
    ctx->pc = 0x2F7308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7304u;
    // 0x2f7308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F7304u, 0x2F730Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F730Cu;
label_2f730c:
    // 0x2f730c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f730cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f7310:
    // 0x2f7310: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x2f7310u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_2f7314:
    // 0x2f7314: 0x10000033  b           . + 4 + (0x33 << 2)
label_2f7318:
    if (ctx->pc == 0x2F7318u) {
        ctx->pc = 0x2F7318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7314u;
        // 0x2f7318: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F731Cu;
        goto label_2f731c;
    }
    ctx->pc = 0x2F7314u;
    {
        const bool branch_taken_0x2f7314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7314u;
        // 0x2f7318: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7314) {
            ctx->pc = 0x2F73E4u;
            goto label_2f73e4;
        }
    }
    ctx->pc = 0x2F731Cu;
label_2f731c:
    // 0x2f731c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2f731cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f7320:
    // 0x2f7320: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2f7320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2f7324:
    // 0x2f7324: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
label_2f7328:
    if (ctx->pc == 0x2F7328u) {
        ctx->pc = 0x2F7328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7324u;
        // 0x2f7328: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F732Cu;
        goto label_2f732c;
    }
    ctx->pc = 0x2F7324u;
    {
        const bool branch_taken_0x2f7324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7324u;
        // 0x2f7328: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7324) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F732Cu;
label_2f732c:
    // 0x2f732c: 0xc0c5bba  jal         func_316EE8
label_2f7330:
    if (ctx->pc == 0x2F7330u) {
        ctx->pc = 0x2F7330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F732Cu;
        // 0x2f7330: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7334u;
        goto label_2f7334;
    }
    ctx->pc = 0x2F732Cu;
    SET_GPR_U32(ctx, 31, 0x2F7334u);
    ctx->pc = 0x2F7330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F732Cu;
    // 0x2f7330: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F732Cu, 0x2F7334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7334u;
label_2f7334:
    // 0x2f7334: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f7334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f7338:
    // 0x2f7338: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x2f7338u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_2f733c:
    // 0x2f733c: 0x10000029  b           . + 4 + (0x29 << 2)
label_2f7340:
    if (ctx->pc == 0x2F7340u) {
        ctx->pc = 0x2F7340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F733Cu;
        // 0x2f7340: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7344u;
        goto label_2f7344;
    }
    ctx->pc = 0x2F733Cu;
    {
        const bool branch_taken_0x2f733c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F733Cu;
        // 0x2f7340: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f733c) {
            ctx->pc = 0x2F73E4u;
            goto label_2f73e4;
        }
    }
    ctx->pc = 0x2F7344u;
label_2f7344:
    // 0x2f7344: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2f7344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f7348:
    // 0x2f7348: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2f7348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2f734c:
    // 0x2f734c: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
label_2f7350:
    if (ctx->pc == 0x2F7350u) {
        ctx->pc = 0x2F7350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F734Cu;
        // 0x2f7350: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7354u;
        goto label_2f7354;
    }
    ctx->pc = 0x2F734Cu;
    {
        const bool branch_taken_0x2f734c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F734Cu;
        // 0x2f7350: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f734c) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F7354u;
label_2f7354:
    // 0x2f7354: 0xc0c5bba  jal         func_316EE8
label_2f7358:
    if (ctx->pc == 0x2F7358u) {
        ctx->pc = 0x2F7358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7354u;
        // 0x2f7358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F735Cu;
        goto label_2f735c;
    }
    ctx->pc = 0x2F7354u;
    SET_GPR_U32(ctx, 31, 0x2F735Cu);
    ctx->pc = 0x2F7358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7354u;
    // 0x2f7358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F7354u, 0x2F735Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F735Cu;
label_2f735c:
    // 0x2f735c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f735cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f7360:
    // 0x2f7360: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x2f7360u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_2f7364:
    // 0x2f7364: 0x1000001f  b           . + 4 + (0x1F << 2)
label_2f7368:
    if (ctx->pc == 0x2F7368u) {
        ctx->pc = 0x2F7368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7364u;
        // 0x2f7368: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F736Cu;
        goto label_2f736c;
    }
    ctx->pc = 0x2F7364u;
    {
        const bool branch_taken_0x2f7364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7364u;
        // 0x2f7368: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7364) {
            ctx->pc = 0x2F73E4u;
            goto label_2f73e4;
        }
    }
    ctx->pc = 0x2F736Cu;
label_2f736c:
    // 0x2f736c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2f736cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f7370:
    // 0x2f7370: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2f7370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2f7374:
    // 0x2f7374: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_2f7378:
    if (ctx->pc == 0x2F7378u) {
        ctx->pc = 0x2F7378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7374u;
        // 0x2f7378: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F737Cu;
        goto label_2f737c;
    }
    ctx->pc = 0x2F7374u;
    {
        const bool branch_taken_0x2f7374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7374u;
        // 0x2f7378: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7374) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F737Cu;
label_2f737c:
    // 0x2f737c: 0xc0c5bba  jal         func_316EE8
label_2f7380:
    if (ctx->pc == 0x2F7380u) {
        ctx->pc = 0x2F7380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F737Cu;
        // 0x2f7380: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7384u;
        goto label_2f7384;
    }
    ctx->pc = 0x2F737Cu;
    SET_GPR_U32(ctx, 31, 0x2F7384u);
    ctx->pc = 0x2F7380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F737Cu;
    // 0x2f7380: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F737Cu, 0x2F7384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7384u;
label_2f7384:
    // 0x2f7384: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f7384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f7388:
    // 0x2f7388: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x2f7388u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_2f738c:
    // 0x2f738c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2f738cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_2f7390:
    // 0x2f7390: 0x10000015  b           . + 4 + (0x15 << 2)
label_2f7394:
    if (ctx->pc == 0x2F7394u) {
        ctx->pc = 0x2F7394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7390u;
        // 0x2f7394: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7398u;
        goto label_2f7398;
    }
    ctx->pc = 0x2F7390u;
    {
        const bool branch_taken_0x2f7390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7390u;
        // 0x2f7394: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7390) {
            ctx->pc = 0x2F73E8u;
            goto label_2f73e8;
        }
    }
    ctx->pc = 0x2F7398u;
label_2f7398:
    // 0x2f7398: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2f7398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f739c:
    // 0x2f739c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2f739cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2f73a0:
    // 0x2f73a0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_2f73a4:
    if (ctx->pc == 0x2F73A4u) {
        ctx->pc = 0x2F73A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F73A0u;
        // 0x2f73a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F73A8u;
        goto label_2f73a8;
    }
    ctx->pc = 0x2F73A0u;
    {
        const bool branch_taken_0x2f73a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F73A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F73A0u;
        // 0x2f73a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f73a0) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F73A8u;
label_2f73a8:
    // 0x2f73a8: 0xc0c5bba  jal         func_316EE8
label_2f73ac:
    if (ctx->pc == 0x2F73ACu) {
        ctx->pc = 0x2F73ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F73A8u;
        // 0x2f73ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F73B0u;
        goto label_2f73b0;
    }
    ctx->pc = 0x2F73A8u;
    SET_GPR_U32(ctx, 31, 0x2F73B0u);
    ctx->pc = 0x2F73ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F73A8u;
    // 0x2f73ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F73A8u, 0x2F73B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F73B0u;
label_2f73b0:
    // 0x2f73b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f73b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f73b4:
    // 0x2f73b4: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x2f73b4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_2f73b8:
    // 0x2f73b8: 0x1000000a  b           . + 4 + (0xA << 2)
label_2f73bc:
    if (ctx->pc == 0x2F73BCu) {
        ctx->pc = 0x2F73BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F73B8u;
        // 0x2f73bc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F73C0u;
        goto label_2f73c0;
    }
    ctx->pc = 0x2F73B8u;
    {
        const bool branch_taken_0x2f73b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F73BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F73B8u;
        // 0x2f73bc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f73b8) {
            ctx->pc = 0x2F73E4u;
            goto label_2f73e4;
        }
    }
    ctx->pc = 0x2F73C0u;
label_2f73c0:
    // 0x2f73c0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2f73c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f73c4:
    // 0x2f73c4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2f73c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2f73c8:
    // 0x2f73c8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_2f73cc:
    if (ctx->pc == 0x2F73CCu) {
        ctx->pc = 0x2F73CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F73C8u;
        // 0x2f73cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F73D0u;
        goto label_2f73d0;
    }
    ctx->pc = 0x2F73C8u;
    {
        const bool branch_taken_0x2f73c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F73CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F73C8u;
        // 0x2f73cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f73c8) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F73D0u;
label_2f73d0:
    // 0x2f73d0: 0xc0c5bba  jal         func_316EE8
label_2f73d4:
    if (ctx->pc == 0x2F73D4u) {
        ctx->pc = 0x2F73D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F73D0u;
        // 0x2f73d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F73D8u;
        goto label_2f73d8;
    }
    ctx->pc = 0x2F73D0u;
    SET_GPR_U32(ctx, 31, 0x2F73D8u);
    ctx->pc = 0x2F73D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F73D0u;
    // 0x2f73d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F73D0u, 0x2F73D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F73D8u;
label_2f73d8:
    // 0x2f73d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f73d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f73dc:
    // 0x2f73dc: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x2f73dcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_2f73e0:
    // 0x2f73e0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2f73e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2f73e4:
    // 0x2f73e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2f73e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f73e8:
    // 0x2f73e8: 0xc0bf168  jal         func_2FC5A0
label_2f73ec:
    if (ctx->pc == 0x2F73ECu) {
        ctx->pc = 0x2F73F0u;
        goto label_2f73f0;
    }
    ctx->pc = 0x2F73E8u;
    SET_GPR_U32(ctx, 31, 0x2F73F0u);
    ctx->pc = 0x2FC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC5A0u, 0x2F73E8u, 0x2F73F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F73F0u;
label_2f73f0:
    // 0x2f73f0: 0x10000009  b           . + 4 + (0x9 << 2)
label_2f73f4:
    if (ctx->pc == 0x2F73F4u) {
        ctx->pc = 0x2F73F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F73F0u;
        // 0x2f73f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F73F8u;
        goto label_2f73f8;
    }
    ctx->pc = 0x2F73F0u;
    {
        const bool branch_taken_0x2f73f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F73F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F73F0u;
        // 0x2f73f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f73f0) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F73F8u;
label_2f73f8:
    // 0x2f73f8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2f73f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2f73fc:
    // 0x2f73fc: 0x24a589c0  addiu       $a1, $a1, -0x7640
    ctx->pc = 0x2f73fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937024));
label_2f7400:
    // 0x2f7400: 0xc1eba04  jal         func_7AE810
label_2f7404:
    if (ctx->pc == 0x2F7404u) {
        ctx->pc = 0x2F7404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7400u;
        // 0x2f7404: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7408u;
        goto label_2f7408;
    }
    ctx->pc = 0x2F7400u;
    SET_GPR_U32(ctx, 31, 0x2F7408u);
    ctx->pc = 0x2F7404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7400u;
    // 0x2f7404: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2F7400u, 0x2F7408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7408u;
label_2f7408:
    // 0x2f7408: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x2f7408u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f740c:
    // 0x2f740c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
label_2f7410:
    if (ctx->pc == 0x2F7410u) {
        ctx->pc = 0x2F7410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F740Cu;
        // 0x2f7410: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7414u;
        goto label_2f7414;
    }
    ctx->pc = 0x2F740Cu;
    {
        const bool branch_taken_0x2f740c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F740Cu;
        // 0x2f7410: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f740c) {
            ctx->pc = 0x2F7418u;
            goto label_2f7418;
        }
    }
    ctx->pc = 0x2F7414u;
label_2f7414:
    // 0x2f7414: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f7414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f7418:
    // 0x2f7418: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2f7418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2f741c:
    // 0x2f741c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2f741cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2f7420:
    // 0x2f7420: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2f7420u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2f7424:
    // 0x2f7424: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2f7424u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2f7428:
    // 0x2f7428: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2f7428u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f742c:
    // 0x2f742c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2f742cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f7430:
    // 0x2f7430: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2f7430u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f7434:
    // 0x2f7434: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2f7434u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f7438:
    // 0x2f7438: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2f7438u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f743c:
    // 0x2f743c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f743cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2f7440:
    // 0x2f7440: 0x3e00008  jr          $ra
label_2f7444:
    if (ctx->pc == 0x2F7444u) {
        ctx->pc = 0x2F7444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7440u;
        // 0x2f7444: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F7448u;
        goto label_fallthrough_0x2f7440;
    }
    ctx->pc = 0x2F7440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F7444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7440u;
        // 0x2f7444: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F7440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f7440:
    ctx->pc = 0x2F7448u;
}
