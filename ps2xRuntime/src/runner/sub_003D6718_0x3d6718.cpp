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

// Function: sub_003D6718
// Address: 0x3d6718 - 0x3d6ed0
void sub_003D6718_0x3d6718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D6718_0x3d6718");
#endif

    switch (ctx->pc) {
        case 0x3d6718u: goto label_3d6718;
        case 0x3d671cu: goto label_3d671c;
        case 0x3d6720u: goto label_3d6720;
        case 0x3d6724u: goto label_3d6724;
        case 0x3d6728u: goto label_3d6728;
        case 0x3d672cu: goto label_3d672c;
        case 0x3d6730u: goto label_3d6730;
        case 0x3d6734u: goto label_3d6734;
        case 0x3d6738u: goto label_3d6738;
        case 0x3d673cu: goto label_3d673c;
        case 0x3d6740u: goto label_3d6740;
        case 0x3d6744u: goto label_3d6744;
        case 0x3d6748u: goto label_3d6748;
        case 0x3d674cu: goto label_3d674c;
        case 0x3d6750u: goto label_3d6750;
        case 0x3d6754u: goto label_3d6754;
        case 0x3d6758u: goto label_3d6758;
        case 0x3d675cu: goto label_3d675c;
        case 0x3d6760u: goto label_3d6760;
        case 0x3d6764u: goto label_3d6764;
        case 0x3d6768u: goto label_3d6768;
        case 0x3d676cu: goto label_3d676c;
        case 0x3d6770u: goto label_3d6770;
        case 0x3d6774u: goto label_3d6774;
        case 0x3d6778u: goto label_3d6778;
        case 0x3d677cu: goto label_3d677c;
        case 0x3d6780u: goto label_3d6780;
        case 0x3d6784u: goto label_3d6784;
        case 0x3d6788u: goto label_3d6788;
        case 0x3d678cu: goto label_3d678c;
        case 0x3d6790u: goto label_3d6790;
        case 0x3d6794u: goto label_3d6794;
        case 0x3d6798u: goto label_3d6798;
        case 0x3d679cu: goto label_3d679c;
        case 0x3d67a0u: goto label_3d67a0;
        case 0x3d67a4u: goto label_3d67a4;
        case 0x3d67a8u: goto label_3d67a8;
        case 0x3d67acu: goto label_3d67ac;
        case 0x3d67b0u: goto label_3d67b0;
        case 0x3d67b4u: goto label_3d67b4;
        case 0x3d67b8u: goto label_3d67b8;
        case 0x3d67bcu: goto label_3d67bc;
        case 0x3d67c0u: goto label_3d67c0;
        case 0x3d67c4u: goto label_3d67c4;
        case 0x3d67c8u: goto label_3d67c8;
        case 0x3d67ccu: goto label_3d67cc;
        case 0x3d67d0u: goto label_3d67d0;
        case 0x3d67d4u: goto label_3d67d4;
        case 0x3d67d8u: goto label_3d67d8;
        case 0x3d67dcu: goto label_3d67dc;
        case 0x3d67e0u: goto label_3d67e0;
        case 0x3d67e4u: goto label_3d67e4;
        case 0x3d67e8u: goto label_3d67e8;
        case 0x3d67ecu: goto label_3d67ec;
        case 0x3d67f0u: goto label_3d67f0;
        case 0x3d67f4u: goto label_3d67f4;
        case 0x3d67f8u: goto label_3d67f8;
        case 0x3d67fcu: goto label_3d67fc;
        case 0x3d6800u: goto label_3d6800;
        case 0x3d6804u: goto label_3d6804;
        case 0x3d6808u: goto label_3d6808;
        case 0x3d680cu: goto label_3d680c;
        case 0x3d6810u: goto label_3d6810;
        case 0x3d6814u: goto label_3d6814;
        case 0x3d6818u: goto label_3d6818;
        case 0x3d681cu: goto label_3d681c;
        case 0x3d6820u: goto label_3d6820;
        case 0x3d6824u: goto label_3d6824;
        case 0x3d6828u: goto label_3d6828;
        case 0x3d682cu: goto label_3d682c;
        case 0x3d6830u: goto label_3d6830;
        case 0x3d6834u: goto label_3d6834;
        case 0x3d6838u: goto label_3d6838;
        case 0x3d683cu: goto label_3d683c;
        case 0x3d6840u: goto label_3d6840;
        case 0x3d6844u: goto label_3d6844;
        case 0x3d6848u: goto label_3d6848;
        case 0x3d684cu: goto label_3d684c;
        case 0x3d6850u: goto label_3d6850;
        case 0x3d6854u: goto label_3d6854;
        case 0x3d6858u: goto label_3d6858;
        case 0x3d685cu: goto label_3d685c;
        case 0x3d6860u: goto label_3d6860;
        case 0x3d6864u: goto label_3d6864;
        case 0x3d6868u: goto label_3d6868;
        case 0x3d686cu: goto label_3d686c;
        case 0x3d6870u: goto label_3d6870;
        case 0x3d6874u: goto label_3d6874;
        case 0x3d6878u: goto label_3d6878;
        case 0x3d687cu: goto label_3d687c;
        case 0x3d6880u: goto label_3d6880;
        case 0x3d6884u: goto label_3d6884;
        case 0x3d6888u: goto label_3d6888;
        case 0x3d688cu: goto label_3d688c;
        case 0x3d6890u: goto label_3d6890;
        case 0x3d6894u: goto label_3d6894;
        case 0x3d6898u: goto label_3d6898;
        case 0x3d689cu: goto label_3d689c;
        case 0x3d68a0u: goto label_3d68a0;
        case 0x3d68a4u: goto label_3d68a4;
        case 0x3d68a8u: goto label_3d68a8;
        case 0x3d68acu: goto label_3d68ac;
        case 0x3d68b0u: goto label_3d68b0;
        case 0x3d68b4u: goto label_3d68b4;
        case 0x3d68b8u: goto label_3d68b8;
        case 0x3d68bcu: goto label_3d68bc;
        case 0x3d68c0u: goto label_3d68c0;
        case 0x3d68c4u: goto label_3d68c4;
        case 0x3d68c8u: goto label_3d68c8;
        case 0x3d68ccu: goto label_3d68cc;
        case 0x3d68d0u: goto label_3d68d0;
        case 0x3d68d4u: goto label_3d68d4;
        case 0x3d68d8u: goto label_3d68d8;
        case 0x3d68dcu: goto label_3d68dc;
        case 0x3d68e0u: goto label_3d68e0;
        case 0x3d68e4u: goto label_3d68e4;
        case 0x3d68e8u: goto label_3d68e8;
        case 0x3d68ecu: goto label_3d68ec;
        case 0x3d68f0u: goto label_3d68f0;
        case 0x3d68f4u: goto label_3d68f4;
        case 0x3d68f8u: goto label_3d68f8;
        case 0x3d68fcu: goto label_3d68fc;
        case 0x3d6900u: goto label_3d6900;
        case 0x3d6904u: goto label_3d6904;
        case 0x3d6908u: goto label_3d6908;
        case 0x3d690cu: goto label_3d690c;
        case 0x3d6910u: goto label_3d6910;
        case 0x3d6914u: goto label_3d6914;
        case 0x3d6918u: goto label_3d6918;
        case 0x3d691cu: goto label_3d691c;
        case 0x3d6920u: goto label_3d6920;
        case 0x3d6924u: goto label_3d6924;
        case 0x3d6928u: goto label_3d6928;
        case 0x3d692cu: goto label_3d692c;
        case 0x3d6930u: goto label_3d6930;
        case 0x3d6934u: goto label_3d6934;
        case 0x3d6938u: goto label_3d6938;
        case 0x3d693cu: goto label_3d693c;
        case 0x3d6940u: goto label_3d6940;
        case 0x3d6944u: goto label_3d6944;
        case 0x3d6948u: goto label_3d6948;
        case 0x3d694cu: goto label_3d694c;
        case 0x3d6950u: goto label_3d6950;
        case 0x3d6954u: goto label_3d6954;
        case 0x3d6958u: goto label_3d6958;
        case 0x3d695cu: goto label_3d695c;
        case 0x3d6960u: goto label_3d6960;
        case 0x3d6964u: goto label_3d6964;
        case 0x3d6968u: goto label_3d6968;
        case 0x3d696cu: goto label_3d696c;
        case 0x3d6970u: goto label_3d6970;
        case 0x3d6974u: goto label_3d6974;
        case 0x3d6978u: goto label_3d6978;
        case 0x3d697cu: goto label_3d697c;
        case 0x3d6980u: goto label_3d6980;
        case 0x3d6984u: goto label_3d6984;
        case 0x3d6988u: goto label_3d6988;
        case 0x3d698cu: goto label_3d698c;
        case 0x3d6990u: goto label_3d6990;
        case 0x3d6994u: goto label_3d6994;
        case 0x3d6998u: goto label_3d6998;
        case 0x3d699cu: goto label_3d699c;
        case 0x3d69a0u: goto label_3d69a0;
        case 0x3d69a4u: goto label_3d69a4;
        case 0x3d69a8u: goto label_3d69a8;
        case 0x3d69acu: goto label_3d69ac;
        case 0x3d69b0u: goto label_3d69b0;
        case 0x3d69b4u: goto label_3d69b4;
        case 0x3d69b8u: goto label_3d69b8;
        case 0x3d69bcu: goto label_3d69bc;
        case 0x3d69c0u: goto label_3d69c0;
        case 0x3d69c4u: goto label_3d69c4;
        case 0x3d69c8u: goto label_3d69c8;
        case 0x3d69ccu: goto label_3d69cc;
        case 0x3d69d0u: goto label_3d69d0;
        case 0x3d69d4u: goto label_3d69d4;
        case 0x3d69d8u: goto label_3d69d8;
        case 0x3d69dcu: goto label_3d69dc;
        case 0x3d69e0u: goto label_3d69e0;
        case 0x3d69e4u: goto label_3d69e4;
        case 0x3d69e8u: goto label_3d69e8;
        case 0x3d69ecu: goto label_3d69ec;
        case 0x3d69f0u: goto label_3d69f0;
        case 0x3d69f4u: goto label_3d69f4;
        case 0x3d69f8u: goto label_3d69f8;
        case 0x3d69fcu: goto label_3d69fc;
        case 0x3d6a00u: goto label_3d6a00;
        case 0x3d6a04u: goto label_3d6a04;
        case 0x3d6a08u: goto label_3d6a08;
        case 0x3d6a0cu: goto label_3d6a0c;
        case 0x3d6a10u: goto label_3d6a10;
        case 0x3d6a14u: goto label_3d6a14;
        case 0x3d6a18u: goto label_3d6a18;
        case 0x3d6a1cu: goto label_3d6a1c;
        case 0x3d6a20u: goto label_3d6a20;
        case 0x3d6a24u: goto label_3d6a24;
        case 0x3d6a28u: goto label_3d6a28;
        case 0x3d6a2cu: goto label_3d6a2c;
        case 0x3d6a30u: goto label_3d6a30;
        case 0x3d6a34u: goto label_3d6a34;
        case 0x3d6a38u: goto label_3d6a38;
        case 0x3d6a3cu: goto label_3d6a3c;
        case 0x3d6a40u: goto label_3d6a40;
        case 0x3d6a44u: goto label_3d6a44;
        case 0x3d6a48u: goto label_3d6a48;
        case 0x3d6a4cu: goto label_3d6a4c;
        case 0x3d6a50u: goto label_3d6a50;
        case 0x3d6a54u: goto label_3d6a54;
        case 0x3d6a58u: goto label_3d6a58;
        case 0x3d6a5cu: goto label_3d6a5c;
        case 0x3d6a60u: goto label_3d6a60;
        case 0x3d6a64u: goto label_3d6a64;
        case 0x3d6a68u: goto label_3d6a68;
        case 0x3d6a6cu: goto label_3d6a6c;
        case 0x3d6a70u: goto label_3d6a70;
        case 0x3d6a74u: goto label_3d6a74;
        case 0x3d6a78u: goto label_3d6a78;
        case 0x3d6a7cu: goto label_3d6a7c;
        case 0x3d6a80u: goto label_3d6a80;
        case 0x3d6a84u: goto label_3d6a84;
        case 0x3d6a88u: goto label_3d6a88;
        case 0x3d6a8cu: goto label_3d6a8c;
        case 0x3d6a90u: goto label_3d6a90;
        case 0x3d6a94u: goto label_3d6a94;
        case 0x3d6a98u: goto label_3d6a98;
        case 0x3d6a9cu: goto label_3d6a9c;
        case 0x3d6aa0u: goto label_3d6aa0;
        case 0x3d6aa4u: goto label_3d6aa4;
        case 0x3d6aa8u: goto label_3d6aa8;
        case 0x3d6aacu: goto label_3d6aac;
        case 0x3d6ab0u: goto label_3d6ab0;
        case 0x3d6ab4u: goto label_3d6ab4;
        case 0x3d6ab8u: goto label_3d6ab8;
        case 0x3d6abcu: goto label_3d6abc;
        case 0x3d6ac0u: goto label_3d6ac0;
        case 0x3d6ac4u: goto label_3d6ac4;
        case 0x3d6ac8u: goto label_3d6ac8;
        case 0x3d6accu: goto label_3d6acc;
        case 0x3d6ad0u: goto label_3d6ad0;
        case 0x3d6ad4u: goto label_3d6ad4;
        case 0x3d6ad8u: goto label_3d6ad8;
        case 0x3d6adcu: goto label_3d6adc;
        case 0x3d6ae0u: goto label_3d6ae0;
        case 0x3d6ae4u: goto label_3d6ae4;
        case 0x3d6ae8u: goto label_3d6ae8;
        case 0x3d6aecu: goto label_3d6aec;
        case 0x3d6af0u: goto label_3d6af0;
        case 0x3d6af4u: goto label_3d6af4;
        case 0x3d6af8u: goto label_3d6af8;
        case 0x3d6afcu: goto label_3d6afc;
        case 0x3d6b00u: goto label_3d6b00;
        case 0x3d6b04u: goto label_3d6b04;
        case 0x3d6b08u: goto label_3d6b08;
        case 0x3d6b0cu: goto label_3d6b0c;
        case 0x3d6b10u: goto label_3d6b10;
        case 0x3d6b14u: goto label_3d6b14;
        case 0x3d6b18u: goto label_3d6b18;
        case 0x3d6b1cu: goto label_3d6b1c;
        case 0x3d6b20u: goto label_3d6b20;
        case 0x3d6b24u: goto label_3d6b24;
        case 0x3d6b28u: goto label_3d6b28;
        case 0x3d6b2cu: goto label_3d6b2c;
        case 0x3d6b30u: goto label_3d6b30;
        case 0x3d6b34u: goto label_3d6b34;
        case 0x3d6b38u: goto label_3d6b38;
        case 0x3d6b3cu: goto label_3d6b3c;
        case 0x3d6b40u: goto label_3d6b40;
        case 0x3d6b44u: goto label_3d6b44;
        case 0x3d6b48u: goto label_3d6b48;
        case 0x3d6b4cu: goto label_3d6b4c;
        case 0x3d6b50u: goto label_3d6b50;
        case 0x3d6b54u: goto label_3d6b54;
        case 0x3d6b58u: goto label_3d6b58;
        case 0x3d6b5cu: goto label_3d6b5c;
        case 0x3d6b60u: goto label_3d6b60;
        case 0x3d6b64u: goto label_3d6b64;
        case 0x3d6b68u: goto label_3d6b68;
        case 0x3d6b6cu: goto label_3d6b6c;
        case 0x3d6b70u: goto label_3d6b70;
        case 0x3d6b74u: goto label_3d6b74;
        case 0x3d6b78u: goto label_3d6b78;
        case 0x3d6b7cu: goto label_3d6b7c;
        case 0x3d6b80u: goto label_3d6b80;
        case 0x3d6b84u: goto label_3d6b84;
        case 0x3d6b88u: goto label_3d6b88;
        case 0x3d6b8cu: goto label_3d6b8c;
        case 0x3d6b90u: goto label_3d6b90;
        case 0x3d6b94u: goto label_3d6b94;
        case 0x3d6b98u: goto label_3d6b98;
        case 0x3d6b9cu: goto label_3d6b9c;
        case 0x3d6ba0u: goto label_3d6ba0;
        case 0x3d6ba4u: goto label_3d6ba4;
        case 0x3d6ba8u: goto label_3d6ba8;
        case 0x3d6bacu: goto label_3d6bac;
        case 0x3d6bb0u: goto label_3d6bb0;
        case 0x3d6bb4u: goto label_3d6bb4;
        case 0x3d6bb8u: goto label_3d6bb8;
        case 0x3d6bbcu: goto label_3d6bbc;
        case 0x3d6bc0u: goto label_3d6bc0;
        case 0x3d6bc4u: goto label_3d6bc4;
        case 0x3d6bc8u: goto label_3d6bc8;
        case 0x3d6bccu: goto label_3d6bcc;
        case 0x3d6bd0u: goto label_3d6bd0;
        case 0x3d6bd4u: goto label_3d6bd4;
        case 0x3d6bd8u: goto label_3d6bd8;
        case 0x3d6bdcu: goto label_3d6bdc;
        case 0x3d6be0u: goto label_3d6be0;
        case 0x3d6be4u: goto label_3d6be4;
        case 0x3d6be8u: goto label_3d6be8;
        case 0x3d6becu: goto label_3d6bec;
        case 0x3d6bf0u: goto label_3d6bf0;
        case 0x3d6bf4u: goto label_3d6bf4;
        case 0x3d6bf8u: goto label_3d6bf8;
        case 0x3d6bfcu: goto label_3d6bfc;
        case 0x3d6c00u: goto label_3d6c00;
        case 0x3d6c04u: goto label_3d6c04;
        case 0x3d6c08u: goto label_3d6c08;
        case 0x3d6c0cu: goto label_3d6c0c;
        case 0x3d6c10u: goto label_3d6c10;
        case 0x3d6c14u: goto label_3d6c14;
        case 0x3d6c18u: goto label_3d6c18;
        case 0x3d6c1cu: goto label_3d6c1c;
        case 0x3d6c20u: goto label_3d6c20;
        case 0x3d6c24u: goto label_3d6c24;
        case 0x3d6c28u: goto label_3d6c28;
        case 0x3d6c2cu: goto label_3d6c2c;
        case 0x3d6c30u: goto label_3d6c30;
        case 0x3d6c34u: goto label_3d6c34;
        case 0x3d6c38u: goto label_3d6c38;
        case 0x3d6c3cu: goto label_3d6c3c;
        case 0x3d6c40u: goto label_3d6c40;
        case 0x3d6c44u: goto label_3d6c44;
        case 0x3d6c48u: goto label_3d6c48;
        case 0x3d6c4cu: goto label_3d6c4c;
        case 0x3d6c50u: goto label_3d6c50;
        case 0x3d6c54u: goto label_3d6c54;
        case 0x3d6c58u: goto label_3d6c58;
        case 0x3d6c5cu: goto label_3d6c5c;
        case 0x3d6c60u: goto label_3d6c60;
        case 0x3d6c64u: goto label_3d6c64;
        case 0x3d6c68u: goto label_3d6c68;
        case 0x3d6c6cu: goto label_3d6c6c;
        case 0x3d6c70u: goto label_3d6c70;
        case 0x3d6c74u: goto label_3d6c74;
        case 0x3d6c78u: goto label_3d6c78;
        case 0x3d6c7cu: goto label_3d6c7c;
        case 0x3d6c80u: goto label_3d6c80;
        case 0x3d6c84u: goto label_3d6c84;
        case 0x3d6c88u: goto label_3d6c88;
        case 0x3d6c8cu: goto label_3d6c8c;
        case 0x3d6c90u: goto label_3d6c90;
        case 0x3d6c94u: goto label_3d6c94;
        case 0x3d6c98u: goto label_3d6c98;
        case 0x3d6c9cu: goto label_3d6c9c;
        case 0x3d6ca0u: goto label_3d6ca0;
        case 0x3d6ca4u: goto label_3d6ca4;
        case 0x3d6ca8u: goto label_3d6ca8;
        case 0x3d6cacu: goto label_3d6cac;
        case 0x3d6cb0u: goto label_3d6cb0;
        case 0x3d6cb4u: goto label_3d6cb4;
        case 0x3d6cb8u: goto label_3d6cb8;
        case 0x3d6cbcu: goto label_3d6cbc;
        case 0x3d6cc0u: goto label_3d6cc0;
        case 0x3d6cc4u: goto label_3d6cc4;
        case 0x3d6cc8u: goto label_3d6cc8;
        case 0x3d6cccu: goto label_3d6ccc;
        case 0x3d6cd0u: goto label_3d6cd0;
        case 0x3d6cd4u: goto label_3d6cd4;
        case 0x3d6cd8u: goto label_3d6cd8;
        case 0x3d6cdcu: goto label_3d6cdc;
        case 0x3d6ce0u: goto label_3d6ce0;
        case 0x3d6ce4u: goto label_3d6ce4;
        case 0x3d6ce8u: goto label_3d6ce8;
        case 0x3d6cecu: goto label_3d6cec;
        case 0x3d6cf0u: goto label_3d6cf0;
        case 0x3d6cf4u: goto label_3d6cf4;
        case 0x3d6cf8u: goto label_3d6cf8;
        case 0x3d6cfcu: goto label_3d6cfc;
        case 0x3d6d00u: goto label_3d6d00;
        case 0x3d6d04u: goto label_3d6d04;
        case 0x3d6d08u: goto label_3d6d08;
        case 0x3d6d0cu: goto label_3d6d0c;
        case 0x3d6d10u: goto label_3d6d10;
        case 0x3d6d14u: goto label_3d6d14;
        case 0x3d6d18u: goto label_3d6d18;
        case 0x3d6d1cu: goto label_3d6d1c;
        case 0x3d6d20u: goto label_3d6d20;
        case 0x3d6d24u: goto label_3d6d24;
        case 0x3d6d28u: goto label_3d6d28;
        case 0x3d6d2cu: goto label_3d6d2c;
        case 0x3d6d30u: goto label_3d6d30;
        case 0x3d6d34u: goto label_3d6d34;
        case 0x3d6d38u: goto label_3d6d38;
        case 0x3d6d3cu: goto label_3d6d3c;
        case 0x3d6d40u: goto label_3d6d40;
        case 0x3d6d44u: goto label_3d6d44;
        case 0x3d6d48u: goto label_3d6d48;
        case 0x3d6d4cu: goto label_3d6d4c;
        case 0x3d6d50u: goto label_3d6d50;
        case 0x3d6d54u: goto label_3d6d54;
        case 0x3d6d58u: goto label_3d6d58;
        case 0x3d6d5cu: goto label_3d6d5c;
        case 0x3d6d60u: goto label_3d6d60;
        case 0x3d6d64u: goto label_3d6d64;
        case 0x3d6d68u: goto label_3d6d68;
        case 0x3d6d6cu: goto label_3d6d6c;
        case 0x3d6d70u: goto label_3d6d70;
        case 0x3d6d74u: goto label_3d6d74;
        case 0x3d6d78u: goto label_3d6d78;
        case 0x3d6d7cu: goto label_3d6d7c;
        case 0x3d6d80u: goto label_3d6d80;
        case 0x3d6d84u: goto label_3d6d84;
        case 0x3d6d88u: goto label_3d6d88;
        case 0x3d6d8cu: goto label_3d6d8c;
        case 0x3d6d90u: goto label_3d6d90;
        case 0x3d6d94u: goto label_3d6d94;
        case 0x3d6d98u: goto label_3d6d98;
        case 0x3d6d9cu: goto label_3d6d9c;
        case 0x3d6da0u: goto label_3d6da0;
        case 0x3d6da4u: goto label_3d6da4;
        case 0x3d6da8u: goto label_3d6da8;
        case 0x3d6dacu: goto label_3d6dac;
        case 0x3d6db0u: goto label_3d6db0;
        case 0x3d6db4u: goto label_3d6db4;
        case 0x3d6db8u: goto label_3d6db8;
        case 0x3d6dbcu: goto label_3d6dbc;
        case 0x3d6dc0u: goto label_3d6dc0;
        case 0x3d6dc4u: goto label_3d6dc4;
        case 0x3d6dc8u: goto label_3d6dc8;
        case 0x3d6dccu: goto label_3d6dcc;
        case 0x3d6dd0u: goto label_3d6dd0;
        case 0x3d6dd4u: goto label_3d6dd4;
        case 0x3d6dd8u: goto label_3d6dd8;
        case 0x3d6ddcu: goto label_3d6ddc;
        case 0x3d6de0u: goto label_3d6de0;
        case 0x3d6de4u: goto label_3d6de4;
        case 0x3d6de8u: goto label_3d6de8;
        case 0x3d6decu: goto label_3d6dec;
        case 0x3d6df0u: goto label_3d6df0;
        case 0x3d6df4u: goto label_3d6df4;
        case 0x3d6df8u: goto label_3d6df8;
        case 0x3d6dfcu: goto label_3d6dfc;
        case 0x3d6e00u: goto label_3d6e00;
        case 0x3d6e04u: goto label_3d6e04;
        case 0x3d6e08u: goto label_3d6e08;
        case 0x3d6e0cu: goto label_3d6e0c;
        case 0x3d6e10u: goto label_3d6e10;
        case 0x3d6e14u: goto label_3d6e14;
        case 0x3d6e18u: goto label_3d6e18;
        case 0x3d6e1cu: goto label_3d6e1c;
        case 0x3d6e20u: goto label_3d6e20;
        case 0x3d6e24u: goto label_3d6e24;
        case 0x3d6e28u: goto label_3d6e28;
        case 0x3d6e2cu: goto label_3d6e2c;
        case 0x3d6e30u: goto label_3d6e30;
        case 0x3d6e34u: goto label_3d6e34;
        case 0x3d6e38u: goto label_3d6e38;
        case 0x3d6e3cu: goto label_3d6e3c;
        case 0x3d6e40u: goto label_3d6e40;
        case 0x3d6e44u: goto label_3d6e44;
        case 0x3d6e48u: goto label_3d6e48;
        case 0x3d6e4cu: goto label_3d6e4c;
        case 0x3d6e50u: goto label_3d6e50;
        case 0x3d6e54u: goto label_3d6e54;
        case 0x3d6e58u: goto label_3d6e58;
        case 0x3d6e5cu: goto label_3d6e5c;
        case 0x3d6e60u: goto label_3d6e60;
        case 0x3d6e64u: goto label_3d6e64;
        case 0x3d6e68u: goto label_3d6e68;
        case 0x3d6e6cu: goto label_3d6e6c;
        case 0x3d6e70u: goto label_3d6e70;
        case 0x3d6e74u: goto label_3d6e74;
        case 0x3d6e78u: goto label_3d6e78;
        case 0x3d6e7cu: goto label_3d6e7c;
        case 0x3d6e80u: goto label_3d6e80;
        case 0x3d6e84u: goto label_3d6e84;
        case 0x3d6e88u: goto label_3d6e88;
        case 0x3d6e8cu: goto label_3d6e8c;
        case 0x3d6e90u: goto label_3d6e90;
        case 0x3d6e94u: goto label_3d6e94;
        case 0x3d6e98u: goto label_3d6e98;
        case 0x3d6e9cu: goto label_3d6e9c;
        case 0x3d6ea0u: goto label_3d6ea0;
        case 0x3d6ea4u: goto label_3d6ea4;
        case 0x3d6ea8u: goto label_3d6ea8;
        case 0x3d6eacu: goto label_3d6eac;
        case 0x3d6eb0u: goto label_3d6eb0;
        case 0x3d6eb4u: goto label_3d6eb4;
        case 0x3d6eb8u: goto label_3d6eb8;
        case 0x3d6ebcu: goto label_3d6ebc;
        case 0x3d6ec0u: goto label_3d6ec0;
        case 0x3d6ec4u: goto label_3d6ec4;
        case 0x3d6ec8u: goto label_3d6ec8;
        case 0x3d6eccu: goto label_3d6ecc;
        default: break;
    }

    ctx->pc = 0x3d6718u;

label_3d6718:
    // 0x3d6718: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x3d6718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
label_3d671c:
    // 0x3d671c: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x3d671cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
label_3d6720:
    // 0x3d6720: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x3d6720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
label_3d6724:
    // 0x3d6724: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3d6724u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3d6728:
    // 0x3d6728: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x3d6728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
label_3d672c:
    // 0x3d672c: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x3d672cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
label_3d6730:
    // 0x3d6730: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x3d6730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
label_3d6734:
    // 0x3d6734: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x3d6734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
label_3d6738:
    // 0x3d6738: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x3d6738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
label_3d673c:
    // 0x3d673c: 0xffbf0150  sd          $ra, 0x150($sp)
    ctx->pc = 0x3d673cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
label_3d6740:
    // 0x3d6740: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3d6740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3d6744:
    // 0x3d6744: 0x104001d7  beqz        $v0, . + 4 + (0x1D7 << 2)
label_3d6748:
    if (ctx->pc == 0x3D6748u) {
        ctx->pc = 0x3D6748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6744u;
        // 0x3d6748: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D674Cu;
        goto label_3d674c;
    }
    ctx->pc = 0x3D6744u;
    {
        const bool branch_taken_0x3d6744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6744u;
        // 0x3d6748: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6744) {
            ctx->pc = 0x3D6EA4u;
            goto label_3d6ea4;
        }
    }
    ctx->pc = 0x3D674Cu;
label_3d674c:
    // 0x3d674c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x3d674cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3d6750:
    // 0x3d6750: 0x34426974  ori         $v0, $v0, 0x6974
    ctx->pc = 0x3d6750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26996);
label_3d6754:
    // 0x3d6754: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_3d6758:
    if (ctx->pc == 0x3D6758u) {
        ctx->pc = 0x3D675Cu;
        goto label_3d675c;
    }
    ctx->pc = 0x3D6754u;
    {
        const bool branch_taken_0x3d6754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3d6754) {
            ctx->pc = 0x3D6764u;
            goto label_3d6764;
        }
    }
    ctx->pc = 0x3D675Cu;
label_3d675c:
    // 0x3d675c: 0xc0f54d0  jal         func_3D5340
label_3d6760:
    if (ctx->pc == 0x3D6760u) {
        ctx->pc = 0x3D6764u;
        goto label_3d6764;
    }
    ctx->pc = 0x3D675Cu;
    SET_GPR_U32(ctx, 31, 0x3D6764u);
    ctx->pc = 0x3D5340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5340u, 0x3D675Cu, 0x3D6764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6764u;
label_3d6764:
    // 0x3d6764: 0xc0f7e7a  jal         func_3DF9E8
label_3d6768:
    if (ctx->pc == 0x3D6768u) {
        ctx->pc = 0x3D6768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6764u;
        // 0x3d6768: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D676Cu;
        goto label_3d676c;
    }
    ctx->pc = 0x3D6764u;
    SET_GPR_U32(ctx, 31, 0x3D676Cu);
    ctx->pc = 0x3D6768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6764u;
    // 0x3d6768: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF9E8u, 0x3D6764u, 0x3D676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D676Cu;
label_3d676c:
    // 0x3d676c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3d676cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d6770:
    // 0x3d6770: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d6770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3d6774:
    // 0x3d6774: 0xc0f5504  jal         func_3D5410
label_3d6778:
    if (ctx->pc == 0x3D6778u) {
        ctx->pc = 0x3D6778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6774u;
        // 0x3d6778: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D677Cu;
        goto label_3d677c;
    }
    ctx->pc = 0x3D6774u;
    SET_GPR_U32(ctx, 31, 0x3D677Cu);
    ctx->pc = 0x3D6778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6774u;
    // 0x3d6778: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5410u, 0x3D6774u, 0x3D677Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D677Cu;
label_3d677c:
    // 0x3d677c: 0x8e421f20  lw          $v0, 0x1F20($s2)
    ctx->pc = 0x3d677cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7968)));
label_3d6780:
    // 0x3d6780: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_3d6784:
    if (ctx->pc == 0x3D6784u) {
        ctx->pc = 0x3D6784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6780u;
        // 0x3d6784: 0xae531f20  sw          $s3, 0x1F20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 7968), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6788u;
        goto label_3d6788;
    }
    ctx->pc = 0x3D6780u;
    {
        const bool branch_taken_0x3d6780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d6780) {
            ctx->pc = 0x3D6784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D6780u;
            // 0x3d6784: 0xae531f20  sw          $s3, 0x1F20($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 7968), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D6788u;
            goto label_3d6788;
        }
    }
    ctx->pc = 0x3D6788u;
label_3d6788:
    // 0x3d6788: 0x8e431f20  lw          $v1, 0x1F20($s2)
    ctx->pc = 0x3d6788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7968)));
label_3d678c:
    // 0x3d678c: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x3d678cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_3d6790:
    // 0x3d6790: 0x8e421f24  lw          $v0, 0x1F24($s2)
    ctx->pc = 0x3d6790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7972)));
label_3d6794:
    // 0x3d6794: 0x240703e8  addiu       $a3, $zero, 0x3E8
    ctx->pc = 0x3d6794u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_3d6798:
    // 0x3d6798: 0x2631823  subu        $v1, $s3, $v1
    ctx->pc = 0x3d6798u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_3d679c:
    // 0x3d679c: 0xae531f20  sw          $s3, 0x1F20($s2)
    ctx->pc = 0x3d679cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7968), GPR_U32(ctx, 19));
label_3d67a0:
    // 0x3d67a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3d67a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3d67a4:
    // 0x3d67a4: 0x3c057465  lui         $a1, 0x7465
    ctx->pc = 0x3d67a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29797 << 16));
label_3d67a8:
    // 0x3d67a8: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x3d67a8u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_3d67ac:
    // 0x3d67ac: 0xae421f24  sw          $v0, 0x1F24($s2)
    ctx->pc = 0x3d67acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7972), GPR_U32(ctx, 2));
label_3d67b0:
    // 0x3d67b0: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_3d67b4:
    if (ctx->pc == 0x3D67B4u) {
        ctx->pc = 0x3D67B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D67B0u;
        // 0x3d67b4: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D67B8u;
        goto label_3d67b8;
    }
    ctx->pc = 0x3D67B0u;
    {
        const bool branch_taken_0x3d67b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d67b0) {
            ctx->pc = 0x3D67B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D67B0u;
            // 0x3d67b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D67B8u;
            goto label_3d67b8;
        }
    }
    ctx->pc = 0x3D67B8u;
label_3d67b8:
    // 0x3d67b8: 0x34a5726d  ori         $a1, $a1, 0x726D
    ctx->pc = 0x3d67b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29293);
label_3d67bc:
    // 0x3d67bc: 0x8e421f1c  lw          $v0, 0x1F1C($s2)
    ctx->pc = 0x3d67bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7964)));
label_3d67c0:
    // 0x3d67c0: 0x1812  mflo        $v1
    ctx->pc = 0x3d67c0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_3d67c4:
    // 0x3d67c4: 0x3010  mfhi        $a2
    ctx->pc = 0x3d67c4u;
    SET_GPR_U64(ctx, 6, ctx->hi);
label_3d67c8:
    // 0x3d67c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3d67c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3d67cc:
    // 0x3d67cc: 0xae421f1c  sw          $v0, 0x1F1C($s2)
    ctx->pc = 0x3d67ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7964), GPR_U32(ctx, 2));
label_3d67d0:
    // 0x3d67d0: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x3d67d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3d67d4:
    // 0x3d67d4: 0x106501b3  beq         $v1, $a1, . + 4 + (0x1B3 << 2)
label_3d67d8:
    if (ctx->pc == 0x3D67D8u) {
        ctx->pc = 0x3D67D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D67D4u;
        // 0x3d67d8: 0xae461f24  sw          $a2, 0x1F24($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 7972), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D67DCu;
        goto label_3d67dc;
    }
    ctx->pc = 0x3D67D4u;
    {
        const bool branch_taken_0x3d67d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x3D67D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D67D4u;
        // 0x3d67d8: 0xae461f24  sw          $a2, 0x1F24($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 7972), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d67d4) {
            ctx->pc = 0x3D6EA4u;
            goto label_3d6ea4;
        }
    }
    ctx->pc = 0x3D67DCu;
label_3d67dc:
    // 0x3d67dc: 0x3c026f66  lui         $v0, 0x6F66
    ctx->pc = 0x3d67dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28518 << 16));
label_3d67e0:
    // 0x3d67e0: 0x3442666c  ori         $v0, $v0, 0x666C
    ctx->pc = 0x3d67e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26220);
label_3d67e4:
    // 0x3d67e4: 0x106201b0  beq         $v1, $v0, . + 4 + (0x1B0 << 2)
label_3d67e8:
    if (ctx->pc == 0x3D67E8u) {
        ctx->pc = 0x3D67E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D67E4u;
        // 0x3d67e8: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D67ECu;
        goto label_3d67ec;
    }
    ctx->pc = 0x3D67E4u;
    {
        const bool branch_taken_0x3d67e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D67E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D67E4u;
        // 0x3d67e8: 0x7bb001c0  lq          $s0, 0x1C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d67e4) {
            ctx->pc = 0x3D6EA8u;
            goto label_3d6ea8;
        }
    }
    ctx->pc = 0x3D67ECu;
label_3d67ec:
    // 0x3d67ec: 0xc0f5448  jal         func_3D5120
label_3d67f0:
    if (ctx->pc == 0x3D67F0u) {
        ctx->pc = 0x3D67F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D67ECu;
        // 0x3d67f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D67F4u;
        goto label_3d67f4;
    }
    ctx->pc = 0x3D67ECu;
    SET_GPR_U32(ctx, 31, 0x3D67F4u);
    ctx->pc = 0x3D67F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D67ECu;
    // 0x3d67f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5120u, 0x3D67ECu, 0x3D67F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D67F4u;
label_3d67f4:
    // 0x3d67f4: 0x27b60140  addiu       $s6, $sp, 0x140
    ctx->pc = 0x3d67f4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
label_3d67f8:
    // 0x3d67f8: 0x27b40144  addiu       $s4, $sp, 0x144
    ctx->pc = 0x3d67f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 324));
label_3d67fc:
    // 0x3d67fc: 0x1000018f  b           . + 4 + (0x18F << 2)
label_3d6800:
    if (ctx->pc == 0x3D6800u) {
        ctx->pc = 0x3D6800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D67FCu;
        // 0x3d6800: 0x27b50148  addiu       $s5, $sp, 0x148 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6804u;
        goto label_3d6804;
    }
    ctx->pc = 0x3D67FCu;
    {
        const bool branch_taken_0x3d67fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D67FCu;
        // 0x3d6800: 0x27b50148  addiu       $s5, $sp, 0x148 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d67fc) {
            ctx->pc = 0x3D6E3Cu;
            goto label_3d6e3c;
        }
    }
    ctx->pc = 0x3D6804u;
label_3d6804:
    // 0x3d6804: 0x0  nop
    ctx->pc = 0x3d6804u;
    // NOP
label_3d6808:
    // 0x3d6808: 0x3c037e70  lui         $v1, 0x7E70
    ctx->pc = 0x3d6808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32368 << 16));
label_3d680c:
    // 0x3d680c: 0x8fa60140  lw          $a2, 0x140($sp)
    ctx->pc = 0x3d680cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3d6810:
    // 0x3d6810: 0x34636e67  ori         $v1, $v1, 0x6E67
    ctx->pc = 0x3d6810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28263);
label_3d6814:
    // 0x3d6814: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x3d6814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_3d6818:
    // 0x3d6818: 0x14c30024  bne         $a2, $v1, . + 4 + (0x24 << 2)
label_3d681c:
    if (ctx->pc == 0x3D681Cu) {
        ctx->pc = 0x3D681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6818u;
        // 0x3d681c: 0xae42001c  sw          $v0, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6820u;
        goto label_3d6820;
    }
    ctx->pc = 0x3D6818u;
    {
        const bool branch_taken_0x3d6818 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x3D681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6818u;
        // 0x3d681c: 0xae42001c  sw          $v0, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6818) {
            ctx->pc = 0x3D68ACu;
            goto label_3d68ac;
        }
    }
    ctx->pc = 0x3D6820u;
label_3d6820:
    // 0x3d6820: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3d6820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3d6824:
    // 0x3d6824: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x3d6824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_3d6828:
    // 0x3d6828: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3d6828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3d682c:
    // 0x3d682c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
label_3d6830:
    if (ctx->pc == 0x3D6830u) {
        ctx->pc = 0x3D6830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D682Cu;
        // 0x3d6830: 0x8fa60148  lw          $a2, 0x148($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6834u;
        goto label_3d6834;
    }
    ctx->pc = 0x3D682Cu;
    {
        const bool branch_taken_0x3d682c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D6830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D682Cu;
        // 0x3d6830: 0x8fa60148  lw          $a2, 0x148($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d682c) {
            ctx->pc = 0x3D6860u;
            goto label_3d6860;
        }
    }
    ctx->pc = 0x3D6834u;
label_3d6834:
    // 0x3d6834: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d6834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d6838:
    // 0x3d6838: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x3d6838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_3d683c:
    // 0x3d683c: 0xc0f71e6  jal         func_3DC798
label_3d6840:
    if (ctx->pc == 0x3D6840u) {
        ctx->pc = 0x3D6840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D683Cu;
        // 0x3d6840: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6844u;
        goto label_3d6844;
    }
    ctx->pc = 0x3D683Cu;
    SET_GPR_U32(ctx, 31, 0x3D6844u);
    ctx->pc = 0x3D6840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D683Cu;
    // 0x3d6840: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x3D683Cu, 0x3D6844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6844u;
label_3d6844:
    // 0x3d6844: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3d6844u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3d6848:
    // 0x3d6848: 0x8e470028  lw          $a3, 0x28($s2)
    ctx->pc = 0x3d6848u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_3d684c:
    // 0x3d684c: 0x24c601a0  addiu       $a2, $a2, 0x1A0
    ctx->pc = 0x3d684cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 416));
label_3d6850:
    // 0x3d6850: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d6850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d6854:
    // 0x3d6854: 0xc0f7350  jal         func_3DCD40
label_3d6858:
    if (ctx->pc == 0x3D6858u) {
        ctx->pc = 0x3D6858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6854u;
        // 0x3d6858: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D685Cu;
        goto label_3d685c;
    }
    ctx->pc = 0x3D6854u;
    SET_GPR_U32(ctx, 31, 0x3D685Cu);
    ctx->pc = 0x3D6858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6854u;
    // 0x3d6858: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3D6854u, 0x3D685Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D685Cu;
label_3d685c:
    // 0x3d685c: 0xafbd0148  sw          $sp, 0x148($sp)
    ctx->pc = 0x3d685cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 29));
label_3d6860:
    // 0x3d6860: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x3d6860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d6864:
    // 0x3d6864: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d6864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3d6868:
    // 0x3d6868: 0xc0f7284  jal         func_3DCA10
label_3d686c:
    if (ctx->pc == 0x3D686Cu) {
        ctx->pc = 0x3D686Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6868u;
        // 0x3d686c: 0x24a501a8  addiu       $a1, $a1, 0x1A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 424));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6870u;
        goto label_3d6870;
    }
    ctx->pc = 0x3D6868u;
    SET_GPR_U32(ctx, 31, 0x3D6870u);
    ctx->pc = 0x3D686Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6868u;
    // 0x3d686c: 0x24a501a8  addiu       $a1, $a1, 0x1A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D6868u, 0x3D6870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6870u;
label_3d6870:
    // 0x3d6870: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d6870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d6874:
    // 0x3d6874: 0xc0f7956  jal         func_3DE558
label_3d6878:
    if (ctx->pc == 0x3D6878u) {
        ctx->pc = 0x3D6878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6874u;
        // 0x3d6878: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D687Cu;
        goto label_3d687c;
    }
    ctx->pc = 0x3D6874u;
    SET_GPR_U32(ctx, 31, 0x3D687Cu);
    ctx->pc = 0x3D6878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6874u;
    // 0x3d6878: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE558u, 0x3D6874u, 0x3D687Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D687Cu;
label_3d687c:
    // 0x3d687c: 0xae401f20  sw          $zero, 0x1F20($s2)
    ctx->pc = 0x3d687cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7968), GPR_U32(ctx, 0));
label_3d6880:
    // 0x3d6880: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3d6880u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d6884:
    // 0x3d6884: 0xae401f24  sw          $zero, 0x1F24($s2)
    ctx->pc = 0x3d6884u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7972), GPR_U32(ctx, 0));
label_3d6888:
    // 0x3d6888: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d6888u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d688c:
    // 0x3d688c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3d688cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3d6890:
    // 0x3d6890: 0x8fa50140  lw          $a1, 0x140($sp)
    ctx->pc = 0x3d6890u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3d6894:
    // 0x3d6894: 0x8fa70148  lw          $a3, 0x148($sp)
    ctx->pc = 0x3d6894u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d6898:
    // 0x3d6898: 0xae421f1c  sw          $v0, 0x1F1C($s2)
    ctx->pc = 0x3d6898u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 7964), GPR_U32(ctx, 2));
label_3d689c:
    // 0x3d689c: 0xc0f7d12  jal         func_3DF448
label_3d68a0:
    if (ctx->pc == 0x3D68A0u) {
        ctx->pc = 0x3D68A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D689Cu;
        // 0x3d68a0: 0xafa00144  sw          $zero, 0x144($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D68A4u;
        goto label_3d68a4;
    }
    ctx->pc = 0x3D689Cu;
    SET_GPR_U32(ctx, 31, 0x3D68A4u);
    ctx->pc = 0x3D68A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D689Cu;
    // 0x3d68a0: 0xafa00144  sw          $zero, 0x144($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF448u, 0x3D689Cu, 0x3D68A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D68A4u;
label_3d68a4:
    // 0x3d68a4: 0x10000160  b           . + 4 + (0x160 << 2)
label_3d68a8:
    if (ctx->pc == 0x3D68A8u) {
        ctx->pc = 0x3D68A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D68A4u;
        // 0x3d68a8: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D68ACu;
        goto label_3d68ac;
    }
    ctx->pc = 0x3D68A4u;
    {
        const bool branch_taken_0x3d68a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D68A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D68A4u;
        // 0x3d68a8: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d68a4) {
            ctx->pc = 0x3D6E28u;
            goto label_3d6e28;
        }
    }
    ctx->pc = 0x3D68ACu;
label_3d68ac:
    // 0x3d68ac: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x3d68acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_3d68b0:
    // 0x3d68b0: 0xc0f5374  jal         func_3D4DD0
label_3d68b4:
    if (ctx->pc == 0x3D68B4u) {
        ctx->pc = 0x3D68B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D68B0u;
        // 0x3d68b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D68B8u;
        goto label_3d68b8;
    }
    ctx->pc = 0x3D68B0u;
    SET_GPR_U32(ctx, 31, 0x3D68B8u);
    ctx->pc = 0x3D68B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D68B0u;
    // 0x3d68b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4DD0u, 0x3D68B0u, 0x3D68B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D68B8u;
label_3d68b8:
    // 0x3d68b8: 0x8fa90148  lw          $t1, 0x148($sp)
    ctx->pc = 0x3d68b8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d68bc:
    // 0x3d68bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d68bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3d68c0:
    // 0x3d68c0: 0x8fa50100  lw          $a1, 0x100($sp)
    ctx->pc = 0x3d68c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_3d68c4:
    // 0x3d68c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d68c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d68c8:
    // 0x3d68c8: 0x8fa70140  lw          $a3, 0x140($sp)
    ctx->pc = 0x3d68c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3d68cc:
    // 0x3d68cc: 0xc0f573c  jal         func_3D5CF0
label_3d68d0:
    if (ctx->pc == 0x3D68D0u) {
        ctx->pc = 0x3D68D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D68CCu;
        // 0x3d68d0: 0x8fa80144  lw          $t0, 0x144($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D68D4u;
        goto label_3d68d4;
    }
    ctx->pc = 0x3D68CCu;
    SET_GPR_U32(ctx, 31, 0x3D68D4u);
    ctx->pc = 0x3D68D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D68CCu;
    // 0x3d68d0: 0x8fa80144  lw          $t0, 0x144($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D68CCu, 0x3D68D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D68D4u;
label_3d68d4:
    // 0x3d68d4: 0x8fa90110  lw          $t1, 0x110($sp)
    ctx->pc = 0x3d68d4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_3d68d8:
    // 0x3d68d8: 0x1120000e  beqz        $t1, . + 4 + (0xE << 2)
label_3d68dc:
    if (ctx->pc == 0x3D68DCu) {
        ctx->pc = 0x3D68DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D68D8u;
        // 0x3d68dc: 0x8fa80100  lw          $t0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D68E0u;
        goto label_3d68e0;
    }
    ctx->pc = 0x3D68D8u;
    {
        const bool branch_taken_0x3d68d8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D68DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D68D8u;
        // 0x3d68dc: 0x8fa80100  lw          $t0, 0x100($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d68d8) {
            ctx->pc = 0x3D6914u;
            goto label_3d6914;
        }
    }
    ctx->pc = 0x3D68E0u;
label_3d68e0:
    // 0x3d68e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d68e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3d68e4:
    // 0x3d68e4: 0x8fa70140  lw          $a3, 0x140($sp)
    ctx->pc = 0x3d68e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3d68e8:
    // 0x3d68e8: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x3d68e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
label_3d68ec:
    // 0x3d68ec: 0x8fa20144  lw          $v0, 0x144($sp)
    ctx->pc = 0x3d68ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_3d68f0:
    // 0x3d68f0: 0x8fa30148  lw          $v1, 0x148($sp)
    ctx->pc = 0x3d68f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d68f4:
    // 0x3d68f4: 0x8fa60114  lw          $a2, 0x114($sp)
    ctx->pc = 0x3d68f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_3d68f8:
    // 0x3d68f8: 0xafa80120  sw          $t0, 0x120($sp)
    ctx->pc = 0x3d68f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 8));
label_3d68fc:
    // 0x3d68fc: 0xafa70128  sw          $a3, 0x128($sp)
    ctx->pc = 0x3d68fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 7));
label_3d6900:
    // 0x3d6900: 0xafa2012c  sw          $v0, 0x12C($sp)
    ctx->pc = 0x3d6900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 2));
label_3d6904:
    // 0x3d6904: 0xafa30130  sw          $v1, 0x130($sp)
    ctx->pc = 0x3d6904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 3));
label_3d6908:
    // 0x3d6908: 0xafa00124  sw          $zero, 0x124($sp)
    ctx->pc = 0x3d6908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
label_3d690c:
    // 0x3d690c: 0x120f809  jalr        $t1
label_3d6910:
    if (ctx->pc == 0x3D6910u) {
        ctx->pc = 0x3D6910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D690Cu;
        // 0x3d6910: 0xafa00134  sw          $zero, 0x134($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6914u;
        goto label_3d6914;
    }
    ctx->pc = 0x3D690Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x3D6914u);
        ctx->pc = 0x3D6910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D690Cu;
        // 0x3d6910: 0xafa00134  sw          $zero, 0x134($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D690Cu, 0x3D6914u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3D6914u;
label_3d6914:
    // 0x3d6914: 0x3c027264  lui         $v0, 0x7264
    ctx->pc = 0x3d6914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29284 << 16));
label_3d6918:
    // 0x3d6918: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x3d6918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3d691c:
    // 0x3d691c: 0x34426972  ori         $v0, $v0, 0x6972
    ctx->pc = 0x3d691cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26994);
label_3d6920:
    // 0x3d6920: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_3d6924:
    if (ctx->pc == 0x3D6924u) {
        ctx->pc = 0x3D6924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6920u;
        // 0x3d6924: 0x8fa30140  lw          $v1, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6928u;
        goto label_3d6928;
    }
    ctx->pc = 0x3D6920u;
    {
        const bool branch_taken_0x3d6920 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6920u;
        // 0x3d6924: 0x8fa30140  lw          $v1, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6920) {
            ctx->pc = 0x3D694Cu;
            goto label_3d694c;
        }
    }
    ctx->pc = 0x3D6928u;
label_3d6928:
    // 0x3d6928: 0x8fa60140  lw          $a2, 0x140($sp)
    ctx->pc = 0x3d6928u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3d692c:
    // 0x3d692c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3d692cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d6930:
    // 0x3d6930: 0x8fa70144  lw          $a3, 0x144($sp)
    ctx->pc = 0x3d6930u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_3d6934:
    // 0x3d6934: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d6934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3d6938:
    // 0x3d6938: 0xc0f5554  jal         func_3D5550
label_3d693c:
    if (ctx->pc == 0x3D693Cu) {
        ctx->pc = 0x3D693Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6938u;
        // 0x3d693c: 0x8fa80148  lw          $t0, 0x148($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6940u;
        goto label_3d6940;
    }
    ctx->pc = 0x3D6938u;
    SET_GPR_U32(ctx, 31, 0x3D6940u);
    ctx->pc = 0x3D693Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6938u;
    // 0x3d693c: 0x8fa80148  lw          $t0, 0x148($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5550u, 0x3D6938u, 0x3D6940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6940u;
label_3d6940:
    // 0x3d6940: 0x4400158  bltz        $v0, . + 4 + (0x158 << 2)
label_3d6944:
    if (ctx->pc == 0x3D6944u) {
        ctx->pc = 0x3D6944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6940u;
        // 0x3d6944: 0xafa20140  sw          $v0, 0x140($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6948u;
        goto label_3d6948;
    }
    ctx->pc = 0x3D6940u;
    {
        const bool branch_taken_0x3d6940 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3D6944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6940u;
        // 0x3d6944: 0xafa20140  sw          $v0, 0x140($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6940) {
            ctx->pc = 0x3D6EA4u;
            goto label_3d6ea4;
        }
    }
    ctx->pc = 0x3D6948u;
label_3d6948:
    // 0x3d6948: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x3d6948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3d694c:
    // 0x3d694c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3d694cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3d6950:
    // 0x3d6950: 0x14620040  bne         $v1, $v0, . + 4 + (0x40 << 2)
label_3d6954:
    if (ctx->pc == 0x3D6954u) {
        ctx->pc = 0x3D6954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6950u;
        // 0x3d6954: 0x3c02736b  lui         $v0, 0x736B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29547 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6958u;
        goto label_3d6958;
    }
    ctx->pc = 0x3D6950u;
    {
        const bool branch_taken_0x3d6950 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6950u;
        // 0x3d6954: 0x3c02736b  lui         $v0, 0x736B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29547 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6950) {
            ctx->pc = 0x3D6A54u;
            goto label_3d6a54;
        }
    }
    ctx->pc = 0x3D6958u;
label_3d6958:
    // 0x3d6958: 0x8fa20144  lw          $v0, 0x144($sp)
    ctx->pc = 0x3d6958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_3d695c:
    // 0x3d695c: 0x1443003d  bne         $v0, $v1, . + 4 + (0x3D << 2)
label_3d6960:
    if (ctx->pc == 0x3D6960u) {
        ctx->pc = 0x3D6960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D695Cu;
        // 0x3d6960: 0x3c02736b  lui         $v0, 0x736B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29547 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6964u;
        goto label_3d6964;
    }
    ctx->pc = 0x3D695Cu;
    {
        const bool branch_taken_0x3d695c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3D6960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D695Cu;
        // 0x3d6960: 0x3c02736b  lui         $v0, 0x736B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29547 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d695c) {
            ctx->pc = 0x3D6A54u;
            goto label_3d6a54;
        }
    }
    ctx->pc = 0x3D6964u;
label_3d6964:
    // 0x3d6964: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3d6964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3d6968:
    // 0x3d6968: 0x3c056c70  lui         $a1, 0x6C70
    ctx->pc = 0x3d6968u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27760 << 16));
label_3d696c:
    // 0x3d696c: 0xc0f7cac  jal         func_3DF2B0
label_3d6970:
    if (ctx->pc == 0x3D6970u) {
        ctx->pc = 0x3D6970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D696Cu;
        // 0x3d6970: 0x34a57274  ori         $a1, $a1, 0x7274 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29300);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6974u;
        goto label_3d6974;
    }
    ctx->pc = 0x3D696Cu;
    SET_GPR_U32(ctx, 31, 0x3D6974u);
    ctx->pc = 0x3D6970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D696Cu;
    // 0x3d6970: 0x34a57274  ori         $a1, $a1, 0x7274 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29300);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF2B0u, 0x3D696Cu, 0x3D6974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6974u;
label_3d6974:
    // 0x3d6974: 0x8e471a6c  lw          $a3, 0x1A6C($s2)
    ctx->pc = 0x3d6974u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6764)));
label_3d6978:
    // 0x3d6978: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3d6978u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3d697c:
    // 0x3d697c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d697cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d6980:
    // 0x3d6980: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3d6980u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_3d6984:
    // 0x3d6984: 0x24c60068  addiu       $a2, $a2, 0x68
    ctx->pc = 0x3d6984u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 104));
label_3d6988:
    // 0x3d6988: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d6988u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d698c:
    // 0x3d698c: 0xc0f74a2  jal         func_3DD288
label_3d6990:
    if (ctx->pc == 0x3D6990u) {
        ctx->pc = 0x3D6990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D698Cu;
        // 0x3d6990: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6994u;
        goto label_3d6994;
    }
    ctx->pc = 0x3D698Cu;
    SET_GPR_U32(ctx, 31, 0x3D6994u);
    ctx->pc = 0x3D6990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D698Cu;
    // 0x3d6990: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD288u, 0x3D698Cu, 0x3D6994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6994u;
label_3d6994:
    // 0x3d6994: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3d6994u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3d6998:
    // 0x3d6998: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d6998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d699c:
    // 0x3d699c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d699cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d69a0:
    // 0x3d69a0: 0x24c60098  addiu       $a2, $a2, 0x98
    ctx->pc = 0x3d69a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 152));
label_3d69a4:
    // 0x3d69a4: 0xc0f7350  jal         func_3DCD40
label_3d69a8:
    if (ctx->pc == 0x3D69A8u) {
        ctx->pc = 0x3D69A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D69A4u;
        // 0x3d69a8: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D69ACu;
        goto label_3d69ac;
    }
    ctx->pc = 0x3D69A4u;
    SET_GPR_U32(ctx, 31, 0x3D69ACu);
    ctx->pc = 0x3D69A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D69A4u;
    // 0x3d69a8: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3D69A4u, 0x3D69ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D69ACu;
label_3d69ac:
    // 0x3d69ac: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3d69acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3d69b0:
    // 0x3d69b0: 0x3c056164  lui         $a1, 0x6164
    ctx->pc = 0x3d69b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24932 << 16));
label_3d69b4:
    // 0x3d69b4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3d69b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d69b8:
    // 0x3d69b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d69b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d69bc:
    // 0x3d69bc: 0x34a56472  ori         $a1, $a1, 0x6472
    ctx->pc = 0x3d69bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25714);
label_3d69c0:
    // 0x3d69c0: 0xc0f7d12  jal         func_3DF448
label_3d69c4:
    if (ctx->pc == 0x3D69C4u) {
        ctx->pc = 0x3D69C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D69C0u;
        // 0x3d69c4: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D69C8u;
        goto label_3d69c8;
    }
    ctx->pc = 0x3D69C0u;
    SET_GPR_U32(ctx, 31, 0x3D69C8u);
    ctx->pc = 0x3D69C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D69C0u;
    // 0x3d69c4: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF448u, 0x3D69C0u, 0x3D69C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D69C8u;
label_3d69c8:
    // 0x3d69c8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3d69c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3d69cc:
    // 0x3d69cc: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3d69ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_3d69d0:
    // 0x3d69d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d69d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d69d4:
    // 0x3d69d4: 0x24c601b0  addiu       $a2, $a2, 0x1B0
    ctx->pc = 0x3d69d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
label_3d69d8:
    // 0x3d69d8: 0x24e701b8  addiu       $a3, $a3, 0x1B8
    ctx->pc = 0x3d69d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 440));
label_3d69dc:
    // 0x3d69dc: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3d69dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_3d69e0:
    // 0x3d69e0: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x3d69e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_3d69e4:
    // 0x3d69e4: 0xc0f7672  jal         func_3DD9C8
label_3d69e8:
    if (ctx->pc == 0x3D69E8u) {
        ctx->pc = 0x3D69E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D69E4u;
        // 0x3d69e8: 0x2408000a  addiu       $t0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D69ECu;
        goto label_3d69ec;
    }
    ctx->pc = 0x3D69E4u;
    SET_GPR_U32(ctx, 31, 0x3D69ECu);
    ctx->pc = 0x3D69E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D69E4u;
    // 0x3d69e8: 0x2408000a  addiu       $t0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD9C8u, 0x3D69E4u, 0x3D69ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D69ECu;
label_3d69ec:
    // 0x3d69ec: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3d69ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3d69f0:
    // 0x3d69f0: 0x3c05736b  lui         $a1, 0x736B
    ctx->pc = 0x3d69f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29547 << 16));
label_3d69f4:
    // 0x3d69f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d69f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d69f8:
    // 0x3d69f8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3d69f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3d69fc:
    // 0x3d69fc: 0x34a56579  ori         $a1, $a1, 0x6579
    ctx->pc = 0x3d69fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25977);
label_3d6a00:
    // 0x3d6a00: 0xc0f7d12  jal         func_3DF448
label_3d6a04:
    if (ctx->pc == 0x3D6A04u) {
        ctx->pc = 0x3D6A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6A00u;
        // 0x3d6a04: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6A08u;
        goto label_3d6a08;
    }
    ctx->pc = 0x3D6A00u;
    SET_GPR_U32(ctx, 31, 0x3D6A08u);
    ctx->pc = 0x3D6A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6A00u;
    // 0x3d6a04: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF448u, 0x3D6A00u, 0x3D6A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6A08u;
label_3d6a08:
    // 0x3d6a08: 0x3c03736b  lui         $v1, 0x736B
    ctx->pc = 0x3d6a08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)29547 << 16));
label_3d6a0c:
    // 0x3d6a0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3d6a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d6a10:
    // 0x3d6a10: 0x3c02636f  lui         $v0, 0x636F
    ctx->pc = 0x3d6a10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25455 << 16));
label_3d6a14:
    // 0x3d6a14: 0x34636579  ori         $v1, $v1, 0x6579
    ctx->pc = 0x3d6a14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25977);
label_3d6a18:
    // 0x3d6a18: 0xae441a70  sw          $a0, 0x1A70($s2)
    ctx->pc = 0x3d6a18u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6768), GPR_U32(ctx, 4));
label_3d6a1c:
    // 0x3d6a1c: 0x34426e6e  ori         $v0, $v0, 0x6E6E
    ctx->pc = 0x3d6a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28270);
label_3d6a20:
    // 0x3d6a20: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x3d6a20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_3d6a24:
    // 0x3d6a24: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3d6a24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3d6a28:
    // 0x3d6a28: 0x3c07003d  lui         $a3, 0x3D
    ctx->pc = 0x3d6a28u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61 << 16));
label_3d6a2c:
    // 0x3d6a2c: 0x3c056e65  lui         $a1, 0x6E65
    ctx->pc = 0x3d6a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28261 << 16));
label_3d6a30:
    // 0x3d6a30: 0x24c601c8  addiu       $a2, $a2, 0x1C8
    ctx->pc = 0x3d6a30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 456));
label_3d6a34:
    // 0x3d6a34: 0x24e752e8  addiu       $a3, $a3, 0x52E8
    ctx->pc = 0x3d6a34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 21224));
label_3d6a38:
    // 0x3d6a38: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x3d6a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
label_3d6a3c:
    // 0x3d6a3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d6a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3d6a40:
    // 0x3d6a40: 0xafa00144  sw          $zero, 0x144($sp)
    ctx->pc = 0x3d6a40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 0));
label_3d6a44:
    // 0x3d6a44: 0x34a57773  ori         $a1, $a1, 0x7773
    ctx->pc = 0x3d6a44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30579);
label_3d6a48:
    // 0x3d6a48: 0xc0f5786  jal         func_3D5E18
label_3d6a4c:
    if (ctx->pc == 0x3D6A4Cu) {
        ctx->pc = 0x3D6A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6A48u;
        // 0x3d6a4c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6A50u;
        goto label_3d6a50;
    }
    ctx->pc = 0x3D6A48u;
    SET_GPR_U32(ctx, 31, 0x3D6A50u);
    ctx->pc = 0x3D6A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6A48u;
    // 0x3d6a4c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3D6A48u, 0x3D6A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6A50u;
label_3d6a50:
    // 0x3d6a50: 0x3c02736b  lui         $v0, 0x736B
    ctx->pc = 0x3d6a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29547 << 16));
label_3d6a54:
    // 0x3d6a54: 0x8e440010  lw          $a0, 0x10($s2)
    ctx->pc = 0x3d6a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3d6a58:
    // 0x3d6a58: 0x34426579  ori         $v0, $v0, 0x6579
    ctx->pc = 0x3d6a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25977);
label_3d6a5c:
    // 0x3d6a5c: 0x14820026  bne         $a0, $v0, . + 4 + (0x26 << 2)
label_3d6a60:
    if (ctx->pc == 0x3D6A60u) {
        ctx->pc = 0x3D6A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6A5Cu;
        // 0x3d6a60: 0x8fa30140  lw          $v1, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6A64u;
        goto label_3d6a64;
    }
    ctx->pc = 0x3D6A5Cu;
    {
        const bool branch_taken_0x3d6a5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6A5Cu;
        // 0x3d6a60: 0x8fa30140  lw          $v1, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6a5c) {
            ctx->pc = 0x3D6AF8u;
            goto label_3d6af8;
        }
    }
    ctx->pc = 0x3D6A64u;
label_3d6a64:
    // 0x3d6a64: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
label_3d6a68:
    if (ctx->pc == 0x3D6A68u) {
        ctx->pc = 0x3D6A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6A64u;
        // 0x3d6a68: 0x3c027365  lui         $v0, 0x7365 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29541 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6A6Cu;
        goto label_3d6a6c;
    }
    ctx->pc = 0x3D6A64u;
    {
        const bool branch_taken_0x3d6a64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x3D6A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6A64u;
        // 0x3d6a68: 0x3c027365  lui         $v0, 0x7365 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29541 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6a64) {
            ctx->pc = 0x3D6A78u;
            goto label_3d6a78;
        }
    }
    ctx->pc = 0x3D6A6Cu;
label_3d6a6c:
    // 0x3d6a6c: 0x34426c65  ori         $v0, $v0, 0x6C65
    ctx->pc = 0x3d6a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27749);
label_3d6a70:
    // 0x3d6a70: 0x14620022  bne         $v1, $v0, . + 4 + (0x22 << 2)
label_3d6a74:
    if (ctx->pc == 0x3D6A74u) {
        ctx->pc = 0x3D6A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6A70u;
        // 0x3d6a74: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6A78u;
        goto label_3d6a78;
    }
    ctx->pc = 0x3D6A70u;
    {
        const bool branch_taken_0x3d6a70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6A70u;
        // 0x3d6a74: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6a70) {
            ctx->pc = 0x3D6AFCu;
            goto label_3d6afc;
        }
    }
    ctx->pc = 0x3D6A78u;
label_3d6a78:
    // 0x3d6a78: 0x8fa20144  lw          $v0, 0x144($sp)
    ctx->pc = 0x3d6a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_3d6a7c:
    // 0x3d6a7c: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
label_3d6a80:
    if (ctx->pc == 0x3D6A80u) {
        ctx->pc = 0x3D6A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6A7Cu;
        // 0x3d6a80: 0x8fa30140  lw          $v1, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6A84u;
        goto label_3d6a84;
    }
    ctx->pc = 0x3D6A7Cu;
    {
        const bool branch_taken_0x3d6a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d6a7c) {
            ctx->pc = 0x3D6A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D6A7Cu;
            // 0x3d6a80: 0x8fa30140  lw          $v1, 0x140($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D6AF8u;
            goto label_3d6af8;
        }
    }
    ctx->pc = 0x3D6A84u;
label_3d6a84:
    // 0x3d6a84: 0x14640014  bne         $v1, $a0, . + 4 + (0x14 << 2)
label_3d6a88:
    if (ctx->pc == 0x3D6A88u) {
        ctx->pc = 0x3D6A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6A84u;
        // 0x3d6a88: 0x3c026964  lui         $v0, 0x6964 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26980 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6A8Cu;
        goto label_3d6a8c;
    }
    ctx->pc = 0x3D6A84u;
    {
        const bool branch_taken_0x3d6a84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x3D6A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6A84u;
        // 0x3d6a88: 0x3c026964  lui         $v0, 0x6964 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26980 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6a84) {
            ctx->pc = 0x3D6AD8u;
            goto label_3d6ad8;
        }
    }
    ctx->pc = 0x3D6A8Cu;
label_3d6a8c:
    // 0x3d6a8c: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x3d6a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d6a90:
    // 0x3d6a90: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d6a90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3d6a94:
    // 0x3d6a94: 0xc0f7284  jal         func_3DCA10
label_3d6a98:
    if (ctx->pc == 0x3D6A98u) {
        ctx->pc = 0x3D6A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6A94u;
        // 0x3d6a98: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6A9Cu;
        goto label_3d6a9c;
    }
    ctx->pc = 0x3D6A94u;
    SET_GPR_U32(ctx, 31, 0x3D6A9Cu);
    ctx->pc = 0x3D6A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6A94u;
    // 0x3d6a98: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D6A94u, 0x3D6A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6A9Cu;
label_3d6a9c:
    // 0x3d6a9c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3d6a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3d6aa0:
    // 0x3d6aa0: 0x26450040  addiu       $a1, $s2, 0x40
    ctx->pc = 0x3d6aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
label_3d6aa4:
    // 0x3d6aa4: 0xc0f76e8  jal         func_3DDBA0
label_3d6aa8:
    if (ctx->pc == 0x3D6AA8u) {
        ctx->pc = 0x3D6AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6AA4u;
        // 0x3d6aa8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6AACu;
        goto label_3d6aac;
    }
    ctx->pc = 0x3D6AA4u;
    SET_GPR_U32(ctx, 31, 0x3D6AACu);
    ctx->pc = 0x3D6AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6AA4u;
    // 0x3d6aa8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DDBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DDBA0u, 0x3D6AA4u, 0x3D6AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6AACu;
label_3d6aac:
    // 0x3d6aac: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x3d6aacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d6ab0:
    // 0x3d6ab0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d6ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3d6ab4:
    // 0x3d6ab4: 0xc0f7284  jal         func_3DCA10
label_3d6ab8:
    if (ctx->pc == 0x3D6AB8u) {
        ctx->pc = 0x3D6AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6AB4u;
        // 0x3d6ab8: 0x24a501d8  addiu       $a1, $a1, 0x1D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 472));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6ABCu;
        goto label_3d6abc;
    }
    ctx->pc = 0x3D6AB4u;
    SET_GPR_U32(ctx, 31, 0x3D6ABCu);
    ctx->pc = 0x3D6AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6AB4u;
    // 0x3d6ab8: 0x24a501d8  addiu       $a1, $a1, 0x1D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D6AB4u, 0x3D6ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6ABCu;
label_3d6abc:
    // 0x3d6abc: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3d6abcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_3d6ac0:
    // 0x3d6ac0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d6ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d6ac4:
    // 0x3d6ac4: 0x24e700b0  addiu       $a3, $a3, 0xB0
    ctx->pc = 0x3d6ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 176));
label_3d6ac8:
    // 0x3d6ac8: 0x26450750  addiu       $a1, $s2, 0x750
    ctx->pc = 0x3d6ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1872));
label_3d6acc:
    // 0x3d6acc: 0xc0f75f4  jal         func_3DD7D0
label_3d6ad0:
    if (ctx->pc == 0x3D6AD0u) {
        ctx->pc = 0x3D6AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6ACCu;
        // 0x3d6ad0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6AD4u;
        goto label_3d6ad4;
    }
    ctx->pc = 0x3D6ACCu;
    SET_GPR_U32(ctx, 31, 0x3D6AD4u);
    ctx->pc = 0x3D6AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6ACCu;
    // 0x3d6ad0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D6ACCu, 0x3D6AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6AD4u;
label_3d6ad4:
    // 0x3d6ad4: 0x3c026964  lui         $v0, 0x6964
    ctx->pc = 0x3d6ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26980 << 16));
label_3d6ad8:
    // 0x3d6ad8: 0x3c03636f  lui         $v1, 0x636F
    ctx->pc = 0x3d6ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25455 << 16));
label_3d6adc:
    // 0x3d6adc: 0x34426c65  ori         $v0, $v0, 0x6C65
    ctx->pc = 0x3d6adcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27749);
label_3d6ae0:
    // 0x3d6ae0: 0x34636e6e  ori         $v1, $v1, 0x6E6E
    ctx->pc = 0x3d6ae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28270);
label_3d6ae4:
    // 0x3d6ae4: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x3d6ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
label_3d6ae8:
    // 0x3d6ae8: 0xafa30140  sw          $v1, 0x140($sp)
    ctx->pc = 0x3d6ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 3));
label_3d6aec:
    // 0x3d6aec: 0xafa00144  sw          $zero, 0x144($sp)
    ctx->pc = 0x3d6aecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 0));
label_3d6af0:
    // 0x3d6af0: 0xae530024  sw          $s3, 0x24($s2)
    ctx->pc = 0x3d6af0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 19));
label_3d6af4:
    // 0x3d6af4: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x3d6af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3d6af8:
    // 0x3d6af8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3d6af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3d6afc:
    // 0x3d6afc: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
label_3d6b00:
    if (ctx->pc == 0x3D6B00u) {
        ctx->pc = 0x3D6B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6AFCu;
        // 0x3d6b00: 0x3c026175  lui         $v0, 0x6175 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6B04u;
        goto label_3d6b04;
    }
    ctx->pc = 0x3D6AFCu;
    {
        const bool branch_taken_0x3d6afc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6AFCu;
        // 0x3d6b00: 0x3c026175  lui         $v0, 0x6175 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6afc) {
            ctx->pc = 0x3D6B3Cu;
            goto label_3d6b3c;
        }
    }
    ctx->pc = 0x3D6B04u;
label_3d6b04:
    // 0x3d6b04: 0x3c02fefe  lui         $v0, 0xFEFE
    ctx->pc = 0x3d6b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65278 << 16));
label_3d6b08:
    // 0x3d6b08: 0x8fa30144  lw          $v1, 0x144($sp)
    ctx->pc = 0x3d6b08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_3d6b0c:
    // 0x3d6b0c: 0x3442fefe  ori         $v0, $v0, 0xFEFE
    ctx->pc = 0x3d6b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65278);
label_3d6b10:
    // 0x3d6b10: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_3d6b14:
    if (ctx->pc == 0x3D6B14u) {
        ctx->pc = 0x3D6B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6B10u;
        // 0x3d6b14: 0x3c026175  lui         $v0, 0x6175 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6B18u;
        goto label_3d6b18;
    }
    ctx->pc = 0x3D6B10u;
    {
        const bool branch_taken_0x3d6b10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6B10u;
        // 0x3d6b14: 0x3c026175  lui         $v0, 0x6175 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6b10) {
            ctx->pc = 0x3D6B3Cu;
            goto label_3d6b3c;
        }
    }
    ctx->pc = 0x3D6B18u;
label_3d6b18:
    // 0x3d6b18: 0x3c02636f  lui         $v0, 0x636F
    ctx->pc = 0x3d6b18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25455 << 16));
label_3d6b1c:
    // 0x3d6b1c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x3d6b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3d6b20:
    // 0x3d6b20: 0x34426e6e  ori         $v0, $v0, 0x6E6E
    ctx->pc = 0x3d6b20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28270);
label_3d6b24:
    // 0x3d6b24: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_3d6b28:
    if (ctx->pc == 0x3D6B28u) {
        ctx->pc = 0x3D6B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6B24u;
        // 0x3d6b28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6B2Cu;
        goto label_3d6b2c;
    }
    ctx->pc = 0x3D6B24u;
    {
        const bool branch_taken_0x3d6b24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D6B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6B24u;
        // 0x3d6b28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6b24) {
            ctx->pc = 0x3D6B38u;
            goto label_3d6b38;
        }
    }
    ctx->pc = 0x3D6B2Cu;
label_3d6b2c:
    // 0x3d6b2c: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3d6b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
label_3d6b30:
    // 0x3d6b30: 0xc0f56b8  jal         func_3D5AE0
label_3d6b34:
    if (ctx->pc == 0x3D6B34u) {
        ctx->pc = 0x3D6B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6B30u;
        // 0x3d6b34: 0x34a57276  ori         $a1, $a1, 0x7276 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29302);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6B38u;
        goto label_3d6b38;
    }
    ctx->pc = 0x3D6B30u;
    SET_GPR_U32(ctx, 31, 0x3D6B38u);
    ctx->pc = 0x3D6B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6B30u;
    // 0x3d6b34: 0x34a57276  ori         $a1, $a1, 0x7276 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29302);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5AE0u, 0x3D6B30u, 0x3D6B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6B38u;
label_3d6b38:
    // 0x3d6b38: 0x3c026175  lui         $v0, 0x6175
    ctx->pc = 0x3d6b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
label_3d6b3c:
    // 0x3d6b3c: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x3d6b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3d6b40:
    // 0x3d6b40: 0x34427468  ori         $v0, $v0, 0x7468
    ctx->pc = 0x3d6b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29800);
label_3d6b44:
    // 0x3d6b44: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
label_3d6b48:
    if (ctx->pc == 0x3D6B48u) {
        ctx->pc = 0x3D6B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6B44u;
        // 0x3d6b48: 0x3c026163  lui         $v0, 0x6163 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24931 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6B4Cu;
        goto label_3d6b4c;
    }
    ctx->pc = 0x3D6B44u;
    {
        const bool branch_taken_0x3d6b44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6B44u;
        // 0x3d6b48: 0x3c026163  lui         $v0, 0x6163 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24931 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6b44) {
            ctx->pc = 0x3D6BACu;
            goto label_3d6bac;
        }
    }
    ctx->pc = 0x3D6B4Cu;
label_3d6b4c:
    // 0x3d6b4c: 0x8fa20144  lw          $v0, 0x144($sp)
    ctx->pc = 0x3d6b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_3d6b50:
    // 0x3d6b50: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_3d6b54:
    if (ctx->pc == 0x3D6B54u) {
        ctx->pc = 0x3D6B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6B50u;
        // 0x3d6b54: 0x3c026163  lui         $v0, 0x6163 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24931 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6B58u;
        goto label_3d6b58;
    }
    ctx->pc = 0x3D6B50u;
    {
        const bool branch_taken_0x3d6b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D6B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6B50u;
        // 0x3d6b54: 0x3c026163  lui         $v0, 0x6163 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24931 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6b50) {
            ctx->pc = 0x3D6BACu;
            goto label_3d6bac;
        }
    }
    ctx->pc = 0x3D6B58u;
label_3d6b58:
    // 0x3d6b58: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x3d6b58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d6b5c:
    // 0x3d6b5c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d6b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3d6b60:
    // 0x3d6b60: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x3d6b60u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_3d6b64:
    // 0x3d6b64: 0xc0f7284  jal         func_3DCA10
label_3d6b68:
    if (ctx->pc == 0x3D6B68u) {
        ctx->pc = 0x3D6B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6B64u;
        // 0x3d6b68: 0x24a50060  addiu       $a1, $a1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6B6Cu;
        goto label_3d6b6c;
    }
    ctx->pc = 0x3D6B64u;
    SET_GPR_U32(ctx, 31, 0x3D6B6Cu);
    ctx->pc = 0x3D6B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6B64u;
    // 0x3d6b68: 0x24a50060  addiu       $a1, $a1, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D6B64u, 0x3D6B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6B6Cu;
label_3d6b6c:
    // 0x3d6b6c: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3d6b6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_3d6b70:
    // 0x3d6b70: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3d6b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3d6b74:
    // 0x3d6b74: 0x24e700b0  addiu       $a3, $a3, 0xB0
    ctx->pc = 0x3d6b74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 176));
label_3d6b78:
    // 0x3d6b78: 0x264517d4  addiu       $a1, $s2, 0x17D4
    ctx->pc = 0x3d6b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 6100));
label_3d6b7c:
    // 0x3d6b7c: 0xc0f75f4  jal         func_3DD7D0
label_3d6b80:
    if (ctx->pc == 0x3D6B80u) {
        ctx->pc = 0x3D6B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6B7Cu;
        // 0x3d6b80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6B84u;
        goto label_3d6b84;
    }
    ctx->pc = 0x3D6B7Cu;
    SET_GPR_U32(ctx, 31, 0x3D6B84u);
    ctx->pc = 0x3D6B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6B7Cu;
    // 0x3d6b80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D6B7Cu, 0x3D6B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6B84u;
label_3d6b84:
    // 0x3d6b84: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x3d6b84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d6b88:
    // 0x3d6b88: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d6b88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3d6b8c:
    // 0x3d6b8c: 0xc0f7284  jal         func_3DCA10
label_3d6b90:
    if (ctx->pc == 0x3D6B90u) {
        ctx->pc = 0x3D6B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6B8Cu;
        // 0x3d6b90: 0x24a50068  addiu       $a1, $a1, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6B94u;
        goto label_3d6b94;
    }
    ctx->pc = 0x3D6B8Cu;
    SET_GPR_U32(ctx, 31, 0x3D6B94u);
    ctx->pc = 0x3D6B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6B8Cu;
    // 0x3d6b90: 0x24a50068  addiu       $a1, $a1, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D6B8Cu, 0x3D6B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6B94u;
label_3d6b94:
    // 0x3d6b94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d6b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d6b98:
    // 0x3d6b98: 0xc0f74fa  jal         func_3DD3E8
label_3d6b9c:
    if (ctx->pc == 0x3D6B9Cu) {
        ctx->pc = 0x3D6B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6B98u;
        // 0x3d6b9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6BA0u;
        goto label_3d6ba0;
    }
    ctx->pc = 0x3D6B98u;
    SET_GPR_U32(ctx, 31, 0x3D6BA0u);
    ctx->pc = 0x3D6B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6B98u;
    // 0x3d6b9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD3E8u, 0x3D6B98u, 0x3D6BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6BA0u;
label_3d6ba0:
    // 0x3d6ba0: 0xae421a68  sw          $v0, 0x1A68($s2)
    ctx->pc = 0x3d6ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6760), GPR_U32(ctx, 2));
label_3d6ba4:
    // 0x3d6ba4: 0x3c026163  lui         $v0, 0x6163
    ctx->pc = 0x3d6ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24931 << 16));
label_3d6ba8:
    // 0x3d6ba8: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x3d6ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3d6bac:
    // 0x3d6bac: 0x34426374  ori         $v0, $v0, 0x6374
    ctx->pc = 0x3d6bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25460);
label_3d6bb0:
    // 0x3d6bb0: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_3d6bb4:
    if (ctx->pc == 0x3D6BB4u) {
        ctx->pc = 0x3D6BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6BB0u;
        // 0x3d6bb4: 0x3c02736e  lui         $v0, 0x736E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29550 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6BB8u;
        goto label_3d6bb8;
    }
    ctx->pc = 0x3D6BB0u;
    {
        const bool branch_taken_0x3d6bb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6BB0u;
        // 0x3d6bb4: 0x3c02736e  lui         $v0, 0x736E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29550 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6bb0) {
            ctx->pc = 0x3D6BC8u;
            goto label_3d6bc8;
        }
    }
    ctx->pc = 0x3D6BB8u;
label_3d6bb8:
    // 0x3d6bb8: 0x8fa20144  lw          $v0, 0x144($sp)
    ctx->pc = 0x3d6bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_3d6bbc:
    // 0x3d6bbc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_3d6bc0:
    if (ctx->pc == 0x3D6BC0u) {
        ctx->pc = 0x3D6BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6BBCu;
        // 0x3d6bc0: 0xae430010  sw          $v1, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6BC4u;
        goto label_3d6bc4;
    }
    ctx->pc = 0x3D6BBCu;
    {
        const bool branch_taken_0x3d6bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d6bbc) {
            ctx->pc = 0x3D6BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D6BBCu;
            // 0x3d6bc0: 0xae430010  sw          $v1, 0x10($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D6BC4u;
            goto label_3d6bc4;
        }
    }
    ctx->pc = 0x3D6BC4u;
label_3d6bc4:
    // 0x3d6bc4: 0x3c02736e  lui         $v0, 0x736E
    ctx->pc = 0x3d6bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29550 << 16));
label_3d6bc8:
    // 0x3d6bc8: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x3d6bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3d6bcc:
    // 0x3d6bcc: 0x34426170  ori         $v0, $v0, 0x6170
    ctx->pc = 0x3d6bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24944);
label_3d6bd0:
    // 0x3d6bd0: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
label_3d6bd4:
    if (ctx->pc == 0x3D6BD4u) {
        ctx->pc = 0x3D6BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6BD0u;
        // 0x3d6bd4: 0x3c026175  lui         $v0, 0x6175 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6BD8u;
        goto label_3d6bd8;
    }
    ctx->pc = 0x3D6BD0u;
    {
        const bool branch_taken_0x3d6bd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6BD0u;
        // 0x3d6bd4: 0x3c026175  lui         $v0, 0x6175 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6bd0) {
            ctx->pc = 0x3D6C1Cu;
            goto label_3d6c1c;
        }
    }
    ctx->pc = 0x3D6BD8u;
label_3d6bd8:
    // 0x3d6bd8: 0x8e421a78  lw          $v0, 0x1A78($s2)
    ctx->pc = 0x3d6bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 6776)));
label_3d6bdc:
    // 0x3d6bdc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3d6bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3d6be0:
    // 0x3d6be0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_3d6be4:
    if (ctx->pc == 0x3D6BE4u) {
        ctx->pc = 0x3D6BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6BE0u;
        // 0x3d6be4: 0xae421a78  sw          $v0, 0x1A78($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 6776), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6BE8u;
        goto label_3d6be8;
    }
    ctx->pc = 0x3D6BE0u;
    {
        const bool branch_taken_0x3d6be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D6BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6BE0u;
        // 0x3d6be4: 0xae421a78  sw          $v0, 0x1A78($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 6776), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6be0) {
            ctx->pc = 0x3D6C14u;
            goto label_3d6c14;
        }
    }
    ctx->pc = 0x3D6BE8u;
label_3d6be8:
    // 0x3d6be8: 0x8fa20144  lw          $v0, 0x144($sp)
    ctx->pc = 0x3d6be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_3d6bec:
    // 0x3d6bec: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_3d6bf0:
    if (ctx->pc == 0x3D6BF0u) {
        ctx->pc = 0x3D6BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6BECu;
        // 0x3d6bf0: 0x3c026175  lui         $v0, 0x6175 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6BF4u;
        goto label_3d6bf4;
    }
    ctx->pc = 0x3D6BECu;
    {
        const bool branch_taken_0x3d6bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D6BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6BECu;
        // 0x3d6bf0: 0x3c026175  lui         $v0, 0x6175 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6bec) {
            ctx->pc = 0x3D6C18u;
            goto label_3d6c18;
        }
    }
    ctx->pc = 0x3D6BF4u;
label_3d6bf4:
    // 0x3d6bf4: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x3d6bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d6bf8:
    // 0x3d6bf8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d6bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3d6bfc:
    // 0x3d6bfc: 0xc0f7284  jal         func_3DCA10
label_3d6c00:
    if (ctx->pc == 0x3D6C00u) {
        ctx->pc = 0x3D6C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6BFCu;
        // 0x3d6c00: 0x24a50188  addiu       $a1, $a1, 0x188 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 392));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6C04u;
        goto label_3d6c04;
    }
    ctx->pc = 0x3D6BFCu;
    SET_GPR_U32(ctx, 31, 0x3D6C04u);
    ctx->pc = 0x3D6C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6BFCu;
    // 0x3d6c00: 0x24a50188  addiu       $a1, $a1, 0x188 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D6BFCu, 0x3D6C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6C04u;
label_3d6c04:
    // 0x3d6c04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d6c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d6c08:
    // 0x3d6c08: 0xc0f73f0  jal         func_3DCFC0
label_3d6c0c:
    if (ctx->pc == 0x3D6C0Cu) {
        ctx->pc = 0x3D6C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6C08u;
        // 0x3d6c0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6C10u;
        goto label_3d6c10;
    }
    ctx->pc = 0x3D6C08u;
    SET_GPR_U32(ctx, 31, 0x3D6C10u);
    ctx->pc = 0x3D6C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6C08u;
    // 0x3d6c0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D6C08u, 0x3D6C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6C10u;
label_3d6c10:
    // 0x3d6c10: 0xae421a74  sw          $v0, 0x1A74($s2)
    ctx->pc = 0x3d6c10u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 6772), GPR_U32(ctx, 2));
label_3d6c14:
    // 0x3d6c14: 0x3c026175  lui         $v0, 0x6175
    ctx->pc = 0x3d6c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
label_3d6c18:
    // 0x3d6c18: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x3d6c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3d6c1c:
    // 0x3d6c1c: 0x34427468  ori         $v0, $v0, 0x7468
    ctx->pc = 0x3d6c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29800);
label_3d6c20:
    // 0x3d6c20: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_3d6c24:
    if (ctx->pc == 0x3D6C24u) {
        ctx->pc = 0x3D6C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6C20u;
        // 0x3d6c24: 0x3c027065  lui         $v0, 0x7065 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28773 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6C28u;
        goto label_3d6c28;
    }
    ctx->pc = 0x3D6C20u;
    {
        const bool branch_taken_0x3d6c20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6C20u;
        // 0x3d6c24: 0x3c027065  lui         $v0, 0x7065 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28773 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6c20) {
            ctx->pc = 0x3D6C3Cu;
            goto label_3d6c3c;
        }
    }
    ctx->pc = 0x3D6C28u;
label_3d6c28:
    // 0x3d6c28: 0x8fa60148  lw          $a2, 0x148($sp)
    ctx->pc = 0x3d6c28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d6c2c:
    // 0x3d6c2c: 0x26440150  addiu       $a0, $s2, 0x150
    ctx->pc = 0x3d6c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
label_3d6c30:
    // 0x3d6c30: 0xc0f71e6  jal         func_3DC798
label_3d6c34:
    if (ctx->pc == 0x3D6C34u) {
        ctx->pc = 0x3D6C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6C30u;
        // 0x3d6c34: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6C38u;
        goto label_3d6c38;
    }
    ctx->pc = 0x3D6C30u;
    SET_GPR_U32(ctx, 31, 0x3D6C38u);
    ctx->pc = 0x3D6C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6C30u;
    // 0x3d6c34: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x3D6C30u, 0x3D6C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6C38u;
label_3d6c38:
    // 0x3d6c38: 0x3c027065  lui         $v0, 0x7065
    ctx->pc = 0x3d6c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28773 << 16));
label_3d6c3c:
    // 0x3d6c3c: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x3d6c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3d6c40:
    // 0x3d6c40: 0x34427273  ori         $v0, $v0, 0x7273
    ctx->pc = 0x3d6c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29299);
label_3d6c44:
    // 0x3d6c44: 0x1462002f  bne         $v1, $v0, . + 4 + (0x2F << 2)
label_3d6c48:
    if (ctx->pc == 0x3D6C48u) {
        ctx->pc = 0x3D6C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6C44u;
        // 0x3d6c48: 0x3c027365  lui         $v0, 0x7365 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29541 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6C4Cu;
        goto label_3d6c4c;
    }
    ctx->pc = 0x3D6C44u;
    {
        const bool branch_taken_0x3d6c44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6C44u;
        // 0x3d6c48: 0x3c027365  lui         $v0, 0x7365 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29541 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6c44) {
            ctx->pc = 0x3D6D04u;
            goto label_3d6d04;
        }
    }
    ctx->pc = 0x3D6C4Cu;
label_3d6c4c:
    // 0x3d6c4c: 0x8fa60148  lw          $a2, 0x148($sp)
    ctx->pc = 0x3d6c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d6c50:
    // 0x3d6c50: 0x26440350  addiu       $a0, $s2, 0x350
    ctx->pc = 0x3d6c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 848));
label_3d6c54:
    // 0x3d6c54: 0xc0f71e6  jal         func_3DC798
label_3d6c58:
    if (ctx->pc == 0x3D6C58u) {
        ctx->pc = 0x3D6C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6C54u;
        // 0x3d6c58: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6C5Cu;
        goto label_3d6c5c;
    }
    ctx->pc = 0x3D6C54u;
    SET_GPR_U32(ctx, 31, 0x3D6C5Cu);
    ctx->pc = 0x3D6C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6C54u;
    // 0x3d6c58: 0x24050400  addiu       $a1, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x3D6C54u, 0x3D6C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6C5Cu;
label_3d6c5c:
    // 0x3d6c5c: 0x8fa30144  lw          $v1, 0x144($sp)
    ctx->pc = 0x3d6c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_3d6c60:
    // 0x3d6c60: 0x14600027  bnez        $v1, . + 4 + (0x27 << 2)
label_3d6c64:
    if (ctx->pc == 0x3D6C64u) {
        ctx->pc = 0x3D6C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6C60u;
        // 0x3d6c64: 0x3c027365  lui         $v0, 0x7365 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29541 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6C68u;
        goto label_3d6c68;
    }
    ctx->pc = 0x3D6C60u;
    {
        const bool branch_taken_0x3d6c60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D6C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6C60u;
        // 0x3d6c64: 0x3c027365  lui         $v0, 0x7365 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29541 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6c60) {
            ctx->pc = 0x3D6D00u;
            goto label_3d6d00;
        }
    }
    ctx->pc = 0x3D6C68u;
label_3d6c68:
    // 0x3d6c68: 0x265117e8  addiu       $s1, $s2, 0x17E8
    ctx->pc = 0x3d6c68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 6120));
label_3d6c6c:
    // 0x3d6c6c: 0x240601d4  addiu       $a2, $zero, 0x1D4
    ctx->pc = 0x3d6c6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 468));
label_3d6c70:
    // 0x3d6c70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d6c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d6c74:
    // 0x3d6c74: 0xc1eb53a  jal         func_7AD4E8
label_3d6c78:
    if (ctx->pc == 0x3D6C78u) {
        ctx->pc = 0x3D6C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6C74u;
        // 0x3d6c78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6C7Cu;
        goto label_3d6c7c;
    }
    ctx->pc = 0x3D6C74u;
    SET_GPR_U32(ctx, 31, 0x3D6C7Cu);
    ctx->pc = 0x3D6C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6C74u;
    // 0x3d6c78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D6C74u, 0x3D6C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6C7Cu;
label_3d6c7c:
    // 0x3d6c7c: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x3d6c7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d6c80:
    // 0x3d6c80: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d6c80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3d6c84:
    // 0x3d6c84: 0xc0f7284  jal         func_3DCA10
label_3d6c88:
    if (ctx->pc == 0x3D6C88u) {
        ctx->pc = 0x3D6C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6C84u;
        // 0x3d6c88: 0x24a50170  addiu       $a1, $a1, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 368));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6C8Cu;
        goto label_3d6c8c;
    }
    ctx->pc = 0x3D6C84u;
    SET_GPR_U32(ctx, 31, 0x3D6C8Cu);
    ctx->pc = 0x3D6C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6C84u;
    // 0x3d6c88: 0x24a50170  addiu       $a1, $a1, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D6C84u, 0x3D6C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6C8Cu;
label_3d6c8c:
    // 0x3d6c8c: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3d6c8cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
label_3d6c90:
    // 0x3d6c90: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3d6c90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3d6c94:
    // 0x3d6c94: 0x261000b0  addiu       $s0, $s0, 0xB0
    ctx->pc = 0x3d6c94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
label_3d6c98:
    // 0x3d6c98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d6c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d6c9c:
    // 0x3d6c9c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d6c9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d6ca0:
    // 0x3d6ca0: 0xc0f75f4  jal         func_3DD7D0
label_3d6ca4:
    if (ctx->pc == 0x3D6CA4u) {
        ctx->pc = 0x3D6CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6CA0u;
        // 0x3d6ca4: 0x264517f0  addiu       $a1, $s2, 0x17F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 6128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6CA8u;
        goto label_3d6ca8;
    }
    ctx->pc = 0x3D6CA0u;
    SET_GPR_U32(ctx, 31, 0x3D6CA8u);
    ctx->pc = 0x3D6CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6CA0u;
    // 0x3d6ca4: 0x264517f0  addiu       $a1, $s2, 0x17F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 6128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D6CA0u, 0x3D6CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6CA8u;
label_3d6ca8:
    // 0x3d6ca8: 0x8fa50148  lw          $a1, 0x148($sp)
    ctx->pc = 0x3d6ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d6cac:
    // 0x3d6cac: 0xc0f66f4  jal         func_3D9BD0
label_3d6cb0:
    if (ctx->pc == 0x3D6CB0u) {
        ctx->pc = 0x3D6CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6CACu;
        // 0x3d6cb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6CB4u;
        goto label_3d6cb4;
    }
    ctx->pc = 0x3D6CACu;
    SET_GPR_U32(ctx, 31, 0x3D6CB4u);
    ctx->pc = 0x3D6CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6CACu;
    // 0x3d6cb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9BD0u, 0x3D6CACu, 0x3D6CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6CB4u;
label_3d6cb4:
    // 0x3d6cb4: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x3d6cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d6cb8:
    // 0x3d6cb8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d6cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3d6cbc:
    // 0x3d6cbc: 0xc0f7284  jal         func_3DCA10
label_3d6cc0:
    if (ctx->pc == 0x3D6CC0u) {
        ctx->pc = 0x3D6CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6CBCu;
        // 0x3d6cc0: 0x24a501e0  addiu       $a1, $a1, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 480));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6CC4u;
        goto label_3d6cc4;
    }
    ctx->pc = 0x3D6CBCu;
    SET_GPR_U32(ctx, 31, 0x3D6CC4u);
    ctx->pc = 0x3D6CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6CBCu;
    // 0x3d6cc0: 0x24a501e0  addiu       $a1, $a1, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D6CBCu, 0x3D6CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6CC4u;
label_3d6cc4:
    // 0x3d6cc4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d6cc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3d6cc8:
    // 0x3d6cc8: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3d6cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3d6ccc:
    // 0x3d6ccc: 0x26450790  addiu       $a1, $s2, 0x790
    ctx->pc = 0x3d6cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1936));
label_3d6cd0:
    // 0x3d6cd0: 0xc0f75f4  jal         func_3DD7D0
label_3d6cd4:
    if (ctx->pc == 0x3D6CD4u) {
        ctx->pc = 0x3D6CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6CD0u;
        // 0x3d6cd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6CD8u;
        goto label_3d6cd8;
    }
    ctx->pc = 0x3D6CD0u;
    SET_GPR_U32(ctx, 31, 0x3D6CD8u);
    ctx->pc = 0x3D6CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6CD0u;
    // 0x3d6cd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D6CD0u, 0x3D6CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6CD8u;
label_3d6cd8:
    // 0x3d6cd8: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x3d6cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d6cdc:
    // 0x3d6cdc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d6cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3d6ce0:
    // 0x3d6ce0: 0xc0f7284  jal         func_3DCA10
label_3d6ce4:
    if (ctx->pc == 0x3D6CE4u) {
        ctx->pc = 0x3D6CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6CE0u;
        // 0x3d6ce4: 0x24a501e8  addiu       $a1, $a1, 0x1E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6CE8u;
        goto label_3d6ce8;
    }
    ctx->pc = 0x3D6CE0u;
    SET_GPR_U32(ctx, 31, 0x3D6CE8u);
    ctx->pc = 0x3D6CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6CE0u;
    // 0x3d6ce4: 0x24a501e8  addiu       $a1, $a1, 0x1E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D6CE0u, 0x3D6CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6CE8u;
label_3d6ce8:
    // 0x3d6ce8: 0x8e450038  lw          $a1, 0x38($s2)
    ctx->pc = 0x3d6ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_3d6cec:
    // 0x3d6cec: 0xc0f73f0  jal         func_3DCFC0
label_3d6cf0:
    if (ctx->pc == 0x3D6CF0u) {
        ctx->pc = 0x3D6CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6CECu;
        // 0x3d6cf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6CF4u;
        goto label_3d6cf4;
    }
    ctx->pc = 0x3D6CECu;
    SET_GPR_U32(ctx, 31, 0x3D6CF4u);
    ctx->pc = 0x3D6CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6CECu;
    // 0x3d6cf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D6CECu, 0x3D6CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6CF4u;
label_3d6cf4:
    // 0x3d6cf4: 0xae420038  sw          $v0, 0x38($s2)
    ctx->pc = 0x3d6cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 2));
label_3d6cf8:
    // 0x3d6cf8: 0xae530024  sw          $s3, 0x24($s2)
    ctx->pc = 0x3d6cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 19));
label_3d6cfc:
    // 0x3d6cfc: 0x3c027365  lui         $v0, 0x7365
    ctx->pc = 0x3d6cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29541 << 16));
label_3d6d00:
    // 0x3d6d00: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x3d6d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3d6d04:
    // 0x3d6d04: 0x34426c65  ori         $v0, $v0, 0x6C65
    ctx->pc = 0x3d6d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27749);
label_3d6d08:
    // 0x3d6d08: 0x14620025  bne         $v1, $v0, . + 4 + (0x25 << 2)
label_3d6d0c:
    if (ctx->pc == 0x3D6D0Cu) {
        ctx->pc = 0x3D6D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6D08u;
        // 0x3d6d0c: 0x8fa60140  lw          $a2, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6D10u;
        goto label_3d6d10;
    }
    ctx->pc = 0x3D6D08u;
    {
        const bool branch_taken_0x3d6d08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6D08u;
        // 0x3d6d0c: 0x8fa60140  lw          $a2, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6d08) {
            ctx->pc = 0x3D6DA0u;
            goto label_3d6da0;
        }
    }
    ctx->pc = 0x3D6D10u;
label_3d6d10:
    // 0x3d6d10: 0x8fa20144  lw          $v0, 0x144($sp)
    ctx->pc = 0x3d6d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_3d6d14:
    // 0x3d6d14: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_3d6d18:
    if (ctx->pc == 0x3D6D18u) {
        ctx->pc = 0x3D6D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6D14u;
        // 0x3d6d18: 0x2403002b  addiu       $v1, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6D1Cu;
        goto label_3d6d1c;
    }
    ctx->pc = 0x3D6D14u;
    {
        const bool branch_taken_0x3d6d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D6D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6D14u;
        // 0x3d6d18: 0x2403002b  addiu       $v1, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6d14) {
            ctx->pc = 0x3D6DA4u;
            goto label_3d6da4;
        }
    }
    ctx->pc = 0x3D6D1Cu;
label_3d6d1c:
    // 0x3d6d1c: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x3d6d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d6d20:
    // 0x3d6d20: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d6d20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3d6d24:
    // 0x3d6d24: 0xc0f7284  jal         func_3DCA10
label_3d6d28:
    if (ctx->pc == 0x3D6D28u) {
        ctx->pc = 0x3D6D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6D24u;
        // 0x3d6d28: 0x24a501f0  addiu       $a1, $a1, 0x1F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6D2Cu;
        goto label_3d6d2c;
    }
    ctx->pc = 0x3D6D24u;
    SET_GPR_U32(ctx, 31, 0x3D6D2Cu);
    ctx->pc = 0x3D6D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6D24u;
    // 0x3d6d28: 0x24a501f0  addiu       $a1, $a1, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D6D24u, 0x3D6D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6D2Cu;
label_3d6d2c:
    // 0x3d6d2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d6d2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d6d30:
    // 0x3d6d30: 0xc0f73f0  jal         func_3DCFC0
label_3d6d34:
    if (ctx->pc == 0x3D6D34u) {
        ctx->pc = 0x3D6D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6D30u;
        // 0x3d6d34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6D38u;
        goto label_3d6d38;
    }
    ctx->pc = 0x3D6D30u;
    SET_GPR_U32(ctx, 31, 0x3D6D38u);
    ctx->pc = 0x3D6D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6D30u;
    // 0x3d6d34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D6D30u, 0x3D6D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6D38u;
label_3d6d38:
    // 0x3d6d38: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x3d6d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d6d3c:
    // 0x3d6d3c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d6d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3d6d40:
    // 0x3d6d40: 0x24a501f8  addiu       $a1, $a1, 0x1F8
    ctx->pc = 0x3d6d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 504));
label_3d6d44:
    // 0x3d6d44: 0xc0f7284  jal         func_3DCA10
label_3d6d48:
    if (ctx->pc == 0x3D6D48u) {
        ctx->pc = 0x3D6D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6D44u;
        // 0x3d6d48: 0xae421a70  sw          $v0, 0x1A70($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 6768), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6D4Cu;
        goto label_3d6d4c;
    }
    ctx->pc = 0x3D6D44u;
    SET_GPR_U32(ctx, 31, 0x3D6D4Cu);
    ctx->pc = 0x3D6D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6D44u;
    // 0x3d6d48: 0xae421a70  sw          $v0, 0x1A70($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 6768), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D6D44u, 0x3D6D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6D4Cu;
label_3d6d4c:
    // 0x3d6d4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d6d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d6d50:
    // 0x3d6d50: 0xc0f73f0  jal         func_3DCFC0
label_3d6d54:
    if (ctx->pc == 0x3D6D54u) {
        ctx->pc = 0x3D6D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6D50u;
        // 0x3d6d54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6D58u;
        goto label_3d6d58;
    }
    ctx->pc = 0x3D6D50u;
    SET_GPR_U32(ctx, 31, 0x3D6D58u);
    ctx->pc = 0x3D6D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6D50u;
    // 0x3d6d54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D6D50u, 0x3D6D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6D58u;
label_3d6d58:
    // 0x3d6d58: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x3d6d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d6d5c:
    // 0x3d6d5c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d6d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3d6d60:
    // 0x3d6d60: 0x24a50200  addiu       $a1, $a1, 0x200
    ctx->pc = 0x3d6d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 512));
label_3d6d64:
    // 0x3d6d64: 0xc0f7284  jal         func_3DCA10
label_3d6d68:
    if (ctx->pc == 0x3D6D68u) {
        ctx->pc = 0x3D6D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6D64u;
        // 0x3d6d68: 0xae421a7c  sw          $v0, 0x1A7C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 6780), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6D6Cu;
        goto label_3d6d6c;
    }
    ctx->pc = 0x3D6D64u;
    SET_GPR_U32(ctx, 31, 0x3D6D6Cu);
    ctx->pc = 0x3D6D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6D64u;
    // 0x3d6d68: 0xae421a7c  sw          $v0, 0x1A7C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 6780), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D6D64u, 0x3D6D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6D6Cu;
label_3d6d6c:
    // 0x3d6d6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d6d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d6d70:
    // 0x3d6d70: 0xc0f73f0  jal         func_3DCFC0
label_3d6d74:
    if (ctx->pc == 0x3D6D74u) {
        ctx->pc = 0x3D6D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6D70u;
        // 0x3d6d74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6D78u;
        goto label_3d6d78;
    }
    ctx->pc = 0x3D6D70u;
    SET_GPR_U32(ctx, 31, 0x3D6D78u);
    ctx->pc = 0x3D6D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6D70u;
    // 0x3d6d74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D6D70u, 0x3D6D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6D78u;
label_3d6d78:
    // 0x3d6d78: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_3d6d7c:
    if (ctx->pc == 0x3D6D7Cu) {
        ctx->pc = 0x3D6D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6D78u;
        // 0x3d6d7c: 0x8e421ffc  lw          $v0, 0x1FFC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6D80u;
        goto label_3d6d80;
    }
    ctx->pc = 0x3D6D78u;
    {
        const bool branch_taken_0x3d6d78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3d6d78) {
            ctx->pc = 0x3D6D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D6D78u;
            // 0x3d6d7c: 0x8e421ffc  lw          $v0, 0x1FFC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D6D8Cu;
            goto label_3d6d8c;
        }
    }
    ctx->pc = 0x3D6D80u;
label_3d6d80:
    // 0x3d6d80: 0xae402000  sw          $zero, 0x2000($s2)
    ctx->pc = 0x3d6d80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8192), GPR_U32(ctx, 0));
label_3d6d84:
    // 0x3d6d84: 0x10000005  b           . + 4 + (0x5 << 2)
label_3d6d88:
    if (ctx->pc == 0x3D6D88u) {
        ctx->pc = 0x3D6D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6D84u;
        // 0x3d6d88: 0xae401ffc  sw          $zero, 0x1FFC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8188), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6D8Cu;
        goto label_3d6d8c;
    }
    ctx->pc = 0x3D6D84u;
    {
        const bool branch_taken_0x3d6d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6D84u;
        // 0x3d6d88: 0xae401ffc  sw          $zero, 0x1FFC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8188), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6d84) {
            ctx->pc = 0x3D6D9Cu;
            goto label_3d6d9c;
        }
    }
    ctx->pc = 0x3D6D8Cu;
label_3d6d8c:
    // 0x3d6d8c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_3d6d90:
    if (ctx->pc == 0x3D6D90u) {
        ctx->pc = 0x3D6D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6D8Cu;
        // 0x3d6d90: 0xae402000  sw          $zero, 0x2000($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6D94u;
        goto label_3d6d94;
    }
    ctx->pc = 0x3D6D8Cu;
    {
        const bool branch_taken_0x3d6d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d6d8c) {
            ctx->pc = 0x3D6D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D6D8Cu;
            // 0x3d6d90: 0xae402000  sw          $zero, 0x2000($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 8192), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D6D94u;
            goto label_3d6d94;
        }
    }
    ctx->pc = 0x3D6D94u;
label_3d6d94:
    // 0x3d6d94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3d6d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3d6d98:
    // 0x3d6d98: 0xae421ffc  sw          $v0, 0x1FFC($s2)
    ctx->pc = 0x3d6d98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8188), GPR_U32(ctx, 2));
label_3d6d9c:
    // 0x3d6d9c: 0x8fa60140  lw          $a2, 0x140($sp)
    ctx->pc = 0x3d6d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3d6da0:
    // 0x3d6da0: 0x2403002b  addiu       $v1, $zero, 0x2B
    ctx->pc = 0x3d6da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_3d6da4:
    // 0x3d6da4: 0x61603  sra         $v0, $a2, 24
    ctx->pc = 0x3d6da4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 24));
label_3d6da8:
    // 0x3d6da8: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
label_3d6dac:
    if (ctx->pc == 0x3D6DACu) {
        ctx->pc = 0x3D6DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6DA8u;
        // 0x3d6dac: 0x3c026d6f  lui         $v0, 0x6D6F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28015 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6DB0u;
        goto label_3d6db0;
    }
    ctx->pc = 0x3D6DA8u;
    {
        const bool branch_taken_0x3d6da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3D6DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6DA8u;
        // 0x3d6dac: 0x3c026d6f  lui         $v0, 0x6D6F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28015 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6da8) {
            ctx->pc = 0x3D6DC4u;
            goto label_3d6dc4;
        }
    }
    ctx->pc = 0x3D6DB0u;
label_3d6db0:
    // 0x3d6db0: 0x8fa50148  lw          $a1, 0x148($sp)
    ctx->pc = 0x3d6db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d6db4:
    // 0x3d6db4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d6db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3d6db8:
    // 0x3d6db8: 0xc0f6232  jal         func_3D88C8
label_3d6dbc:
    if (ctx->pc == 0x3D6DBCu) {
        ctx->pc = 0x3D6DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6DB8u;
        // 0x3d6dbc: 0x8fa70144  lw          $a3, 0x144($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6DC0u;
        goto label_3d6dc0;
    }
    ctx->pc = 0x3D6DB8u;
    SET_GPR_U32(ctx, 31, 0x3D6DC0u);
    ctx->pc = 0x3D6DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6DB8u;
    // 0x3d6dbc: 0x8fa70144  lw          $a3, 0x144($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D88C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D88C8u, 0x3D6DB8u, 0x3D6DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6DC0u;
label_3d6dc0:
    // 0x3d6dc0: 0x3c026d6f  lui         $v0, 0x6D6F
    ctx->pc = 0x3d6dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28015 << 16));
label_3d6dc4:
    // 0x3d6dc4: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x3d6dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3d6dc8:
    // 0x3d6dc8: 0x34427665  ori         $v0, $v0, 0x7665
    ctx->pc = 0x3d6dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30309);
label_3d6dcc:
    // 0x3d6dcc: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_3d6dd0:
    if (ctx->pc == 0x3D6DD0u) {
        ctx->pc = 0x3D6DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6DCCu;
        // 0x3d6dd0: 0x3c02726f  lui         $v0, 0x726F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29295 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6DD4u;
        goto label_3d6dd4;
    }
    ctx->pc = 0x3D6DCCu;
    {
        const bool branch_taken_0x3d6dcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D6DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6DCCu;
        // 0x3d6dd0: 0x3c02726f  lui         $v0, 0x726F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29295 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6dcc) {
            ctx->pc = 0x3D6DE0u;
            goto label_3d6de0;
        }
    }
    ctx->pc = 0x3D6DD4u;
label_3d6dd4:
    // 0x3d6dd4: 0x34426f6d  ori         $v0, $v0, 0x6F6D
    ctx->pc = 0x3d6dd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28525);
label_3d6dd8:
    // 0x3d6dd8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_3d6ddc:
    if (ctx->pc == 0x3D6DDCu) {
        ctx->pc = 0x3D6DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6DD8u;
        // 0x3d6ddc: 0x8fa70140  lw          $a3, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6DE0u;
        goto label_3d6de0;
    }
    ctx->pc = 0x3D6DD8u;
    {
        const bool branch_taken_0x3d6dd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6DD8u;
        // 0x3d6ddc: 0x8fa70140  lw          $a3, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6dd8) {
            ctx->pc = 0x3D6DFCu;
            goto label_3d6dfc;
        }
    }
    ctx->pc = 0x3D6DE0u;
label_3d6de0:
    // 0x3d6de0: 0x8fa20144  lw          $v0, 0x144($sp)
    ctx->pc = 0x3d6de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_3d6de4:
    // 0x3d6de4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3d6de8:
    if (ctx->pc == 0x3D6DE8u) {
        ctx->pc = 0x3D6DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6DE4u;
        // 0x3d6de8: 0x8fa70140  lw          $a3, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6DECu;
        goto label_3d6dec;
    }
    ctx->pc = 0x3D6DE4u;
    {
        const bool branch_taken_0x3d6de4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D6DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6DE4u;
        // 0x3d6de8: 0x8fa70140  lw          $a3, 0x140($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6de4) {
            ctx->pc = 0x3D6DFCu;
            goto label_3d6dfc;
        }
    }
    ctx->pc = 0x3D6DECu;
label_3d6dec:
    // 0x3d6dec: 0x8fa50148  lw          $a1, 0x148($sp)
    ctx->pc = 0x3d6decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d6df0:
    // 0x3d6df0: 0xc0f6246  jal         func_3D8918
label_3d6df4:
    if (ctx->pc == 0x3D6DF4u) {
        ctx->pc = 0x3D6DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6DF0u;
        // 0x3d6df4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6DF8u;
        goto label_3d6df8;
    }
    ctx->pc = 0x3D6DF0u;
    SET_GPR_U32(ctx, 31, 0x3D6DF8u);
    ctx->pc = 0x3D6DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6DF0u;
    // 0x3d6df4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8918u, 0x3D6DF0u, 0x3D6DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6DF8u;
label_3d6df8:
    // 0x3d6df8: 0x8fa70140  lw          $a3, 0x140($sp)
    ctx->pc = 0x3d6df8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3d6dfc:
    // 0x3d6dfc: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x3d6dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_3d6e00:
    // 0x3d6e00: 0x71603  sra         $v0, $a3, 24
    ctx->pc = 0x3d6e00u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 7), 24));
label_3d6e04:
    // 0x3d6e04: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
label_3d6e08:
    if (ctx->pc == 0x3D6E08u) {
        ctx->pc = 0x3D6E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6E04u;
        // 0x3d6e08: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6E0Cu;
        goto label_3d6e0c;
    }
    ctx->pc = 0x3D6E04u;
    {
        const bool branch_taken_0x3d6e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3d6e04) {
            ctx->pc = 0x3D6E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D6E04u;
            // 0x3d6e08: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D6E28u;
            goto label_3d6e28;
        }
    }
    ctx->pc = 0x3D6E0Cu;
label_3d6e0c:
    // 0x3d6e0c: 0x8fa80144  lw          $t0, 0x144($sp)
    ctx->pc = 0x3d6e0cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
label_3d6e10:
    // 0x3d6e10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d6e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3d6e14:
    // 0x3d6e14: 0x8fa90148  lw          $t1, 0x148($sp)
    ctx->pc = 0x3d6e14u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
label_3d6e18:
    // 0x3d6e18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d6e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d6e1c:
    // 0x3d6e1c: 0xc0f573c  jal         func_3D5CF0
label_3d6e20:
    if (ctx->pc == 0x3D6E20u) {
        ctx->pc = 0x3D6E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6E1Cu;
        // 0x3d6e20: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6E24u;
        goto label_3d6e24;
    }
    ctx->pc = 0x3D6E1Cu;
    SET_GPR_U32(ctx, 31, 0x3D6E24u);
    ctx->pc = 0x3D6E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6E1Cu;
    // 0x3d6e20: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D6E1Cu, 0x3D6E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6E24u;
label_3d6e24:
    // 0x3d6e24: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3d6e24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3d6e28:
    // 0x3d6e28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d6e28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d6e2c:
    // 0x3d6e2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d6e2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d6e30:
    // 0x3d6e30: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d6e30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d6e34:
    // 0x3d6e34: 0xc0f7de2  jal         func_3DF788
label_3d6e38:
    if (ctx->pc == 0x3D6E38u) {
        ctx->pc = 0x3D6E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6E34u;
        // 0x3d6e38: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6E3Cu;
        goto label_3d6e3c;
    }
    ctx->pc = 0x3D6E34u;
    SET_GPR_U32(ctx, 31, 0x3D6E3Cu);
    ctx->pc = 0x3D6E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6E34u;
    // 0x3d6e38: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF788u, 0x3D6E34u, 0x3D6E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6E3Cu;
label_3d6e3c:
    // 0x3d6e3c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3d6e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3d6e40:
    // 0x3d6e40: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3d6e40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3d6e44:
    // 0x3d6e44: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3d6e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3d6e48:
    // 0x3d6e48: 0xc0f7d70  jal         func_3DF5C0
label_3d6e4c:
    if (ctx->pc == 0x3D6E4Cu) {
        ctx->pc = 0x3D6E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6E48u;
        // 0x3d6e4c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6E50u;
        goto label_3d6e50;
    }
    ctx->pc = 0x3D6E48u;
    SET_GPR_U32(ctx, 31, 0x3D6E50u);
    ctx->pc = 0x3D6E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6E48u;
    // 0x3d6e4c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF5C0u, 0x3D6E48u, 0x3D6E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6E50u;
label_3d6e50:
    // 0x3d6e50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d6e50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3d6e54:
    // 0x3d6e54: 0x603fe6c  bgezl       $s0, . + 4 + (-0x194 << 2)
label_3d6e58:
    if (ctx->pc == 0x3D6E58u) {
        ctx->pc = 0x3D6E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6E54u;
        // 0x3d6e58: 0x8e420038  lw          $v0, 0x38($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6E5Cu;
        goto label_3d6e5c;
    }
    ctx->pc = 0x3D6E54u;
    {
        const bool branch_taken_0x3d6e54 = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x3d6e54) {
            ctx->pc = 0x3D6E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D6E54u;
            // 0x3d6e58: 0x8e420038  lw          $v0, 0x38($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D6808u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d6808;
        }
    }
    ctx->pc = 0x3D6E5Cu;
label_3d6e5c:
    // 0x3d6e5c: 0xc0f646e  jal         func_3D91B8
label_3d6e60:
    if (ctx->pc == 0x3D6E60u) {
        ctx->pc = 0x3D6E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6E5Cu;
        // 0x3d6e60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6E64u;
        goto label_3d6e64;
    }
    ctx->pc = 0x3D6E5Cu;
    SET_GPR_U32(ctx, 31, 0x3D6E64u);
    ctx->pc = 0x3D6E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6E5Cu;
    // 0x3d6e60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D91B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D91B8u, 0x3D6E5Cu, 0x3D6E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6E64u;
label_3d6e64:
    // 0x3d6e64: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x3d6e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_3d6e68:
    // 0x3d6e68: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3d6e6c:
    if (ctx->pc == 0x3D6E6Cu) {
        ctx->pc = 0x3D6E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6E68u;
        // 0x3d6e6c: 0x262102b  sltu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6E70u;
        goto label_3d6e70;
    }
    ctx->pc = 0x3D6E68u;
    {
        const bool branch_taken_0x3d6e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6E68u;
        // 0x3d6e6c: 0x262102b  sltu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6e68) {
            ctx->pc = 0x3D6E88u;
            goto label_3d6e88;
        }
    }
    ctx->pc = 0x3D6E70u;
label_3d6e70:
    // 0x3d6e70: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3d6e74:
    if (ctx->pc == 0x3D6E74u) {
        ctx->pc = 0x3D6E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6E70u;
        // 0x3d6e74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6E78u;
        goto label_3d6e78;
    }
    ctx->pc = 0x3D6E70u;
    {
        const bool branch_taken_0x3d6e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D6E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6E70u;
        // 0x3d6e74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6e70) {
            ctx->pc = 0x3D6E8Cu;
            goto label_3d6e8c;
        }
    }
    ctx->pc = 0x3D6E78u;
label_3d6e78:
    // 0x3d6e78: 0xc0f54a6  jal         func_3D5298
label_3d6e7c:
    if (ctx->pc == 0x3D6E7Cu) {
        ctx->pc = 0x3D6E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6E78u;
        // 0x3d6e7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6E80u;
        goto label_3d6e80;
    }
    ctx->pc = 0x3D6E78u;
    SET_GPR_U32(ctx, 31, 0x3D6E80u);
    ctx->pc = 0x3D6E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6E78u;
    // 0x3d6e7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5298u, 0x3D6E78u, 0x3D6E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6E80u;
label_3d6e80:
    // 0x3d6e80: 0x26627530  addiu       $v0, $s3, 0x7530
    ctx->pc = 0x3d6e80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 30000));
label_3d6e84:
    // 0x3d6e84: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x3d6e84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
label_3d6e88:
    // 0x3d6e88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d6e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3d6e8c:
    // 0x3d6e8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d6e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d6e90:
    // 0x3d6e90: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x3d6e90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3d6e94:
    // 0x3d6e94: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d6e94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d6e98:
    // 0x3d6e98: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3d6e98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d6e9c:
    // 0x3d6e9c: 0xc0f573c  jal         func_3D5CF0
label_3d6ea0:
    if (ctx->pc == 0x3D6EA0u) {
        ctx->pc = 0x3D6EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6E9Cu;
        // 0x3d6ea0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6EA4u;
        goto label_3d6ea4;
    }
    ctx->pc = 0x3D6E9Cu;
    SET_GPR_U32(ctx, 31, 0x3D6EA4u);
    ctx->pc = 0x3D6EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6E9Cu;
    // 0x3d6ea0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D6E9Cu, 0x3D6EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6EA4u;
label_3d6ea4:
    // 0x3d6ea4: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x3d6ea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_3d6ea8:
    // 0x3d6ea8: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x3d6ea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_3d6eac:
    // 0x3d6eac: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x3d6eacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_3d6eb0:
    // 0x3d6eb0: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x3d6eb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_3d6eb4:
    // 0x3d6eb4: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x3d6eb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_3d6eb8:
    // 0x3d6eb8: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x3d6eb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_3d6ebc:
    // 0x3d6ebc: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x3d6ebcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_3d6ec0:
    // 0x3d6ec0: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x3d6ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
label_3d6ec4:
    // 0x3d6ec4: 0x3e00008  jr          $ra
label_3d6ec8:
    if (ctx->pc == 0x3D6EC8u) {
        ctx->pc = 0x3D6EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6EC4u;
        // 0x3d6ec8: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3D6ECCu;
        goto label_3d6ecc;
    }
    ctx->pc = 0x3D6EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D6EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6EC4u;
        // 0x3d6ec8: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D6EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D6ECCu;
label_3d6ecc:
    // 0x3d6ecc: 0x0  nop
    ctx->pc = 0x3d6eccu;
    // NOP
}
