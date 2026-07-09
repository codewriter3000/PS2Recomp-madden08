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

// Function: sub_00616750
// Address: 0x616750 - 0x6170d0
void sub_00616750_0x616750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00616750_0x616750");
#endif

    switch (ctx->pc) {
        case 0x616750u: goto label_616750;
        case 0x616754u: goto label_616754;
        case 0x616758u: goto label_616758;
        case 0x61675cu: goto label_61675c;
        case 0x616760u: goto label_616760;
        case 0x616764u: goto label_616764;
        case 0x616768u: goto label_616768;
        case 0x61676cu: goto label_61676c;
        case 0x616770u: goto label_616770;
        case 0x616774u: goto label_616774;
        case 0x616778u: goto label_616778;
        case 0x61677cu: goto label_61677c;
        case 0x616780u: goto label_616780;
        case 0x616784u: goto label_616784;
        case 0x616788u: goto label_616788;
        case 0x61678cu: goto label_61678c;
        case 0x616790u: goto label_616790;
        case 0x616794u: goto label_616794;
        case 0x616798u: goto label_616798;
        case 0x61679cu: goto label_61679c;
        case 0x6167a0u: goto label_6167a0;
        case 0x6167a4u: goto label_6167a4;
        case 0x6167a8u: goto label_6167a8;
        case 0x6167acu: goto label_6167ac;
        case 0x6167b0u: goto label_6167b0;
        case 0x6167b4u: goto label_6167b4;
        case 0x6167b8u: goto label_6167b8;
        case 0x6167bcu: goto label_6167bc;
        case 0x6167c0u: goto label_6167c0;
        case 0x6167c4u: goto label_6167c4;
        case 0x6167c8u: goto label_6167c8;
        case 0x6167ccu: goto label_6167cc;
        case 0x6167d0u: goto label_6167d0;
        case 0x6167d4u: goto label_6167d4;
        case 0x6167d8u: goto label_6167d8;
        case 0x6167dcu: goto label_6167dc;
        case 0x6167e0u: goto label_6167e0;
        case 0x6167e4u: goto label_6167e4;
        case 0x6167e8u: goto label_6167e8;
        case 0x6167ecu: goto label_6167ec;
        case 0x6167f0u: goto label_6167f0;
        case 0x6167f4u: goto label_6167f4;
        case 0x6167f8u: goto label_6167f8;
        case 0x6167fcu: goto label_6167fc;
        case 0x616800u: goto label_616800;
        case 0x616804u: goto label_616804;
        case 0x616808u: goto label_616808;
        case 0x61680cu: goto label_61680c;
        case 0x616810u: goto label_616810;
        case 0x616814u: goto label_616814;
        case 0x616818u: goto label_616818;
        case 0x61681cu: goto label_61681c;
        case 0x616820u: goto label_616820;
        case 0x616824u: goto label_616824;
        case 0x616828u: goto label_616828;
        case 0x61682cu: goto label_61682c;
        case 0x616830u: goto label_616830;
        case 0x616834u: goto label_616834;
        case 0x616838u: goto label_616838;
        case 0x61683cu: goto label_61683c;
        case 0x616840u: goto label_616840;
        case 0x616844u: goto label_616844;
        case 0x616848u: goto label_616848;
        case 0x61684cu: goto label_61684c;
        case 0x616850u: goto label_616850;
        case 0x616854u: goto label_616854;
        case 0x616858u: goto label_616858;
        case 0x61685cu: goto label_61685c;
        case 0x616860u: goto label_616860;
        case 0x616864u: goto label_616864;
        case 0x616868u: goto label_616868;
        case 0x61686cu: goto label_61686c;
        case 0x616870u: goto label_616870;
        case 0x616874u: goto label_616874;
        case 0x616878u: goto label_616878;
        case 0x61687cu: goto label_61687c;
        case 0x616880u: goto label_616880;
        case 0x616884u: goto label_616884;
        case 0x616888u: goto label_616888;
        case 0x61688cu: goto label_61688c;
        case 0x616890u: goto label_616890;
        case 0x616894u: goto label_616894;
        case 0x616898u: goto label_616898;
        case 0x61689cu: goto label_61689c;
        case 0x6168a0u: goto label_6168a0;
        case 0x6168a4u: goto label_6168a4;
        case 0x6168a8u: goto label_6168a8;
        case 0x6168acu: goto label_6168ac;
        case 0x6168b0u: goto label_6168b0;
        case 0x6168b4u: goto label_6168b4;
        case 0x6168b8u: goto label_6168b8;
        case 0x6168bcu: goto label_6168bc;
        case 0x6168c0u: goto label_6168c0;
        case 0x6168c4u: goto label_6168c4;
        case 0x6168c8u: goto label_6168c8;
        case 0x6168ccu: goto label_6168cc;
        case 0x6168d0u: goto label_6168d0;
        case 0x6168d4u: goto label_6168d4;
        case 0x6168d8u: goto label_6168d8;
        case 0x6168dcu: goto label_6168dc;
        case 0x6168e0u: goto label_6168e0;
        case 0x6168e4u: goto label_6168e4;
        case 0x6168e8u: goto label_6168e8;
        case 0x6168ecu: goto label_6168ec;
        case 0x6168f0u: goto label_6168f0;
        case 0x6168f4u: goto label_6168f4;
        case 0x6168f8u: goto label_6168f8;
        case 0x6168fcu: goto label_6168fc;
        case 0x616900u: goto label_616900;
        case 0x616904u: goto label_616904;
        case 0x616908u: goto label_616908;
        case 0x61690cu: goto label_61690c;
        case 0x616910u: goto label_616910;
        case 0x616914u: goto label_616914;
        case 0x616918u: goto label_616918;
        case 0x61691cu: goto label_61691c;
        case 0x616920u: goto label_616920;
        case 0x616924u: goto label_616924;
        case 0x616928u: goto label_616928;
        case 0x61692cu: goto label_61692c;
        case 0x616930u: goto label_616930;
        case 0x616934u: goto label_616934;
        case 0x616938u: goto label_616938;
        case 0x61693cu: goto label_61693c;
        case 0x616940u: goto label_616940;
        case 0x616944u: goto label_616944;
        case 0x616948u: goto label_616948;
        case 0x61694cu: goto label_61694c;
        case 0x616950u: goto label_616950;
        case 0x616954u: goto label_616954;
        case 0x616958u: goto label_616958;
        case 0x61695cu: goto label_61695c;
        case 0x616960u: goto label_616960;
        case 0x616964u: goto label_616964;
        case 0x616968u: goto label_616968;
        case 0x61696cu: goto label_61696c;
        case 0x616970u: goto label_616970;
        case 0x616974u: goto label_616974;
        case 0x616978u: goto label_616978;
        case 0x61697cu: goto label_61697c;
        case 0x616980u: goto label_616980;
        case 0x616984u: goto label_616984;
        case 0x616988u: goto label_616988;
        case 0x61698cu: goto label_61698c;
        case 0x616990u: goto label_616990;
        case 0x616994u: goto label_616994;
        case 0x616998u: goto label_616998;
        case 0x61699cu: goto label_61699c;
        case 0x6169a0u: goto label_6169a0;
        case 0x6169a4u: goto label_6169a4;
        case 0x6169a8u: goto label_6169a8;
        case 0x6169acu: goto label_6169ac;
        case 0x6169b0u: goto label_6169b0;
        case 0x6169b4u: goto label_6169b4;
        case 0x6169b8u: goto label_6169b8;
        case 0x6169bcu: goto label_6169bc;
        case 0x6169c0u: goto label_6169c0;
        case 0x6169c4u: goto label_6169c4;
        case 0x6169c8u: goto label_6169c8;
        case 0x6169ccu: goto label_6169cc;
        case 0x6169d0u: goto label_6169d0;
        case 0x6169d4u: goto label_6169d4;
        case 0x6169d8u: goto label_6169d8;
        case 0x6169dcu: goto label_6169dc;
        case 0x6169e0u: goto label_6169e0;
        case 0x6169e4u: goto label_6169e4;
        case 0x6169e8u: goto label_6169e8;
        case 0x6169ecu: goto label_6169ec;
        case 0x6169f0u: goto label_6169f0;
        case 0x6169f4u: goto label_6169f4;
        case 0x6169f8u: goto label_6169f8;
        case 0x6169fcu: goto label_6169fc;
        case 0x616a00u: goto label_616a00;
        case 0x616a04u: goto label_616a04;
        case 0x616a08u: goto label_616a08;
        case 0x616a0cu: goto label_616a0c;
        case 0x616a10u: goto label_616a10;
        case 0x616a14u: goto label_616a14;
        case 0x616a18u: goto label_616a18;
        case 0x616a1cu: goto label_616a1c;
        case 0x616a20u: goto label_616a20;
        case 0x616a24u: goto label_616a24;
        case 0x616a28u: goto label_616a28;
        case 0x616a2cu: goto label_616a2c;
        case 0x616a30u: goto label_616a30;
        case 0x616a34u: goto label_616a34;
        case 0x616a38u: goto label_616a38;
        case 0x616a3cu: goto label_616a3c;
        case 0x616a40u: goto label_616a40;
        case 0x616a44u: goto label_616a44;
        case 0x616a48u: goto label_616a48;
        case 0x616a4cu: goto label_616a4c;
        case 0x616a50u: goto label_616a50;
        case 0x616a54u: goto label_616a54;
        case 0x616a58u: goto label_616a58;
        case 0x616a5cu: goto label_616a5c;
        case 0x616a60u: goto label_616a60;
        case 0x616a64u: goto label_616a64;
        case 0x616a68u: goto label_616a68;
        case 0x616a6cu: goto label_616a6c;
        case 0x616a70u: goto label_616a70;
        case 0x616a74u: goto label_616a74;
        case 0x616a78u: goto label_616a78;
        case 0x616a7cu: goto label_616a7c;
        case 0x616a80u: goto label_616a80;
        case 0x616a84u: goto label_616a84;
        case 0x616a88u: goto label_616a88;
        case 0x616a8cu: goto label_616a8c;
        case 0x616a90u: goto label_616a90;
        case 0x616a94u: goto label_616a94;
        case 0x616a98u: goto label_616a98;
        case 0x616a9cu: goto label_616a9c;
        case 0x616aa0u: goto label_616aa0;
        case 0x616aa4u: goto label_616aa4;
        case 0x616aa8u: goto label_616aa8;
        case 0x616aacu: goto label_616aac;
        case 0x616ab0u: goto label_616ab0;
        case 0x616ab4u: goto label_616ab4;
        case 0x616ab8u: goto label_616ab8;
        case 0x616abcu: goto label_616abc;
        case 0x616ac0u: goto label_616ac0;
        case 0x616ac4u: goto label_616ac4;
        case 0x616ac8u: goto label_616ac8;
        case 0x616accu: goto label_616acc;
        case 0x616ad0u: goto label_616ad0;
        case 0x616ad4u: goto label_616ad4;
        case 0x616ad8u: goto label_616ad8;
        case 0x616adcu: goto label_616adc;
        case 0x616ae0u: goto label_616ae0;
        case 0x616ae4u: goto label_616ae4;
        case 0x616ae8u: goto label_616ae8;
        case 0x616aecu: goto label_616aec;
        case 0x616af0u: goto label_616af0;
        case 0x616af4u: goto label_616af4;
        case 0x616af8u: goto label_616af8;
        case 0x616afcu: goto label_616afc;
        case 0x616b00u: goto label_616b00;
        case 0x616b04u: goto label_616b04;
        case 0x616b08u: goto label_616b08;
        case 0x616b0cu: goto label_616b0c;
        case 0x616b10u: goto label_616b10;
        case 0x616b14u: goto label_616b14;
        case 0x616b18u: goto label_616b18;
        case 0x616b1cu: goto label_616b1c;
        case 0x616b20u: goto label_616b20;
        case 0x616b24u: goto label_616b24;
        case 0x616b28u: goto label_616b28;
        case 0x616b2cu: goto label_616b2c;
        case 0x616b30u: goto label_616b30;
        case 0x616b34u: goto label_616b34;
        case 0x616b38u: goto label_616b38;
        case 0x616b3cu: goto label_616b3c;
        case 0x616b40u: goto label_616b40;
        case 0x616b44u: goto label_616b44;
        case 0x616b48u: goto label_616b48;
        case 0x616b4cu: goto label_616b4c;
        case 0x616b50u: goto label_616b50;
        case 0x616b54u: goto label_616b54;
        case 0x616b58u: goto label_616b58;
        case 0x616b5cu: goto label_616b5c;
        case 0x616b60u: goto label_616b60;
        case 0x616b64u: goto label_616b64;
        case 0x616b68u: goto label_616b68;
        case 0x616b6cu: goto label_616b6c;
        case 0x616b70u: goto label_616b70;
        case 0x616b74u: goto label_616b74;
        case 0x616b78u: goto label_616b78;
        case 0x616b7cu: goto label_616b7c;
        case 0x616b80u: goto label_616b80;
        case 0x616b84u: goto label_616b84;
        case 0x616b88u: goto label_616b88;
        case 0x616b8cu: goto label_616b8c;
        case 0x616b90u: goto label_616b90;
        case 0x616b94u: goto label_616b94;
        case 0x616b98u: goto label_616b98;
        case 0x616b9cu: goto label_616b9c;
        case 0x616ba0u: goto label_616ba0;
        case 0x616ba4u: goto label_616ba4;
        case 0x616ba8u: goto label_616ba8;
        case 0x616bacu: goto label_616bac;
        case 0x616bb0u: goto label_616bb0;
        case 0x616bb4u: goto label_616bb4;
        case 0x616bb8u: goto label_616bb8;
        case 0x616bbcu: goto label_616bbc;
        case 0x616bc0u: goto label_616bc0;
        case 0x616bc4u: goto label_616bc4;
        case 0x616bc8u: goto label_616bc8;
        case 0x616bccu: goto label_616bcc;
        case 0x616bd0u: goto label_616bd0;
        case 0x616bd4u: goto label_616bd4;
        case 0x616bd8u: goto label_616bd8;
        case 0x616bdcu: goto label_616bdc;
        case 0x616be0u: goto label_616be0;
        case 0x616be4u: goto label_616be4;
        case 0x616be8u: goto label_616be8;
        case 0x616becu: goto label_616bec;
        case 0x616bf0u: goto label_616bf0;
        case 0x616bf4u: goto label_616bf4;
        case 0x616bf8u: goto label_616bf8;
        case 0x616bfcu: goto label_616bfc;
        case 0x616c00u: goto label_616c00;
        case 0x616c04u: goto label_616c04;
        case 0x616c08u: goto label_616c08;
        case 0x616c0cu: goto label_616c0c;
        case 0x616c10u: goto label_616c10;
        case 0x616c14u: goto label_616c14;
        case 0x616c18u: goto label_616c18;
        case 0x616c1cu: goto label_616c1c;
        case 0x616c20u: goto label_616c20;
        case 0x616c24u: goto label_616c24;
        case 0x616c28u: goto label_616c28;
        case 0x616c2cu: goto label_616c2c;
        case 0x616c30u: goto label_616c30;
        case 0x616c34u: goto label_616c34;
        case 0x616c38u: goto label_616c38;
        case 0x616c3cu: goto label_616c3c;
        case 0x616c40u: goto label_616c40;
        case 0x616c44u: goto label_616c44;
        case 0x616c48u: goto label_616c48;
        case 0x616c4cu: goto label_616c4c;
        case 0x616c50u: goto label_616c50;
        case 0x616c54u: goto label_616c54;
        case 0x616c58u: goto label_616c58;
        case 0x616c5cu: goto label_616c5c;
        case 0x616c60u: goto label_616c60;
        case 0x616c64u: goto label_616c64;
        case 0x616c68u: goto label_616c68;
        case 0x616c6cu: goto label_616c6c;
        case 0x616c70u: goto label_616c70;
        case 0x616c74u: goto label_616c74;
        case 0x616c78u: goto label_616c78;
        case 0x616c7cu: goto label_616c7c;
        case 0x616c80u: goto label_616c80;
        case 0x616c84u: goto label_616c84;
        case 0x616c88u: goto label_616c88;
        case 0x616c8cu: goto label_616c8c;
        case 0x616c90u: goto label_616c90;
        case 0x616c94u: goto label_616c94;
        case 0x616c98u: goto label_616c98;
        case 0x616c9cu: goto label_616c9c;
        case 0x616ca0u: goto label_616ca0;
        case 0x616ca4u: goto label_616ca4;
        case 0x616ca8u: goto label_616ca8;
        case 0x616cacu: goto label_616cac;
        case 0x616cb0u: goto label_616cb0;
        case 0x616cb4u: goto label_616cb4;
        case 0x616cb8u: goto label_616cb8;
        case 0x616cbcu: goto label_616cbc;
        case 0x616cc0u: goto label_616cc0;
        case 0x616cc4u: goto label_616cc4;
        case 0x616cc8u: goto label_616cc8;
        case 0x616cccu: goto label_616ccc;
        case 0x616cd0u: goto label_616cd0;
        case 0x616cd4u: goto label_616cd4;
        case 0x616cd8u: goto label_616cd8;
        case 0x616cdcu: goto label_616cdc;
        case 0x616ce0u: goto label_616ce0;
        case 0x616ce4u: goto label_616ce4;
        case 0x616ce8u: goto label_616ce8;
        case 0x616cecu: goto label_616cec;
        case 0x616cf0u: goto label_616cf0;
        case 0x616cf4u: goto label_616cf4;
        case 0x616cf8u: goto label_616cf8;
        case 0x616cfcu: goto label_616cfc;
        case 0x616d00u: goto label_616d00;
        case 0x616d04u: goto label_616d04;
        case 0x616d08u: goto label_616d08;
        case 0x616d0cu: goto label_616d0c;
        case 0x616d10u: goto label_616d10;
        case 0x616d14u: goto label_616d14;
        case 0x616d18u: goto label_616d18;
        case 0x616d1cu: goto label_616d1c;
        case 0x616d20u: goto label_616d20;
        case 0x616d24u: goto label_616d24;
        case 0x616d28u: goto label_616d28;
        case 0x616d2cu: goto label_616d2c;
        case 0x616d30u: goto label_616d30;
        case 0x616d34u: goto label_616d34;
        case 0x616d38u: goto label_616d38;
        case 0x616d3cu: goto label_616d3c;
        case 0x616d40u: goto label_616d40;
        case 0x616d44u: goto label_616d44;
        case 0x616d48u: goto label_616d48;
        case 0x616d4cu: goto label_616d4c;
        case 0x616d50u: goto label_616d50;
        case 0x616d54u: goto label_616d54;
        case 0x616d58u: goto label_616d58;
        case 0x616d5cu: goto label_616d5c;
        case 0x616d60u: goto label_616d60;
        case 0x616d64u: goto label_616d64;
        case 0x616d68u: goto label_616d68;
        case 0x616d6cu: goto label_616d6c;
        case 0x616d70u: goto label_616d70;
        case 0x616d74u: goto label_616d74;
        case 0x616d78u: goto label_616d78;
        case 0x616d7cu: goto label_616d7c;
        case 0x616d80u: goto label_616d80;
        case 0x616d84u: goto label_616d84;
        case 0x616d88u: goto label_616d88;
        case 0x616d8cu: goto label_616d8c;
        case 0x616d90u: goto label_616d90;
        case 0x616d94u: goto label_616d94;
        case 0x616d98u: goto label_616d98;
        case 0x616d9cu: goto label_616d9c;
        case 0x616da0u: goto label_616da0;
        case 0x616da4u: goto label_616da4;
        case 0x616da8u: goto label_616da8;
        case 0x616dacu: goto label_616dac;
        case 0x616db0u: goto label_616db0;
        case 0x616db4u: goto label_616db4;
        case 0x616db8u: goto label_616db8;
        case 0x616dbcu: goto label_616dbc;
        case 0x616dc0u: goto label_616dc0;
        case 0x616dc4u: goto label_616dc4;
        case 0x616dc8u: goto label_616dc8;
        case 0x616dccu: goto label_616dcc;
        case 0x616dd0u: goto label_616dd0;
        case 0x616dd4u: goto label_616dd4;
        case 0x616dd8u: goto label_616dd8;
        case 0x616ddcu: goto label_616ddc;
        case 0x616de0u: goto label_616de0;
        case 0x616de4u: goto label_616de4;
        case 0x616de8u: goto label_616de8;
        case 0x616decu: goto label_616dec;
        case 0x616df0u: goto label_616df0;
        case 0x616df4u: goto label_616df4;
        case 0x616df8u: goto label_616df8;
        case 0x616dfcu: goto label_616dfc;
        case 0x616e00u: goto label_616e00;
        case 0x616e04u: goto label_616e04;
        case 0x616e08u: goto label_616e08;
        case 0x616e0cu: goto label_616e0c;
        case 0x616e10u: goto label_616e10;
        case 0x616e14u: goto label_616e14;
        case 0x616e18u: goto label_616e18;
        case 0x616e1cu: goto label_616e1c;
        case 0x616e20u: goto label_616e20;
        case 0x616e24u: goto label_616e24;
        case 0x616e28u: goto label_616e28;
        case 0x616e2cu: goto label_616e2c;
        case 0x616e30u: goto label_616e30;
        case 0x616e34u: goto label_616e34;
        case 0x616e38u: goto label_616e38;
        case 0x616e3cu: goto label_616e3c;
        case 0x616e40u: goto label_616e40;
        case 0x616e44u: goto label_616e44;
        case 0x616e48u: goto label_616e48;
        case 0x616e4cu: goto label_616e4c;
        case 0x616e50u: goto label_616e50;
        case 0x616e54u: goto label_616e54;
        case 0x616e58u: goto label_616e58;
        case 0x616e5cu: goto label_616e5c;
        case 0x616e60u: goto label_616e60;
        case 0x616e64u: goto label_616e64;
        case 0x616e68u: goto label_616e68;
        case 0x616e6cu: goto label_616e6c;
        case 0x616e70u: goto label_616e70;
        case 0x616e74u: goto label_616e74;
        case 0x616e78u: goto label_616e78;
        case 0x616e7cu: goto label_616e7c;
        case 0x616e80u: goto label_616e80;
        case 0x616e84u: goto label_616e84;
        case 0x616e88u: goto label_616e88;
        case 0x616e8cu: goto label_616e8c;
        case 0x616e90u: goto label_616e90;
        case 0x616e94u: goto label_616e94;
        case 0x616e98u: goto label_616e98;
        case 0x616e9cu: goto label_616e9c;
        case 0x616ea0u: goto label_616ea0;
        case 0x616ea4u: goto label_616ea4;
        case 0x616ea8u: goto label_616ea8;
        case 0x616eacu: goto label_616eac;
        case 0x616eb0u: goto label_616eb0;
        case 0x616eb4u: goto label_616eb4;
        case 0x616eb8u: goto label_616eb8;
        case 0x616ebcu: goto label_616ebc;
        case 0x616ec0u: goto label_616ec0;
        case 0x616ec4u: goto label_616ec4;
        case 0x616ec8u: goto label_616ec8;
        case 0x616eccu: goto label_616ecc;
        case 0x616ed0u: goto label_616ed0;
        case 0x616ed4u: goto label_616ed4;
        case 0x616ed8u: goto label_616ed8;
        case 0x616edcu: goto label_616edc;
        case 0x616ee0u: goto label_616ee0;
        case 0x616ee4u: goto label_616ee4;
        case 0x616ee8u: goto label_616ee8;
        case 0x616eecu: goto label_616eec;
        case 0x616ef0u: goto label_616ef0;
        case 0x616ef4u: goto label_616ef4;
        case 0x616ef8u: goto label_616ef8;
        case 0x616efcu: goto label_616efc;
        case 0x616f00u: goto label_616f00;
        case 0x616f04u: goto label_616f04;
        case 0x616f08u: goto label_616f08;
        case 0x616f0cu: goto label_616f0c;
        case 0x616f10u: goto label_616f10;
        case 0x616f14u: goto label_616f14;
        case 0x616f18u: goto label_616f18;
        case 0x616f1cu: goto label_616f1c;
        case 0x616f20u: goto label_616f20;
        case 0x616f24u: goto label_616f24;
        case 0x616f28u: goto label_616f28;
        case 0x616f2cu: goto label_616f2c;
        case 0x616f30u: goto label_616f30;
        case 0x616f34u: goto label_616f34;
        case 0x616f38u: goto label_616f38;
        case 0x616f3cu: goto label_616f3c;
        case 0x616f40u: goto label_616f40;
        case 0x616f44u: goto label_616f44;
        case 0x616f48u: goto label_616f48;
        case 0x616f4cu: goto label_616f4c;
        case 0x616f50u: goto label_616f50;
        case 0x616f54u: goto label_616f54;
        case 0x616f58u: goto label_616f58;
        case 0x616f5cu: goto label_616f5c;
        case 0x616f60u: goto label_616f60;
        case 0x616f64u: goto label_616f64;
        case 0x616f68u: goto label_616f68;
        case 0x616f6cu: goto label_616f6c;
        case 0x616f70u: goto label_616f70;
        case 0x616f74u: goto label_616f74;
        case 0x616f78u: goto label_616f78;
        case 0x616f7cu: goto label_616f7c;
        case 0x616f80u: goto label_616f80;
        case 0x616f84u: goto label_616f84;
        case 0x616f88u: goto label_616f88;
        case 0x616f8cu: goto label_616f8c;
        case 0x616f90u: goto label_616f90;
        case 0x616f94u: goto label_616f94;
        case 0x616f98u: goto label_616f98;
        case 0x616f9cu: goto label_616f9c;
        case 0x616fa0u: goto label_616fa0;
        case 0x616fa4u: goto label_616fa4;
        case 0x616fa8u: goto label_616fa8;
        case 0x616facu: goto label_616fac;
        case 0x616fb0u: goto label_616fb0;
        case 0x616fb4u: goto label_616fb4;
        case 0x616fb8u: goto label_616fb8;
        case 0x616fbcu: goto label_616fbc;
        case 0x616fc0u: goto label_616fc0;
        case 0x616fc4u: goto label_616fc4;
        case 0x616fc8u: goto label_616fc8;
        case 0x616fccu: goto label_616fcc;
        case 0x616fd0u: goto label_616fd0;
        case 0x616fd4u: goto label_616fd4;
        case 0x616fd8u: goto label_616fd8;
        case 0x616fdcu: goto label_616fdc;
        case 0x616fe0u: goto label_616fe0;
        case 0x616fe4u: goto label_616fe4;
        case 0x616fe8u: goto label_616fe8;
        case 0x616fecu: goto label_616fec;
        case 0x616ff0u: goto label_616ff0;
        case 0x616ff4u: goto label_616ff4;
        case 0x616ff8u: goto label_616ff8;
        case 0x616ffcu: goto label_616ffc;
        case 0x617000u: goto label_617000;
        case 0x617004u: goto label_617004;
        case 0x617008u: goto label_617008;
        case 0x61700cu: goto label_61700c;
        case 0x617010u: goto label_617010;
        case 0x617014u: goto label_617014;
        case 0x617018u: goto label_617018;
        case 0x61701cu: goto label_61701c;
        case 0x617020u: goto label_617020;
        case 0x617024u: goto label_617024;
        case 0x617028u: goto label_617028;
        case 0x61702cu: goto label_61702c;
        case 0x617030u: goto label_617030;
        case 0x617034u: goto label_617034;
        case 0x617038u: goto label_617038;
        case 0x61703cu: goto label_61703c;
        case 0x617040u: goto label_617040;
        case 0x617044u: goto label_617044;
        case 0x617048u: goto label_617048;
        case 0x61704cu: goto label_61704c;
        case 0x617050u: goto label_617050;
        case 0x617054u: goto label_617054;
        case 0x617058u: goto label_617058;
        case 0x61705cu: goto label_61705c;
        case 0x617060u: goto label_617060;
        case 0x617064u: goto label_617064;
        case 0x617068u: goto label_617068;
        case 0x61706cu: goto label_61706c;
        case 0x617070u: goto label_617070;
        case 0x617074u: goto label_617074;
        case 0x617078u: goto label_617078;
        case 0x61707cu: goto label_61707c;
        case 0x617080u: goto label_617080;
        case 0x617084u: goto label_617084;
        case 0x617088u: goto label_617088;
        case 0x61708cu: goto label_61708c;
        case 0x617090u: goto label_617090;
        case 0x617094u: goto label_617094;
        case 0x617098u: goto label_617098;
        case 0x61709cu: goto label_61709c;
        case 0x6170a0u: goto label_6170a0;
        case 0x6170a4u: goto label_6170a4;
        case 0x6170a8u: goto label_6170a8;
        case 0x6170acu: goto label_6170ac;
        case 0x6170b0u: goto label_6170b0;
        case 0x6170b4u: goto label_6170b4;
        case 0x6170b8u: goto label_6170b8;
        case 0x6170bcu: goto label_6170bc;
        case 0x6170c0u: goto label_6170c0;
        case 0x6170c4u: goto label_6170c4;
        case 0x6170c8u: goto label_6170c8;
        case 0x6170ccu: goto label_6170cc;
        default: break;
    }

    ctx->pc = 0x616750u;

label_616750:
    // 0x616750: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x616750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_616754:
    // 0x616754: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x616754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
label_616758:
    // 0x616758: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x616758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_61675c:
    // 0x61675c: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x61675cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
label_616760:
    // 0x616760: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x616760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_616764:
    // 0x616764: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x616764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_616768:
    // 0x616768: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x616768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_61676c:
    // 0x61676c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x61676cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_616770:
    // 0x616770: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x616770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_616774:
    // 0x616774: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x616774u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_616778:
    // 0x616778: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x616778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_61677c:
    // 0x61677c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x61677cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_616780:
    // 0x616780: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x616780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_616784:
    // 0x616784: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x616784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_616788:
    // 0x616788: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x616788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_61678c:
    // 0x61678c: 0x104300c6  beq         $v0, $v1, . + 4 + (0xC6 << 2)
label_616790:
    if (ctx->pc == 0x616790u) {
        ctx->pc = 0x616790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61678Cu;
        // 0x616790: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616794u;
        goto label_616794;
    }
    ctx->pc = 0x61678Cu;
    {
        const bool branch_taken_0x61678c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x616790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61678Cu;
        // 0x616790: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61678c) {
            ctx->pc = 0x616AA8u;
            goto label_616aa8;
        }
    }
    ctx->pc = 0x616794u;
label_616794:
    // 0x616794: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x616794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_616798:
    // 0x616798: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x616798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_61679c:
    // 0x61679c: 0x24428dd8  addiu       $v0, $v0, -0x7228
    ctx->pc = 0x61679cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938072));
label_6167a0:
    // 0x6167a0: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x6167a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6167a4:
    // 0x6167a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6167a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6167a8:
    // 0x6167a8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x6167a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
label_6167ac:
    // 0x6167ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6167acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6167b0:
    // 0x6167b0: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x6167b0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6167b4:
    // 0x6167b4: 0x2402012c  addiu       $v0, $zero, 0x12C
    ctx->pc = 0x6167b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
label_6167b8:
    // 0x6167b8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x6167b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_6167bc:
    // 0x6167bc: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x6167bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_6167c0:
    // 0x6167c0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x6167c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_6167c4:
    // 0x6167c4: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x6167c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
label_6167c8:
    // 0x6167c8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6167c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_6167cc:
    // 0x6167cc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6167ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_6167d0:
    // 0x6167d0: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x6167d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_6167d4:
    // 0x6167d4: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x6167d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
label_6167d8:
    // 0x6167d8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x6167d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_6167dc:
    // 0x6167dc: 0x11200005  beqz        $t1, . + 4 + (0x5 << 2)
label_6167e0:
    if (ctx->pc == 0x6167E0u) {
        ctx->pc = 0x6167E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6167DCu;
        // 0x6167e0: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6167E4u;
        goto label_6167e4;
    }
    ctx->pc = 0x6167DCu;
    {
        const bool branch_taken_0x6167dc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x6167E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6167DCu;
        // 0x6167e0: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6167dc) {
            ctx->pc = 0x6167F4u;
            goto label_6167f4;
        }
    }
    ctx->pc = 0x6167E4u;
label_6167e4:
    // 0x6167e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6167e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6167e8:
    // 0x6167e8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6167e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6167ec:
    // 0x6167ec: 0x120f809  jalr        $t1
label_6167f0:
    if (ctx->pc == 0x6167F0u) {
        ctx->pc = 0x6167F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6167ECu;
        // 0x6167f0: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6167F4u;
        goto label_6167f4;
    }
    ctx->pc = 0x6167ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x6167F4u);
        ctx->pc = 0x6167F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6167ECu;
        // 0x6167f0: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6167ECu, 0x6167F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6167F4u;
label_6167f4:
    // 0x6167f4: 0xc16dc1e  jal         func_5B7078
label_6167f8:
    if (ctx->pc == 0x6167F8u) {
        ctx->pc = 0x6167FCu;
        goto label_6167fc;
    }
    ctx->pc = 0x6167F4u;
    SET_GPR_U32(ctx, 31, 0x6167FCu);
    ctx->pc = 0x5B7078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7078u, 0x6167F4u, 0x6167FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6167FCu;
label_6167fc:
    // 0x6167fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6167fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_616800:
    // 0x616800: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x616800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_616804:
    // 0x616804: 0xc1d07e8  jal         func_741FA0
label_616808:
    if (ctx->pc == 0x616808u) {
        ctx->pc = 0x616808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616804u;
        // 0x616808: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61680Cu;
        goto label_61680c;
    }
    ctx->pc = 0x616804u;
    SET_GPR_U32(ctx, 31, 0x61680Cu);
    ctx->pc = 0x616808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616804u;
    // 0x616808: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x616804u, 0x61680Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61680Cu;
label_61680c:
    // 0x61680c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_616810:
    if (ctx->pc == 0x616810u) {
        ctx->pc = 0x616810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61680Cu;
        // 0x616810: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616814u;
        goto label_616814;
    }
    ctx->pc = 0x61680Cu;
    {
        const bool branch_taken_0x61680c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x616810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61680Cu;
        // 0x616810: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61680c) {
            ctx->pc = 0x616828u;
            goto label_616828;
        }
    }
    ctx->pc = 0x616814u;
label_616814:
    // 0x616814: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616814u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_616818:
    // 0x616818: 0x0  nop
    ctx->pc = 0x616818u;
    // NOP
label_61681c:
    // 0x61681c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61681cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_616820:
    // 0x616820: 0x10000007  b           . + 4 + (0x7 << 2)
label_616824:
    if (ctx->pc == 0x616824u) {
        ctx->pc = 0x616828u;
        goto label_616828;
    }
    ctx->pc = 0x616820u;
    {
        const bool branch_taken_0x616820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x616820) {
            ctx->pc = 0x616840u;
            goto label_616840;
        }
    }
    ctx->pc = 0x616828u;
label_616828:
    // 0x616828: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x616828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_61682c:
    // 0x61682c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x61682cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_616830:
    // 0x616830: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616830u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_616834:
    // 0x616834: 0x0  nop
    ctx->pc = 0x616834u;
    // NOP
label_616838:
    // 0x616838: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616838u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_61683c:
    // 0x61683c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x61683cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_616840:
    // 0x616840: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x616840u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
label_616844:
    // 0x616844: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x616844u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_616848:
    // 0x616848: 0x2341821  addu        $v1, $s1, $s4
    ctx->pc = 0x616848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
label_61684c:
    // 0x61684c: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x61684cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
label_616850:
    // 0x616850: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x616850u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_616854:
    // 0x616854: 0x10400094  beqz        $v0, . + 4 + (0x94 << 2)
label_616858:
    if (ctx->pc == 0x616858u) {
        ctx->pc = 0x616858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616854u;
        // 0x616858: 0x8fa5000c  lw          $a1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61685Cu;
        goto label_61685c;
    }
    ctx->pc = 0x616854u;
    {
        const bool branch_taken_0x616854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616854u;
        // 0x616858: 0x8fa5000c  lw          $a1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616854) {
            ctx->pc = 0x616AA8u;
            goto label_616aa8;
        }
    }
    ctx->pc = 0x61685Cu;
label_61685c:
    // 0x61685c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61685cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_616860:
    // 0x616860: 0xc1d0816  jal         func_742058
label_616864:
    if (ctx->pc == 0x616864u) {
        ctx->pc = 0x616864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616860u;
        // 0x616864: 0x8fa60008  lw          $a2, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616868u;
        goto label_616868;
    }
    ctx->pc = 0x616860u;
    SET_GPR_U32(ctx, 31, 0x616868u);
    ctx->pc = 0x616864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616860u;
    // 0x616864: 0x8fa60008  lw          $a2, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x616860u, 0x616868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616868u;
label_616868:
    // 0x616868: 0x86030ba0  lh          $v1, 0xBA0($s0)
    ctx->pc = 0x616868u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
label_61686c:
    // 0x61686c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x61686cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_616870:
    // 0x616870: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
label_616874:
    if (ctx->pc == 0x616874u) {
        ctx->pc = 0x616874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616870u;
        // 0x616874: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616878u;
        goto label_616878;
    }
    ctx->pc = 0x616870u;
    {
        const bool branch_taken_0x616870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x616874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616870u;
        // 0x616874: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616870) {
            ctx->pc = 0x616924u;
            goto label_616924;
        }
    }
    ctx->pc = 0x616878u;
label_616878:
    // 0x616878: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x616878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_61687c:
    // 0x61687c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61687cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_616880:
    // 0x616880: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x616880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_616884:
    // 0x616884: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x616884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_616888:
    // 0x616888: 0xa612046a  sh          $s2, 0x46A($s0)
    ctx->pc = 0x616888u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1130), (uint16_t)GPR_U32(ctx, 18));
label_61688c:
    // 0x61688c: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x61688cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_616890:
    // 0x616890: 0xc1d07e8  jal         func_741FA0
label_616894:
    if (ctx->pc == 0x616894u) {
        ctx->pc = 0x616894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616890u;
        // 0x616894: 0xae03045c  sw          $v1, 0x45C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1116), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616898u;
        goto label_616898;
    }
    ctx->pc = 0x616890u;
    SET_GPR_U32(ctx, 31, 0x616898u);
    ctx->pc = 0x616894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616890u;
    // 0x616894: 0xae03045c  sw          $v1, 0x45C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1116), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x616890u, 0x616898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616898u;
label_616898:
    // 0x616898: 0x86060ba0  lh          $a2, 0xBA0($s0)
    ctx->pc = 0x616898u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
label_61689c:
    // 0x61689c: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x61689cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_6168a0:
    // 0x6168a0: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x6168a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_6168a4:
    // 0x6168a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6168a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6168a8:
    // 0x6168a8: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x6168a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_6168ac:
    // 0x6168ac: 0xa6020468  sh          $v0, 0x468($s0)
    ctx->pc = 0x6168acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1128), (uint16_t)GPR_U32(ctx, 2));
label_6168b0:
    // 0x6168b0: 0xa3001b  divu        $zero, $a1, $v1
    ctx->pc = 0x6168b0u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
label_6168b4:
    // 0x6168b4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_6168b8:
    if (ctx->pc == 0x6168B8u) {
        ctx->pc = 0x6168B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6168B4u;
        // 0x6168b8: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6168BCu;
        goto label_6168bc;
    }
    ctx->pc = 0x6168B4u;
    {
        const bool branch_taken_0x6168b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6168b4) {
            ctx->pc = 0x6168B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6168B4u;
            // 0x6168b8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6168BCu;
            goto label_6168bc;
        }
    }
    ctx->pc = 0x6168BCu;
label_6168bc:
    // 0x6168bc: 0x2812  mflo        $a1
    ctx->pc = 0x6168bcu;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_6168c0:
    // 0x6168c0: 0xc1d07e8  jal         func_741FA0
label_6168c4:
    if (ctx->pc == 0x6168C4u) {
        ctx->pc = 0x6168C8u;
        goto label_6168c8;
    }
    ctx->pc = 0x6168C0u;
    SET_GPR_U32(ctx, 31, 0x6168C8u);
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x6168C0u, 0x6168C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6168C8u;
label_6168c8:
    // 0x6168c8: 0x96030468  lhu         $v1, 0x468($s0)
    ctx->pc = 0x6168c8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1128)));
label_6168cc:
    // 0x6168cc: 0x97a60004  lhu         $a2, 0x4($sp)
    ctx->pc = 0x6168ccu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_6168d0:
    // 0x6168d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6168d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6168d4:
    // 0x6168d4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x6168d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_6168d8:
    // 0x6168d8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x6168d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_6168dc:
    // 0x6168dc: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x6168dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_6168e0:
    // 0x6168e0: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x6168e0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
label_6168e4:
    // 0x6168e4: 0xa4202a  slt         $a0, $a1, $a0
    ctx->pc = 0x6168e4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_6168e8:
    // 0x6168e8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_6168ec:
    if (ctx->pc == 0x6168ECu) {
        ctx->pc = 0x6168ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6168E8u;
        // 0x6168ec: 0xa6030468  sh          $v1, 0x468($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 1128), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6168F0u;
        goto label_6168f0;
    }
    ctx->pc = 0x6168E8u;
    {
        const bool branch_taken_0x6168e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6168ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6168E8u;
        // 0x6168ec: 0xa6030468  sh          $v1, 0x468($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 1128), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6168e8) {
            ctx->pc = 0x6168F8u;
            goto label_6168f8;
        }
    }
    ctx->pc = 0x6168F0u;
label_6168f0:
    // 0x6168f0: 0x10000004  b           . + 4 + (0x4 << 2)
label_6168f4:
    if (ctx->pc == 0x6168F4u) {
        ctx->pc = 0x6168F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6168F0u;
        // 0x6168f4: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6168F8u;
        goto label_6168f8;
    }
    ctx->pc = 0x6168F0u;
    {
        const bool branch_taken_0x6168f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6168F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6168F0u;
        // 0x6168f4: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6168f0) {
            ctx->pc = 0x616904u;
            goto label_616904;
        }
    }
    ctx->pc = 0x6168F8u;
label_6168f8:
    // 0x6168f8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6168f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6168fc:
    // 0x6168fc: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x6168fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_616900:
    // 0x616900: 0x62280b  movn        $a1, $v1, $v0
    ctx->pc = 0x616900u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_616904:
    // 0x616904: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x616904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_616908:
    // 0x616908: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x616908u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_61690c:
    // 0x61690c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61690cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_616910:
    // 0x616910: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x616910u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_616914:
    // 0x616914: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x616914u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
label_616918:
    // 0x616918: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x616918u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_61691c:
    // 0x61691c: 0x10000058  b           . + 4 + (0x58 << 2)
label_616920:
    if (ctx->pc == 0x616920u) {
        ctx->pc = 0x616920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61691Cu;
        // 0x616920: 0x3c030002  lui         $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616924u;
        goto label_616924;
    }
    ctx->pc = 0x61691Cu;
    {
        const bool branch_taken_0x61691c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61691Cu;
        // 0x616920: 0x3c030002  lui         $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61691c) {
            ctx->pc = 0x616A80u;
            goto label_616a80;
        }
    }
    ctx->pc = 0x616924u;
label_616924:
    // 0x616924: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x616924u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
label_616928:
    // 0x616928: 0x14600060  bnez        $v1, . + 4 + (0x60 << 2)
label_61692c:
    if (ctx->pc == 0x61692Cu) {
        ctx->pc = 0x61692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616928u;
        // 0x61692c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616930u;
        goto label_616930;
    }
    ctx->pc = 0x616928u;
    {
        const bool branch_taken_0x616928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x61692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616928u;
        // 0x61692c: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616928) {
            ctx->pc = 0x616AACu;
            goto label_616aac;
        }
    }
    ctx->pc = 0x616930u;
label_616930:
    // 0x616930: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x616930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_616934:
    // 0x616934: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_616938:
    if (ctx->pc == 0x616938u) {
        ctx->pc = 0x616938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616934u;
        // 0x616938: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x61693Cu;
        goto label_61693c;
    }
    ctx->pc = 0x616934u;
    {
        const bool branch_taken_0x616934 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x616938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616934u;
        // 0x616938: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x616934) {
            ctx->pc = 0x616950u;
            goto label_616950;
        }
    }
    ctx->pc = 0x61693Cu;
label_61693c:
    // 0x61693c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61693cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_616940:
    // 0x616940: 0x0  nop
    ctx->pc = 0x616940u;
    // NOP
label_616944:
    // 0x616944: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616944u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_616948:
    // 0x616948: 0x10000009  b           . + 4 + (0x9 << 2)
label_61694c:
    if (ctx->pc == 0x61694Cu) {
        ctx->pc = 0x61694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616948u;
        // 0x61694c: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x616950u;
        goto label_616950;
    }
    ctx->pc = 0x616948u;
    {
        const bool branch_taken_0x616948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61694Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616948u;
        // 0x61694c: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x616948) {
            ctx->pc = 0x616970u;
            goto label_616970;
        }
    }
    ctx->pc = 0x616950u;
label_616950:
    // 0x616950: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x616950u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_616954:
    // 0x616954: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x616954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_616958:
    // 0x616958: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x616958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_61695c:
    // 0x61695c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61695cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_616960:
    // 0x616960: 0x0  nop
    ctx->pc = 0x616960u;
    // NOP
label_616964:
    // 0x616964: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x616964u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_616968:
    // 0x616968: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x616968u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_61696c:
    // 0x61696c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x61696cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_616970:
    // 0x616970: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x616970u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
label_616974:
    // 0x616974: 0x44052000  mfc1        $a1, $f4
    ctx->pc = 0x616974u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_616978:
    // 0x616978: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x616978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_61697c:
    // 0x61697c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
label_616980:
    if (ctx->pc == 0x616980u) {
        ctx->pc = 0x616980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61697Cu;
        // 0x616980: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616984u;
        goto label_616984;
    }
    ctx->pc = 0x61697Cu;
    {
        const bool branch_taken_0x61697c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x616980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61697Cu;
        // 0x616980: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61697c) {
            ctx->pc = 0x616998u;
            goto label_616998;
        }
    }
    ctx->pc = 0x616984u;
label_616984:
    // 0x616984: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x616984u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_616988:
    // 0x616988: 0x0  nop
    ctx->pc = 0x616988u;
    // NOP
label_61698c:
    // 0x61698c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61698cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_616990:
    // 0x616990: 0x10000008  b           . + 4 + (0x8 << 2)
label_616994:
    if (ctx->pc == 0x616994u) {
        ctx->pc = 0x616994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616990u;
        // 0x616994: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x616998u;
        goto label_616998;
    }
    ctx->pc = 0x616990u;
    {
        const bool branch_taken_0x616990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616990u;
        // 0x616994: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x616990) {
            ctx->pc = 0x6169B4u;
            goto label_6169b4;
        }
    }
    ctx->pc = 0x616998u;
label_616998:
    // 0x616998: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x616998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_61699c:
    // 0x61699c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x61699cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_6169a0:
    // 0x6169a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6169a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6169a4:
    // 0x6169a4: 0x0  nop
    ctx->pc = 0x6169a4u;
    // NOP
label_6169a8:
    // 0x6169a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6169a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_6169ac:
    // 0x6169ac: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x6169acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_6169b0:
    // 0x6169b0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6169b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_6169b4:
    // 0x6169b4: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6169b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
label_6169b8:
    // 0x6169b8: 0x44062000  mfc1        $a2, $f4
    ctx->pc = 0x6169b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
label_6169bc:
    // 0x6169bc: 0xc1d0816  jal         func_742058
label_6169c0:
    if (ctx->pc == 0x6169C0u) {
        ctx->pc = 0x6169C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6169BCu;
        // 0x6169c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6169C4u;
        goto label_6169c4;
    }
    ctx->pc = 0x6169BCu;
    SET_GPR_U32(ctx, 31, 0x6169C4u);
    ctx->pc = 0x6169C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6169BCu;
    // 0x6169c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x6169BCu, 0x6169C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6169C4u;
label_6169c4:
    // 0x6169c4: 0x86030ba0  lh          $v1, 0xBA0($s0)
    ctx->pc = 0x6169c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
label_6169c8:
    // 0x6169c8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6169c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_6169cc:
    // 0x6169cc: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
label_6169d0:
    if (ctx->pc == 0x6169D0u) {
        ctx->pc = 0x6169D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6169CCu;
        // 0x6169d0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6169D4u;
        goto label_6169d4;
    }
    ctx->pc = 0x6169CCu;
    {
        const bool branch_taken_0x6169cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6169D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6169CCu;
        // 0x6169d0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6169cc) {
            ctx->pc = 0x616AACu;
            goto label_616aac;
        }
    }
    ctx->pc = 0x6169D4u;
label_6169d4:
    // 0x6169d4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6169d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6169d8:
    // 0x6169d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6169d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6169dc:
    // 0x6169dc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x6169dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_6169e0:
    // 0x6169e0: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x6169e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_6169e4:
    // 0x6169e4: 0xa612046a  sh          $s2, 0x46A($s0)
    ctx->pc = 0x6169e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1130), (uint16_t)GPR_U32(ctx, 18));
label_6169e8:
    // 0x6169e8: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x6169e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_6169ec:
    // 0x6169ec: 0xc1d07e8  jal         func_741FA0
label_6169f0:
    if (ctx->pc == 0x6169F0u) {
        ctx->pc = 0x6169F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6169ECu;
        // 0x6169f0: 0xae03045c  sw          $v1, 0x45C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1116), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6169F4u;
        goto label_6169f4;
    }
    ctx->pc = 0x6169ECu;
    SET_GPR_U32(ctx, 31, 0x6169F4u);
    ctx->pc = 0x6169F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6169ECu;
    // 0x6169f0: 0xae03045c  sw          $v1, 0x45C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1116), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x6169ECu, 0x6169F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6169F4u;
label_6169f4:
    // 0x6169f4: 0x86060ba0  lh          $a2, 0xBA0($s0)
    ctx->pc = 0x6169f4u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
label_6169f8:
    // 0x6169f8: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x6169f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_6169fc:
    // 0x6169fc: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x6169fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_616a00:
    // 0x616a00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x616a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_616a04:
    // 0x616a04: 0xa62823  subu        $a1, $a1, $a2
    ctx->pc = 0x616a04u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_616a08:
    // 0x616a08: 0xa6020468  sh          $v0, 0x468($s0)
    ctx->pc = 0x616a08u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1128), (uint16_t)GPR_U32(ctx, 2));
label_616a0c:
    // 0x616a0c: 0xa3001b  divu        $zero, $a1, $v1
    ctx->pc = 0x616a0cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
label_616a10:
    // 0x616a10: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_616a14:
    if (ctx->pc == 0x616A14u) {
        ctx->pc = 0x616A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616A10u;
        // 0x616a14: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x616A18u;
        goto label_616a18;
    }
    ctx->pc = 0x616A10u;
    {
        const bool branch_taken_0x616a10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x616a10) {
            ctx->pc = 0x616A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x616A10u;
            // 0x616a14: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x616A18u;
            goto label_616a18;
        }
    }
    ctx->pc = 0x616A18u;
label_616a18:
    // 0x616a18: 0x2812  mflo        $a1
    ctx->pc = 0x616a18u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_616a1c:
    // 0x616a1c: 0xc1d07e8  jal         func_741FA0
label_616a20:
    if (ctx->pc == 0x616A20u) {
        ctx->pc = 0x616A24u;
        goto label_616a24;
    }
    ctx->pc = 0x616A1Cu;
    SET_GPR_U32(ctx, 31, 0x616A24u);
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x616A1Cu, 0x616A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616A24u;
label_616a24:
    // 0x616a24: 0x96030468  lhu         $v1, 0x468($s0)
    ctx->pc = 0x616a24u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 1128)));
label_616a28:
    // 0x616a28: 0x97a60004  lhu         $a2, 0x4($sp)
    ctx->pc = 0x616a28u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_616a2c:
    // 0x616a2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x616a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_616a30:
    // 0x616a30: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x616a30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_616a34:
    // 0x616a34: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x616a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_616a38:
    // 0x616a38: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x616a38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_616a3c:
    // 0x616a3c: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x616a3cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
label_616a40:
    // 0x616a40: 0xa4202a  slt         $a0, $a1, $a0
    ctx->pc = 0x616a40u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_616a44:
    // 0x616a44: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_616a48:
    if (ctx->pc == 0x616A48u) {
        ctx->pc = 0x616A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616A44u;
        // 0x616a48: 0xa6030468  sh          $v1, 0x468($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 1128), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616A4Cu;
        goto label_616a4c;
    }
    ctx->pc = 0x616A44u;
    {
        const bool branch_taken_0x616a44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x616A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616A44u;
        // 0x616a48: 0xa6030468  sh          $v1, 0x468($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 1128), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616a44) {
            ctx->pc = 0x616A54u;
            goto label_616a54;
        }
    }
    ctx->pc = 0x616A4Cu;
label_616a4c:
    // 0x616a4c: 0x10000004  b           . + 4 + (0x4 << 2)
label_616a50:
    if (ctx->pc == 0x616A50u) {
        ctx->pc = 0x616A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616A4Cu;
        // 0x616a50: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616A54u;
        goto label_616a54;
    }
    ctx->pc = 0x616A4Cu;
    {
        const bool branch_taken_0x616a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616A4Cu;
        // 0x616a50: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616a4c) {
            ctx->pc = 0x616A60u;
            goto label_616a60;
        }
    }
    ctx->pc = 0x616A54u;
label_616a54:
    // 0x616a54: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x616a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_616a58:
    // 0x616a58: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x616a58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_616a5c:
    // 0x616a5c: 0x62280b  movn        $a1, $v1, $v0
    ctx->pc = 0x616a5cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_616a60:
    // 0x616a60: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x616a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_616a64:
    // 0x616a64: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x616a64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_616a68:
    // 0x616a68: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x616a68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_616a6c:
    // 0x616a6c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x616a6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_616a70:
    // 0x616a70: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x616a70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
label_616a74:
    // 0x616a74: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x616a74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
label_616a78:
    // 0x616a78: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x616a78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
label_616a7c:
    // 0x616a7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x616a7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_616a80:
    // 0x616a80: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x616a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_616a84:
    // 0x616a84: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x616a84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_616a88:
    // 0x616a88: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x616a88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_616a8c:
    // 0x616a8c: 0xa605046e  sh          $a1, 0x46E($s0)
    ctx->pc = 0x616a8cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1134), (uint16_t)GPR_U32(ctx, 5));
label_616a90:
    // 0x616a90: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x616a90u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_616a94:
    // 0x616a94: 0xae040460  sw          $a0, 0x460($s0)
    ctx->pc = 0x616a94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1120), GPR_U32(ctx, 4));
label_616a98:
    // 0x616a98: 0xe6010464  swc1        $f1, 0x464($s0)
    ctx->pc = 0x616a98u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1124), bits); }
label_616a9c:
    // 0x616a9c: 0xe6000474  swc1        $f0, 0x474($s0)
    ctx->pc = 0x616a9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1140), bits); }
label_616aa0:
    // 0x616aa0: 0xa6050468  sh          $a1, 0x468($s0)
    ctx->pc = 0x616aa0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1128), (uint16_t)GPR_U32(ctx, 5));
label_616aa4:
    // 0x616aa4: 0xa200046c  sb          $zero, 0x46C($s0)
    ctx->pc = 0x616aa4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1132), (uint8_t)GPR_U32(ctx, 0));
label_616aa8:
    // 0x616aa8: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x616aa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_616aac:
    // 0x616aac: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x616aacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_616ab0:
    // 0x616ab0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x616ab0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_616ab4:
    // 0x616ab4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x616ab4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_616ab8:
    // 0x616ab8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x616ab8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_616abc:
    // 0x616abc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x616abcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_616ac0:
    // 0x616ac0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x616ac0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_616ac4:
    // 0x616ac4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x616ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_616ac8:
    // 0x616ac8: 0x3e00008  jr          $ra
label_616acc:
    if (ctx->pc == 0x616ACCu) {
        ctx->pc = 0x616ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616AC8u;
        // 0x616acc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616AD0u;
        goto label_616ad0;
    }
    ctx->pc = 0x616AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x616ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616AC8u;
        // 0x616acc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x616AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x616AD0u;
label_616ad0:
    // 0x616ad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x616ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_616ad4:
    // 0x616ad4: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x616ad4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_616ad8:
    // 0x616ad8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x616ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_616adc:
    // 0x616adc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_616ae0:
    if (ctx->pc == 0x616AE0u) {
        ctx->pc = 0x616AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616ADCu;
        // 0x616ae0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616AE4u;
        goto label_616ae4;
    }
    ctx->pc = 0x616ADCu;
    {
        const bool branch_taken_0x616adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x616AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616ADCu;
        // 0x616ae0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616adc) {
            ctx->pc = 0x616AF0u;
            goto label_616af0;
        }
    }
    ctx->pc = 0x616AE4u;
label_616ae4:
    // 0x616ae4: 0xc183d0e  jal         func_60F438
label_616ae8:
    if (ctx->pc == 0x616AE8u) {
        ctx->pc = 0x616AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616AE4u;
        // 0x616ae8: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616AECu;
        goto label_616aec;
    }
    ctx->pc = 0x616AE4u;
    SET_GPR_U32(ctx, 31, 0x616AECu);
    ctx->pc = 0x616AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616AE4u;
    // 0x616ae8: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x616AE4u, 0x616AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616AECu;
label_616aec:
    // 0x616aec: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x616aecu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_616af0:
    // 0x616af0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x616af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_616af4:
    // 0x616af4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x616af4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_616af8:
    // 0x616af8: 0x3e00008  jr          $ra
label_616afc:
    if (ctx->pc == 0x616AFCu) {
        ctx->pc = 0x616AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616AF8u;
        // 0x616afc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616B00u;
        goto label_616b00;
    }
    ctx->pc = 0x616AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x616AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616AF8u;
        // 0x616afc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x616AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x616B00u;
label_616b00:
    // 0x616b00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x616b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_616b04:
    // 0x616b04: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x616b04u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_616b08:
    // 0x616b08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x616b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_616b0c:
    // 0x616b0c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_616b10:
    if (ctx->pc == 0x616B10u) {
        ctx->pc = 0x616B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616B0Cu;
        // 0x616b10: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616B14u;
        goto label_616b14;
    }
    ctx->pc = 0x616B0Cu;
    {
        const bool branch_taken_0x616b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x616B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616B0Cu;
        // 0x616b10: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616b0c) {
            ctx->pc = 0x616B44u;
            goto label_616b44;
        }
    }
    ctx->pc = 0x616B14u;
label_616b14:
    // 0x616b14: 0x8c82031c  lw          $v0, 0x31C($a0)
    ctx->pc = 0x616b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
label_616b18:
    // 0x616b18: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x616b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_616b1c:
    // 0x616b1c: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x616b1cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_616b20:
    // 0x616b20: 0x10c30003  beq         $a2, $v1, . + 4 + (0x3 << 2)
label_616b24:
    if (ctx->pc == 0x616B24u) {
        ctx->pc = 0x616B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616B20u;
        // 0x616b24: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616B28u;
        goto label_616b28;
    }
    ctx->pc = 0x616B20u;
    {
        const bool branch_taken_0x616b20 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x616B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616B20u;
        // 0x616b24: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616b20) {
            ctx->pc = 0x616B30u;
            goto label_616b30;
        }
    }
    ctx->pc = 0x616B28u;
label_616b28:
    // 0x616b28: 0x54c20003  bnel        $a2, $v0, . + 4 + (0x3 << 2)
label_616b2c:
    if (ctx->pc == 0x616B2Cu) {
        ctx->pc = 0x616B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616B28u;
        // 0x616b2c: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616B30u;
        goto label_616b30;
    }
    ctx->pc = 0x616B28u;
    {
        const bool branch_taken_0x616b28 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x616b28) {
            ctx->pc = 0x616B2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x616B28u;
            // 0x616b2c: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x616B38u;
            goto label_616b38;
        }
    }
    ctx->pc = 0x616B30u;
label_616b30:
    // 0x616b30: 0x3c060055  lui         $a2, 0x55
    ctx->pc = 0x616b30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)85 << 16));
label_616b34:
    // 0x616b34: 0x34c65555  ori         $a2, $a2, 0x5555
    ctx->pc = 0x616b34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21845);
label_616b38:
    // 0x616b38: 0xc183d0e  jal         func_60F438
label_616b3c:
    if (ctx->pc == 0x616B3Cu) {
        ctx->pc = 0x616B40u;
        goto label_616b40;
    }
    ctx->pc = 0x616B38u;
    SET_GPR_U32(ctx, 31, 0x616B40u);
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x616B38u, 0x616B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616B40u;
label_616b40:
    // 0x616b40: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x616b40u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_616b44:
    // 0x616b44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x616b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_616b48:
    // 0x616b48: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x616b48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_616b4c:
    // 0x616b4c: 0x3e00008  jr          $ra
label_616b50:
    if (ctx->pc == 0x616B50u) {
        ctx->pc = 0x616B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616B4Cu;
        // 0x616b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616B54u;
        goto label_616b54;
    }
    ctx->pc = 0x616B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x616B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616B4Cu;
        // 0x616b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x616B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x616B54u;
label_616b54:
    // 0x616b54: 0x0  nop
    ctx->pc = 0x616b54u;
    // NOP
label_616b58:
    // 0x616b58: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x616b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_616b5c:
    // 0x616b5c: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x616b5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_616b60:
    // 0x616b60: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x616b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_616b64:
    // 0x616b64: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x616b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_616b68:
    // 0x616b68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x616b68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_616b6c:
    // 0x616b6c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x616b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_616b70:
    // 0x616b70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x616b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_616b74:
    // 0x616b74: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x616b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_616b78:
    // 0x616b78: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x616b78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_616b7c:
    // 0x616b7c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x616b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_616b80:
    // 0x616b80: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x616b80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_616b84:
    // 0x616b84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x616b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_616b88:
    // 0x616b88: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x616b88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_616b8c:
    // 0x616b8c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x616b8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_616b90:
    // 0x616b90: 0xc12e358  jal         func_4B8D60
label_616b94:
    if (ctx->pc == 0x616B94u) {
        ctx->pc = 0x616B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616B90u;
        // 0x616b94: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616B98u;
        goto label_616b98;
    }
    ctx->pc = 0x616B90u;
    SET_GPR_U32(ctx, 31, 0x616B98u);
    ctx->pc = 0x616B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616B90u;
    // 0x616b94: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x616B90u, 0x616B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616B98u;
label_616b98:
    // 0x616b98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x616b98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_616b9c:
    // 0x616b9c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x616b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_616ba0:
    // 0x616ba0: 0x1622001b  bne         $s1, $v0, . + 4 + (0x1B << 2)
label_616ba4:
    if (ctx->pc == 0x616BA4u) {
        ctx->pc = 0x616BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616BA0u;
        // 0x616ba4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616BA8u;
        goto label_616ba8;
    }
    ctx->pc = 0x616BA0u;
    {
        const bool branch_taken_0x616ba0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x616BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616BA0u;
        // 0x616ba4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616ba0) {
            ctx->pc = 0x616C10u;
            goto label_616c10;
        }
    }
    ctx->pc = 0x616BA8u;
label_616ba8:
    // 0x616ba8: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x616ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_616bac:
    // 0x616bac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x616bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_616bb0:
    // 0x616bb0: 0x24060025  addiu       $a2, $zero, 0x25
    ctx->pc = 0x616bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_616bb4:
    // 0x616bb4: 0xc12e358  jal         func_4B8D60
label_616bb8:
    if (ctx->pc == 0x616BB8u) {
        ctx->pc = 0x616BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616BB4u;
        // 0x616bb8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x616BBCu;
        goto label_616bbc;
    }
    ctx->pc = 0x616BB4u;
    SET_GPR_U32(ctx, 31, 0x616BBCu);
    ctx->pc = 0x616BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616BB4u;
    // 0x616bb8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x616BB4u, 0x616BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616BBCu;
label_616bbc:
    // 0x616bbc: 0x14510014  bne         $v0, $s1, . + 4 + (0x14 << 2)
label_616bc0:
    if (ctx->pc == 0x616BC0u) {
        ctx->pc = 0x616BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616BBCu;
        // 0x616bc0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616BC4u;
        goto label_616bc4;
    }
    ctx->pc = 0x616BBCu;
    {
        const bool branch_taken_0x616bbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x616BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616BBCu;
        // 0x616bc0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616bbc) {
            ctx->pc = 0x616C10u;
            goto label_616c10;
        }
    }
    ctx->pc = 0x616BC4u;
label_616bc4:
    // 0x616bc4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x616bc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_616bc8:
    // 0x616bc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x616bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_616bcc:
    // 0x616bcc: 0xc183d0e  jal         func_60F438
label_616bd0:
    if (ctx->pc == 0x616BD0u) {
        ctx->pc = 0x616BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616BCCu;
        // 0x616bd0: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616BD4u;
        goto label_616bd4;
    }
    ctx->pc = 0x616BCCu;
    SET_GPR_U32(ctx, 31, 0x616BD4u);
    ctx->pc = 0x616BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616BCCu;
    // 0x616bd0: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x616BCCu, 0x616BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616BD4u;
label_616bd4:
    // 0x616bd4: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_616bd8:
    if (ctx->pc == 0x616BD8u) {
        ctx->pc = 0x616BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616BD4u;
        // 0x616bd8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616BDCu;
        goto label_616bdc;
    }
    ctx->pc = 0x616BD4u;
    {
        const bool branch_taken_0x616bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x616bd4) {
            ctx->pc = 0x616BD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x616BD4u;
            // 0x616bd8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x616C0Cu;
            goto label_616c0c;
        }
    }
    ctx->pc = 0x616BDCu;
label_616bdc:
    // 0x616bdc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x616bdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_616be0:
    // 0x616be0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x616be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_616be4:
    // 0x616be4: 0xc183d0e  jal         func_60F438
label_616be8:
    if (ctx->pc == 0x616BE8u) {
        ctx->pc = 0x616BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616BE4u;
        // 0x616be8: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616BECu;
        goto label_616bec;
    }
    ctx->pc = 0x616BE4u;
    SET_GPR_U32(ctx, 31, 0x616BECu);
    ctx->pc = 0x616BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616BE4u;
    // 0x616be8: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x616BE4u, 0x616BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616BECu;
label_616bec:
    // 0x616bec: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_616bf0:
    if (ctx->pc == 0x616BF0u) {
        ctx->pc = 0x616BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616BECu;
        // 0x616bf0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616BF4u;
        goto label_616bf4;
    }
    ctx->pc = 0x616BECu;
    {
        const bool branch_taken_0x616bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x616bec) {
            ctx->pc = 0x616BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x616BECu;
            // 0x616bf0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x616C0Cu;
            goto label_616c0c;
        }
    }
    ctx->pc = 0x616BF4u;
label_616bf4:
    // 0x616bf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x616bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_616bf8:
    // 0x616bf8: 0xc183d24  jal         func_60F490
label_616bfc:
    if (ctx->pc == 0x616BFCu) {
        ctx->pc = 0x616BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616BF8u;
        // 0x616bfc: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616C00u;
        goto label_616c00;
    }
    ctx->pc = 0x616BF8u;
    SET_GPR_U32(ctx, 31, 0x616C00u);
    ctx->pc = 0x616BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616BF8u;
    // 0x616bfc: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F490u, 0x616BF8u, 0x616C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616C00u;
label_616c00:
    // 0x616c00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_616c04:
    if (ctx->pc == 0x616C04u) {
        ctx->pc = 0x616C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616C00u;
        // 0x616c04: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616C08u;
        goto label_616c08;
    }
    ctx->pc = 0x616C00u;
    {
        const bool branch_taken_0x616c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616C00u;
        // 0x616c04: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616c00) {
            ctx->pc = 0x616C10u;
            goto label_616c10;
        }
    }
    ctx->pc = 0x616C08u;
label_616c08:
    // 0x616c08: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x616c08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_616c0c:
    // 0x616c0c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x616c0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_616c10:
    // 0x616c10: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x616c10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_616c14:
    // 0x616c14: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x616c14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_616c18:
    // 0x616c18: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x616c18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_616c1c:
    // 0x616c1c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x616c1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_616c20:
    // 0x616c20: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x616c20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_616c24:
    // 0x616c24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x616c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_616c28:
    // 0x616c28: 0x3e00008  jr          $ra
label_616c2c:
    if (ctx->pc == 0x616C2Cu) {
        ctx->pc = 0x616C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616C28u;
        // 0x616c2c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616C30u;
        goto label_616c30;
    }
    ctx->pc = 0x616C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x616C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616C28u;
        // 0x616c2c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x616C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x616C30u;
label_616c30:
    // 0x616c30: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x616c30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_616c34:
    // 0x616c34: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x616c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_616c38:
    // 0x616c38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x616c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_616c3c:
    // 0x616c3c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x616c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_616c40:
    // 0x616c40: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x616c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_616c44:
    // 0x616c44: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x616c44u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_616c48:
    // 0x616c48: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x616c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_616c4c:
    // 0x616c4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x616c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_616c50:
    // 0x616c50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x616c50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_616c54:
    // 0x616c54: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x616c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_616c58:
    // 0x616c58: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x616c58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_616c5c:
    // 0x616c5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x616c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_616c60:
    // 0x616c60: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x616c60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_616c64:
    // 0x616c64: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_616c68:
    if (ctx->pc == 0x616C68u) {
        ctx->pc = 0x616C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616C64u;
        // 0x616c68: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x616C6Cu;
        goto label_616c6c;
    }
    ctx->pc = 0x616C64u;
    {
        const bool branch_taken_0x616c64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x616c64) {
            ctx->pc = 0x616C68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x616C64u;
            // 0x616c68: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x616C6Cu;
            goto label_616c6c;
        }
    }
    ctx->pc = 0x616C6Cu;
label_616c6c:
    // 0x616c6c: 0x9012  mflo        $s2
    ctx->pc = 0x616c6cu;
    SET_GPR_U64(ctx, 18, ctx->lo);
label_616c70:
    // 0x616c70: 0xc183d0e  jal         func_60F438
label_616c74:
    if (ctx->pc == 0x616C74u) {
        ctx->pc = 0x616C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616C70u;
        // 0x616c74: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616C78u;
        goto label_616c78;
    }
    ctx->pc = 0x616C70u;
    SET_GPR_U32(ctx, 31, 0x616C78u);
    ctx->pc = 0x616C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616C70u;
    // 0x616c74: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x616C70u, 0x616C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616C78u;
label_616c78:
    // 0x616c78: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_616c7c:
    if (ctx->pc == 0x616C7Cu) {
        ctx->pc = 0x616C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616C78u;
        // 0x616c7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616C80u;
        goto label_616c80;
    }
    ctx->pc = 0x616C78u;
    {
        const bool branch_taken_0x616c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616C78u;
        // 0x616c7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616c78) {
            ctx->pc = 0x616CA0u;
            goto label_616ca0;
        }
    }
    ctx->pc = 0x616C80u;
label_616c80:
    // 0x616c80: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x616c80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_616c84:
    // 0x616c84: 0xc183d0e  jal         func_60F438
label_616c88:
    if (ctx->pc == 0x616C88u) {
        ctx->pc = 0x616C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616C84u;
        // 0x616c88: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616C8Cu;
        goto label_616c8c;
    }
    ctx->pc = 0x616C84u;
    SET_GPR_U32(ctx, 31, 0x616C8Cu);
    ctx->pc = 0x616C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616C84u;
    // 0x616c88: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x616C84u, 0x616C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616C8Cu;
label_616c8c:
    // 0x616c8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_616c90:
    if (ctx->pc == 0x616C90u) {
        ctx->pc = 0x616C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616C8Cu;
        // 0x616c90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616C94u;
        goto label_616c94;
    }
    ctx->pc = 0x616C8Cu;
    {
        const bool branch_taken_0x616c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616C8Cu;
        // 0x616c90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616c8c) {
            ctx->pc = 0x616CA0u;
            goto label_616ca0;
        }
    }
    ctx->pc = 0x616C94u;
label_616c94:
    // 0x616c94: 0xc1d07e8  jal         func_741FA0
label_616c98:
    if (ctx->pc == 0x616C98u) {
        ctx->pc = 0x616C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616C94u;
        // 0x616c98: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616C9Cu;
        goto label_616c9c;
    }
    ctx->pc = 0x616C94u;
    SET_GPR_U32(ctx, 31, 0x616C9Cu);
    ctx->pc = 0x616C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616C94u;
    // 0x616c98: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x616C94u, 0x616C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616C9Cu;
label_616c9c:
    // 0x616c9c: 0x52982b  sltu        $s3, $v0, $s2
    ctx->pc = 0x616c9cu;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_616ca0:
    // 0x616ca0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x616ca0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_616ca4:
    // 0x616ca4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x616ca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_616ca8:
    // 0x616ca8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x616ca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_616cac:
    // 0x616cac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x616cacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_616cb0:
    // 0x616cb0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x616cb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_616cb4:
    // 0x616cb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x616cb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_616cb8:
    // 0x616cb8: 0x3e00008  jr          $ra
label_616cbc:
    if (ctx->pc == 0x616CBCu) {
        ctx->pc = 0x616CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616CB8u;
        // 0x616cbc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616CC0u;
        goto label_616cc0;
    }
    ctx->pc = 0x616CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x616CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616CB8u;
        // 0x616cbc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x616CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x616CC0u;
label_616cc0:
    // 0x616cc0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x616cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_616cc4:
    // 0x616cc4: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x616cc4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_616cc8:
    // 0x616cc8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x616cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_616ccc:
    // 0x616ccc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x616cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_616cd0:
    // 0x616cd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x616cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_616cd4:
    // 0x616cd4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x616cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_616cd8:
    // 0x616cd8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x616cd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_616cdc:
    // 0x616cdc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x616cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_616ce0:
    // 0x616ce0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x616ce0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_616ce4:
    // 0x616ce4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x616ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_616ce8:
    // 0x616ce8: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
label_616cec:
    if (ctx->pc == 0x616CECu) {
        ctx->pc = 0x616CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616CE8u;
        // 0x616cec: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616CF0u;
        goto label_616cf0;
    }
    ctx->pc = 0x616CE8u;
    {
        const bool branch_taken_0x616ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x616CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616CE8u;
        // 0x616cec: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616ce8) {
            ctx->pc = 0x616E50u;
            goto label_616e50;
        }
    }
    ctx->pc = 0x616CF0u;
label_616cf0:
    // 0x616cf0: 0xc183d0e  jal         func_60F438
label_616cf4:
    if (ctx->pc == 0x616CF4u) {
        ctx->pc = 0x616CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616CF0u;
        // 0x616cf4: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616CF8u;
        goto label_616cf8;
    }
    ctx->pc = 0x616CF0u;
    SET_GPR_U32(ctx, 31, 0x616CF8u);
    ctx->pc = 0x616CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616CF0u;
    // 0x616cf4: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x616CF0u, 0x616CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616CF8u;
label_616cf8:
    // 0x616cf8: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
label_616cfc:
    if (ctx->pc == 0x616CFCu) {
        ctx->pc = 0x616CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616CF8u;
        // 0x616cfc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616D00u;
        goto label_616d00;
    }
    ctx->pc = 0x616CF8u;
    {
        const bool branch_taken_0x616cf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616CF8u;
        // 0x616cfc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616cf8) {
            ctx->pc = 0x616E54u;
            goto label_616e54;
        }
    }
    ctx->pc = 0x616D00u;
label_616d00:
    // 0x616d00: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x616d00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
label_616d04:
    // 0x616d04: 0x2862000a  slti        $v0, $v1, 0xA
    ctx->pc = 0x616d04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
label_616d08:
    // 0x616d08: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
label_616d0c:
    if (ctx->pc == 0x616D0Cu) {
        ctx->pc = 0x616D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D08u;
        // 0x616d0c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616D10u;
        goto label_616d10;
    }
    ctx->pc = 0x616D08u;
    {
        const bool branch_taken_0x616d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x616D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D08u;
        // 0x616d0c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616d08) {
            ctx->pc = 0x616E54u;
            goto label_616e54;
        }
    }
    ctx->pc = 0x616D10u;
label_616d10:
    // 0x616d10: 0x2862000d  slti        $v0, $v1, 0xD
    ctx->pc = 0x616d10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
label_616d14:
    // 0x616d14: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
label_616d18:
    if (ctx->pc == 0x616D18u) {
        ctx->pc = 0x616D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D14u;
        // 0x616d18: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616D1Cu;
        goto label_616d1c;
    }
    ctx->pc = 0x616D14u;
    {
        const bool branch_taken_0x616d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x616d14) {
            ctx->pc = 0x616D18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x616D14u;
            // 0x616d18: 0x8e02031c  lw          $v0, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x616DACu;
            goto label_616dac;
        }
    }
    ctx->pc = 0x616D1Cu;
label_616d1c:
    // 0x616d1c: 0x28620013  slti        $v0, $v1, 0x13
    ctx->pc = 0x616d1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)19) ? 1 : 0);
label_616d20:
    // 0x616d20: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
label_616d24:
    if (ctx->pc == 0x616D24u) {
        ctx->pc = 0x616D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D20u;
        // 0x616d24: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616D28u;
        goto label_616d28;
    }
    ctx->pc = 0x616D20u;
    {
        const bool branch_taken_0x616d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D20u;
        // 0x616d24: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616d20) {
            ctx->pc = 0x616E54u;
            goto label_616e54;
        }
    }
    ctx->pc = 0x616D28u;
label_616d28:
    // 0x616d28: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x616d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_616d2c:
    // 0x616d2c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x616d2cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_616d30:
    // 0x616d30: 0x28830029  slti        $v1, $a0, 0x29
    ctx->pc = 0x616d30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)41) ? 1 : 0);
label_616d34:
    // 0x616d34: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_616d38:
    if (ctx->pc == 0x616D38u) {
        ctx->pc = 0x616D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D34u;
        // 0x616d38: 0x28820025  slti        $v0, $a0, 0x25 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)37) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x616D3Cu;
        goto label_616d3c;
    }
    ctx->pc = 0x616D34u;
    {
        const bool branch_taken_0x616d34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x616D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D34u;
        // 0x616d38: 0x28820025  slti        $v0, $a0, 0x25 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)37) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x616d34) {
            ctx->pc = 0x616D54u;
            goto label_616d54;
        }
    }
    ctx->pc = 0x616D3Cu;
label_616d3c:
    // 0x616d3c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_616d40:
    if (ctx->pc == 0x616D40u) {
        ctx->pc = 0x616D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D3Cu;
        // 0x616d40: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616D44u;
        goto label_616d44;
    }
    ctx->pc = 0x616D3Cu;
    {
        const bool branch_taken_0x616d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D3Cu;
        // 0x616d40: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616d3c) {
            ctx->pc = 0x616D7Cu;
            goto label_616d7c;
        }
    }
    ctx->pc = 0x616D44u;
label_616d44:
    // 0x616d44: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
label_616d48:
    if (ctx->pc == 0x616D48u) {
        ctx->pc = 0x616D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D44u;
        // 0x616d48: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616D4Cu;
        goto label_616d4c;
    }
    ctx->pc = 0x616D44u;
    {
        const bool branch_taken_0x616d44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x616D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D44u;
        // 0x616d48: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616d44) {
            ctx->pc = 0x616D68u;
            goto label_616d68;
        }
    }
    ctx->pc = 0x616D4Cu;
label_616d4c:
    // 0x616d4c: 0x10000042  b           . + 4 + (0x42 << 2)
label_616d50:
    if (ctx->pc == 0x616D50u) {
        ctx->pc = 0x616D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D4Cu;
        // 0x616d50: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616D54u;
        goto label_616d54;
    }
    ctx->pc = 0x616D4Cu;
    {
        const bool branch_taken_0x616d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D4Cu;
        // 0x616d50: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616d4c) {
            ctx->pc = 0x616E58u;
            goto label_616e58;
        }
    }
    ctx->pc = 0x616D54u;
label_616d54:
    // 0x616d54: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x616d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_616d58:
    // 0x616d58: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
label_616d5c:
    if (ctx->pc == 0x616D5Cu) {
        ctx->pc = 0x616D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D58u;
        // 0x616d5c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616D60u;
        goto label_616d60;
    }
    ctx->pc = 0x616D58u;
    {
        const bool branch_taken_0x616d58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x616D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D58u;
        // 0x616d5c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616d58) {
            ctx->pc = 0x616D7Cu;
            goto label_616d7c;
        }
    }
    ctx->pc = 0x616D60u;
label_616d60:
    // 0x616d60: 0x1000003d  b           . + 4 + (0x3D << 2)
label_616d64:
    if (ctx->pc == 0x616D64u) {
        ctx->pc = 0x616D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D60u;
        // 0x616d64: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616D68u;
        goto label_616d68;
    }
    ctx->pc = 0x616D60u;
    {
        const bool branch_taken_0x616d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D60u;
        // 0x616d64: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616d60) {
            ctx->pc = 0x616E58u;
            goto label_616e58;
        }
    }
    ctx->pc = 0x616D68u;
label_616d68:
    // 0x616d68: 0x8e020150  lw          $v0, 0x150($s0)
    ctx->pc = 0x616d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
label_616d6c:
    // 0x616d6c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x616d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_616d70:
    // 0x616d70: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x616d70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_616d74:
    // 0x616d74: 0x10000036  b           . + 4 + (0x36 << 2)
label_616d78:
    if (ctx->pc == 0x616D78u) {
        ctx->pc = 0x616D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D74u;
        // 0x616d78: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x616D7Cu;
        goto label_616d7c;
    }
    ctx->pc = 0x616D74u;
    {
        const bool branch_taken_0x616d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D74u;
        // 0x616d78: 0x2c530001  sltiu       $s3, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x616d74) {
            ctx->pc = 0x616E50u;
            goto label_616e50;
        }
    }
    ctx->pc = 0x616D7Cu;
label_616d7c:
    // 0x616d7c: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x616d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_616d80:
    // 0x616d80: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x616d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_616d84:
    // 0x616d84: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x616d84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
label_616d88:
    // 0x616d88: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x616d88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_616d8c:
    // 0x616d8c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x616d8cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_616d90:
    // 0x616d90: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x616d90u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_616d94:
    // 0x616d94: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x616d94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_616d98:
    // 0x616d98: 0x0  nop
    ctx->pc = 0x616d98u;
    // NOP
label_616d9c:
    // 0x616d9c: 0x4503002c  bc1tl       . + 4 + (0x2C << 2)
label_616da0:
    if (ctx->pc == 0x616DA0u) {
        ctx->pc = 0x616DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616D9Cu;
        // 0x616da0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616DA4u;
        goto label_616da4;
    }
    ctx->pc = 0x616D9Cu;
    {
        const bool branch_taken_0x616d9c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x616d9c) {
            ctx->pc = 0x616DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x616D9Cu;
            // 0x616da0: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x616E50u;
            goto label_616e50;
        }
    }
    ctx->pc = 0x616DA4u;
label_616da4:
    // 0x616da4: 0x1000002b  b           . + 4 + (0x2B << 2)
label_616da8:
    if (ctx->pc == 0x616DA8u) {
        ctx->pc = 0x616DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616DA4u;
        // 0x616da8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616DACu;
        goto label_616dac;
    }
    ctx->pc = 0x616DA4u;
    {
        const bool branch_taken_0x616da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x616DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616DA4u;
        // 0x616da8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616da4) {
            ctx->pc = 0x616E54u;
            goto label_616e54;
        }
    }
    ctx->pc = 0x616DACu;
label_616dac:
    // 0x616dac: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x616dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_616db0:
    // 0x616db0: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x616db0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_616db4:
    // 0x616db4: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
label_616db8:
    if (ctx->pc == 0x616DB8u) {
        ctx->pc = 0x616DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616DB4u;
        // 0x616db8: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616DBCu;
        goto label_616dbc;
    }
    ctx->pc = 0x616DB4u;
    {
        const bool branch_taken_0x616db4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x616DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616DB4u;
        // 0x616db8: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616db4) {
            ctx->pc = 0x616DC4u;
            goto label_616dc4;
        }
    }
    ctx->pc = 0x616DBCu;
label_616dbc:
    // 0x616dbc: 0x14820025  bne         $a0, $v0, . + 4 + (0x25 << 2)
label_616dc0:
    if (ctx->pc == 0x616DC0u) {
        ctx->pc = 0x616DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616DBCu;
        // 0x616dc0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616DC4u;
        goto label_616dc4;
    }
    ctx->pc = 0x616DBCu;
    {
        const bool branch_taken_0x616dbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x616DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616DBCu;
        // 0x616dc0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616dbc) {
            ctx->pc = 0x616E54u;
            goto label_616e54;
        }
    }
    ctx->pc = 0x616DC4u;
label_616dc4:
    // 0x616dc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x616dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_616dc8:
    // 0x616dc8: 0xc1d07e8  jal         func_741FA0
label_616dcc:
    if (ctx->pc == 0x616DCCu) {
        ctx->pc = 0x616DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616DC8u;
        // 0x616dcc: 0x2405012c  addiu       $a1, $zero, 0x12C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616DD0u;
        goto label_616dd0;
    }
    ctx->pc = 0x616DC8u;
    SET_GPR_U32(ctx, 31, 0x616DD0u);
    ctx->pc = 0x616DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616DC8u;
    // 0x616dcc: 0x2405012c  addiu       $a1, $zero, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x616DC8u, 0x616DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616DD0u;
label_616dd0:
    // 0x616dd0: 0x86030ba0  lh          $v1, 0xBA0($s0)
    ctx->pc = 0x616dd0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
label_616dd4:
    // 0x616dd4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x616dd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_616dd8:
    // 0x616dd8: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
label_616ddc:
    if (ctx->pc == 0x616DDCu) {
        ctx->pc = 0x616DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616DD8u;
        // 0x616ddc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616DE0u;
        goto label_616de0;
    }
    ctx->pc = 0x616DD8u;
    {
        const bool branch_taken_0x616dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x616DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616DD8u;
        // 0x616ddc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616dd8) {
            ctx->pc = 0x616E54u;
            goto label_616e54;
        }
    }
    ctx->pc = 0x616DE0u;
label_616de0:
    // 0x616de0: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x616de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
label_616de4:
    // 0x616de4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x616de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_616de8:
    // 0x616de8: 0xc1fcf06  jal         func_7F3C18
label_616dec:
    if (ctx->pc == 0x616DECu) {
        ctx->pc = 0x616DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616DE8u;
        // 0x616dec: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616DF0u;
        goto label_616df0;
    }
    ctx->pc = 0x616DE8u;
    SET_GPR_U32(ctx, 31, 0x616DF0u);
    ctx->pc = 0x616DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616DE8u;
    // 0x616dec: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x616DE8u, 0x616DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616DF0u;
label_616df0:
    // 0x616df0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x616df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_616df4:
    // 0x616df4: 0xc1f0ee4  jal         func_7C3B90
label_616df8:
    if (ctx->pc == 0x616DF8u) {
        ctx->pc = 0x616DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616DF4u;
        // 0x616df8: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x616DFCu;
        goto label_616dfc;
    }
    ctx->pc = 0x616DF4u;
    SET_GPR_U32(ctx, 31, 0x616DFCu);
    ctx->pc = 0x616DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616DF4u;
    // 0x616df8: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x616DF4u, 0x616DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616DFCu;
label_616dfc:
    // 0x616dfc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x616dfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_616e00:
    // 0x616e00: 0xc1fcd82  jal         func_7F3608
label_616e04:
    if (ctx->pc == 0x616E04u) {
        ctx->pc = 0x616E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616E00u;
        // 0x616e04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616E08u;
        goto label_616e08;
    }
    ctx->pc = 0x616E00u;
    SET_GPR_U32(ctx, 31, 0x616E08u);
    ctx->pc = 0x616E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616E00u;
    // 0x616e04: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x616E00u, 0x616E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616E08u;
label_616e08:
    // 0x616e08: 0x3c014280  lui         $at, 0x4280
    ctx->pc = 0x616e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17024 << 16));
label_616e0c:
    // 0x616e0c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x616e0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_616e10:
    // 0x616e10: 0x0  nop
    ctx->pc = 0x616e10u;
    // NOP
label_616e14:
    // 0x616e14: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x616e14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_616e18:
    // 0x616e18: 0x0  nop
    ctx->pc = 0x616e18u;
    // NOP
label_616e1c:
    // 0x616e1c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
label_616e20:
    if (ctx->pc == 0x616E20u) {
        ctx->pc = 0x616E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616E1Cu;
        // 0x616e20: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616E24u;
        goto label_616e24;
    }
    ctx->pc = 0x616E1Cu;
    {
        const bool branch_taken_0x616e1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x616E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616E1Cu;
        // 0x616e20: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616e1c) {
            ctx->pc = 0x616E54u;
            goto label_616e54;
        }
    }
    ctx->pc = 0x616E24u;
label_616e24:
    // 0x616e24: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x616e24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_616e28:
    // 0x616e28: 0xc1f0f3e  jal         func_7C3CF8
label_616e2c:
    if (ctx->pc == 0x616E2Cu) {
        ctx->pc = 0x616E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616E28u;
        // 0x616e2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616E30u;
        goto label_616e30;
    }
    ctx->pc = 0x616E28u;
    SET_GPR_U32(ctx, 31, 0x616E30u);
    ctx->pc = 0x616E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616E28u;
    // 0x616e2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x616E28u, 0x616E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616E30u;
label_616e30:
    // 0x616e30: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x616e30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
label_616e34:
    // 0x616e34: 0x34638e38  ori         $v1, $v1, 0x8E38
    ctx->pc = 0x616e34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36408);
label_616e38:
    // 0x616e38: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x616e38u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_616e3c:
    // 0x616e3c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_616e40:
    if (ctx->pc == 0x616E40u) {
        ctx->pc = 0x616E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616E3Cu;
        // 0x616e40: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616E44u;
        goto label_616e44;
    }
    ctx->pc = 0x616E3Cu;
    {
        const bool branch_taken_0x616e3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x616E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616E3Cu;
        // 0x616e40: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616e3c) {
            ctx->pc = 0x616E54u;
            goto label_616e54;
        }
    }
    ctx->pc = 0x616E44u;
label_616e44:
    // 0x616e44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x616e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_616e48:
    // 0x616e48: 0xc12fbcc  jal         func_4BEF30
label_616e4c:
    if (ctx->pc == 0x616E4Cu) {
        ctx->pc = 0x616E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616E48u;
        // 0x616e4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616E50u;
        goto label_616e50;
    }
    ctx->pc = 0x616E48u;
    SET_GPR_U32(ctx, 31, 0x616E50u);
    ctx->pc = 0x616E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616E48u;
    // 0x616e4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BEF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BEF30u, 0x616E48u, 0x616E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616E50u;
label_616e50:
    // 0x616e50: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x616e50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_616e54:
    // 0x616e54: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x616e54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_616e58:
    // 0x616e58: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x616e58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_616e5c:
    // 0x616e5c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x616e5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_616e60:
    // 0x616e60: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x616e60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_616e64:
    // 0x616e64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x616e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_616e68:
    // 0x616e68: 0x3e00008  jr          $ra
label_616e6c:
    if (ctx->pc == 0x616E6Cu) {
        ctx->pc = 0x616E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616E68u;
        // 0x616e6c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616E70u;
        goto label_616e70;
    }
    ctx->pc = 0x616E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x616E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616E68u;
        // 0x616e6c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x616E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x616E70u;
label_616e70:
    // 0x616e70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x616e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_616e74:
    // 0x616e74: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x616e74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_616e78:
    // 0x616e78: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x616e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_616e7c:
    // 0x616e7c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x616e7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_616e80:
    // 0x616e80: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x616e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_616e84:
    // 0x616e84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x616e84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_616e88:
    // 0x616e88: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x616e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_616e8c:
    // 0x616e8c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x616e8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_616e90:
    // 0x616e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x616e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_616e94:
    // 0x616e94: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x616e94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_616e98:
    // 0x616e98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x616e98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_616e9c:
    // 0x616e9c: 0xc183d0e  jal         func_60F438
label_616ea0:
    if (ctx->pc == 0x616EA0u) {
        ctx->pc = 0x616EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616E9Cu;
        // 0x616ea0: 0x3c060020  lui         $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616EA4u;
        goto label_616ea4;
    }
    ctx->pc = 0x616E9Cu;
    SET_GPR_U32(ctx, 31, 0x616EA4u);
    ctx->pc = 0x616EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616E9Cu;
    // 0x616ea0: 0x3c060020  lui         $a2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x616E9Cu, 0x616EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616EA4u;
label_616ea4:
    // 0x616ea4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_616ea8:
    if (ctx->pc == 0x616EA8u) {
        ctx->pc = 0x616EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616EA4u;
        // 0x616ea8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616EACu;
        goto label_616eac;
    }
    ctx->pc = 0x616EA4u;
    {
        const bool branch_taken_0x616ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616EA4u;
        // 0x616ea8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616ea4) {
            ctx->pc = 0x616EF4u;
            goto label_616ef4;
        }
    }
    ctx->pc = 0x616EACu;
label_616eac:
    // 0x616eac: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x616eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_616eb0:
    // 0x616eb0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x616eb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_616eb4:
    // 0x616eb4: 0x14640010  bne         $v1, $a0, . + 4 + (0x10 << 2)
label_616eb8:
    if (ctx->pc == 0x616EB8u) {
        ctx->pc = 0x616EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616EB4u;
        // 0x616eb8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616EBCu;
        goto label_616ebc;
    }
    ctx->pc = 0x616EB4u;
    {
        const bool branch_taken_0x616eb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x616EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616EB4u;
        // 0x616eb8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616eb4) {
            ctx->pc = 0x616EF8u;
            goto label_616ef8;
        }
    }
    ctx->pc = 0x616EBCu;
label_616ebc:
    // 0x616ebc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x616ebcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_616ec0:
    // 0x616ec0: 0xc14e186  jal         func_538618
label_616ec4:
    if (ctx->pc == 0x616EC4u) {
        ctx->pc = 0x616EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616EC0u;
        // 0x616ec4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616EC8u;
        goto label_616ec8;
    }
    ctx->pc = 0x616EC0u;
    SET_GPR_U32(ctx, 31, 0x616EC8u);
    ctx->pc = 0x616EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616EC0u;
    // 0x616ec4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x616EC0u, 0x616EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616EC8u;
label_616ec8:
    // 0x616ec8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x616ec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_616ecc:
    // 0x616ecc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x616eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_616ed0:
    // 0x616ed0: 0xc14e186  jal         func_538618
label_616ed4:
    if (ctx->pc == 0x616ED4u) {
        ctx->pc = 0x616ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616ED0u;
        // 0x616ed4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616ED8u;
        goto label_616ed8;
    }
    ctx->pc = 0x616ED0u;
    SET_GPR_U32(ctx, 31, 0x616ED8u);
    ctx->pc = 0x616ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616ED0u;
    // 0x616ed4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x616ED0u, 0x616ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616ED8u;
label_616ed8:
    // 0x616ed8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x616ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_616edc:
    // 0x616edc: 0xc1f0f3e  jal         func_7C3CF8
label_616ee0:
    if (ctx->pc == 0x616EE0u) {
        ctx->pc = 0x616EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616EDCu;
        // 0x616ee0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616EE4u;
        goto label_616ee4;
    }
    ctx->pc = 0x616EDCu;
    SET_GPR_U32(ctx, 31, 0x616EE4u);
    ctx->pc = 0x616EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616EDCu;
    // 0x616ee0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x616EDCu, 0x616EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616EE4u;
label_616ee4:
    // 0x616ee4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x616ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_616ee8:
    // 0x616ee8: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x616ee8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
label_616eec:
    // 0x616eec: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x616eecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_616ef0:
    // 0x616ef0: 0x38730001  xori        $s3, $v1, 0x1
    ctx->pc = 0x616ef0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_616ef4:
    // 0x616ef4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x616ef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_616ef8:
    // 0x616ef8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x616ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_616efc:
    // 0x616efc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x616efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_616f00:
    // 0x616f00: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x616f00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_616f04:
    // 0x616f04: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x616f04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_616f08:
    // 0x616f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x616f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_616f0c:
    // 0x616f0c: 0x3e00008  jr          $ra
label_616f10:
    if (ctx->pc == 0x616F10u) {
        ctx->pc = 0x616F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616F0Cu;
        // 0x616f10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616F14u;
        goto label_616f14;
    }
    ctx->pc = 0x616F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x616F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616F0Cu;
        // 0x616f10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x616F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x616F14u;
label_616f14:
    // 0x616f14: 0x0  nop
    ctx->pc = 0x616f14u;
    // NOP
label_616f18:
    // 0x616f18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x616f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_616f1c:
    // 0x616f1c: 0x3c060040  lui         $a2, 0x40
    ctx->pc = 0x616f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
label_616f20:
    // 0x616f20: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x616f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_616f24:
    // 0x616f24: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x616f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_616f28:
    // 0x616f28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x616f28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_616f2c:
    // 0x616f2c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x616f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_616f30:
    // 0x616f30: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x616f30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_616f34:
    // 0x616f34: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x616f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_616f38:
    // 0x616f38: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x616f38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_616f3c:
    // 0x616f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x616f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_616f40:
    // 0x616f40: 0xc183d0e  jal         func_60F438
label_616f44:
    if (ctx->pc == 0x616F44u) {
        ctx->pc = 0x616F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616F40u;
        // 0x616f44: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616F48u;
        goto label_616f48;
    }
    ctx->pc = 0x616F40u;
    SET_GPR_U32(ctx, 31, 0x616F48u);
    ctx->pc = 0x616F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616F40u;
    // 0x616f44: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x616F40u, 0x616F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616F48u;
label_616f48:
    // 0x616f48: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_616f4c:
    if (ctx->pc == 0x616F4Cu) {
        ctx->pc = 0x616F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616F48u;
        // 0x616f4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616F50u;
        goto label_616f50;
    }
    ctx->pc = 0x616F48u;
    {
        const bool branch_taken_0x616f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616F48u;
        // 0x616f4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616f48) {
            ctx->pc = 0x616FB4u;
            goto label_616fb4;
        }
    }
    ctx->pc = 0x616F50u;
label_616f50:
    // 0x616f50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x616f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_616f54:
    // 0x616f54: 0xc183d0e  jal         func_60F438
label_616f58:
    if (ctx->pc == 0x616F58u) {
        ctx->pc = 0x616F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616F54u;
        // 0x616f58: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616F5Cu;
        goto label_616f5c;
    }
    ctx->pc = 0x616F54u;
    SET_GPR_U32(ctx, 31, 0x616F5Cu);
    ctx->pc = 0x616F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616F54u;
    // 0x616f58: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x616F54u, 0x616F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616F5Cu;
label_616f5c:
    // 0x616f5c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_616f60:
    if (ctx->pc == 0x616F60u) {
        ctx->pc = 0x616F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616F5Cu;
        // 0x616f60: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616F64u;
        goto label_616f64;
    }
    ctx->pc = 0x616F5Cu;
    {
        const bool branch_taken_0x616f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x616F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616F5Cu;
        // 0x616f60: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616f5c) {
            ctx->pc = 0x616FB4u;
            goto label_616fb4;
        }
    }
    ctx->pc = 0x616F64u;
label_616f64:
    // 0x616f64: 0xc1fcf7e  jal         func_7F3DF8
label_616f68:
    if (ctx->pc == 0x616F68u) {
        ctx->pc = 0x616F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616F64u;
        // 0x616f68: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616F6Cu;
        goto label_616f6c;
    }
    ctx->pc = 0x616F64u;
    SET_GPR_U32(ctx, 31, 0x616F6Cu);
    ctx->pc = 0x616F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616F64u;
    // 0x616f68: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x616F64u, 0x616F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616F6Cu;
label_616f6c:
    // 0x616f6c: 0x3c014210  lui         $at, 0x4210
    ctx->pc = 0x616f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16912 << 16));
label_616f70:
    // 0x616f70: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x616f70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_616f74:
    // 0x616f74: 0x0  nop
    ctx->pc = 0x616f74u;
    // NOP
label_616f78:
    // 0x616f78: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x616f78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_616f7c:
    // 0x616f7c: 0x0  nop
    ctx->pc = 0x616f7cu;
    // NOP
label_616f80:
    // 0x616f80: 0x4500000c  bc1f        . + 4 + (0xC << 2)
label_616f84:
    if (ctx->pc == 0x616F84u) {
        ctx->pc = 0x616F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616F80u;
        // 0x616f84: 0x24100100  addiu       $s0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616F88u;
        goto label_616f88;
    }
    ctx->pc = 0x616F80u;
    {
        const bool branch_taken_0x616f80 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x616F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616F80u;
        // 0x616f84: 0x24100100  addiu       $s0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x616f80) {
            ctx->pc = 0x616FB4u;
            goto label_616fb4;
        }
    }
    ctx->pc = 0x616F88u;
label_616f88:
    // 0x616f88: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x616f88u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_616f8c:
    // 0x616f8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x616f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_616f90:
    // 0x616f90: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x616f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_616f94:
    // 0x616f94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x616f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_616f98:
    // 0x616f98: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x616f98u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_616f9c:
    // 0x616f9c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_616fa0:
    if (ctx->pc == 0x616FA0u) {
        ctx->pc = 0x616FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616F9Cu;
        // 0x616fa0: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x616FA4u;
        goto label_616fa4;
    }
    ctx->pc = 0x616F9Cu;
    {
        const bool branch_taken_0x616f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x616f9c) {
            ctx->pc = 0x616FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x616F9Cu;
            // 0x616fa0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x616FA4u;
            goto label_616fa4;
        }
    }
    ctx->pc = 0x616FA4u;
label_616fa4:
    // 0x616fa4: 0x8012  mflo        $s0
    ctx->pc = 0x616fa4u;
    SET_GPR_U64(ctx, 16, ctx->lo);
label_616fa8:
    // 0x616fa8: 0xc1d07e8  jal         func_741FA0
label_616fac:
    if (ctx->pc == 0x616FACu) {
        ctx->pc = 0x616FB0u;
        goto label_616fb0;
    }
    ctx->pc = 0x616FA8u;
    SET_GPR_U32(ctx, 31, 0x616FB0u);
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x616FA8u, 0x616FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x616FB0u;
label_616fb0:
    // 0x616fb0: 0x50982b  sltu        $s3, $v0, $s0
    ctx->pc = 0x616fb0u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_616fb4:
    // 0x616fb4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x616fb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_616fb8:
    // 0x616fb8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x616fb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_616fbc:
    // 0x616fbc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x616fbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_616fc0:
    // 0x616fc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x616fc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_616fc4:
    // 0x616fc4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x616fc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_616fc8:
    // 0x616fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x616fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_616fcc:
    // 0x616fcc: 0x3e00008  jr          $ra
label_616fd0:
    if (ctx->pc == 0x616FD0u) {
        ctx->pc = 0x616FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616FCCu;
        // 0x616fd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x616FD4u;
        goto label_616fd4;
    }
    ctx->pc = 0x616FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x616FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616FCCu;
        // 0x616fd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x616FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x616FD4u;
label_616fd4:
    // 0x616fd4: 0x0  nop
    ctx->pc = 0x616fd4u;
    // NOP
label_616fd8:
    // 0x616fd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x616fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_616fdc:
    // 0x616fdc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x616fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_616fe0:
    // 0x616fe0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x616fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_616fe4:
    // 0x616fe4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x616fe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_616fe8:
    // 0x616fe8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x616fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_616fec:
    // 0x616fec: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x616fecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_616ff0:
    // 0x616ff0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x616ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_616ff4:
    // 0x616ff4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x616ff4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_616ff8:
    // 0x616ff8: 0xc183d0e  jal         func_60F438
label_616ffc:
    if (ctx->pc == 0x616FFCu) {
        ctx->pc = 0x616FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x616FF8u;
        // 0x616ffc: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x617000u;
        goto label_617000;
    }
    ctx->pc = 0x616FF8u;
    SET_GPR_U32(ctx, 31, 0x617000u);
    ctx->pc = 0x616FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x616FF8u;
    // 0x616ffc: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x616FF8u, 0x617000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617000u;
label_617000:
    // 0x617000: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
label_617004:
    if (ctx->pc == 0x617004u) {
        ctx->pc = 0x617004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617000u;
        // 0x617004: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x617008u;
        goto label_617008;
    }
    ctx->pc = 0x617000u;
    {
        const bool branch_taken_0x617000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x617004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617000u;
        // 0x617004: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617000) {
            ctx->pc = 0x6170B8u;
            goto label_6170b8;
        }
    }
    ctx->pc = 0x617008u;
label_617008:
    // 0x617008: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x617008u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
label_61700c:
    // 0x61700c: 0x28620010  slti        $v0, $v1, 0x10
    ctx->pc = 0x61700cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
label_617010:
    // 0x617010: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_617014:
    if (ctx->pc == 0x617014u) {
        ctx->pc = 0x617014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617010u;
        // 0x617014: 0x2862000d  slti        $v0, $v1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x617018u;
        goto label_617018;
    }
    ctx->pc = 0x617010u;
    {
        const bool branch_taken_0x617010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x617014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617010u;
        // 0x617014: 0x2862000d  slti        $v0, $v1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x617010) {
            ctx->pc = 0x6170B4u;
            goto label_6170b4;
        }
    }
    ctx->pc = 0x617018u;
label_617018:
    // 0x617018: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
label_61701c:
    if (ctx->pc == 0x61701Cu) {
        ctx->pc = 0x61701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617018u;
        // 0x61701c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x617020u;
        goto label_617020;
    }
    ctx->pc = 0x617018u;
    {
        const bool branch_taken_0x617018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61701Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617018u;
        // 0x61701c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617018) {
            ctx->pc = 0x6170B8u;
            goto label_6170b8;
        }
    }
    ctx->pc = 0x617020u;
label_617020:
    // 0x617020: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x617020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_617024:
    // 0x617024: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x617024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_617028:
    // 0x617028: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x617028u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_61702c:
    // 0x61702c: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
label_617030:
    if (ctx->pc == 0x617030u) {
        ctx->pc = 0x617030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61702Cu;
        // 0x617030: 0x28820055  slti        $v0, $a0, 0x55 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)85) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x617034u;
        goto label_617034;
    }
    ctx->pc = 0x61702Cu;
    {
        const bool branch_taken_0x61702c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x617030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61702Cu;
        // 0x617030: 0x28820055  slti        $v0, $a0, 0x55 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)85) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61702c) {
            ctx->pc = 0x617060u;
            goto label_617060;
        }
    }
    ctx->pc = 0x617034u;
label_617034:
    // 0x617034: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_617038:
    if (ctx->pc == 0x617038u) {
        ctx->pc = 0x617038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617034u;
        // 0x617038: 0x28820029  slti        $v0, $a0, 0x29 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)41) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x61703Cu;
        goto label_61703c;
    }
    ctx->pc = 0x617034u;
    {
        const bool branch_taken_0x617034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x617038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617034u;
        // 0x617038: 0x28820029  slti        $v0, $a0, 0x29 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)41) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x617034) {
            ctx->pc = 0x617054u;
            goto label_617054;
        }
    }
    ctx->pc = 0x61703Cu;
label_61703c:
    // 0x61703c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_617040:
    if (ctx->pc == 0x617040u) {
        ctx->pc = 0x617040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61703Cu;
        // 0x617040: 0x28820025  slti        $v0, $a0, 0x25 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)37) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x617044u;
        goto label_617044;
    }
    ctx->pc = 0x61703Cu;
    {
        const bool branch_taken_0x61703c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x617040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61703Cu;
        // 0x617040: 0x28820025  slti        $v0, $a0, 0x25 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)37) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61703c) {
            ctx->pc = 0x6170B4u;
            goto label_6170b4;
        }
    }
    ctx->pc = 0x617044u;
label_617044:
    // 0x617044: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_617048:
    if (ctx->pc == 0x617048u) {
        ctx->pc = 0x617048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617044u;
        // 0x617048: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61704Cu;
        goto label_61704c;
    }
    ctx->pc = 0x617044u;
    {
        const bool branch_taken_0x617044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x617048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617044u;
        // 0x617048: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617044) {
            ctx->pc = 0x6170B8u;
            goto label_6170b8;
        }
    }
    ctx->pc = 0x61704Cu;
label_61704c:
    // 0x61704c: 0x10000005  b           . + 4 + (0x5 << 2)
label_617050:
    if (ctx->pc == 0x617050u) {
        ctx->pc = 0x617050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61704Cu;
        // 0x617050: 0xc60001b0  lwc1        $f0, 0x1B0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x617054u;
        goto label_617054;
    }
    ctx->pc = 0x61704Cu;
    {
        const bool branch_taken_0x61704c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x617050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61704Cu;
        // 0x617050: 0xc60001b0  lwc1        $f0, 0x1B0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61704c) {
            ctx->pc = 0x617064u;
            goto label_617064;
        }
    }
    ctx->pc = 0x617054u;
label_617054:
    // 0x617054: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x617054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_617058:
    // 0x617058: 0x14820017  bne         $a0, $v0, . + 4 + (0x17 << 2)
label_61705c:
    if (ctx->pc == 0x61705Cu) {
        ctx->pc = 0x61705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617058u;
        // 0x61705c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x617060u;
        goto label_617060;
    }
    ctx->pc = 0x617058u;
    {
        const bool branch_taken_0x617058 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x61705Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617058u;
        // 0x61705c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617058) {
            ctx->pc = 0x6170B8u;
            goto label_6170b8;
        }
    }
    ctx->pc = 0x617060u;
label_617060:
    // 0x617060: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x617060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_617064:
    // 0x617064: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x617064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
label_617068:
    // 0x617068: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x617068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_61706c:
    // 0x61706c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x61706cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
label_617070:
    // 0x617070: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x617070u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_617074:
    // 0x617074: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x617074u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_617078:
    // 0x617078: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x617078u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_61707c:
    // 0x61707c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x61707cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_617080:
    // 0x617080: 0x0  nop
    ctx->pc = 0x617080u;
    // NOP
label_617084:
    // 0x617084: 0x4500000b  bc1f        . + 4 + (0xB << 2)
label_617088:
    if (ctx->pc == 0x617088u) {
        ctx->pc = 0x617088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617084u;
        // 0x617088: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x61708Cu;
        goto label_61708c;
    }
    ctx->pc = 0x617084u;
    {
        const bool branch_taken_0x617084 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x617088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617084u;
        // 0x617088: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617084) {
            ctx->pc = 0x6170B4u;
            goto label_6170b4;
        }
    }
    ctx->pc = 0x61708Cu;
label_61708c:
    // 0x61708c: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x61708cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_617090:
    // 0x617090: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x617090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_617094:
    // 0x617094: 0x3c014188  lui         $at, 0x4188
    ctx->pc = 0x617094u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16776 << 16));
label_617098:
    // 0x617098: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x617098u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_61709c:
    // 0x61709c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x61709cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_6170a0:
    // 0x6170a0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x6170a0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_6170a4:
    // 0x6170a4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x6170a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_6170a8:
    // 0x6170a8: 0x0  nop
    ctx->pc = 0x6170a8u;
    // NOP
label_6170ac:
    // 0x6170ac: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_6170b0:
    if (ctx->pc == 0x6170B0u) {
        ctx->pc = 0x6170B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6170ACu;
        // 0x6170b0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6170B4u;
        goto label_6170b4;
    }
    ctx->pc = 0x6170ACu;
    {
        const bool branch_taken_0x6170ac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6170ac) {
            ctx->pc = 0x6170B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6170ACu;
            // 0x6170b0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6170B4u;
            goto label_6170b4;
        }
    }
    ctx->pc = 0x6170B4u;
label_6170b4:
    // 0x6170b4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6170b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6170b8:
    // 0x6170b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6170b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6170bc:
    // 0x6170bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6170bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6170c0:
    // 0x6170c0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6170c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6170c4:
    // 0x6170c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6170c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6170c8:
    // 0x6170c8: 0x3e00008  jr          $ra
label_6170cc:
    if (ctx->pc == 0x6170CCu) {
        ctx->pc = 0x6170CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6170C8u;
        // 0x6170cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6170D0u;
        goto label_fallthrough_0x6170c8;
    }
    ctx->pc = 0x6170C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6170CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6170C8u;
        // 0x6170cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6170C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6170c8:
    ctx->pc = 0x6170D0u;
}
