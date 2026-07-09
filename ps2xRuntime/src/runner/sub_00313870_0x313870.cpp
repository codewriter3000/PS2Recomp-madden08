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

// Function: sub_00313870
// Address: 0x313870 - 0x315f88
void sub_00313870_0x313870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00313870_0x313870");
#endif

    switch (ctx->pc) {
        case 0x313870u: goto label_313870;
        case 0x313874u: goto label_313874;
        case 0x313878u: goto label_313878;
        case 0x31387cu: goto label_31387c;
        case 0x313880u: goto label_313880;
        case 0x313884u: goto label_313884;
        case 0x313888u: goto label_313888;
        case 0x31388cu: goto label_31388c;
        case 0x313890u: goto label_313890;
        case 0x313894u: goto label_313894;
        case 0x313898u: goto label_313898;
        case 0x31389cu: goto label_31389c;
        case 0x3138a0u: goto label_3138a0;
        case 0x3138a4u: goto label_3138a4;
        case 0x3138a8u: goto label_3138a8;
        case 0x3138acu: goto label_3138ac;
        case 0x3138b0u: goto label_3138b0;
        case 0x3138b4u: goto label_3138b4;
        case 0x3138b8u: goto label_3138b8;
        case 0x3138bcu: goto label_3138bc;
        case 0x3138c0u: goto label_3138c0;
        case 0x3138c4u: goto label_3138c4;
        case 0x3138c8u: goto label_3138c8;
        case 0x3138ccu: goto label_3138cc;
        case 0x3138d0u: goto label_3138d0;
        case 0x3138d4u: goto label_3138d4;
        case 0x3138d8u: goto label_3138d8;
        case 0x3138dcu: goto label_3138dc;
        case 0x3138e0u: goto label_3138e0;
        case 0x3138e4u: goto label_3138e4;
        case 0x3138e8u: goto label_3138e8;
        case 0x3138ecu: goto label_3138ec;
        case 0x3138f0u: goto label_3138f0;
        case 0x3138f4u: goto label_3138f4;
        case 0x3138f8u: goto label_3138f8;
        case 0x3138fcu: goto label_3138fc;
        case 0x313900u: goto label_313900;
        case 0x313904u: goto label_313904;
        case 0x313908u: goto label_313908;
        case 0x31390cu: goto label_31390c;
        case 0x313910u: goto label_313910;
        case 0x313914u: goto label_313914;
        case 0x313918u: goto label_313918;
        case 0x31391cu: goto label_31391c;
        case 0x313920u: goto label_313920;
        case 0x313924u: goto label_313924;
        case 0x313928u: goto label_313928;
        case 0x31392cu: goto label_31392c;
        case 0x313930u: goto label_313930;
        case 0x313934u: goto label_313934;
        case 0x313938u: goto label_313938;
        case 0x31393cu: goto label_31393c;
        case 0x313940u: goto label_313940;
        case 0x313944u: goto label_313944;
        case 0x313948u: goto label_313948;
        case 0x31394cu: goto label_31394c;
        case 0x313950u: goto label_313950;
        case 0x313954u: goto label_313954;
        case 0x313958u: goto label_313958;
        case 0x31395cu: goto label_31395c;
        case 0x313960u: goto label_313960;
        case 0x313964u: goto label_313964;
        case 0x313968u: goto label_313968;
        case 0x31396cu: goto label_31396c;
        case 0x313970u: goto label_313970;
        case 0x313974u: goto label_313974;
        case 0x313978u: goto label_313978;
        case 0x31397cu: goto label_31397c;
        case 0x313980u: goto label_313980;
        case 0x313984u: goto label_313984;
        case 0x313988u: goto label_313988;
        case 0x31398cu: goto label_31398c;
        case 0x313990u: goto label_313990;
        case 0x313994u: goto label_313994;
        case 0x313998u: goto label_313998;
        case 0x31399cu: goto label_31399c;
        case 0x3139a0u: goto label_3139a0;
        case 0x3139a4u: goto label_3139a4;
        case 0x3139a8u: goto label_3139a8;
        case 0x3139acu: goto label_3139ac;
        case 0x3139b0u: goto label_3139b0;
        case 0x3139b4u: goto label_3139b4;
        case 0x3139b8u: goto label_3139b8;
        case 0x3139bcu: goto label_3139bc;
        case 0x3139c0u: goto label_3139c0;
        case 0x3139c4u: goto label_3139c4;
        case 0x3139c8u: goto label_3139c8;
        case 0x3139ccu: goto label_3139cc;
        case 0x3139d0u: goto label_3139d0;
        case 0x3139d4u: goto label_3139d4;
        case 0x3139d8u: goto label_3139d8;
        case 0x3139dcu: goto label_3139dc;
        case 0x3139e0u: goto label_3139e0;
        case 0x3139e4u: goto label_3139e4;
        case 0x3139e8u: goto label_3139e8;
        case 0x3139ecu: goto label_3139ec;
        case 0x3139f0u: goto label_3139f0;
        case 0x3139f4u: goto label_3139f4;
        case 0x3139f8u: goto label_3139f8;
        case 0x3139fcu: goto label_3139fc;
        case 0x313a00u: goto label_313a00;
        case 0x313a04u: goto label_313a04;
        case 0x313a08u: goto label_313a08;
        case 0x313a0cu: goto label_313a0c;
        case 0x313a10u: goto label_313a10;
        case 0x313a14u: goto label_313a14;
        case 0x313a18u: goto label_313a18;
        case 0x313a1cu: goto label_313a1c;
        case 0x313a20u: goto label_313a20;
        case 0x313a24u: goto label_313a24;
        case 0x313a28u: goto label_313a28;
        case 0x313a2cu: goto label_313a2c;
        case 0x313a30u: goto label_313a30;
        case 0x313a34u: goto label_313a34;
        case 0x313a38u: goto label_313a38;
        case 0x313a3cu: goto label_313a3c;
        case 0x313a40u: goto label_313a40;
        case 0x313a44u: goto label_313a44;
        case 0x313a48u: goto label_313a48;
        case 0x313a4cu: goto label_313a4c;
        case 0x313a50u: goto label_313a50;
        case 0x313a54u: goto label_313a54;
        case 0x313a58u: goto label_313a58;
        case 0x313a5cu: goto label_313a5c;
        case 0x313a60u: goto label_313a60;
        case 0x313a64u: goto label_313a64;
        case 0x313a68u: goto label_313a68;
        case 0x313a6cu: goto label_313a6c;
        case 0x313a70u: goto label_313a70;
        case 0x313a74u: goto label_313a74;
        case 0x313a78u: goto label_313a78;
        case 0x313a7cu: goto label_313a7c;
        case 0x313a80u: goto label_313a80;
        case 0x313a84u: goto label_313a84;
        case 0x313a88u: goto label_313a88;
        case 0x313a8cu: goto label_313a8c;
        case 0x313a90u: goto label_313a90;
        case 0x313a94u: goto label_313a94;
        case 0x313a98u: goto label_313a98;
        case 0x313a9cu: goto label_313a9c;
        case 0x313aa0u: goto label_313aa0;
        case 0x313aa4u: goto label_313aa4;
        case 0x313aa8u: goto label_313aa8;
        case 0x313aacu: goto label_313aac;
        case 0x313ab0u: goto label_313ab0;
        case 0x313ab4u: goto label_313ab4;
        case 0x313ab8u: goto label_313ab8;
        case 0x313abcu: goto label_313abc;
        case 0x313ac0u: goto label_313ac0;
        case 0x313ac4u: goto label_313ac4;
        case 0x313ac8u: goto label_313ac8;
        case 0x313accu: goto label_313acc;
        case 0x313ad0u: goto label_313ad0;
        case 0x313ad4u: goto label_313ad4;
        case 0x313ad8u: goto label_313ad8;
        case 0x313adcu: goto label_313adc;
        case 0x313ae0u: goto label_313ae0;
        case 0x313ae4u: goto label_313ae4;
        case 0x313ae8u: goto label_313ae8;
        case 0x313aecu: goto label_313aec;
        case 0x313af0u: goto label_313af0;
        case 0x313af4u: goto label_313af4;
        case 0x313af8u: goto label_313af8;
        case 0x313afcu: goto label_313afc;
        case 0x313b00u: goto label_313b00;
        case 0x313b04u: goto label_313b04;
        case 0x313b08u: goto label_313b08;
        case 0x313b0cu: goto label_313b0c;
        case 0x313b10u: goto label_313b10;
        case 0x313b14u: goto label_313b14;
        case 0x313b18u: goto label_313b18;
        case 0x313b1cu: goto label_313b1c;
        case 0x313b20u: goto label_313b20;
        case 0x313b24u: goto label_313b24;
        case 0x313b28u: goto label_313b28;
        case 0x313b2cu: goto label_313b2c;
        case 0x313b30u: goto label_313b30;
        case 0x313b34u: goto label_313b34;
        case 0x313b38u: goto label_313b38;
        case 0x313b3cu: goto label_313b3c;
        case 0x313b40u: goto label_313b40;
        case 0x313b44u: goto label_313b44;
        case 0x313b48u: goto label_313b48;
        case 0x313b4cu: goto label_313b4c;
        case 0x313b50u: goto label_313b50;
        case 0x313b54u: goto label_313b54;
        case 0x313b58u: goto label_313b58;
        case 0x313b5cu: goto label_313b5c;
        case 0x313b60u: goto label_313b60;
        case 0x313b64u: goto label_313b64;
        case 0x313b68u: goto label_313b68;
        case 0x313b6cu: goto label_313b6c;
        case 0x313b70u: goto label_313b70;
        case 0x313b74u: goto label_313b74;
        case 0x313b78u: goto label_313b78;
        case 0x313b7cu: goto label_313b7c;
        case 0x313b80u: goto label_313b80;
        case 0x313b84u: goto label_313b84;
        case 0x313b88u: goto label_313b88;
        case 0x313b8cu: goto label_313b8c;
        case 0x313b90u: goto label_313b90;
        case 0x313b94u: goto label_313b94;
        case 0x313b98u: goto label_313b98;
        case 0x313b9cu: goto label_313b9c;
        case 0x313ba0u: goto label_313ba0;
        case 0x313ba4u: goto label_313ba4;
        case 0x313ba8u: goto label_313ba8;
        case 0x313bacu: goto label_313bac;
        case 0x313bb0u: goto label_313bb0;
        case 0x313bb4u: goto label_313bb4;
        case 0x313bb8u: goto label_313bb8;
        case 0x313bbcu: goto label_313bbc;
        case 0x313bc0u: goto label_313bc0;
        case 0x313bc4u: goto label_313bc4;
        case 0x313bc8u: goto label_313bc8;
        case 0x313bccu: goto label_313bcc;
        case 0x313bd0u: goto label_313bd0;
        case 0x313bd4u: goto label_313bd4;
        case 0x313bd8u: goto label_313bd8;
        case 0x313bdcu: goto label_313bdc;
        case 0x313be0u: goto label_313be0;
        case 0x313be4u: goto label_313be4;
        case 0x313be8u: goto label_313be8;
        case 0x313becu: goto label_313bec;
        case 0x313bf0u: goto label_313bf0;
        case 0x313bf4u: goto label_313bf4;
        case 0x313bf8u: goto label_313bf8;
        case 0x313bfcu: goto label_313bfc;
        case 0x313c00u: goto label_313c00;
        case 0x313c04u: goto label_313c04;
        case 0x313c08u: goto label_313c08;
        case 0x313c0cu: goto label_313c0c;
        case 0x313c10u: goto label_313c10;
        case 0x313c14u: goto label_313c14;
        case 0x313c18u: goto label_313c18;
        case 0x313c1cu: goto label_313c1c;
        case 0x313c20u: goto label_313c20;
        case 0x313c24u: goto label_313c24;
        case 0x313c28u: goto label_313c28;
        case 0x313c2cu: goto label_313c2c;
        case 0x313c30u: goto label_313c30;
        case 0x313c34u: goto label_313c34;
        case 0x313c38u: goto label_313c38;
        case 0x313c3cu: goto label_313c3c;
        case 0x313c40u: goto label_313c40;
        case 0x313c44u: goto label_313c44;
        case 0x313c48u: goto label_313c48;
        case 0x313c4cu: goto label_313c4c;
        case 0x313c50u: goto label_313c50;
        case 0x313c54u: goto label_313c54;
        case 0x313c58u: goto label_313c58;
        case 0x313c5cu: goto label_313c5c;
        case 0x313c60u: goto label_313c60;
        case 0x313c64u: goto label_313c64;
        case 0x313c68u: goto label_313c68;
        case 0x313c6cu: goto label_313c6c;
        case 0x313c70u: goto label_313c70;
        case 0x313c74u: goto label_313c74;
        case 0x313c78u: goto label_313c78;
        case 0x313c7cu: goto label_313c7c;
        case 0x313c80u: goto label_313c80;
        case 0x313c84u: goto label_313c84;
        case 0x313c88u: goto label_313c88;
        case 0x313c8cu: goto label_313c8c;
        case 0x313c90u: goto label_313c90;
        case 0x313c94u: goto label_313c94;
        case 0x313c98u: goto label_313c98;
        case 0x313c9cu: goto label_313c9c;
        case 0x313ca0u: goto label_313ca0;
        case 0x313ca4u: goto label_313ca4;
        case 0x313ca8u: goto label_313ca8;
        case 0x313cacu: goto label_313cac;
        case 0x313cb0u: goto label_313cb0;
        case 0x313cb4u: goto label_313cb4;
        case 0x313cb8u: goto label_313cb8;
        case 0x313cbcu: goto label_313cbc;
        case 0x313cc0u: goto label_313cc0;
        case 0x313cc4u: goto label_313cc4;
        case 0x313cc8u: goto label_313cc8;
        case 0x313cccu: goto label_313ccc;
        case 0x313cd0u: goto label_313cd0;
        case 0x313cd4u: goto label_313cd4;
        case 0x313cd8u: goto label_313cd8;
        case 0x313cdcu: goto label_313cdc;
        case 0x313ce0u: goto label_313ce0;
        case 0x313ce4u: goto label_313ce4;
        case 0x313ce8u: goto label_313ce8;
        case 0x313cecu: goto label_313cec;
        case 0x313cf0u: goto label_313cf0;
        case 0x313cf4u: goto label_313cf4;
        case 0x313cf8u: goto label_313cf8;
        case 0x313cfcu: goto label_313cfc;
        case 0x313d00u: goto label_313d00;
        case 0x313d04u: goto label_313d04;
        case 0x313d08u: goto label_313d08;
        case 0x313d0cu: goto label_313d0c;
        case 0x313d10u: goto label_313d10;
        case 0x313d14u: goto label_313d14;
        case 0x313d18u: goto label_313d18;
        case 0x313d1cu: goto label_313d1c;
        case 0x313d20u: goto label_313d20;
        case 0x313d24u: goto label_313d24;
        case 0x313d28u: goto label_313d28;
        case 0x313d2cu: goto label_313d2c;
        case 0x313d30u: goto label_313d30;
        case 0x313d34u: goto label_313d34;
        case 0x313d38u: goto label_313d38;
        case 0x313d3cu: goto label_313d3c;
        case 0x313d40u: goto label_313d40;
        case 0x313d44u: goto label_313d44;
        case 0x313d48u: goto label_313d48;
        case 0x313d4cu: goto label_313d4c;
        case 0x313d50u: goto label_313d50;
        case 0x313d54u: goto label_313d54;
        case 0x313d58u: goto label_313d58;
        case 0x313d5cu: goto label_313d5c;
        case 0x313d60u: goto label_313d60;
        case 0x313d64u: goto label_313d64;
        case 0x313d68u: goto label_313d68;
        case 0x313d6cu: goto label_313d6c;
        case 0x313d70u: goto label_313d70;
        case 0x313d74u: goto label_313d74;
        case 0x313d78u: goto label_313d78;
        case 0x313d7cu: goto label_313d7c;
        case 0x313d80u: goto label_313d80;
        case 0x313d84u: goto label_313d84;
        case 0x313d88u: goto label_313d88;
        case 0x313d8cu: goto label_313d8c;
        case 0x313d90u: goto label_313d90;
        case 0x313d94u: goto label_313d94;
        case 0x313d98u: goto label_313d98;
        case 0x313d9cu: goto label_313d9c;
        case 0x313da0u: goto label_313da0;
        case 0x313da4u: goto label_313da4;
        case 0x313da8u: goto label_313da8;
        case 0x313dacu: goto label_313dac;
        case 0x313db0u: goto label_313db0;
        case 0x313db4u: goto label_313db4;
        case 0x313db8u: goto label_313db8;
        case 0x313dbcu: goto label_313dbc;
        case 0x313dc0u: goto label_313dc0;
        case 0x313dc4u: goto label_313dc4;
        case 0x313dc8u: goto label_313dc8;
        case 0x313dccu: goto label_313dcc;
        case 0x313dd0u: goto label_313dd0;
        case 0x313dd4u: goto label_313dd4;
        case 0x313dd8u: goto label_313dd8;
        case 0x313ddcu: goto label_313ddc;
        case 0x313de0u: goto label_313de0;
        case 0x313de4u: goto label_313de4;
        case 0x313de8u: goto label_313de8;
        case 0x313decu: goto label_313dec;
        case 0x313df0u: goto label_313df0;
        case 0x313df4u: goto label_313df4;
        case 0x313df8u: goto label_313df8;
        case 0x313dfcu: goto label_313dfc;
        case 0x313e00u: goto label_313e00;
        case 0x313e04u: goto label_313e04;
        case 0x313e08u: goto label_313e08;
        case 0x313e0cu: goto label_313e0c;
        case 0x313e10u: goto label_313e10;
        case 0x313e14u: goto label_313e14;
        case 0x313e18u: goto label_313e18;
        case 0x313e1cu: goto label_313e1c;
        case 0x313e20u: goto label_313e20;
        case 0x313e24u: goto label_313e24;
        case 0x313e28u: goto label_313e28;
        case 0x313e2cu: goto label_313e2c;
        case 0x313e30u: goto label_313e30;
        case 0x313e34u: goto label_313e34;
        case 0x313e38u: goto label_313e38;
        case 0x313e3cu: goto label_313e3c;
        case 0x313e40u: goto label_313e40;
        case 0x313e44u: goto label_313e44;
        case 0x313e48u: goto label_313e48;
        case 0x313e4cu: goto label_313e4c;
        case 0x313e50u: goto label_313e50;
        case 0x313e54u: goto label_313e54;
        case 0x313e58u: goto label_313e58;
        case 0x313e5cu: goto label_313e5c;
        case 0x313e60u: goto label_313e60;
        case 0x313e64u: goto label_313e64;
        case 0x313e68u: goto label_313e68;
        case 0x313e6cu: goto label_313e6c;
        case 0x313e70u: goto label_313e70;
        case 0x313e74u: goto label_313e74;
        case 0x313e78u: goto label_313e78;
        case 0x313e7cu: goto label_313e7c;
        case 0x313e80u: goto label_313e80;
        case 0x313e84u: goto label_313e84;
        case 0x313e88u: goto label_313e88;
        case 0x313e8cu: goto label_313e8c;
        case 0x313e90u: goto label_313e90;
        case 0x313e94u: goto label_313e94;
        case 0x313e98u: goto label_313e98;
        case 0x313e9cu: goto label_313e9c;
        case 0x313ea0u: goto label_313ea0;
        case 0x313ea4u: goto label_313ea4;
        case 0x313ea8u: goto label_313ea8;
        case 0x313eacu: goto label_313eac;
        case 0x313eb0u: goto label_313eb0;
        case 0x313eb4u: goto label_313eb4;
        case 0x313eb8u: goto label_313eb8;
        case 0x313ebcu: goto label_313ebc;
        case 0x313ec0u: goto label_313ec0;
        case 0x313ec4u: goto label_313ec4;
        case 0x313ec8u: goto label_313ec8;
        case 0x313eccu: goto label_313ecc;
        case 0x313ed0u: goto label_313ed0;
        case 0x313ed4u: goto label_313ed4;
        case 0x313ed8u: goto label_313ed8;
        case 0x313edcu: goto label_313edc;
        case 0x313ee0u: goto label_313ee0;
        case 0x313ee4u: goto label_313ee4;
        case 0x313ee8u: goto label_313ee8;
        case 0x313eecu: goto label_313eec;
        case 0x313ef0u: goto label_313ef0;
        case 0x313ef4u: goto label_313ef4;
        case 0x313ef8u: goto label_313ef8;
        case 0x313efcu: goto label_313efc;
        case 0x313f00u: goto label_313f00;
        case 0x313f04u: goto label_313f04;
        case 0x313f08u: goto label_313f08;
        case 0x313f0cu: goto label_313f0c;
        case 0x313f10u: goto label_313f10;
        case 0x313f14u: goto label_313f14;
        case 0x313f18u: goto label_313f18;
        case 0x313f1cu: goto label_313f1c;
        case 0x313f20u: goto label_313f20;
        case 0x313f24u: goto label_313f24;
        case 0x313f28u: goto label_313f28;
        case 0x313f2cu: goto label_313f2c;
        case 0x313f30u: goto label_313f30;
        case 0x313f34u: goto label_313f34;
        case 0x313f38u: goto label_313f38;
        case 0x313f3cu: goto label_313f3c;
        case 0x313f40u: goto label_313f40;
        case 0x313f44u: goto label_313f44;
        case 0x313f48u: goto label_313f48;
        case 0x313f4cu: goto label_313f4c;
        case 0x313f50u: goto label_313f50;
        case 0x313f54u: goto label_313f54;
        case 0x313f58u: goto label_313f58;
        case 0x313f5cu: goto label_313f5c;
        case 0x313f60u: goto label_313f60;
        case 0x313f64u: goto label_313f64;
        case 0x313f68u: goto label_313f68;
        case 0x313f6cu: goto label_313f6c;
        case 0x313f70u: goto label_313f70;
        case 0x313f74u: goto label_313f74;
        case 0x313f78u: goto label_313f78;
        case 0x313f7cu: goto label_313f7c;
        case 0x313f80u: goto label_313f80;
        case 0x313f84u: goto label_313f84;
        case 0x313f88u: goto label_313f88;
        case 0x313f8cu: goto label_313f8c;
        case 0x313f90u: goto label_313f90;
        case 0x313f94u: goto label_313f94;
        case 0x313f98u: goto label_313f98;
        case 0x313f9cu: goto label_313f9c;
        case 0x313fa0u: goto label_313fa0;
        case 0x313fa4u: goto label_313fa4;
        case 0x313fa8u: goto label_313fa8;
        case 0x313facu: goto label_313fac;
        case 0x313fb0u: goto label_313fb0;
        case 0x313fb4u: goto label_313fb4;
        case 0x313fb8u: goto label_313fb8;
        case 0x313fbcu: goto label_313fbc;
        case 0x313fc0u: goto label_313fc0;
        case 0x313fc4u: goto label_313fc4;
        case 0x313fc8u: goto label_313fc8;
        case 0x313fccu: goto label_313fcc;
        case 0x313fd0u: goto label_313fd0;
        case 0x313fd4u: goto label_313fd4;
        case 0x313fd8u: goto label_313fd8;
        case 0x313fdcu: goto label_313fdc;
        case 0x313fe0u: goto label_313fe0;
        case 0x313fe4u: goto label_313fe4;
        case 0x313fe8u: goto label_313fe8;
        case 0x313fecu: goto label_313fec;
        case 0x313ff0u: goto label_313ff0;
        case 0x313ff4u: goto label_313ff4;
        case 0x313ff8u: goto label_313ff8;
        case 0x313ffcu: goto label_313ffc;
        case 0x314000u: goto label_314000;
        case 0x314004u: goto label_314004;
        case 0x314008u: goto label_314008;
        case 0x31400cu: goto label_31400c;
        case 0x314010u: goto label_314010;
        case 0x314014u: goto label_314014;
        case 0x314018u: goto label_314018;
        case 0x31401cu: goto label_31401c;
        case 0x314020u: goto label_314020;
        case 0x314024u: goto label_314024;
        case 0x314028u: goto label_314028;
        case 0x31402cu: goto label_31402c;
        case 0x314030u: goto label_314030;
        case 0x314034u: goto label_314034;
        case 0x314038u: goto label_314038;
        case 0x31403cu: goto label_31403c;
        case 0x314040u: goto label_314040;
        case 0x314044u: goto label_314044;
        case 0x314048u: goto label_314048;
        case 0x31404cu: goto label_31404c;
        case 0x314050u: goto label_314050;
        case 0x314054u: goto label_314054;
        case 0x314058u: goto label_314058;
        case 0x31405cu: goto label_31405c;
        case 0x314060u: goto label_314060;
        case 0x314064u: goto label_314064;
        case 0x314068u: goto label_314068;
        case 0x31406cu: goto label_31406c;
        case 0x314070u: goto label_314070;
        case 0x314074u: goto label_314074;
        case 0x314078u: goto label_314078;
        case 0x31407cu: goto label_31407c;
        case 0x314080u: goto label_314080;
        case 0x314084u: goto label_314084;
        case 0x314088u: goto label_314088;
        case 0x31408cu: goto label_31408c;
        case 0x314090u: goto label_314090;
        case 0x314094u: goto label_314094;
        case 0x314098u: goto label_314098;
        case 0x31409cu: goto label_31409c;
        case 0x3140a0u: goto label_3140a0;
        case 0x3140a4u: goto label_3140a4;
        case 0x3140a8u: goto label_3140a8;
        case 0x3140acu: goto label_3140ac;
        case 0x3140b0u: goto label_3140b0;
        case 0x3140b4u: goto label_3140b4;
        case 0x3140b8u: goto label_3140b8;
        case 0x3140bcu: goto label_3140bc;
        case 0x3140c0u: goto label_3140c0;
        case 0x3140c4u: goto label_3140c4;
        case 0x3140c8u: goto label_3140c8;
        case 0x3140ccu: goto label_3140cc;
        case 0x3140d0u: goto label_3140d0;
        case 0x3140d4u: goto label_3140d4;
        case 0x3140d8u: goto label_3140d8;
        case 0x3140dcu: goto label_3140dc;
        case 0x3140e0u: goto label_3140e0;
        case 0x3140e4u: goto label_3140e4;
        case 0x3140e8u: goto label_3140e8;
        case 0x3140ecu: goto label_3140ec;
        case 0x3140f0u: goto label_3140f0;
        case 0x3140f4u: goto label_3140f4;
        case 0x3140f8u: goto label_3140f8;
        case 0x3140fcu: goto label_3140fc;
        case 0x314100u: goto label_314100;
        case 0x314104u: goto label_314104;
        case 0x314108u: goto label_314108;
        case 0x31410cu: goto label_31410c;
        case 0x314110u: goto label_314110;
        case 0x314114u: goto label_314114;
        case 0x314118u: goto label_314118;
        case 0x31411cu: goto label_31411c;
        case 0x314120u: goto label_314120;
        case 0x314124u: goto label_314124;
        case 0x314128u: goto label_314128;
        case 0x31412cu: goto label_31412c;
        case 0x314130u: goto label_314130;
        case 0x314134u: goto label_314134;
        case 0x314138u: goto label_314138;
        case 0x31413cu: goto label_31413c;
        case 0x314140u: goto label_314140;
        case 0x314144u: goto label_314144;
        case 0x314148u: goto label_314148;
        case 0x31414cu: goto label_31414c;
        case 0x314150u: goto label_314150;
        case 0x314154u: goto label_314154;
        case 0x314158u: goto label_314158;
        case 0x31415cu: goto label_31415c;
        case 0x314160u: goto label_314160;
        case 0x314164u: goto label_314164;
        case 0x314168u: goto label_314168;
        case 0x31416cu: goto label_31416c;
        case 0x314170u: goto label_314170;
        case 0x314174u: goto label_314174;
        case 0x314178u: goto label_314178;
        case 0x31417cu: goto label_31417c;
        case 0x314180u: goto label_314180;
        case 0x314184u: goto label_314184;
        case 0x314188u: goto label_314188;
        case 0x31418cu: goto label_31418c;
        case 0x314190u: goto label_314190;
        case 0x314194u: goto label_314194;
        case 0x314198u: goto label_314198;
        case 0x31419cu: goto label_31419c;
        case 0x3141a0u: goto label_3141a0;
        case 0x3141a4u: goto label_3141a4;
        case 0x3141a8u: goto label_3141a8;
        case 0x3141acu: goto label_3141ac;
        case 0x3141b0u: goto label_3141b0;
        case 0x3141b4u: goto label_3141b4;
        case 0x3141b8u: goto label_3141b8;
        case 0x3141bcu: goto label_3141bc;
        case 0x3141c0u: goto label_3141c0;
        case 0x3141c4u: goto label_3141c4;
        case 0x3141c8u: goto label_3141c8;
        case 0x3141ccu: goto label_3141cc;
        case 0x3141d0u: goto label_3141d0;
        case 0x3141d4u: goto label_3141d4;
        case 0x3141d8u: goto label_3141d8;
        case 0x3141dcu: goto label_3141dc;
        case 0x3141e0u: goto label_3141e0;
        case 0x3141e4u: goto label_3141e4;
        case 0x3141e8u: goto label_3141e8;
        case 0x3141ecu: goto label_3141ec;
        case 0x3141f0u: goto label_3141f0;
        case 0x3141f4u: goto label_3141f4;
        case 0x3141f8u: goto label_3141f8;
        case 0x3141fcu: goto label_3141fc;
        case 0x314200u: goto label_314200;
        case 0x314204u: goto label_314204;
        case 0x314208u: goto label_314208;
        case 0x31420cu: goto label_31420c;
        case 0x314210u: goto label_314210;
        case 0x314214u: goto label_314214;
        case 0x314218u: goto label_314218;
        case 0x31421cu: goto label_31421c;
        case 0x314220u: goto label_314220;
        case 0x314224u: goto label_314224;
        case 0x314228u: goto label_314228;
        case 0x31422cu: goto label_31422c;
        case 0x314230u: goto label_314230;
        case 0x314234u: goto label_314234;
        case 0x314238u: goto label_314238;
        case 0x31423cu: goto label_31423c;
        case 0x314240u: goto label_314240;
        case 0x314244u: goto label_314244;
        case 0x314248u: goto label_314248;
        case 0x31424cu: goto label_31424c;
        case 0x314250u: goto label_314250;
        case 0x314254u: goto label_314254;
        case 0x314258u: goto label_314258;
        case 0x31425cu: goto label_31425c;
        case 0x314260u: goto label_314260;
        case 0x314264u: goto label_314264;
        case 0x314268u: goto label_314268;
        case 0x31426cu: goto label_31426c;
        case 0x314270u: goto label_314270;
        case 0x314274u: goto label_314274;
        case 0x314278u: goto label_314278;
        case 0x31427cu: goto label_31427c;
        case 0x314280u: goto label_314280;
        case 0x314284u: goto label_314284;
        case 0x314288u: goto label_314288;
        case 0x31428cu: goto label_31428c;
        case 0x314290u: goto label_314290;
        case 0x314294u: goto label_314294;
        case 0x314298u: goto label_314298;
        case 0x31429cu: goto label_31429c;
        case 0x3142a0u: goto label_3142a0;
        case 0x3142a4u: goto label_3142a4;
        case 0x3142a8u: goto label_3142a8;
        case 0x3142acu: goto label_3142ac;
        case 0x3142b0u: goto label_3142b0;
        case 0x3142b4u: goto label_3142b4;
        case 0x3142b8u: goto label_3142b8;
        case 0x3142bcu: goto label_3142bc;
        case 0x3142c0u: goto label_3142c0;
        case 0x3142c4u: goto label_3142c4;
        case 0x3142c8u: goto label_3142c8;
        case 0x3142ccu: goto label_3142cc;
        case 0x3142d0u: goto label_3142d0;
        case 0x3142d4u: goto label_3142d4;
        case 0x3142d8u: goto label_3142d8;
        case 0x3142dcu: goto label_3142dc;
        case 0x3142e0u: goto label_3142e0;
        case 0x3142e4u: goto label_3142e4;
        case 0x3142e8u: goto label_3142e8;
        case 0x3142ecu: goto label_3142ec;
        case 0x3142f0u: goto label_3142f0;
        case 0x3142f4u: goto label_3142f4;
        case 0x3142f8u: goto label_3142f8;
        case 0x3142fcu: goto label_3142fc;
        case 0x314300u: goto label_314300;
        case 0x314304u: goto label_314304;
        case 0x314308u: goto label_314308;
        case 0x31430cu: goto label_31430c;
        case 0x314310u: goto label_314310;
        case 0x314314u: goto label_314314;
        case 0x314318u: goto label_314318;
        case 0x31431cu: goto label_31431c;
        case 0x314320u: goto label_314320;
        case 0x314324u: goto label_314324;
        case 0x314328u: goto label_314328;
        case 0x31432cu: goto label_31432c;
        case 0x314330u: goto label_314330;
        case 0x314334u: goto label_314334;
        case 0x314338u: goto label_314338;
        case 0x31433cu: goto label_31433c;
        case 0x314340u: goto label_314340;
        case 0x314344u: goto label_314344;
        case 0x314348u: goto label_314348;
        case 0x31434cu: goto label_31434c;
        case 0x314350u: goto label_314350;
        case 0x314354u: goto label_314354;
        case 0x314358u: goto label_314358;
        case 0x31435cu: goto label_31435c;
        case 0x314360u: goto label_314360;
        case 0x314364u: goto label_314364;
        case 0x314368u: goto label_314368;
        case 0x31436cu: goto label_31436c;
        case 0x314370u: goto label_314370;
        case 0x314374u: goto label_314374;
        case 0x314378u: goto label_314378;
        case 0x31437cu: goto label_31437c;
        case 0x314380u: goto label_314380;
        case 0x314384u: goto label_314384;
        case 0x314388u: goto label_314388;
        case 0x31438cu: goto label_31438c;
        case 0x314390u: goto label_314390;
        case 0x314394u: goto label_314394;
        case 0x314398u: goto label_314398;
        case 0x31439cu: goto label_31439c;
        case 0x3143a0u: goto label_3143a0;
        case 0x3143a4u: goto label_3143a4;
        case 0x3143a8u: goto label_3143a8;
        case 0x3143acu: goto label_3143ac;
        case 0x3143b0u: goto label_3143b0;
        case 0x3143b4u: goto label_3143b4;
        case 0x3143b8u: goto label_3143b8;
        case 0x3143bcu: goto label_3143bc;
        case 0x3143c0u: goto label_3143c0;
        case 0x3143c4u: goto label_3143c4;
        case 0x3143c8u: goto label_3143c8;
        case 0x3143ccu: goto label_3143cc;
        case 0x3143d0u: goto label_3143d0;
        case 0x3143d4u: goto label_3143d4;
        case 0x3143d8u: goto label_3143d8;
        case 0x3143dcu: goto label_3143dc;
        case 0x3143e0u: goto label_3143e0;
        case 0x3143e4u: goto label_3143e4;
        case 0x3143e8u: goto label_3143e8;
        case 0x3143ecu: goto label_3143ec;
        case 0x3143f0u: goto label_3143f0;
        case 0x3143f4u: goto label_3143f4;
        case 0x3143f8u: goto label_3143f8;
        case 0x3143fcu: goto label_3143fc;
        case 0x314400u: goto label_314400;
        case 0x314404u: goto label_314404;
        case 0x314408u: goto label_314408;
        case 0x31440cu: goto label_31440c;
        case 0x314410u: goto label_314410;
        case 0x314414u: goto label_314414;
        case 0x314418u: goto label_314418;
        case 0x31441cu: goto label_31441c;
        case 0x314420u: goto label_314420;
        case 0x314424u: goto label_314424;
        case 0x314428u: goto label_314428;
        case 0x31442cu: goto label_31442c;
        case 0x314430u: goto label_314430;
        case 0x314434u: goto label_314434;
        case 0x314438u: goto label_314438;
        case 0x31443cu: goto label_31443c;
        case 0x314440u: goto label_314440;
        case 0x314444u: goto label_314444;
        case 0x314448u: goto label_314448;
        case 0x31444cu: goto label_31444c;
        case 0x314450u: goto label_314450;
        case 0x314454u: goto label_314454;
        case 0x314458u: goto label_314458;
        case 0x31445cu: goto label_31445c;
        case 0x314460u: goto label_314460;
        case 0x314464u: goto label_314464;
        case 0x314468u: goto label_314468;
        case 0x31446cu: goto label_31446c;
        case 0x314470u: goto label_314470;
        case 0x314474u: goto label_314474;
        case 0x314478u: goto label_314478;
        case 0x31447cu: goto label_31447c;
        case 0x314480u: goto label_314480;
        case 0x314484u: goto label_314484;
        case 0x314488u: goto label_314488;
        case 0x31448cu: goto label_31448c;
        case 0x314490u: goto label_314490;
        case 0x314494u: goto label_314494;
        case 0x314498u: goto label_314498;
        case 0x31449cu: goto label_31449c;
        case 0x3144a0u: goto label_3144a0;
        case 0x3144a4u: goto label_3144a4;
        case 0x3144a8u: goto label_3144a8;
        case 0x3144acu: goto label_3144ac;
        case 0x3144b0u: goto label_3144b0;
        case 0x3144b4u: goto label_3144b4;
        case 0x3144b8u: goto label_3144b8;
        case 0x3144bcu: goto label_3144bc;
        case 0x3144c0u: goto label_3144c0;
        case 0x3144c4u: goto label_3144c4;
        case 0x3144c8u: goto label_3144c8;
        case 0x3144ccu: goto label_3144cc;
        case 0x3144d0u: goto label_3144d0;
        case 0x3144d4u: goto label_3144d4;
        case 0x3144d8u: goto label_3144d8;
        case 0x3144dcu: goto label_3144dc;
        case 0x3144e0u: goto label_3144e0;
        case 0x3144e4u: goto label_3144e4;
        case 0x3144e8u: goto label_3144e8;
        case 0x3144ecu: goto label_3144ec;
        case 0x3144f0u: goto label_3144f0;
        case 0x3144f4u: goto label_3144f4;
        case 0x3144f8u: goto label_3144f8;
        case 0x3144fcu: goto label_3144fc;
        case 0x314500u: goto label_314500;
        case 0x314504u: goto label_314504;
        case 0x314508u: goto label_314508;
        case 0x31450cu: goto label_31450c;
        case 0x314510u: goto label_314510;
        case 0x314514u: goto label_314514;
        case 0x314518u: goto label_314518;
        case 0x31451cu: goto label_31451c;
        case 0x314520u: goto label_314520;
        case 0x314524u: goto label_314524;
        case 0x314528u: goto label_314528;
        case 0x31452cu: goto label_31452c;
        case 0x314530u: goto label_314530;
        case 0x314534u: goto label_314534;
        case 0x314538u: goto label_314538;
        case 0x31453cu: goto label_31453c;
        case 0x314540u: goto label_314540;
        case 0x314544u: goto label_314544;
        case 0x314548u: goto label_314548;
        case 0x31454cu: goto label_31454c;
        case 0x314550u: goto label_314550;
        case 0x314554u: goto label_314554;
        case 0x314558u: goto label_314558;
        case 0x31455cu: goto label_31455c;
        case 0x314560u: goto label_314560;
        case 0x314564u: goto label_314564;
        case 0x314568u: goto label_314568;
        case 0x31456cu: goto label_31456c;
        case 0x314570u: goto label_314570;
        case 0x314574u: goto label_314574;
        case 0x314578u: goto label_314578;
        case 0x31457cu: goto label_31457c;
        case 0x314580u: goto label_314580;
        case 0x314584u: goto label_314584;
        case 0x314588u: goto label_314588;
        case 0x31458cu: goto label_31458c;
        case 0x314590u: goto label_314590;
        case 0x314594u: goto label_314594;
        case 0x314598u: goto label_314598;
        case 0x31459cu: goto label_31459c;
        case 0x3145a0u: goto label_3145a0;
        case 0x3145a4u: goto label_3145a4;
        case 0x3145a8u: goto label_3145a8;
        case 0x3145acu: goto label_3145ac;
        case 0x3145b0u: goto label_3145b0;
        case 0x3145b4u: goto label_3145b4;
        case 0x3145b8u: goto label_3145b8;
        case 0x3145bcu: goto label_3145bc;
        case 0x3145c0u: goto label_3145c0;
        case 0x3145c4u: goto label_3145c4;
        case 0x3145c8u: goto label_3145c8;
        case 0x3145ccu: goto label_3145cc;
        case 0x3145d0u: goto label_3145d0;
        case 0x3145d4u: goto label_3145d4;
        case 0x3145d8u: goto label_3145d8;
        case 0x3145dcu: goto label_3145dc;
        case 0x3145e0u: goto label_3145e0;
        case 0x3145e4u: goto label_3145e4;
        case 0x3145e8u: goto label_3145e8;
        case 0x3145ecu: goto label_3145ec;
        case 0x3145f0u: goto label_3145f0;
        case 0x3145f4u: goto label_3145f4;
        case 0x3145f8u: goto label_3145f8;
        case 0x3145fcu: goto label_3145fc;
        case 0x314600u: goto label_314600;
        case 0x314604u: goto label_314604;
        case 0x314608u: goto label_314608;
        case 0x31460cu: goto label_31460c;
        case 0x314610u: goto label_314610;
        case 0x314614u: goto label_314614;
        case 0x314618u: goto label_314618;
        case 0x31461cu: goto label_31461c;
        case 0x314620u: goto label_314620;
        case 0x314624u: goto label_314624;
        case 0x314628u: goto label_314628;
        case 0x31462cu: goto label_31462c;
        case 0x314630u: goto label_314630;
        case 0x314634u: goto label_314634;
        case 0x314638u: goto label_314638;
        case 0x31463cu: goto label_31463c;
        case 0x314640u: goto label_314640;
        case 0x314644u: goto label_314644;
        case 0x314648u: goto label_314648;
        case 0x31464cu: goto label_31464c;
        case 0x314650u: goto label_314650;
        case 0x314654u: goto label_314654;
        case 0x314658u: goto label_314658;
        case 0x31465cu: goto label_31465c;
        case 0x314660u: goto label_314660;
        case 0x314664u: goto label_314664;
        case 0x314668u: goto label_314668;
        case 0x31466cu: goto label_31466c;
        case 0x314670u: goto label_314670;
        case 0x314674u: goto label_314674;
        case 0x314678u: goto label_314678;
        case 0x31467cu: goto label_31467c;
        case 0x314680u: goto label_314680;
        case 0x314684u: goto label_314684;
        case 0x314688u: goto label_314688;
        case 0x31468cu: goto label_31468c;
        case 0x314690u: goto label_314690;
        case 0x314694u: goto label_314694;
        case 0x314698u: goto label_314698;
        case 0x31469cu: goto label_31469c;
        case 0x3146a0u: goto label_3146a0;
        case 0x3146a4u: goto label_3146a4;
        case 0x3146a8u: goto label_3146a8;
        case 0x3146acu: goto label_3146ac;
        case 0x3146b0u: goto label_3146b0;
        case 0x3146b4u: goto label_3146b4;
        case 0x3146b8u: goto label_3146b8;
        case 0x3146bcu: goto label_3146bc;
        case 0x3146c0u: goto label_3146c0;
        case 0x3146c4u: goto label_3146c4;
        case 0x3146c8u: goto label_3146c8;
        case 0x3146ccu: goto label_3146cc;
        case 0x3146d0u: goto label_3146d0;
        case 0x3146d4u: goto label_3146d4;
        case 0x3146d8u: goto label_3146d8;
        case 0x3146dcu: goto label_3146dc;
        case 0x3146e0u: goto label_3146e0;
        case 0x3146e4u: goto label_3146e4;
        case 0x3146e8u: goto label_3146e8;
        case 0x3146ecu: goto label_3146ec;
        case 0x3146f0u: goto label_3146f0;
        case 0x3146f4u: goto label_3146f4;
        case 0x3146f8u: goto label_3146f8;
        case 0x3146fcu: goto label_3146fc;
        case 0x314700u: goto label_314700;
        case 0x314704u: goto label_314704;
        case 0x314708u: goto label_314708;
        case 0x31470cu: goto label_31470c;
        case 0x314710u: goto label_314710;
        case 0x314714u: goto label_314714;
        case 0x314718u: goto label_314718;
        case 0x31471cu: goto label_31471c;
        case 0x314720u: goto label_314720;
        case 0x314724u: goto label_314724;
        case 0x314728u: goto label_314728;
        case 0x31472cu: goto label_31472c;
        case 0x314730u: goto label_314730;
        case 0x314734u: goto label_314734;
        case 0x314738u: goto label_314738;
        case 0x31473cu: goto label_31473c;
        case 0x314740u: goto label_314740;
        case 0x314744u: goto label_314744;
        case 0x314748u: goto label_314748;
        case 0x31474cu: goto label_31474c;
        case 0x314750u: goto label_314750;
        case 0x314754u: goto label_314754;
        case 0x314758u: goto label_314758;
        case 0x31475cu: goto label_31475c;
        case 0x314760u: goto label_314760;
        case 0x314764u: goto label_314764;
        case 0x314768u: goto label_314768;
        case 0x31476cu: goto label_31476c;
        case 0x314770u: goto label_314770;
        case 0x314774u: goto label_314774;
        case 0x314778u: goto label_314778;
        case 0x31477cu: goto label_31477c;
        case 0x314780u: goto label_314780;
        case 0x314784u: goto label_314784;
        case 0x314788u: goto label_314788;
        case 0x31478cu: goto label_31478c;
        case 0x314790u: goto label_314790;
        case 0x314794u: goto label_314794;
        case 0x314798u: goto label_314798;
        case 0x31479cu: goto label_31479c;
        case 0x3147a0u: goto label_3147a0;
        case 0x3147a4u: goto label_3147a4;
        case 0x3147a8u: goto label_3147a8;
        case 0x3147acu: goto label_3147ac;
        case 0x3147b0u: goto label_3147b0;
        case 0x3147b4u: goto label_3147b4;
        case 0x3147b8u: goto label_3147b8;
        case 0x3147bcu: goto label_3147bc;
        case 0x3147c0u: goto label_3147c0;
        case 0x3147c4u: goto label_3147c4;
        case 0x3147c8u: goto label_3147c8;
        case 0x3147ccu: goto label_3147cc;
        case 0x3147d0u: goto label_3147d0;
        case 0x3147d4u: goto label_3147d4;
        case 0x3147d8u: goto label_3147d8;
        case 0x3147dcu: goto label_3147dc;
        case 0x3147e0u: goto label_3147e0;
        case 0x3147e4u: goto label_3147e4;
        case 0x3147e8u: goto label_3147e8;
        case 0x3147ecu: goto label_3147ec;
        case 0x3147f0u: goto label_3147f0;
        case 0x3147f4u: goto label_3147f4;
        case 0x3147f8u: goto label_3147f8;
        case 0x3147fcu: goto label_3147fc;
        case 0x314800u: goto label_314800;
        case 0x314804u: goto label_314804;
        case 0x314808u: goto label_314808;
        case 0x31480cu: goto label_31480c;
        case 0x314810u: goto label_314810;
        case 0x314814u: goto label_314814;
        case 0x314818u: goto label_314818;
        case 0x31481cu: goto label_31481c;
        case 0x314820u: goto label_314820;
        case 0x314824u: goto label_314824;
        case 0x314828u: goto label_314828;
        case 0x31482cu: goto label_31482c;
        case 0x314830u: goto label_314830;
        case 0x314834u: goto label_314834;
        case 0x314838u: goto label_314838;
        case 0x31483cu: goto label_31483c;
        case 0x314840u: goto label_314840;
        case 0x314844u: goto label_314844;
        case 0x314848u: goto label_314848;
        case 0x31484cu: goto label_31484c;
        case 0x314850u: goto label_314850;
        case 0x314854u: goto label_314854;
        case 0x314858u: goto label_314858;
        case 0x31485cu: goto label_31485c;
        case 0x314860u: goto label_314860;
        case 0x314864u: goto label_314864;
        case 0x314868u: goto label_314868;
        case 0x31486cu: goto label_31486c;
        case 0x314870u: goto label_314870;
        case 0x314874u: goto label_314874;
        case 0x314878u: goto label_314878;
        case 0x31487cu: goto label_31487c;
        case 0x314880u: goto label_314880;
        case 0x314884u: goto label_314884;
        case 0x314888u: goto label_314888;
        case 0x31488cu: goto label_31488c;
        case 0x314890u: goto label_314890;
        case 0x314894u: goto label_314894;
        case 0x314898u: goto label_314898;
        case 0x31489cu: goto label_31489c;
        case 0x3148a0u: goto label_3148a0;
        case 0x3148a4u: goto label_3148a4;
        case 0x3148a8u: goto label_3148a8;
        case 0x3148acu: goto label_3148ac;
        case 0x3148b0u: goto label_3148b0;
        case 0x3148b4u: goto label_3148b4;
        case 0x3148b8u: goto label_3148b8;
        case 0x3148bcu: goto label_3148bc;
        case 0x3148c0u: goto label_3148c0;
        case 0x3148c4u: goto label_3148c4;
        case 0x3148c8u: goto label_3148c8;
        case 0x3148ccu: goto label_3148cc;
        case 0x3148d0u: goto label_3148d0;
        case 0x3148d4u: goto label_3148d4;
        case 0x3148d8u: goto label_3148d8;
        case 0x3148dcu: goto label_3148dc;
        case 0x3148e0u: goto label_3148e0;
        case 0x3148e4u: goto label_3148e4;
        case 0x3148e8u: goto label_3148e8;
        case 0x3148ecu: goto label_3148ec;
        case 0x3148f0u: goto label_3148f0;
        case 0x3148f4u: goto label_3148f4;
        case 0x3148f8u: goto label_3148f8;
        case 0x3148fcu: goto label_3148fc;
        case 0x314900u: goto label_314900;
        case 0x314904u: goto label_314904;
        case 0x314908u: goto label_314908;
        case 0x31490cu: goto label_31490c;
        case 0x314910u: goto label_314910;
        case 0x314914u: goto label_314914;
        case 0x314918u: goto label_314918;
        case 0x31491cu: goto label_31491c;
        case 0x314920u: goto label_314920;
        case 0x314924u: goto label_314924;
        case 0x314928u: goto label_314928;
        case 0x31492cu: goto label_31492c;
        case 0x314930u: goto label_314930;
        case 0x314934u: goto label_314934;
        case 0x314938u: goto label_314938;
        case 0x31493cu: goto label_31493c;
        case 0x314940u: goto label_314940;
        case 0x314944u: goto label_314944;
        case 0x314948u: goto label_314948;
        case 0x31494cu: goto label_31494c;
        case 0x314950u: goto label_314950;
        case 0x314954u: goto label_314954;
        case 0x314958u: goto label_314958;
        case 0x31495cu: goto label_31495c;
        case 0x314960u: goto label_314960;
        case 0x314964u: goto label_314964;
        case 0x314968u: goto label_314968;
        case 0x31496cu: goto label_31496c;
        case 0x314970u: goto label_314970;
        case 0x314974u: goto label_314974;
        case 0x314978u: goto label_314978;
        case 0x31497cu: goto label_31497c;
        case 0x314980u: goto label_314980;
        case 0x314984u: goto label_314984;
        case 0x314988u: goto label_314988;
        case 0x31498cu: goto label_31498c;
        case 0x314990u: goto label_314990;
        case 0x314994u: goto label_314994;
        case 0x314998u: goto label_314998;
        case 0x31499cu: goto label_31499c;
        case 0x3149a0u: goto label_3149a0;
        case 0x3149a4u: goto label_3149a4;
        case 0x3149a8u: goto label_3149a8;
        case 0x3149acu: goto label_3149ac;
        case 0x3149b0u: goto label_3149b0;
        case 0x3149b4u: goto label_3149b4;
        case 0x3149b8u: goto label_3149b8;
        case 0x3149bcu: goto label_3149bc;
        case 0x3149c0u: goto label_3149c0;
        case 0x3149c4u: goto label_3149c4;
        case 0x3149c8u: goto label_3149c8;
        case 0x3149ccu: goto label_3149cc;
        case 0x3149d0u: goto label_3149d0;
        case 0x3149d4u: goto label_3149d4;
        case 0x3149d8u: goto label_3149d8;
        case 0x3149dcu: goto label_3149dc;
        case 0x3149e0u: goto label_3149e0;
        case 0x3149e4u: goto label_3149e4;
        case 0x3149e8u: goto label_3149e8;
        case 0x3149ecu: goto label_3149ec;
        case 0x3149f0u: goto label_3149f0;
        case 0x3149f4u: goto label_3149f4;
        case 0x3149f8u: goto label_3149f8;
        case 0x3149fcu: goto label_3149fc;
        case 0x314a00u: goto label_314a00;
        case 0x314a04u: goto label_314a04;
        case 0x314a08u: goto label_314a08;
        case 0x314a0cu: goto label_314a0c;
        case 0x314a10u: goto label_314a10;
        case 0x314a14u: goto label_314a14;
        case 0x314a18u: goto label_314a18;
        case 0x314a1cu: goto label_314a1c;
        case 0x314a20u: goto label_314a20;
        case 0x314a24u: goto label_314a24;
        case 0x314a28u: goto label_314a28;
        case 0x314a2cu: goto label_314a2c;
        case 0x314a30u: goto label_314a30;
        case 0x314a34u: goto label_314a34;
        case 0x314a38u: goto label_314a38;
        case 0x314a3cu: goto label_314a3c;
        case 0x314a40u: goto label_314a40;
        case 0x314a44u: goto label_314a44;
        case 0x314a48u: goto label_314a48;
        case 0x314a4cu: goto label_314a4c;
        case 0x314a50u: goto label_314a50;
        case 0x314a54u: goto label_314a54;
        case 0x314a58u: goto label_314a58;
        case 0x314a5cu: goto label_314a5c;
        case 0x314a60u: goto label_314a60;
        case 0x314a64u: goto label_314a64;
        case 0x314a68u: goto label_314a68;
        case 0x314a6cu: goto label_314a6c;
        case 0x314a70u: goto label_314a70;
        case 0x314a74u: goto label_314a74;
        case 0x314a78u: goto label_314a78;
        case 0x314a7cu: goto label_314a7c;
        case 0x314a80u: goto label_314a80;
        case 0x314a84u: goto label_314a84;
        case 0x314a88u: goto label_314a88;
        case 0x314a8cu: goto label_314a8c;
        case 0x314a90u: goto label_314a90;
        case 0x314a94u: goto label_314a94;
        case 0x314a98u: goto label_314a98;
        case 0x314a9cu: goto label_314a9c;
        case 0x314aa0u: goto label_314aa0;
        case 0x314aa4u: goto label_314aa4;
        case 0x314aa8u: goto label_314aa8;
        case 0x314aacu: goto label_314aac;
        case 0x314ab0u: goto label_314ab0;
        case 0x314ab4u: goto label_314ab4;
        case 0x314ab8u: goto label_314ab8;
        case 0x314abcu: goto label_314abc;
        case 0x314ac0u: goto label_314ac0;
        case 0x314ac4u: goto label_314ac4;
        case 0x314ac8u: goto label_314ac8;
        case 0x314accu: goto label_314acc;
        case 0x314ad0u: goto label_314ad0;
        case 0x314ad4u: goto label_314ad4;
        case 0x314ad8u: goto label_314ad8;
        case 0x314adcu: goto label_314adc;
        case 0x314ae0u: goto label_314ae0;
        case 0x314ae4u: goto label_314ae4;
        case 0x314ae8u: goto label_314ae8;
        case 0x314aecu: goto label_314aec;
        case 0x314af0u: goto label_314af0;
        case 0x314af4u: goto label_314af4;
        case 0x314af8u: goto label_314af8;
        case 0x314afcu: goto label_314afc;
        case 0x314b00u: goto label_314b00;
        case 0x314b04u: goto label_314b04;
        case 0x314b08u: goto label_314b08;
        case 0x314b0cu: goto label_314b0c;
        case 0x314b10u: goto label_314b10;
        case 0x314b14u: goto label_314b14;
        case 0x314b18u: goto label_314b18;
        case 0x314b1cu: goto label_314b1c;
        case 0x314b20u: goto label_314b20;
        case 0x314b24u: goto label_314b24;
        case 0x314b28u: goto label_314b28;
        case 0x314b2cu: goto label_314b2c;
        case 0x314b30u: goto label_314b30;
        case 0x314b34u: goto label_314b34;
        case 0x314b38u: goto label_314b38;
        case 0x314b3cu: goto label_314b3c;
        case 0x314b40u: goto label_314b40;
        case 0x314b44u: goto label_314b44;
        case 0x314b48u: goto label_314b48;
        case 0x314b4cu: goto label_314b4c;
        case 0x314b50u: goto label_314b50;
        case 0x314b54u: goto label_314b54;
        case 0x314b58u: goto label_314b58;
        case 0x314b5cu: goto label_314b5c;
        case 0x314b60u: goto label_314b60;
        case 0x314b64u: goto label_314b64;
        case 0x314b68u: goto label_314b68;
        case 0x314b6cu: goto label_314b6c;
        case 0x314b70u: goto label_314b70;
        case 0x314b74u: goto label_314b74;
        case 0x314b78u: goto label_314b78;
        case 0x314b7cu: goto label_314b7c;
        case 0x314b80u: goto label_314b80;
        case 0x314b84u: goto label_314b84;
        case 0x314b88u: goto label_314b88;
        case 0x314b8cu: goto label_314b8c;
        case 0x314b90u: goto label_314b90;
        case 0x314b94u: goto label_314b94;
        case 0x314b98u: goto label_314b98;
        case 0x314b9cu: goto label_314b9c;
        case 0x314ba0u: goto label_314ba0;
        case 0x314ba4u: goto label_314ba4;
        case 0x314ba8u: goto label_314ba8;
        case 0x314bacu: goto label_314bac;
        case 0x314bb0u: goto label_314bb0;
        case 0x314bb4u: goto label_314bb4;
        case 0x314bb8u: goto label_314bb8;
        case 0x314bbcu: goto label_314bbc;
        case 0x314bc0u: goto label_314bc0;
        case 0x314bc4u: goto label_314bc4;
        case 0x314bc8u: goto label_314bc8;
        case 0x314bccu: goto label_314bcc;
        case 0x314bd0u: goto label_314bd0;
        case 0x314bd4u: goto label_314bd4;
        case 0x314bd8u: goto label_314bd8;
        case 0x314bdcu: goto label_314bdc;
        case 0x314be0u: goto label_314be0;
        case 0x314be4u: goto label_314be4;
        case 0x314be8u: goto label_314be8;
        case 0x314becu: goto label_314bec;
        case 0x314bf0u: goto label_314bf0;
        case 0x314bf4u: goto label_314bf4;
        case 0x314bf8u: goto label_314bf8;
        case 0x314bfcu: goto label_314bfc;
        case 0x314c00u: goto label_314c00;
        case 0x314c04u: goto label_314c04;
        case 0x314c08u: goto label_314c08;
        case 0x314c0cu: goto label_314c0c;
        case 0x314c10u: goto label_314c10;
        case 0x314c14u: goto label_314c14;
        case 0x314c18u: goto label_314c18;
        case 0x314c1cu: goto label_314c1c;
        case 0x314c20u: goto label_314c20;
        case 0x314c24u: goto label_314c24;
        case 0x314c28u: goto label_314c28;
        case 0x314c2cu: goto label_314c2c;
        case 0x314c30u: goto label_314c30;
        case 0x314c34u: goto label_314c34;
        case 0x314c38u: goto label_314c38;
        case 0x314c3cu: goto label_314c3c;
        case 0x314c40u: goto label_314c40;
        case 0x314c44u: goto label_314c44;
        case 0x314c48u: goto label_314c48;
        case 0x314c4cu: goto label_314c4c;
        case 0x314c50u: goto label_314c50;
        case 0x314c54u: goto label_314c54;
        case 0x314c58u: goto label_314c58;
        case 0x314c5cu: goto label_314c5c;
        case 0x314c60u: goto label_314c60;
        case 0x314c64u: goto label_314c64;
        case 0x314c68u: goto label_314c68;
        case 0x314c6cu: goto label_314c6c;
        case 0x314c70u: goto label_314c70;
        case 0x314c74u: goto label_314c74;
        case 0x314c78u: goto label_314c78;
        case 0x314c7cu: goto label_314c7c;
        case 0x314c80u: goto label_314c80;
        case 0x314c84u: goto label_314c84;
        case 0x314c88u: goto label_314c88;
        case 0x314c8cu: goto label_314c8c;
        case 0x314c90u: goto label_314c90;
        case 0x314c94u: goto label_314c94;
        case 0x314c98u: goto label_314c98;
        case 0x314c9cu: goto label_314c9c;
        case 0x314ca0u: goto label_314ca0;
        case 0x314ca4u: goto label_314ca4;
        case 0x314ca8u: goto label_314ca8;
        case 0x314cacu: goto label_314cac;
        case 0x314cb0u: goto label_314cb0;
        case 0x314cb4u: goto label_314cb4;
        case 0x314cb8u: goto label_314cb8;
        case 0x314cbcu: goto label_314cbc;
        case 0x314cc0u: goto label_314cc0;
        case 0x314cc4u: goto label_314cc4;
        case 0x314cc8u: goto label_314cc8;
        case 0x314cccu: goto label_314ccc;
        case 0x314cd0u: goto label_314cd0;
        case 0x314cd4u: goto label_314cd4;
        case 0x314cd8u: goto label_314cd8;
        case 0x314cdcu: goto label_314cdc;
        case 0x314ce0u: goto label_314ce0;
        case 0x314ce4u: goto label_314ce4;
        case 0x314ce8u: goto label_314ce8;
        case 0x314cecu: goto label_314cec;
        case 0x314cf0u: goto label_314cf0;
        case 0x314cf4u: goto label_314cf4;
        case 0x314cf8u: goto label_314cf8;
        case 0x314cfcu: goto label_314cfc;
        case 0x314d00u: goto label_314d00;
        case 0x314d04u: goto label_314d04;
        case 0x314d08u: goto label_314d08;
        case 0x314d0cu: goto label_314d0c;
        case 0x314d10u: goto label_314d10;
        case 0x314d14u: goto label_314d14;
        case 0x314d18u: goto label_314d18;
        case 0x314d1cu: goto label_314d1c;
        case 0x314d20u: goto label_314d20;
        case 0x314d24u: goto label_314d24;
        case 0x314d28u: goto label_314d28;
        case 0x314d2cu: goto label_314d2c;
        case 0x314d30u: goto label_314d30;
        case 0x314d34u: goto label_314d34;
        case 0x314d38u: goto label_314d38;
        case 0x314d3cu: goto label_314d3c;
        case 0x314d40u: goto label_314d40;
        case 0x314d44u: goto label_314d44;
        case 0x314d48u: goto label_314d48;
        case 0x314d4cu: goto label_314d4c;
        case 0x314d50u: goto label_314d50;
        case 0x314d54u: goto label_314d54;
        case 0x314d58u: goto label_314d58;
        case 0x314d5cu: goto label_314d5c;
        case 0x314d60u: goto label_314d60;
        case 0x314d64u: goto label_314d64;
        case 0x314d68u: goto label_314d68;
        case 0x314d6cu: goto label_314d6c;
        case 0x314d70u: goto label_314d70;
        case 0x314d74u: goto label_314d74;
        case 0x314d78u: goto label_314d78;
        case 0x314d7cu: goto label_314d7c;
        case 0x314d80u: goto label_314d80;
        case 0x314d84u: goto label_314d84;
        case 0x314d88u: goto label_314d88;
        case 0x314d8cu: goto label_314d8c;
        case 0x314d90u: goto label_314d90;
        case 0x314d94u: goto label_314d94;
        case 0x314d98u: goto label_314d98;
        case 0x314d9cu: goto label_314d9c;
        case 0x314da0u: goto label_314da0;
        case 0x314da4u: goto label_314da4;
        case 0x314da8u: goto label_314da8;
        case 0x314dacu: goto label_314dac;
        case 0x314db0u: goto label_314db0;
        case 0x314db4u: goto label_314db4;
        case 0x314db8u: goto label_314db8;
        case 0x314dbcu: goto label_314dbc;
        case 0x314dc0u: goto label_314dc0;
        case 0x314dc4u: goto label_314dc4;
        case 0x314dc8u: goto label_314dc8;
        case 0x314dccu: goto label_314dcc;
        case 0x314dd0u: goto label_314dd0;
        case 0x314dd4u: goto label_314dd4;
        case 0x314dd8u: goto label_314dd8;
        case 0x314ddcu: goto label_314ddc;
        case 0x314de0u: goto label_314de0;
        case 0x314de4u: goto label_314de4;
        case 0x314de8u: goto label_314de8;
        case 0x314decu: goto label_314dec;
        case 0x314df0u: goto label_314df0;
        case 0x314df4u: goto label_314df4;
        case 0x314df8u: goto label_314df8;
        case 0x314dfcu: goto label_314dfc;
        case 0x314e00u: goto label_314e00;
        case 0x314e04u: goto label_314e04;
        case 0x314e08u: goto label_314e08;
        case 0x314e0cu: goto label_314e0c;
        case 0x314e10u: goto label_314e10;
        case 0x314e14u: goto label_314e14;
        case 0x314e18u: goto label_314e18;
        case 0x314e1cu: goto label_314e1c;
        case 0x314e20u: goto label_314e20;
        case 0x314e24u: goto label_314e24;
        case 0x314e28u: goto label_314e28;
        case 0x314e2cu: goto label_314e2c;
        case 0x314e30u: goto label_314e30;
        case 0x314e34u: goto label_314e34;
        case 0x314e38u: goto label_314e38;
        case 0x314e3cu: goto label_314e3c;
        case 0x314e40u: goto label_314e40;
        case 0x314e44u: goto label_314e44;
        case 0x314e48u: goto label_314e48;
        case 0x314e4cu: goto label_314e4c;
        case 0x314e50u: goto label_314e50;
        case 0x314e54u: goto label_314e54;
        case 0x314e58u: goto label_314e58;
        case 0x314e5cu: goto label_314e5c;
        case 0x314e60u: goto label_314e60;
        case 0x314e64u: goto label_314e64;
        case 0x314e68u: goto label_314e68;
        case 0x314e6cu: goto label_314e6c;
        case 0x314e70u: goto label_314e70;
        case 0x314e74u: goto label_314e74;
        case 0x314e78u: goto label_314e78;
        case 0x314e7cu: goto label_314e7c;
        case 0x314e80u: goto label_314e80;
        case 0x314e84u: goto label_314e84;
        case 0x314e88u: goto label_314e88;
        case 0x314e8cu: goto label_314e8c;
        case 0x314e90u: goto label_314e90;
        case 0x314e94u: goto label_314e94;
        case 0x314e98u: goto label_314e98;
        case 0x314e9cu: goto label_314e9c;
        case 0x314ea0u: goto label_314ea0;
        case 0x314ea4u: goto label_314ea4;
        case 0x314ea8u: goto label_314ea8;
        case 0x314eacu: goto label_314eac;
        case 0x314eb0u: goto label_314eb0;
        case 0x314eb4u: goto label_314eb4;
        case 0x314eb8u: goto label_314eb8;
        case 0x314ebcu: goto label_314ebc;
        case 0x314ec0u: goto label_314ec0;
        case 0x314ec4u: goto label_314ec4;
        case 0x314ec8u: goto label_314ec8;
        case 0x314eccu: goto label_314ecc;
        case 0x314ed0u: goto label_314ed0;
        case 0x314ed4u: goto label_314ed4;
        case 0x314ed8u: goto label_314ed8;
        case 0x314edcu: goto label_314edc;
        case 0x314ee0u: goto label_314ee0;
        case 0x314ee4u: goto label_314ee4;
        case 0x314ee8u: goto label_314ee8;
        case 0x314eecu: goto label_314eec;
        case 0x314ef0u: goto label_314ef0;
        case 0x314ef4u: goto label_314ef4;
        case 0x314ef8u: goto label_314ef8;
        case 0x314efcu: goto label_314efc;
        case 0x314f00u: goto label_314f00;
        case 0x314f04u: goto label_314f04;
        case 0x314f08u: goto label_314f08;
        case 0x314f0cu: goto label_314f0c;
        case 0x314f10u: goto label_314f10;
        case 0x314f14u: goto label_314f14;
        case 0x314f18u: goto label_314f18;
        case 0x314f1cu: goto label_314f1c;
        case 0x314f20u: goto label_314f20;
        case 0x314f24u: goto label_314f24;
        case 0x314f28u: goto label_314f28;
        case 0x314f2cu: goto label_314f2c;
        case 0x314f30u: goto label_314f30;
        case 0x314f34u: goto label_314f34;
        case 0x314f38u: goto label_314f38;
        case 0x314f3cu: goto label_314f3c;
        case 0x314f40u: goto label_314f40;
        case 0x314f44u: goto label_314f44;
        case 0x314f48u: goto label_314f48;
        case 0x314f4cu: goto label_314f4c;
        case 0x314f50u: goto label_314f50;
        case 0x314f54u: goto label_314f54;
        case 0x314f58u: goto label_314f58;
        case 0x314f5cu: goto label_314f5c;
        case 0x314f60u: goto label_314f60;
        case 0x314f64u: goto label_314f64;
        case 0x314f68u: goto label_314f68;
        case 0x314f6cu: goto label_314f6c;
        case 0x314f70u: goto label_314f70;
        case 0x314f74u: goto label_314f74;
        case 0x314f78u: goto label_314f78;
        case 0x314f7cu: goto label_314f7c;
        case 0x314f80u: goto label_314f80;
        case 0x314f84u: goto label_314f84;
        case 0x314f88u: goto label_314f88;
        case 0x314f8cu: goto label_314f8c;
        case 0x314f90u: goto label_314f90;
        case 0x314f94u: goto label_314f94;
        case 0x314f98u: goto label_314f98;
        case 0x314f9cu: goto label_314f9c;
        case 0x314fa0u: goto label_314fa0;
        case 0x314fa4u: goto label_314fa4;
        case 0x314fa8u: goto label_314fa8;
        case 0x314facu: goto label_314fac;
        case 0x314fb0u: goto label_314fb0;
        case 0x314fb4u: goto label_314fb4;
        case 0x314fb8u: goto label_314fb8;
        case 0x314fbcu: goto label_314fbc;
        case 0x314fc0u: goto label_314fc0;
        case 0x314fc4u: goto label_314fc4;
        case 0x314fc8u: goto label_314fc8;
        case 0x314fccu: goto label_314fcc;
        case 0x314fd0u: goto label_314fd0;
        case 0x314fd4u: goto label_314fd4;
        case 0x314fd8u: goto label_314fd8;
        case 0x314fdcu: goto label_314fdc;
        case 0x314fe0u: goto label_314fe0;
        case 0x314fe4u: goto label_314fe4;
        case 0x314fe8u: goto label_314fe8;
        case 0x314fecu: goto label_314fec;
        case 0x314ff0u: goto label_314ff0;
        case 0x314ff4u: goto label_314ff4;
        case 0x314ff8u: goto label_314ff8;
        case 0x314ffcu: goto label_314ffc;
        case 0x315000u: goto label_315000;
        case 0x315004u: goto label_315004;
        case 0x315008u: goto label_315008;
        case 0x31500cu: goto label_31500c;
        case 0x315010u: goto label_315010;
        case 0x315014u: goto label_315014;
        case 0x315018u: goto label_315018;
        case 0x31501cu: goto label_31501c;
        case 0x315020u: goto label_315020;
        case 0x315024u: goto label_315024;
        case 0x315028u: goto label_315028;
        case 0x31502cu: goto label_31502c;
        case 0x315030u: goto label_315030;
        case 0x315034u: goto label_315034;
        case 0x315038u: goto label_315038;
        case 0x31503cu: goto label_31503c;
        case 0x315040u: goto label_315040;
        case 0x315044u: goto label_315044;
        case 0x315048u: goto label_315048;
        case 0x31504cu: goto label_31504c;
        case 0x315050u: goto label_315050;
        case 0x315054u: goto label_315054;
        case 0x315058u: goto label_315058;
        case 0x31505cu: goto label_31505c;
        case 0x315060u: goto label_315060;
        case 0x315064u: goto label_315064;
        case 0x315068u: goto label_315068;
        case 0x31506cu: goto label_31506c;
        case 0x315070u: goto label_315070;
        case 0x315074u: goto label_315074;
        case 0x315078u: goto label_315078;
        case 0x31507cu: goto label_31507c;
        case 0x315080u: goto label_315080;
        case 0x315084u: goto label_315084;
        case 0x315088u: goto label_315088;
        case 0x31508cu: goto label_31508c;
        case 0x315090u: goto label_315090;
        case 0x315094u: goto label_315094;
        case 0x315098u: goto label_315098;
        case 0x31509cu: goto label_31509c;
        case 0x3150a0u: goto label_3150a0;
        case 0x3150a4u: goto label_3150a4;
        case 0x3150a8u: goto label_3150a8;
        case 0x3150acu: goto label_3150ac;
        case 0x3150b0u: goto label_3150b0;
        case 0x3150b4u: goto label_3150b4;
        case 0x3150b8u: goto label_3150b8;
        case 0x3150bcu: goto label_3150bc;
        case 0x3150c0u: goto label_3150c0;
        case 0x3150c4u: goto label_3150c4;
        case 0x3150c8u: goto label_3150c8;
        case 0x3150ccu: goto label_3150cc;
        case 0x3150d0u: goto label_3150d0;
        case 0x3150d4u: goto label_3150d4;
        case 0x3150d8u: goto label_3150d8;
        case 0x3150dcu: goto label_3150dc;
        case 0x3150e0u: goto label_3150e0;
        case 0x3150e4u: goto label_3150e4;
        case 0x3150e8u: goto label_3150e8;
        case 0x3150ecu: goto label_3150ec;
        case 0x3150f0u: goto label_3150f0;
        case 0x3150f4u: goto label_3150f4;
        case 0x3150f8u: goto label_3150f8;
        case 0x3150fcu: goto label_3150fc;
        case 0x315100u: goto label_315100;
        case 0x315104u: goto label_315104;
        case 0x315108u: goto label_315108;
        case 0x31510cu: goto label_31510c;
        case 0x315110u: goto label_315110;
        case 0x315114u: goto label_315114;
        case 0x315118u: goto label_315118;
        case 0x31511cu: goto label_31511c;
        case 0x315120u: goto label_315120;
        case 0x315124u: goto label_315124;
        case 0x315128u: goto label_315128;
        case 0x31512cu: goto label_31512c;
        case 0x315130u: goto label_315130;
        case 0x315134u: goto label_315134;
        case 0x315138u: goto label_315138;
        case 0x31513cu: goto label_31513c;
        case 0x315140u: goto label_315140;
        case 0x315144u: goto label_315144;
        case 0x315148u: goto label_315148;
        case 0x31514cu: goto label_31514c;
        case 0x315150u: goto label_315150;
        case 0x315154u: goto label_315154;
        case 0x315158u: goto label_315158;
        case 0x31515cu: goto label_31515c;
        case 0x315160u: goto label_315160;
        case 0x315164u: goto label_315164;
        case 0x315168u: goto label_315168;
        case 0x31516cu: goto label_31516c;
        case 0x315170u: goto label_315170;
        case 0x315174u: goto label_315174;
        case 0x315178u: goto label_315178;
        case 0x31517cu: goto label_31517c;
        case 0x315180u: goto label_315180;
        case 0x315184u: goto label_315184;
        case 0x315188u: goto label_315188;
        case 0x31518cu: goto label_31518c;
        case 0x315190u: goto label_315190;
        case 0x315194u: goto label_315194;
        case 0x315198u: goto label_315198;
        case 0x31519cu: goto label_31519c;
        case 0x3151a0u: goto label_3151a0;
        case 0x3151a4u: goto label_3151a4;
        case 0x3151a8u: goto label_3151a8;
        case 0x3151acu: goto label_3151ac;
        case 0x3151b0u: goto label_3151b0;
        case 0x3151b4u: goto label_3151b4;
        case 0x3151b8u: goto label_3151b8;
        case 0x3151bcu: goto label_3151bc;
        case 0x3151c0u: goto label_3151c0;
        case 0x3151c4u: goto label_3151c4;
        case 0x3151c8u: goto label_3151c8;
        case 0x3151ccu: goto label_3151cc;
        case 0x3151d0u: goto label_3151d0;
        case 0x3151d4u: goto label_3151d4;
        case 0x3151d8u: goto label_3151d8;
        case 0x3151dcu: goto label_3151dc;
        case 0x3151e0u: goto label_3151e0;
        case 0x3151e4u: goto label_3151e4;
        case 0x3151e8u: goto label_3151e8;
        case 0x3151ecu: goto label_3151ec;
        case 0x3151f0u: goto label_3151f0;
        case 0x3151f4u: goto label_3151f4;
        case 0x3151f8u: goto label_3151f8;
        case 0x3151fcu: goto label_3151fc;
        case 0x315200u: goto label_315200;
        case 0x315204u: goto label_315204;
        case 0x315208u: goto label_315208;
        case 0x31520cu: goto label_31520c;
        case 0x315210u: goto label_315210;
        case 0x315214u: goto label_315214;
        case 0x315218u: goto label_315218;
        case 0x31521cu: goto label_31521c;
        case 0x315220u: goto label_315220;
        case 0x315224u: goto label_315224;
        case 0x315228u: goto label_315228;
        case 0x31522cu: goto label_31522c;
        case 0x315230u: goto label_315230;
        case 0x315234u: goto label_315234;
        case 0x315238u: goto label_315238;
        case 0x31523cu: goto label_31523c;
        case 0x315240u: goto label_315240;
        case 0x315244u: goto label_315244;
        case 0x315248u: goto label_315248;
        case 0x31524cu: goto label_31524c;
        case 0x315250u: goto label_315250;
        case 0x315254u: goto label_315254;
        case 0x315258u: goto label_315258;
        case 0x31525cu: goto label_31525c;
        case 0x315260u: goto label_315260;
        case 0x315264u: goto label_315264;
        case 0x315268u: goto label_315268;
        case 0x31526cu: goto label_31526c;
        case 0x315270u: goto label_315270;
        case 0x315274u: goto label_315274;
        case 0x315278u: goto label_315278;
        case 0x31527cu: goto label_31527c;
        case 0x315280u: goto label_315280;
        case 0x315284u: goto label_315284;
        case 0x315288u: goto label_315288;
        case 0x31528cu: goto label_31528c;
        case 0x315290u: goto label_315290;
        case 0x315294u: goto label_315294;
        case 0x315298u: goto label_315298;
        case 0x31529cu: goto label_31529c;
        case 0x3152a0u: goto label_3152a0;
        case 0x3152a4u: goto label_3152a4;
        case 0x3152a8u: goto label_3152a8;
        case 0x3152acu: goto label_3152ac;
        case 0x3152b0u: goto label_3152b0;
        case 0x3152b4u: goto label_3152b4;
        case 0x3152b8u: goto label_3152b8;
        case 0x3152bcu: goto label_3152bc;
        case 0x3152c0u: goto label_3152c0;
        case 0x3152c4u: goto label_3152c4;
        case 0x3152c8u: goto label_3152c8;
        case 0x3152ccu: goto label_3152cc;
        case 0x3152d0u: goto label_3152d0;
        case 0x3152d4u: goto label_3152d4;
        case 0x3152d8u: goto label_3152d8;
        case 0x3152dcu: goto label_3152dc;
        case 0x3152e0u: goto label_3152e0;
        case 0x3152e4u: goto label_3152e4;
        case 0x3152e8u: goto label_3152e8;
        case 0x3152ecu: goto label_3152ec;
        case 0x3152f0u: goto label_3152f0;
        case 0x3152f4u: goto label_3152f4;
        case 0x3152f8u: goto label_3152f8;
        case 0x3152fcu: goto label_3152fc;
        case 0x315300u: goto label_315300;
        case 0x315304u: goto label_315304;
        case 0x315308u: goto label_315308;
        case 0x31530cu: goto label_31530c;
        case 0x315310u: goto label_315310;
        case 0x315314u: goto label_315314;
        case 0x315318u: goto label_315318;
        case 0x31531cu: goto label_31531c;
        case 0x315320u: goto label_315320;
        case 0x315324u: goto label_315324;
        case 0x315328u: goto label_315328;
        case 0x31532cu: goto label_31532c;
        case 0x315330u: goto label_315330;
        case 0x315334u: goto label_315334;
        case 0x315338u: goto label_315338;
        case 0x31533cu: goto label_31533c;
        case 0x315340u: goto label_315340;
        case 0x315344u: goto label_315344;
        case 0x315348u: goto label_315348;
        case 0x31534cu: goto label_31534c;
        case 0x315350u: goto label_315350;
        case 0x315354u: goto label_315354;
        case 0x315358u: goto label_315358;
        case 0x31535cu: goto label_31535c;
        case 0x315360u: goto label_315360;
        case 0x315364u: goto label_315364;
        case 0x315368u: goto label_315368;
        case 0x31536cu: goto label_31536c;
        case 0x315370u: goto label_315370;
        case 0x315374u: goto label_315374;
        case 0x315378u: goto label_315378;
        case 0x31537cu: goto label_31537c;
        case 0x315380u: goto label_315380;
        case 0x315384u: goto label_315384;
        case 0x315388u: goto label_315388;
        case 0x31538cu: goto label_31538c;
        case 0x315390u: goto label_315390;
        case 0x315394u: goto label_315394;
        case 0x315398u: goto label_315398;
        case 0x31539cu: goto label_31539c;
        case 0x3153a0u: goto label_3153a0;
        case 0x3153a4u: goto label_3153a4;
        case 0x3153a8u: goto label_3153a8;
        case 0x3153acu: goto label_3153ac;
        case 0x3153b0u: goto label_3153b0;
        case 0x3153b4u: goto label_3153b4;
        case 0x3153b8u: goto label_3153b8;
        case 0x3153bcu: goto label_3153bc;
        case 0x3153c0u: goto label_3153c0;
        case 0x3153c4u: goto label_3153c4;
        case 0x3153c8u: goto label_3153c8;
        case 0x3153ccu: goto label_3153cc;
        case 0x3153d0u: goto label_3153d0;
        case 0x3153d4u: goto label_3153d4;
        case 0x3153d8u: goto label_3153d8;
        case 0x3153dcu: goto label_3153dc;
        case 0x3153e0u: goto label_3153e0;
        case 0x3153e4u: goto label_3153e4;
        case 0x3153e8u: goto label_3153e8;
        case 0x3153ecu: goto label_3153ec;
        case 0x3153f0u: goto label_3153f0;
        case 0x3153f4u: goto label_3153f4;
        case 0x3153f8u: goto label_3153f8;
        case 0x3153fcu: goto label_3153fc;
        case 0x315400u: goto label_315400;
        case 0x315404u: goto label_315404;
        case 0x315408u: goto label_315408;
        case 0x31540cu: goto label_31540c;
        case 0x315410u: goto label_315410;
        case 0x315414u: goto label_315414;
        case 0x315418u: goto label_315418;
        case 0x31541cu: goto label_31541c;
        case 0x315420u: goto label_315420;
        case 0x315424u: goto label_315424;
        case 0x315428u: goto label_315428;
        case 0x31542cu: goto label_31542c;
        case 0x315430u: goto label_315430;
        case 0x315434u: goto label_315434;
        case 0x315438u: goto label_315438;
        case 0x31543cu: goto label_31543c;
        case 0x315440u: goto label_315440;
        case 0x315444u: goto label_315444;
        case 0x315448u: goto label_315448;
        case 0x31544cu: goto label_31544c;
        case 0x315450u: goto label_315450;
        case 0x315454u: goto label_315454;
        case 0x315458u: goto label_315458;
        case 0x31545cu: goto label_31545c;
        case 0x315460u: goto label_315460;
        case 0x315464u: goto label_315464;
        case 0x315468u: goto label_315468;
        case 0x31546cu: goto label_31546c;
        case 0x315470u: goto label_315470;
        case 0x315474u: goto label_315474;
        case 0x315478u: goto label_315478;
        case 0x31547cu: goto label_31547c;
        case 0x315480u: goto label_315480;
        case 0x315484u: goto label_315484;
        case 0x315488u: goto label_315488;
        case 0x31548cu: goto label_31548c;
        case 0x315490u: goto label_315490;
        case 0x315494u: goto label_315494;
        case 0x315498u: goto label_315498;
        case 0x31549cu: goto label_31549c;
        case 0x3154a0u: goto label_3154a0;
        case 0x3154a4u: goto label_3154a4;
        case 0x3154a8u: goto label_3154a8;
        case 0x3154acu: goto label_3154ac;
        case 0x3154b0u: goto label_3154b0;
        case 0x3154b4u: goto label_3154b4;
        case 0x3154b8u: goto label_3154b8;
        case 0x3154bcu: goto label_3154bc;
        case 0x3154c0u: goto label_3154c0;
        case 0x3154c4u: goto label_3154c4;
        case 0x3154c8u: goto label_3154c8;
        case 0x3154ccu: goto label_3154cc;
        case 0x3154d0u: goto label_3154d0;
        case 0x3154d4u: goto label_3154d4;
        case 0x3154d8u: goto label_3154d8;
        case 0x3154dcu: goto label_3154dc;
        case 0x3154e0u: goto label_3154e0;
        case 0x3154e4u: goto label_3154e4;
        case 0x3154e8u: goto label_3154e8;
        case 0x3154ecu: goto label_3154ec;
        case 0x3154f0u: goto label_3154f0;
        case 0x3154f4u: goto label_3154f4;
        case 0x3154f8u: goto label_3154f8;
        case 0x3154fcu: goto label_3154fc;
        case 0x315500u: goto label_315500;
        case 0x315504u: goto label_315504;
        case 0x315508u: goto label_315508;
        case 0x31550cu: goto label_31550c;
        case 0x315510u: goto label_315510;
        case 0x315514u: goto label_315514;
        case 0x315518u: goto label_315518;
        case 0x31551cu: goto label_31551c;
        case 0x315520u: goto label_315520;
        case 0x315524u: goto label_315524;
        case 0x315528u: goto label_315528;
        case 0x31552cu: goto label_31552c;
        case 0x315530u: goto label_315530;
        case 0x315534u: goto label_315534;
        case 0x315538u: goto label_315538;
        case 0x31553cu: goto label_31553c;
        case 0x315540u: goto label_315540;
        case 0x315544u: goto label_315544;
        case 0x315548u: goto label_315548;
        case 0x31554cu: goto label_31554c;
        case 0x315550u: goto label_315550;
        case 0x315554u: goto label_315554;
        case 0x315558u: goto label_315558;
        case 0x31555cu: goto label_31555c;
        case 0x315560u: goto label_315560;
        case 0x315564u: goto label_315564;
        case 0x315568u: goto label_315568;
        case 0x31556cu: goto label_31556c;
        case 0x315570u: goto label_315570;
        case 0x315574u: goto label_315574;
        case 0x315578u: goto label_315578;
        case 0x31557cu: goto label_31557c;
        case 0x315580u: goto label_315580;
        case 0x315584u: goto label_315584;
        case 0x315588u: goto label_315588;
        case 0x31558cu: goto label_31558c;
        case 0x315590u: goto label_315590;
        case 0x315594u: goto label_315594;
        case 0x315598u: goto label_315598;
        case 0x31559cu: goto label_31559c;
        case 0x3155a0u: goto label_3155a0;
        case 0x3155a4u: goto label_3155a4;
        case 0x3155a8u: goto label_3155a8;
        case 0x3155acu: goto label_3155ac;
        case 0x3155b0u: goto label_3155b0;
        case 0x3155b4u: goto label_3155b4;
        case 0x3155b8u: goto label_3155b8;
        case 0x3155bcu: goto label_3155bc;
        case 0x3155c0u: goto label_3155c0;
        case 0x3155c4u: goto label_3155c4;
        case 0x3155c8u: goto label_3155c8;
        case 0x3155ccu: goto label_3155cc;
        case 0x3155d0u: goto label_3155d0;
        case 0x3155d4u: goto label_3155d4;
        case 0x3155d8u: goto label_3155d8;
        case 0x3155dcu: goto label_3155dc;
        case 0x3155e0u: goto label_3155e0;
        case 0x3155e4u: goto label_3155e4;
        case 0x3155e8u: goto label_3155e8;
        case 0x3155ecu: goto label_3155ec;
        case 0x3155f0u: goto label_3155f0;
        case 0x3155f4u: goto label_3155f4;
        case 0x3155f8u: goto label_3155f8;
        case 0x3155fcu: goto label_3155fc;
        case 0x315600u: goto label_315600;
        case 0x315604u: goto label_315604;
        case 0x315608u: goto label_315608;
        case 0x31560cu: goto label_31560c;
        case 0x315610u: goto label_315610;
        case 0x315614u: goto label_315614;
        case 0x315618u: goto label_315618;
        case 0x31561cu: goto label_31561c;
        case 0x315620u: goto label_315620;
        case 0x315624u: goto label_315624;
        case 0x315628u: goto label_315628;
        case 0x31562cu: goto label_31562c;
        case 0x315630u: goto label_315630;
        case 0x315634u: goto label_315634;
        case 0x315638u: goto label_315638;
        case 0x31563cu: goto label_31563c;
        case 0x315640u: goto label_315640;
        case 0x315644u: goto label_315644;
        case 0x315648u: goto label_315648;
        case 0x31564cu: goto label_31564c;
        case 0x315650u: goto label_315650;
        case 0x315654u: goto label_315654;
        case 0x315658u: goto label_315658;
        case 0x31565cu: goto label_31565c;
        case 0x315660u: goto label_315660;
        case 0x315664u: goto label_315664;
        case 0x315668u: goto label_315668;
        case 0x31566cu: goto label_31566c;
        case 0x315670u: goto label_315670;
        case 0x315674u: goto label_315674;
        case 0x315678u: goto label_315678;
        case 0x31567cu: goto label_31567c;
        case 0x315680u: goto label_315680;
        case 0x315684u: goto label_315684;
        case 0x315688u: goto label_315688;
        case 0x31568cu: goto label_31568c;
        case 0x315690u: goto label_315690;
        case 0x315694u: goto label_315694;
        case 0x315698u: goto label_315698;
        case 0x31569cu: goto label_31569c;
        case 0x3156a0u: goto label_3156a0;
        case 0x3156a4u: goto label_3156a4;
        case 0x3156a8u: goto label_3156a8;
        case 0x3156acu: goto label_3156ac;
        case 0x3156b0u: goto label_3156b0;
        case 0x3156b4u: goto label_3156b4;
        case 0x3156b8u: goto label_3156b8;
        case 0x3156bcu: goto label_3156bc;
        case 0x3156c0u: goto label_3156c0;
        case 0x3156c4u: goto label_3156c4;
        case 0x3156c8u: goto label_3156c8;
        case 0x3156ccu: goto label_3156cc;
        case 0x3156d0u: goto label_3156d0;
        case 0x3156d4u: goto label_3156d4;
        case 0x3156d8u: goto label_3156d8;
        case 0x3156dcu: goto label_3156dc;
        case 0x3156e0u: goto label_3156e0;
        case 0x3156e4u: goto label_3156e4;
        case 0x3156e8u: goto label_3156e8;
        case 0x3156ecu: goto label_3156ec;
        case 0x3156f0u: goto label_3156f0;
        case 0x3156f4u: goto label_3156f4;
        case 0x3156f8u: goto label_3156f8;
        case 0x3156fcu: goto label_3156fc;
        case 0x315700u: goto label_315700;
        case 0x315704u: goto label_315704;
        case 0x315708u: goto label_315708;
        case 0x31570cu: goto label_31570c;
        case 0x315710u: goto label_315710;
        case 0x315714u: goto label_315714;
        case 0x315718u: goto label_315718;
        case 0x31571cu: goto label_31571c;
        case 0x315720u: goto label_315720;
        case 0x315724u: goto label_315724;
        case 0x315728u: goto label_315728;
        case 0x31572cu: goto label_31572c;
        case 0x315730u: goto label_315730;
        case 0x315734u: goto label_315734;
        case 0x315738u: goto label_315738;
        case 0x31573cu: goto label_31573c;
        case 0x315740u: goto label_315740;
        case 0x315744u: goto label_315744;
        case 0x315748u: goto label_315748;
        case 0x31574cu: goto label_31574c;
        case 0x315750u: goto label_315750;
        case 0x315754u: goto label_315754;
        case 0x315758u: goto label_315758;
        case 0x31575cu: goto label_31575c;
        case 0x315760u: goto label_315760;
        case 0x315764u: goto label_315764;
        case 0x315768u: goto label_315768;
        case 0x31576cu: goto label_31576c;
        case 0x315770u: goto label_315770;
        case 0x315774u: goto label_315774;
        case 0x315778u: goto label_315778;
        case 0x31577cu: goto label_31577c;
        case 0x315780u: goto label_315780;
        case 0x315784u: goto label_315784;
        case 0x315788u: goto label_315788;
        case 0x31578cu: goto label_31578c;
        case 0x315790u: goto label_315790;
        case 0x315794u: goto label_315794;
        case 0x315798u: goto label_315798;
        case 0x31579cu: goto label_31579c;
        case 0x3157a0u: goto label_3157a0;
        case 0x3157a4u: goto label_3157a4;
        case 0x3157a8u: goto label_3157a8;
        case 0x3157acu: goto label_3157ac;
        case 0x3157b0u: goto label_3157b0;
        case 0x3157b4u: goto label_3157b4;
        case 0x3157b8u: goto label_3157b8;
        case 0x3157bcu: goto label_3157bc;
        case 0x3157c0u: goto label_3157c0;
        case 0x3157c4u: goto label_3157c4;
        case 0x3157c8u: goto label_3157c8;
        case 0x3157ccu: goto label_3157cc;
        case 0x3157d0u: goto label_3157d0;
        case 0x3157d4u: goto label_3157d4;
        case 0x3157d8u: goto label_3157d8;
        case 0x3157dcu: goto label_3157dc;
        case 0x3157e0u: goto label_3157e0;
        case 0x3157e4u: goto label_3157e4;
        case 0x3157e8u: goto label_3157e8;
        case 0x3157ecu: goto label_3157ec;
        case 0x3157f0u: goto label_3157f0;
        case 0x3157f4u: goto label_3157f4;
        case 0x3157f8u: goto label_3157f8;
        case 0x3157fcu: goto label_3157fc;
        case 0x315800u: goto label_315800;
        case 0x315804u: goto label_315804;
        case 0x315808u: goto label_315808;
        case 0x31580cu: goto label_31580c;
        case 0x315810u: goto label_315810;
        case 0x315814u: goto label_315814;
        case 0x315818u: goto label_315818;
        case 0x31581cu: goto label_31581c;
        case 0x315820u: goto label_315820;
        case 0x315824u: goto label_315824;
        case 0x315828u: goto label_315828;
        case 0x31582cu: goto label_31582c;
        case 0x315830u: goto label_315830;
        case 0x315834u: goto label_315834;
        case 0x315838u: goto label_315838;
        case 0x31583cu: goto label_31583c;
        case 0x315840u: goto label_315840;
        case 0x315844u: goto label_315844;
        case 0x315848u: goto label_315848;
        case 0x31584cu: goto label_31584c;
        case 0x315850u: goto label_315850;
        case 0x315854u: goto label_315854;
        case 0x315858u: goto label_315858;
        case 0x31585cu: goto label_31585c;
        case 0x315860u: goto label_315860;
        case 0x315864u: goto label_315864;
        case 0x315868u: goto label_315868;
        case 0x31586cu: goto label_31586c;
        case 0x315870u: goto label_315870;
        case 0x315874u: goto label_315874;
        case 0x315878u: goto label_315878;
        case 0x31587cu: goto label_31587c;
        case 0x315880u: goto label_315880;
        case 0x315884u: goto label_315884;
        case 0x315888u: goto label_315888;
        case 0x31588cu: goto label_31588c;
        case 0x315890u: goto label_315890;
        case 0x315894u: goto label_315894;
        case 0x315898u: goto label_315898;
        case 0x31589cu: goto label_31589c;
        case 0x3158a0u: goto label_3158a0;
        case 0x3158a4u: goto label_3158a4;
        case 0x3158a8u: goto label_3158a8;
        case 0x3158acu: goto label_3158ac;
        case 0x3158b0u: goto label_3158b0;
        case 0x3158b4u: goto label_3158b4;
        case 0x3158b8u: goto label_3158b8;
        case 0x3158bcu: goto label_3158bc;
        case 0x3158c0u: goto label_3158c0;
        case 0x3158c4u: goto label_3158c4;
        case 0x3158c8u: goto label_3158c8;
        case 0x3158ccu: goto label_3158cc;
        case 0x3158d0u: goto label_3158d0;
        case 0x3158d4u: goto label_3158d4;
        case 0x3158d8u: goto label_3158d8;
        case 0x3158dcu: goto label_3158dc;
        case 0x3158e0u: goto label_3158e0;
        case 0x3158e4u: goto label_3158e4;
        case 0x3158e8u: goto label_3158e8;
        case 0x3158ecu: goto label_3158ec;
        case 0x3158f0u: goto label_3158f0;
        case 0x3158f4u: goto label_3158f4;
        case 0x3158f8u: goto label_3158f8;
        case 0x3158fcu: goto label_3158fc;
        case 0x315900u: goto label_315900;
        case 0x315904u: goto label_315904;
        case 0x315908u: goto label_315908;
        case 0x31590cu: goto label_31590c;
        case 0x315910u: goto label_315910;
        case 0x315914u: goto label_315914;
        case 0x315918u: goto label_315918;
        case 0x31591cu: goto label_31591c;
        case 0x315920u: goto label_315920;
        case 0x315924u: goto label_315924;
        case 0x315928u: goto label_315928;
        case 0x31592cu: goto label_31592c;
        case 0x315930u: goto label_315930;
        case 0x315934u: goto label_315934;
        case 0x315938u: goto label_315938;
        case 0x31593cu: goto label_31593c;
        case 0x315940u: goto label_315940;
        case 0x315944u: goto label_315944;
        case 0x315948u: goto label_315948;
        case 0x31594cu: goto label_31594c;
        case 0x315950u: goto label_315950;
        case 0x315954u: goto label_315954;
        case 0x315958u: goto label_315958;
        case 0x31595cu: goto label_31595c;
        case 0x315960u: goto label_315960;
        case 0x315964u: goto label_315964;
        case 0x315968u: goto label_315968;
        case 0x31596cu: goto label_31596c;
        case 0x315970u: goto label_315970;
        case 0x315974u: goto label_315974;
        case 0x315978u: goto label_315978;
        case 0x31597cu: goto label_31597c;
        case 0x315980u: goto label_315980;
        case 0x315984u: goto label_315984;
        case 0x315988u: goto label_315988;
        case 0x31598cu: goto label_31598c;
        case 0x315990u: goto label_315990;
        case 0x315994u: goto label_315994;
        case 0x315998u: goto label_315998;
        case 0x31599cu: goto label_31599c;
        case 0x3159a0u: goto label_3159a0;
        case 0x3159a4u: goto label_3159a4;
        case 0x3159a8u: goto label_3159a8;
        case 0x3159acu: goto label_3159ac;
        case 0x3159b0u: goto label_3159b0;
        case 0x3159b4u: goto label_3159b4;
        case 0x3159b8u: goto label_3159b8;
        case 0x3159bcu: goto label_3159bc;
        case 0x3159c0u: goto label_3159c0;
        case 0x3159c4u: goto label_3159c4;
        case 0x3159c8u: goto label_3159c8;
        case 0x3159ccu: goto label_3159cc;
        case 0x3159d0u: goto label_3159d0;
        case 0x3159d4u: goto label_3159d4;
        case 0x3159d8u: goto label_3159d8;
        case 0x3159dcu: goto label_3159dc;
        case 0x3159e0u: goto label_3159e0;
        case 0x3159e4u: goto label_3159e4;
        case 0x3159e8u: goto label_3159e8;
        case 0x3159ecu: goto label_3159ec;
        case 0x3159f0u: goto label_3159f0;
        case 0x3159f4u: goto label_3159f4;
        case 0x3159f8u: goto label_3159f8;
        case 0x3159fcu: goto label_3159fc;
        case 0x315a00u: goto label_315a00;
        case 0x315a04u: goto label_315a04;
        case 0x315a08u: goto label_315a08;
        case 0x315a0cu: goto label_315a0c;
        case 0x315a10u: goto label_315a10;
        case 0x315a14u: goto label_315a14;
        case 0x315a18u: goto label_315a18;
        case 0x315a1cu: goto label_315a1c;
        case 0x315a20u: goto label_315a20;
        case 0x315a24u: goto label_315a24;
        case 0x315a28u: goto label_315a28;
        case 0x315a2cu: goto label_315a2c;
        case 0x315a30u: goto label_315a30;
        case 0x315a34u: goto label_315a34;
        case 0x315a38u: goto label_315a38;
        case 0x315a3cu: goto label_315a3c;
        case 0x315a40u: goto label_315a40;
        case 0x315a44u: goto label_315a44;
        case 0x315a48u: goto label_315a48;
        case 0x315a4cu: goto label_315a4c;
        case 0x315a50u: goto label_315a50;
        case 0x315a54u: goto label_315a54;
        case 0x315a58u: goto label_315a58;
        case 0x315a5cu: goto label_315a5c;
        case 0x315a60u: goto label_315a60;
        case 0x315a64u: goto label_315a64;
        case 0x315a68u: goto label_315a68;
        case 0x315a6cu: goto label_315a6c;
        case 0x315a70u: goto label_315a70;
        case 0x315a74u: goto label_315a74;
        case 0x315a78u: goto label_315a78;
        case 0x315a7cu: goto label_315a7c;
        case 0x315a80u: goto label_315a80;
        case 0x315a84u: goto label_315a84;
        case 0x315a88u: goto label_315a88;
        case 0x315a8cu: goto label_315a8c;
        case 0x315a90u: goto label_315a90;
        case 0x315a94u: goto label_315a94;
        case 0x315a98u: goto label_315a98;
        case 0x315a9cu: goto label_315a9c;
        case 0x315aa0u: goto label_315aa0;
        case 0x315aa4u: goto label_315aa4;
        case 0x315aa8u: goto label_315aa8;
        case 0x315aacu: goto label_315aac;
        case 0x315ab0u: goto label_315ab0;
        case 0x315ab4u: goto label_315ab4;
        case 0x315ab8u: goto label_315ab8;
        case 0x315abcu: goto label_315abc;
        case 0x315ac0u: goto label_315ac0;
        case 0x315ac4u: goto label_315ac4;
        case 0x315ac8u: goto label_315ac8;
        case 0x315accu: goto label_315acc;
        case 0x315ad0u: goto label_315ad0;
        case 0x315ad4u: goto label_315ad4;
        case 0x315ad8u: goto label_315ad8;
        case 0x315adcu: goto label_315adc;
        case 0x315ae0u: goto label_315ae0;
        case 0x315ae4u: goto label_315ae4;
        case 0x315ae8u: goto label_315ae8;
        case 0x315aecu: goto label_315aec;
        case 0x315af0u: goto label_315af0;
        case 0x315af4u: goto label_315af4;
        case 0x315af8u: goto label_315af8;
        case 0x315afcu: goto label_315afc;
        case 0x315b00u: goto label_315b00;
        case 0x315b04u: goto label_315b04;
        case 0x315b08u: goto label_315b08;
        case 0x315b0cu: goto label_315b0c;
        case 0x315b10u: goto label_315b10;
        case 0x315b14u: goto label_315b14;
        case 0x315b18u: goto label_315b18;
        case 0x315b1cu: goto label_315b1c;
        case 0x315b20u: goto label_315b20;
        case 0x315b24u: goto label_315b24;
        case 0x315b28u: goto label_315b28;
        case 0x315b2cu: goto label_315b2c;
        case 0x315b30u: goto label_315b30;
        case 0x315b34u: goto label_315b34;
        case 0x315b38u: goto label_315b38;
        case 0x315b3cu: goto label_315b3c;
        case 0x315b40u: goto label_315b40;
        case 0x315b44u: goto label_315b44;
        case 0x315b48u: goto label_315b48;
        case 0x315b4cu: goto label_315b4c;
        case 0x315b50u: goto label_315b50;
        case 0x315b54u: goto label_315b54;
        case 0x315b58u: goto label_315b58;
        case 0x315b5cu: goto label_315b5c;
        case 0x315b60u: goto label_315b60;
        case 0x315b64u: goto label_315b64;
        case 0x315b68u: goto label_315b68;
        case 0x315b6cu: goto label_315b6c;
        case 0x315b70u: goto label_315b70;
        case 0x315b74u: goto label_315b74;
        case 0x315b78u: goto label_315b78;
        case 0x315b7cu: goto label_315b7c;
        case 0x315b80u: goto label_315b80;
        case 0x315b84u: goto label_315b84;
        case 0x315b88u: goto label_315b88;
        case 0x315b8cu: goto label_315b8c;
        case 0x315b90u: goto label_315b90;
        case 0x315b94u: goto label_315b94;
        case 0x315b98u: goto label_315b98;
        case 0x315b9cu: goto label_315b9c;
        case 0x315ba0u: goto label_315ba0;
        case 0x315ba4u: goto label_315ba4;
        case 0x315ba8u: goto label_315ba8;
        case 0x315bacu: goto label_315bac;
        case 0x315bb0u: goto label_315bb0;
        case 0x315bb4u: goto label_315bb4;
        case 0x315bb8u: goto label_315bb8;
        case 0x315bbcu: goto label_315bbc;
        case 0x315bc0u: goto label_315bc0;
        case 0x315bc4u: goto label_315bc4;
        case 0x315bc8u: goto label_315bc8;
        case 0x315bccu: goto label_315bcc;
        case 0x315bd0u: goto label_315bd0;
        case 0x315bd4u: goto label_315bd4;
        case 0x315bd8u: goto label_315bd8;
        case 0x315bdcu: goto label_315bdc;
        case 0x315be0u: goto label_315be0;
        case 0x315be4u: goto label_315be4;
        case 0x315be8u: goto label_315be8;
        case 0x315becu: goto label_315bec;
        case 0x315bf0u: goto label_315bf0;
        case 0x315bf4u: goto label_315bf4;
        case 0x315bf8u: goto label_315bf8;
        case 0x315bfcu: goto label_315bfc;
        case 0x315c00u: goto label_315c00;
        case 0x315c04u: goto label_315c04;
        case 0x315c08u: goto label_315c08;
        case 0x315c0cu: goto label_315c0c;
        case 0x315c10u: goto label_315c10;
        case 0x315c14u: goto label_315c14;
        case 0x315c18u: goto label_315c18;
        case 0x315c1cu: goto label_315c1c;
        case 0x315c20u: goto label_315c20;
        case 0x315c24u: goto label_315c24;
        case 0x315c28u: goto label_315c28;
        case 0x315c2cu: goto label_315c2c;
        case 0x315c30u: goto label_315c30;
        case 0x315c34u: goto label_315c34;
        case 0x315c38u: goto label_315c38;
        case 0x315c3cu: goto label_315c3c;
        case 0x315c40u: goto label_315c40;
        case 0x315c44u: goto label_315c44;
        case 0x315c48u: goto label_315c48;
        case 0x315c4cu: goto label_315c4c;
        case 0x315c50u: goto label_315c50;
        case 0x315c54u: goto label_315c54;
        case 0x315c58u: goto label_315c58;
        case 0x315c5cu: goto label_315c5c;
        case 0x315c60u: goto label_315c60;
        case 0x315c64u: goto label_315c64;
        case 0x315c68u: goto label_315c68;
        case 0x315c6cu: goto label_315c6c;
        case 0x315c70u: goto label_315c70;
        case 0x315c74u: goto label_315c74;
        case 0x315c78u: goto label_315c78;
        case 0x315c7cu: goto label_315c7c;
        case 0x315c80u: goto label_315c80;
        case 0x315c84u: goto label_315c84;
        case 0x315c88u: goto label_315c88;
        case 0x315c8cu: goto label_315c8c;
        case 0x315c90u: goto label_315c90;
        case 0x315c94u: goto label_315c94;
        case 0x315c98u: goto label_315c98;
        case 0x315c9cu: goto label_315c9c;
        case 0x315ca0u: goto label_315ca0;
        case 0x315ca4u: goto label_315ca4;
        case 0x315ca8u: goto label_315ca8;
        case 0x315cacu: goto label_315cac;
        case 0x315cb0u: goto label_315cb0;
        case 0x315cb4u: goto label_315cb4;
        case 0x315cb8u: goto label_315cb8;
        case 0x315cbcu: goto label_315cbc;
        case 0x315cc0u: goto label_315cc0;
        case 0x315cc4u: goto label_315cc4;
        case 0x315cc8u: goto label_315cc8;
        case 0x315cccu: goto label_315ccc;
        case 0x315cd0u: goto label_315cd0;
        case 0x315cd4u: goto label_315cd4;
        case 0x315cd8u: goto label_315cd8;
        case 0x315cdcu: goto label_315cdc;
        case 0x315ce0u: goto label_315ce0;
        case 0x315ce4u: goto label_315ce4;
        case 0x315ce8u: goto label_315ce8;
        case 0x315cecu: goto label_315cec;
        case 0x315cf0u: goto label_315cf0;
        case 0x315cf4u: goto label_315cf4;
        case 0x315cf8u: goto label_315cf8;
        case 0x315cfcu: goto label_315cfc;
        case 0x315d00u: goto label_315d00;
        case 0x315d04u: goto label_315d04;
        case 0x315d08u: goto label_315d08;
        case 0x315d0cu: goto label_315d0c;
        case 0x315d10u: goto label_315d10;
        case 0x315d14u: goto label_315d14;
        case 0x315d18u: goto label_315d18;
        case 0x315d1cu: goto label_315d1c;
        case 0x315d20u: goto label_315d20;
        case 0x315d24u: goto label_315d24;
        case 0x315d28u: goto label_315d28;
        case 0x315d2cu: goto label_315d2c;
        case 0x315d30u: goto label_315d30;
        case 0x315d34u: goto label_315d34;
        case 0x315d38u: goto label_315d38;
        case 0x315d3cu: goto label_315d3c;
        case 0x315d40u: goto label_315d40;
        case 0x315d44u: goto label_315d44;
        case 0x315d48u: goto label_315d48;
        case 0x315d4cu: goto label_315d4c;
        case 0x315d50u: goto label_315d50;
        case 0x315d54u: goto label_315d54;
        case 0x315d58u: goto label_315d58;
        case 0x315d5cu: goto label_315d5c;
        case 0x315d60u: goto label_315d60;
        case 0x315d64u: goto label_315d64;
        case 0x315d68u: goto label_315d68;
        case 0x315d6cu: goto label_315d6c;
        case 0x315d70u: goto label_315d70;
        case 0x315d74u: goto label_315d74;
        case 0x315d78u: goto label_315d78;
        case 0x315d7cu: goto label_315d7c;
        case 0x315d80u: goto label_315d80;
        case 0x315d84u: goto label_315d84;
        case 0x315d88u: goto label_315d88;
        case 0x315d8cu: goto label_315d8c;
        case 0x315d90u: goto label_315d90;
        case 0x315d94u: goto label_315d94;
        case 0x315d98u: goto label_315d98;
        case 0x315d9cu: goto label_315d9c;
        case 0x315da0u: goto label_315da0;
        case 0x315da4u: goto label_315da4;
        case 0x315da8u: goto label_315da8;
        case 0x315dacu: goto label_315dac;
        case 0x315db0u: goto label_315db0;
        case 0x315db4u: goto label_315db4;
        case 0x315db8u: goto label_315db8;
        case 0x315dbcu: goto label_315dbc;
        case 0x315dc0u: goto label_315dc0;
        case 0x315dc4u: goto label_315dc4;
        case 0x315dc8u: goto label_315dc8;
        case 0x315dccu: goto label_315dcc;
        case 0x315dd0u: goto label_315dd0;
        case 0x315dd4u: goto label_315dd4;
        case 0x315dd8u: goto label_315dd8;
        case 0x315ddcu: goto label_315ddc;
        case 0x315de0u: goto label_315de0;
        case 0x315de4u: goto label_315de4;
        case 0x315de8u: goto label_315de8;
        case 0x315decu: goto label_315dec;
        case 0x315df0u: goto label_315df0;
        case 0x315df4u: goto label_315df4;
        case 0x315df8u: goto label_315df8;
        case 0x315dfcu: goto label_315dfc;
        case 0x315e00u: goto label_315e00;
        case 0x315e04u: goto label_315e04;
        case 0x315e08u: goto label_315e08;
        case 0x315e0cu: goto label_315e0c;
        case 0x315e10u: goto label_315e10;
        case 0x315e14u: goto label_315e14;
        case 0x315e18u: goto label_315e18;
        case 0x315e1cu: goto label_315e1c;
        case 0x315e20u: goto label_315e20;
        case 0x315e24u: goto label_315e24;
        case 0x315e28u: goto label_315e28;
        case 0x315e2cu: goto label_315e2c;
        case 0x315e30u: goto label_315e30;
        case 0x315e34u: goto label_315e34;
        case 0x315e38u: goto label_315e38;
        case 0x315e3cu: goto label_315e3c;
        case 0x315e40u: goto label_315e40;
        case 0x315e44u: goto label_315e44;
        case 0x315e48u: goto label_315e48;
        case 0x315e4cu: goto label_315e4c;
        case 0x315e50u: goto label_315e50;
        case 0x315e54u: goto label_315e54;
        case 0x315e58u: goto label_315e58;
        case 0x315e5cu: goto label_315e5c;
        case 0x315e60u: goto label_315e60;
        case 0x315e64u: goto label_315e64;
        case 0x315e68u: goto label_315e68;
        case 0x315e6cu: goto label_315e6c;
        case 0x315e70u: goto label_315e70;
        case 0x315e74u: goto label_315e74;
        case 0x315e78u: goto label_315e78;
        case 0x315e7cu: goto label_315e7c;
        case 0x315e80u: goto label_315e80;
        case 0x315e84u: goto label_315e84;
        case 0x315e88u: goto label_315e88;
        case 0x315e8cu: goto label_315e8c;
        case 0x315e90u: goto label_315e90;
        case 0x315e94u: goto label_315e94;
        case 0x315e98u: goto label_315e98;
        case 0x315e9cu: goto label_315e9c;
        case 0x315ea0u: goto label_315ea0;
        case 0x315ea4u: goto label_315ea4;
        case 0x315ea8u: goto label_315ea8;
        case 0x315eacu: goto label_315eac;
        case 0x315eb0u: goto label_315eb0;
        case 0x315eb4u: goto label_315eb4;
        case 0x315eb8u: goto label_315eb8;
        case 0x315ebcu: goto label_315ebc;
        case 0x315ec0u: goto label_315ec0;
        case 0x315ec4u: goto label_315ec4;
        case 0x315ec8u: goto label_315ec8;
        case 0x315eccu: goto label_315ecc;
        case 0x315ed0u: goto label_315ed0;
        case 0x315ed4u: goto label_315ed4;
        case 0x315ed8u: goto label_315ed8;
        case 0x315edcu: goto label_315edc;
        case 0x315ee0u: goto label_315ee0;
        case 0x315ee4u: goto label_315ee4;
        case 0x315ee8u: goto label_315ee8;
        case 0x315eecu: goto label_315eec;
        case 0x315ef0u: goto label_315ef0;
        case 0x315ef4u: goto label_315ef4;
        case 0x315ef8u: goto label_315ef8;
        case 0x315efcu: goto label_315efc;
        case 0x315f00u: goto label_315f00;
        case 0x315f04u: goto label_315f04;
        case 0x315f08u: goto label_315f08;
        case 0x315f0cu: goto label_315f0c;
        case 0x315f10u: goto label_315f10;
        case 0x315f14u: goto label_315f14;
        case 0x315f18u: goto label_315f18;
        case 0x315f1cu: goto label_315f1c;
        case 0x315f20u: goto label_315f20;
        case 0x315f24u: goto label_315f24;
        case 0x315f28u: goto label_315f28;
        case 0x315f2cu: goto label_315f2c;
        case 0x315f30u: goto label_315f30;
        case 0x315f34u: goto label_315f34;
        case 0x315f38u: goto label_315f38;
        case 0x315f3cu: goto label_315f3c;
        case 0x315f40u: goto label_315f40;
        case 0x315f44u: goto label_315f44;
        case 0x315f48u: goto label_315f48;
        case 0x315f4cu: goto label_315f4c;
        case 0x315f50u: goto label_315f50;
        case 0x315f54u: goto label_315f54;
        case 0x315f58u: goto label_315f58;
        case 0x315f5cu: goto label_315f5c;
        case 0x315f60u: goto label_315f60;
        case 0x315f64u: goto label_315f64;
        case 0x315f68u: goto label_315f68;
        case 0x315f6cu: goto label_315f6c;
        case 0x315f70u: goto label_315f70;
        case 0x315f74u: goto label_315f74;
        case 0x315f78u: goto label_315f78;
        case 0x315f7cu: goto label_315f7c;
        case 0x315f80u: goto label_315f80;
        case 0x315f84u: goto label_315f84;
        default: break;
    }

    ctx->pc = 0x313870u;

label_313870:
    // 0x313870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x313870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_313874:
    // 0x313874: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x313874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_313878:
    // 0x313878: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x313878u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_31387c:
    // 0x31387c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31387cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_313880:
    // 0x313880: 0x8e0529b8  lw          $a1, 0x29B8($s0)
    ctx->pc = 0x313880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 10680)));
label_313884:
    // 0x313884: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_313888:
    if (ctx->pc == 0x313888u) {
        ctx->pc = 0x313888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313884u;
        // 0x313888: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31388Cu;
        goto label_31388c;
    }
    ctx->pc = 0x313884u;
    {
        const bool branch_taken_0x313884 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x313884) {
            ctx->pc = 0x313888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313884u;
            // 0x313888: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3138A8u;
            goto label_3138a8;
        }
    }
    ctx->pc = 0x31388Cu;
label_31388c:
    // 0x31388c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31388cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_313890:
    // 0x313890: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x313890u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_313894:
    // 0x313894: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x313894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_313898:
    // 0x313898: 0x60f809  jalr        $v1
label_31389c:
    if (ctx->pc == 0x31389Cu) {
        ctx->pc = 0x31389Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313898u;
        // 0x31389c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3138A0u;
        goto label_3138a0;
    }
    ctx->pc = 0x313898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3138A0u);
        ctx->pc = 0x31389Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313898u;
        // 0x31389c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313898u, 0x3138A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3138A0u;
label_3138a0:
    // 0x3138a0: 0xae0029b8  sw          $zero, 0x29B8($s0)
    ctx->pc = 0x3138a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10680), GPR_U32(ctx, 0));
label_3138a4:
    // 0x3138a4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3138a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_3138a8:
    // 0x3138a8: 0x8e0529bc  lw          $a1, 0x29BC($s0)
    ctx->pc = 0x3138a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 10684)));
label_3138ac:
    // 0x3138ac: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3138b0:
    if (ctx->pc == 0x3138B0u) {
        ctx->pc = 0x3138B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3138ACu;
        // 0x3138b0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3138B4u;
        goto label_3138b4;
    }
    ctx->pc = 0x3138ACu;
    {
        const bool branch_taken_0x3138ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3138ac) {
            ctx->pc = 0x3138B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3138ACu;
            // 0x3138b0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3138D0u;
            goto label_3138d0;
        }
    }
    ctx->pc = 0x3138B4u;
label_3138b4:
    // 0x3138b4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3138b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3138b8:
    // 0x3138b8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3138b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3138bc:
    // 0x3138bc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3138bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3138c0:
    // 0x3138c0: 0x60f809  jalr        $v1
label_3138c4:
    if (ctx->pc == 0x3138C4u) {
        ctx->pc = 0x3138C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3138C0u;
        // 0x3138c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3138C8u;
        goto label_3138c8;
    }
    ctx->pc = 0x3138C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3138C8u);
        ctx->pc = 0x3138C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3138C0u;
        // 0x3138c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3138C0u, 0x3138C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3138C8u;
label_3138c8:
    // 0x3138c8: 0xae0029bc  sw          $zero, 0x29BC($s0)
    ctx->pc = 0x3138c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10684), GPR_U32(ctx, 0));
label_3138cc:
    // 0x3138cc: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3138ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_3138d0:
    // 0x3138d0: 0x8e0529c0  lw          $a1, 0x29C0($s0)
    ctx->pc = 0x3138d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 10688)));
label_3138d4:
    // 0x3138d4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3138d8:
    if (ctx->pc == 0x3138D8u) {
        ctx->pc = 0x3138D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3138D4u;
        // 0x3138d8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3138DCu;
        goto label_3138dc;
    }
    ctx->pc = 0x3138D4u;
    {
        const bool branch_taken_0x3138d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3138d4) {
            ctx->pc = 0x3138D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3138D4u;
            // 0x3138d8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3138F8u;
            goto label_3138f8;
        }
    }
    ctx->pc = 0x3138DCu;
label_3138dc:
    // 0x3138dc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3138dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3138e0:
    // 0x3138e0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3138e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3138e4:
    // 0x3138e4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3138e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3138e8:
    // 0x3138e8: 0x60f809  jalr        $v1
label_3138ec:
    if (ctx->pc == 0x3138ECu) {
        ctx->pc = 0x3138ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3138E8u;
        // 0x3138ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3138F0u;
        goto label_3138f0;
    }
    ctx->pc = 0x3138E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3138F0u);
        ctx->pc = 0x3138ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3138E8u;
        // 0x3138ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3138E8u, 0x3138F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3138F0u;
label_3138f0:
    // 0x3138f0: 0xae0029c0  sw          $zero, 0x29C0($s0)
    ctx->pc = 0x3138f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10688), GPR_U32(ctx, 0));
label_3138f4:
    // 0x3138f4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3138f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_3138f8:
    // 0x3138f8: 0x8e0529c4  lw          $a1, 0x29C4($s0)
    ctx->pc = 0x3138f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 10692)));
label_3138fc:
    // 0x3138fc: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_313900:
    if (ctx->pc == 0x313900u) {
        ctx->pc = 0x313900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3138FCu;
        // 0x313900: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313904u;
        goto label_313904;
    }
    ctx->pc = 0x3138FCu;
    {
        const bool branch_taken_0x3138fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3138fc) {
            ctx->pc = 0x313900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3138FCu;
            // 0x313900: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313920u;
            goto label_313920;
        }
    }
    ctx->pc = 0x313904u;
label_313904:
    // 0x313904: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x313904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_313908:
    // 0x313908: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x313908u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31390c:
    // 0x31390c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31390cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_313910:
    // 0x313910: 0x60f809  jalr        $v1
label_313914:
    if (ctx->pc == 0x313914u) {
        ctx->pc = 0x313914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313910u;
        // 0x313914: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313918u;
        goto label_313918;
    }
    ctx->pc = 0x313910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x313918u);
        ctx->pc = 0x313914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313910u;
        // 0x313914: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313910u, 0x313918u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313918u;
label_313918:
    // 0x313918: 0xae0029c4  sw          $zero, 0x29C4($s0)
    ctx->pc = 0x313918u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10692), GPR_U32(ctx, 0));
label_31391c:
    // 0x31391c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x31391cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_313920:
    // 0x313920: 0x8e0529c8  lw          $a1, 0x29C8($s0)
    ctx->pc = 0x313920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 10696)));
label_313924:
    // 0x313924: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_313928:
    if (ctx->pc == 0x313928u) {
        ctx->pc = 0x313928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313924u;
        // 0x313928: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31392Cu;
        goto label_31392c;
    }
    ctx->pc = 0x313924u;
    {
        const bool branch_taken_0x313924 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x313924) {
            ctx->pc = 0x313928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313924u;
            // 0x313928: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313948u;
            goto label_313948;
        }
    }
    ctx->pc = 0x31392Cu;
label_31392c:
    // 0x31392c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31392cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_313930:
    // 0x313930: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x313930u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_313934:
    // 0x313934: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x313934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_313938:
    // 0x313938: 0x60f809  jalr        $v1
label_31393c:
    if (ctx->pc == 0x31393Cu) {
        ctx->pc = 0x31393Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313938u;
        // 0x31393c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313940u;
        goto label_313940;
    }
    ctx->pc = 0x313938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x313940u);
        ctx->pc = 0x31393Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313938u;
        // 0x31393c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313938u, 0x313940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313940u;
label_313940:
    // 0x313940: 0xae0029c8  sw          $zero, 0x29C8($s0)
    ctx->pc = 0x313940u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10696), GPR_U32(ctx, 0));
label_313944:
    // 0x313944: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x313944u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_313948:
    // 0x313948: 0x8e0529cc  lw          $a1, 0x29CC($s0)
    ctx->pc = 0x313948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 10700)));
label_31394c:
    // 0x31394c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_313950:
    if (ctx->pc == 0x313950u) {
        ctx->pc = 0x313950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31394Cu;
        // 0x313950: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313954u;
        goto label_313954;
    }
    ctx->pc = 0x31394Cu;
    {
        const bool branch_taken_0x31394c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31394c) {
            ctx->pc = 0x313950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31394Cu;
            // 0x313950: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313970u;
            goto label_313970;
        }
    }
    ctx->pc = 0x313954u;
label_313954:
    // 0x313954: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x313954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_313958:
    // 0x313958: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x313958u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31395c:
    // 0x31395c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31395cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_313960:
    // 0x313960: 0x60f809  jalr        $v1
label_313964:
    if (ctx->pc == 0x313964u) {
        ctx->pc = 0x313964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313960u;
        // 0x313964: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313968u;
        goto label_313968;
    }
    ctx->pc = 0x313960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x313968u);
        ctx->pc = 0x313964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313960u;
        // 0x313964: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313960u, 0x313968u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313968u;
label_313968:
    // 0x313968: 0xae0029cc  sw          $zero, 0x29CC($s0)
    ctx->pc = 0x313968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10700), GPR_U32(ctx, 0));
label_31396c:
    // 0x31396c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x31396cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_313970:
    // 0x313970: 0x8e0529d0  lw          $a1, 0x29D0($s0)
    ctx->pc = 0x313970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 10704)));
label_313974:
    // 0x313974: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_313978:
    if (ctx->pc == 0x313978u) {
        ctx->pc = 0x313978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313974u;
        // 0x313978: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31397Cu;
        goto label_31397c;
    }
    ctx->pc = 0x313974u;
    {
        const bool branch_taken_0x313974 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x313974) {
            ctx->pc = 0x313978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313974u;
            // 0x313978: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313998u;
            goto label_313998;
        }
    }
    ctx->pc = 0x31397Cu;
label_31397c:
    // 0x31397c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31397cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_313980:
    // 0x313980: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x313980u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_313984:
    // 0x313984: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x313984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_313988:
    // 0x313988: 0x60f809  jalr        $v1
label_31398c:
    if (ctx->pc == 0x31398Cu) {
        ctx->pc = 0x31398Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313988u;
        // 0x31398c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313990u;
        goto label_313990;
    }
    ctx->pc = 0x313988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x313990u);
        ctx->pc = 0x31398Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313988u;
        // 0x31398c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313988u, 0x313990u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313990u;
label_313990:
    // 0x313990: 0xae0029d0  sw          $zero, 0x29D0($s0)
    ctx->pc = 0x313990u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10704), GPR_U32(ctx, 0));
label_313994:
    // 0x313994: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x313994u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_313998:
    // 0x313998: 0x8e0529d4  lw          $a1, 0x29D4($s0)
    ctx->pc = 0x313998u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 10708)));
label_31399c:
    // 0x31399c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3139a0:
    if (ctx->pc == 0x3139A0u) {
        ctx->pc = 0x3139A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31399Cu;
        // 0x3139a0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3139A4u;
        goto label_3139a4;
    }
    ctx->pc = 0x31399Cu;
    {
        const bool branch_taken_0x31399c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31399c) {
            ctx->pc = 0x3139A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31399Cu;
            // 0x3139a0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3139C0u;
            goto label_3139c0;
        }
    }
    ctx->pc = 0x3139A4u;
label_3139a4:
    // 0x3139a4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3139a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3139a8:
    // 0x3139a8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3139a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3139ac:
    // 0x3139ac: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3139acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3139b0:
    // 0x3139b0: 0x60f809  jalr        $v1
label_3139b4:
    if (ctx->pc == 0x3139B4u) {
        ctx->pc = 0x3139B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3139B0u;
        // 0x3139b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3139B8u;
        goto label_3139b8;
    }
    ctx->pc = 0x3139B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3139B8u);
        ctx->pc = 0x3139B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3139B0u;
        // 0x3139b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3139B0u, 0x3139B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3139B8u;
label_3139b8:
    // 0x3139b8: 0xae0029d4  sw          $zero, 0x29D4($s0)
    ctx->pc = 0x3139b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10708), GPR_U32(ctx, 0));
label_3139bc:
    // 0x3139bc: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3139bcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_3139c0:
    // 0x3139c0: 0x8e0529d8  lw          $a1, 0x29D8($s0)
    ctx->pc = 0x3139c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 10712)));
label_3139c4:
    // 0x3139c4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3139c8:
    if (ctx->pc == 0x3139C8u) {
        ctx->pc = 0x3139C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3139C4u;
        // 0x3139c8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3139CCu;
        goto label_3139cc;
    }
    ctx->pc = 0x3139C4u;
    {
        const bool branch_taken_0x3139c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3139c4) {
            ctx->pc = 0x3139C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3139C4u;
            // 0x3139c8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3139E8u;
            goto label_3139e8;
        }
    }
    ctx->pc = 0x3139CCu;
label_3139cc:
    // 0x3139cc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3139ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3139d0:
    // 0x3139d0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3139d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3139d4:
    // 0x3139d4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3139d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3139d8:
    // 0x3139d8: 0x60f809  jalr        $v1
label_3139dc:
    if (ctx->pc == 0x3139DCu) {
        ctx->pc = 0x3139DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3139D8u;
        // 0x3139dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3139E0u;
        goto label_3139e0;
    }
    ctx->pc = 0x3139D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3139E0u);
        ctx->pc = 0x3139DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3139D8u;
        // 0x3139dc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3139D8u, 0x3139E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3139E0u;
label_3139e0:
    // 0x3139e0: 0xae0029d8  sw          $zero, 0x29D8($s0)
    ctx->pc = 0x3139e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10712), GPR_U32(ctx, 0));
label_3139e4:
    // 0x3139e4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3139e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_3139e8:
    // 0x3139e8: 0x8e0529dc  lw          $a1, 0x29DC($s0)
    ctx->pc = 0x3139e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 10716)));
label_3139ec:
    // 0x3139ec: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3139f0:
    if (ctx->pc == 0x3139F0u) {
        ctx->pc = 0x3139F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3139ECu;
        // 0x3139f0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3139F4u;
        goto label_3139f4;
    }
    ctx->pc = 0x3139ECu;
    {
        const bool branch_taken_0x3139ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3139ec) {
            ctx->pc = 0x3139F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3139ECu;
            // 0x3139f0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313A10u;
            goto label_313a10;
        }
    }
    ctx->pc = 0x3139F4u;
label_3139f4:
    // 0x3139f4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3139f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3139f8:
    // 0x3139f8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3139f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3139fc:
    // 0x3139fc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3139fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_313a00:
    // 0x313a00: 0x60f809  jalr        $v1
label_313a04:
    if (ctx->pc == 0x313A04u) {
        ctx->pc = 0x313A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313A00u;
        // 0x313a04: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313A08u;
        goto label_313a08;
    }
    ctx->pc = 0x313A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x313A08u);
        ctx->pc = 0x313A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313A00u;
        // 0x313a04: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313A00u, 0x313A08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313A08u;
label_313a08:
    // 0x313a08: 0xae0029dc  sw          $zero, 0x29DC($s0)
    ctx->pc = 0x313a08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10716), GPR_U32(ctx, 0));
label_313a0c:
    // 0x313a0c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x313a0cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_313a10:
    // 0x313a10: 0x8e0529e0  lw          $a1, 0x29E0($s0)
    ctx->pc = 0x313a10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 10720)));
label_313a14:
    // 0x313a14: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_313a18:
    if (ctx->pc == 0x313A18u) {
        ctx->pc = 0x313A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313A14u;
        // 0x313a18: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313A1Cu;
        goto label_313a1c;
    }
    ctx->pc = 0x313A14u;
    {
        const bool branch_taken_0x313a14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x313a14) {
            ctx->pc = 0x313A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313A14u;
            // 0x313a18: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313A38u;
            goto label_313a38;
        }
    }
    ctx->pc = 0x313A1Cu;
label_313a1c:
    // 0x313a1c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x313a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_313a20:
    // 0x313a20: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x313a20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_313a24:
    // 0x313a24: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x313a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_313a28:
    // 0x313a28: 0x60f809  jalr        $v1
label_313a2c:
    if (ctx->pc == 0x313A2Cu) {
        ctx->pc = 0x313A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313A28u;
        // 0x313a2c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313A30u;
        goto label_313a30;
    }
    ctx->pc = 0x313A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x313A30u);
        ctx->pc = 0x313A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313A28u;
        // 0x313a2c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313A28u, 0x313A30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313A30u;
label_313a30:
    // 0x313a30: 0xae0029e0  sw          $zero, 0x29E0($s0)
    ctx->pc = 0x313a30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10720), GPR_U32(ctx, 0));
label_313a34:
    // 0x313a34: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x313a34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_313a38:
    // 0x313a38: 0x8e0529e4  lw          $a1, 0x29E4($s0)
    ctx->pc = 0x313a38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 10724)));
label_313a3c:
    // 0x313a3c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_313a40:
    if (ctx->pc == 0x313A40u) {
        ctx->pc = 0x313A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313A3Cu;
        // 0x313a40: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313A44u;
        goto label_313a44;
    }
    ctx->pc = 0x313A3Cu;
    {
        const bool branch_taken_0x313a3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x313a3c) {
            ctx->pc = 0x313A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313A3Cu;
            // 0x313a40: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313A60u;
            goto label_313a60;
        }
    }
    ctx->pc = 0x313A44u;
label_313a44:
    // 0x313a44: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x313a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_313a48:
    // 0x313a48: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x313a48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_313a4c:
    // 0x313a4c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x313a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_313a50:
    // 0x313a50: 0x60f809  jalr        $v1
label_313a54:
    if (ctx->pc == 0x313A54u) {
        ctx->pc = 0x313A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313A50u;
        // 0x313a54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313A58u;
        goto label_313a58;
    }
    ctx->pc = 0x313A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x313A58u);
        ctx->pc = 0x313A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313A50u;
        // 0x313a54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313A50u, 0x313A58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313A58u;
label_313a58:
    // 0x313a58: 0xae0029e4  sw          $zero, 0x29E4($s0)
    ctx->pc = 0x313a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 10724), GPR_U32(ctx, 0));
label_313a5c:
    // 0x313a5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x313a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_313a60:
    // 0x313a60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x313a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_313a64:
    // 0x313a64: 0x3e00008  jr          $ra
label_313a68:
    if (ctx->pc == 0x313A68u) {
        ctx->pc = 0x313A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313A64u;
        // 0x313a68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313A6Cu;
        goto label_313a6c;
    }
    ctx->pc = 0x313A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x313A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313A64u;
        // 0x313a68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x313A6Cu;
label_313a6c:
    // 0x313a6c: 0x0  nop
    ctx->pc = 0x313a6cu;
    // NOP
label_313a70:
    // 0x313a70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x313a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_313a74:
    // 0x313a74: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x313a74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_313a78:
    // 0x313a78: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x313a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_313a7c:
    // 0x313a7c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x313a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_313a80:
    // 0x313a80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x313a80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_313a84:
    // 0x313a84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x313a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_313a88:
    // 0x313a88: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x313a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_313a8c:
    // 0x313a8c: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x313a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_313a90:
    // 0x313a90: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x313a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_313a94:
    // 0x313a94: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x313a94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_313a98:
    // 0x313a98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x313a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_313a9c:
    // 0x313a9c: 0xc0c5b7a  jal         func_316DE8
label_313aa0:
    if (ctx->pc == 0x313AA0u) {
        ctx->pc = 0x313AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313A9Cu;
        // 0x313aa0: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313AA4u;
        goto label_313aa4;
    }
    ctx->pc = 0x313A9Cu;
    SET_GPR_U32(ctx, 31, 0x313AA4u);
    ctx->pc = 0x313AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313A9Cu;
    // 0x313aa0: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x313A9Cu, 0x313AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313AA4u;
label_313aa4:
    // 0x313aa4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x313aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_313aa8:
    // 0x313aa8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x313aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_313aac:
    // 0x313aac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x313aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_313ab0:
    // 0x313ab0: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x313ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_313ab4:
    // 0x313ab4: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
label_313ab8:
    if (ctx->pc == 0x313AB8u) {
        ctx->pc = 0x313AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313AB4u;
        // 0x313ab8: 0x8e10001c  lw          $s0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313ABCu;
        goto label_313abc;
    }
    ctx->pc = 0x313AB4u;
    {
        const bool branch_taken_0x313ab4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x313ab4) {
            ctx->pc = 0x313AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313AB4u;
            // 0x313ab8: 0x8e10001c  lw          $s0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313ABCu;
            goto label_313abc;
        }
    }
    ctx->pc = 0x313ABCu;
label_313abc:
    // 0x313abc: 0x4a00005  bltz        $a1, . + 4 + (0x5 << 2)
label_313ac0:
    if (ctx->pc == 0x313AC0u) {
        ctx->pc = 0x313AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313ABCu;
        // 0x313ac0: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313AC4u;
        goto label_313ac4;
    }
    ctx->pc = 0x313ABCu;
    {
        const bool branch_taken_0x313abc = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x313AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313ABCu;
        // 0x313ac0: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313abc) {
            ctx->pc = 0x313AD4u;
            goto label_313ad4;
        }
    }
    ctx->pc = 0x313AC4u;
label_313ac4:
    // 0x313ac4: 0xc0c7f00  jal         func_31FC00
label_313ac8:
    if (ctx->pc == 0x313AC8u) {
        ctx->pc = 0x313ACCu;
        goto label_313acc;
    }
    ctx->pc = 0x313AC4u;
    SET_GPR_U32(ctx, 31, 0x313ACCu);
    ctx->pc = 0x31FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FC00u, 0x313AC4u, 0x313ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313ACCu;
label_313acc:
    // 0x313acc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_313ad0:
    if (ctx->pc == 0x313AD0u) {
        ctx->pc = 0x313AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313ACCu;
        // 0x313ad0: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313AD4u;
        goto label_313ad4;
    }
    ctx->pc = 0x313ACCu;
    {
        const bool branch_taken_0x313acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x313AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313ACCu;
        // 0x313ad0: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313acc) {
            ctx->pc = 0x313AE0u;
            goto label_313ae0;
        }
    }
    ctx->pc = 0x313AD4u;
label_313ad4:
    // 0x313ad4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x313ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_313ad8:
    // 0x313ad8: 0x10000044  b           . + 4 + (0x44 << 2)
label_313adc:
    if (ctx->pc == 0x313ADCu) {
        ctx->pc = 0x313ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313AD8u;
        // 0x313adc: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313AE0u;
        goto label_313ae0;
    }
    ctx->pc = 0x313AD8u;
    {
        const bool branch_taken_0x313ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313AD8u;
        // 0x313adc: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313ad8) {
            ctx->pc = 0x313BECu;
            goto label_313bec;
        }
    }
    ctx->pc = 0x313AE0u;
label_313ae0:
    // 0x313ae0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x313ae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_313ae4:
    // 0x313ae4: 0x94e32cc8  lhu         $v1, 0x2CC8($a3)
    ctx->pc = 0x313ae4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 11464)));
label_313ae8:
    // 0x313ae8: 0x24e22cc8  addiu       $v0, $a3, 0x2CC8
    ctx->pc = 0x313ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 11464));
label_313aec:
    // 0x313aec: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x313aecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_313af0:
    // 0x313af0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x313af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_313af4:
    // 0x313af4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x313af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_313af8:
    // 0x313af8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x313af8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_313afc:
    // 0x313afc: 0xc0c7fb4  jal         func_31FED0
label_313b00:
    if (ctx->pc == 0x313B00u) {
        ctx->pc = 0x313B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313AFCu;
        // 0x313b00: 0xa4e32cc8  sh          $v1, 0x2CC8($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313B04u;
        goto label_313b04;
    }
    ctx->pc = 0x313AFCu;
    SET_GPR_U32(ctx, 31, 0x313B04u);
    ctx->pc = 0x313B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313AFCu;
    // 0x313b00: 0xa4e32cc8  sh          $v1, 0x2CC8($a3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FED0u, 0x313AFCu, 0x313B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313B04u;
label_313b04:
    // 0x313b04: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x313b04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_313b08:
    // 0x313b08: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x313b08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_313b0c:
    // 0x313b0c: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_313b10:
    if (ctx->pc == 0x313B10u) {
        ctx->pc = 0x313B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B0Cu;
        // 0x313b10: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313B14u;
        goto label_313b14;
    }
    ctx->pc = 0x313B0Cu;
    {
        const bool branch_taken_0x313b0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x313B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B0Cu;
        // 0x313b10: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313b0c) {
            ctx->pc = 0x313B94u;
            goto label_313b94;
        }
    }
    ctx->pc = 0x313B14u;
label_313b14:
    // 0x313b14: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x313b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_313b18:
    // 0x313b18: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x313b18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_313b1c:
    // 0x313b1c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x313b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_313b20:
    // 0x313b20: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x313b20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_313b24:
    // 0x313b24: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x313b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_313b28:
    // 0x313b28: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x313b28u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_313b2c:
    // 0x313b2c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x313b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_313b30:
    // 0x313b30: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x313b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_313b34:
    // 0x313b34: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x313b34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_313b38:
    // 0x313b38: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x313b38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_313b3c:
    // 0x313b3c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_313b40:
    if (ctx->pc == 0x313B40u) {
        ctx->pc = 0x313B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B3Cu;
        // 0x313b40: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313B44u;
        goto label_313b44;
    }
    ctx->pc = 0x313B3Cu;
    {
        const bool branch_taken_0x313b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x313b3c) {
            ctx->pc = 0x313B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313B3Cu;
            // 0x313b40: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313B58u;
            goto label_313b58;
        }
    }
    ctx->pc = 0x313B44u;
label_313b44:
    // 0x313b44: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x313b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_313b48:
    // 0x313b48: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x313b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_313b4c:
    // 0x313b4c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x313b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_313b50:
    // 0x313b50: 0x10000006  b           . + 4 + (0x6 << 2)
label_313b54:
    if (ctx->pc == 0x313B54u) {
        ctx->pc = 0x313B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B50u;
        // 0x313b54: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313B58u;
        goto label_313b58;
    }
    ctx->pc = 0x313B50u;
    {
        const bool branch_taken_0x313b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B50u;
        // 0x313b54: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313b50) {
            ctx->pc = 0x313B6Cu;
            goto label_313b6c;
        }
    }
    ctx->pc = 0x313B58u;
label_313b58:
    // 0x313b58: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x313b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_313b5c:
    // 0x313b5c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x313b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_313b60:
    // 0x313b60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x313b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_313b64:
    // 0x313b64: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x313b64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_313b68:
    // 0x313b68: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x313b68u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_313b6c:
    // 0x313b6c: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x313b6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_313b70:
    // 0x313b70: 0xc0c9d22  jal         func_327488
label_313b74:
    if (ctx->pc == 0x313B74u) {
        ctx->pc = 0x313B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B70u;
        // 0x313b74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313B78u;
        goto label_313b78;
    }
    ctx->pc = 0x313B70u;
    SET_GPR_U32(ctx, 31, 0x313B78u);
    ctx->pc = 0x313B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313B70u;
    // 0x313b74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x313B70u, 0x313B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313B78u;
label_313b78:
    // 0x313b78: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_313b7c:
    if (ctx->pc == 0x313B7Cu) {
        ctx->pc = 0x313B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B78u;
        // 0x313b7c: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313B80u;
        goto label_313b80;
    }
    ctx->pc = 0x313B78u;
    {
        const bool branch_taken_0x313b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x313B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B78u;
        // 0x313b7c: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313b78) {
            ctx->pc = 0x313BB4u;
            goto label_313bb4;
        }
    }
    ctx->pc = 0x313B80u;
label_313b80:
    // 0x313b80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x313b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_313b84:
    // 0x313b84: 0xc0c7c90  jal         func_31F240
label_313b88:
    if (ctx->pc == 0x313B88u) {
        ctx->pc = 0x313B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B84u;
        // 0x313b88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313B8Cu;
        goto label_313b8c;
    }
    ctx->pc = 0x313B84u;
    SET_GPR_U32(ctx, 31, 0x313B8Cu);
    ctx->pc = 0x313B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313B84u;
    // 0x313b88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x313B84u, 0x313B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313B8Cu;
label_313b8c:
    // 0x313b8c: 0x10000009  b           . + 4 + (0x9 << 2)
label_313b90:
    if (ctx->pc == 0x313B90u) {
        ctx->pc = 0x313B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B8Cu;
        // 0x313b90: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313B94u;
        goto label_313b94;
    }
    ctx->pc = 0x313B8Cu;
    {
        const bool branch_taken_0x313b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B8Cu;
        // 0x313b90: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313b8c) {
            ctx->pc = 0x313BB4u;
            goto label_313bb4;
        }
    }
    ctx->pc = 0x313B94u;
label_313b94:
    // 0x313b94: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x313b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_313b98:
    // 0x313b98: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x313b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_313b9c:
    // 0x313b9c: 0x40f809  jalr        $v0
label_313ba0:
    if (ctx->pc == 0x313BA0u) {
        ctx->pc = 0x313BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B9Cu;
        // 0x313ba0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313BA4u;
        goto label_313ba4;
    }
    ctx->pc = 0x313B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x313BA4u);
        ctx->pc = 0x313BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313B9Cu;
        // 0x313ba0: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313B9Cu, 0x313BA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313BA4u;
label_313ba4:
    // 0x313ba4: 0xc0c4dba  jal         func_3136E8
label_313ba8:
    if (ctx->pc == 0x313BA8u) {
        ctx->pc = 0x313BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313BA4u;
        // 0x313ba8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313BACu;
        goto label_313bac;
    }
    ctx->pc = 0x313BA4u;
    SET_GPR_U32(ctx, 31, 0x313BACu);
    ctx->pc = 0x313BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313BA4u;
    // 0x313ba8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x313BA4u, 0x313BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313BACu;
label_313bac:
    // 0x313bac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x313bacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_313bb0:
    // 0x313bb0: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x313bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_313bb4:
    // 0x313bb4: 0xc0c9d5e  jal         func_327578
label_313bb8:
    if (ctx->pc == 0x313BB8u) {
        ctx->pc = 0x313BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313BB4u;
        // 0x313bb8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313BBCu;
        goto label_313bbc;
    }
    ctx->pc = 0x313BB4u;
    SET_GPR_U32(ctx, 31, 0x313BBCu);
    ctx->pc = 0x313BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313BB4u;
    // 0x313bb8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x313BB4u, 0x313BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313BBCu;
label_313bbc:
    // 0x313bbc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x313bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_313bc0:
    // 0x313bc0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x313bc0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_313bc4:
    // 0x313bc4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x313bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_313bc8:
    // 0x313bc8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x313bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_313bcc:
    // 0x313bcc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_313bd0:
    if (ctx->pc == 0x313BD0u) {
        ctx->pc = 0x313BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313BCCu;
        // 0x313bd0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313BD4u;
        goto label_313bd4;
    }
    ctx->pc = 0x313BCCu;
    {
        const bool branch_taken_0x313bcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x313BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313BCCu;
        // 0x313bd0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313bcc) {
            ctx->pc = 0x313BE8u;
            goto label_313be8;
        }
    }
    ctx->pc = 0x313BD4u;
label_313bd4:
    // 0x313bd4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x313bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_313bd8:
    // 0x313bd8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x313bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_313bdc:
    // 0x313bdc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x313bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_313be0:
    // 0x313be0: 0xa0f809  jalr        $a1
label_313be4:
    if (ctx->pc == 0x313BE4u) {
        ctx->pc = 0x313BE8u;
        goto label_313be8;
    }
    ctx->pc = 0x313BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x313BE8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313BE0u, 0x313BE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313BE8u;
label_313be8:
    // 0x313be8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x313be8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_313bec:
    // 0x313bec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x313becu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_313bf0:
    // 0x313bf0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x313bf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_313bf4:
    // 0x313bf4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x313bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_313bf8:
    // 0x313bf8: 0x3e00008  jr          $ra
label_313bfc:
    if (ctx->pc == 0x313BFCu) {
        ctx->pc = 0x313BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313BF8u;
        // 0x313bfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313C00u;
        goto label_313c00;
    }
    ctx->pc = 0x313BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x313BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313BF8u;
        // 0x313bfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x313C00u;
label_313c00:
    // 0x313c00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x313c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_313c04:
    // 0x313c04: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x313c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_313c08:
    // 0x313c08: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x313c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_313c0c:
    // 0x313c0c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x313c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_313c10:
    // 0x313c10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x313c10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_313c14:
    // 0x313c14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x313c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_313c18:
    // 0x313c18: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x313c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_313c1c:
    // 0x313c1c: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x313c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_313c20:
    // 0x313c20: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x313c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_313c24:
    // 0x313c24: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x313c24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_313c28:
    // 0x313c28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x313c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_313c2c:
    // 0x313c2c: 0xc0c5b7a  jal         func_316DE8
label_313c30:
    if (ctx->pc == 0x313C30u) {
        ctx->pc = 0x313C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C2Cu;
        // 0x313c30: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313C34u;
        goto label_313c34;
    }
    ctx->pc = 0x313C2Cu;
    SET_GPR_U32(ctx, 31, 0x313C34u);
    ctx->pc = 0x313C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313C2Cu;
    // 0x313c30: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x313C2Cu, 0x313C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313C34u;
label_313c34:
    // 0x313c34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x313c34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_313c38:
    // 0x313c38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x313c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_313c3c:
    // 0x313c3c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x313c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_313c40:
    // 0x313c40: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x313c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_313c44:
    // 0x313c44: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
label_313c48:
    if (ctx->pc == 0x313C48u) {
        ctx->pc = 0x313C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C44u;
        // 0x313c48: 0x8e10001c  lw          $s0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313C4Cu;
        goto label_313c4c;
    }
    ctx->pc = 0x313C44u;
    {
        const bool branch_taken_0x313c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x313c44) {
            ctx->pc = 0x313C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313C44u;
            // 0x313c48: 0x8e10001c  lw          $s0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313C4Cu;
            goto label_313c4c;
        }
    }
    ctx->pc = 0x313C4Cu;
label_313c4c:
    // 0x313c4c: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
label_313c50:
    if (ctx->pc == 0x313C50u) {
        ctx->pc = 0x313C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C4Cu;
        // 0x313c50: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313C54u;
        goto label_313c54;
    }
    ctx->pc = 0x313C4Cu;
    {
        const bool branch_taken_0x313c4c = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x313C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C4Cu;
        // 0x313c50: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313c4c) {
            ctx->pc = 0x313C68u;
            goto label_313c68;
        }
    }
    ctx->pc = 0x313C54u;
label_313c54:
    // 0x313c54: 0xc0c7f00  jal         func_31FC00
label_313c58:
    if (ctx->pc == 0x313C58u) {
        ctx->pc = 0x313C5Cu;
        goto label_313c5c;
    }
    ctx->pc = 0x313C54u;
    SET_GPR_U32(ctx, 31, 0x313C5Cu);
    ctx->pc = 0x31FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FC00u, 0x313C54u, 0x313C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313C5Cu;
label_313c5c:
    // 0x313c5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x313c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_313c60:
    // 0x313c60: 0x54800004  bnel        $a0, $zero, . + 4 + (0x4 << 2)
label_313c64:
    if (ctx->pc == 0x313C64u) {
        ctx->pc = 0x313C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C60u;
        // 0x313c64: 0x80820000  lb          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313C68u;
        goto label_313c68;
    }
    ctx->pc = 0x313C60u;
    {
        const bool branch_taken_0x313c60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x313c60) {
            ctx->pc = 0x313C64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313C60u;
            // 0x313c64: 0x80820000  lb          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313C74u;
            goto label_313c74;
        }
    }
    ctx->pc = 0x313C68u;
label_313c68:
    // 0x313c68: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x313c68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_313c6c:
    // 0x313c6c: 0x10000066  b           . + 4 + (0x66 << 2)
label_313c70:
    if (ctx->pc == 0x313C70u) {
        ctx->pc = 0x313C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C6Cu;
        // 0x313c70: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313C74u;
        goto label_313c74;
    }
    ctx->pc = 0x313C6Cu;
    {
        const bool branch_taken_0x313c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C6Cu;
        // 0x313c70: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313c6c) {
            ctx->pc = 0x313E08u;
            goto label_313e08;
        }
    }
    ctx->pc = 0x313C74u;
label_313c74:
    // 0x313c74: 0x4410023  bgez        $v0, . + 4 + (0x23 << 2)
label_313c78:
    if (ctx->pc == 0x313C78u) {
        ctx->pc = 0x313C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C74u;
        // 0x313c78: 0x90860000  lbu         $a2, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313C7Cu;
        goto label_313c7c;
    }
    ctx->pc = 0x313C74u;
    {
        const bool branch_taken_0x313c74 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x313C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C74u;
        // 0x313c78: 0x90860000  lbu         $a2, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313c74) {
            ctx->pc = 0x313D04u;
            goto label_313d04;
        }
    }
    ctx->pc = 0x313C7Cu;
label_313c7c:
    // 0x313c7c: 0x30c300e0  andi        $v1, $a2, 0xE0
    ctx->pc = 0x313c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)224);
label_313c80:
    // 0x313c80: 0x240200c0  addiu       $v0, $zero, 0xC0
    ctx->pc = 0x313c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
label_313c84:
    // 0x313c84: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_313c88:
    if (ctx->pc == 0x313C88u) {
        ctx->pc = 0x313C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C84u;
        // 0x313c88: 0x30c300f0  andi        $v1, $a2, 0xF0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
        ctx->in_delay_slot = false;
        ctx->pc = 0x313C8Cu;
        goto label_313c8c;
    }
    ctx->pc = 0x313C84u;
    {
        const bool branch_taken_0x313c84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x313C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C84u;
        // 0x313c88: 0x30c300f0  andi        $v1, $a2, 0xF0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
        ctx->in_delay_slot = false;
        if (branch_taken_0x313c84) {
            ctx->pc = 0x313CA4u;
            goto label_313ca4;
        }
    }
    ctx->pc = 0x313C8Cu;
label_313c8c:
    // 0x313c8c: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x313c8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_313c90:
    // 0x313c90: 0x30c2001f  andi        $v0, $a2, 0x1F
    ctx->pc = 0x313c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
label_313c94:
    // 0x313c94: 0x23180  sll         $a2, $v0, 6
    ctx->pc = 0x313c94u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_313c98:
    // 0x313c98: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x313c98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_313c9c:
    // 0x313c9c: 0x10000019  b           . + 4 + (0x19 << 2)
label_313ca0:
    if (ctx->pc == 0x313CA0u) {
        ctx->pc = 0x313CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C9Cu;
        // 0x313ca0: 0xc33025  or          $a2, $a2, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313CA4u;
        goto label_313ca4;
    }
    ctx->pc = 0x313C9Cu;
    {
        const bool branch_taken_0x313c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313C9Cu;
        // 0x313ca0: 0xc33025  or          $a2, $a2, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313c9c) {
            ctx->pc = 0x313D04u;
            goto label_313d04;
        }
    }
    ctx->pc = 0x313CA4u;
label_313ca4:
    // 0x313ca4: 0x240200e0  addiu       $v0, $zero, 0xE0
    ctx->pc = 0x313ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
label_313ca8:
    // 0x313ca8: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_313cac:
    if (ctx->pc == 0x313CACu) {
        ctx->pc = 0x313CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313CA8u;
        // 0x313cac: 0x90830001  lbu         $v1, 0x1($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313CB0u;
        goto label_313cb0;
    }
    ctx->pc = 0x313CA8u;
    {
        const bool branch_taken_0x313ca8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x313CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313CA8u;
        // 0x313cac: 0x90830001  lbu         $v1, 0x1($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313ca8) {
            ctx->pc = 0x313CD4u;
            goto label_313cd4;
        }
    }
    ctx->pc = 0x313CB0u;
label_313cb0:
    // 0x313cb0: 0x30c2000f  andi        $v0, $a2, 0xF
    ctx->pc = 0x313cb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
label_313cb4:
    // 0x313cb4: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x313cb4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_313cb8:
    // 0x313cb8: 0x23300  sll         $a2, $v0, 12
    ctx->pc = 0x313cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
label_313cbc:
    // 0x313cbc: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x313cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_313cc0:
    // 0x313cc0: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x313cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_313cc4:
    // 0x313cc4: 0x30a2003f  andi        $v0, $a1, 0x3F
    ctx->pc = 0x313cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_313cc8:
    // 0x313cc8: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x313cc8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
label_313ccc:
    // 0x313ccc: 0x1000000d  b           . + 4 + (0xD << 2)
label_313cd0:
    if (ctx->pc == 0x313CD0u) {
        ctx->pc = 0x313CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313CCCu;
        // 0x313cd0: 0xc23025  or          $a2, $a2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313CD4u;
        goto label_313cd4;
    }
    ctx->pc = 0x313CCCu;
    {
        const bool branch_taken_0x313ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313CCCu;
        // 0x313cd0: 0xc23025  or          $a2, $a2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313ccc) {
            ctx->pc = 0x313D04u;
            goto label_313d04;
        }
    }
    ctx->pc = 0x313CD4u;
label_313cd4:
    // 0x313cd4: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x313cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_313cd8:
    // 0x313cd8: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x313cd8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
label_313cdc:
    // 0x313cdc: 0x23480  sll         $a2, $v0, 18
    ctx->pc = 0x313cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 18));
label_313ce0:
    // 0x313ce0: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x313ce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_313ce4:
    // 0x313ce4: 0x90840003  lbu         $a0, 0x3($a0)
    ctx->pc = 0x313ce4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
label_313ce8:
    // 0x313ce8: 0x31b00  sll         $v1, $v1, 12
    ctx->pc = 0x313ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
label_313cec:
    // 0x313cec: 0x30a2003f  andi        $v0, $a1, 0x3F
    ctx->pc = 0x313cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_313cf0:
    // 0x313cf0: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x313cf0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
label_313cf4:
    // 0x313cf4: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x313cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_313cf8:
    // 0x313cf8: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x313cf8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
label_313cfc:
    // 0x313cfc: 0x3084003f  andi        $a0, $a0, 0x3F
    ctx->pc = 0x313cfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_313d00:
    // 0x313d00: 0xc43025  or          $a2, $a2, $a0
    ctx->pc = 0x313d00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
label_313d04:
    // 0x313d04: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x313d04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_313d08:
    // 0x313d08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x313d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_313d0c:
    // 0x313d0c: 0xc1eb8be  jal         func_7AE2F8
label_313d10:
    if (ctx->pc == 0x313D10u) {
        ctx->pc = 0x313D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D0Cu;
        // 0x313d10: 0x24a5ae90  addiu       $a1, $a1, -0x5170 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313D14u;
        goto label_313d14;
    }
    ctx->pc = 0x313D0Cu;
    SET_GPR_U32(ctx, 31, 0x313D14u);
    ctx->pc = 0x313D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313D0Cu;
    // 0x313d10: 0x24a5ae90  addiu       $a1, $a1, -0x5170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x313D0Cu, 0x313D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313D14u;
label_313d14:
    // 0x313d14: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x313d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_313d18:
    // 0x313d18: 0xc0c81fc  jal         func_3207F0
label_313d1c:
    if (ctx->pc == 0x313D1Cu) {
        ctx->pc = 0x313D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D18u;
        // 0x313d1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313D20u;
        goto label_313d20;
    }
    ctx->pc = 0x313D18u;
    SET_GPR_U32(ctx, 31, 0x313D20u);
    ctx->pc = 0x313D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313D18u;
    // 0x313d1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x313D18u, 0x313D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313D20u;
label_313d20:
    // 0x313d20: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x313d20u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_313d24:
    // 0x313d24: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x313d24u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_313d28:
    // 0x313d28: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_313d2c:
    if (ctx->pc == 0x313D2Cu) {
        ctx->pc = 0x313D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D28u;
        // 0x313d2c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313D30u;
        goto label_313d30;
    }
    ctx->pc = 0x313D28u;
    {
        const bool branch_taken_0x313d28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x313D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D28u;
        // 0x313d2c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313d28) {
            ctx->pc = 0x313DB0u;
            goto label_313db0;
        }
    }
    ctx->pc = 0x313D30u;
label_313d30:
    // 0x313d30: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x313d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_313d34:
    // 0x313d34: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x313d34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_313d38:
    // 0x313d38: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x313d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_313d3c:
    // 0x313d3c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x313d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_313d40:
    // 0x313d40: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x313d40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_313d44:
    // 0x313d44: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x313d44u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_313d48:
    // 0x313d48: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x313d48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_313d4c:
    // 0x313d4c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x313d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_313d50:
    // 0x313d50: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x313d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_313d54:
    // 0x313d54: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x313d54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_313d58:
    // 0x313d58: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_313d5c:
    if (ctx->pc == 0x313D5Cu) {
        ctx->pc = 0x313D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D58u;
        // 0x313d5c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313D60u;
        goto label_313d60;
    }
    ctx->pc = 0x313D58u;
    {
        const bool branch_taken_0x313d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x313d58) {
            ctx->pc = 0x313D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313D58u;
            // 0x313d5c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313D74u;
            goto label_313d74;
        }
    }
    ctx->pc = 0x313D60u;
label_313d60:
    // 0x313d60: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x313d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_313d64:
    // 0x313d64: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x313d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_313d68:
    // 0x313d68: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x313d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_313d6c:
    // 0x313d6c: 0x10000006  b           . + 4 + (0x6 << 2)
label_313d70:
    if (ctx->pc == 0x313D70u) {
        ctx->pc = 0x313D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D6Cu;
        // 0x313d70: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313D74u;
        goto label_313d74;
    }
    ctx->pc = 0x313D6Cu;
    {
        const bool branch_taken_0x313d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D6Cu;
        // 0x313d70: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313d6c) {
            ctx->pc = 0x313D88u;
            goto label_313d88;
        }
    }
    ctx->pc = 0x313D74u;
label_313d74:
    // 0x313d74: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x313d74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_313d78:
    // 0x313d78: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x313d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_313d7c:
    // 0x313d7c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x313d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_313d80:
    // 0x313d80: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x313d80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_313d84:
    // 0x313d84: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x313d84u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_313d88:
    // 0x313d88: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x313d88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_313d8c:
    // 0x313d8c: 0xc0c9d22  jal         func_327488
label_313d90:
    if (ctx->pc == 0x313D90u) {
        ctx->pc = 0x313D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D8Cu;
        // 0x313d90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313D94u;
        goto label_313d94;
    }
    ctx->pc = 0x313D8Cu;
    SET_GPR_U32(ctx, 31, 0x313D94u);
    ctx->pc = 0x313D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313D8Cu;
    // 0x313d90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x313D8Cu, 0x313D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313D94u;
label_313d94:
    // 0x313d94: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_313d98:
    if (ctx->pc == 0x313D98u) {
        ctx->pc = 0x313D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D94u;
        // 0x313d98: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313D9Cu;
        goto label_313d9c;
    }
    ctx->pc = 0x313D94u;
    {
        const bool branch_taken_0x313d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x313D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313D94u;
        // 0x313d98: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313d94) {
            ctx->pc = 0x313DD0u;
            goto label_313dd0;
        }
    }
    ctx->pc = 0x313D9Cu;
label_313d9c:
    // 0x313d9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x313d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_313da0:
    // 0x313da0: 0xc0c7c90  jal         func_31F240
label_313da4:
    if (ctx->pc == 0x313DA4u) {
        ctx->pc = 0x313DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DA0u;
        // 0x313da4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313DA8u;
        goto label_313da8;
    }
    ctx->pc = 0x313DA0u;
    SET_GPR_U32(ctx, 31, 0x313DA8u);
    ctx->pc = 0x313DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313DA0u;
    // 0x313da4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x313DA0u, 0x313DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313DA8u;
label_313da8:
    // 0x313da8: 0x10000009  b           . + 4 + (0x9 << 2)
label_313dac:
    if (ctx->pc == 0x313DACu) {
        ctx->pc = 0x313DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DA8u;
        // 0x313dac: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313DB0u;
        goto label_313db0;
    }
    ctx->pc = 0x313DA8u;
    {
        const bool branch_taken_0x313da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DA8u;
        // 0x313dac: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313da8) {
            ctx->pc = 0x313DD0u;
            goto label_313dd0;
        }
    }
    ctx->pc = 0x313DB0u;
label_313db0:
    // 0x313db0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x313db0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_313db4:
    // 0x313db4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x313db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_313db8:
    // 0x313db8: 0x40f809  jalr        $v0
label_313dbc:
    if (ctx->pc == 0x313DBCu) {
        ctx->pc = 0x313DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DB8u;
        // 0x313dbc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313DC0u;
        goto label_313dc0;
    }
    ctx->pc = 0x313DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x313DC0u);
        ctx->pc = 0x313DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DB8u;
        // 0x313dbc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313DB8u, 0x313DC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313DC0u;
label_313dc0:
    // 0x313dc0: 0xc0c4dba  jal         func_3136E8
label_313dc4:
    if (ctx->pc == 0x313DC4u) {
        ctx->pc = 0x313DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DC0u;
        // 0x313dc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313DC8u;
        goto label_313dc8;
    }
    ctx->pc = 0x313DC0u;
    SET_GPR_U32(ctx, 31, 0x313DC8u);
    ctx->pc = 0x313DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313DC0u;
    // 0x313dc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x313DC0u, 0x313DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313DC8u;
label_313dc8:
    // 0x313dc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x313dc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_313dcc:
    // 0x313dcc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x313dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_313dd0:
    // 0x313dd0: 0xc0c9d5e  jal         func_327578
label_313dd4:
    if (ctx->pc == 0x313DD4u) {
        ctx->pc = 0x313DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DD0u;
        // 0x313dd4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313DD8u;
        goto label_313dd8;
    }
    ctx->pc = 0x313DD0u;
    SET_GPR_U32(ctx, 31, 0x313DD8u);
    ctx->pc = 0x313DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313DD0u;
    // 0x313dd4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x313DD0u, 0x313DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313DD8u;
label_313dd8:
    // 0x313dd8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x313dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_313ddc:
    // 0x313ddc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x313ddcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_313de0:
    // 0x313de0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x313de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_313de4:
    // 0x313de4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x313de4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_313de8:
    // 0x313de8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_313dec:
    if (ctx->pc == 0x313DECu) {
        ctx->pc = 0x313DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DE8u;
        // 0x313dec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313DF0u;
        goto label_313df0;
    }
    ctx->pc = 0x313DE8u;
    {
        const bool branch_taken_0x313de8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x313DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313DE8u;
        // 0x313dec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313de8) {
            ctx->pc = 0x313E04u;
            goto label_313e04;
        }
    }
    ctx->pc = 0x313DF0u;
label_313df0:
    // 0x313df0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x313df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_313df4:
    // 0x313df4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x313df4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_313df8:
    // 0x313df8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x313df8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_313dfc:
    // 0x313dfc: 0xa0f809  jalr        $a1
label_313e00:
    if (ctx->pc == 0x313E00u) {
        ctx->pc = 0x313E04u;
        goto label_313e04;
    }
    ctx->pc = 0x313DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x313E04u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313DFCu, 0x313E04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313E04u;
label_313e04:
    // 0x313e04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x313e04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_313e08:
    // 0x313e08: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x313e08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_313e0c:
    // 0x313e0c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x313e0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_313e10:
    // 0x313e10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x313e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_313e14:
    // 0x313e14: 0x3e00008  jr          $ra
label_313e18:
    if (ctx->pc == 0x313E18u) {
        ctx->pc = 0x313E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313E14u;
        // 0x313e18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313E1Cu;
        goto label_313e1c;
    }
    ctx->pc = 0x313E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x313E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313E14u;
        // 0x313e18: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x313E1Cu;
label_313e1c:
    // 0x313e1c: 0x0  nop
    ctx->pc = 0x313e1cu;
    // NOP
label_313e20:
    // 0x313e20: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x313e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_313e24:
    // 0x313e24: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x313e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_313e28:
    // 0x313e28: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x313e28u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
label_313e2c:
    // 0x313e2c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x313e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_313e30:
    // 0x313e30: 0x96222cc8  lhu         $v0, 0x2CC8($s1)
    ctx->pc = 0x313e30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 11464)));
label_313e34:
    // 0x313e34: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x313e34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_313e38:
    // 0x313e38: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x313e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_313e3c:
    // 0x313e3c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x313e3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_313e40:
    // 0x313e40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x313e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_313e44:
    // 0x313e44: 0x26352cc8  addiu       $s5, $s1, 0x2CC8
    ctx->pc = 0x313e44u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 11464));
label_313e48:
    // 0x313e48: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x313e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_313e4c:
    // 0x313e4c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x313e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_313e50:
    // 0x313e50: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x313e50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_313e54:
    // 0x313e54: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x313e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_313e58:
    // 0x313e58: 0x3c1e0089  lui         $fp, 0x89
    ctx->pc = 0x313e58u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)137 << 16));
label_313e5c:
    // 0x313e5c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x313e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_313e60:
    // 0x313e60: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x313e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_313e64:
    // 0x313e64: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x313e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_313e68:
    // 0x313e68: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x313e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_313e6c:
    // 0x313e6c: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x313e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
label_313e70:
    // 0x313e70: 0xc0c5c68  jal         func_3171A0
label_313e74:
    if (ctx->pc == 0x313E74u) {
        ctx->pc = 0x313E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313E70u;
        // 0x313e74: 0xa6222cc8  sh          $v0, 0x2CC8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313E78u;
        goto label_313e78;
    }
    ctx->pc = 0x313E70u;
    SET_GPR_U32(ctx, 31, 0x313E78u);
    ctx->pc = 0x313E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313E70u;
    // 0x313e74: 0xa6222cc8  sh          $v0, 0x2CC8($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 11464), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x313E70u, 0x313E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313E78u;
label_313e78:
    // 0x313e78: 0x5a400026  blezl       $s2, . + 4 + (0x26 << 2)
label_313e7c:
    if (ctx->pc == 0x313E7Cu) {
        ctx->pc = 0x313E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313E78u;
        // 0x313e7c: 0x8fd02ce0  lw          $s0, 0x2CE0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11488)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313E80u;
        goto label_313e80;
    }
    ctx->pc = 0x313E78u;
    {
        const bool branch_taken_0x313e78 = (GPR_S32(ctx, 18) <= 0);
        if (branch_taken_0x313e78) {
            ctx->pc = 0x313E7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313E78u;
            // 0x313e7c: 0x8fd02ce0  lw          $s0, 0x2CE0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11488)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313F14u;
            goto label_313f14;
        }
    }
    ctx->pc = 0x313E80u;
label_313e80:
    // 0x313e80: 0x3c140097  lui         $s4, 0x97
    ctx->pc = 0x313e80u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)151 << 16));
label_313e84:
    // 0x313e84: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x313e84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_313e88:
    // 0x313e88: 0x2a0b02d  daddu       $s6, $s5, $zero
    ctx->pc = 0x313e88u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_313e8c:
    // 0x313e8c: 0x26973148  addiu       $s7, $s4, 0x3148
    ctx->pc = 0x313e8cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 12616));
label_313e90:
    // 0x313e90: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x313e90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_313e94:
    // 0x313e94: 0x3c150089  lui         $s5, 0x89
    ctx->pc = 0x313e94u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
label_313e98:
    // 0x313e98: 0x96632cc8  lhu         $v1, 0x2CC8($s3)
    ctx->pc = 0x313e98u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 11464)));
label_313e9c:
    // 0x313e9c: 0x0  nop
    ctx->pc = 0x313e9cu;
    // NOP
label_313ea0:
    // 0x313ea0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x313ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_313ea4:
    // 0x313ea4: 0x8e823148  lw          $v0, 0x3148($s4)
    ctx->pc = 0x313ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12616)));
label_313ea8:
    // 0x313ea8: 0x8ee40008  lw          $a0, 0x8($s7)
    ctx->pc = 0x313ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
label_313eac:
    // 0x313eac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x313eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_313eb0:
    // 0x313eb0: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x313eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_313eb4:
    // 0x313eb4: 0xa6632cc8  sh          $v1, 0x2CC8($s3)
    ctx->pc = 0x313eb4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 11464), (uint16_t)GPR_U32(ctx, 3));
label_313eb8:
    // 0x313eb8: 0xafb60010  sw          $s6, 0x10($sp)
    ctx->pc = 0x313eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 22));
label_313ebc:
    // 0x313ebc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x313ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_313ec0:
    // 0x313ec0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x313ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_313ec4:
    // 0x313ec4: 0xc0c5c68  jal         func_3171A0
label_313ec8:
    if (ctx->pc == 0x313EC8u) {
        ctx->pc = 0x313EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313EC4u;
        // 0x313ec8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313ECCu;
        goto label_313ecc;
    }
    ctx->pc = 0x313EC4u;
    SET_GPR_U32(ctx, 31, 0x313ECCu);
    ctx->pc = 0x313EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313EC4u;
    // 0x313ec8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x313EC4u, 0x313ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313ECCu;
label_313ecc:
    // 0x313ecc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x313eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_313ed0:
    // 0x313ed0: 0xc0c7ba0  jal         func_31EE80
label_313ed4:
    if (ctx->pc == 0x313ED4u) {
        ctx->pc = 0x313ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313ED0u;
        // 0x313ed4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313ED8u;
        goto label_313ed8;
    }
    ctx->pc = 0x313ED0u;
    SET_GPR_U32(ctx, 31, 0x313ED8u);
    ctx->pc = 0x313ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313ED0u;
    // 0x313ed4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x313ED0u, 0x313ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313ED8u;
label_313ed8:
    // 0x313ed8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x313ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_313edc:
    // 0x313edc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x313edcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_313ee0:
    // 0x313ee0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x313ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_313ee4:
    // 0x313ee4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x313ee4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_313ee8:
    // 0x313ee8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_313eec:
    if (ctx->pc == 0x313EECu) {
        ctx->pc = 0x313EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313EE8u;
        // 0x313eec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313EF0u;
        goto label_313ef0;
    }
    ctx->pc = 0x313EE8u;
    {
        const bool branch_taken_0x313ee8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x313EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313EE8u;
        // 0x313eec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313ee8) {
            ctx->pc = 0x313F00u;
            goto label_313f00;
        }
    }
    ctx->pc = 0x313EF0u;
label_313ef0:
    // 0x313ef0: 0x8ea32cd4  lw          $v1, 0x2CD4($s5)
    ctx->pc = 0x313ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 11476)));
label_313ef4:
    // 0x313ef4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x313ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_313ef8:
    // 0x313ef8: 0x40f809  jalr        $v0
label_313efc:
    if (ctx->pc == 0x313EFCu) {
        ctx->pc = 0x313F00u;
        goto label_313f00;
    }
    ctx->pc = 0x313EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x313F00u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313EF8u, 0x313F00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313F00u;
label_313f00:
    // 0x313f00: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x313f00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_313f04:
    // 0x313f04: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x313f04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_313f08:
    // 0x313f08: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
label_313f0c:
    if (ctx->pc == 0x313F0Cu) {
        ctx->pc = 0x313F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F08u;
        // 0x313f0c: 0x96632cc8  lhu         $v1, 0x2CC8($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 11464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313F10u;
        goto label_313f10;
    }
    ctx->pc = 0x313F08u;
    {
        const bool branch_taken_0x313f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x313F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F08u;
        // 0x313f0c: 0x96632cc8  lhu         $v1, 0x2CC8($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 11464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313f08) {
            ctx->pc = 0x313EA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_313ea0;
        }
    }
    ctx->pc = 0x313F10u;
label_313f10:
    // 0x313f10: 0x8fd02ce0  lw          $s0, 0x2CE0($fp)
    ctx->pc = 0x313f10u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11488)));
label_313f14:
    // 0x313f14: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_313f18:
    if (ctx->pc == 0x313F18u) {
        ctx->pc = 0x313F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F14u;
        // 0x313f18: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313F1Cu;
        goto label_313f1c;
    }
    ctx->pc = 0x313F14u;
    {
        const bool branch_taken_0x313f14 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x313F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F14u;
        // 0x313f18: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313f14) {
            ctx->pc = 0x313F9Cu;
            goto label_313f9c;
        }
    }
    ctx->pc = 0x313F1Cu;
label_313f1c:
    // 0x313f1c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x313f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_313f20:
    // 0x313f20: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x313f20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_313f24:
    // 0x313f24: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x313f24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_313f28:
    // 0x313f28: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x313f28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_313f2c:
    // 0x313f2c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x313f2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_313f30:
    // 0x313f30: 0xafc52ce0  sw          $a1, 0x2CE0($fp)
    ctx->pc = 0x313f30u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 11488), GPR_U32(ctx, 5));
label_313f34:
    // 0x313f34: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x313f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_313f38:
    // 0x313f38: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x313f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_313f3c:
    // 0x313f3c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x313f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_313f40:
    // 0x313f40: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x313f40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_313f44:
    // 0x313f44: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_313f48:
    if (ctx->pc == 0x313F48u) {
        ctx->pc = 0x313F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F44u;
        // 0x313f48: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313F4Cu;
        goto label_313f4c;
    }
    ctx->pc = 0x313F44u;
    {
        const bool branch_taken_0x313f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x313f44) {
            ctx->pc = 0x313F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x313F44u;
            // 0x313f48: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x313F60u;
            goto label_313f60;
        }
    }
    ctx->pc = 0x313F4Cu;
label_313f4c:
    // 0x313f4c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x313f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_313f50:
    // 0x313f50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x313f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_313f54:
    // 0x313f54: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x313f54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_313f58:
    // 0x313f58: 0x10000006  b           . + 4 + (0x6 << 2)
label_313f5c:
    if (ctx->pc == 0x313F5Cu) {
        ctx->pc = 0x313F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F58u;
        // 0x313f5c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313F60u;
        goto label_313f60;
    }
    ctx->pc = 0x313F58u;
    {
        const bool branch_taken_0x313f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F58u;
        // 0x313f5c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313f58) {
            ctx->pc = 0x313F74u;
            goto label_313f74;
        }
    }
    ctx->pc = 0x313F60u;
label_313f60:
    // 0x313f60: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x313f60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_313f64:
    // 0x313f64: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x313f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_313f68:
    // 0x313f68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x313f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_313f6c:
    // 0x313f6c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x313f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_313f70:
    // 0x313f70: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x313f70u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_313f74:
    // 0x313f74: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x313f74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_313f78:
    // 0x313f78: 0xc0c9d22  jal         func_327488
label_313f7c:
    if (ctx->pc == 0x313F7Cu) {
        ctx->pc = 0x313F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F78u;
        // 0x313f7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313F80u;
        goto label_313f80;
    }
    ctx->pc = 0x313F78u;
    SET_GPR_U32(ctx, 31, 0x313F80u);
    ctx->pc = 0x313F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313F78u;
    // 0x313f7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x313F78u, 0x313F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313F80u;
label_313f80:
    // 0x313f80: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_313f84:
    if (ctx->pc == 0x313F84u) {
        ctx->pc = 0x313F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F80u;
        // 0x313f84: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313F88u;
        goto label_313f88;
    }
    ctx->pc = 0x313F80u;
    {
        const bool branch_taken_0x313f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x313F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F80u;
        // 0x313f84: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313f80) {
            ctx->pc = 0x313FBCu;
            goto label_313fbc;
        }
    }
    ctx->pc = 0x313F88u;
label_313f88:
    // 0x313f88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x313f88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_313f8c:
    // 0x313f8c: 0xc0c7c90  jal         func_31F240
label_313f90:
    if (ctx->pc == 0x313F90u) {
        ctx->pc = 0x313F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F8Cu;
        // 0x313f90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313F94u;
        goto label_313f94;
    }
    ctx->pc = 0x313F8Cu;
    SET_GPR_U32(ctx, 31, 0x313F94u);
    ctx->pc = 0x313F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313F8Cu;
    // 0x313f90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x313F8Cu, 0x313F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313F94u;
label_313f94:
    // 0x313f94: 0x10000009  b           . + 4 + (0x9 << 2)
label_313f98:
    if (ctx->pc == 0x313F98u) {
        ctx->pc = 0x313F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F94u;
        // 0x313f98: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313F9Cu;
        goto label_313f9c;
    }
    ctx->pc = 0x313F94u;
    {
        const bool branch_taken_0x313f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x313F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313F94u;
        // 0x313f98: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313f94) {
            ctx->pc = 0x313FBCu;
            goto label_313fbc;
        }
    }
    ctx->pc = 0x313F9Cu;
label_313f9c:
    // 0x313f9c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x313f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_313fa0:
    // 0x313fa0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x313fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_313fa4:
    // 0x313fa4: 0x40f809  jalr        $v0
label_313fa8:
    if (ctx->pc == 0x313FA8u) {
        ctx->pc = 0x313FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313FA4u;
        // 0x313fa8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313FACu;
        goto label_313fac;
    }
    ctx->pc = 0x313FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x313FACu);
        ctx->pc = 0x313FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313FA4u;
        // 0x313fa8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313FA4u, 0x313FACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313FACu;
label_313fac:
    // 0x313fac: 0xc0c4dba  jal         func_3136E8
label_313fb0:
    if (ctx->pc == 0x313FB0u) {
        ctx->pc = 0x313FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313FACu;
        // 0x313fb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313FB4u;
        goto label_313fb4;
    }
    ctx->pc = 0x313FACu;
    SET_GPR_U32(ctx, 31, 0x313FB4u);
    ctx->pc = 0x313FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x313FACu;
    // 0x313fb0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x313FACu, 0x313FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x313FB4u;
label_313fb4:
    // 0x313fb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x313fb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_313fb8:
    // 0x313fb8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x313fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_313fbc:
    // 0x313fbc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x313fbcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_313fc0:
    // 0x313fc0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x313fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_313fc4:
    // 0x313fc4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x313fc4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_313fc8:
    // 0x313fc8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x313fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_313fcc:
    // 0x313fcc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x313fccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_313fd0:
    // 0x313fd0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x313fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_313fd4:
    // 0x313fd4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x313fd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_313fd8:
    // 0x313fd8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_313fdc:
    if (ctx->pc == 0x313FDCu) {
        ctx->pc = 0x313FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313FD8u;
        // 0x313fdc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x313FE0u;
        goto label_313fe0;
    }
    ctx->pc = 0x313FD8u;
    {
        const bool branch_taken_0x313fd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x313FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x313FD8u;
        // 0x313fdc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x313fd8) {
            ctx->pc = 0x313FF4u;
            goto label_313ff4;
        }
    }
    ctx->pc = 0x313FE0u;
label_313fe0:
    // 0x313fe0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x313fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_313fe4:
    // 0x313fe4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x313fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_313fe8:
    // 0x313fe8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x313fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_313fec:
    // 0x313fec: 0xa0f809  jalr        $a1
label_313ff0:
    if (ctx->pc == 0x313FF0u) {
        ctx->pc = 0x313FF4u;
        goto label_313ff4;
    }
    ctx->pc = 0x313FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x313FF4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x313FECu, 0x313FF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x313FF4u;
label_313ff4:
    // 0x313ff4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x313ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_313ff8:
    // 0x313ff8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x313ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_313ffc:
    // 0x313ffc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x313ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_314000:
    // 0x314000: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314000u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314004:
    // 0x314004: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314008:
    // 0x314008: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314008u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31400c:
    // 0x31400c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314010:
    if (ctx->pc == 0x314010u) {
        ctx->pc = 0x314010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31400Cu;
        // 0x314010: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314014u;
        goto label_314014;
    }
    ctx->pc = 0x31400Cu;
    {
        const bool branch_taken_0x31400c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31400Cu;
        // 0x314010: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31400c) {
            ctx->pc = 0x314028u;
            goto label_314028;
        }
    }
    ctx->pc = 0x314014u;
label_314014:
    // 0x314014: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314018:
    // 0x314018: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x314018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31401c:
    // 0x31401c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31401cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314020:
    // 0x314020: 0xa0f809  jalr        $a1
label_314024:
    if (ctx->pc == 0x314024u) {
        ctx->pc = 0x314028u;
        goto label_314028;
    }
    ctx->pc = 0x314020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x314028u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314020u, 0x314028u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314028u;
label_314028:
    // 0x314028: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x314028u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31402c:
    // 0x31402c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x31402cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_314030:
    // 0x314030: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x314030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_314034:
    // 0x314034: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x314034u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_314038:
    // 0x314038: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x314038u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_31403c:
    // 0x31403c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x31403cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_314040:
    // 0x314040: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x314040u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_314044:
    // 0x314044: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x314044u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_314048:
    // 0x314048: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x314048u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31404c:
    // 0x31404c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x31404cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_314050:
    // 0x314050: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x314050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_314054:
    // 0x314054: 0x3e00008  jr          $ra
label_314058:
    if (ctx->pc == 0x314058u) {
        ctx->pc = 0x314058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314054u;
        // 0x314058: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31405Cu;
        goto label_31405c;
    }
    ctx->pc = 0x314054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x314058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314054u;
        // 0x314058: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31405Cu;
label_31405c:
    // 0x31405c: 0x0  nop
    ctx->pc = 0x31405cu;
    // NOP
label_314060:
    // 0x314060: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x314060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_314064:
    // 0x314064: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x314064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_314068:
    // 0x314068: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x314068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31406c:
    // 0x31406c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x31406cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_314070:
    // 0x314070: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x314070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_314074:
    // 0x314074: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x314074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_314078:
    // 0x314078: 0x122840  sll         $a1, $s2, 1
    ctx->pc = 0x314078u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
label_31407c:
    // 0x31407c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x31407cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_314080:
    // 0x314080: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x314080u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_314084:
    // 0x314084: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x314084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_314088:
    // 0x314088: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x314088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_31408c:
    // 0x31408c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x31408cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_314090:
    // 0x314090: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x314090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_314094:
    // 0x314094: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x314094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_314098:
    // 0x314098: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x314098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_31409c:
    // 0x31409c: 0xc0c7b44  jal         func_31ED10
label_3140a0:
    if (ctx->pc == 0x3140A0u) {
        ctx->pc = 0x3140A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31409Cu;
        // 0x3140a0: 0x3c1e0089  lui         $fp, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3140A4u;
        goto label_3140a4;
    }
    ctx->pc = 0x31409Cu;
    SET_GPR_U32(ctx, 31, 0x3140A4u);
    ctx->pc = 0x3140A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31409Cu;
    // 0x3140a0: 0x3c1e0089  lui         $fp, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31ED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31ED10u, 0x31409Cu, 0x3140A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3140A4u;
label_3140a4:
    // 0x3140a4: 0x5a400027  blezl       $s2, . + 4 + (0x27 << 2)
label_3140a8:
    if (ctx->pc == 0x3140A8u) {
        ctx->pc = 0x3140A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3140A4u;
        // 0x3140a8: 0x8fd02ce0  lw          $s0, 0x2CE0($fp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11488)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3140ACu;
        goto label_3140ac;
    }
    ctx->pc = 0x3140A4u;
    {
        const bool branch_taken_0x3140a4 = (GPR_S32(ctx, 18) <= 0);
        if (branch_taken_0x3140a4) {
            ctx->pc = 0x3140A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3140A4u;
            // 0x3140a8: 0x8fd02ce0  lw          $s0, 0x2CE0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11488)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314144u;
            goto label_314144;
        }
    }
    ctx->pc = 0x3140ACu;
label_3140ac:
    // 0x3140ac: 0x3c140097  lui         $s4, 0x97
    ctx->pc = 0x3140acu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)151 << 16));
label_3140b0:
    // 0x3140b0: 0x3c130089  lui         $s3, 0x89
    ctx->pc = 0x3140b0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
label_3140b4:
    // 0x3140b4: 0x26973148  addiu       $s7, $s4, 0x3148
    ctx->pc = 0x3140b4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 12616));
label_3140b8:
    // 0x3140b8: 0x26762cc8  addiu       $s6, $s3, 0x2CC8
    ctx->pc = 0x3140b8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 11464));
label_3140bc:
    // 0x3140bc: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x3140bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3140c0:
    // 0x3140c0: 0x3c150089  lui         $s5, 0x89
    ctx->pc = 0x3140c0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
label_3140c4:
    // 0x3140c4: 0x8e823148  lw          $v0, 0x3148($s4)
    ctx->pc = 0x3140c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12616)));
label_3140c8:
    // 0x3140c8: 0x8ee30008  lw          $v1, 0x8($s7)
    ctx->pc = 0x3140c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
label_3140cc:
    // 0x3140cc: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x3140ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_3140d0:
    // 0x3140d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3140d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3140d4:
    // 0x3140d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3140d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3140d8:
    // 0x3140d8: 0xc0c5b7a  jal         func_316DE8
label_3140dc:
    if (ctx->pc == 0x3140DCu) {
        ctx->pc = 0x3140DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3140D8u;
        // 0x3140dc: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3140E0u;
        goto label_3140e0;
    }
    ctx->pc = 0x3140D8u;
    SET_GPR_U32(ctx, 31, 0x3140E0u);
    ctx->pc = 0x3140DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3140D8u;
    // 0x3140dc: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x3140D8u, 0x3140E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3140E0u;
label_3140e0:
    // 0x3140e0: 0x96632cc8  lhu         $v1, 0x2CC8($s3)
    ctx->pc = 0x3140e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 11464)));
label_3140e4:
    // 0x3140e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3140e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3140e8:
    // 0x3140e8: 0xafb60010  sw          $s6, 0x10($sp)
    ctx->pc = 0x3140e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 22));
label_3140ec:
    // 0x3140ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3140ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3140f0:
    // 0x3140f0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3140f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3140f4:
    // 0x3140f4: 0xc0c8130  jal         func_3204C0
label_3140f8:
    if (ctx->pc == 0x3140F8u) {
        ctx->pc = 0x3140F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3140F4u;
        // 0x3140f8: 0xa6632cc8  sh          $v1, 0x2CC8($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3140FCu;
        goto label_3140fc;
    }
    ctx->pc = 0x3140F4u;
    SET_GPR_U32(ctx, 31, 0x3140FCu);
    ctx->pc = 0x3140F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3140F4u;
    // 0x3140f8: 0xa6632cc8  sh          $v1, 0x2CC8($s3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 19), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3204C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3204C0u, 0x3140F4u, 0x3140FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3140FCu;
label_3140fc:
    // 0x3140fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3140fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_314100:
    // 0x314100: 0xc0c7ba0  jal         func_31EE80
label_314104:
    if (ctx->pc == 0x314104u) {
        ctx->pc = 0x314104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314100u;
        // 0x314104: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314108u;
        goto label_314108;
    }
    ctx->pc = 0x314100u;
    SET_GPR_U32(ctx, 31, 0x314108u);
    ctx->pc = 0x314104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314100u;
    // 0x314104: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x314100u, 0x314108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314108u;
label_314108:
    // 0x314108: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x314108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_31410c:
    // 0x31410c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31410cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314110:
    // 0x314110: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314114:
    // 0x314114: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314118:
    // 0x314118: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_31411c:
    if (ctx->pc == 0x31411Cu) {
        ctx->pc = 0x31411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314118u;
        // 0x31411c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314120u;
        goto label_314120;
    }
    ctx->pc = 0x314118u;
    {
        const bool branch_taken_0x314118 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314118u;
        // 0x31411c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314118) {
            ctx->pc = 0x314130u;
            goto label_314130;
        }
    }
    ctx->pc = 0x314120u;
label_314120:
    // 0x314120: 0x8ea32cd4  lw          $v1, 0x2CD4($s5)
    ctx->pc = 0x314120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 11476)));
label_314124:
    // 0x314124: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x314124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314128:
    // 0x314128: 0x40f809  jalr        $v0
label_31412c:
    if (ctx->pc == 0x31412Cu) {
        ctx->pc = 0x314130u;
        goto label_314130;
    }
    ctx->pc = 0x314128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x314130u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314128u, 0x314130u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314130u;
label_314130:
    // 0x314130: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x314130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_314134:
    // 0x314134: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x314134u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_314138:
    // 0x314138: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
label_31413c:
    if (ctx->pc == 0x31413Cu) {
        ctx->pc = 0x31413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314138u;
        // 0x31413c: 0x8e823148  lw          $v0, 0x3148($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314140u;
        goto label_314140;
    }
    ctx->pc = 0x314138u;
    {
        const bool branch_taken_0x314138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314138u;
        // 0x31413c: 0x8e823148  lw          $v0, 0x3148($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314138) {
            ctx->pc = 0x3140C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3140c8;
        }
    }
    ctx->pc = 0x314140u;
label_314140:
    // 0x314140: 0x8fd02ce0  lw          $s0, 0x2CE0($fp)
    ctx->pc = 0x314140u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11488)));
label_314144:
    // 0x314144: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_314148:
    if (ctx->pc == 0x314148u) {
        ctx->pc = 0x314148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314144u;
        // 0x314148: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31414Cu;
        goto label_31414c;
    }
    ctx->pc = 0x314144u;
    {
        const bool branch_taken_0x314144 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x314148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314144u;
        // 0x314148: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314144) {
            ctx->pc = 0x3141CCu;
            goto label_3141cc;
        }
    }
    ctx->pc = 0x31414Cu;
label_31414c:
    // 0x31414c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31414cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_314150:
    // 0x314150: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x314150u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_314154:
    // 0x314154: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x314154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_314158:
    // 0x314158: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x314158u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31415c:
    // 0x31415c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31415cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_314160:
    // 0x314160: 0xafc52ce0  sw          $a1, 0x2CE0($fp)
    ctx->pc = 0x314160u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 11488), GPR_U32(ctx, 5));
label_314164:
    // 0x314164: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x314164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_314168:
    // 0x314168: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x314168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31416c:
    // 0x31416c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31416cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_314170:
    // 0x314170: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x314170u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_314174:
    // 0x314174: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_314178:
    if (ctx->pc == 0x314178u) {
        ctx->pc = 0x314178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314174u;
        // 0x314178: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31417Cu;
        goto label_31417c;
    }
    ctx->pc = 0x314174u;
    {
        const bool branch_taken_0x314174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314174) {
            ctx->pc = 0x314178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314174u;
            // 0x314178: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314190u;
            goto label_314190;
        }
    }
    ctx->pc = 0x31417Cu;
label_31417c:
    // 0x31417c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31417cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_314180:
    // 0x314180: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x314180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_314184:
    // 0x314184: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x314184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_314188:
    // 0x314188: 0x10000006  b           . + 4 + (0x6 << 2)
label_31418c:
    if (ctx->pc == 0x31418Cu) {
        ctx->pc = 0x31418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314188u;
        // 0x31418c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314190u;
        goto label_314190;
    }
    ctx->pc = 0x314188u;
    {
        const bool branch_taken_0x314188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314188u;
        // 0x31418c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314188) {
            ctx->pc = 0x3141A4u;
            goto label_3141a4;
        }
    }
    ctx->pc = 0x314190u;
label_314190:
    // 0x314190: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x314190u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_314194:
    // 0x314194: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x314194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_314198:
    // 0x314198: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x314198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31419c:
    // 0x31419c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31419cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_3141a0:
    // 0x3141a0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x3141a0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_3141a4:
    // 0x3141a4: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3141a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3141a8:
    // 0x3141a8: 0xc0c9d22  jal         func_327488
label_3141ac:
    if (ctx->pc == 0x3141ACu) {
        ctx->pc = 0x3141ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3141A8u;
        // 0x3141ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3141B0u;
        goto label_3141b0;
    }
    ctx->pc = 0x3141A8u;
    SET_GPR_U32(ctx, 31, 0x3141B0u);
    ctx->pc = 0x3141ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3141A8u;
    // 0x3141ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x3141A8u, 0x3141B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3141B0u;
label_3141b0:
    // 0x3141b0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_3141b4:
    if (ctx->pc == 0x3141B4u) {
        ctx->pc = 0x3141B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3141B0u;
        // 0x3141b4: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3141B8u;
        goto label_3141b8;
    }
    ctx->pc = 0x3141B0u;
    {
        const bool branch_taken_0x3141b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3141B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3141B0u;
        // 0x3141b4: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3141b0) {
            ctx->pc = 0x3141ECu;
            goto label_3141ec;
        }
    }
    ctx->pc = 0x3141B8u;
label_3141b8:
    // 0x3141b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3141b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3141bc:
    // 0x3141bc: 0xc0c7c90  jal         func_31F240
label_3141c0:
    if (ctx->pc == 0x3141C0u) {
        ctx->pc = 0x3141C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3141BCu;
        // 0x3141c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3141C4u;
        goto label_3141c4;
    }
    ctx->pc = 0x3141BCu;
    SET_GPR_U32(ctx, 31, 0x3141C4u);
    ctx->pc = 0x3141C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3141BCu;
    // 0x3141c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x3141BCu, 0x3141C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3141C4u;
label_3141c4:
    // 0x3141c4: 0x10000009  b           . + 4 + (0x9 << 2)
label_3141c8:
    if (ctx->pc == 0x3141C8u) {
        ctx->pc = 0x3141C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3141C4u;
        // 0x3141c8: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3141CCu;
        goto label_3141cc;
    }
    ctx->pc = 0x3141C4u;
    {
        const bool branch_taken_0x3141c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3141C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3141C4u;
        // 0x3141c8: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3141c4) {
            ctx->pc = 0x3141ECu;
            goto label_3141ec;
        }
    }
    ctx->pc = 0x3141CCu;
label_3141cc:
    // 0x3141cc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3141ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3141d0:
    // 0x3141d0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3141d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3141d4:
    // 0x3141d4: 0x40f809  jalr        $v0
label_3141d8:
    if (ctx->pc == 0x3141D8u) {
        ctx->pc = 0x3141D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3141D4u;
        // 0x3141d8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3141DCu;
        goto label_3141dc;
    }
    ctx->pc = 0x3141D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3141DCu);
        ctx->pc = 0x3141D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3141D4u;
        // 0x3141d8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3141D4u, 0x3141DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3141DCu;
label_3141dc:
    // 0x3141dc: 0xc0c4dba  jal         func_3136E8
label_3141e0:
    if (ctx->pc == 0x3141E0u) {
        ctx->pc = 0x3141E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3141DCu;
        // 0x3141e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3141E4u;
        goto label_3141e4;
    }
    ctx->pc = 0x3141DCu;
    SET_GPR_U32(ctx, 31, 0x3141E4u);
    ctx->pc = 0x3141E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3141DCu;
    // 0x3141e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x3141DCu, 0x3141E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3141E4u;
label_3141e4:
    // 0x3141e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3141e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3141e8:
    // 0x3141e8: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3141e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3141ec:
    // 0x3141ec: 0xc0c9d5e  jal         func_327578
label_3141f0:
    if (ctx->pc == 0x3141F0u) {
        ctx->pc = 0x3141F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3141ECu;
        // 0x3141f0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3141F4u;
        goto label_3141f4;
    }
    ctx->pc = 0x3141ECu;
    SET_GPR_U32(ctx, 31, 0x3141F4u);
    ctx->pc = 0x3141F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3141ECu;
    // 0x3141f0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3141ECu, 0x3141F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3141F4u;
label_3141f4:
    // 0x3141f4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3141f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3141f8:
    // 0x3141f8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3141f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3141fc:
    // 0x3141fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3141fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314200:
    // 0x314200: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314204:
    // 0x314204: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314208:
    if (ctx->pc == 0x314208u) {
        ctx->pc = 0x314208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314204u;
        // 0x314208: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31420Cu;
        goto label_31420c;
    }
    ctx->pc = 0x314204u;
    {
        const bool branch_taken_0x314204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314204u;
        // 0x314208: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314204) {
            ctx->pc = 0x314220u;
            goto label_314220;
        }
    }
    ctx->pc = 0x31420Cu;
label_31420c:
    // 0x31420c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31420cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314210:
    // 0x314210: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x314210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_314214:
    // 0x314214: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x314214u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314218:
    // 0x314218: 0xa0f809  jalr        $a1
label_31421c:
    if (ctx->pc == 0x31421Cu) {
        ctx->pc = 0x314220u;
        goto label_314220;
    }
    ctx->pc = 0x314218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x314220u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314218u, 0x314220u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314220u;
label_314220:
    // 0x314220: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x314220u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_314224:
    // 0x314224: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x314224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_314228:
    // 0x314228: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x314228u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_31422c:
    // 0x31422c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x31422cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_314230:
    // 0x314230: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x314230u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_314234:
    // 0x314234: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x314234u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_314238:
    // 0x314238: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x314238u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_31423c:
    // 0x31423c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x31423cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_314240:
    // 0x314240: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x314240u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_314244:
    // 0x314244: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x314244u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_314248:
    // 0x314248: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x314248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_31424c:
    // 0x31424c: 0x3e00008  jr          $ra
label_314250:
    if (ctx->pc == 0x314250u) {
        ctx->pc = 0x314250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31424Cu;
        // 0x314250: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314254u;
        goto label_314254;
    }
    ctx->pc = 0x31424Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x314250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31424Cu;
        // 0x314250: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31424Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x314254u;
label_314254:
    // 0x314254: 0x0  nop
    ctx->pc = 0x314254u;
    // NOP
label_314258:
    // 0x314258: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x314258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_31425c:
    // 0x31425c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31425cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314260:
    // 0x314260: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x314260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_314264:
    // 0x314264: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x314264u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_314268:
    // 0x314268: 0x94432cc8  lhu         $v1, 0x2CC8($v0)
    ctx->pc = 0x314268u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 11464)));
label_31426c:
    // 0x31426c: 0x24452cc8  addiu       $a1, $v0, 0x2CC8
    ctx->pc = 0x31426cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_314270:
    // 0x314270: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x314270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_314274:
    // 0x314274: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x314274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_314278:
    // 0x314278: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x314278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_31427c:
    // 0x31427c: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x31427cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_314280:
    // 0x314280: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x314280u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_314284:
    // 0x314284: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x314284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_314288:
    // 0x314288: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x314288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31428c:
    // 0x31428c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x31428cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_314290:
    // 0x314290: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x314290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_314294:
    // 0x314294: 0xc0c5c68  jal         func_3171A0
label_314298:
    if (ctx->pc == 0x314298u) {
        ctx->pc = 0x314298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314294u;
        // 0x314298: 0xa4432cc8  sh          $v1, 0x2CC8($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31429Cu;
        goto label_31429c;
    }
    ctx->pc = 0x314294u;
    SET_GPR_U32(ctx, 31, 0x31429Cu);
    ctx->pc = 0x314298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314294u;
    // 0x314298: 0xa4432cc8  sh          $v1, 0x2CC8($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x314294u, 0x31429Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31429Cu;
label_31429c:
    // 0x31429c: 0x1640001b  bnez        $s2, . + 4 + (0x1B << 2)
label_3142a0:
    if (ctx->pc == 0x3142A0u) {
        ctx->pc = 0x3142A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31429Cu;
        // 0x3142a0: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3142A4u;
        goto label_3142a4;
    }
    ctx->pc = 0x31429Cu;
    {
        const bool branch_taken_0x31429c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3142A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31429Cu;
        // 0x3142a0: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31429c) {
            ctx->pc = 0x31430Cu;
            goto label_31430c;
        }
    }
    ctx->pc = 0x3142A4u;
label_3142a4:
    // 0x3142a4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x3142a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3142a8:
    // 0x3142a8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x3142a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_3142ac:
    // 0x3142ac: 0x8c5043dc  lw          $s0, 0x43DC($v0)
    ctx->pc = 0x3142acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_3142b0:
    // 0x3142b0: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x3142b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3142b4:
    // 0x3142b4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x3142b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_3142b8:
    // 0x3142b8: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x3142b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_3142bc:
    // 0x3142bc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3142c0:
    if (ctx->pc == 0x3142C0u) {
        ctx->pc = 0x3142C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3142BCu;
        // 0x3142c0: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3142C4u;
        goto label_3142c4;
    }
    ctx->pc = 0x3142BCu;
    {
        const bool branch_taken_0x3142bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3142C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3142BCu;
        // 0x3142c0: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3142bc) {
            ctx->pc = 0x3142D8u;
            goto label_3142d8;
        }
    }
    ctx->pc = 0x3142C4u;
label_3142c4:
    // 0x3142c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3142c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3142c8:
    // 0x3142c8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3142c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3142cc:
    // 0x3142cc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3142ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3142d0:
    // 0x3142d0: 0xa0f809  jalr        $a1
label_3142d4:
    if (ctx->pc == 0x3142D4u) {
        ctx->pc = 0x3142D8u;
        goto label_3142d8;
    }
    ctx->pc = 0x3142D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3142D8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3142D0u, 0x3142D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3142D8u;
label_3142d8:
    // 0x3142d8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3142d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3142dc:
    // 0x3142dc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3142dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3142e0:
    // 0x3142e0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3142e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3142e4:
    // 0x3142e4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3142e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3142e8:
    // 0x3142e8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3142ec:
    if (ctx->pc == 0x3142ECu) {
        ctx->pc = 0x3142ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3142E8u;
        // 0x3142ec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3142F0u;
        goto label_3142f0;
    }
    ctx->pc = 0x3142E8u;
    {
        const bool branch_taken_0x3142e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3142ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3142E8u;
        // 0x3142ec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3142e8) {
            ctx->pc = 0x314304u;
            goto label_314304;
        }
    }
    ctx->pc = 0x3142F0u;
label_3142f0:
    // 0x3142f0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3142f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3142f4:
    // 0x3142f4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3142f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3142f8:
    // 0x3142f8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3142f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3142fc:
    // 0x3142fc: 0xa0f809  jalr        $a1
label_314300:
    if (ctx->pc == 0x314300u) {
        ctx->pc = 0x314304u;
        goto label_314304;
    }
    ctx->pc = 0x3142FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x314304u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3142FCu, 0x314304u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314304u;
label_314304:
    // 0x314304: 0x1000005e  b           . + 4 + (0x5E << 2)
label_314308:
    if (ctx->pc == 0x314308u) {
        ctx->pc = 0x314308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314304u;
        // 0x314308: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31430Cu;
        goto label_31430c;
    }
    ctx->pc = 0x314304u;
    {
        const bool branch_taken_0x314304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314304u;
        // 0x314308: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314304) {
            ctx->pc = 0x314480u;
            goto label_314480;
        }
    }
    ctx->pc = 0x31430Cu;
label_31430c:
    // 0x31430c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x31430cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_314310:
    // 0x314310: 0x8e023148  lw          $v0, 0x3148($s0)
    ctx->pc = 0x314310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12616)));
label_314314:
    // 0x314314: 0x26113148  addiu       $s1, $s0, 0x3148
    ctx->pc = 0x314314u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 12616));
label_314318:
    // 0x314318: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x314318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_31431c:
    // 0x31431c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x31431cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_314320:
    // 0x314320: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x314320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_314324:
    // 0x314324: 0xc0c5c68  jal         func_3171A0
label_314328:
    if (ctx->pc == 0x314328u) {
        ctx->pc = 0x314328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314324u;
        // 0x314328: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31432Cu;
        goto label_31432c;
    }
    ctx->pc = 0x314324u;
    SET_GPR_U32(ctx, 31, 0x31432Cu);
    ctx->pc = 0x314328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314324u;
    // 0x314328: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x314324u, 0x31432Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31432Cu;
label_31432c:
    // 0x31432c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x31432cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_314330:
    // 0x314330: 0x5642000d  bnel        $s2, $v0, . + 4 + (0xD << 2)
label_314334:
    if (ctx->pc == 0x314334u) {
        ctx->pc = 0x314334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314330u;
        // 0x314334: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314338u;
        goto label_314338;
    }
    ctx->pc = 0x314330u;
    {
        const bool branch_taken_0x314330 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x314330) {
            ctx->pc = 0x314334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314330u;
            // 0x314334: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314368u;
            goto label_314368;
        }
    }
    ctx->pc = 0x314338u;
label_314338:
    // 0x314338: 0x8e023148  lw          $v0, 0x3148($s0)
    ctx->pc = 0x314338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12616)));
label_31433c:
    // 0x31433c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x31433cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_314340:
    // 0x314340: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x314340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_314344:
    // 0x314344: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314348:
    // 0x314348: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x314348u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_31434c:
    // 0x31434c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x31434cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_314350:
    // 0x314350: 0xc0c5b7a  jal         func_316DE8
label_314354:
    if (ctx->pc == 0x314354u) {
        ctx->pc = 0x314354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314350u;
        // 0x314354: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314358u;
        goto label_314358;
    }
    ctx->pc = 0x314350u;
    SET_GPR_U32(ctx, 31, 0x314358u);
    ctx->pc = 0x314354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314350u;
    // 0x314354: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x314350u, 0x314358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314358u;
label_314358:
    // 0x314358: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x314358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_31435c:
    // 0x31435c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x31435cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_314360:
    // 0x314360: 0x43980b  movn        $s3, $v0, $v1
    ctx->pc = 0x314360u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
label_314364:
    // 0x314364: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x314364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_314368:
    // 0x314368: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x314368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_31436c:
    // 0x31436c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x31436cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_314370:
    // 0x314370: 0xc0c7ff6  jal         func_31FFD8
label_314374:
    if (ctx->pc == 0x314374u) {
        ctx->pc = 0x314374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314370u;
        // 0x314374: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314378u;
        goto label_314378;
    }
    ctx->pc = 0x314370u;
    SET_GPR_U32(ctx, 31, 0x314378u);
    ctx->pc = 0x314374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314370u;
    // 0x314374: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FFD8u, 0x314370u, 0x314378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314378u;
label_314378:
    // 0x314378: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x314378u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31437c:
    // 0x31437c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x31437cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_314380:
    // 0x314380: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_314384:
    if (ctx->pc == 0x314384u) {
        ctx->pc = 0x314384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314380u;
        // 0x314384: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314388u;
        goto label_314388;
    }
    ctx->pc = 0x314380u;
    {
        const bool branch_taken_0x314380 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x314384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314380u;
        // 0x314384: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314380) {
            ctx->pc = 0x3143F0u;
            goto label_3143f0;
        }
    }
    ctx->pc = 0x314388u;
label_314388:
    // 0x314388: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x314388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31438c:
    // 0x31438c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31438cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314390:
    // 0x314390: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x314390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_314394:
    // 0x314394: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x314394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_314398:
    // 0x314398: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x314398u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31439c:
    // 0x31439c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31439cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_3143a0:
    // 0x3143a0: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x3143a0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_3143a4:
    // 0x3143a4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x3143a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_3143a8:
    // 0x3143a8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x3143a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3143ac:
    // 0x3143ac: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3143acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3143b0:
    // 0x3143b0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3143b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3143b4:
    // 0x3143b4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_3143b8:
    if (ctx->pc == 0x3143B8u) {
        ctx->pc = 0x3143B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3143B4u;
        // 0x3143b8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3143BCu;
        goto label_3143bc;
    }
    ctx->pc = 0x3143B4u;
    {
        const bool branch_taken_0x3143b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3143b4) {
            ctx->pc = 0x3143B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3143B4u;
            // 0x3143b8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3143D0u;
            goto label_3143d0;
        }
    }
    ctx->pc = 0x3143BCu;
label_3143bc:
    // 0x3143bc: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x3143bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_3143c0:
    // 0x3143c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3143c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3143c4:
    // 0x3143c4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3143c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3143c8:
    // 0x3143c8: 0x10000006  b           . + 4 + (0x6 << 2)
label_3143cc:
    if (ctx->pc == 0x3143CCu) {
        ctx->pc = 0x3143CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3143C8u;
        // 0x3143cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3143D0u;
        goto label_3143d0;
    }
    ctx->pc = 0x3143C8u;
    {
        const bool branch_taken_0x3143c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3143CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3143C8u;
        // 0x3143cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3143c8) {
            ctx->pc = 0x3143E4u;
            goto label_3143e4;
        }
    }
    ctx->pc = 0x3143D0u;
label_3143d0:
    // 0x3143d0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3143d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3143d4:
    // 0x3143d4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3143d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3143d8:
    // 0x3143d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3143d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3143dc:
    // 0x3143dc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x3143dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_3143e0:
    // 0x3143e0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x3143e0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_3143e4:
    // 0x3143e4: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x3143e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_3143e8:
    // 0x3143e8: 0x1000000e  b           . + 4 + (0xE << 2)
label_3143ec:
    if (ctx->pc == 0x3143ECu) {
        ctx->pc = 0x3143ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3143E8u;
        // 0x3143ec: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3143F0u;
        goto label_3143f0;
    }
    ctx->pc = 0x3143E8u;
    {
        const bool branch_taken_0x3143e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3143ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3143E8u;
        // 0x3143ec: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3143e8) {
            ctx->pc = 0x314424u;
            goto label_314424;
        }
    }
    ctx->pc = 0x3143F0u;
label_3143f0:
    // 0x3143f0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3143f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3143f4:
    // 0x3143f4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3143f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3143f8:
    // 0x3143f8: 0x40f809  jalr        $v0
label_3143fc:
    if (ctx->pc == 0x3143FCu) {
        ctx->pc = 0x3143FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3143F8u;
        // 0x3143fc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314400u;
        goto label_314400;
    }
    ctx->pc = 0x3143F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x314400u);
        ctx->pc = 0x3143FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3143F8u;
        // 0x3143fc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3143F8u, 0x314400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314400u;
label_314400:
    // 0x314400: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x314400u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314404:
    // 0x314404: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x314404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_314408:
    // 0x314408: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x314408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31440c:
    // 0x31440c: 0xc0ca318  jal         func_328C60
label_314410:
    if (ctx->pc == 0x314410u) {
        ctx->pc = 0x314410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31440Cu;
        // 0x314410: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314414u;
        goto label_314414;
    }
    ctx->pc = 0x31440Cu;
    SET_GPR_U32(ctx, 31, 0x314414u);
    ctx->pc = 0x314410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31440Cu;
    // 0x314410: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31440Cu, 0x314414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314414u;
label_314414:
    // 0x314414: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x314414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_314418:
    // 0x314418: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x314418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_31441c:
    // 0x31441c: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31441cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_314420:
    // 0x314420: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x314420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_314424:
    // 0x314424: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x314424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_314428:
    // 0x314428: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314428u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31442c:
    // 0x31442c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31442cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314430:
    // 0x314430: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314434:
    // 0x314434: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314438:
    if (ctx->pc == 0x314438u) {
        ctx->pc = 0x314438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314434u;
        // 0x314438: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31443Cu;
        goto label_31443c;
    }
    ctx->pc = 0x314434u;
    {
        const bool branch_taken_0x314434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314434u;
        // 0x314438: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314434) {
            ctx->pc = 0x314450u;
            goto label_314450;
        }
    }
    ctx->pc = 0x31443Cu;
label_31443c:
    // 0x31443c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31443cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314440:
    // 0x314440: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x314440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_314444:
    // 0x314444: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x314444u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314448:
    // 0x314448: 0xa0f809  jalr        $a1
label_31444c:
    if (ctx->pc == 0x31444Cu) {
        ctx->pc = 0x314450u;
        goto label_314450;
    }
    ctx->pc = 0x314448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x314450u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314448u, 0x314450u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314450u;
label_314450:
    // 0x314450: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x314450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_314454:
    // 0x314454: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314454u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314458:
    // 0x314458: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31445c:
    // 0x31445c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31445cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314460:
    // 0x314460: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314464:
    if (ctx->pc == 0x314464u) {
        ctx->pc = 0x314464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314460u;
        // 0x314464: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314468u;
        goto label_314468;
    }
    ctx->pc = 0x314460u;
    {
        const bool branch_taken_0x314460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314460u;
        // 0x314464: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314460) {
            ctx->pc = 0x31447Cu;
            goto label_31447c;
        }
    }
    ctx->pc = 0x314468u;
label_314468:
    // 0x314468: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31446c:
    // 0x31446c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31446cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_314470:
    // 0x314470: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x314470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314474:
    // 0x314474: 0xa0f809  jalr        $a1
label_314478:
    if (ctx->pc == 0x314478u) {
        ctx->pc = 0x31447Cu;
        goto label_31447c;
    }
    ctx->pc = 0x314474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31447Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314474u, 0x31447Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31447Cu;
label_31447c:
    // 0x31447c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x31447cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_314480:
    // 0x314480: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x314480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_314484:
    // 0x314484: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x314484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_314488:
    // 0x314488: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x314488u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31448c:
    // 0x31448c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31448cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_314490:
    // 0x314490: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x314490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_314494:
    // 0x314494: 0x3e00008  jr          $ra
label_314498:
    if (ctx->pc == 0x314498u) {
        ctx->pc = 0x314498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314494u;
        // 0x314498: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31449Cu;
        goto label_31449c;
    }
    ctx->pc = 0x314494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x314498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314494u;
        // 0x314498: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31449Cu;
label_31449c:
    // 0x31449c: 0x0  nop
    ctx->pc = 0x31449cu;
    // NOP
label_3144a0:
    // 0x3144a0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3144a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3144a4:
    // 0x3144a4: 0x3e00008  jr          $ra
label_3144a8:
    if (ctx->pc == 0x3144A8u) {
        ctx->pc = 0x3144A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3144A4u;
        // 0x3144a8: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3144ACu;
        goto label_3144ac;
    }
    ctx->pc = 0x3144A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3144A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3144A4u;
        // 0x3144a8: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3144A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3144ACu;
label_3144ac:
    // 0x3144ac: 0x0  nop
    ctx->pc = 0x3144acu;
    // NOP
label_3144b0:
    // 0x3144b0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3144b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_3144b4:
    // 0x3144b4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3144b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_3144b8:
    // 0x3144b8: 0x3c130089  lui         $s3, 0x89
    ctx->pc = 0x3144b8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
label_3144bc:
    // 0x3144bc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3144bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_3144c0:
    // 0x3144c0: 0x96662cc8  lhu         $a2, 0x2CC8($s3)
    ctx->pc = 0x3144c0u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 11464)));
label_3144c4:
    // 0x3144c4: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x3144c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
label_3144c8:
    // 0x3144c8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3144c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_3144cc:
    // 0x3144cc: 0x3610967f  ori         $s0, $s0, 0x967F
    ctx->pc = 0x3144ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)38527);
label_3144d0:
    // 0x3144d0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3144d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_3144d4:
    // 0x3144d4: 0x26752cc8  addiu       $s5, $s3, 0x2CC8
    ctx->pc = 0x3144d4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 11464));
label_3144d8:
    // 0x3144d8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3144d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_3144dc:
    // 0x3144dc: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x3144dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_3144e0:
    // 0x3144e0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3144e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_3144e4:
    // 0x3144e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3144e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3144e8:
    // 0x3144e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3144e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_3144ec:
    // 0x3144ec: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3144ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3144f0:
    // 0x3144f0: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x3144f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
label_3144f4:
    // 0x3144f4: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x3144f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3144f8:
    // 0x3144f8: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
label_3144fc:
    if (ctx->pc == 0x3144FCu) {
        ctx->pc = 0x3144FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3144F8u;
        // 0x3144fc: 0xa6622cc8  sh          $v0, 0x2CC8($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314500u;
        goto label_314500;
    }
    ctx->pc = 0x3144F8u;
    {
        const bool branch_taken_0x3144f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3144FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3144F8u;
        // 0x3144fc: 0xa6622cc8  sh          $v0, 0x2CC8($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3144f8) {
            ctx->pc = 0x314520u;
            goto label_314520;
        }
    }
    ctx->pc = 0x314500u;
label_314500:
    // 0x314500: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x314500u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_314504:
    // 0x314504: 0xa6662cc8  sh          $a2, 0x2CC8($s3)
    ctx->pc = 0x314504u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 11464), (uint16_t)GPR_U32(ctx, 6));
label_314508:
    // 0x314508: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x314508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_31450c:
    // 0x31450c: 0x144000a5  bnez        $v0, . + 4 + (0xA5 << 2)
label_314510:
    if (ctx->pc == 0x314510u) {
        ctx->pc = 0x314510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31450Cu;
        // 0x314510: 0x8c7043dc  lw          $s0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314514u;
        goto label_314514;
    }
    ctx->pc = 0x31450Cu;
    {
        const bool branch_taken_0x31450c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x314510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31450Cu;
        // 0x314510: 0x8c7043dc  lw          $s0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31450c) {
            ctx->pc = 0x3147A4u;
            goto label_3147a4;
        }
    }
    ctx->pc = 0x314514u;
label_314514:
    // 0x314514: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314518:
    // 0x314518: 0x1000009e  b           . + 4 + (0x9E << 2)
label_31451c:
    if (ctx->pc == 0x31451Cu) {
        ctx->pc = 0x31451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314518u;
        // 0x31451c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314520u;
        goto label_314520;
    }
    ctx->pc = 0x314518u;
    {
        const bool branch_taken_0x314518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31451Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314518u;
        // 0x31451c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314518) {
            ctx->pc = 0x314794u;
            goto label_314794;
        }
    }
    ctx->pc = 0x314520u;
label_314520:
    // 0x314520: 0x1a400009  blez        $s2, . + 4 + (0x9 << 2)
label_314524:
    if (ctx->pc == 0x314524u) {
        ctx->pc = 0x314524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314520u;
        // 0x314524: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314528u;
        goto label_314528;
    }
    ctx->pc = 0x314520u;
    {
        const bool branch_taken_0x314520 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x314524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314520u;
        // 0x314524: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314520) {
            ctx->pc = 0x314548u;
            goto label_314548;
        }
    }
    ctx->pc = 0x314528u;
label_314528:
    // 0x314528: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x314528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_31452c:
    // 0x31452c: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x31452cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_314530:
    // 0x314530: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x314530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_314534:
    // 0x314534: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x314534u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_314538:
    // 0x314538: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x314538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_31453c:
    // 0x31453c: 0xc0c5b7a  jal         func_316DE8
label_314540:
    if (ctx->pc == 0x314540u) {
        ctx->pc = 0x314540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31453Cu;
        // 0x314540: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314544u;
        goto label_314544;
    }
    ctx->pc = 0x31453Cu;
    SET_GPR_U32(ctx, 31, 0x314544u);
    ctx->pc = 0x314540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31453Cu;
    // 0x314540: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x31453Cu, 0x314544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314544u;
label_314544:
    // 0x314544: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x314544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314548:
    // 0x314548: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x314548u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
label_31454c:
    // 0x31454c: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_314550:
    if (ctx->pc == 0x314550u) {
        ctx->pc = 0x314550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31454Cu;
        // 0x314550: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314554u;
        goto label_314554;
    }
    ctx->pc = 0x31454Cu;
    {
        const bool branch_taken_0x31454c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31454c) {
            ctx->pc = 0x314550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31454Cu;
            // 0x314550: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314580u;
            goto label_314580;
        }
    }
    ctx->pc = 0x314554u;
label_314554:
    // 0x314554: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x314554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_314558:
    // 0x314558: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x314558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_31455c:
    // 0x31455c: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x31455cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_314560:
    // 0x314560: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x314560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_314564:
    // 0x314564: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x314564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_314568:
    // 0x314568: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x314568u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_31456c:
    // 0x31456c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x31456cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_314570:
    // 0x314570: 0xc0c5b7a  jal         func_316DE8
label_314574:
    if (ctx->pc == 0x314574u) {
        ctx->pc = 0x314574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314570u;
        // 0x314574: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314578u;
        goto label_314578;
    }
    ctx->pc = 0x314570u;
    SET_GPR_U32(ctx, 31, 0x314578u);
    ctx->pc = 0x314574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314570u;
    // 0x314574: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x314570u, 0x314578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314578u;
label_314578:
    // 0x314578: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x314578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31457c:
    // 0x31457c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31457cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_314580:
    // 0x314580: 0xc0c5c68  jal         func_3171A0
label_314584:
    if (ctx->pc == 0x314584u) {
        ctx->pc = 0x314584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314580u;
        // 0x314584: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314588u;
        goto label_314588;
    }
    ctx->pc = 0x314580u;
    SET_GPR_U32(ctx, 31, 0x314588u);
    ctx->pc = 0x314584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314580u;
    // 0x314584: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x314580u, 0x314588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314588u;
label_314588:
    // 0x314588: 0xc0c7f1c  jal         func_31FC70
label_31458c:
    if (ctx->pc == 0x31458Cu) {
        ctx->pc = 0x31458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314588u;
        // 0x31458c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314590u;
        goto label_314590;
    }
    ctx->pc = 0x314588u;
    SET_GPR_U32(ctx, 31, 0x314590u);
    ctx->pc = 0x31458Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314588u;
    // 0x31458c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FC70u, 0x314588u, 0x314590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314590u;
label_314590:
    // 0x314590: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x314590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_314594:
    // 0x314594: 0x2222821  addu        $a1, $s1, $v0
    ctx->pc = 0x314594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_314598:
    // 0x314598: 0x91182a  slt         $v1, $a0, $s1
    ctx->pc = 0x314598u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_31459c:
    // 0x31459c: 0x2023021  addu        $a2, $s0, $v0
    ctx->pc = 0x31459cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_3145a0:
    // 0x3145a0: 0xa3880a  movz        $s1, $a1, $v1
    ctx->pc = 0x3145a0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
label_3145a4:
    // 0x3145a4: 0xafb50010  sw          $s5, 0x10($sp)
    ctx->pc = 0x3145a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 21));
label_3145a8:
    // 0x3145a8: 0x90182a  slt         $v1, $a0, $s0
    ctx->pc = 0x3145a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_3145ac:
    // 0x3145ac: 0x91282a  slt         $a1, $a0, $s1
    ctx->pc = 0x3145acu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_3145b0:
    // 0x3145b0: 0xc3800a  movz        $s0, $a2, $v1
    ctx->pc = 0x3145b0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
label_3145b4:
    // 0x3145b4: 0x5880a  movz        $s1, $zero, $a1
    ctx->pc = 0x3145b4u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_3145b8:
    // 0x3145b8: 0x90202a  slt         $a0, $a0, $s0
    ctx->pc = 0x3145b8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_3145bc:
    // 0x3145bc: 0x96652cc8  lhu         $a1, 0x2CC8($s3)
    ctx->pc = 0x3145bcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 11464)));
label_3145c0:
    // 0x3145c0: 0x222182a  slt         $v1, $s1, $v0
    ctx->pc = 0x3145c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3145c4:
    // 0x3145c4: 0x4800a  movz        $s0, $zero, $a0
    ctx->pc = 0x3145c4u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_3145c8:
    // 0x3145c8: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x3145c8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_3145cc:
    // 0x3145cc: 0x202202a  slt         $a0, $s0, $v0
    ctx->pc = 0x3145ccu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3145d0:
    // 0x3145d0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3145d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3145d4:
    // 0x3145d4: 0x44800a  movz        $s0, $v0, $a0
    ctx->pc = 0x3145d4u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_3145d8:
    // 0x3145d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3145d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3145dc:
    // 0x3145dc: 0xa6652cc8  sh          $a1, 0x2CC8($s3)
    ctx->pc = 0x3145dcu;
    WRITE16(ADD32(GPR_U32(ctx, 19), 11464), (uint16_t)GPR_U32(ctx, 5));
label_3145e0:
    // 0x3145e0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x3145e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3145e4:
    // 0x3145e4: 0x2063823  subu        $a3, $s0, $a2
    ctx->pc = 0x3145e4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
label_3145e8:
    // 0x3145e8: 0xc0c7f62  jal         func_31FD88
label_3145ec:
    if (ctx->pc == 0x3145ECu) {
        ctx->pc = 0x3145ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3145E8u;
        // 0x3145ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3145F0u;
        goto label_3145f0;
    }
    ctx->pc = 0x3145E8u;
    SET_GPR_U32(ctx, 31, 0x3145F0u);
    ctx->pc = 0x3145ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3145E8u;
    // 0x3145ec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FD88u, 0x3145E8u, 0x3145F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3145F0u;
label_3145f0:
    // 0x3145f0: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x3145f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_3145f4:
    // 0x3145f4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x3145f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_3145f8:
    // 0x3145f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3145f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3145fc:
    // 0x3145fc: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x3145fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_314600:
    // 0x314600: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x314600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_314604:
    // 0x314604: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314604u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314608:
    // 0x314608: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31460c:
    // 0x31460c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31460cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314610:
    // 0x314610: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314614:
    if (ctx->pc == 0x314614u) {
        ctx->pc = 0x314614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314610u;
        // 0x314614: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314618u;
        goto label_314618;
    }
    ctx->pc = 0x314610u;
    {
        const bool branch_taken_0x314610 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314610u;
        // 0x314614: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314610) {
            ctx->pc = 0x31462Cu;
            goto label_31462c;
        }
    }
    ctx->pc = 0x314618u;
label_314618:
    // 0x314618: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314618u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31461c:
    // 0x31461c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31461cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_314620:
    // 0x314620: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x314620u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314624:
    // 0x314624: 0xa0f809  jalr        $a1
label_314628:
    if (ctx->pc == 0x314628u) {
        ctx->pc = 0x31462Cu;
        goto label_31462c;
    }
    ctx->pc = 0x314624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31462Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314624u, 0x31462Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31462Cu;
label_31462c:
    // 0x31462c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x31462cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_314630:
    // 0x314630: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x314630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_314634:
    // 0x314634: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314634u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314638:
    // 0x314638: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31463c:
    // 0x31463c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31463cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314640:
    // 0x314640: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314644:
    if (ctx->pc == 0x314644u) {
        ctx->pc = 0x314644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314640u;
        // 0x314644: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314648u;
        goto label_314648;
    }
    ctx->pc = 0x314640u;
    {
        const bool branch_taken_0x314640 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314640u;
        // 0x314644: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314640) {
            ctx->pc = 0x31465Cu;
            goto label_31465c;
        }
    }
    ctx->pc = 0x314648u;
label_314648:
    // 0x314648: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31464c:
    // 0x31464c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31464cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_314650:
    // 0x314650: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x314650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314654:
    // 0x314654: 0xa0f809  jalr        $a1
label_314658:
    if (ctx->pc == 0x314658u) {
        ctx->pc = 0x31465Cu;
        goto label_31465c;
    }
    ctx->pc = 0x314654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31465Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314654u, 0x31465Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31465Cu;
label_31465c:
    // 0x31465c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31465cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_314660:
    // 0x314660: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x314660u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_314664:
    // 0x314664: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_314668:
    if (ctx->pc == 0x314668u) {
        ctx->pc = 0x314668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314664u;
        // 0x314668: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31466Cu;
        goto label_31466c;
    }
    ctx->pc = 0x314664u;
    {
        const bool branch_taken_0x314664 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x314668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314664u;
        // 0x314668: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314664) {
            ctx->pc = 0x3146ECu;
            goto label_3146ec;
        }
    }
    ctx->pc = 0x31466Cu;
label_31466c:
    // 0x31466c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31466cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_314670:
    // 0x314670: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x314670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_314674:
    // 0x314674: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x314674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_314678:
    // 0x314678: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x314678u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31467c:
    // 0x31467c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31467cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_314680:
    // 0x314680: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x314680u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_314684:
    // 0x314684: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x314684u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_314688:
    // 0x314688: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x314688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31468c:
    // 0x31468c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31468cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_314690:
    // 0x314690: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x314690u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_314694:
    // 0x314694: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_314698:
    if (ctx->pc == 0x314698u) {
        ctx->pc = 0x314698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314694u;
        // 0x314698: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31469Cu;
        goto label_31469c;
    }
    ctx->pc = 0x314694u;
    {
        const bool branch_taken_0x314694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314694) {
            ctx->pc = 0x314698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314694u;
            // 0x314698: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3146B0u;
            goto label_3146b0;
        }
    }
    ctx->pc = 0x31469Cu;
label_31469c:
    // 0x31469c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31469cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_3146a0:
    // 0x3146a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3146a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3146a4:
    // 0x3146a4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3146a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3146a8:
    // 0x3146a8: 0x10000006  b           . + 4 + (0x6 << 2)
label_3146ac:
    if (ctx->pc == 0x3146ACu) {
        ctx->pc = 0x3146ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146A8u;
        // 0x3146ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3146B0u;
        goto label_3146b0;
    }
    ctx->pc = 0x3146A8u;
    {
        const bool branch_taken_0x3146a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3146ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146A8u;
        // 0x3146ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3146a8) {
            ctx->pc = 0x3146C4u;
            goto label_3146c4;
        }
    }
    ctx->pc = 0x3146B0u;
label_3146b0:
    // 0x3146b0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3146b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3146b4:
    // 0x3146b4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3146b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3146b8:
    // 0x3146b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3146b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3146bc:
    // 0x3146bc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x3146bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_3146c0:
    // 0x3146c0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x3146c0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_3146c4:
    // 0x3146c4: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3146c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3146c8:
    // 0x3146c8: 0xc0c9d22  jal         func_327488
label_3146cc:
    if (ctx->pc == 0x3146CCu) {
        ctx->pc = 0x3146CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146C8u;
        // 0x3146cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3146D0u;
        goto label_3146d0;
    }
    ctx->pc = 0x3146C8u;
    SET_GPR_U32(ctx, 31, 0x3146D0u);
    ctx->pc = 0x3146CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3146C8u;
    // 0x3146cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x3146C8u, 0x3146D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3146D0u;
label_3146d0:
    // 0x3146d0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_3146d4:
    if (ctx->pc == 0x3146D4u) {
        ctx->pc = 0x3146D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146D0u;
        // 0x3146d4: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3146D8u;
        goto label_3146d8;
    }
    ctx->pc = 0x3146D0u;
    {
        const bool branch_taken_0x3146d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3146D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146D0u;
        // 0x3146d4: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3146d0) {
            ctx->pc = 0x31470Cu;
            goto label_31470c;
        }
    }
    ctx->pc = 0x3146D8u;
label_3146d8:
    // 0x3146d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3146d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3146dc:
    // 0x3146dc: 0xc0c7c90  jal         func_31F240
label_3146e0:
    if (ctx->pc == 0x3146E0u) {
        ctx->pc = 0x3146E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146DCu;
        // 0x3146e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3146E4u;
        goto label_3146e4;
    }
    ctx->pc = 0x3146DCu;
    SET_GPR_U32(ctx, 31, 0x3146E4u);
    ctx->pc = 0x3146E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3146DCu;
    // 0x3146e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x3146DCu, 0x3146E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3146E4u;
label_3146e4:
    // 0x3146e4: 0x10000009  b           . + 4 + (0x9 << 2)
label_3146e8:
    if (ctx->pc == 0x3146E8u) {
        ctx->pc = 0x3146E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146E4u;
        // 0x3146e8: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3146ECu;
        goto label_3146ec;
    }
    ctx->pc = 0x3146E4u;
    {
        const bool branch_taken_0x3146e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3146E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146E4u;
        // 0x3146e8: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3146e4) {
            ctx->pc = 0x31470Cu;
            goto label_31470c;
        }
    }
    ctx->pc = 0x3146ECu;
label_3146ec:
    // 0x3146ec: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3146ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3146f0:
    // 0x3146f0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3146f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3146f4:
    // 0x3146f4: 0x40f809  jalr        $v0
label_3146f8:
    if (ctx->pc == 0x3146F8u) {
        ctx->pc = 0x3146F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146F4u;
        // 0x3146f8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3146FCu;
        goto label_3146fc;
    }
    ctx->pc = 0x3146F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3146FCu);
        ctx->pc = 0x3146F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146F4u;
        // 0x3146f8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3146F4u, 0x3146FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3146FCu;
label_3146fc:
    // 0x3146fc: 0xc0c4dba  jal         func_3136E8
label_314700:
    if (ctx->pc == 0x314700u) {
        ctx->pc = 0x314700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3146FCu;
        // 0x314700: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314704u;
        goto label_314704;
    }
    ctx->pc = 0x3146FCu;
    SET_GPR_U32(ctx, 31, 0x314704u);
    ctx->pc = 0x314700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3146FCu;
    // 0x314700: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x3146FCu, 0x314704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314704u;
label_314704:
    // 0x314704: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x314704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314708:
    // 0x314708: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x314708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_31470c:
    // 0x31470c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x31470cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_314710:
    // 0x314710: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x314710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_314714:
    // 0x314714: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x314714u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_314718:
    // 0x314718: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x314718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_31471c:
    // 0x31471c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31471cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314720:
    // 0x314720: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314724:
    // 0x314724: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314724u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314728:
    // 0x314728: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31472c:
    if (ctx->pc == 0x31472Cu) {
        ctx->pc = 0x31472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314728u;
        // 0x31472c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314730u;
        goto label_314730;
    }
    ctx->pc = 0x314728u;
    {
        const bool branch_taken_0x314728 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314728u;
        // 0x31472c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314728) {
            ctx->pc = 0x314744u;
            goto label_314744;
        }
    }
    ctx->pc = 0x314730u;
label_314730:
    // 0x314730: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314734:
    // 0x314734: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x314734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_314738:
    // 0x314738: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x314738u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31473c:
    // 0x31473c: 0xa0f809  jalr        $a1
label_314740:
    if (ctx->pc == 0x314740u) {
        ctx->pc = 0x314744u;
        goto label_314744;
    }
    ctx->pc = 0x31473Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x314744u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31473Cu, 0x314744u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314744u;
label_314744:
    // 0x314744: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x314744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_314748:
    // 0x314748: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x314748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_31474c:
    // 0x31474c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x31474cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_314750:
    // 0x314750: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314750u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314754:
    // 0x314754: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314758:
    // 0x314758: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31475c:
    // 0x31475c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314760:
    if (ctx->pc == 0x314760u) {
        ctx->pc = 0x314760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31475Cu;
        // 0x314760: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314764u;
        goto label_314764;
    }
    ctx->pc = 0x31475Cu;
    {
        const bool branch_taken_0x31475c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31475Cu;
        // 0x314760: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31475c) {
            ctx->pc = 0x314778u;
            goto label_314778;
        }
    }
    ctx->pc = 0x314764u;
label_314764:
    // 0x314764: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314768:
    // 0x314768: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x314768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31476c:
    // 0x31476c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31476cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314770:
    // 0x314770: 0xa0f809  jalr        $a1
label_314774:
    if (ctx->pc == 0x314774u) {
        ctx->pc = 0x314778u;
        goto label_314778;
    }
    ctx->pc = 0x314770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x314778u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314770u, 0x314778u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314778u;
label_314778:
    // 0x314778: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x314778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31477c:
    // 0x31477c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31477cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314780:
    // 0x314780: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314784:
    // 0x314784: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314784u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314788:
    // 0x314788: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31478c:
    if (ctx->pc == 0x31478Cu) {
        ctx->pc = 0x31478Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314788u;
        // 0x31478c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314790u;
        goto label_314790;
    }
    ctx->pc = 0x314788u;
    {
        const bool branch_taken_0x314788 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31478Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314788u;
        // 0x31478c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314788) {
            ctx->pc = 0x3147A4u;
            goto label_3147a4;
        }
    }
    ctx->pc = 0x314790u;
label_314790:
    // 0x314790: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314794:
    // 0x314794: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x314794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_314798:
    // 0x314798: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x314798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31479c:
    // 0x31479c: 0xa0f809  jalr        $a1
label_3147a0:
    if (ctx->pc == 0x3147A0u) {
        ctx->pc = 0x3147A4u;
        goto label_3147a4;
    }
    ctx->pc = 0x31479Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3147A4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31479Cu, 0x3147A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3147A4u;
label_3147a4:
    // 0x3147a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3147a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3147a8:
    // 0x3147a8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3147a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3147ac:
    // 0x3147ac: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3147acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3147b0:
    // 0x3147b0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3147b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3147b4:
    // 0x3147b4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3147b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3147b8:
    // 0x3147b8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3147b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3147bc:
    // 0x3147bc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x3147bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3147c0:
    // 0x3147c0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3147c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3147c4:
    // 0x3147c4: 0x3e00008  jr          $ra
label_3147c8:
    if (ctx->pc == 0x3147C8u) {
        ctx->pc = 0x3147C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3147C4u;
        // 0x3147c8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3147CCu;
        goto label_3147cc;
    }
    ctx->pc = 0x3147C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3147C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3147C4u;
        // 0x3147c8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3147C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3147CCu;
label_3147cc:
    // 0x3147cc: 0x0  nop
    ctx->pc = 0x3147ccu;
    // NOP
label_3147d0:
    // 0x3147d0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x3147d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_3147d4:
    // 0x3147d4: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x3147d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_3147d8:
    // 0x3147d8: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x3147d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_3147dc:
    // 0x3147dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3147dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3147e0:
    // 0x3147e0: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x3147e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_3147e4:
    // 0x3147e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3147e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3147e8:
    // 0x3147e8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x3147e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
label_3147ec:
    // 0x3147ec: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x3147ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
label_3147f0:
    // 0x3147f0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x3147f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
label_3147f4:
    // 0x3147f4: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x3147f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
label_3147f8:
    // 0x3147f8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x3147f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_3147fc:
    // 0x3147fc: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x3147fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
label_314800:
    // 0x314800: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x314800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_314804:
    // 0x314804: 0xc0b614a  jal         func_2D8528
label_314808:
    if (ctx->pc == 0x314808u) {
        ctx->pc = 0x314808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314804u;
        // 0x314808: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31480Cu;
        goto label_31480c;
    }
    ctx->pc = 0x314804u;
    SET_GPR_U32(ctx, 31, 0x31480Cu);
    ctx->pc = 0x314808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314804u;
    // 0x314808: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x314804u, 0x31480Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31480Cu;
label_31480c:
    // 0x31480c: 0xc0bc364  jal         func_2F0D90
label_314810:
    if (ctx->pc == 0x314810u) {
        ctx->pc = 0x314810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31480Cu;
        // 0x314810: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314814u;
        goto label_314814;
    }
    ctx->pc = 0x31480Cu;
    SET_GPR_U32(ctx, 31, 0x314814u);
    ctx->pc = 0x314810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31480Cu;
    // 0x314810: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0D90u, 0x31480Cu, 0x314814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314814u;
label_314814:
    // 0x314814: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
label_314818:
    if (ctx->pc == 0x314818u) {
        ctx->pc = 0x314818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314814u;
        // 0x314818: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31481Cu;
        goto label_31481c;
    }
    ctx->pc = 0x314814u;
    {
        const bool branch_taken_0x314814 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x314818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314814u;
        // 0x314818: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314814) {
            ctx->pc = 0x314834u;
            goto label_314834;
        }
    }
    ctx->pc = 0x31481Cu;
label_31481c:
    // 0x31481c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x31481cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_314820:
    // 0x314820: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x314820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314824:
    // 0x314824: 0xc0bc4c6  jal         func_2F1318
label_314828:
    if (ctx->pc == 0x314828u) {
        ctx->pc = 0x314828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314824u;
        // 0x314828: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31482Cu;
        goto label_31482c;
    }
    ctx->pc = 0x314824u;
    SET_GPR_U32(ctx, 31, 0x31482Cu);
    ctx->pc = 0x314828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314824u;
    // 0x314828: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x314824u, 0x31482Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31482Cu;
label_31482c:
    // 0x31482c: 0x10000175  b           . + 4 + (0x175 << 2)
label_314830:
    if (ctx->pc == 0x314830u) {
        ctx->pc = 0x314830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31482Cu;
        // 0x314830: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314834u;
        goto label_314834;
    }
    ctx->pc = 0x31482Cu;
    {
        const bool branch_taken_0x31482c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31482Cu;
        // 0x314830: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31482c) {
            ctx->pc = 0x314E04u;
            goto label_314e04;
        }
    }
    ctx->pc = 0x314834u;
label_314834:
    // 0x314834: 0x1a000172  blez        $s0, . + 4 + (0x172 << 2)
label_314838:
    if (ctx->pc == 0x314838u) {
        ctx->pc = 0x314838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314834u;
        // 0x314838: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31483Cu;
        goto label_31483c;
    }
    ctx->pc = 0x314834u;
    {
        const bool branch_taken_0x314834 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x314838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314834u;
        // 0x314838: 0x3c160089  lui         $s6, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314834) {
            ctx->pc = 0x314E00u;
            goto label_314e00;
        }
    }
    ctx->pc = 0x31483Cu;
label_31483c:
    // 0x31483c: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x31483cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_314840:
    // 0x314840: 0x96c22cc8  lhu         $v0, 0x2CC8($s6)
    ctx->pc = 0x314840u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 11464)));
label_314844:
    // 0x314844: 0x26333148  addiu       $s3, $s1, 0x3148
    ctx->pc = 0x314844u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 12616));
label_314848:
    // 0x314848: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x314848u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_31484c:
    // 0x31484c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31484cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_314850:
    // 0x314850: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x314850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_314854:
    // 0x314854: 0x8e233148  lw          $v1, 0x3148($s1)
    ctx->pc = 0x314854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12616)));
label_314858:
    // 0x314858: 0xa6c22cc8  sh          $v0, 0x2CC8($s6)
    ctx->pc = 0x314858u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 11464), (uint16_t)GPR_U32(ctx, 2));
label_31485c:
    // 0x31485c: 0x3c17000f  lui         $s7, 0xF
    ctx->pc = 0x31485cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)15 << 16));
label_314860:
    // 0x314860: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x314860u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_314864:
    // 0x314864: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x314864u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_314868:
    // 0x314868: 0x24422cc8  addiu       $v0, $v0, 0x2CC8
    ctx->pc = 0x314868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_31486c:
    // 0x31486c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x31486cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_314870:
    // 0x314870: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x314870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_314874:
    // 0x314874: 0x36f7423f  ori         $s7, $s7, 0x423F
    ctx->pc = 0x314874u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)16959);
label_314878:
    // 0x314878: 0xc0c5c68  jal         func_3171A0
label_31487c:
    if (ctx->pc == 0x31487Cu) {
        ctx->pc = 0x31487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314878u;
        // 0x31487c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314880u;
        goto label_314880;
    }
    ctx->pc = 0x314878u;
    SET_GPR_U32(ctx, 31, 0x314880u);
    ctx->pc = 0x31487Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314878u;
    // 0x31487c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x314878u, 0x314880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314880u;
label_314880:
    // 0x314880: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x314880u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_314884:
    // 0x314884: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_314888:
    if (ctx->pc == 0x314888u) {
        ctx->pc = 0x314888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314884u;
        // 0x314888: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31488Cu;
        goto label_31488c;
    }
    ctx->pc = 0x314884u;
    {
        const bool branch_taken_0x314884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314884) {
            ctx->pc = 0x314888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314884u;
            // 0x314888: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3148B0u;
            goto label_3148b0;
        }
    }
    ctx->pc = 0x31488Cu;
label_31488c:
    // 0x31488c: 0x8e223148  lw          $v0, 0x3148($s1)
    ctx->pc = 0x31488cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12616)));
label_314890:
    // 0x314890: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x314890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_314894:
    // 0x314894: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314898:
    // 0x314898: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x314898u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_31489c:
    // 0x31489c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x31489cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3148a0:
    // 0x3148a0: 0xc0c5b7a  jal         func_316DE8
label_3148a4:
    if (ctx->pc == 0x3148A4u) {
        ctx->pc = 0x3148A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3148A0u;
        // 0x3148a4: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3148A8u;
        goto label_3148a8;
    }
    ctx->pc = 0x3148A0u;
    SET_GPR_U32(ctx, 31, 0x3148A8u);
    ctx->pc = 0x3148A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3148A0u;
    // 0x3148a4: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x3148A0u, 0x3148A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3148A8u;
label_3148a8:
    // 0x3148a8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x3148a8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3148ac:
    // 0x3148ac: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3148acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3148b0:
    // 0x3148b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3148b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3148b4:
    // 0x3148b4: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x3148b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_3148b8:
    // 0x3148b8: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
label_3148bc:
    if (ctx->pc == 0x3148BCu) {
        ctx->pc = 0x3148BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3148B8u;
        // 0x3148bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3148C0u;
        goto label_3148c0;
    }
    ctx->pc = 0x3148B8u;
    {
        const bool branch_taken_0x3148b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x3148BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3148B8u;
        // 0x3148bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3148b8) {
            ctx->pc = 0x3148C4u;
            goto label_3148c4;
        }
    }
    ctx->pc = 0x3148C0u;
label_3148c0:
    // 0x3148c0: 0x8c84001c  lw          $a0, 0x1C($a0)
    ctx->pc = 0x3148c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_3148c4:
    // 0x3148c4: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x3148c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_3148c8:
    // 0x3148c8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x3148c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_3148cc:
    // 0x3148cc: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x3148ccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_3148d0:
    // 0x3148d0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3148d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3148d4:
    // 0x3148d4: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x3148d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_3148d8:
    // 0x3148d8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3148d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3148dc:
    // 0x3148dc: 0x94840002  lhu         $a0, 0x2($a0)
    ctx->pc = 0x3148dcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_3148e0:
    // 0x3148e0: 0x14800089  bnez        $a0, . + 4 + (0x89 << 2)
label_3148e4:
    if (ctx->pc == 0x3148E4u) {
        ctx->pc = 0x3148E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3148E0u;
        // 0x3148e4: 0xafa40048  sw          $a0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3148E8u;
        goto label_3148e8;
    }
    ctx->pc = 0x3148E0u;
    {
        const bool branch_taken_0x3148e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3148E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3148E0u;
        // 0x3148e4: 0xafa40048  sw          $a0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3148e0) {
            ctx->pc = 0x314B08u;
            goto label_314b08;
        }
    }
    ctx->pc = 0x3148E8u;
label_3148e8:
    // 0x3148e8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x3148e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3148ec:
    // 0x3148ec: 0x97182a  slt         $v1, $a0, $s7
    ctx->pc = 0x3148ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
label_3148f0:
    // 0x3148f0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3148f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3148f4:
    // 0x3148f4: 0x1060012c  beqz        $v1, . + 4 + (0x12C << 2)
label_3148f8:
    if (ctx->pc == 0x3148F8u) {
        ctx->pc = 0x3148F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3148F4u;
        // 0x3148f8: 0x24520008  addiu       $s2, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3148FCu;
        goto label_3148fc;
    }
    ctx->pc = 0x3148F4u;
    {
        const bool branch_taken_0x3148f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3148F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3148F4u;
        // 0x3148f8: 0x24520008  addiu       $s2, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3148f4) {
            ctx->pc = 0x314DA8u;
            goto label_314da8;
        }
    }
    ctx->pc = 0x3148FCu;
label_3148fc:
    // 0x3148fc: 0x2c0a02d  daddu       $s4, $s6, $zero
    ctx->pc = 0x3148fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_314900:
    // 0x314900: 0x27b50040  addiu       $s5, $sp, 0x40
    ctx->pc = 0x314900u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_314904:
    // 0x314904: 0x82420000  lb          $v0, 0x0($s2)
    ctx->pc = 0x314904u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_314908:
    // 0x314908: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
label_31490c:
    if (ctx->pc == 0x31490Cu) {
        ctx->pc = 0x31490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314908u;
        // 0x31490c: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314910u;
        goto label_314910;
    }
    ctx->pc = 0x314908u;
    {
        const bool branch_taken_0x314908 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x31490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314908u;
        // 0x31490c: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314908) {
            ctx->pc = 0x31491Cu;
            goto label_31491c;
        }
    }
    ctx->pc = 0x314910u;
label_314910:
    // 0x314910: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x314910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_314914:
    // 0x314914: 0x10000026  b           . + 4 + (0x26 << 2)
label_314918:
    if (ctx->pc == 0x314918u) {
        ctx->pc = 0x314918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314914u;
        // 0x314918: 0x26440001  addiu       $a0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31491Cu;
        goto label_31491c;
    }
    ctx->pc = 0x314914u;
    {
        const bool branch_taken_0x314914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314914u;
        // 0x314918: 0x26440001  addiu       $a0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314914) {
            ctx->pc = 0x3149B0u;
            goto label_3149b0;
        }
    }
    ctx->pc = 0x31491Cu;
label_31491c:
    // 0x31491c: 0x308300e0  andi        $v1, $a0, 0xE0
    ctx->pc = 0x31491cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)224);
label_314920:
    // 0x314920: 0x240200c0  addiu       $v0, $zero, 0xC0
    ctx->pc = 0x314920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
label_314924:
    // 0x314924: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_314928:
    if (ctx->pc == 0x314928u) {
        ctx->pc = 0x314928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314924u;
        // 0x314928: 0x308300f0  andi        $v1, $a0, 0xF0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
        ctx->in_delay_slot = false;
        ctx->pc = 0x31492Cu;
        goto label_31492c;
    }
    ctx->pc = 0x314924u;
    {
        const bool branch_taken_0x314924 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x314928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314924u;
        // 0x314928: 0x308300f0  andi        $v1, $a0, 0xF0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
        ctx->in_delay_slot = false;
        if (branch_taken_0x314924) {
            ctx->pc = 0x314948u;
            goto label_314948;
        }
    }
    ctx->pc = 0x31492Cu;
label_31492c:
    // 0x31492c: 0x3082001f  andi        $v0, $a0, 0x1F
    ctx->pc = 0x31492cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
label_314930:
    // 0x314930: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x314930u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_314934:
    // 0x314934: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x314934u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_314938:
    // 0x314938: 0x26440002  addiu       $a0, $s2, 0x2
    ctx->pc = 0x314938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
label_31493c:
    // 0x31493c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x31493cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_314940:
    // 0x314940: 0x1000001b  b           . + 4 + (0x1B << 2)
label_314944:
    if (ctx->pc == 0x314944u) {
        ctx->pc = 0x314944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314940u;
        // 0x314944: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314948u;
        goto label_314948;
    }
    ctx->pc = 0x314940u;
    {
        const bool branch_taken_0x314940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314940u;
        // 0x314944: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314940) {
            ctx->pc = 0x3149B0u;
            goto label_3149b0;
        }
    }
    ctx->pc = 0x314948u;
label_314948:
    // 0x314948: 0x240200e0  addiu       $v0, $zero, 0xE0
    ctx->pc = 0x314948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
label_31494c:
    // 0x31494c: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
label_314950:
    if (ctx->pc == 0x314950u) {
        ctx->pc = 0x314950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31494Cu;
        // 0x314950: 0x92430001  lbu         $v1, 0x1($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314954u;
        goto label_314954;
    }
    ctx->pc = 0x31494Cu;
    {
        const bool branch_taken_0x31494c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x314950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31494Cu;
        // 0x314950: 0x92430001  lbu         $v1, 0x1($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31494c) {
            ctx->pc = 0x31497Cu;
            goto label_31497c;
        }
    }
    ctx->pc = 0x314954u;
label_314954:
    // 0x314954: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x314954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_314958:
    // 0x314958: 0x92460002  lbu         $a2, 0x2($s2)
    ctx->pc = 0x314958u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_31495c:
    // 0x31495c: 0x22b00  sll         $a1, $v0, 12
    ctx->pc = 0x31495cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
label_314960:
    // 0x314960: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x314960u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_314964:
    // 0x314964: 0x26440003  addiu       $a0, $s2, 0x3
    ctx->pc = 0x314964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
label_314968:
    // 0x314968: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x314968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_31496c:
    // 0x31496c: 0x30c2003f  andi        $v0, $a2, 0x3F
    ctx->pc = 0x31496cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
label_314970:
    // 0x314970: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x314970u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
label_314974:
    // 0x314974: 0x1000000e  b           . + 4 + (0xE << 2)
label_314978:
    if (ctx->pc == 0x314978u) {
        ctx->pc = 0x314978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314974u;
        // 0x314978: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31497Cu;
        goto label_31497c;
    }
    ctx->pc = 0x314974u;
    {
        const bool branch_taken_0x314974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314974u;
        // 0x314978: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314974) {
            ctx->pc = 0x3149B0u;
            goto label_3149b0;
        }
    }
    ctx->pc = 0x31497Cu;
label_31497c:
    // 0x31497c: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x31497cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_314980:
    // 0x314980: 0x92460002  lbu         $a2, 0x2($s2)
    ctx->pc = 0x314980u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
label_314984:
    // 0x314984: 0x22c80  sll         $a1, $v0, 18
    ctx->pc = 0x314984u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 18));
label_314988:
    // 0x314988: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x314988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_31498c:
    // 0x31498c: 0x92440003  lbu         $a0, 0x3($s2)
    ctx->pc = 0x31498cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3)));
label_314990:
    // 0x314990: 0x31b00  sll         $v1, $v1, 12
    ctx->pc = 0x314990u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 12));
label_314994:
    // 0x314994: 0x30c2003f  andi        $v0, $a2, 0x3F
    ctx->pc = 0x314994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
label_314998:
    // 0x314998: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x314998u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
label_31499c:
    // 0x31499c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x31499cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
label_3149a0:
    // 0x3149a0: 0x3084003f  andi        $a0, $a0, 0x3F
    ctx->pc = 0x3149a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_3149a4:
    // 0x3149a4: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x3149a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_3149a8:
    // 0x3149a8: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x3149a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
label_3149ac:
    // 0x3149ac: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x3149acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_3149b0:
    // 0x3149b0: 0xaea50000  sw          $a1, 0x0($s5)
    ctx->pc = 0x3149b0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 5));
label_3149b4:
    // 0x3149b4: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x3149b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_3149b8:
    // 0x3149b8: 0x10a000fb  beqz        $a1, . + 4 + (0xFB << 2)
label_3149bc:
    if (ctx->pc == 0x3149BCu) {
        ctx->pc = 0x3149BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3149B8u;
        // 0x3149bc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3149C0u;
        goto label_3149c0;
    }
    ctx->pc = 0x3149B8u;
    {
        const bool branch_taken_0x3149b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3149BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3149B8u;
        // 0x3149bc: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3149b8) {
            ctx->pc = 0x314DA8u;
            goto label_314da8;
        }
    }
    ctx->pc = 0x3149C0u;
label_3149c0:
    // 0x3149c0: 0x96832cc8  lhu         $v1, 0x2CC8($s4)
    ctx->pc = 0x3149c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 11464)));
label_3149c4:
    // 0x3149c4: 0x26822cc8  addiu       $v0, $s4, 0x2CC8
    ctx->pc = 0x3149c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 11464));
label_3149c8:
    // 0x3149c8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x3149c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_3149cc:
    // 0x3149cc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x3149ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3149d0:
    // 0x3149d0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3149d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3149d4:
    // 0x3149d4: 0xc0c8130  jal         func_3204C0
label_3149d8:
    if (ctx->pc == 0x3149D8u) {
        ctx->pc = 0x3149D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3149D4u;
        // 0x3149d8: 0xa6832cc8  sh          $v1, 0x2CC8($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3149DCu;
        goto label_3149dc;
    }
    ctx->pc = 0x3149D4u;
    SET_GPR_U32(ctx, 31, 0x3149DCu);
    ctx->pc = 0x3149D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3149D4u;
    // 0x3149d8: 0xa6832cc8  sh          $v1, 0x2CC8($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3204C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3204C0u, 0x3149D4u, 0x3149DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3149DCu;
label_3149dc:
    // 0x3149dc: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x3149dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_3149e0:
    // 0x3149e0: 0x8cf12ce0  lw          $s1, 0x2CE0($a3)
    ctx->pc = 0x3149e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_3149e4:
    // 0x3149e4: 0x12200021  beqz        $s1, . + 4 + (0x21 << 2)
label_3149e8:
    if (ctx->pc == 0x3149E8u) {
        ctx->pc = 0x3149E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3149E4u;
        // 0x3149e8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3149ECu;
        goto label_3149ec;
    }
    ctx->pc = 0x3149E4u;
    {
        const bool branch_taken_0x3149e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3149E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3149E4u;
        // 0x3149e8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3149e4) {
            ctx->pc = 0x314A6Cu;
            goto label_314a6c;
        }
    }
    ctx->pc = 0x3149ECu;
label_3149ec:
    // 0x3149ec: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3149ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3149f0:
    // 0x3149f0: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x3149f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3149f4:
    // 0x3149f4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x3149f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_3149f8:
    // 0x3149f8: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x3149f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_3149fc:
    // 0x3149fc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x3149fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_314a00:
    // 0x314a00: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x314a00u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_314a04:
    // 0x314a04: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x314a04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_314a08:
    // 0x314a08: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x314a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_314a0c:
    // 0x314a0c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x314a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_314a10:
    // 0x314a10: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x314a10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_314a14:
    // 0x314a14: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_314a18:
    if (ctx->pc == 0x314A18u) {
        ctx->pc = 0x314A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A14u;
        // 0x314a18: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314A1Cu;
        goto label_314a1c;
    }
    ctx->pc = 0x314A14u;
    {
        const bool branch_taken_0x314a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314a14) {
            ctx->pc = 0x314A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314A14u;
            // 0x314a18: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314A30u;
            goto label_314a30;
        }
    }
    ctx->pc = 0x314A1Cu;
label_314a1c:
    // 0x314a1c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x314a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_314a20:
    // 0x314a20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x314a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_314a24:
    // 0x314a24: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x314a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_314a28:
    // 0x314a28: 0x10000006  b           . + 4 + (0x6 << 2)
label_314a2c:
    if (ctx->pc == 0x314A2Cu) {
        ctx->pc = 0x314A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A28u;
        // 0x314a2c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314A30u;
        goto label_314a30;
    }
    ctx->pc = 0x314A28u;
    {
        const bool branch_taken_0x314a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A28u;
        // 0x314a2c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314a28) {
            ctx->pc = 0x314A44u;
            goto label_314a44;
        }
    }
    ctx->pc = 0x314A30u;
label_314a30:
    // 0x314a30: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x314a30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_314a34:
    // 0x314a34: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x314a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_314a38:
    // 0x314a38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x314a38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_314a3c:
    // 0x314a3c: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x314a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
label_314a40:
    // 0x314a40: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x314a40u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_314a44:
    // 0x314a44: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x314a44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_314a48:
    // 0x314a48: 0xc0c9d22  jal         func_327488
label_314a4c:
    if (ctx->pc == 0x314A4Cu) {
        ctx->pc = 0x314A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A48u;
        // 0x314a4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314A50u;
        goto label_314a50;
    }
    ctx->pc = 0x314A48u;
    SET_GPR_U32(ctx, 31, 0x314A50u);
    ctx->pc = 0x314A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314A48u;
    // 0x314a4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x314A48u, 0x314A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314A50u;
label_314a50:
    // 0x314a50: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_314a54:
    if (ctx->pc == 0x314A54u) {
        ctx->pc = 0x314A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A50u;
        // 0x314a54: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314A58u;
        goto label_314a58;
    }
    ctx->pc = 0x314A50u;
    {
        const bool branch_taken_0x314a50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314a50) {
            ctx->pc = 0x314A54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314A50u;
            // 0x314a54: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314A8Cu;
            goto label_314a8c;
        }
    }
    ctx->pc = 0x314A58u;
label_314a58:
    // 0x314a58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x314a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_314a5c:
    // 0x314a5c: 0xc0c7c90  jal         func_31F240
label_314a60:
    if (ctx->pc == 0x314A60u) {
        ctx->pc = 0x314A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A5Cu;
        // 0x314a60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314A64u;
        goto label_314a64;
    }
    ctx->pc = 0x314A5Cu;
    SET_GPR_U32(ctx, 31, 0x314A64u);
    ctx->pc = 0x314A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314A5Cu;
    // 0x314a60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x314A5Cu, 0x314A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314A64u;
label_314a64:
    // 0x314a64: 0x10000009  b           . + 4 + (0x9 << 2)
label_314a68:
    if (ctx->pc == 0x314A68u) {
        ctx->pc = 0x314A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A64u;
        // 0x314a68: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314A6Cu;
        goto label_314a6c;
    }
    ctx->pc = 0x314A64u;
    {
        const bool branch_taken_0x314a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A64u;
        // 0x314a68: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314a64) {
            ctx->pc = 0x314A8Cu;
            goto label_314a8c;
        }
    }
    ctx->pc = 0x314A6Cu;
label_314a6c:
    // 0x314a6c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x314a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_314a70:
    // 0x314a70: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x314a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_314a74:
    // 0x314a74: 0x40f809  jalr        $v0
label_314a78:
    if (ctx->pc == 0x314A78u) {
        ctx->pc = 0x314A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A74u;
        // 0x314a78: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314A7Cu;
        goto label_314a7c;
    }
    ctx->pc = 0x314A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x314A7Cu);
        ctx->pc = 0x314A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A74u;
        // 0x314a78: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314A74u, 0x314A7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314A7Cu;
label_314a7c:
    // 0x314a7c: 0xc0c4dba  jal         func_3136E8
label_314a80:
    if (ctx->pc == 0x314A80u) {
        ctx->pc = 0x314A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A7Cu;
        // 0x314a80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314A84u;
        goto label_314a84;
    }
    ctx->pc = 0x314A7Cu;
    SET_GPR_U32(ctx, 31, 0x314A84u);
    ctx->pc = 0x314A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314A7Cu;
    // 0x314a80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x314A7Cu, 0x314A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314A84u;
label_314a84:
    // 0x314a84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x314a84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314a88:
    // 0x314a88: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x314a88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_314a8c:
    // 0x314a8c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x314a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_314a90:
    // 0x314a90: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x314a90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_314a94:
    // 0x314a94: 0xc0c9d30  jal         func_3274C0
label_314a98:
    if (ctx->pc == 0x314A98u) {
        ctx->pc = 0x314A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A94u;
        // 0x314a98: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314A9Cu;
        goto label_314a9c;
    }
    ctx->pc = 0x314A94u;
    SET_GPR_U32(ctx, 31, 0x314A9Cu);
    ctx->pc = 0x314A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314A94u;
    // 0x314a98: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x314A94u, 0x314A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314A9Cu;
label_314a9c:
    // 0x314a9c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x314a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_314aa0:
    // 0x314aa0: 0xc0c9d5e  jal         func_327578
label_314aa4:
    if (ctx->pc == 0x314AA4u) {
        ctx->pc = 0x314AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314AA0u;
        // 0x314aa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314AA8u;
        goto label_314aa8;
    }
    ctx->pc = 0x314AA0u;
    SET_GPR_U32(ctx, 31, 0x314AA8u);
    ctx->pc = 0x314AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314AA0u;
    // 0x314aa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x314AA0u, 0x314AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314AA8u;
label_314aa8:
    // 0x314aa8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x314aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_314aac:
    // 0x314aac: 0xc0c9d42  jal         func_327508
label_314ab0:
    if (ctx->pc == 0x314AB0u) {
        ctx->pc = 0x314AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314AACu;
        // 0x314ab0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314AB4u;
        goto label_314ab4;
    }
    ctx->pc = 0x314AACu;
    SET_GPR_U32(ctx, 31, 0x314AB4u);
    ctx->pc = 0x314AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314AACu;
    // 0x314ab0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x314AACu, 0x314AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314AB4u;
label_314ab4:
    // 0x314ab4: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x314ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_314ab8:
    // 0x314ab8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x314ab8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_314abc:
    // 0x314abc: 0xc0bc4c6  jal         func_2F1318
label_314ac0:
    if (ctx->pc == 0x314AC0u) {
        ctx->pc = 0x314AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314ABCu;
        // 0x314ac0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314AC4u;
        goto label_314ac4;
    }
    ctx->pc = 0x314ABCu;
    SET_GPR_U32(ctx, 31, 0x314AC4u);
    ctx->pc = 0x314AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314ABCu;
    // 0x314ac0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x314ABCu, 0x314AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314AC4u;
label_314ac4:
    // 0x314ac4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x314ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_314ac8:
    // 0x314ac8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314ac8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314acc:
    // 0x314acc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314ad0:
    // 0x314ad0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314ad4:
    // 0x314ad4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314ad8:
    if (ctx->pc == 0x314AD8u) {
        ctx->pc = 0x314AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314AD4u;
        // 0x314ad8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314ADCu;
        goto label_314adc;
    }
    ctx->pc = 0x314AD4u;
    {
        const bool branch_taken_0x314ad4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314AD4u;
        // 0x314ad8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314ad4) {
            ctx->pc = 0x314AF0u;
            goto label_314af0;
        }
    }
    ctx->pc = 0x314ADCu;
label_314adc:
    // 0x314adc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314ae0:
    // 0x314ae0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x314ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_314ae4:
    // 0x314ae4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x314ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314ae8:
    // 0x314ae8: 0xa0f809  jalr        $a1
label_314aec:
    if (ctx->pc == 0x314AECu) {
        ctx->pc = 0x314AF0u;
        goto label_314af0;
    }
    ctx->pc = 0x314AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x314AF0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314AE8u, 0x314AF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314AF0u;
label_314af0:
    // 0x314af0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x314af0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_314af4:
    // 0x314af4: 0x277102a  slt         $v0, $s3, $s7
    ctx->pc = 0x314af4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
label_314af8:
    // 0x314af8: 0x5440ff83  bnel        $v0, $zero, . + 4 + (-0x7D << 2)
label_314afc:
    if (ctx->pc == 0x314AFCu) {
        ctx->pc = 0x314AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314AF8u;
        // 0x314afc: 0x82420000  lb          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314B00u;
        goto label_314b00;
    }
    ctx->pc = 0x314AF8u;
    {
        const bool branch_taken_0x314af8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314af8) {
            ctx->pc = 0x314AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314AF8u;
            // 0x314afc: 0x82420000  lb          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314908u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_314908;
        }
    }
    ctx->pc = 0x314B00u;
label_314b00:
    // 0x314b00: 0x100000aa  b           . + 4 + (0xAA << 2)
label_314b04:
    if (ctx->pc == 0x314B04u) {
        ctx->pc = 0x314B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B00u;
        // 0x314b04: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314B08u;
        goto label_314b08;
    }
    ctx->pc = 0x314B00u;
    {
        const bool branch_taken_0x314b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B00u;
        // 0x314b04: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314b00) {
            ctx->pc = 0x314DACu;
            goto label_314dac;
        }
    }
    ctx->pc = 0x314B08u;
label_314b08:
    // 0x314b08: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x314b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_314b0c:
    // 0x314b0c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x314b0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_314b10:
    // 0x314b10: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x314b10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_314b14:
    // 0x314b14: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x314b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_314b18:
    // 0x314b18: 0x1ae000a3  blez        $s7, . + 4 + (0xA3 << 2)
label_314b1c:
    if (ctx->pc == 0x314B1Cu) {
        ctx->pc = 0x314B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B18u;
        // 0x314b1c: 0xafa2004c  sw          $v0, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314B20u;
        goto label_314b20;
    }
    ctx->pc = 0x314B18u;
    {
        const bool branch_taken_0x314b18 = (GPR_S32(ctx, 23) <= 0);
        ctx->pc = 0x314B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B18u;
        // 0x314b1c: 0xafa2004c  sw          $v0, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314b18) {
            ctx->pc = 0x314DA8u;
            goto label_314da8;
        }
    }
    ctx->pc = 0x314B20u;
label_314b20:
    // 0x314b20: 0x3c15bfff  lui         $s5, 0xBFFF
    ctx->pc = 0x314b20u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)49151 << 16));
label_314b24:
    // 0x314b24: 0x2c0f02d  daddu       $fp, $s6, $zero
    ctx->pc = 0x314b24u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_314b28:
    // 0x314b28: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x314b28u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
label_314b2c:
    // 0x314b2c: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x314b2cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_314b30:
    // 0x314b30: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x314b30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_314b34:
    // 0x314b34: 0x0  nop
    ctx->pc = 0x314b34u;
    // NOP
label_314b38:
    // 0x314b38: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x314b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_314b3c:
    // 0x314b3c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x314b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_314b40:
    // 0x314b40: 0xc0c7d0a  jal         func_31F428
label_314b44:
    if (ctx->pc == 0x314B44u) {
        ctx->pc = 0x314B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B40u;
        // 0x314b44: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314B48u;
        goto label_314b48;
    }
    ctx->pc = 0x314B40u;
    SET_GPR_U32(ctx, 31, 0x314B48u);
    ctx->pc = 0x314B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314B40u;
    // 0x314b44: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F428u, 0x314B40u, 0x314B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314B48u;
label_314b48:
    // 0x314b48: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x314b48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314b4c:
    // 0x314b4c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x314b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_314b50:
    // 0x314b50: 0x1642004a  bne         $s2, $v0, . + 4 + (0x4A << 2)
label_314b54:
    if (ctx->pc == 0x314B54u) {
        ctx->pc = 0x314B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B50u;
        // 0x314b54: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314B58u;
        goto label_314b58;
    }
    ctx->pc = 0x314B50u;
    {
        const bool branch_taken_0x314b50 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x314B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B50u;
        // 0x314b54: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314b50) {
            ctx->pc = 0x314C7Cu;
            goto label_314c7c;
        }
    }
    ctx->pc = 0x314B58u;
label_314b58:
    // 0x314b58: 0x8c902ce0  lw          $s0, 0x2CE0($a0)
    ctx->pc = 0x314b58u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 11488)));
label_314b5c:
    // 0x314b5c: 0x1200001f  beqz        $s0, . + 4 + (0x1F << 2)
label_314b60:
    if (ctx->pc == 0x314B60u) {
        ctx->pc = 0x314B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B5Cu;
        // 0x314b60: 0x3c054000  lui         $a1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314B64u;
        goto label_314b64;
    }
    ctx->pc = 0x314B5Cu;
    {
        const bool branch_taken_0x314b5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x314B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B5Cu;
        // 0x314b60: 0x3c054000  lui         $a1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314b5c) {
            ctx->pc = 0x314BDCu;
            goto label_314bdc;
        }
    }
    ctx->pc = 0x314B64u;
label_314b64:
    // 0x314b64: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x314b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_314b68:
    // 0x314b68: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x314b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_314b6c:
    // 0x314b6c: 0x453025  or          $a2, $v0, $a1
    ctx->pc = 0x314b6cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_314b70:
    // 0x314b70: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314b74:
    // 0x314b74: 0xac832ce0  sw          $v1, 0x2CE0($a0)
    ctx->pc = 0x314b74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 11488), GPR_U32(ctx, 3));
label_314b78:
    // 0x314b78: 0x8c451634  lw          $a1, 0x1634($v0)
    ctx->pc = 0x314b78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_314b7c:
    // 0x314b7c: 0xae060000  sw          $a2, 0x0($s0)
    ctx->pc = 0x314b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
label_314b80:
    // 0x314b80: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x314b80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_314b84:
    // 0x314b84: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x314b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_314b88:
    // 0x314b88: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x314b88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_314b8c:
    // 0x314b8c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_314b90:
    if (ctx->pc == 0x314B90u) {
        ctx->pc = 0x314B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B8Cu;
        // 0x314b90: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314B94u;
        goto label_314b94;
    }
    ctx->pc = 0x314B8Cu;
    {
        const bool branch_taken_0x314b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314b8c) {
            ctx->pc = 0x314B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314B8Cu;
            // 0x314b90: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314BA0u;
            goto label_314ba0;
        }
    }
    ctx->pc = 0x314B94u;
label_314b94:
    // 0x314b94: 0xd51024  and         $v0, $a2, $s5
    ctx->pc = 0x314b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 21));
label_314b98:
    // 0x314b98: 0x10000006  b           . + 4 + (0x6 << 2)
label_314b9c:
    if (ctx->pc == 0x314B9Cu) {
        ctx->pc = 0x314B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B98u;
        // 0x314b9c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314BA0u;
        goto label_314ba0;
    }
    ctx->pc = 0x314B98u;
    {
        const bool branch_taken_0x314b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B98u;
        // 0x314b9c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314b98) {
            ctx->pc = 0x314BB4u;
            goto label_314bb4;
        }
    }
    ctx->pc = 0x314BA0u;
label_314ba0:
    // 0x314ba0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x314ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_314ba4:
    // 0x314ba4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x314ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_314ba8:
    // 0x314ba8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x314ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_314bac:
    // 0x314bac: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x314bacu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_314bb0:
    // 0x314bb0: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x314bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_314bb4:
    // 0x314bb4: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x314bb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_314bb8:
    // 0x314bb8: 0xc0c9d22  jal         func_327488
label_314bbc:
    if (ctx->pc == 0x314BBCu) {
        ctx->pc = 0x314BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314BB8u;
        // 0x314bbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314BC0u;
        goto label_314bc0;
    }
    ctx->pc = 0x314BB8u;
    SET_GPR_U32(ctx, 31, 0x314BC0u);
    ctx->pc = 0x314BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314BB8u;
    // 0x314bbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x314BB8u, 0x314BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314BC0u;
label_314bc0:
    // 0x314bc0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_314bc4:
    if (ctx->pc == 0x314BC4u) {
        ctx->pc = 0x314BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314BC0u;
        // 0x314bc4: 0x97c22cc8  lhu         $v0, 0x2CC8($fp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 11464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314BC8u;
        goto label_314bc8;
    }
    ctx->pc = 0x314BC0u;
    {
        const bool branch_taken_0x314bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x314BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314BC0u;
        // 0x314bc4: 0x97c22cc8  lhu         $v0, 0x2CC8($fp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 11464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314bc0) {
            ctx->pc = 0x314BFCu;
            goto label_314bfc;
        }
    }
    ctx->pc = 0x314BC8u;
label_314bc8:
    // 0x314bc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x314bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_314bcc:
    // 0x314bcc: 0xc0c7c90  jal         func_31F240
label_314bd0:
    if (ctx->pc == 0x314BD0u) {
        ctx->pc = 0x314BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314BCCu;
        // 0x314bd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314BD4u;
        goto label_314bd4;
    }
    ctx->pc = 0x314BCCu;
    SET_GPR_U32(ctx, 31, 0x314BD4u);
    ctx->pc = 0x314BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314BCCu;
    // 0x314bd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x314BCCu, 0x314BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314BD4u;
label_314bd4:
    // 0x314bd4: 0x10000009  b           . + 4 + (0x9 << 2)
label_314bd8:
    if (ctx->pc == 0x314BD8u) {
        ctx->pc = 0x314BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314BD4u;
        // 0x314bd8: 0x97c22cc8  lhu         $v0, 0x2CC8($fp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 11464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314BDCu;
        goto label_314bdc;
    }
    ctx->pc = 0x314BD4u;
    {
        const bool branch_taken_0x314bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314BD4u;
        // 0x314bd8: 0x97c22cc8  lhu         $v0, 0x2CC8($fp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 11464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314bd4) {
            ctx->pc = 0x314BFCu;
            goto label_314bfc;
        }
    }
    ctx->pc = 0x314BDCu;
label_314bdc:
    // 0x314bdc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x314bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_314be0:
    // 0x314be0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x314be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_314be4:
    // 0x314be4: 0x40f809  jalr        $v0
label_314be8:
    if (ctx->pc == 0x314BE8u) {
        ctx->pc = 0x314BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314BE4u;
        // 0x314be8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314BECu;
        goto label_314bec;
    }
    ctx->pc = 0x314BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x314BECu);
        ctx->pc = 0x314BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314BE4u;
        // 0x314be8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314BE4u, 0x314BECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314BECu;
label_314bec:
    // 0x314bec: 0xc0c4dba  jal         func_3136E8
label_314bf0:
    if (ctx->pc == 0x314BF0u) {
        ctx->pc = 0x314BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314BECu;
        // 0x314bf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314BF4u;
        goto label_314bf4;
    }
    ctx->pc = 0x314BECu;
    SET_GPR_U32(ctx, 31, 0x314BF4u);
    ctx->pc = 0x314BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314BECu;
    // 0x314bf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x314BECu, 0x314BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314BF4u;
label_314bf4:
    // 0x314bf4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x314bf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314bf8:
    // 0x314bf8: 0x97c22cc8  lhu         $v0, 0x2CC8($fp)
    ctx->pc = 0x314bf8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 11464)));
label_314bfc:
    // 0x314bfc: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x314bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_314c00:
    // 0x314c00: 0x24842cc8  addiu       $a0, $a0, 0x2CC8
    ctx->pc = 0x314c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_314c04:
    // 0x314c04: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x314c04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_314c08:
    // 0x314c08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x314c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_314c0c:
    // 0x314c0c: 0x12920007  beq         $s4, $s2, . + 4 + (0x7 << 2)
label_314c10:
    if (ctx->pc == 0x314C10u) {
        ctx->pc = 0x314C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C0Cu;
        // 0x314c10: 0xa7c22cc8  sh          $v0, 0x2CC8($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314C14u;
        goto label_314c14;
    }
    ctx->pc = 0x314C0Cu;
    {
        const bool branch_taken_0x314c0c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 18));
        ctx->pc = 0x314C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C0Cu;
        // 0x314c10: 0xa7c22cc8  sh          $v0, 0x2CC8($fp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 30), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314c0c) {
            ctx->pc = 0x314C2Cu;
            goto label_314c2c;
        }
    }
    ctx->pc = 0x314C14u;
label_314c14:
    // 0x314c14: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x314c14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_314c18:
    // 0x314c18: 0x2543023  subu        $a2, $s2, $s4
    ctx->pc = 0x314c18u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
label_314c1c:
    // 0x314c1c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x314c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_314c20:
    // 0x314c20: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x314c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_314c24:
    // 0x314c24: 0xc0c7ca4  jal         func_31F290
label_314c28:
    if (ctx->pc == 0x314C28u) {
        ctx->pc = 0x314C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C24u;
        // 0x314c28: 0xb42821  addu        $a1, $a1, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314C2Cu;
        goto label_314c2c;
    }
    ctx->pc = 0x314C24u;
    SET_GPR_U32(ctx, 31, 0x314C2Cu);
    ctx->pc = 0x314C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314C24u;
    // 0x314c28: 0xb42821  addu        $a1, $a1, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F290u, 0x314C24u, 0x314C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314C2Cu;
label_314c2c:
    // 0x314c2c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x314c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_314c30:
    // 0x314c30: 0xc0c9d5e  jal         func_327578
label_314c34:
    if (ctx->pc == 0x314C34u) {
        ctx->pc = 0x314C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C30u;
        // 0x314c34: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314C38u;
        goto label_314c38;
    }
    ctx->pc = 0x314C30u;
    SET_GPR_U32(ctx, 31, 0x314C38u);
    ctx->pc = 0x314C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314C30u;
    // 0x314c34: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x314C30u, 0x314C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314C38u;
label_314c38:
    // 0x314c38: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x314c38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_314c3c:
    // 0x314c3c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x314c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_314c40:
    // 0x314c40: 0xc0bc4c6  jal         func_2F1318
label_314c44:
    if (ctx->pc == 0x314C44u) {
        ctx->pc = 0x314C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C40u;
        // 0x314c44: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314C48u;
        goto label_314c48;
    }
    ctx->pc = 0x314C40u;
    SET_GPR_U32(ctx, 31, 0x314C48u);
    ctx->pc = 0x314C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314C40u;
    // 0x314c44: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x314C40u, 0x314C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314C48u;
label_314c48:
    // 0x314c48: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x314c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_314c4c:
    // 0x314c4c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314c4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314c50:
    // 0x314c50: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314c54:
    // 0x314c54: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314c54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314c58:
    // 0x314c58: 0x14600053  bnez        $v1, . + 4 + (0x53 << 2)
label_314c5c:
    if (ctx->pc == 0x314C5Cu) {
        ctx->pc = 0x314C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C58u;
        // 0x314c5c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314C60u;
        goto label_314c60;
    }
    ctx->pc = 0x314C58u;
    {
        const bool branch_taken_0x314c58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C58u;
        // 0x314c5c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314c58) {
            ctx->pc = 0x314DA8u;
            goto label_314da8;
        }
    }
    ctx->pc = 0x314C60u;
label_314c60:
    // 0x314c60: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x314c60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_314c64:
    // 0x314c64: 0x8ca32cd4  lw          $v1, 0x2CD4($a1)
    ctx->pc = 0x314c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 11476)));
label_314c68:
    // 0x314c68: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x314c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314c6c:
    // 0x314c6c: 0x40f809  jalr        $v0
label_314c70:
    if (ctx->pc == 0x314C70u) {
        ctx->pc = 0x314C74u;
        goto label_314c74;
    }
    ctx->pc = 0x314C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x314C74u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314C6Cu, 0x314C74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314C74u;
label_314c74:
    // 0x314c74: 0x1000004d  b           . + 4 + (0x4D << 2)
label_314c78:
    if (ctx->pc == 0x314C78u) {
        ctx->pc = 0x314C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C74u;
        // 0x314c78: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314C7Cu;
        goto label_314c7c;
    }
    ctx->pc = 0x314C74u;
    {
        const bool branch_taken_0x314c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C74u;
        // 0x314c78: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314c74) {
            ctx->pc = 0x314DACu;
            goto label_314dac;
        }
    }
    ctx->pc = 0x314C7Cu;
label_314c7c:
    // 0x314c7c: 0x8c902ce0  lw          $s0, 0x2CE0($a0)
    ctx->pc = 0x314c7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 11488)));
label_314c80:
    // 0x314c80: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
label_314c84:
    if (ctx->pc == 0x314C84u) {
        ctx->pc = 0x314C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C80u;
        // 0x314c84: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314C88u;
        goto label_314c88;
    }
    ctx->pc = 0x314C80u;
    {
        const bool branch_taken_0x314c80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x314C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314C80u;
        // 0x314c84: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314c80) {
            ctx->pc = 0x314D04u;
            goto label_314d04;
        }
    }
    ctx->pc = 0x314C88u;
label_314c88:
    // 0x314c88: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x314c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_314c8c:
    // 0x314c8c: 0x3c054000  lui         $a1, 0x4000
    ctx->pc = 0x314c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16384 << 16));
label_314c90:
    // 0x314c90: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x314c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_314c94:
    // 0x314c94: 0x453025  or          $a2, $v0, $a1
    ctx->pc = 0x314c94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_314c98:
    // 0x314c98: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314c98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314c9c:
    // 0x314c9c: 0xac832ce0  sw          $v1, 0x2CE0($a0)
    ctx->pc = 0x314c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 11488), GPR_U32(ctx, 3));
label_314ca0:
    // 0x314ca0: 0x8c451634  lw          $a1, 0x1634($v0)
    ctx->pc = 0x314ca0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_314ca4:
    // 0x314ca4: 0xae060000  sw          $a2, 0x0($s0)
    ctx->pc = 0x314ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
label_314ca8:
    // 0x314ca8: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x314ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_314cac:
    // 0x314cac: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x314cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_314cb0:
    // 0x314cb0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x314cb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_314cb4:
    // 0x314cb4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_314cb8:
    if (ctx->pc == 0x314CB8u) {
        ctx->pc = 0x314CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CB4u;
        // 0x314cb8: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314CBCu;
        goto label_314cbc;
    }
    ctx->pc = 0x314CB4u;
    {
        const bool branch_taken_0x314cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314cb4) {
            ctx->pc = 0x314CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314CB4u;
            // 0x314cb8: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314CC8u;
            goto label_314cc8;
        }
    }
    ctx->pc = 0x314CBCu;
label_314cbc:
    // 0x314cbc: 0xd51024  and         $v0, $a2, $s5
    ctx->pc = 0x314cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 21));
label_314cc0:
    // 0x314cc0: 0x10000006  b           . + 4 + (0x6 << 2)
label_314cc4:
    if (ctx->pc == 0x314CC4u) {
        ctx->pc = 0x314CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CC0u;
        // 0x314cc4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314CC8u;
        goto label_314cc8;
    }
    ctx->pc = 0x314CC0u;
    {
        const bool branch_taken_0x314cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CC0u;
        // 0x314cc4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314cc0) {
            ctx->pc = 0x314CDCu;
            goto label_314cdc;
        }
    }
    ctx->pc = 0x314CC8u;
label_314cc8:
    // 0x314cc8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x314cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_314ccc:
    // 0x314ccc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x314cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_314cd0:
    // 0x314cd0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x314cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_314cd4:
    // 0x314cd4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x314cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_314cd8:
    // 0x314cd8: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x314cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_314cdc:
    // 0x314cdc: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x314cdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_314ce0:
    // 0x314ce0: 0xc0c9d22  jal         func_327488
label_314ce4:
    if (ctx->pc == 0x314CE4u) {
        ctx->pc = 0x314CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CE0u;
        // 0x314ce4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314CE8u;
        goto label_314ce8;
    }
    ctx->pc = 0x314CE0u;
    SET_GPR_U32(ctx, 31, 0x314CE8u);
    ctx->pc = 0x314CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314CE0u;
    // 0x314ce4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x314CE0u, 0x314CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314CE8u;
label_314ce8:
    // 0x314ce8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_314cec:
    if (ctx->pc == 0x314CECu) {
        ctx->pc = 0x314CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CE8u;
        // 0x314cec: 0x97c22cc8  lhu         $v0, 0x2CC8($fp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 11464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314CF0u;
        goto label_314cf0;
    }
    ctx->pc = 0x314CE8u;
    {
        const bool branch_taken_0x314ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x314CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CE8u;
        // 0x314cec: 0x97c22cc8  lhu         $v0, 0x2CC8($fp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 11464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314ce8) {
            ctx->pc = 0x314D20u;
            goto label_314d20;
        }
    }
    ctx->pc = 0x314CF0u;
label_314cf0:
    // 0x314cf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x314cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_314cf4:
    // 0x314cf4: 0xc0c7c90  jal         func_31F240
label_314cf8:
    if (ctx->pc == 0x314CF8u) {
        ctx->pc = 0x314CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CF4u;
        // 0x314cf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314CFCu;
        goto label_314cfc;
    }
    ctx->pc = 0x314CF4u;
    SET_GPR_U32(ctx, 31, 0x314CFCu);
    ctx->pc = 0x314CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314CF4u;
    // 0x314cf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x314CF4u, 0x314CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314CFCu;
label_314cfc:
    // 0x314cfc: 0x10000008  b           . + 4 + (0x8 << 2)
label_314d00:
    if (ctx->pc == 0x314D00u) {
        ctx->pc = 0x314D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CFCu;
        // 0x314d00: 0x97c22cc8  lhu         $v0, 0x2CC8($fp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 11464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D04u;
        goto label_314d04;
    }
    ctx->pc = 0x314CFCu;
    {
        const bool branch_taken_0x314cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314CFCu;
        // 0x314d00: 0x97c22cc8  lhu         $v0, 0x2CC8($fp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 11464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314cfc) {
            ctx->pc = 0x314D20u;
            goto label_314d20;
        }
    }
    ctx->pc = 0x314D04u;
label_314d04:
    // 0x314d04: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x314d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_314d08:
    // 0x314d08: 0x40f809  jalr        $v0
label_314d0c:
    if (ctx->pc == 0x314D0Cu) {
        ctx->pc = 0x314D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D08u;
        // 0x314d0c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D10u;
        goto label_314d10;
    }
    ctx->pc = 0x314D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x314D10u);
        ctx->pc = 0x314D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D08u;
        // 0x314d0c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314D08u, 0x314D10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314D10u;
label_314d10:
    // 0x314d10: 0xc0c4dba  jal         func_3136E8
label_314d14:
    if (ctx->pc == 0x314D14u) {
        ctx->pc = 0x314D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D10u;
        // 0x314d14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D18u;
        goto label_314d18;
    }
    ctx->pc = 0x314D10u;
    SET_GPR_U32(ctx, 31, 0x314D18u);
    ctx->pc = 0x314D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314D10u;
    // 0x314d14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x314D10u, 0x314D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314D18u;
label_314d18:
    // 0x314d18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x314d18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314d1c:
    // 0x314d1c: 0x97c22cc8  lhu         $v0, 0x2CC8($fp)
    ctx->pc = 0x314d1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 11464)));
label_314d20:
    // 0x314d20: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x314d20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_314d24:
    // 0x314d24: 0x24842cc8  addiu       $a0, $a0, 0x2CC8
    ctx->pc = 0x314d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_314d28:
    // 0x314d28: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x314d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_314d2c:
    // 0x314d2c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x314d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_314d30:
    // 0x314d30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x314d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_314d34:
    // 0x314d34: 0xa7c22cc8  sh          $v0, 0x2CC8($fp)
    ctx->pc = 0x314d34u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 11464), (uint16_t)GPR_U32(ctx, 2));
label_314d38:
    // 0x314d38: 0x742821  addu        $a1, $v1, $s4
    ctx->pc = 0x314d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_314d3c:
    // 0x314d3c: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x314d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_314d40:
    // 0x314d40: 0x2543023  subu        $a2, $s2, $s4
    ctx->pc = 0x314d40u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
label_314d44:
    // 0x314d44: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x314d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_314d48:
    // 0x314d48: 0xc0c7ca4  jal         func_31F290
label_314d4c:
    if (ctx->pc == 0x314D4Cu) {
        ctx->pc = 0x314D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D48u;
        // 0x314d4c: 0x242a021  addu        $s4, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D50u;
        goto label_314d50;
    }
    ctx->pc = 0x314D48u;
    SET_GPR_U32(ctx, 31, 0x314D50u);
    ctx->pc = 0x314D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314D48u;
    // 0x314d4c: 0x242a021  addu        $s4, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F290u, 0x314D48u, 0x314D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314D50u;
label_314d50:
    // 0x314d50: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x314d50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_314d54:
    // 0x314d54: 0xc0c9d5e  jal         func_327578
label_314d58:
    if (ctx->pc == 0x314D58u) {
        ctx->pc = 0x314D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D54u;
        // 0x314d58: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D5Cu;
        goto label_314d5c;
    }
    ctx->pc = 0x314D54u;
    SET_GPR_U32(ctx, 31, 0x314D5Cu);
    ctx->pc = 0x314D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314D54u;
    // 0x314d58: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x314D54u, 0x314D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314D5Cu;
label_314d5c:
    // 0x314d5c: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x314d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_314d60:
    // 0x314d60: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x314d60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_314d64:
    // 0x314d64: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x314d64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_314d68:
    // 0x314d68: 0xc0bc4c6  jal         func_2F1318
label_314d6c:
    if (ctx->pc == 0x314D6Cu) {
        ctx->pc = 0x314D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D68u;
        // 0x314d6c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D70u;
        goto label_314d70;
    }
    ctx->pc = 0x314D68u;
    SET_GPR_U32(ctx, 31, 0x314D70u);
    ctx->pc = 0x314D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314D68u;
    // 0x314d6c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1318u, 0x314D68u, 0x314D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314D70u;
label_314d70:
    // 0x314d70: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x314d70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_314d74:
    // 0x314d74: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314d74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314d78:
    // 0x314d78: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314d7c:
    // 0x314d7c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314d7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314d80:
    // 0x314d80: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314d84:
    if (ctx->pc == 0x314D84u) {
        ctx->pc = 0x314D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D80u;
        // 0x314d84: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314D88u;
        goto label_314d88;
    }
    ctx->pc = 0x314D80u;
    {
        const bool branch_taken_0x314d80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314D80u;
        // 0x314d84: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314d80) {
            ctx->pc = 0x314D9Cu;
            goto label_314d9c;
        }
    }
    ctx->pc = 0x314D88u;
label_314d88:
    // 0x314d88: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x314d88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_314d8c:
    // 0x314d8c: 0x8ca32cd4  lw          $v1, 0x2CD4($a1)
    ctx->pc = 0x314d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 11476)));
label_314d90:
    // 0x314d90: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x314d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314d94:
    // 0x314d94: 0x40f809  jalr        $v0
label_314d98:
    if (ctx->pc == 0x314D98u) {
        ctx->pc = 0x314D9Cu;
        goto label_314d9c;
    }
    ctx->pc = 0x314D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x314D9Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314D94u, 0x314D9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314D9Cu;
label_314d9c:
    // 0x314d9c: 0x277102a  slt         $v0, $s3, $s7
    ctx->pc = 0x314d9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
label_314da0:
    // 0x314da0: 0x1440ff65  bnez        $v0, . + 4 + (-0x9B << 2)
label_314da4:
    if (ctx->pc == 0x314DA4u) {
        ctx->pc = 0x314DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314DA0u;
        // 0x314da4: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314DA8u;
        goto label_314da8;
    }
    ctx->pc = 0x314DA0u;
    {
        const bool branch_taken_0x314da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x314DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314DA0u;
        // 0x314da4: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314da0) {
            ctx->pc = 0x314B38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_314b38;
        }
    }
    ctx->pc = 0x314DA8u;
label_314da8:
    // 0x314da8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x314da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_314dac:
    // 0x314dac: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314dacu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314db0:
    // 0x314db0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314db4:
    // 0x314db4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314db4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314db8:
    // 0x314db8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314dbc:
    if (ctx->pc == 0x314DBCu) {
        ctx->pc = 0x314DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314DB8u;
        // 0x314dbc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314DC0u;
        goto label_314dc0;
    }
    ctx->pc = 0x314DB8u;
    {
        const bool branch_taken_0x314db8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314DB8u;
        // 0x314dbc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314db8) {
            ctx->pc = 0x314DD4u;
            goto label_314dd4;
        }
    }
    ctx->pc = 0x314DC0u;
label_314dc0:
    // 0x314dc0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314dc4:
    // 0x314dc4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x314dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_314dc8:
    // 0x314dc8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x314dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314dcc:
    // 0x314dcc: 0xa0f809  jalr        $a1
label_314dd0:
    if (ctx->pc == 0x314DD0u) {
        ctx->pc = 0x314DD4u;
        goto label_314dd4;
    }
    ctx->pc = 0x314DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x314DD4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314DCCu, 0x314DD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314DD4u;
label_314dd4:
    // 0x314dd4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x314dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_314dd8:
    // 0x314dd8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314dd8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314ddc:
    // 0x314ddc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314de0:
    // 0x314de0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_314de4:
    // 0x314de4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_314de8:
    if (ctx->pc == 0x314DE8u) {
        ctx->pc = 0x314DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314DE4u;
        // 0x314de8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314DECu;
        goto label_314dec;
    }
    ctx->pc = 0x314DE4u;
    {
        const bool branch_taken_0x314de4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x314DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314DE4u;
        // 0x314de8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314de4) {
            ctx->pc = 0x314E00u;
            goto label_314e00;
        }
    }
    ctx->pc = 0x314DECu;
label_314dec:
    // 0x314dec: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314df0:
    // 0x314df0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x314df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_314df4:
    // 0x314df4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x314df4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_314df8:
    // 0x314df8: 0xa0f809  jalr        $a1
label_314dfc:
    if (ctx->pc == 0x314DFCu) {
        ctx->pc = 0x314E00u;
        goto label_314e00;
    }
    ctx->pc = 0x314DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x314E00u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314DF8u, 0x314E00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314E00u;
label_314e00:
    // 0x314e00: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x314e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_314e04:
    // 0x314e04: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x314e04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_314e08:
    // 0x314e08: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x314e08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_314e0c:
    // 0x314e0c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x314e0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_314e10:
    // 0x314e10: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x314e10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_314e14:
    // 0x314e14: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x314e14u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_314e18:
    // 0x314e18: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x314e18u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_314e1c:
    // 0x314e1c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x314e1cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_314e20:
    // 0x314e20: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x314e20u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_314e24:
    // 0x314e24: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x314e24u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_314e28:
    // 0x314e28: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x314e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_314e2c:
    // 0x314e2c: 0x3e00008  jr          $ra
label_314e30:
    if (ctx->pc == 0x314E30u) {
        ctx->pc = 0x314E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E2Cu;
        // 0x314e30: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314E34u;
        goto label_314e34;
    }
    ctx->pc = 0x314E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x314E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E2Cu;
        // 0x314e30: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x314E34u;
label_314e34:
    // 0x314e34: 0x0  nop
    ctx->pc = 0x314e34u;
    // NOP
label_314e38:
    // 0x314e38: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x314e38u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_314e3c:
    // 0x314e3c: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x314e3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_314e40:
    // 0x314e40: 0x94e62cc8  lhu         $a2, 0x2CC8($a3)
    ctx->pc = 0x314e40u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 11464)));
label_314e44:
    // 0x314e44: 0x24e82cc8  addiu       $t0, $a3, 0x2CC8
    ctx->pc = 0x314e44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 11464));
label_314e48:
    // 0x314e48: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x314e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_314e4c:
    // 0x314e4c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x314e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_314e50:
    // 0x314e50: 0x3c120098  lui         $s2, 0x98
    ctx->pc = 0x314e50u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)152 << 16));
label_314e54:
    // 0x314e54: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x314e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_314e58:
    // 0x314e58: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x314e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_314e5c:
    // 0x314e5c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x314e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_314e60:
    // 0x314e60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x314e60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_314e64:
    // 0x314e64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x314e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_314e68:
    // 0x314e68: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x314e68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_314e6c:
    // 0x314e6c: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x314e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
label_314e70:
    // 0x314e70: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x314e70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_314e74:
    // 0x314e74: 0xa4e22cc8  sh          $v0, 0x2CC8($a3)
    ctx->pc = 0x314e74u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 2));
label_314e78:
    // 0x314e78: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
label_314e7c:
    if (ctx->pc == 0x314E7Cu) {
        ctx->pc = 0x314E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E78u;
        // 0x314e7c: 0x3652967f  ori         $s2, $s2, 0x967F (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)38527);
        ctx->in_delay_slot = false;
        ctx->pc = 0x314E80u;
        goto label_314e80;
    }
    ctx->pc = 0x314E78u;
    {
        const bool branch_taken_0x314e78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x314E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E78u;
        // 0x314e7c: 0x3652967f  ori         $s2, $s2, 0x967F (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)38527);
        ctx->in_delay_slot = false;
        if (branch_taken_0x314e78) {
            ctx->pc = 0x314EA0u;
            goto label_314ea0;
        }
    }
    ctx->pc = 0x314E80u;
label_314e80:
    // 0x314e80: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x314e80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_314e84:
    // 0x314e84: 0xa4e62cc8  sh          $a2, 0x2CC8($a3)
    ctx->pc = 0x314e84u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 6));
label_314e88:
    // 0x314e88: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x314e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_314e8c:
    // 0x314e8c: 0x1440007b  bnez        $v0, . + 4 + (0x7B << 2)
label_314e90:
    if (ctx->pc == 0x314E90u) {
        ctx->pc = 0x314E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E8Cu;
        // 0x314e90: 0x8c7043dc  lw          $s0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314E94u;
        goto label_314e94;
    }
    ctx->pc = 0x314E8Cu;
    {
        const bool branch_taken_0x314e8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x314E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E8Cu;
        // 0x314e90: 0x8c7043dc  lw          $s0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314e8c) {
            ctx->pc = 0x31507Cu;
            goto label_31507c;
        }
    }
    ctx->pc = 0x314E94u;
label_314e94:
    // 0x314e94: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314e98:
    // 0x314e98: 0x10000074  b           . + 4 + (0x74 << 2)
label_314e9c:
    if (ctx->pc == 0x314E9Cu) {
        ctx->pc = 0x314E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E98u;
        // 0x314e9c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314EA0u;
        goto label_314ea0;
    }
    ctx->pc = 0x314E98u;
    {
        const bool branch_taken_0x314e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314E98u;
        // 0x314e9c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314e98) {
            ctx->pc = 0x31506Cu;
            goto label_31506c;
        }
    }
    ctx->pc = 0x314EA0u;
label_314ea0:
    // 0x314ea0: 0x1a000009  blez        $s0, . + 4 + (0x9 << 2)
label_314ea4:
    if (ctx->pc == 0x314EA4u) {
        ctx->pc = 0x314EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314EA0u;
        // 0x314ea4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314EA8u;
        goto label_314ea8;
    }
    ctx->pc = 0x314EA0u;
    {
        const bool branch_taken_0x314ea0 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x314EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314EA0u;
        // 0x314ea4: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314ea0) {
            ctx->pc = 0x314EC8u;
            goto label_314ec8;
        }
    }
    ctx->pc = 0x314EA8u;
label_314ea8:
    // 0x314ea8: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x314ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_314eac:
    // 0x314eac: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x314eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_314eb0:
    // 0x314eb0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x314eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_314eb4:
    // 0x314eb4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x314eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_314eb8:
    // 0x314eb8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x314eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_314ebc:
    // 0x314ebc: 0xc0c5b7a  jal         func_316DE8
label_314ec0:
    if (ctx->pc == 0x314EC0u) {
        ctx->pc = 0x314EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314EBCu;
        // 0x314ec0: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314EC4u;
        goto label_314ec4;
    }
    ctx->pc = 0x314EBCu;
    SET_GPR_U32(ctx, 31, 0x314EC4u);
    ctx->pc = 0x314EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314EBCu;
    // 0x314ec0: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x314EBCu, 0x314EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314EC4u;
label_314ec4:
    // 0x314ec4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x314ec4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314ec8:
    // 0x314ec8: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x314ec8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_314ecc:
    // 0x314ecc: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
label_314ed0:
    if (ctx->pc == 0x314ED0u) {
        ctx->pc = 0x314ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314ECCu;
        // 0x314ed0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314ED4u;
        goto label_314ed4;
    }
    ctx->pc = 0x314ECCu;
    {
        const bool branch_taken_0x314ecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314ecc) {
            ctx->pc = 0x314ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314ECCu;
            // 0x314ed0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314F00u;
            goto label_314f00;
        }
    }
    ctx->pc = 0x314ED4u;
label_314ed4:
    // 0x314ed4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x314ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_314ed8:
    // 0x314ed8: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x314ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_314edc:
    // 0x314edc: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x314edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_314ee0:
    // 0x314ee0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x314ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_314ee4:
    // 0x314ee4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x314ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_314ee8:
    // 0x314ee8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x314ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_314eec:
    // 0x314eec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x314eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_314ef0:
    // 0x314ef0: 0xc0c5b7a  jal         func_316DE8
label_314ef4:
    if (ctx->pc == 0x314EF4u) {
        ctx->pc = 0x314EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314EF0u;
        // 0x314ef4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314EF8u;
        goto label_314ef8;
    }
    ctx->pc = 0x314EF0u;
    SET_GPR_U32(ctx, 31, 0x314EF8u);
    ctx->pc = 0x314EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314EF0u;
    // 0x314ef4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x314EF0u, 0x314EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314EF8u;
label_314ef8:
    // 0x314ef8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x314ef8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314efc:
    // 0x314efc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x314efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_314f00:
    // 0x314f00: 0xc0c5c68  jal         func_3171A0
label_314f04:
    if (ctx->pc == 0x314F04u) {
        ctx->pc = 0x314F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F00u;
        // 0x314f04: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F08u;
        goto label_314f08;
    }
    ctx->pc = 0x314F00u;
    SET_GPR_U32(ctx, 31, 0x314F08u);
    ctx->pc = 0x314F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314F00u;
    // 0x314f04: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x314F00u, 0x314F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314F08u;
label_314f08:
    // 0x314f08: 0xc0c7f1c  jal         func_31FC70
label_314f0c:
    if (ctx->pc == 0x314F0Cu) {
        ctx->pc = 0x314F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F08u;
        // 0x314f0c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F10u;
        goto label_314f10;
    }
    ctx->pc = 0x314F08u;
    SET_GPR_U32(ctx, 31, 0x314F10u);
    ctx->pc = 0x314F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314F08u;
    // 0x314f0c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FC70u, 0x314F08u, 0x314F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314F10u;
label_314f10:
    // 0x314f10: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x314f10u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_314f14:
    // 0x314f14: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x314f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_314f18:
    // 0x314f18: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x314f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_314f1c:
    // 0x314f1c: 0x73182a  slt         $v1, $v1, $s3
    ctx->pc = 0x314f1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_314f20:
    // 0x314f20: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x314f20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_314f24:
    // 0x314f24: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_314f28:
    if (ctx->pc == 0x314F28u) {
        ctx->pc = 0x314F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F24u;
        // 0x314f28: 0x43980a  movz        $s3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F2Cu;
        goto label_314f2c;
    }
    ctx->pc = 0x314F24u;
    {
        const bool branch_taken_0x314f24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x314F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F24u;
        // 0x314f28: 0x43980a  movz        $s3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314f24) {
            ctx->pc = 0x314FB0u;
            goto label_314fb0;
        }
    }
    ctx->pc = 0x314F2Cu;
label_314f2c:
    // 0x314f2c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x314f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_314f30:
    // 0x314f30: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x314f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_314f34:
    // 0x314f34: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x314f34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_314f38:
    // 0x314f38: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x314f38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_314f3c:
    // 0x314f3c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x314f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_314f40:
    // 0x314f40: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x314f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_314f44:
    // 0x314f44: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x314f44u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_314f48:
    // 0x314f48: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x314f48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_314f4c:
    // 0x314f4c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x314f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_314f50:
    // 0x314f50: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x314f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_314f54:
    // 0x314f54: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x314f54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_314f58:
    // 0x314f58: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_314f5c:
    if (ctx->pc == 0x314F5Cu) {
        ctx->pc = 0x314F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F58u;
        // 0x314f5c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F60u;
        goto label_314f60;
    }
    ctx->pc = 0x314F58u;
    {
        const bool branch_taken_0x314f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314f58) {
            ctx->pc = 0x314F5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314F58u;
            // 0x314f5c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314F74u;
            goto label_314f74;
        }
    }
    ctx->pc = 0x314F60u;
label_314f60:
    // 0x314f60: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x314f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_314f64:
    // 0x314f64: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x314f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_314f68:
    // 0x314f68: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x314f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_314f6c:
    // 0x314f6c: 0x10000006  b           . + 4 + (0x6 << 2)
label_314f70:
    if (ctx->pc == 0x314F70u) {
        ctx->pc = 0x314F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F6Cu;
        // 0x314f70: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F74u;
        goto label_314f74;
    }
    ctx->pc = 0x314F6Cu;
    {
        const bool branch_taken_0x314f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F6Cu;
        // 0x314f70: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314f6c) {
            ctx->pc = 0x314F88u;
            goto label_314f88;
        }
    }
    ctx->pc = 0x314F74u;
label_314f74:
    // 0x314f74: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x314f74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_314f78:
    // 0x314f78: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x314f78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_314f7c:
    // 0x314f7c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x314f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_314f80:
    // 0x314f80: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x314f80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_314f84:
    // 0x314f84: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x314f84u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_314f88:
    // 0x314f88: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x314f88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_314f8c:
    // 0x314f8c: 0xc0c9d22  jal         func_327488
label_314f90:
    if (ctx->pc == 0x314F90u) {
        ctx->pc = 0x314F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F8Cu;
        // 0x314f90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F94u;
        goto label_314f94;
    }
    ctx->pc = 0x314F8Cu;
    SET_GPR_U32(ctx, 31, 0x314F94u);
    ctx->pc = 0x314F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314F8Cu;
    // 0x314f90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x314F8Cu, 0x314F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314F94u;
label_314f94:
    // 0x314f94: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_314f98:
    if (ctx->pc == 0x314F98u) {
        ctx->pc = 0x314F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F94u;
        // 0x314f98: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314F9Cu;
        goto label_314f9c;
    }
    ctx->pc = 0x314F94u;
    {
        const bool branch_taken_0x314f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x314F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314F94u;
        // 0x314f98: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314f94) {
            ctx->pc = 0x314FD0u;
            goto label_314fd0;
        }
    }
    ctx->pc = 0x314F9Cu;
label_314f9c:
    // 0x314f9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x314f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_314fa0:
    // 0x314fa0: 0xc0c7c90  jal         func_31F240
label_314fa4:
    if (ctx->pc == 0x314FA4u) {
        ctx->pc = 0x314FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FA0u;
        // 0x314fa4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314FA8u;
        goto label_314fa8;
    }
    ctx->pc = 0x314FA0u;
    SET_GPR_U32(ctx, 31, 0x314FA8u);
    ctx->pc = 0x314FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314FA0u;
    // 0x314fa4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x314FA0u, 0x314FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314FA8u;
label_314fa8:
    // 0x314fa8: 0x10000009  b           . + 4 + (0x9 << 2)
label_314fac:
    if (ctx->pc == 0x314FACu) {
        ctx->pc = 0x314FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FA8u;
        // 0x314fac: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314FB0u;
        goto label_314fb0;
    }
    ctx->pc = 0x314FA8u;
    {
        const bool branch_taken_0x314fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FA8u;
        // 0x314fac: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314fa8) {
            ctx->pc = 0x314FD0u;
            goto label_314fd0;
        }
    }
    ctx->pc = 0x314FB0u;
label_314fb0:
    // 0x314fb0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x314fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_314fb4:
    // 0x314fb4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x314fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_314fb8:
    // 0x314fb8: 0x40f809  jalr        $v0
label_314fbc:
    if (ctx->pc == 0x314FBCu) {
        ctx->pc = 0x314FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FB8u;
        // 0x314fbc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314FC0u;
        goto label_314fc0;
    }
    ctx->pc = 0x314FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x314FC0u);
        ctx->pc = 0x314FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FB8u;
        // 0x314fbc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314FB8u, 0x314FC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x314FC0u;
label_314fc0:
    // 0x314fc0: 0xc0c4dba  jal         func_3136E8
label_314fc4:
    if (ctx->pc == 0x314FC4u) {
        ctx->pc = 0x314FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FC0u;
        // 0x314fc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314FC8u;
        goto label_314fc8;
    }
    ctx->pc = 0x314FC0u;
    SET_GPR_U32(ctx, 31, 0x314FC8u);
    ctx->pc = 0x314FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314FC0u;
    // 0x314fc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x314FC0u, 0x314FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314FC8u;
label_314fc8:
    // 0x314fc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x314fc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314fcc:
    // 0x314fcc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x314fccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_314fd0:
    // 0x314fd0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x314fd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_314fd4:
    // 0x314fd4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x314fd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_314fd8:
    // 0x314fd8: 0xc0c7f62  jal         func_31FD88
label_314fdc:
    if (ctx->pc == 0x314FDCu) {
        ctx->pc = 0x314FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314FD8u;
        // 0x314fdc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x314FE0u;
        goto label_314fe0;
    }
    ctx->pc = 0x314FD8u;
    SET_GPR_U32(ctx, 31, 0x314FE0u);
    ctx->pc = 0x314FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314FD8u;
    // 0x314fdc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FD88u, 0x314FD8u, 0x314FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314FE0u;
label_314fe0:
    // 0x314fe0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x314fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_314fe4:
    // 0x314fe4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x314fe4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_314fe8:
    // 0x314fe8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x314fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_314fec:
    // 0x314fec: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x314fecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_314ff0:
    // 0x314ff0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x314ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_314ff4:
    // 0x314ff4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x314ff4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_314ff8:
    // 0x314ff8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x314ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_314ffc:
    // 0x314ffc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x314ffcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_315000:
    // 0x315000: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_315004:
    if (ctx->pc == 0x315004u) {
        ctx->pc = 0x315004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315000u;
        // 0x315004: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315008u;
        goto label_315008;
    }
    ctx->pc = 0x315000u;
    {
        const bool branch_taken_0x315000 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x315004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315000u;
        // 0x315004: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315000) {
            ctx->pc = 0x31501Cu;
            goto label_31501c;
        }
    }
    ctx->pc = 0x315008u;
label_315008:
    // 0x315008: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x315008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31500c:
    // 0x31500c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31500cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_315010:
    // 0x315010: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x315010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_315014:
    // 0x315014: 0xa0f809  jalr        $a1
label_315018:
    if (ctx->pc == 0x315018u) {
        ctx->pc = 0x31501Cu;
        goto label_31501c;
    }
    ctx->pc = 0x315014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31501Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315014u, 0x31501Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31501Cu;
label_31501c:
    // 0x31501c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x31501cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_315020:
    // 0x315020: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x315020u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_315024:
    // 0x315024: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x315024u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_315028:
    // 0x315028: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x315028u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_31502c:
    // 0x31502c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x31502cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_315030:
    // 0x315030: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x315030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_315034:
    // 0x315034: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_315038:
    if (ctx->pc == 0x315038u) {
        ctx->pc = 0x315038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315034u;
        // 0x315038: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31503Cu;
        goto label_31503c;
    }
    ctx->pc = 0x315034u;
    {
        const bool branch_taken_0x315034 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x315038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315034u;
        // 0x315038: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315034) {
            ctx->pc = 0x315050u;
            goto label_315050;
        }
    }
    ctx->pc = 0x31503Cu;
label_31503c:
    // 0x31503c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31503cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_315040:
    // 0x315040: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x315040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_315044:
    // 0x315044: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x315044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_315048:
    // 0x315048: 0xa0f809  jalr        $a1
label_31504c:
    if (ctx->pc == 0x31504Cu) {
        ctx->pc = 0x315050u;
        goto label_315050;
    }
    ctx->pc = 0x315048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x315050u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315048u, 0x315050u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315050u;
label_315050:
    // 0x315050: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x315050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_315054:
    // 0x315054: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x315054u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_315058:
    // 0x315058: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x315058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31505c:
    // 0x31505c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31505cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_315060:
    // 0x315060: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_315064:
    if (ctx->pc == 0x315064u) {
        ctx->pc = 0x315064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315060u;
        // 0x315064: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315068u;
        goto label_315068;
    }
    ctx->pc = 0x315060u;
    {
        const bool branch_taken_0x315060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x315064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315060u;
        // 0x315064: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315060) {
            ctx->pc = 0x31507Cu;
            goto label_31507c;
        }
    }
    ctx->pc = 0x315068u;
label_315068:
    // 0x315068: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x315068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31506c:
    // 0x31506c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31506cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_315070:
    // 0x315070: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x315070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_315074:
    // 0x315074: 0xa0f809  jalr        $a1
label_315078:
    if (ctx->pc == 0x315078u) {
        ctx->pc = 0x31507Cu;
        goto label_31507c;
    }
    ctx->pc = 0x315074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31507Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315074u, 0x31507Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31507Cu;
label_31507c:
    // 0x31507c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31507cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315080:
    // 0x315080: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x315080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_315084:
    // 0x315084: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x315084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_315088:
    // 0x315088: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x315088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31508c:
    // 0x31508c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x31508cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_315090:
    // 0x315090: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x315090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_315094:
    // 0x315094: 0x3e00008  jr          $ra
label_315098:
    if (ctx->pc == 0x315098u) {
        ctx->pc = 0x315098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315094u;
        // 0x315098: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31509Cu;
        goto label_31509c;
    }
    ctx->pc = 0x315094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x315098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315094u;
        // 0x315098: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31509Cu;
label_31509c:
    // 0x31509c: 0x0  nop
    ctx->pc = 0x31509cu;
    // NOP
label_3150a0:
    // 0x3150a0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x3150a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_3150a4:
    // 0x3150a4: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3150a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3150a8:
    // 0x3150a8: 0x94e62cc8  lhu         $a2, 0x2CC8($a3)
    ctx->pc = 0x3150a8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 11464)));
label_3150ac:
    // 0x3150ac: 0x24e82cc8  addiu       $t0, $a3, 0x2CC8
    ctx->pc = 0x3150acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 11464));
label_3150b0:
    // 0x3150b0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3150b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3150b4:
    // 0x3150b4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3150b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_3150b8:
    // 0x3150b8: 0x3c120098  lui         $s2, 0x98
    ctx->pc = 0x3150b8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)152 << 16));
label_3150bc:
    // 0x3150bc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3150bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3150c0:
    // 0x3150c0: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x3150c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_3150c4:
    // 0x3150c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3150c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3150c8:
    // 0x3150c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3150c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3150cc:
    // 0x3150cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3150ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3150d0:
    // 0x3150d0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3150d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3150d4:
    // 0x3150d4: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x3150d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
label_3150d8:
    // 0x3150d8: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x3150d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3150dc:
    // 0x3150dc: 0xa4e22cc8  sh          $v0, 0x2CC8($a3)
    ctx->pc = 0x3150dcu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 2));
label_3150e0:
    // 0x3150e0: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
label_3150e4:
    if (ctx->pc == 0x3150E4u) {
        ctx->pc = 0x3150E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3150E0u;
        // 0x3150e4: 0x3652967f  ori         $s2, $s2, 0x967F (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)38527);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3150E8u;
        goto label_3150e8;
    }
    ctx->pc = 0x3150E0u;
    {
        const bool branch_taken_0x3150e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3150E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3150E0u;
        // 0x3150e4: 0x3652967f  ori         $s2, $s2, 0x967F (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)38527);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3150e0) {
            ctx->pc = 0x315108u;
            goto label_315108;
        }
    }
    ctx->pc = 0x3150E8u;
label_3150e8:
    // 0x3150e8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3150e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3150ec:
    // 0x3150ec: 0xa4e62cc8  sh          $a2, 0x2CC8($a3)
    ctx->pc = 0x3150ecu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 6));
label_3150f0:
    // 0x3150f0: 0x30c2ffff  andi        $v0, $a2, 0xFFFF
    ctx->pc = 0x3150f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
label_3150f4:
    // 0x3150f4: 0x14400084  bnez        $v0, . + 4 + (0x84 << 2)
label_3150f8:
    if (ctx->pc == 0x3150F8u) {
        ctx->pc = 0x3150F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3150F4u;
        // 0x3150f8: 0x8c7043dc  lw          $s0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3150FCu;
        goto label_3150fc;
    }
    ctx->pc = 0x3150F4u;
    {
        const bool branch_taken_0x3150f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3150F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3150F4u;
        // 0x3150f8: 0x8c7043dc  lw          $s0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3150f4) {
            ctx->pc = 0x315308u;
            goto label_315308;
        }
    }
    ctx->pc = 0x3150FCu;
label_3150fc:
    // 0x3150fc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3150fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_315100:
    // 0x315100: 0x1000007d  b           . + 4 + (0x7D << 2)
label_315104:
    if (ctx->pc == 0x315104u) {
        ctx->pc = 0x315104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315100u;
        // 0x315104: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315108u;
        goto label_315108;
    }
    ctx->pc = 0x315100u;
    {
        const bool branch_taken_0x315100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315100u;
        // 0x315104: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315100) {
            ctx->pc = 0x3152F8u;
            goto label_3152f8;
        }
    }
    ctx->pc = 0x315108u;
label_315108:
    // 0x315108: 0x1a000009  blez        $s0, . + 4 + (0x9 << 2)
label_31510c:
    if (ctx->pc == 0x31510Cu) {
        ctx->pc = 0x31510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315108u;
        // 0x31510c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315110u;
        goto label_315110;
    }
    ctx->pc = 0x315108u;
    {
        const bool branch_taken_0x315108 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x31510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315108u;
        // 0x31510c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315108) {
            ctx->pc = 0x315130u;
            goto label_315130;
        }
    }
    ctx->pc = 0x315110u;
label_315110:
    // 0x315110: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x315110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_315114:
    // 0x315114: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x315114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_315118:
    // 0x315118: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x315118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_31511c:
    // 0x31511c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x31511cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_315120:
    // 0x315120: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x315120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_315124:
    // 0x315124: 0xc0c5b7a  jal         func_316DE8
label_315128:
    if (ctx->pc == 0x315128u) {
        ctx->pc = 0x315128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315124u;
        // 0x315128: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31512Cu;
        goto label_31512c;
    }
    ctx->pc = 0x315124u;
    SET_GPR_U32(ctx, 31, 0x31512Cu);
    ctx->pc = 0x315128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315124u;
    // 0x315128: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x315124u, 0x31512Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31512Cu;
label_31512c:
    // 0x31512c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x31512cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315130:
    // 0x315130: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x315130u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_315134:
    // 0x315134: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_315138:
    if (ctx->pc == 0x315138u) {
        ctx->pc = 0x315138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315134u;
        // 0x315138: 0x253102a  slt         $v0, $s2, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x31513Cu;
        goto label_31513c;
    }
    ctx->pc = 0x315134u;
    {
        const bool branch_taken_0x315134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315134u;
        // 0x315138: 0x253102a  slt         $v0, $s2, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x315134) {
            ctx->pc = 0x315168u;
            goto label_315168;
        }
    }
    ctx->pc = 0x31513Cu;
label_31513c:
    // 0x31513c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x31513cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_315140:
    // 0x315140: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x315140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_315144:
    // 0x315144: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x315144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_315148:
    // 0x315148: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x315148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_31514c:
    // 0x31514c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x31514cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_315150:
    // 0x315150: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x315150u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_315154:
    // 0x315154: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x315154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_315158:
    // 0x315158: 0xc0c5b7a  jal         func_316DE8
label_31515c:
    if (ctx->pc == 0x31515Cu) {
        ctx->pc = 0x31515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315158u;
        // 0x31515c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315160u;
        goto label_315160;
    }
    ctx->pc = 0x315158u;
    SET_GPR_U32(ctx, 31, 0x315160u);
    ctx->pc = 0x31515Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315158u;
    // 0x31515c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x315158u, 0x315160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315160u;
label_315160:
    // 0x315160: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x315160u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315164:
    // 0x315164: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x315164u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_315168:
    // 0x315168: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_31516c:
    if (ctx->pc == 0x31516Cu) {
        ctx->pc = 0x31516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315168u;
        // 0x31516c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315170u;
        goto label_315170;
    }
    ctx->pc = 0x315168u;
    {
        const bool branch_taken_0x315168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315168u;
        // 0x31516c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315168) {
            ctx->pc = 0x315178u;
            goto label_315178;
        }
    }
    ctx->pc = 0x315170u;
label_315170:
    // 0x315170: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x315170u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_315174:
    // 0x315174: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x315174u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315178:
    // 0x315178: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x315178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_31517c:
    // 0x31517c: 0x52182a  slt         $v1, $v0, $s2
    ctx->pc = 0x31517cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_315180:
    // 0x315180: 0x53102a  slt         $v0, $v0, $s3
    ctx->pc = 0x315180u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_315184:
    // 0x315184: 0x3900a  movz        $s2, $zero, $v1
    ctx->pc = 0x315184u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_315188:
    // 0x315188: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x315188u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_31518c:
    // 0x31518c: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x31518cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_315190:
    // 0x315190: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_315194:
    if (ctx->pc == 0x315194u) {
        ctx->pc = 0x315194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315190u;
        // 0x315194: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315198u;
        goto label_315198;
    }
    ctx->pc = 0x315190u;
    {
        const bool branch_taken_0x315190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x315194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315190u;
        // 0x315194: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315190) {
            ctx->pc = 0x3151A0u;
            goto label_3151a0;
        }
    }
    ctx->pc = 0x315198u;
label_315198:
    // 0x315198: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x315198u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_31519c:
    // 0x31519c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x31519cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3151a0:
    // 0x3151a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3151a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3151a4:
    // 0x3151a4: 0xc0c5c68  jal         func_3171A0
label_3151a8:
    if (ctx->pc == 0x3151A8u) {
        ctx->pc = 0x3151A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3151A4u;
        // 0x3151a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3151ACu;
        goto label_3151ac;
    }
    ctx->pc = 0x3151A4u;
    SET_GPR_U32(ctx, 31, 0x3151ACu);
    ctx->pc = 0x3151A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3151A4u;
    // 0x3151a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x3151A4u, 0x3151ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3151ACu;
label_3151ac:
    // 0x3151ac: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x3151acu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_3151b0:
    // 0x3151b0: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x3151b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_3151b4:
    // 0x3151b4: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_3151b8:
    if (ctx->pc == 0x3151B8u) {
        ctx->pc = 0x3151B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3151B4u;
        // 0x3151b8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3151BCu;
        goto label_3151bc;
    }
    ctx->pc = 0x3151B4u;
    {
        const bool branch_taken_0x3151b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3151B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3151B4u;
        // 0x3151b8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3151b4) {
            ctx->pc = 0x31523Cu;
            goto label_31523c;
        }
    }
    ctx->pc = 0x3151BCu;
label_3151bc:
    // 0x3151bc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3151bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3151c0:
    // 0x3151c0: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3151c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3151c4:
    // 0x3151c4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x3151c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_3151c8:
    // 0x3151c8: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x3151c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_3151cc:
    // 0x3151cc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x3151ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_3151d0:
    // 0x3151d0: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x3151d0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_3151d4:
    // 0x3151d4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x3151d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_3151d8:
    // 0x3151d8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x3151d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3151dc:
    // 0x3151dc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3151dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3151e0:
    // 0x3151e0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3151e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3151e4:
    // 0x3151e4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_3151e8:
    if (ctx->pc == 0x3151E8u) {
        ctx->pc = 0x3151E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3151E4u;
        // 0x3151e8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3151ECu;
        goto label_3151ec;
    }
    ctx->pc = 0x3151E4u;
    {
        const bool branch_taken_0x3151e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3151e4) {
            ctx->pc = 0x3151E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3151E4u;
            // 0x3151e8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315200u;
            goto label_315200;
        }
    }
    ctx->pc = 0x3151ECu;
label_3151ec:
    // 0x3151ec: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x3151ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_3151f0:
    // 0x3151f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3151f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3151f4:
    // 0x3151f4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3151f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3151f8:
    // 0x3151f8: 0x10000006  b           . + 4 + (0x6 << 2)
label_3151fc:
    if (ctx->pc == 0x3151FCu) {
        ctx->pc = 0x3151FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3151F8u;
        // 0x3151fc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315200u;
        goto label_315200;
    }
    ctx->pc = 0x3151F8u;
    {
        const bool branch_taken_0x3151f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3151FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3151F8u;
        // 0x3151fc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3151f8) {
            ctx->pc = 0x315214u;
            goto label_315214;
        }
    }
    ctx->pc = 0x315200u;
label_315200:
    // 0x315200: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x315200u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_315204:
    // 0x315204: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x315204u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_315208:
    // 0x315208: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x315208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31520c:
    // 0x31520c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31520cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_315210:
    // 0x315210: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x315210u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_315214:
    // 0x315214: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x315214u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315218:
    // 0x315218: 0xc0c9d22  jal         func_327488
label_31521c:
    if (ctx->pc == 0x31521Cu) {
        ctx->pc = 0x31521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315218u;
        // 0x31521c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315220u;
        goto label_315220;
    }
    ctx->pc = 0x315218u;
    SET_GPR_U32(ctx, 31, 0x315220u);
    ctx->pc = 0x31521Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315218u;
    // 0x31521c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x315218u, 0x315220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315220u;
label_315220:
    // 0x315220: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_315224:
    if (ctx->pc == 0x315224u) {
        ctx->pc = 0x315224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315220u;
        // 0x315224: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315228u;
        goto label_315228;
    }
    ctx->pc = 0x315220u;
    {
        const bool branch_taken_0x315220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315220u;
        // 0x315224: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315220) {
            ctx->pc = 0x31525Cu;
            goto label_31525c;
        }
    }
    ctx->pc = 0x315228u;
label_315228:
    // 0x315228: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x315228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31522c:
    // 0x31522c: 0xc0c7c90  jal         func_31F240
label_315230:
    if (ctx->pc == 0x315230u) {
        ctx->pc = 0x315230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31522Cu;
        // 0x315230: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315234u;
        goto label_315234;
    }
    ctx->pc = 0x31522Cu;
    SET_GPR_U32(ctx, 31, 0x315234u);
    ctx->pc = 0x315230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31522Cu;
    // 0x315230: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x31522Cu, 0x315234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315234u;
label_315234:
    // 0x315234: 0x10000009  b           . + 4 + (0x9 << 2)
label_315238:
    if (ctx->pc == 0x315238u) {
        ctx->pc = 0x315238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315234u;
        // 0x315238: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31523Cu;
        goto label_31523c;
    }
    ctx->pc = 0x315234u;
    {
        const bool branch_taken_0x315234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315234u;
        // 0x315238: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315234) {
            ctx->pc = 0x31525Cu;
            goto label_31525c;
        }
    }
    ctx->pc = 0x31523Cu;
label_31523c:
    // 0x31523c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31523cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_315240:
    // 0x315240: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x315240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_315244:
    // 0x315244: 0x40f809  jalr        $v0
label_315248:
    if (ctx->pc == 0x315248u) {
        ctx->pc = 0x315248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315244u;
        // 0x315248: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31524Cu;
        goto label_31524c;
    }
    ctx->pc = 0x315244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31524Cu);
        ctx->pc = 0x315248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315244u;
        // 0x315248: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315244u, 0x31524Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31524Cu;
label_31524c:
    // 0x31524c: 0xc0c4dba  jal         func_3136E8
label_315250:
    if (ctx->pc == 0x315250u) {
        ctx->pc = 0x315250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31524Cu;
        // 0x315250: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315254u;
        goto label_315254;
    }
    ctx->pc = 0x31524Cu;
    SET_GPR_U32(ctx, 31, 0x315254u);
    ctx->pc = 0x315250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31524Cu;
    // 0x315250: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x31524Cu, 0x315254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315254u;
label_315254:
    // 0x315254: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315254u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315258:
    // 0x315258: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x315258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_31525c:
    // 0x31525c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x31525cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_315260:
    // 0x315260: 0x2463823  subu        $a3, $s2, $a2
    ctx->pc = 0x315260u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
label_315264:
    // 0x315264: 0xc0c7f62  jal         func_31FD88
label_315268:
    if (ctx->pc == 0x315268u) {
        ctx->pc = 0x315268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315264u;
        // 0x315268: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31526Cu;
        goto label_31526c;
    }
    ctx->pc = 0x315264u;
    SET_GPR_U32(ctx, 31, 0x31526Cu);
    ctx->pc = 0x315268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315264u;
    // 0x315268: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FD88u, 0x315264u, 0x31526Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31526Cu;
label_31526c:
    // 0x31526c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x31526cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_315270:
    // 0x315270: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x315270u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_315274:
    // 0x315274: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x315274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_315278:
    // 0x315278: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x315278u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_31527c:
    // 0x31527c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x31527cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_315280:
    // 0x315280: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x315280u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_315284:
    // 0x315284: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x315284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_315288:
    // 0x315288: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x315288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31528c:
    // 0x31528c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_315290:
    if (ctx->pc == 0x315290u) {
        ctx->pc = 0x315290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31528Cu;
        // 0x315290: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315294u;
        goto label_315294;
    }
    ctx->pc = 0x31528Cu;
    {
        const bool branch_taken_0x31528c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x315290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31528Cu;
        // 0x315290: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31528c) {
            ctx->pc = 0x3152A8u;
            goto label_3152a8;
        }
    }
    ctx->pc = 0x315294u;
label_315294:
    // 0x315294: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x315294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_315298:
    // 0x315298: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x315298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31529c:
    // 0x31529c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31529cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3152a0:
    // 0x3152a0: 0xa0f809  jalr        $a1
label_3152a4:
    if (ctx->pc == 0x3152A4u) {
        ctx->pc = 0x3152A8u;
        goto label_3152a8;
    }
    ctx->pc = 0x3152A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3152A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3152A0u, 0x3152A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3152A8u;
label_3152a8:
    // 0x3152a8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x3152a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3152ac:
    // 0x3152ac: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3152acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3152b0:
    // 0x3152b0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x3152b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_3152b4:
    // 0x3152b4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3152b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3152b8:
    // 0x3152b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3152b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3152bc:
    // 0x3152bc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3152bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3152c0:
    // 0x3152c0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3152c4:
    if (ctx->pc == 0x3152C4u) {
        ctx->pc = 0x3152C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3152C0u;
        // 0x3152c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3152C8u;
        goto label_3152c8;
    }
    ctx->pc = 0x3152C0u;
    {
        const bool branch_taken_0x3152c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3152C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3152C0u;
        // 0x3152c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3152c0) {
            ctx->pc = 0x3152DCu;
            goto label_3152dc;
        }
    }
    ctx->pc = 0x3152C8u;
label_3152c8:
    // 0x3152c8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3152c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3152cc:
    // 0x3152cc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3152ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3152d0:
    // 0x3152d0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3152d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3152d4:
    // 0x3152d4: 0xa0f809  jalr        $a1
label_3152d8:
    if (ctx->pc == 0x3152D8u) {
        ctx->pc = 0x3152DCu;
        goto label_3152dc;
    }
    ctx->pc = 0x3152D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3152DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3152D4u, 0x3152DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3152DCu;
label_3152dc:
    // 0x3152dc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3152dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3152e0:
    // 0x3152e0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3152e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3152e4:
    // 0x3152e4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3152e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3152e8:
    // 0x3152e8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3152e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3152ec:
    // 0x3152ec: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3152f0:
    if (ctx->pc == 0x3152F0u) {
        ctx->pc = 0x3152F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3152ECu;
        // 0x3152f0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3152F4u;
        goto label_3152f4;
    }
    ctx->pc = 0x3152ECu;
    {
        const bool branch_taken_0x3152ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3152F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3152ECu;
        // 0x3152f0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3152ec) {
            ctx->pc = 0x315308u;
            goto label_315308;
        }
    }
    ctx->pc = 0x3152F4u;
label_3152f4:
    // 0x3152f4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3152f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3152f8:
    // 0x3152f8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3152f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3152fc:
    // 0x3152fc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3152fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_315300:
    // 0x315300: 0xa0f809  jalr        $a1
label_315304:
    if (ctx->pc == 0x315304u) {
        ctx->pc = 0x315308u;
        goto label_315308;
    }
    ctx->pc = 0x315300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x315308u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315300u, 0x315308u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315308u;
label_315308:
    // 0x315308: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x315308u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31530c:
    // 0x31530c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x31530cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_315310:
    // 0x315310: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x315310u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_315314:
    // 0x315314: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x315314u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_315318:
    // 0x315318: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x315318u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31531c:
    // 0x31531c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x31531cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_315320:
    // 0x315320: 0x3e00008  jr          $ra
label_315324:
    if (ctx->pc == 0x315324u) {
        ctx->pc = 0x315324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315320u;
        // 0x315324: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315328u;
        goto label_315328;
    }
    ctx->pc = 0x315320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x315324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315320u;
        // 0x315324: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x315328u;
label_315328:
    // 0x315328: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x315328u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_31532c:
    // 0x31532c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31532cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_315330:
    // 0x315330: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x315330u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_315334:
    // 0x315334: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x315334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_315338:
    // 0x315338: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x315338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_31533c:
    // 0x31533c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31533cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_315340:
    // 0x315340: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x315340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_315344:
    // 0x315344: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x315344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_315348:
    // 0x315348: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x315348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31534c:
    // 0x31534c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x31534cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_315350:
    // 0x315350: 0xc0c5c68  jal         func_3171A0
label_315354:
    if (ctx->pc == 0x315354u) {
        ctx->pc = 0x315354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315350u;
        // 0x315354: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315358u;
        goto label_315358;
    }
    ctx->pc = 0x315350u;
    SET_GPR_U32(ctx, 31, 0x315358u);
    ctx->pc = 0x315354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315350u;
    // 0x315354: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x315350u, 0x315358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315358u;
label_315358:
    // 0x315358: 0xc0c8040  jal         func_320100
label_31535c:
    if (ctx->pc == 0x31535Cu) {
        ctx->pc = 0x31535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315358u;
        // 0x31535c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315360u;
        goto label_315360;
    }
    ctx->pc = 0x315358u;
    SET_GPR_U32(ctx, 31, 0x315360u);
    ctx->pc = 0x31535Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315358u;
    // 0x31535c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x320100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x320100u, 0x315358u, 0x315360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315360u;
label_315360:
    // 0x315360: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x315360u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_315364:
    // 0x315364: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x315364u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_315368:
    // 0x315368: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_31536c:
    if (ctx->pc == 0x31536Cu) {
        ctx->pc = 0x31536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315368u;
        // 0x31536c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315370u;
        goto label_315370;
    }
    ctx->pc = 0x315368u;
    {
        const bool branch_taken_0x315368 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315368u;
        // 0x31536c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315368) {
            ctx->pc = 0x3153F0u;
            goto label_3153f0;
        }
    }
    ctx->pc = 0x315370u;
label_315370:
    // 0x315370: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_315374:
    // 0x315374: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x315374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_315378:
    // 0x315378: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x315378u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31537c:
    // 0x31537c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31537cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_315380:
    // 0x315380: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x315380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_315384:
    // 0x315384: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x315384u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_315388:
    // 0x315388: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x315388u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31538c:
    // 0x31538c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31538cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_315390:
    // 0x315390: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x315390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_315394:
    // 0x315394: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x315394u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_315398:
    // 0x315398: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31539c:
    if (ctx->pc == 0x31539Cu) {
        ctx->pc = 0x31539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315398u;
        // 0x31539c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153A0u;
        goto label_3153a0;
    }
    ctx->pc = 0x315398u;
    {
        const bool branch_taken_0x315398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x315398) {
            ctx->pc = 0x31539Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315398u;
            // 0x31539c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3153B4u;
            goto label_3153b4;
        }
    }
    ctx->pc = 0x3153A0u;
label_3153a0:
    // 0x3153a0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x3153a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_3153a4:
    // 0x3153a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3153a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3153a8:
    // 0x3153a8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3153a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3153ac:
    // 0x3153ac: 0x10000006  b           . + 4 + (0x6 << 2)
label_3153b0:
    if (ctx->pc == 0x3153B0u) {
        ctx->pc = 0x3153B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153ACu;
        // 0x3153b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153B4u;
        goto label_3153b4;
    }
    ctx->pc = 0x3153ACu;
    {
        const bool branch_taken_0x3153ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3153B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153ACu;
        // 0x3153b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3153ac) {
            ctx->pc = 0x3153C8u;
            goto label_3153c8;
        }
    }
    ctx->pc = 0x3153B4u;
label_3153b4:
    // 0x3153b4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3153b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3153b8:
    // 0x3153b8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3153b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3153bc:
    // 0x3153bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3153bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3153c0:
    // 0x3153c0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x3153c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_3153c4:
    // 0x3153c4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x3153c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_3153c8:
    // 0x3153c8: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3153c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3153cc:
    // 0x3153cc: 0xc0c9d22  jal         func_327488
label_3153d0:
    if (ctx->pc == 0x3153D0u) {
        ctx->pc = 0x3153D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153CCu;
        // 0x3153d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153D4u;
        goto label_3153d4;
    }
    ctx->pc = 0x3153CCu;
    SET_GPR_U32(ctx, 31, 0x3153D4u);
    ctx->pc = 0x3153D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3153CCu;
    // 0x3153d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x3153CCu, 0x3153D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3153D4u;
label_3153d4:
    // 0x3153d4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_3153d8:
    if (ctx->pc == 0x3153D8u) {
        ctx->pc = 0x3153D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153D4u;
        // 0x3153d8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153DCu;
        goto label_3153dc;
    }
    ctx->pc = 0x3153D4u;
    {
        const bool branch_taken_0x3153d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3153D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153D4u;
        // 0x3153d8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3153d4) {
            ctx->pc = 0x315410u;
            goto label_315410;
        }
    }
    ctx->pc = 0x3153DCu;
label_3153dc:
    // 0x3153dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3153dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3153e0:
    // 0x3153e0: 0xc0c7c90  jal         func_31F240
label_3153e4:
    if (ctx->pc == 0x3153E4u) {
        ctx->pc = 0x3153E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153E0u;
        // 0x3153e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153E8u;
        goto label_3153e8;
    }
    ctx->pc = 0x3153E0u;
    SET_GPR_U32(ctx, 31, 0x3153E8u);
    ctx->pc = 0x3153E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3153E0u;
    // 0x3153e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x3153E0u, 0x3153E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3153E8u;
label_3153e8:
    // 0x3153e8: 0x10000009  b           . + 4 + (0x9 << 2)
label_3153ec:
    if (ctx->pc == 0x3153ECu) {
        ctx->pc = 0x3153ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153E8u;
        // 0x3153ec: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153F0u;
        goto label_3153f0;
    }
    ctx->pc = 0x3153E8u;
    {
        const bool branch_taken_0x3153e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3153ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153E8u;
        // 0x3153ec: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3153e8) {
            ctx->pc = 0x315410u;
            goto label_315410;
        }
    }
    ctx->pc = 0x3153F0u;
label_3153f0:
    // 0x3153f0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3153f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3153f4:
    // 0x3153f4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3153f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3153f8:
    // 0x3153f8: 0x40f809  jalr        $v0
label_3153fc:
    if (ctx->pc == 0x3153FCu) {
        ctx->pc = 0x3153FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153F8u;
        // 0x3153fc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315400u;
        goto label_315400;
    }
    ctx->pc = 0x3153F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315400u);
        ctx->pc = 0x3153FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153F8u;
        // 0x3153fc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3153F8u, 0x315400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315400u;
label_315400:
    // 0x315400: 0xc0c4dba  jal         func_3136E8
label_315404:
    if (ctx->pc == 0x315404u) {
        ctx->pc = 0x315404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315400u;
        // 0x315404: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315408u;
        goto label_315408;
    }
    ctx->pc = 0x315400u;
    SET_GPR_U32(ctx, 31, 0x315408u);
    ctx->pc = 0x315404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315400u;
    // 0x315404: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x315400u, 0x315408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315408u;
label_315408:
    // 0x315408: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31540c:
    // 0x31540c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x31540cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_315410:
    // 0x315410: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x315410u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_315414:
    // 0x315414: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x315414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_315418:
    // 0x315418: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x315418u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_31541c:
    // 0x31541c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x31541cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_315420:
    // 0x315420: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x315420u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_315424:
    // 0x315424: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x315424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_315428:
    // 0x315428: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x315428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31542c:
    // 0x31542c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_315430:
    if (ctx->pc == 0x315430u) {
        ctx->pc = 0x315430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31542Cu;
        // 0x315430: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315434u;
        goto label_315434;
    }
    ctx->pc = 0x31542Cu;
    {
        const bool branch_taken_0x31542c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x315430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31542Cu;
        // 0x315430: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31542c) {
            ctx->pc = 0x315448u;
            goto label_315448;
        }
    }
    ctx->pc = 0x315434u;
label_315434:
    // 0x315434: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x315434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_315438:
    // 0x315438: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x315438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31543c:
    // 0x31543c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31543cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_315440:
    // 0x315440: 0xa0f809  jalr        $a1
label_315444:
    if (ctx->pc == 0x315444u) {
        ctx->pc = 0x315448u;
        goto label_315448;
    }
    ctx->pc = 0x315440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x315448u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315440u, 0x315448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315448u;
label_315448:
    // 0x315448: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x315448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31544c:
    // 0x31544c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x31544cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_315450:
    // 0x315450: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x315450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_315454:
    // 0x315454: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x315454u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_315458:
    // 0x315458: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x315458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31545c:
    // 0x31545c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31545cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_315460:
    // 0x315460: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_315464:
    if (ctx->pc == 0x315464u) {
        ctx->pc = 0x315464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315460u;
        // 0x315464: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315468u;
        goto label_315468;
    }
    ctx->pc = 0x315460u;
    {
        const bool branch_taken_0x315460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x315464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315460u;
        // 0x315464: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315460) {
            ctx->pc = 0x31547Cu;
            goto label_31547c;
        }
    }
    ctx->pc = 0x315468u;
label_315468:
    // 0x315468: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x315468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31546c:
    // 0x31546c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31546cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_315470:
    // 0x315470: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x315470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_315474:
    // 0x315474: 0xa0f809  jalr        $a1
label_315478:
    if (ctx->pc == 0x315478u) {
        ctx->pc = 0x31547Cu;
        goto label_31547c;
    }
    ctx->pc = 0x315474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31547Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315474u, 0x31547Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31547Cu;
label_31547c:
    // 0x31547c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31547cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315480:
    // 0x315480: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x315480u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_315484:
    // 0x315484: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x315484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_315488:
    // 0x315488: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x315488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31548c:
    // 0x31548c: 0x3e00008  jr          $ra
label_315490:
    if (ctx->pc == 0x315490u) {
        ctx->pc = 0x315490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31548Cu;
        // 0x315490: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315494u;
        goto label_315494;
    }
    ctx->pc = 0x31548Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x315490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31548Cu;
        // 0x315490: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31548Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x315494u;
label_315494:
    // 0x315494: 0x0  nop
    ctx->pc = 0x315494u;
    // NOP
label_315498:
    // 0x315498: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x315498u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_31549c:
    // 0x31549c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31549cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3154a0:
    // 0x3154a0: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x3154a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_3154a4:
    // 0x3154a4: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x3154a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_3154a8:
    // 0x3154a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3154a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3154ac:
    // 0x3154ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3154acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3154b0:
    // 0x3154b0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3154b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3154b4:
    // 0x3154b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3154b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3154b8:
    // 0x3154b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3154b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3154bc:
    // 0x3154bc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3154bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3154c0:
    // 0x3154c0: 0xc0c5c68  jal         func_3171A0
label_3154c4:
    if (ctx->pc == 0x3154C4u) {
        ctx->pc = 0x3154C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3154C0u;
        // 0x3154c4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3154C8u;
        goto label_3154c8;
    }
    ctx->pc = 0x3154C0u;
    SET_GPR_U32(ctx, 31, 0x3154C8u);
    ctx->pc = 0x3154C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3154C0u;
    // 0x3154c4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x3154C0u, 0x3154C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3154C8u;
label_3154c8:
    // 0x3154c8: 0xc0c80b8  jal         func_3202E0
label_3154cc:
    if (ctx->pc == 0x3154CCu) {
        ctx->pc = 0x3154CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3154C8u;
        // 0x3154cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3154D0u;
        goto label_3154d0;
    }
    ctx->pc = 0x3154C8u;
    SET_GPR_U32(ctx, 31, 0x3154D0u);
    ctx->pc = 0x3154CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3154C8u;
    // 0x3154cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3202E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3202E0u, 0x3154C8u, 0x3154D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3154D0u;
label_3154d0:
    // 0x3154d0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x3154d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_3154d4:
    // 0x3154d4: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x3154d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_3154d8:
    // 0x3154d8: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_3154dc:
    if (ctx->pc == 0x3154DCu) {
        ctx->pc = 0x3154DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3154D8u;
        // 0x3154dc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3154E0u;
        goto label_3154e0;
    }
    ctx->pc = 0x3154D8u;
    {
        const bool branch_taken_0x3154d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3154DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3154D8u;
        // 0x3154dc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3154d8) {
            ctx->pc = 0x315560u;
            goto label_315560;
        }
    }
    ctx->pc = 0x3154E0u;
label_3154e0:
    // 0x3154e0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3154e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3154e4:
    // 0x3154e4: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3154e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3154e8:
    // 0x3154e8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x3154e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_3154ec:
    // 0x3154ec: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x3154ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_3154f0:
    // 0x3154f0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x3154f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_3154f4:
    // 0x3154f4: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x3154f4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_3154f8:
    // 0x3154f8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x3154f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_3154fc:
    // 0x3154fc: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x3154fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_315500:
    // 0x315500: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x315500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_315504:
    // 0x315504: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x315504u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_315508:
    // 0x315508: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31550c:
    if (ctx->pc == 0x31550Cu) {
        ctx->pc = 0x31550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315508u;
        // 0x31550c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315510u;
        goto label_315510;
    }
    ctx->pc = 0x315508u;
    {
        const bool branch_taken_0x315508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x315508) {
            ctx->pc = 0x31550Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315508u;
            // 0x31550c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315524u;
            goto label_315524;
        }
    }
    ctx->pc = 0x315510u;
label_315510:
    // 0x315510: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x315510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_315514:
    // 0x315514: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x315514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_315518:
    // 0x315518: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x315518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31551c:
    // 0x31551c: 0x10000006  b           . + 4 + (0x6 << 2)
label_315520:
    if (ctx->pc == 0x315520u) {
        ctx->pc = 0x315520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31551Cu;
        // 0x315520: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315524u;
        goto label_315524;
    }
    ctx->pc = 0x31551Cu;
    {
        const bool branch_taken_0x31551c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31551Cu;
        // 0x315520: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31551c) {
            ctx->pc = 0x315538u;
            goto label_315538;
        }
    }
    ctx->pc = 0x315524u;
label_315524:
    // 0x315524: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x315524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_315528:
    // 0x315528: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x315528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31552c:
    // 0x31552c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31552cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_315530:
    // 0x315530: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x315530u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_315534:
    // 0x315534: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x315534u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_315538:
    // 0x315538: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x315538u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31553c:
    // 0x31553c: 0xc0c9d22  jal         func_327488
label_315540:
    if (ctx->pc == 0x315540u) {
        ctx->pc = 0x315540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31553Cu;
        // 0x315540: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315544u;
        goto label_315544;
    }
    ctx->pc = 0x31553Cu;
    SET_GPR_U32(ctx, 31, 0x315544u);
    ctx->pc = 0x315540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31553Cu;
    // 0x315540: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x31553Cu, 0x315544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315544u;
label_315544:
    // 0x315544: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_315548:
    if (ctx->pc == 0x315548u) {
        ctx->pc = 0x315548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315544u;
        // 0x315548: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31554Cu;
        goto label_31554c;
    }
    ctx->pc = 0x315544u;
    {
        const bool branch_taken_0x315544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315544u;
        // 0x315548: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315544) {
            ctx->pc = 0x315580u;
            goto label_315580;
        }
    }
    ctx->pc = 0x31554Cu;
label_31554c:
    // 0x31554c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31554cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_315550:
    // 0x315550: 0xc0c7c90  jal         func_31F240
label_315554:
    if (ctx->pc == 0x315554u) {
        ctx->pc = 0x315554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315550u;
        // 0x315554: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315558u;
        goto label_315558;
    }
    ctx->pc = 0x315550u;
    SET_GPR_U32(ctx, 31, 0x315558u);
    ctx->pc = 0x315554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315550u;
    // 0x315554: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x315550u, 0x315558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315558u;
label_315558:
    // 0x315558: 0x10000009  b           . + 4 + (0x9 << 2)
label_31555c:
    if (ctx->pc == 0x31555Cu) {
        ctx->pc = 0x31555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315558u;
        // 0x31555c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315560u;
        goto label_315560;
    }
    ctx->pc = 0x315558u;
    {
        const bool branch_taken_0x315558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315558u;
        // 0x31555c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315558) {
            ctx->pc = 0x315580u;
            goto label_315580;
        }
    }
    ctx->pc = 0x315560u;
label_315560:
    // 0x315560: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x315560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_315564:
    // 0x315564: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x315564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_315568:
    // 0x315568: 0x40f809  jalr        $v0
label_31556c:
    if (ctx->pc == 0x31556Cu) {
        ctx->pc = 0x31556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315568u;
        // 0x31556c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315570u;
        goto label_315570;
    }
    ctx->pc = 0x315568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315570u);
        ctx->pc = 0x31556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315568u;
        // 0x31556c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315568u, 0x315570u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315570u;
label_315570:
    // 0x315570: 0xc0c4dba  jal         func_3136E8
label_315574:
    if (ctx->pc == 0x315574u) {
        ctx->pc = 0x315574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315570u;
        // 0x315574: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315578u;
        goto label_315578;
    }
    ctx->pc = 0x315570u;
    SET_GPR_U32(ctx, 31, 0x315578u);
    ctx->pc = 0x315574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315570u;
    // 0x315574: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x315570u, 0x315578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315578u;
label_315578:
    // 0x315578: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31557c:
    // 0x31557c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x31557cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_315580:
    // 0x315580: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x315580u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_315584:
    // 0x315584: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x315584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_315588:
    // 0x315588: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x315588u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_31558c:
    // 0x31558c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x31558cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_315590:
    // 0x315590: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x315590u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_315594:
    // 0x315594: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x315594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_315598:
    // 0x315598: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x315598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31559c:
    // 0x31559c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3155a0:
    if (ctx->pc == 0x3155A0u) {
        ctx->pc = 0x3155A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31559Cu;
        // 0x3155a0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3155A4u;
        goto label_3155a4;
    }
    ctx->pc = 0x31559Cu;
    {
        const bool branch_taken_0x31559c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3155A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31559Cu;
        // 0x3155a0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31559c) {
            ctx->pc = 0x3155B8u;
            goto label_3155b8;
        }
    }
    ctx->pc = 0x3155A4u;
label_3155a4:
    // 0x3155a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3155a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3155a8:
    // 0x3155a8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3155a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3155ac:
    // 0x3155ac: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3155acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3155b0:
    // 0x3155b0: 0xa0f809  jalr        $a1
label_3155b4:
    if (ctx->pc == 0x3155B4u) {
        ctx->pc = 0x3155B8u;
        goto label_3155b8;
    }
    ctx->pc = 0x3155B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3155B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3155B0u, 0x3155B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3155B8u;
label_3155b8:
    // 0x3155b8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3155b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3155bc:
    // 0x3155bc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3155bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3155c0:
    // 0x3155c0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3155c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3155c4:
    // 0x3155c4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3155c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3155c8:
    // 0x3155c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3155c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3155cc:
    // 0x3155cc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3155ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3155d0:
    // 0x3155d0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3155d4:
    if (ctx->pc == 0x3155D4u) {
        ctx->pc = 0x3155D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3155D0u;
        // 0x3155d4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3155D8u;
        goto label_3155d8;
    }
    ctx->pc = 0x3155D0u;
    {
        const bool branch_taken_0x3155d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3155D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3155D0u;
        // 0x3155d4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3155d0) {
            ctx->pc = 0x3155ECu;
            goto label_3155ec;
        }
    }
    ctx->pc = 0x3155D8u;
label_3155d8:
    // 0x3155d8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3155d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3155dc:
    // 0x3155dc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3155dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3155e0:
    // 0x3155e0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3155e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3155e4:
    // 0x3155e4: 0xa0f809  jalr        $a1
label_3155e8:
    if (ctx->pc == 0x3155E8u) {
        ctx->pc = 0x3155ECu;
        goto label_3155ec;
    }
    ctx->pc = 0x3155E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3155ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3155E4u, 0x3155ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3155ECu;
label_3155ec:
    // 0x3155ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3155ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3155f0:
    // 0x3155f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3155f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3155f4:
    // 0x3155f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3155f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3155f8:
    // 0x3155f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3155f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3155fc:
    // 0x3155fc: 0x3e00008  jr          $ra
label_315600:
    if (ctx->pc == 0x315600u) {
        ctx->pc = 0x315600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3155FCu;
        // 0x315600: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315604u;
        goto label_315604;
    }
    ctx->pc = 0x3155FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x315600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3155FCu;
        // 0x315600: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3155FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x315604u;
label_315604:
    // 0x315604: 0x0  nop
    ctx->pc = 0x315604u;
    // NOP
label_315608:
    // 0x315608: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x315608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_31560c:
    // 0x31560c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x31560cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_315610:
    // 0x315610: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x315610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_315614:
    // 0x315614: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x315614u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_315618:
    // 0x315618: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x315618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_31561c:
    // 0x31561c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_315620:
    if (ctx->pc == 0x315620u) {
        ctx->pc = 0x315620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31561Cu;
        // 0x315620: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315624u;
        goto label_315624;
    }
    ctx->pc = 0x31561Cu;
    {
        const bool branch_taken_0x31561c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x315620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31561Cu;
        // 0x315620: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31561c) {
            ctx->pc = 0x31563Cu;
            goto label_31563c;
        }
    }
    ctx->pc = 0x315624u;
label_315624:
    // 0x315624: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x315624u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_315628:
    // 0x315628: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x315628u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_31562c:
    // 0x31562c: 0xc0c4d40  jal         func_313500
label_315630:
    if (ctx->pc == 0x315630u) {
        ctx->pc = 0x315630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31562Cu;
        // 0x315630: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315634u;
        goto label_315634;
    }
    ctx->pc = 0x31562Cu;
    SET_GPR_U32(ctx, 31, 0x315634u);
    ctx->pc = 0x315630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31562Cu;
    // 0x315630: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x313500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x313500u, 0x31562Cu, 0x315634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315634u;
label_315634:
    // 0x315634: 0x10000002  b           . + 4 + (0x2 << 2)
label_315638:
    if (ctx->pc == 0x315638u) {
        ctx->pc = 0x31563Cu;
        goto label_31563c;
    }
    ctx->pc = 0x315634u;
    {
        const bool branch_taken_0x315634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x315634) {
            ctx->pc = 0x315640u;
            goto label_315640;
        }
    }
    ctx->pc = 0x31563Cu;
label_31563c:
    // 0x31563c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x31563cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_315640:
    // 0x315640: 0x50400248  beql        $v0, $zero, . + 4 + (0x248 << 2)
label_315644:
    if (ctx->pc == 0x315644u) {
        ctx->pc = 0x315644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315640u;
        // 0x315644: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315648u;
        goto label_315648;
    }
    ctx->pc = 0x315640u;
    {
        const bool branch_taken_0x315640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x315640) {
            ctx->pc = 0x315644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315640u;
            // 0x315644: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315648u;
label_315648:
    // 0x315648: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x315648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_31564c:
    // 0x31564c: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x31564cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_315650:
    // 0x315650: 0x2c83000d  sltiu       $v1, $a0, 0xD
    ctx->pc = 0x315650u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
label_315654:
    // 0x315654: 0x10600242  beqz        $v1, . + 4 + (0x242 << 2)
label_315658:
    if (ctx->pc == 0x315658u) {
        ctx->pc = 0x315658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315654u;
        // 0x315658: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31565Cu;
        goto label_31565c;
    }
    ctx->pc = 0x315654u;
    {
        const bool branch_taken_0x315654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x315658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315654u;
        // 0x315658: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315654) {
            ctx->pc = 0x315F60u;
            goto label_315f60;
        }
    }
    ctx->pc = 0x31565Cu;
label_31565c:
    // 0x31565c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31565cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_315660:
    // 0x315660: 0x2442aea0  addiu       $v0, $v0, -0x5160
    ctx->pc = 0x315660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946464));
label_315664:
    // 0x315664: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x315664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_315668:
    // 0x315668: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x315668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_31566c:
    // 0x31566c: 0x800008  jr          $a0
label_315670:
    if (ctx->pc == 0x315670u) {
        ctx->pc = 0x315674u;
        goto label_315674;
    }
    ctx->pc = 0x31566Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x315674u: goto label_315674;
            case 0x315780u: goto label_315780;
            case 0x315828u: goto label_315828;
            case 0x3158D0u: goto label_3158d0;
            case 0x315978u: goto label_315978;
            case 0x315A20u: goto label_315a20;
            case 0x315AC8u: goto label_315ac8;
            case 0x315B70u: goto label_315b70;
            case 0x315C18u: goto label_315c18;
            case 0x315CC0u: goto label_315cc0;
            case 0x315D68u: goto label_315d68;
            case 0x315E10u: goto label_315e10;
            case 0x315EB8u: goto label_315eb8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31566Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x315674u;
label_315674:
    // 0x315674: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x315674u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_315678:
    // 0x315678: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31567c:
    // 0x31567c: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x31567cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_315680:
    // 0x315680: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x315680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_315684:
    // 0x315684: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x315684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_315688:
    // 0x315688: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x315688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_31568c:
    // 0x31568c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x31568cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_315690:
    // 0x315690: 0xc0c5c68  jal         func_3171A0
label_315694:
    if (ctx->pc == 0x315694u) {
        ctx->pc = 0x315694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315690u;
        // 0x315694: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315698u;
        goto label_315698;
    }
    ctx->pc = 0x315690u;
    SET_GPR_U32(ctx, 31, 0x315698u);
    ctx->pc = 0x315694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315690u;
    // 0x315694: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x315690u, 0x315698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315698u;
label_315698:
    // 0x315698: 0xc0c7f1c  jal         func_31FC70
label_31569c:
    if (ctx->pc == 0x31569Cu) {
        ctx->pc = 0x31569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315698u;
        // 0x31569c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3156A0u;
        goto label_3156a0;
    }
    ctx->pc = 0x315698u;
    SET_GPR_U32(ctx, 31, 0x3156A0u);
    ctx->pc = 0x31569Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315698u;
    // 0x31569c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31FC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31FC70u, 0x315698u, 0x3156A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3156A0u;
label_3156a0:
    // 0x3156a0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x3156a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_3156a4:
    // 0x3156a4: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x3156a4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_3156a8:
    // 0x3156a8: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_3156ac:
    if (ctx->pc == 0x3156ACu) {
        ctx->pc = 0x3156ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3156A8u;
        // 0x3156ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3156B0u;
        goto label_3156b0;
    }
    ctx->pc = 0x3156A8u;
    {
        const bool branch_taken_0x3156a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3156ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3156A8u;
        // 0x3156ac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3156a8) {
            ctx->pc = 0x315718u;
            goto label_315718;
        }
    }
    ctx->pc = 0x3156B0u;
label_3156b0:
    // 0x3156b0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3156b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3156b4:
    // 0x3156b4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3156b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3156b8:
    // 0x3156b8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3156b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3156bc:
    // 0x3156bc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x3156bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_3156c0:
    // 0x3156c0: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x3156c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_3156c4:
    // 0x3156c4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x3156c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_3156c8:
    // 0x3156c8: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x3156c8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_3156cc:
    // 0x3156cc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x3156ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_3156d0:
    // 0x3156d0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x3156d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3156d4:
    // 0x3156d4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3156d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3156d8:
    // 0x3156d8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3156d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3156dc:
    // 0x3156dc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_3156e0:
    if (ctx->pc == 0x3156E0u) {
        ctx->pc = 0x3156E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3156DCu;
        // 0x3156e0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3156E4u;
        goto label_3156e4;
    }
    ctx->pc = 0x3156DCu;
    {
        const bool branch_taken_0x3156dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3156dc) {
            ctx->pc = 0x3156E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3156DCu;
            // 0x3156e0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3156F8u;
            goto label_3156f8;
        }
    }
    ctx->pc = 0x3156E4u;
label_3156e4:
    // 0x3156e4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x3156e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_3156e8:
    // 0x3156e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3156e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3156ec:
    // 0x3156ec: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3156ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3156f0:
    // 0x3156f0: 0x10000006  b           . + 4 + (0x6 << 2)
label_3156f4:
    if (ctx->pc == 0x3156F4u) {
        ctx->pc = 0x3156F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3156F0u;
        // 0x3156f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3156F8u;
        goto label_3156f8;
    }
    ctx->pc = 0x3156F0u;
    {
        const bool branch_taken_0x3156f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3156F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3156F0u;
        // 0x3156f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3156f0) {
            ctx->pc = 0x31570Cu;
            goto label_31570c;
        }
    }
    ctx->pc = 0x3156F8u;
label_3156f8:
    // 0x3156f8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3156f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3156fc:
    // 0x3156fc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3156fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_315700:
    // 0x315700: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x315700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_315704:
    // 0x315704: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x315704u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_315708:
    // 0x315708: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x315708u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_31570c:
    // 0x31570c: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x31570cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_315710:
    // 0x315710: 0x1000000e  b           . + 4 + (0xE << 2)
label_315714:
    if (ctx->pc == 0x315714u) {
        ctx->pc = 0x315714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315710u;
        // 0x315714: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315718u;
        goto label_315718;
    }
    ctx->pc = 0x315710u;
    {
        const bool branch_taken_0x315710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315710u;
        // 0x315714: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315710) {
            ctx->pc = 0x31574Cu;
            goto label_31574c;
        }
    }
    ctx->pc = 0x315718u;
label_315718:
    // 0x315718: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x315718u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31571c:
    // 0x31571c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31571cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_315720:
    // 0x315720: 0x40f809  jalr        $v0
label_315724:
    if (ctx->pc == 0x315724u) {
        ctx->pc = 0x315724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315720u;
        // 0x315724: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315728u;
        goto label_315728;
    }
    ctx->pc = 0x315720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315728u);
        ctx->pc = 0x315724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315720u;
        // 0x315724: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315720u, 0x315728u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315728u;
label_315728:
    // 0x315728: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31572c:
    // 0x31572c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31572cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_315730:
    // 0x315730: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315734:
    // 0x315734: 0xc0ca318  jal         func_328C60
label_315738:
    if (ctx->pc == 0x315738u) {
        ctx->pc = 0x315738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315734u;
        // 0x315738: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31573Cu;
        goto label_31573c;
    }
    ctx->pc = 0x315734u;
    SET_GPR_U32(ctx, 31, 0x31573Cu);
    ctx->pc = 0x315738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315734u;
    // 0x315738: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x315734u, 0x31573Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31573Cu;
label_31573c:
    // 0x31573c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31573cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_315740:
    // 0x315740: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x315740u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_315744:
    // 0x315744: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x315744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_315748:
    // 0x315748: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x315748u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31574c:
    // 0x31574c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x31574cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_315750:
    // 0x315750: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x315750u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_315754:
    // 0x315754: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x315754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_315758:
    // 0x315758: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x315758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31575c:
    // 0x31575c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_315760:
    if (ctx->pc == 0x315760u) {
        ctx->pc = 0x315760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31575Cu;
        // 0x315760: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315764u;
        goto label_315764;
    }
    ctx->pc = 0x31575Cu;
    {
        const bool branch_taken_0x31575c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x315760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31575Cu;
        // 0x315760: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31575c) {
            ctx->pc = 0x315778u;
            goto label_315778;
        }
    }
    ctx->pc = 0x315764u;
label_315764:
    // 0x315764: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x315764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_315768:
    // 0x315768: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x315768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31576c:
    // 0x31576c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31576cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_315770:
    // 0x315770: 0xa0f809  jalr        $a1
label_315774:
    if (ctx->pc == 0x315774u) {
        ctx->pc = 0x315778u;
        goto label_315778;
    }
    ctx->pc = 0x315770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x315778u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315770u, 0x315778u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315778u;
label_315778:
    // 0x315778: 0x100001fa  b           . + 4 + (0x1FA << 2)
label_31577c:
    if (ctx->pc == 0x31577Cu) {
        ctx->pc = 0x31577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315778u;
        // 0x31577c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315780u;
        goto label_315780;
    }
    ctx->pc = 0x315778u;
    {
        const bool branch_taken_0x315778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315778u;
        // 0x31577c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315778) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315780u;
label_315780:
    // 0x315780: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315780u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_315784:
    // 0x315784: 0x8e4229b8  lw          $v0, 0x29B8($s2)
    ctx->pc = 0x315784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10680)));
label_315788:
    // 0x315788: 0x144001f7  bnez        $v0, . + 4 + (0x1F7 << 2)
label_31578c:
    if (ctx->pc == 0x31578Cu) {
        ctx->pc = 0x31578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315788u;
        // 0x31578c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315790u;
        goto label_315790;
    }
    ctx->pc = 0x315788u;
    {
        const bool branch_taken_0x315788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315788u;
        // 0x31578c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315788) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315790u;
label_315790:
    // 0x315790: 0xc0b614a  jal         func_2D8528
label_315794:
    if (ctx->pc == 0x315794u) {
        ctx->pc = 0x315794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315790u;
        // 0x315794: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315798u;
        goto label_315798;
    }
    ctx->pc = 0x315790u;
    SET_GPR_U32(ctx, 31, 0x315798u);
    ctx->pc = 0x315794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315790u;
    // 0x315794: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315790u, 0x315798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315798u;
label_315798:
    // 0x315798: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315798u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31579c:
    // 0x31579c: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x31579cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_3157a0:
    // 0x3157a0: 0x26313a70  addiu       $s1, $s1, 0x3A70
    ctx->pc = 0x3157a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 14960));
label_3157a4:
    // 0x3157a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3157a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3157a8:
    // 0x3157a8: 0xc0ca318  jal         func_328C60
label_3157ac:
    if (ctx->pc == 0x3157ACu) {
        ctx->pc = 0x3157ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3157A8u;
        // 0x3157ac: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3157B0u;
        goto label_3157b0;
    }
    ctx->pc = 0x3157A8u;
    SET_GPR_U32(ctx, 31, 0x3157B0u);
    ctx->pc = 0x3157ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3157A8u;
    // 0x3157ac: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3157A8u, 0x3157B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3157B0u;
label_3157b0:
    // 0x3157b0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3157b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3157b4:
    // 0x3157b4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3157b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3157b8:
    // 0x3157b8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x3157b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_3157bc:
    // 0x3157bc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3157bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3157c0:
    // 0x3157c0: 0xc0c447a  jal         func_3111E8
label_3157c4:
    if (ctx->pc == 0x3157C4u) {
        ctx->pc = 0x3157C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3157C0u;
        // 0x3157c4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3157C8u;
        goto label_3157c8;
    }
    ctx->pc = 0x3157C0u;
    SET_GPR_U32(ctx, 31, 0x3157C8u);
    ctx->pc = 0x3157C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3157C0u;
    // 0x3157c4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3157C0u, 0x3157C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3157C8u;
label_3157c8:
    // 0x3157c8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x3157c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_3157cc:
    // 0x3157cc: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x3157ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_3157d0:
    // 0x3157d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3157d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3157d4:
    // 0x3157d4: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x3157d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_3157d8:
    // 0x3157d8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3157d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3157dc:
    // 0x3157dc: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x3157dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_3157e0:
    // 0x3157e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3157e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3157e4:
    // 0x3157e4: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x3157e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_3157e8:
    // 0x3157e8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x3157e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_3157ec:
    // 0x3157ec: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x3157ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_3157f0:
    // 0x3157f0: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x3157f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_3157f4:
    // 0x3157f4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3157f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3157f8:
    // 0x3157f8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3157f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3157fc:
    // 0x3157fc: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3157fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_315800:
    // 0x315800: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x315800u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_315804:
    // 0x315804: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x315804u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315808:
    // 0x315808: 0xae5029b8  sw          $s0, 0x29B8($s2)
    ctx->pc = 0x315808u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10680), GPR_U32(ctx, 16));
label_31580c:
    // 0x31580c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31580cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315810:
    // 0x315810: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315814:
    // 0x315814: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315818:
    // 0x315818: 0x40f809  jalr        $v0
label_31581c:
    if (ctx->pc == 0x31581Cu) {
        ctx->pc = 0x31581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315818u;
        // 0x31581c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315820u;
        goto label_315820;
    }
    ctx->pc = 0x315818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315820u);
        ctx->pc = 0x31581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315818u;
        // 0x31581c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315818u, 0x315820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315820u;
label_315820:
    // 0x315820: 0x100001d0  b           . + 4 + (0x1D0 << 2)
label_315824:
    if (ctx->pc == 0x315824u) {
        ctx->pc = 0x315824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315820u;
        // 0x315824: 0x8e4229b8  lw          $v0, 0x29B8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10680)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315828u;
        goto label_315828;
    }
    ctx->pc = 0x315820u;
    {
        const bool branch_taken_0x315820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315820u;
        // 0x315824: 0x8e4229b8  lw          $v0, 0x29B8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315820) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315828u;
label_315828:
    // 0x315828: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315828u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31582c:
    // 0x31582c: 0x8e4229bc  lw          $v0, 0x29BC($s2)
    ctx->pc = 0x31582cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10684)));
label_315830:
    // 0x315830: 0x144001cd  bnez        $v0, . + 4 + (0x1CD << 2)
label_315834:
    if (ctx->pc == 0x315834u) {
        ctx->pc = 0x315834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315830u;
        // 0x315834: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315838u;
        goto label_315838;
    }
    ctx->pc = 0x315830u;
    {
        const bool branch_taken_0x315830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315830u;
        // 0x315834: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315830) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315838u;
label_315838:
    // 0x315838: 0xc0b614a  jal         func_2D8528
label_31583c:
    if (ctx->pc == 0x31583Cu) {
        ctx->pc = 0x31583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315838u;
        // 0x31583c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315840u;
        goto label_315840;
    }
    ctx->pc = 0x315838u;
    SET_GPR_U32(ctx, 31, 0x315840u);
    ctx->pc = 0x31583Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315838u;
    // 0x31583c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315838u, 0x315840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315840u;
label_315840:
    // 0x315840: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315844:
    // 0x315844: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x315844u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_315848:
    // 0x315848: 0x26313c00  addiu       $s1, $s1, 0x3C00
    ctx->pc = 0x315848u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 15360));
label_31584c:
    // 0x31584c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31584cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315850:
    // 0x315850: 0xc0ca318  jal         func_328C60
label_315854:
    if (ctx->pc == 0x315854u) {
        ctx->pc = 0x315854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315850u;
        // 0x315854: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315858u;
        goto label_315858;
    }
    ctx->pc = 0x315850u;
    SET_GPR_U32(ctx, 31, 0x315858u);
    ctx->pc = 0x315854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315850u;
    // 0x315854: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x315850u, 0x315858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315858u;
label_315858:
    // 0x315858: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x315858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31585c:
    // 0x31585c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31585cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315860:
    // 0x315860: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x315860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_315864:
    // 0x315864: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x315864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_315868:
    // 0x315868: 0xc0c447a  jal         func_3111E8
label_31586c:
    if (ctx->pc == 0x31586Cu) {
        ctx->pc = 0x31586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315868u;
        // 0x31586c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315870u;
        goto label_315870;
    }
    ctx->pc = 0x315868u;
    SET_GPR_U32(ctx, 31, 0x315870u);
    ctx->pc = 0x31586Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315868u;
    // 0x31586c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x315868u, 0x315870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315870u;
label_315870:
    // 0x315870: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x315870u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_315874:
    // 0x315874: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x315874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_315878:
    // 0x315878: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31587c:
    // 0x31587c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x31587cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_315880:
    // 0x315880: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x315880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_315884:
    // 0x315884: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x315884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_315888:
    // 0x315888: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x315888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_31588c:
    // 0x31588c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x31588cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_315890:
    // 0x315890: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x315890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_315894:
    // 0x315894: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x315894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_315898:
    // 0x315898: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x315898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_31589c:
    // 0x31589c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31589cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3158a0:
    // 0x3158a0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3158a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3158a4:
    // 0x3158a4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3158a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_3158a8:
    // 0x3158a8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x3158a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_3158ac:
    // 0x3158ac: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x3158acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_3158b0:
    // 0x3158b0: 0xae5029bc  sw          $s0, 0x29BC($s2)
    ctx->pc = 0x3158b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10684), GPR_U32(ctx, 16));
label_3158b4:
    // 0x3158b4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x3158b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_3158b8:
    // 0x3158b8: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x3158b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_3158bc:
    // 0x3158bc: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x3158bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_3158c0:
    // 0x3158c0: 0x40f809  jalr        $v0
label_3158c4:
    if (ctx->pc == 0x3158C4u) {
        ctx->pc = 0x3158C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3158C0u;
        // 0x3158c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3158C8u;
        goto label_3158c8;
    }
    ctx->pc = 0x3158C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3158C8u);
        ctx->pc = 0x3158C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3158C0u;
        // 0x3158c4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3158C0u, 0x3158C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3158C8u;
label_3158c8:
    // 0x3158c8: 0x100001a6  b           . + 4 + (0x1A6 << 2)
label_3158cc:
    if (ctx->pc == 0x3158CCu) {
        ctx->pc = 0x3158CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3158C8u;
        // 0x3158cc: 0x8e4229bc  lw          $v0, 0x29BC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3158D0u;
        goto label_3158d0;
    }
    ctx->pc = 0x3158C8u;
    {
        const bool branch_taken_0x3158c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3158CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3158C8u;
        // 0x3158cc: 0x8e4229bc  lw          $v0, 0x29BC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3158c8) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x3158D0u;
label_3158d0:
    // 0x3158d0: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x3158d0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_3158d4:
    // 0x3158d4: 0x8e4229c0  lw          $v0, 0x29C0($s2)
    ctx->pc = 0x3158d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10688)));
label_3158d8:
    // 0x3158d8: 0x144001a3  bnez        $v0, . + 4 + (0x1A3 << 2)
label_3158dc:
    if (ctx->pc == 0x3158DCu) {
        ctx->pc = 0x3158DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3158D8u;
        // 0x3158dc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3158E0u;
        goto label_3158e0;
    }
    ctx->pc = 0x3158D8u;
    {
        const bool branch_taken_0x3158d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3158DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3158D8u;
        // 0x3158dc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3158d8) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x3158E0u;
label_3158e0:
    // 0x3158e0: 0xc0b614a  jal         func_2D8528
label_3158e4:
    if (ctx->pc == 0x3158E4u) {
        ctx->pc = 0x3158E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3158E0u;
        // 0x3158e4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3158E8u;
        goto label_3158e8;
    }
    ctx->pc = 0x3158E0u;
    SET_GPR_U32(ctx, 31, 0x3158E8u);
    ctx->pc = 0x3158E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3158E0u;
    // 0x3158e4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3158E0u, 0x3158E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3158E8u;
label_3158e8:
    // 0x3158e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3158e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3158ec:
    // 0x3158ec: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x3158ecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_3158f0:
    // 0x3158f0: 0x26313e20  addiu       $s1, $s1, 0x3E20
    ctx->pc = 0x3158f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 15904));
label_3158f4:
    // 0x3158f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3158f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3158f8:
    // 0x3158f8: 0xc0ca318  jal         func_328C60
label_3158fc:
    if (ctx->pc == 0x3158FCu) {
        ctx->pc = 0x3158FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3158F8u;
        // 0x3158fc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315900u;
        goto label_315900;
    }
    ctx->pc = 0x3158F8u;
    SET_GPR_U32(ctx, 31, 0x315900u);
    ctx->pc = 0x3158FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3158F8u;
    // 0x3158fc: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3158F8u, 0x315900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315900u;
label_315900:
    // 0x315900: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x315900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_315904:
    // 0x315904: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x315904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315908:
    // 0x315908: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x315908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31590c:
    // 0x31590c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31590cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_315910:
    // 0x315910: 0xc0c447a  jal         func_3111E8
label_315914:
    if (ctx->pc == 0x315914u) {
        ctx->pc = 0x315914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315910u;
        // 0x315914: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315918u;
        goto label_315918;
    }
    ctx->pc = 0x315910u;
    SET_GPR_U32(ctx, 31, 0x315918u);
    ctx->pc = 0x315914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315910u;
    // 0x315914: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x315910u, 0x315918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315918u;
label_315918:
    // 0x315918: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x315918u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_31591c:
    // 0x31591c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x31591cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_315920:
    // 0x315920: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_315924:
    // 0x315924: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x315924u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_315928:
    // 0x315928: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x315928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_31592c:
    // 0x31592c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x31592cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_315930:
    // 0x315930: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x315930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_315934:
    // 0x315934: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x315934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_315938:
    // 0x315938: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x315938u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31593c:
    // 0x31593c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x31593cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_315940:
    // 0x315940: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x315940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_315944:
    // 0x315944: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x315944u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_315948:
    // 0x315948: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x315948u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_31594c:
    // 0x31594c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x31594cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_315950:
    // 0x315950: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x315950u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_315954:
    // 0x315954: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x315954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315958:
    // 0x315958: 0xae5029c0  sw          $s0, 0x29C0($s2)
    ctx->pc = 0x315958u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10688), GPR_U32(ctx, 16));
label_31595c:
    // 0x31595c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x31595cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315960:
    // 0x315960: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315960u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315964:
    // 0x315964: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315968:
    // 0x315968: 0x40f809  jalr        $v0
label_31596c:
    if (ctx->pc == 0x31596Cu) {
        ctx->pc = 0x31596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315968u;
        // 0x31596c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315970u;
        goto label_315970;
    }
    ctx->pc = 0x315968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315970u);
        ctx->pc = 0x31596Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315968u;
        // 0x31596c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315968u, 0x315970u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315970u;
label_315970:
    // 0x315970: 0x1000017c  b           . + 4 + (0x17C << 2)
label_315974:
    if (ctx->pc == 0x315974u) {
        ctx->pc = 0x315974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315970u;
        // 0x315974: 0x8e4229c0  lw          $v0, 0x29C0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10688)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315978u;
        goto label_315978;
    }
    ctx->pc = 0x315970u;
    {
        const bool branch_taken_0x315970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315970u;
        // 0x315974: 0x8e4229c0  lw          $v0, 0x29C0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10688)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315970) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315978u;
label_315978:
    // 0x315978: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315978u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31597c:
    // 0x31597c: 0x8e4229c4  lw          $v0, 0x29C4($s2)
    ctx->pc = 0x31597cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10692)));
label_315980:
    // 0x315980: 0x14400179  bnez        $v0, . + 4 + (0x179 << 2)
label_315984:
    if (ctx->pc == 0x315984u) {
        ctx->pc = 0x315984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315980u;
        // 0x315984: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315988u;
        goto label_315988;
    }
    ctx->pc = 0x315980u;
    {
        const bool branch_taken_0x315980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315980u;
        // 0x315984: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315980) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315988u;
label_315988:
    // 0x315988: 0xc0b614a  jal         func_2D8528
label_31598c:
    if (ctx->pc == 0x31598Cu) {
        ctx->pc = 0x31598Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315988u;
        // 0x31598c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315990u;
        goto label_315990;
    }
    ctx->pc = 0x315988u;
    SET_GPR_U32(ctx, 31, 0x315990u);
    ctx->pc = 0x31598Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315988u;
    // 0x31598c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315988u, 0x315990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315990u;
label_315990:
    // 0x315990: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315990u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315994:
    // 0x315994: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x315994u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_315998:
    // 0x315998: 0x26314060  addiu       $s1, $s1, 0x4060
    ctx->pc = 0x315998u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16480));
label_31599c:
    // 0x31599c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x31599cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3159a0:
    // 0x3159a0: 0xc0ca318  jal         func_328C60
label_3159a4:
    if (ctx->pc == 0x3159A4u) {
        ctx->pc = 0x3159A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3159A0u;
        // 0x3159a4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3159A8u;
        goto label_3159a8;
    }
    ctx->pc = 0x3159A0u;
    SET_GPR_U32(ctx, 31, 0x3159A8u);
    ctx->pc = 0x3159A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3159A0u;
    // 0x3159a4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3159A0u, 0x3159A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3159A8u;
label_3159a8:
    // 0x3159a8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3159a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3159ac:
    // 0x3159ac: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3159acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3159b0:
    // 0x3159b0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x3159b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_3159b4:
    // 0x3159b4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x3159b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3159b8:
    // 0x3159b8: 0xc0c447a  jal         func_3111E8
label_3159bc:
    if (ctx->pc == 0x3159BCu) {
        ctx->pc = 0x3159BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3159B8u;
        // 0x3159bc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3159C0u;
        goto label_3159c0;
    }
    ctx->pc = 0x3159B8u;
    SET_GPR_U32(ctx, 31, 0x3159C0u);
    ctx->pc = 0x3159BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3159B8u;
    // 0x3159bc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3159B8u, 0x3159C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3159C0u;
label_3159c0:
    // 0x3159c0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x3159c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_3159c4:
    // 0x3159c4: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x3159c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_3159c8:
    // 0x3159c8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3159c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3159cc:
    // 0x3159cc: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x3159ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_3159d0:
    // 0x3159d0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3159d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3159d4:
    // 0x3159d4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x3159d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_3159d8:
    // 0x3159d8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3159d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3159dc:
    // 0x3159dc: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x3159dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_3159e0:
    // 0x3159e0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x3159e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_3159e4:
    // 0x3159e4: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x3159e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_3159e8:
    // 0x3159e8: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x3159e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_3159ec:
    // 0x3159ec: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x3159ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_3159f0:
    // 0x3159f0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3159f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3159f4:
    // 0x3159f4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3159f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_3159f8:
    // 0x3159f8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x3159f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_3159fc:
    // 0x3159fc: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x3159fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315a00:
    // 0x315a00: 0xae5029c4  sw          $s0, 0x29C4($s2)
    ctx->pc = 0x315a00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10692), GPR_U32(ctx, 16));
label_315a04:
    // 0x315a04: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x315a04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315a08:
    // 0x315a08: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315a08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315a0c:
    // 0x315a0c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315a10:
    // 0x315a10: 0x40f809  jalr        $v0
label_315a14:
    if (ctx->pc == 0x315A14u) {
        ctx->pc = 0x315A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315A10u;
        // 0x315a14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315A18u;
        goto label_315a18;
    }
    ctx->pc = 0x315A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315A18u);
        ctx->pc = 0x315A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315A10u;
        // 0x315a14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315A10u, 0x315A18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315A18u;
label_315a18:
    // 0x315a18: 0x10000152  b           . + 4 + (0x152 << 2)
label_315a1c:
    if (ctx->pc == 0x315A1Cu) {
        ctx->pc = 0x315A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315A18u;
        // 0x315a1c: 0x8e4229c4  lw          $v0, 0x29C4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10692)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315A20u;
        goto label_315a20;
    }
    ctx->pc = 0x315A18u;
    {
        const bool branch_taken_0x315a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315A18u;
        // 0x315a1c: 0x8e4229c4  lw          $v0, 0x29C4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10692)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315a18) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315A20u;
label_315a20:
    // 0x315a20: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315a20u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_315a24:
    // 0x315a24: 0x8e4229c8  lw          $v0, 0x29C8($s2)
    ctx->pc = 0x315a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10696)));
label_315a28:
    // 0x315a28: 0x1440014f  bnez        $v0, . + 4 + (0x14F << 2)
label_315a2c:
    if (ctx->pc == 0x315A2Cu) {
        ctx->pc = 0x315A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315A28u;
        // 0x315a2c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315A30u;
        goto label_315a30;
    }
    ctx->pc = 0x315A28u;
    {
        const bool branch_taken_0x315a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315A28u;
        // 0x315a2c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315a28) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315A30u;
label_315a30:
    // 0x315a30: 0xc0b614a  jal         func_2D8528
label_315a34:
    if (ctx->pc == 0x315A34u) {
        ctx->pc = 0x315A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315A30u;
        // 0x315a34: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315A38u;
        goto label_315a38;
    }
    ctx->pc = 0x315A30u;
    SET_GPR_U32(ctx, 31, 0x315A38u);
    ctx->pc = 0x315A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315A30u;
    // 0x315a34: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315A30u, 0x315A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315A38u;
label_315a38:
    // 0x315a38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315a38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315a3c:
    // 0x315a3c: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x315a3cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_315a40:
    // 0x315a40: 0x26314258  addiu       $s1, $s1, 0x4258
    ctx->pc = 0x315a40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16984));
label_315a44:
    // 0x315a44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315a48:
    // 0x315a48: 0xc0ca318  jal         func_328C60
label_315a4c:
    if (ctx->pc == 0x315A4Cu) {
        ctx->pc = 0x315A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315A48u;
        // 0x315a4c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315A50u;
        goto label_315a50;
    }
    ctx->pc = 0x315A48u;
    SET_GPR_U32(ctx, 31, 0x315A50u);
    ctx->pc = 0x315A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315A48u;
    // 0x315a4c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x315A48u, 0x315A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315A50u;
label_315a50:
    // 0x315a50: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x315a50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_315a54:
    // 0x315a54: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x315a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315a58:
    // 0x315a58: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x315a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_315a5c:
    // 0x315a5c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x315a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_315a60:
    // 0x315a60: 0xc0c447a  jal         func_3111E8
label_315a64:
    if (ctx->pc == 0x315A64u) {
        ctx->pc = 0x315A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315A60u;
        // 0x315a64: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315A68u;
        goto label_315a68;
    }
    ctx->pc = 0x315A60u;
    SET_GPR_U32(ctx, 31, 0x315A68u);
    ctx->pc = 0x315A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315A60u;
    // 0x315a64: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x315A60u, 0x315A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315A68u;
label_315a68:
    // 0x315a68: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x315a68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_315a6c:
    // 0x315a6c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x315a6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_315a70:
    // 0x315a70: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315a70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_315a74:
    // 0x315a74: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x315a74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_315a78:
    // 0x315a78: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x315a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_315a7c:
    // 0x315a7c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x315a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_315a80:
    // 0x315a80: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x315a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_315a84:
    // 0x315a84: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x315a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_315a88:
    // 0x315a88: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x315a88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_315a8c:
    // 0x315a8c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x315a8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_315a90:
    // 0x315a90: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x315a90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_315a94:
    // 0x315a94: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x315a94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_315a98:
    // 0x315a98: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x315a98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_315a9c:
    // 0x315a9c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x315a9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_315aa0:
    // 0x315aa0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x315aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_315aa4:
    // 0x315aa4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x315aa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315aa8:
    // 0x315aa8: 0xae5029c8  sw          $s0, 0x29C8($s2)
    ctx->pc = 0x315aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10696), GPR_U32(ctx, 16));
label_315aac:
    // 0x315aac: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x315aacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315ab0:
    // 0x315ab0: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315ab0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315ab4:
    // 0x315ab4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315ab8:
    // 0x315ab8: 0x40f809  jalr        $v0
label_315abc:
    if (ctx->pc == 0x315ABCu) {
        ctx->pc = 0x315ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315AB8u;
        // 0x315abc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315AC0u;
        goto label_315ac0;
    }
    ctx->pc = 0x315AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315AC0u);
        ctx->pc = 0x315ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315AB8u;
        // 0x315abc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315AB8u, 0x315AC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315AC0u;
label_315ac0:
    // 0x315ac0: 0x10000128  b           . + 4 + (0x128 << 2)
label_315ac4:
    if (ctx->pc == 0x315AC4u) {
        ctx->pc = 0x315AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315AC0u;
        // 0x315ac4: 0x8e4229c8  lw          $v0, 0x29C8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10696)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315AC8u;
        goto label_315ac8;
    }
    ctx->pc = 0x315AC0u;
    {
        const bool branch_taken_0x315ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315AC0u;
        // 0x315ac4: 0x8e4229c8  lw          $v0, 0x29C8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10696)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315ac0) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315AC8u;
label_315ac8:
    // 0x315ac8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315ac8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_315acc:
    // 0x315acc: 0x8e4229cc  lw          $v0, 0x29CC($s2)
    ctx->pc = 0x315accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10700)));
label_315ad0:
    // 0x315ad0: 0x14400125  bnez        $v0, . + 4 + (0x125 << 2)
label_315ad4:
    if (ctx->pc == 0x315AD4u) {
        ctx->pc = 0x315AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315AD0u;
        // 0x315ad4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315AD8u;
        goto label_315ad8;
    }
    ctx->pc = 0x315AD0u;
    {
        const bool branch_taken_0x315ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315AD0u;
        // 0x315ad4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315ad0) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315AD8u;
label_315ad8:
    // 0x315ad8: 0xc0b614a  jal         func_2D8528
label_315adc:
    if (ctx->pc == 0x315ADCu) {
        ctx->pc = 0x315ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315AD8u;
        // 0x315adc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315AE0u;
        goto label_315ae0;
    }
    ctx->pc = 0x315AD8u;
    SET_GPR_U32(ctx, 31, 0x315AE0u);
    ctx->pc = 0x315ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315AD8u;
    // 0x315adc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315AD8u, 0x315AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315AE0u;
label_315ae0:
    // 0x315ae0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315ae0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315ae4:
    // 0x315ae4: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x315ae4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_315ae8:
    // 0x315ae8: 0x263144a0  addiu       $s1, $s1, 0x44A0
    ctx->pc = 0x315ae8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17568));
label_315aec:
    // 0x315aec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315af0:
    // 0x315af0: 0xc0ca318  jal         func_328C60
label_315af4:
    if (ctx->pc == 0x315AF4u) {
        ctx->pc = 0x315AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315AF0u;
        // 0x315af4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315AF8u;
        goto label_315af8;
    }
    ctx->pc = 0x315AF0u;
    SET_GPR_U32(ctx, 31, 0x315AF8u);
    ctx->pc = 0x315AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315AF0u;
    // 0x315af4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x315AF0u, 0x315AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315AF8u;
label_315af8:
    // 0x315af8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x315af8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_315afc:
    // 0x315afc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x315afcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315b00:
    // 0x315b00: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x315b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_315b04:
    // 0x315b04: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x315b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_315b08:
    // 0x315b08: 0xc0c447a  jal         func_3111E8
label_315b0c:
    if (ctx->pc == 0x315B0Cu) {
        ctx->pc = 0x315B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315B08u;
        // 0x315b0c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315B10u;
        goto label_315b10;
    }
    ctx->pc = 0x315B08u;
    SET_GPR_U32(ctx, 31, 0x315B10u);
    ctx->pc = 0x315B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315B08u;
    // 0x315b0c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x315B08u, 0x315B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315B10u;
label_315b10:
    // 0x315b10: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x315b10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_315b14:
    // 0x315b14: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x315b14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_315b18:
    // 0x315b18: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_315b1c:
    // 0x315b1c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x315b1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_315b20:
    // 0x315b20: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x315b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_315b24:
    // 0x315b24: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x315b24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_315b28:
    // 0x315b28: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x315b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_315b2c:
    // 0x315b2c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x315b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_315b30:
    // 0x315b30: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x315b30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_315b34:
    // 0x315b34: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x315b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_315b38:
    // 0x315b38: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x315b38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_315b3c:
    // 0x315b3c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x315b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_315b40:
    // 0x315b40: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x315b40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_315b44:
    // 0x315b44: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x315b44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_315b48:
    // 0x315b48: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x315b48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_315b4c:
    // 0x315b4c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x315b4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315b50:
    // 0x315b50: 0xae5029cc  sw          $s0, 0x29CC($s2)
    ctx->pc = 0x315b50u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10700), GPR_U32(ctx, 16));
label_315b54:
    // 0x315b54: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x315b54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315b58:
    // 0x315b58: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315b58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315b5c:
    // 0x315b5c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315b60:
    // 0x315b60: 0x40f809  jalr        $v0
label_315b64:
    if (ctx->pc == 0x315B64u) {
        ctx->pc = 0x315B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315B60u;
        // 0x315b64: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315B68u;
        goto label_315b68;
    }
    ctx->pc = 0x315B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315B68u);
        ctx->pc = 0x315B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315B60u;
        // 0x315b64: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315B60u, 0x315B68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315B68u;
label_315b68:
    // 0x315b68: 0x100000fe  b           . + 4 + (0xFE << 2)
label_315b6c:
    if (ctx->pc == 0x315B6Cu) {
        ctx->pc = 0x315B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315B68u;
        // 0x315b6c: 0x8e4229cc  lw          $v0, 0x29CC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10700)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315B70u;
        goto label_315b70;
    }
    ctx->pc = 0x315B68u;
    {
        const bool branch_taken_0x315b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315B68u;
        // 0x315b6c: 0x8e4229cc  lw          $v0, 0x29CC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10700)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315b68) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315B70u;
label_315b70:
    // 0x315b70: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315b70u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_315b74:
    // 0x315b74: 0x8e4229d0  lw          $v0, 0x29D0($s2)
    ctx->pc = 0x315b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10704)));
label_315b78:
    // 0x315b78: 0x144000fb  bnez        $v0, . + 4 + (0xFB << 2)
label_315b7c:
    if (ctx->pc == 0x315B7Cu) {
        ctx->pc = 0x315B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315B78u;
        // 0x315b7c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315B80u;
        goto label_315b80;
    }
    ctx->pc = 0x315B78u;
    {
        const bool branch_taken_0x315b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315B78u;
        // 0x315b7c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315b78) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315B80u;
label_315b80:
    // 0x315b80: 0xc0b614a  jal         func_2D8528
label_315b84:
    if (ctx->pc == 0x315B84u) {
        ctx->pc = 0x315B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315B80u;
        // 0x315b84: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315B88u;
        goto label_315b88;
    }
    ctx->pc = 0x315B80u;
    SET_GPR_U32(ctx, 31, 0x315B88u);
    ctx->pc = 0x315B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315B80u;
    // 0x315b84: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315B80u, 0x315B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315B88u;
label_315b88:
    // 0x315b88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315b88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315b8c:
    // 0x315b8c: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x315b8cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_315b90:
    // 0x315b90: 0x263144b0  addiu       $s1, $s1, 0x44B0
    ctx->pc = 0x315b90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17584));
label_315b94:
    // 0x315b94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315b98:
    // 0x315b98: 0xc0ca318  jal         func_328C60
label_315b9c:
    if (ctx->pc == 0x315B9Cu) {
        ctx->pc = 0x315B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315B98u;
        // 0x315b9c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315BA0u;
        goto label_315ba0;
    }
    ctx->pc = 0x315B98u;
    SET_GPR_U32(ctx, 31, 0x315BA0u);
    ctx->pc = 0x315B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315B98u;
    // 0x315b9c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x315B98u, 0x315BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315BA0u;
label_315ba0:
    // 0x315ba0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x315ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_315ba4:
    // 0x315ba4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x315ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315ba8:
    // 0x315ba8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x315ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_315bac:
    // 0x315bac: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x315bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_315bb0:
    // 0x315bb0: 0xc0c447a  jal         func_3111E8
label_315bb4:
    if (ctx->pc == 0x315BB4u) {
        ctx->pc = 0x315BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315BB0u;
        // 0x315bb4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315BB8u;
        goto label_315bb8;
    }
    ctx->pc = 0x315BB0u;
    SET_GPR_U32(ctx, 31, 0x315BB8u);
    ctx->pc = 0x315BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315BB0u;
    // 0x315bb4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x315BB0u, 0x315BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315BB8u;
label_315bb8:
    // 0x315bb8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x315bb8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_315bbc:
    // 0x315bbc: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x315bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_315bc0:
    // 0x315bc0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_315bc4:
    // 0x315bc4: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x315bc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_315bc8:
    // 0x315bc8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x315bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_315bcc:
    // 0x315bcc: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x315bccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_315bd0:
    // 0x315bd0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x315bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_315bd4:
    // 0x315bd4: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x315bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_315bd8:
    // 0x315bd8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x315bd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_315bdc:
    // 0x315bdc: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x315bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_315be0:
    // 0x315be0: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x315be0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_315be4:
    // 0x315be4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x315be4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_315be8:
    // 0x315be8: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x315be8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_315bec:
    // 0x315bec: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x315becu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_315bf0:
    // 0x315bf0: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x315bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_315bf4:
    // 0x315bf4: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x315bf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315bf8:
    // 0x315bf8: 0xae5029d0  sw          $s0, 0x29D0($s2)
    ctx->pc = 0x315bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10704), GPR_U32(ctx, 16));
label_315bfc:
    // 0x315bfc: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x315bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315c00:
    // 0x315c00: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315c00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315c04:
    // 0x315c04: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315c08:
    // 0x315c08: 0x40f809  jalr        $v0
label_315c0c:
    if (ctx->pc == 0x315C0Cu) {
        ctx->pc = 0x315C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C08u;
        // 0x315c0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315C10u;
        goto label_315c10;
    }
    ctx->pc = 0x315C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315C10u);
        ctx->pc = 0x315C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C08u;
        // 0x315c0c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315C08u, 0x315C10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315C10u;
label_315c10:
    // 0x315c10: 0x100000d4  b           . + 4 + (0xD4 << 2)
label_315c14:
    if (ctx->pc == 0x315C14u) {
        ctx->pc = 0x315C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C10u;
        // 0x315c14: 0x8e4229d0  lw          $v0, 0x29D0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315C18u;
        goto label_315c18;
    }
    ctx->pc = 0x315C10u;
    {
        const bool branch_taken_0x315c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C10u;
        // 0x315c14: 0x8e4229d0  lw          $v0, 0x29D0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315c10) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315C18u;
label_315c18:
    // 0x315c18: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315c18u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_315c1c:
    // 0x315c1c: 0x8e4229d4  lw          $v0, 0x29D4($s2)
    ctx->pc = 0x315c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10708)));
label_315c20:
    // 0x315c20: 0x144000d1  bnez        $v0, . + 4 + (0xD1 << 2)
label_315c24:
    if (ctx->pc == 0x315C24u) {
        ctx->pc = 0x315C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C20u;
        // 0x315c24: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315C28u;
        goto label_315c28;
    }
    ctx->pc = 0x315C20u;
    {
        const bool branch_taken_0x315c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C20u;
        // 0x315c24: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315c20) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315C28u;
label_315c28:
    // 0x315c28: 0xc0b614a  jal         func_2D8528
label_315c2c:
    if (ctx->pc == 0x315C2Cu) {
        ctx->pc = 0x315C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C28u;
        // 0x315c2c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315C30u;
        goto label_315c30;
    }
    ctx->pc = 0x315C28u;
    SET_GPR_U32(ctx, 31, 0x315C30u);
    ctx->pc = 0x315C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315C28u;
    // 0x315c2c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315C28u, 0x315C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315C30u;
label_315c30:
    // 0x315c30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315c30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315c34:
    // 0x315c34: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x315c34u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_315c38:
    // 0x315c38: 0x263147d0  addiu       $s1, $s1, 0x47D0
    ctx->pc = 0x315c38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 18384));
label_315c3c:
    // 0x315c3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315c40:
    // 0x315c40: 0xc0ca318  jal         func_328C60
label_315c44:
    if (ctx->pc == 0x315C44u) {
        ctx->pc = 0x315C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C40u;
        // 0x315c44: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315C48u;
        goto label_315c48;
    }
    ctx->pc = 0x315C40u;
    SET_GPR_U32(ctx, 31, 0x315C48u);
    ctx->pc = 0x315C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315C40u;
    // 0x315c44: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x315C40u, 0x315C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315C48u;
label_315c48:
    // 0x315c48: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x315c48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_315c4c:
    // 0x315c4c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x315c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315c50:
    // 0x315c50: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x315c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_315c54:
    // 0x315c54: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x315c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_315c58:
    // 0x315c58: 0xc0c447a  jal         func_3111E8
label_315c5c:
    if (ctx->pc == 0x315C5Cu) {
        ctx->pc = 0x315C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315C58u;
        // 0x315c5c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315C60u;
        goto label_315c60;
    }
    ctx->pc = 0x315C58u;
    SET_GPR_U32(ctx, 31, 0x315C60u);
    ctx->pc = 0x315C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315C58u;
    // 0x315c5c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x315C58u, 0x315C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315C60u;
label_315c60:
    // 0x315c60: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x315c60u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_315c64:
    // 0x315c64: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x315c64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_315c68:
    // 0x315c68: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315c68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_315c6c:
    // 0x315c6c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x315c6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_315c70:
    // 0x315c70: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x315c70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_315c74:
    // 0x315c74: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x315c74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_315c78:
    // 0x315c78: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x315c78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_315c7c:
    // 0x315c7c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x315c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_315c80:
    // 0x315c80: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x315c80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_315c84:
    // 0x315c84: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x315c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_315c88:
    // 0x315c88: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x315c88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_315c8c:
    // 0x315c8c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x315c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_315c90:
    // 0x315c90: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x315c90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_315c94:
    // 0x315c94: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x315c94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_315c98:
    // 0x315c98: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x315c98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_315c9c:
    // 0x315c9c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x315c9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315ca0:
    // 0x315ca0: 0xae5029d4  sw          $s0, 0x29D4($s2)
    ctx->pc = 0x315ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10708), GPR_U32(ctx, 16));
label_315ca4:
    // 0x315ca4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x315ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315ca8:
    // 0x315ca8: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315ca8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315cac:
    // 0x315cac: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315cb0:
    // 0x315cb0: 0x40f809  jalr        $v0
label_315cb4:
    if (ctx->pc == 0x315CB4u) {
        ctx->pc = 0x315CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315CB0u;
        // 0x315cb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315CB8u;
        goto label_315cb8;
    }
    ctx->pc = 0x315CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315CB8u);
        ctx->pc = 0x315CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315CB0u;
        // 0x315cb4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315CB0u, 0x315CB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315CB8u;
label_315cb8:
    // 0x315cb8: 0x100000aa  b           . + 4 + (0xAA << 2)
label_315cbc:
    if (ctx->pc == 0x315CBCu) {
        ctx->pc = 0x315CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315CB8u;
        // 0x315cbc: 0x8e4229d4  lw          $v0, 0x29D4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10708)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315CC0u;
        goto label_315cc0;
    }
    ctx->pc = 0x315CB8u;
    {
        const bool branch_taken_0x315cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315CB8u;
        // 0x315cbc: 0x8e4229d4  lw          $v0, 0x29D4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10708)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315cb8) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315CC0u;
label_315cc0:
    // 0x315cc0: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315cc0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_315cc4:
    // 0x315cc4: 0x8e4229d8  lw          $v0, 0x29D8($s2)
    ctx->pc = 0x315cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10712)));
label_315cc8:
    // 0x315cc8: 0x144000a7  bnez        $v0, . + 4 + (0xA7 << 2)
label_315ccc:
    if (ctx->pc == 0x315CCCu) {
        ctx->pc = 0x315CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315CC8u;
        // 0x315ccc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315CD0u;
        goto label_315cd0;
    }
    ctx->pc = 0x315CC8u;
    {
        const bool branch_taken_0x315cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315CC8u;
        // 0x315ccc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315cc8) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315CD0u;
label_315cd0:
    // 0x315cd0: 0xc0b614a  jal         func_2D8528
label_315cd4:
    if (ctx->pc == 0x315CD4u) {
        ctx->pc = 0x315CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315CD0u;
        // 0x315cd4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315CD8u;
        goto label_315cd8;
    }
    ctx->pc = 0x315CD0u;
    SET_GPR_U32(ctx, 31, 0x315CD8u);
    ctx->pc = 0x315CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315CD0u;
    // 0x315cd4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315CD0u, 0x315CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315CD8u;
label_315cd8:
    // 0x315cd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315cd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315cdc:
    // 0x315cdc: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x315cdcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_315ce0:
    // 0x315ce0: 0x26314e38  addiu       $s1, $s1, 0x4E38
    ctx->pc = 0x315ce0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20024));
label_315ce4:
    // 0x315ce4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315ce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315ce8:
    // 0x315ce8: 0xc0ca318  jal         func_328C60
label_315cec:
    if (ctx->pc == 0x315CECu) {
        ctx->pc = 0x315CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315CE8u;
        // 0x315cec: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315CF0u;
        goto label_315cf0;
    }
    ctx->pc = 0x315CE8u;
    SET_GPR_U32(ctx, 31, 0x315CF0u);
    ctx->pc = 0x315CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315CE8u;
    // 0x315cec: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x315CE8u, 0x315CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315CF0u;
label_315cf0:
    // 0x315cf0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x315cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_315cf4:
    // 0x315cf4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x315cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315cf8:
    // 0x315cf8: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x315cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_315cfc:
    // 0x315cfc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x315cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_315d00:
    // 0x315d00: 0xc0c447a  jal         func_3111E8
label_315d04:
    if (ctx->pc == 0x315D04u) {
        ctx->pc = 0x315D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D00u;
        // 0x315d04: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315D08u;
        goto label_315d08;
    }
    ctx->pc = 0x315D00u;
    SET_GPR_U32(ctx, 31, 0x315D08u);
    ctx->pc = 0x315D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315D00u;
    // 0x315d04: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x315D00u, 0x315D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315D08u;
label_315d08:
    // 0x315d08: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x315d08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_315d0c:
    // 0x315d0c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x315d0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_315d10:
    // 0x315d10: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315d10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_315d14:
    // 0x315d14: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x315d14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_315d18:
    // 0x315d18: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x315d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_315d1c:
    // 0x315d1c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x315d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_315d20:
    // 0x315d20: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x315d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_315d24:
    // 0x315d24: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x315d24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_315d28:
    // 0x315d28: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x315d28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_315d2c:
    // 0x315d2c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x315d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_315d30:
    // 0x315d30: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x315d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_315d34:
    // 0x315d34: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x315d34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_315d38:
    // 0x315d38: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x315d38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_315d3c:
    // 0x315d3c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x315d3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_315d40:
    // 0x315d40: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x315d40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_315d44:
    // 0x315d44: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x315d44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315d48:
    // 0x315d48: 0xae5029d8  sw          $s0, 0x29D8($s2)
    ctx->pc = 0x315d48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10712), GPR_U32(ctx, 16));
label_315d4c:
    // 0x315d4c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x315d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315d50:
    // 0x315d50: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315d50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315d54:
    // 0x315d54: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315d58:
    // 0x315d58: 0x40f809  jalr        $v0
label_315d5c:
    if (ctx->pc == 0x315D5Cu) {
        ctx->pc = 0x315D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D58u;
        // 0x315d5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315D60u;
        goto label_315d60;
    }
    ctx->pc = 0x315D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315D60u);
        ctx->pc = 0x315D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D58u;
        // 0x315d5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315D58u, 0x315D60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315D60u;
label_315d60:
    // 0x315d60: 0x10000080  b           . + 4 + (0x80 << 2)
label_315d64:
    if (ctx->pc == 0x315D64u) {
        ctx->pc = 0x315D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D60u;
        // 0x315d64: 0x8e4229d8  lw          $v0, 0x29D8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10712)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315D68u;
        goto label_315d68;
    }
    ctx->pc = 0x315D60u;
    {
        const bool branch_taken_0x315d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D60u;
        // 0x315d64: 0x8e4229d8  lw          $v0, 0x29D8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315d60) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315D68u;
label_315d68:
    // 0x315d68: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315d68u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_315d6c:
    // 0x315d6c: 0x8e4229dc  lw          $v0, 0x29DC($s2)
    ctx->pc = 0x315d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10716)));
label_315d70:
    // 0x315d70: 0x1440007d  bnez        $v0, . + 4 + (0x7D << 2)
label_315d74:
    if (ctx->pc == 0x315D74u) {
        ctx->pc = 0x315D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D70u;
        // 0x315d74: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315D78u;
        goto label_315d78;
    }
    ctx->pc = 0x315D70u;
    {
        const bool branch_taken_0x315d70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D70u;
        // 0x315d74: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315d70) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315D78u;
label_315d78:
    // 0x315d78: 0xc0b614a  jal         func_2D8528
label_315d7c:
    if (ctx->pc == 0x315D7Cu) {
        ctx->pc = 0x315D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D78u;
        // 0x315d7c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315D80u;
        goto label_315d80;
    }
    ctx->pc = 0x315D78u;
    SET_GPR_U32(ctx, 31, 0x315D80u);
    ctx->pc = 0x315D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315D78u;
    // 0x315d7c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315D78u, 0x315D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315D80u;
label_315d80:
    // 0x315d80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315d80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315d84:
    // 0x315d84: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x315d84u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_315d88:
    // 0x315d88: 0x263150a0  addiu       $s1, $s1, 0x50A0
    ctx->pc = 0x315d88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20640));
label_315d8c:
    // 0x315d8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315d90:
    // 0x315d90: 0xc0ca318  jal         func_328C60
label_315d94:
    if (ctx->pc == 0x315D94u) {
        ctx->pc = 0x315D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315D90u;
        // 0x315d94: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315D98u;
        goto label_315d98;
    }
    ctx->pc = 0x315D90u;
    SET_GPR_U32(ctx, 31, 0x315D98u);
    ctx->pc = 0x315D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315D90u;
    // 0x315d94: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x315D90u, 0x315D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315D98u;
label_315d98:
    // 0x315d98: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x315d98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_315d9c:
    // 0x315d9c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x315d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315da0:
    // 0x315da0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x315da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_315da4:
    // 0x315da4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x315da4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_315da8:
    // 0x315da8: 0xc0c447a  jal         func_3111E8
label_315dac:
    if (ctx->pc == 0x315DACu) {
        ctx->pc = 0x315DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315DA8u;
        // 0x315dac: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315DB0u;
        goto label_315db0;
    }
    ctx->pc = 0x315DA8u;
    SET_GPR_U32(ctx, 31, 0x315DB0u);
    ctx->pc = 0x315DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315DA8u;
    // 0x315dac: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x315DA8u, 0x315DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315DB0u;
label_315db0:
    // 0x315db0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x315db0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_315db4:
    // 0x315db4: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x315db4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_315db8:
    // 0x315db8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_315dbc:
    // 0x315dbc: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x315dbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_315dc0:
    // 0x315dc0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x315dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_315dc4:
    // 0x315dc4: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x315dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_315dc8:
    // 0x315dc8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x315dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_315dcc:
    // 0x315dcc: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x315dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_315dd0:
    // 0x315dd0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x315dd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_315dd4:
    // 0x315dd4: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x315dd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_315dd8:
    // 0x315dd8: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x315dd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_315ddc:
    // 0x315ddc: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x315ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_315de0:
    // 0x315de0: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x315de0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_315de4:
    // 0x315de4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x315de4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_315de8:
    // 0x315de8: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x315de8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_315dec:
    // 0x315dec: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x315decu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315df0:
    // 0x315df0: 0xae5029dc  sw          $s0, 0x29DC($s2)
    ctx->pc = 0x315df0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10716), GPR_U32(ctx, 16));
label_315df4:
    // 0x315df4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x315df4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315df8:
    // 0x315df8: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315df8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315dfc:
    // 0x315dfc: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315e00:
    // 0x315e00: 0x40f809  jalr        $v0
label_315e04:
    if (ctx->pc == 0x315E04u) {
        ctx->pc = 0x315E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E00u;
        // 0x315e04: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315E08u;
        goto label_315e08;
    }
    ctx->pc = 0x315E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315E08u);
        ctx->pc = 0x315E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E00u;
        // 0x315e04: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315E00u, 0x315E08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315E08u;
label_315e08:
    // 0x315e08: 0x10000056  b           . + 4 + (0x56 << 2)
label_315e0c:
    if (ctx->pc == 0x315E0Cu) {
        ctx->pc = 0x315E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E08u;
        // 0x315e0c: 0x8e4229dc  lw          $v0, 0x29DC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10716)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315E10u;
        goto label_315e10;
    }
    ctx->pc = 0x315E08u;
    {
        const bool branch_taken_0x315e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E08u;
        // 0x315e0c: 0x8e4229dc  lw          $v0, 0x29DC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10716)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315e08) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315E10u;
label_315e10:
    // 0x315e10: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315e10u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_315e14:
    // 0x315e14: 0x8e4229e0  lw          $v0, 0x29E0($s2)
    ctx->pc = 0x315e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10720)));
label_315e18:
    // 0x315e18: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
label_315e1c:
    if (ctx->pc == 0x315E1Cu) {
        ctx->pc = 0x315E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E18u;
        // 0x315e1c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315E20u;
        goto label_315e20;
    }
    ctx->pc = 0x315E18u;
    {
        const bool branch_taken_0x315e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E18u;
        // 0x315e1c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315e18) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315E20u;
label_315e20:
    // 0x315e20: 0xc0b614a  jal         func_2D8528
label_315e24:
    if (ctx->pc == 0x315E24u) {
        ctx->pc = 0x315E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E20u;
        // 0x315e24: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315E28u;
        goto label_315e28;
    }
    ctx->pc = 0x315E20u;
    SET_GPR_U32(ctx, 31, 0x315E28u);
    ctx->pc = 0x315E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315E20u;
    // 0x315e24: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315E20u, 0x315E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315E28u;
label_315e28:
    // 0x315e28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315e28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315e2c:
    // 0x315e2c: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x315e2cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_315e30:
    // 0x315e30: 0x26315328  addiu       $s1, $s1, 0x5328
    ctx->pc = 0x315e30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 21288));
label_315e34:
    // 0x315e34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315e38:
    // 0x315e38: 0xc0ca318  jal         func_328C60
label_315e3c:
    if (ctx->pc == 0x315E3Cu) {
        ctx->pc = 0x315E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E38u;
        // 0x315e3c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315E40u;
        goto label_315e40;
    }
    ctx->pc = 0x315E38u;
    SET_GPR_U32(ctx, 31, 0x315E40u);
    ctx->pc = 0x315E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315E38u;
    // 0x315e3c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x315E38u, 0x315E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315E40u;
label_315e40:
    // 0x315e40: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x315e40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_315e44:
    // 0x315e44: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x315e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315e48:
    // 0x315e48: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x315e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_315e4c:
    // 0x315e4c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x315e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_315e50:
    // 0x315e50: 0xc0c447a  jal         func_3111E8
label_315e54:
    if (ctx->pc == 0x315E54u) {
        ctx->pc = 0x315E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315E50u;
        // 0x315e54: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315E58u;
        goto label_315e58;
    }
    ctx->pc = 0x315E50u;
    SET_GPR_U32(ctx, 31, 0x315E58u);
    ctx->pc = 0x315E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315E50u;
    // 0x315e54: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x315E50u, 0x315E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315E58u;
label_315e58:
    // 0x315e58: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x315e58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_315e5c:
    // 0x315e5c: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x315e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_315e60:
    // 0x315e60: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_315e64:
    // 0x315e64: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x315e64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_315e68:
    // 0x315e68: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x315e68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_315e6c:
    // 0x315e6c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x315e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_315e70:
    // 0x315e70: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x315e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_315e74:
    // 0x315e74: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x315e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_315e78:
    // 0x315e78: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x315e78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_315e7c:
    // 0x315e7c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x315e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_315e80:
    // 0x315e80: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x315e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_315e84:
    // 0x315e84: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x315e84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_315e88:
    // 0x315e88: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x315e88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_315e8c:
    // 0x315e8c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x315e8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_315e90:
    // 0x315e90: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x315e90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_315e94:
    // 0x315e94: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x315e94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315e98:
    // 0x315e98: 0xae5029e0  sw          $s0, 0x29E0($s2)
    ctx->pc = 0x315e98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10720), GPR_U32(ctx, 16));
label_315e9c:
    // 0x315e9c: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x315e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315ea0:
    // 0x315ea0: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315ea0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315ea4:
    // 0x315ea4: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315ea8:
    // 0x315ea8: 0x40f809  jalr        $v0
label_315eac:
    if (ctx->pc == 0x315EACu) {
        ctx->pc = 0x315EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315EA8u;
        // 0x315eac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315EB0u;
        goto label_315eb0;
    }
    ctx->pc = 0x315EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315EB0u);
        ctx->pc = 0x315EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315EA8u;
        // 0x315eac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315EA8u, 0x315EB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315EB0u;
label_315eb0:
    // 0x315eb0: 0x1000002c  b           . + 4 + (0x2C << 2)
label_315eb4:
    if (ctx->pc == 0x315EB4u) {
        ctx->pc = 0x315EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315EB0u;
        // 0x315eb4: 0x8e4229e0  lw          $v0, 0x29E0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10720)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315EB8u;
        goto label_315eb8;
    }
    ctx->pc = 0x315EB0u;
    {
        const bool branch_taken_0x315eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315EB0u;
        // 0x315eb4: 0x8e4229e0  lw          $v0, 0x29E0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315eb0) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315EB8u;
label_315eb8:
    // 0x315eb8: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x315eb8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_315ebc:
    // 0x315ebc: 0x8e4229e4  lw          $v0, 0x29E4($s2)
    ctx->pc = 0x315ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10724)));
label_315ec0:
    // 0x315ec0: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
label_315ec4:
    if (ctx->pc == 0x315EC4u) {
        ctx->pc = 0x315EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315EC0u;
        // 0x315ec4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315EC8u;
        goto label_315ec8;
    }
    ctx->pc = 0x315EC0u;
    {
        const bool branch_taken_0x315ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315EC0u;
        // 0x315ec4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315ec0) {
            ctx->pc = 0x315F68u;
            goto label_315f68;
        }
    }
    ctx->pc = 0x315EC8u;
label_315ec8:
    // 0x315ec8: 0xc0b614a  jal         func_2D8528
label_315ecc:
    if (ctx->pc == 0x315ECCu) {
        ctx->pc = 0x315ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315EC8u;
        // 0x315ecc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315ED0u;
        goto label_315ed0;
    }
    ctx->pc = 0x315EC8u;
    SET_GPR_U32(ctx, 31, 0x315ED0u);
    ctx->pc = 0x315ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315EC8u;
    // 0x315ecc: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x315EC8u, 0x315ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315ED0u;
label_315ed0:
    // 0x315ed0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315ed0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_315ed4:
    // 0x315ed4: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x315ed4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_315ed8:
    // 0x315ed8: 0x26315498  addiu       $s1, $s1, 0x5498
    ctx->pc = 0x315ed8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 21656));
label_315edc:
    // 0x315edc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x315edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315ee0:
    // 0x315ee0: 0xc0ca318  jal         func_328C60
label_315ee4:
    if (ctx->pc == 0x315EE4u) {
        ctx->pc = 0x315EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315EE0u;
        // 0x315ee4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315EE8u;
        goto label_315ee8;
    }
    ctx->pc = 0x315EE0u;
    SET_GPR_U32(ctx, 31, 0x315EE8u);
    ctx->pc = 0x315EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315EE0u;
    // 0x315ee4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x315EE0u, 0x315EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315EE8u;
label_315ee8:
    // 0x315ee8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x315ee8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_315eec:
    // 0x315eec: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x315eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_315ef0:
    // 0x315ef0: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x315ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_315ef4:
    // 0x315ef4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x315ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_315ef8:
    // 0x315ef8: 0xc0c447a  jal         func_3111E8
label_315efc:
    if (ctx->pc == 0x315EFCu) {
        ctx->pc = 0x315EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315EF8u;
        // 0x315efc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315F00u;
        goto label_315f00;
    }
    ctx->pc = 0x315EF8u;
    SET_GPR_U32(ctx, 31, 0x315F00u);
    ctx->pc = 0x315EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315EF8u;
    // 0x315efc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x315EF8u, 0x315F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315F00u;
label_315f00:
    // 0x315f00: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x315f00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_315f04:
    // 0x315f04: 0x2406feff  addiu       $a2, $zero, -0x101
    ctx->pc = 0x315f04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_315f08:
    // 0x315f08: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_315f0c:
    // 0x315f0c: 0x2407fdff  addiu       $a3, $zero, -0x201
    ctx->pc = 0x315f0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_315f10:
    // 0x315f10: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x315f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_315f14:
    // 0x315f14: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x315f14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_315f18:
    // 0x315f18: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x315f18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_315f1c:
    // 0x315f1c: 0x24a56cb0  addiu       $a1, $a1, 0x6CB0
    ctx->pc = 0x315f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27824));
label_315f20:
    // 0x315f20: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x315f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_315f24:
    // 0x315f24: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x315f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_315f28:
    // 0x315f28: 0x671824  and         $v1, $v1, $a3
    ctx->pc = 0x315f28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 7));
label_315f2c:
    // 0x315f2c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x315f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_315f30:
    // 0x315f30: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x315f30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_315f34:
    // 0x315f34: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x315f34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_315f38:
    // 0x315f38: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x315f38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_315f3c:
    // 0x315f3c: 0x34840040  ori         $a0, $a0, 0x40
    ctx->pc = 0x315f3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64);
label_315f40:
    // 0x315f40: 0xae5029e4  sw          $s0, 0x29E4($s2)
    ctx->pc = 0x315f40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 10724), GPR_U32(ctx, 16));
label_315f44:
    // 0x315f44: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x315f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_315f48:
    // 0x315f48: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x315f48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_315f4c:
    // 0x315f4c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x315f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_315f50:
    // 0x315f50: 0x40f809  jalr        $v0
label_315f54:
    if (ctx->pc == 0x315F54u) {
        ctx->pc = 0x315F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315F50u;
        // 0x315f54: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315F58u;
        goto label_315f58;
    }
    ctx->pc = 0x315F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315F58u);
        ctx->pc = 0x315F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315F50u;
        // 0x315f54: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315F50u, 0x315F58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315F58u;
label_315f58:
    // 0x315f58: 0x10000002  b           . + 4 + (0x2 << 2)
label_315f5c:
    if (ctx->pc == 0x315F5Cu) {
        ctx->pc = 0x315F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315F58u;
        // 0x315f5c: 0x8e4229e4  lw          $v0, 0x29E4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10724)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315F60u;
        goto label_315f60;
    }
    ctx->pc = 0x315F58u;
    {
        const bool branch_taken_0x315f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315F58u;
        // 0x315f5c: 0x8e4229e4  lw          $v0, 0x29E4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 10724)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315f58) {
            ctx->pc = 0x315F64u;
            goto label_315f64;
        }
    }
    ctx->pc = 0x315F60u;
label_315f60:
    // 0x315f60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x315f60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_315f64:
    // 0x315f64: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x315f64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_315f68:
    // 0x315f68: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x315f68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_315f6c:
    // 0x315f6c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x315f6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_315f70:
    // 0x315f70: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x315f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_315f74:
    // 0x315f74: 0x3e00008  jr          $ra
label_315f78:
    if (ctx->pc == 0x315F78u) {
        ctx->pc = 0x315F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315F74u;
        // 0x315f78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315F7Cu;
        goto label_315f7c;
    }
    ctx->pc = 0x315F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x315F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315F74u;
        // 0x315f78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x315F7Cu;
label_315f7c:
    // 0x315f7c: 0x0  nop
    ctx->pc = 0x315f7cu;
    // NOP
label_315f80:
    // 0x315f80: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x315f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_315f84:
    // 0x315f84: 0x0  nop
    ctx->pc = 0x315f84u;
    // NOP
}
