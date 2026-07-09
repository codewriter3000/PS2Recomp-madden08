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

// Function: sub_008378B8
// Address: 0x8378b8 - 0x8381e0
void sub_008378B8_0x8378b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008378B8_0x8378b8");
#endif

    switch (ctx->pc) {
        case 0x8378b8u: goto label_8378b8;
        case 0x8378bcu: goto label_8378bc;
        case 0x8378c0u: goto label_8378c0;
        case 0x8378c4u: goto label_8378c4;
        case 0x8378c8u: goto label_8378c8;
        case 0x8378ccu: goto label_8378cc;
        case 0x8378d0u: goto label_8378d0;
        case 0x8378d4u: goto label_8378d4;
        case 0x8378d8u: goto label_8378d8;
        case 0x8378dcu: goto label_8378dc;
        case 0x8378e0u: goto label_8378e0;
        case 0x8378e4u: goto label_8378e4;
        case 0x8378e8u: goto label_8378e8;
        case 0x8378ecu: goto label_8378ec;
        case 0x8378f0u: goto label_8378f0;
        case 0x8378f4u: goto label_8378f4;
        case 0x8378f8u: goto label_8378f8;
        case 0x8378fcu: goto label_8378fc;
        case 0x837900u: goto label_837900;
        case 0x837904u: goto label_837904;
        case 0x837908u: goto label_837908;
        case 0x83790cu: goto label_83790c;
        case 0x837910u: goto label_837910;
        case 0x837914u: goto label_837914;
        case 0x837918u: goto label_837918;
        case 0x83791cu: goto label_83791c;
        case 0x837920u: goto label_837920;
        case 0x837924u: goto label_837924;
        case 0x837928u: goto label_837928;
        case 0x83792cu: goto label_83792c;
        case 0x837930u: goto label_837930;
        case 0x837934u: goto label_837934;
        case 0x837938u: goto label_837938;
        case 0x83793cu: goto label_83793c;
        case 0x837940u: goto label_837940;
        case 0x837944u: goto label_837944;
        case 0x837948u: goto label_837948;
        case 0x83794cu: goto label_83794c;
        case 0x837950u: goto label_837950;
        case 0x837954u: goto label_837954;
        case 0x837958u: goto label_837958;
        case 0x83795cu: goto label_83795c;
        case 0x837960u: goto label_837960;
        case 0x837964u: goto label_837964;
        case 0x837968u: goto label_837968;
        case 0x83796cu: goto label_83796c;
        case 0x837970u: goto label_837970;
        case 0x837974u: goto label_837974;
        case 0x837978u: goto label_837978;
        case 0x83797cu: goto label_83797c;
        case 0x837980u: goto label_837980;
        case 0x837984u: goto label_837984;
        case 0x837988u: goto label_837988;
        case 0x83798cu: goto label_83798c;
        case 0x837990u: goto label_837990;
        case 0x837994u: goto label_837994;
        case 0x837998u: goto label_837998;
        case 0x83799cu: goto label_83799c;
        case 0x8379a0u: goto label_8379a0;
        case 0x8379a4u: goto label_8379a4;
        case 0x8379a8u: goto label_8379a8;
        case 0x8379acu: goto label_8379ac;
        case 0x8379b0u: goto label_8379b0;
        case 0x8379b4u: goto label_8379b4;
        case 0x8379b8u: goto label_8379b8;
        case 0x8379bcu: goto label_8379bc;
        case 0x8379c0u: goto label_8379c0;
        case 0x8379c4u: goto label_8379c4;
        case 0x8379c8u: goto label_8379c8;
        case 0x8379ccu: goto label_8379cc;
        case 0x8379d0u: goto label_8379d0;
        case 0x8379d4u: goto label_8379d4;
        case 0x8379d8u: goto label_8379d8;
        case 0x8379dcu: goto label_8379dc;
        case 0x8379e0u: goto label_8379e0;
        case 0x8379e4u: goto label_8379e4;
        case 0x8379e8u: goto label_8379e8;
        case 0x8379ecu: goto label_8379ec;
        case 0x8379f0u: goto label_8379f0;
        case 0x8379f4u: goto label_8379f4;
        case 0x8379f8u: goto label_8379f8;
        case 0x8379fcu: goto label_8379fc;
        case 0x837a00u: goto label_837a00;
        case 0x837a04u: goto label_837a04;
        case 0x837a08u: goto label_837a08;
        case 0x837a0cu: goto label_837a0c;
        case 0x837a10u: goto label_837a10;
        case 0x837a14u: goto label_837a14;
        case 0x837a18u: goto label_837a18;
        case 0x837a1cu: goto label_837a1c;
        case 0x837a20u: goto label_837a20;
        case 0x837a24u: goto label_837a24;
        case 0x837a28u: goto label_837a28;
        case 0x837a2cu: goto label_837a2c;
        case 0x837a30u: goto label_837a30;
        case 0x837a34u: goto label_837a34;
        case 0x837a38u: goto label_837a38;
        case 0x837a3cu: goto label_837a3c;
        case 0x837a40u: goto label_837a40;
        case 0x837a44u: goto label_837a44;
        case 0x837a48u: goto label_837a48;
        case 0x837a4cu: goto label_837a4c;
        case 0x837a50u: goto label_837a50;
        case 0x837a54u: goto label_837a54;
        case 0x837a58u: goto label_837a58;
        case 0x837a5cu: goto label_837a5c;
        case 0x837a60u: goto label_837a60;
        case 0x837a64u: goto label_837a64;
        case 0x837a68u: goto label_837a68;
        case 0x837a6cu: goto label_837a6c;
        case 0x837a70u: goto label_837a70;
        case 0x837a74u: goto label_837a74;
        case 0x837a78u: goto label_837a78;
        case 0x837a7cu: goto label_837a7c;
        case 0x837a80u: goto label_837a80;
        case 0x837a84u: goto label_837a84;
        case 0x837a88u: goto label_837a88;
        case 0x837a8cu: goto label_837a8c;
        case 0x837a90u: goto label_837a90;
        case 0x837a94u: goto label_837a94;
        case 0x837a98u: goto label_837a98;
        case 0x837a9cu: goto label_837a9c;
        case 0x837aa0u: goto label_837aa0;
        case 0x837aa4u: goto label_837aa4;
        case 0x837aa8u: goto label_837aa8;
        case 0x837aacu: goto label_837aac;
        case 0x837ab0u: goto label_837ab0;
        case 0x837ab4u: goto label_837ab4;
        case 0x837ab8u: goto label_837ab8;
        case 0x837abcu: goto label_837abc;
        case 0x837ac0u: goto label_837ac0;
        case 0x837ac4u: goto label_837ac4;
        case 0x837ac8u: goto label_837ac8;
        case 0x837accu: goto label_837acc;
        case 0x837ad0u: goto label_837ad0;
        case 0x837ad4u: goto label_837ad4;
        case 0x837ad8u: goto label_837ad8;
        case 0x837adcu: goto label_837adc;
        case 0x837ae0u: goto label_837ae0;
        case 0x837ae4u: goto label_837ae4;
        case 0x837ae8u: goto label_837ae8;
        case 0x837aecu: goto label_837aec;
        case 0x837af0u: goto label_837af0;
        case 0x837af4u: goto label_837af4;
        case 0x837af8u: goto label_837af8;
        case 0x837afcu: goto label_837afc;
        case 0x837b00u: goto label_837b00;
        case 0x837b04u: goto label_837b04;
        case 0x837b08u: goto label_837b08;
        case 0x837b0cu: goto label_837b0c;
        case 0x837b10u: goto label_837b10;
        case 0x837b14u: goto label_837b14;
        case 0x837b18u: goto label_837b18;
        case 0x837b1cu: goto label_837b1c;
        case 0x837b20u: goto label_837b20;
        case 0x837b24u: goto label_837b24;
        case 0x837b28u: goto label_837b28;
        case 0x837b2cu: goto label_837b2c;
        case 0x837b30u: goto label_837b30;
        case 0x837b34u: goto label_837b34;
        case 0x837b38u: goto label_837b38;
        case 0x837b3cu: goto label_837b3c;
        case 0x837b40u: goto label_837b40;
        case 0x837b44u: goto label_837b44;
        case 0x837b48u: goto label_837b48;
        case 0x837b4cu: goto label_837b4c;
        case 0x837b50u: goto label_837b50;
        case 0x837b54u: goto label_837b54;
        case 0x837b58u: goto label_837b58;
        case 0x837b5cu: goto label_837b5c;
        case 0x837b60u: goto label_837b60;
        case 0x837b64u: goto label_837b64;
        case 0x837b68u: goto label_837b68;
        case 0x837b6cu: goto label_837b6c;
        case 0x837b70u: goto label_837b70;
        case 0x837b74u: goto label_837b74;
        case 0x837b78u: goto label_837b78;
        case 0x837b7cu: goto label_837b7c;
        case 0x837b80u: goto label_837b80;
        case 0x837b84u: goto label_837b84;
        case 0x837b88u: goto label_837b88;
        case 0x837b8cu: goto label_837b8c;
        case 0x837b90u: goto label_837b90;
        case 0x837b94u: goto label_837b94;
        case 0x837b98u: goto label_837b98;
        case 0x837b9cu: goto label_837b9c;
        case 0x837ba0u: goto label_837ba0;
        case 0x837ba4u: goto label_837ba4;
        case 0x837ba8u: goto label_837ba8;
        case 0x837bacu: goto label_837bac;
        case 0x837bb0u: goto label_837bb0;
        case 0x837bb4u: goto label_837bb4;
        case 0x837bb8u: goto label_837bb8;
        case 0x837bbcu: goto label_837bbc;
        case 0x837bc0u: goto label_837bc0;
        case 0x837bc4u: goto label_837bc4;
        case 0x837bc8u: goto label_837bc8;
        case 0x837bccu: goto label_837bcc;
        case 0x837bd0u: goto label_837bd0;
        case 0x837bd4u: goto label_837bd4;
        case 0x837bd8u: goto label_837bd8;
        case 0x837bdcu: goto label_837bdc;
        case 0x837be0u: goto label_837be0;
        case 0x837be4u: goto label_837be4;
        case 0x837be8u: goto label_837be8;
        case 0x837becu: goto label_837bec;
        case 0x837bf0u: goto label_837bf0;
        case 0x837bf4u: goto label_837bf4;
        case 0x837bf8u: goto label_837bf8;
        case 0x837bfcu: goto label_837bfc;
        case 0x837c00u: goto label_837c00;
        case 0x837c04u: goto label_837c04;
        case 0x837c08u: goto label_837c08;
        case 0x837c0cu: goto label_837c0c;
        case 0x837c10u: goto label_837c10;
        case 0x837c14u: goto label_837c14;
        case 0x837c18u: goto label_837c18;
        case 0x837c1cu: goto label_837c1c;
        case 0x837c20u: goto label_837c20;
        case 0x837c24u: goto label_837c24;
        case 0x837c28u: goto label_837c28;
        case 0x837c2cu: goto label_837c2c;
        case 0x837c30u: goto label_837c30;
        case 0x837c34u: goto label_837c34;
        case 0x837c38u: goto label_837c38;
        case 0x837c3cu: goto label_837c3c;
        case 0x837c40u: goto label_837c40;
        case 0x837c44u: goto label_837c44;
        case 0x837c48u: goto label_837c48;
        case 0x837c4cu: goto label_837c4c;
        case 0x837c50u: goto label_837c50;
        case 0x837c54u: goto label_837c54;
        case 0x837c58u: goto label_837c58;
        case 0x837c5cu: goto label_837c5c;
        case 0x837c60u: goto label_837c60;
        case 0x837c64u: goto label_837c64;
        case 0x837c68u: goto label_837c68;
        case 0x837c6cu: goto label_837c6c;
        case 0x837c70u: goto label_837c70;
        case 0x837c74u: goto label_837c74;
        case 0x837c78u: goto label_837c78;
        case 0x837c7cu: goto label_837c7c;
        case 0x837c80u: goto label_837c80;
        case 0x837c84u: goto label_837c84;
        case 0x837c88u: goto label_837c88;
        case 0x837c8cu: goto label_837c8c;
        case 0x837c90u: goto label_837c90;
        case 0x837c94u: goto label_837c94;
        case 0x837c98u: goto label_837c98;
        case 0x837c9cu: goto label_837c9c;
        case 0x837ca0u: goto label_837ca0;
        case 0x837ca4u: goto label_837ca4;
        case 0x837ca8u: goto label_837ca8;
        case 0x837cacu: goto label_837cac;
        case 0x837cb0u: goto label_837cb0;
        case 0x837cb4u: goto label_837cb4;
        case 0x837cb8u: goto label_837cb8;
        case 0x837cbcu: goto label_837cbc;
        case 0x837cc0u: goto label_837cc0;
        case 0x837cc4u: goto label_837cc4;
        case 0x837cc8u: goto label_837cc8;
        case 0x837cccu: goto label_837ccc;
        case 0x837cd0u: goto label_837cd0;
        case 0x837cd4u: goto label_837cd4;
        case 0x837cd8u: goto label_837cd8;
        case 0x837cdcu: goto label_837cdc;
        case 0x837ce0u: goto label_837ce0;
        case 0x837ce4u: goto label_837ce4;
        case 0x837ce8u: goto label_837ce8;
        case 0x837cecu: goto label_837cec;
        case 0x837cf0u: goto label_837cf0;
        case 0x837cf4u: goto label_837cf4;
        case 0x837cf8u: goto label_837cf8;
        case 0x837cfcu: goto label_837cfc;
        case 0x837d00u: goto label_837d00;
        case 0x837d04u: goto label_837d04;
        case 0x837d08u: goto label_837d08;
        case 0x837d0cu: goto label_837d0c;
        case 0x837d10u: goto label_837d10;
        case 0x837d14u: goto label_837d14;
        case 0x837d18u: goto label_837d18;
        case 0x837d1cu: goto label_837d1c;
        case 0x837d20u: goto label_837d20;
        case 0x837d24u: goto label_837d24;
        case 0x837d28u: goto label_837d28;
        case 0x837d2cu: goto label_837d2c;
        case 0x837d30u: goto label_837d30;
        case 0x837d34u: goto label_837d34;
        case 0x837d38u: goto label_837d38;
        case 0x837d3cu: goto label_837d3c;
        case 0x837d40u: goto label_837d40;
        case 0x837d44u: goto label_837d44;
        case 0x837d48u: goto label_837d48;
        case 0x837d4cu: goto label_837d4c;
        case 0x837d50u: goto label_837d50;
        case 0x837d54u: goto label_837d54;
        case 0x837d58u: goto label_837d58;
        case 0x837d5cu: goto label_837d5c;
        case 0x837d60u: goto label_837d60;
        case 0x837d64u: goto label_837d64;
        case 0x837d68u: goto label_837d68;
        case 0x837d6cu: goto label_837d6c;
        case 0x837d70u: goto label_837d70;
        case 0x837d74u: goto label_837d74;
        case 0x837d78u: goto label_837d78;
        case 0x837d7cu: goto label_837d7c;
        case 0x837d80u: goto label_837d80;
        case 0x837d84u: goto label_837d84;
        case 0x837d88u: goto label_837d88;
        case 0x837d8cu: goto label_837d8c;
        case 0x837d90u: goto label_837d90;
        case 0x837d94u: goto label_837d94;
        case 0x837d98u: goto label_837d98;
        case 0x837d9cu: goto label_837d9c;
        case 0x837da0u: goto label_837da0;
        case 0x837da4u: goto label_837da4;
        case 0x837da8u: goto label_837da8;
        case 0x837dacu: goto label_837dac;
        case 0x837db0u: goto label_837db0;
        case 0x837db4u: goto label_837db4;
        case 0x837db8u: goto label_837db8;
        case 0x837dbcu: goto label_837dbc;
        case 0x837dc0u: goto label_837dc0;
        case 0x837dc4u: goto label_837dc4;
        case 0x837dc8u: goto label_837dc8;
        case 0x837dccu: goto label_837dcc;
        case 0x837dd0u: goto label_837dd0;
        case 0x837dd4u: goto label_837dd4;
        case 0x837dd8u: goto label_837dd8;
        case 0x837ddcu: goto label_837ddc;
        case 0x837de0u: goto label_837de0;
        case 0x837de4u: goto label_837de4;
        case 0x837de8u: goto label_837de8;
        case 0x837decu: goto label_837dec;
        case 0x837df0u: goto label_837df0;
        case 0x837df4u: goto label_837df4;
        case 0x837df8u: goto label_837df8;
        case 0x837dfcu: goto label_837dfc;
        case 0x837e00u: goto label_837e00;
        case 0x837e04u: goto label_837e04;
        case 0x837e08u: goto label_837e08;
        case 0x837e0cu: goto label_837e0c;
        case 0x837e10u: goto label_837e10;
        case 0x837e14u: goto label_837e14;
        case 0x837e18u: goto label_837e18;
        case 0x837e1cu: goto label_837e1c;
        case 0x837e20u: goto label_837e20;
        case 0x837e24u: goto label_837e24;
        case 0x837e28u: goto label_837e28;
        case 0x837e2cu: goto label_837e2c;
        case 0x837e30u: goto label_837e30;
        case 0x837e34u: goto label_837e34;
        case 0x837e38u: goto label_837e38;
        case 0x837e3cu: goto label_837e3c;
        case 0x837e40u: goto label_837e40;
        case 0x837e44u: goto label_837e44;
        case 0x837e48u: goto label_837e48;
        case 0x837e4cu: goto label_837e4c;
        case 0x837e50u: goto label_837e50;
        case 0x837e54u: goto label_837e54;
        case 0x837e58u: goto label_837e58;
        case 0x837e5cu: goto label_837e5c;
        case 0x837e60u: goto label_837e60;
        case 0x837e64u: goto label_837e64;
        case 0x837e68u: goto label_837e68;
        case 0x837e6cu: goto label_837e6c;
        case 0x837e70u: goto label_837e70;
        case 0x837e74u: goto label_837e74;
        case 0x837e78u: goto label_837e78;
        case 0x837e7cu: goto label_837e7c;
        case 0x837e80u: goto label_837e80;
        case 0x837e84u: goto label_837e84;
        case 0x837e88u: goto label_837e88;
        case 0x837e8cu: goto label_837e8c;
        case 0x837e90u: goto label_837e90;
        case 0x837e94u: goto label_837e94;
        case 0x837e98u: goto label_837e98;
        case 0x837e9cu: goto label_837e9c;
        case 0x837ea0u: goto label_837ea0;
        case 0x837ea4u: goto label_837ea4;
        case 0x837ea8u: goto label_837ea8;
        case 0x837eacu: goto label_837eac;
        case 0x837eb0u: goto label_837eb0;
        case 0x837eb4u: goto label_837eb4;
        case 0x837eb8u: goto label_837eb8;
        case 0x837ebcu: goto label_837ebc;
        case 0x837ec0u: goto label_837ec0;
        case 0x837ec4u: goto label_837ec4;
        case 0x837ec8u: goto label_837ec8;
        case 0x837eccu: goto label_837ecc;
        case 0x837ed0u: goto label_837ed0;
        case 0x837ed4u: goto label_837ed4;
        case 0x837ed8u: goto label_837ed8;
        case 0x837edcu: goto label_837edc;
        case 0x837ee0u: goto label_837ee0;
        case 0x837ee4u: goto label_837ee4;
        case 0x837ee8u: goto label_837ee8;
        case 0x837eecu: goto label_837eec;
        case 0x837ef0u: goto label_837ef0;
        case 0x837ef4u: goto label_837ef4;
        case 0x837ef8u: goto label_837ef8;
        case 0x837efcu: goto label_837efc;
        case 0x837f00u: goto label_837f00;
        case 0x837f04u: goto label_837f04;
        case 0x837f08u: goto label_837f08;
        case 0x837f0cu: goto label_837f0c;
        case 0x837f10u: goto label_837f10;
        case 0x837f14u: goto label_837f14;
        case 0x837f18u: goto label_837f18;
        case 0x837f1cu: goto label_837f1c;
        case 0x837f20u: goto label_837f20;
        case 0x837f24u: goto label_837f24;
        case 0x837f28u: goto label_837f28;
        case 0x837f2cu: goto label_837f2c;
        case 0x837f30u: goto label_837f30;
        case 0x837f34u: goto label_837f34;
        case 0x837f38u: goto label_837f38;
        case 0x837f3cu: goto label_837f3c;
        case 0x837f40u: goto label_837f40;
        case 0x837f44u: goto label_837f44;
        case 0x837f48u: goto label_837f48;
        case 0x837f4cu: goto label_837f4c;
        case 0x837f50u: goto label_837f50;
        case 0x837f54u: goto label_837f54;
        case 0x837f58u: goto label_837f58;
        case 0x837f5cu: goto label_837f5c;
        case 0x837f60u: goto label_837f60;
        case 0x837f64u: goto label_837f64;
        case 0x837f68u: goto label_837f68;
        case 0x837f6cu: goto label_837f6c;
        case 0x837f70u: goto label_837f70;
        case 0x837f74u: goto label_837f74;
        case 0x837f78u: goto label_837f78;
        case 0x837f7cu: goto label_837f7c;
        case 0x837f80u: goto label_837f80;
        case 0x837f84u: goto label_837f84;
        case 0x837f88u: goto label_837f88;
        case 0x837f8cu: goto label_837f8c;
        case 0x837f90u: goto label_837f90;
        case 0x837f94u: goto label_837f94;
        case 0x837f98u: goto label_837f98;
        case 0x837f9cu: goto label_837f9c;
        case 0x837fa0u: goto label_837fa0;
        case 0x837fa4u: goto label_837fa4;
        case 0x837fa8u: goto label_837fa8;
        case 0x837facu: goto label_837fac;
        case 0x837fb0u: goto label_837fb0;
        case 0x837fb4u: goto label_837fb4;
        case 0x837fb8u: goto label_837fb8;
        case 0x837fbcu: goto label_837fbc;
        case 0x837fc0u: goto label_837fc0;
        case 0x837fc4u: goto label_837fc4;
        case 0x837fc8u: goto label_837fc8;
        case 0x837fccu: goto label_837fcc;
        case 0x837fd0u: goto label_837fd0;
        case 0x837fd4u: goto label_837fd4;
        case 0x837fd8u: goto label_837fd8;
        case 0x837fdcu: goto label_837fdc;
        case 0x837fe0u: goto label_837fe0;
        case 0x837fe4u: goto label_837fe4;
        case 0x837fe8u: goto label_837fe8;
        case 0x837fecu: goto label_837fec;
        case 0x837ff0u: goto label_837ff0;
        case 0x837ff4u: goto label_837ff4;
        case 0x837ff8u: goto label_837ff8;
        case 0x837ffcu: goto label_837ffc;
        case 0x838000u: goto label_838000;
        case 0x838004u: goto label_838004;
        case 0x838008u: goto label_838008;
        case 0x83800cu: goto label_83800c;
        case 0x838010u: goto label_838010;
        case 0x838014u: goto label_838014;
        case 0x838018u: goto label_838018;
        case 0x83801cu: goto label_83801c;
        case 0x838020u: goto label_838020;
        case 0x838024u: goto label_838024;
        case 0x838028u: goto label_838028;
        case 0x83802cu: goto label_83802c;
        case 0x838030u: goto label_838030;
        case 0x838034u: goto label_838034;
        case 0x838038u: goto label_838038;
        case 0x83803cu: goto label_83803c;
        case 0x838040u: goto label_838040;
        case 0x838044u: goto label_838044;
        case 0x838048u: goto label_838048;
        case 0x83804cu: goto label_83804c;
        case 0x838050u: goto label_838050;
        case 0x838054u: goto label_838054;
        case 0x838058u: goto label_838058;
        case 0x83805cu: goto label_83805c;
        case 0x838060u: goto label_838060;
        case 0x838064u: goto label_838064;
        case 0x838068u: goto label_838068;
        case 0x83806cu: goto label_83806c;
        case 0x838070u: goto label_838070;
        case 0x838074u: goto label_838074;
        case 0x838078u: goto label_838078;
        case 0x83807cu: goto label_83807c;
        case 0x838080u: goto label_838080;
        case 0x838084u: goto label_838084;
        case 0x838088u: goto label_838088;
        case 0x83808cu: goto label_83808c;
        case 0x838090u: goto label_838090;
        case 0x838094u: goto label_838094;
        case 0x838098u: goto label_838098;
        case 0x83809cu: goto label_83809c;
        case 0x8380a0u: goto label_8380a0;
        case 0x8380a4u: goto label_8380a4;
        case 0x8380a8u: goto label_8380a8;
        case 0x8380acu: goto label_8380ac;
        case 0x8380b0u: goto label_8380b0;
        case 0x8380b4u: goto label_8380b4;
        case 0x8380b8u: goto label_8380b8;
        case 0x8380bcu: goto label_8380bc;
        case 0x8380c0u: goto label_8380c0;
        case 0x8380c4u: goto label_8380c4;
        case 0x8380c8u: goto label_8380c8;
        case 0x8380ccu: goto label_8380cc;
        case 0x8380d0u: goto label_8380d0;
        case 0x8380d4u: goto label_8380d4;
        case 0x8380d8u: goto label_8380d8;
        case 0x8380dcu: goto label_8380dc;
        case 0x8380e0u: goto label_8380e0;
        case 0x8380e4u: goto label_8380e4;
        case 0x8380e8u: goto label_8380e8;
        case 0x8380ecu: goto label_8380ec;
        case 0x8380f0u: goto label_8380f0;
        case 0x8380f4u: goto label_8380f4;
        case 0x8380f8u: goto label_8380f8;
        case 0x8380fcu: goto label_8380fc;
        case 0x838100u: goto label_838100;
        case 0x838104u: goto label_838104;
        case 0x838108u: goto label_838108;
        case 0x83810cu: goto label_83810c;
        case 0x838110u: goto label_838110;
        case 0x838114u: goto label_838114;
        case 0x838118u: goto label_838118;
        case 0x83811cu: goto label_83811c;
        case 0x838120u: goto label_838120;
        case 0x838124u: goto label_838124;
        case 0x838128u: goto label_838128;
        case 0x83812cu: goto label_83812c;
        case 0x838130u: goto label_838130;
        case 0x838134u: goto label_838134;
        case 0x838138u: goto label_838138;
        case 0x83813cu: goto label_83813c;
        case 0x838140u: goto label_838140;
        case 0x838144u: goto label_838144;
        case 0x838148u: goto label_838148;
        case 0x83814cu: goto label_83814c;
        case 0x838150u: goto label_838150;
        case 0x838154u: goto label_838154;
        case 0x838158u: goto label_838158;
        case 0x83815cu: goto label_83815c;
        case 0x838160u: goto label_838160;
        case 0x838164u: goto label_838164;
        case 0x838168u: goto label_838168;
        case 0x83816cu: goto label_83816c;
        case 0x838170u: goto label_838170;
        case 0x838174u: goto label_838174;
        case 0x838178u: goto label_838178;
        case 0x83817cu: goto label_83817c;
        case 0x838180u: goto label_838180;
        case 0x838184u: goto label_838184;
        case 0x838188u: goto label_838188;
        case 0x83818cu: goto label_83818c;
        case 0x838190u: goto label_838190;
        case 0x838194u: goto label_838194;
        case 0x838198u: goto label_838198;
        case 0x83819cu: goto label_83819c;
        case 0x8381a0u: goto label_8381a0;
        case 0x8381a4u: goto label_8381a4;
        case 0x8381a8u: goto label_8381a8;
        case 0x8381acu: goto label_8381ac;
        case 0x8381b0u: goto label_8381b0;
        case 0x8381b4u: goto label_8381b4;
        case 0x8381b8u: goto label_8381b8;
        case 0x8381bcu: goto label_8381bc;
        case 0x8381c0u: goto label_8381c0;
        case 0x8381c4u: goto label_8381c4;
        case 0x8381c8u: goto label_8381c8;
        case 0x8381ccu: goto label_8381cc;
        case 0x8381d0u: goto label_8381d0;
        case 0x8381d4u: goto label_8381d4;
        case 0x8381d8u: goto label_8381d8;
        case 0x8381dcu: goto label_8381dc;
        default: break;
    }

    ctx->pc = 0x8378b8u;

label_8378b8:
    // 0x8378b8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x8378b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_8378bc:
    // 0x8378bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x8378bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_8378c0:
    // 0x8378c0: 0x90a3000f  lbu         $v1, 0xF($a1)
    ctx->pc = 0x8378c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 15)));
label_8378c4:
    // 0x8378c4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_8378c8:
    if (ctx->pc == 0x8378C8u) {
        ctx->pc = 0x8378C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8378C4u;
        // 0x8378c8: 0xa0a20010  sb          $v0, 0x10($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8378CCu;
        goto label_8378cc;
    }
    ctx->pc = 0x8378C4u;
    {
        const bool branch_taken_0x8378c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8378C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8378C4u;
        // 0x8378c8: 0xa0a20010  sb          $v0, 0x10($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8378c4) {
            ctx->pc = 0x8378E8u;
            goto label_8378e8;
        }
    }
    ctx->pc = 0x8378CCu;
label_8378cc:
    // 0x8378cc: 0x90a3000e  lbu         $v1, 0xE($a1)
    ctx->pc = 0x8378ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 14)));
label_8378d0:
    // 0x8378d0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x8378d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_8378d4:
    // 0x8378d4: 0x24a2001c  addiu       $v0, $a1, 0x1C
    ctx->pc = 0x8378d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
label_8378d8:
    // 0x8378d8: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x8378d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_8378dc:
    // 0x8378dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8378dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_8378e0:
    // 0x8378e0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x8378e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_8378e4:
    // 0x8378e4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x8378e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_8378e8:
    // 0x8378e8: 0x3e00008  jr          $ra
label_8378ec:
    if (ctx->pc == 0x8378ECu) {
        ctx->pc = 0x8378ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8378E8u;
        // 0x8378ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8378F0u;
        goto label_8378f0;
    }
    ctx->pc = 0x8378E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8378ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8378E8u;
        // 0x8378ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8378E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8378F0u;
label_8378f0:
    // 0x8378f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x8378f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_8378f4:
    // 0x8378f4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x8378f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_8378f8:
    // 0x8378f8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x8378f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_8378fc:
    // 0x8378fc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x8378fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_837900:
    // 0x837900: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x837900u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_837904:
    // 0x837904: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x837904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_837908:
    // 0x837908: 0x2630001c  addiu       $s0, $s1, 0x1C
    ctx->pc = 0x837908u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_83790c:
    // 0x83790c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x83790cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_837910:
    // 0x837910: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x837910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_837914:
    // 0x837914: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x837914u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
label_837918:
    // 0x837918: 0xc1e47c2  jal         func_791F08
label_83791c:
    if (ctx->pc == 0x83791Cu) {
        ctx->pc = 0x83791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837918u;
        // 0x83791c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837920u;
        goto label_837920;
    }
    ctx->pc = 0x837918u;
    SET_GPR_U32(ctx, 31, 0x837920u);
    ctx->pc = 0x83791Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837918u;
    // 0x83791c: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x837918u, 0x837920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837920u;
label_837920:
    // 0x837920: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x837920u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_837924:
    // 0x837924: 0x6630005  bgezl       $s3, . + 4 + (0x5 << 2)
label_837928:
    if (ctx->pc == 0x837928u) {
        ctx->pc = 0x837928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837924u;
        // 0x837928: 0x9222000e  lbu         $v0, 0xE($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83792Cu;
        goto label_83792c;
    }
    ctx->pc = 0x837924u;
    {
        const bool branch_taken_0x837924 = (GPR_S32(ctx, 19) >= 0);
        if (branch_taken_0x837924) {
            ctx->pc = 0x837928u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837924u;
            // 0x837928: 0x9222000e  lbu         $v0, 0xE($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83793Cu;
            goto label_83793c;
        }
    }
    ctx->pc = 0x83792Cu;
label_83792c:
    // 0x83792c: 0xc20de2e  jal         func_8378B8
label_837930:
    if (ctx->pc == 0x837930u) {
        ctx->pc = 0x837930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83792Cu;
        // 0x837930: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837934u;
        goto label_837934;
    }
    ctx->pc = 0x83792Cu;
    SET_GPR_U32(ctx, 31, 0x837934u);
    ctx->pc = 0x837930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83792Cu;
    // 0x837930: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8378B8u;
    goto label_8378b8;
    ctx->pc = 0x837934u;
label_837934:
    // 0x837934: 0x10000043  b           . + 4 + (0x43 << 2)
label_837938:
    if (ctx->pc == 0x837938u) {
        ctx->pc = 0x837938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837934u;
        // 0x837938: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83793Cu;
        goto label_83793c;
    }
    ctx->pc = 0x837934u;
    {
        const bool branch_taken_0x837934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837934u;
        // 0x837938: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837934) {
            ctx->pc = 0x837A44u;
            goto label_837a44;
        }
    }
    ctx->pc = 0x83793Cu;
label_83793c:
    // 0x83793c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_837940:
    if (ctx->pc == 0x837940u) {
        ctx->pc = 0x837940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83793Cu;
        // 0x837940: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837944u;
        goto label_837944;
    }
    ctx->pc = 0x83793Cu;
    {
        const bool branch_taken_0x83793c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x837940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83793Cu;
        // 0x837940: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83793c) {
            ctx->pc = 0x837994u;
            goto label_837994;
        }
    }
    ctx->pc = 0x837944u;
label_837944:
    // 0x837944: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x837944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_837948:
    // 0x837948: 0x245441d8  addiu       $s4, $v0, 0x41D8
    ctx->pc = 0x837948u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 16856));
label_83794c:
    // 0x83794c: 0x0  nop
    ctx->pc = 0x83794cu;
    // NOP
label_837950:
    // 0x837950: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x837950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_837954:
    // 0x837954: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x837954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_837958:
    // 0x837958: 0x50a2000a  beql        $a1, $v0, . + 4 + (0xA << 2)
label_83795c:
    if (ctx->pc == 0x83795Cu) {
        ctx->pc = 0x83795Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837958u;
        // 0x83795c: 0x9222000e  lbu         $v0, 0xE($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837960u;
        goto label_837960;
    }
    ctx->pc = 0x837958u;
    {
        const bool branch_taken_0x837958 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x837958) {
            ctx->pc = 0x83795Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837958u;
            // 0x83795c: 0x9222000e  lbu         $v0, 0xE($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x837984u;
            goto label_837984;
        }
    }
    ctx->pc = 0x837960u;
label_837960:
    // 0x837960: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x837960u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_837964:
    // 0x837964: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x837964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_837968:
    // 0x837968: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x837968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_83796c:
    // 0x83796c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x83796cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_837970:
    // 0x837970: 0x60f809  jalr        $v1
label_837974:
    if (ctx->pc == 0x837974u) {
        ctx->pc = 0x837974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837970u;
        // 0x837974: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837978u;
        goto label_837978;
    }
    ctx->pc = 0x837970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x837978u);
        ctx->pc = 0x837974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837970u;
        // 0x837974: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837970u, 0x837978u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x837978u;
label_837978:
    // 0x837978: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x837978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_83797c:
    // 0x83797c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x83797cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_837980:
    // 0x837980: 0x9222000e  lbu         $v0, 0xE($s1)
    ctx->pc = 0x837980u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 14)));
label_837984:
    // 0x837984: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x837984u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_837988:
    // 0x837988: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x837988u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_83798c:
    // 0x83798c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_837990:
    if (ctx->pc == 0x837990u) {
        ctx->pc = 0x837990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83798Cu;
        // 0x837990: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837994u;
        goto label_837994;
    }
    ctx->pc = 0x83798Cu;
    {
        const bool branch_taken_0x83798c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x837990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83798Cu;
        // 0x837990: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83798c) {
            ctx->pc = 0x837950u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_837950;
        }
    }
    ctx->pc = 0x837994u;
label_837994:
    // 0x837994: 0x9222000f  lbu         $v0, 0xF($s1)
    ctx->pc = 0x837994u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 15)));
label_837998:
    // 0x837998: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_83799c:
    if (ctx->pc == 0x83799Cu) {
        ctx->pc = 0x83799Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837998u;
        // 0x83799c: 0x24030090  addiu       $v1, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8379A0u;
        goto label_8379a0;
    }
    ctx->pc = 0x837998u;
    {
        const bool branch_taken_0x837998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83799Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837998u;
        // 0x83799c: 0x24030090  addiu       $v1, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837998) {
            ctx->pc = 0x837A3Cu;
            goto label_837a3c;
        }
    }
    ctx->pc = 0x8379A0u;
label_8379a0:
    // 0x8379a0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x8379a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_8379a4:
    // 0x8379a4: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x8379a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_8379a8:
    // 0x8379a8: 0x8c4503cc  lw          $a1, 0x3CC($v0)
    ctx->pc = 0x8379a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 972)));
label_8379ac:
    // 0x8379ac: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x8379acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
label_8379b0:
    // 0x8379b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x8379b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_8379b4:
    // 0x8379b4: 0xa38821  addu        $s1, $a1, $v1
    ctx->pc = 0x8379b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_8379b8:
    // 0x8379b8: 0x96220020  lhu         $v0, 0x20($s1)
    ctx->pc = 0x8379b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
label_8379bc:
    // 0x8379bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x8379bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_8379c0:
    // 0x8379c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x8379c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_8379c4:
    // 0x8379c4: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x8379c4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[20] = ctx->f[1] / ctx->f[0];
label_8379c8:
    // 0x8379c8: 0xc20ecec  jal         func_83B3B0
label_8379cc:
    if (ctx->pc == 0x8379CCu) {
        ctx->pc = 0x8379CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8379C8u;
        // 0x8379cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8379D0u;
        goto label_8379d0;
    }
    ctx->pc = 0x8379C8u;
    SET_GPR_U32(ctx, 31, 0x8379D0u);
    ctx->pc = 0x8379CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8379C8u;
    // 0x8379cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83B3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83B3B0u, 0x8379C8u, 0x8379D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8379D0u;
label_8379d0:
    // 0x8379d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x8379d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8379d4:
    // 0x8379d4: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x8379d4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_8379d8:
    // 0x8379d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x8379d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_8379dc:
    // 0x8379dc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x8379dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_8379e0:
    // 0x8379e0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x8379e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
label_8379e4:
    // 0x8379e4: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x8379e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_8379e8:
    // 0x8379e8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x8379e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_8379ec:
    // 0x8379ec: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x8379ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_8379f0:
    // 0x8379f0: 0x5c600012  bgtzl       $v1, . + 4 + (0x12 << 2)
label_8379f4:
    if (ctx->pc == 0x8379F4u) {
        ctx->pc = 0x8379F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8379F0u;
        // 0x8379f4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8379F8u;
        goto label_8379f8;
    }
    ctx->pc = 0x8379F0u;
    {
        const bool branch_taken_0x8379f0 = (GPR_S32(ctx, 3) > 0);
        if (branch_taken_0x8379f0) {
            ctx->pc = 0x8379F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8379F0u;
            // 0x8379f4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x837A3Cu;
            goto label_837a3c;
        }
    }
    ctx->pc = 0x8379F8u;
label_8379f8:
    // 0x8379f8: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x8379f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_8379fc:
    // 0x8379fc: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x8379fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_837a00:
    // 0x837a00: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_837a04:
    if (ctx->pc == 0x837A04u) {
        ctx->pc = 0x837A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837A00u;
        // 0x837a04: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837A08u;
        goto label_837a08;
    }
    ctx->pc = 0x837A00u;
    {
        const bool branch_taken_0x837a00 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x837A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837A00u;
        // 0x837a04: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837a00) {
            ctx->pc = 0x837A18u;
            goto label_837a18;
        }
    }
    ctx->pc = 0x837A08u;
label_837a08:
    // 0x837a08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x837a08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_837a0c:
    // 0x837a0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x837a0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_837a10:
    // 0x837a10: 0x10000007  b           . + 4 + (0x7 << 2)
label_837a14:
    if (ctx->pc == 0x837A14u) {
        ctx->pc = 0x837A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837A10u;
        // 0x837a14: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x837A18u;
        goto label_837a18;
    }
    ctx->pc = 0x837A10u;
    {
        const bool branch_taken_0x837a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837A10u;
        // 0x837a14: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x837a10) {
            ctx->pc = 0x837A30u;
            goto label_837a30;
        }
    }
    ctx->pc = 0x837A18u;
label_837a18:
    // 0x837a18: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x837a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_837a1c:
    // 0x837a1c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x837a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_837a20:
    // 0x837a20: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x837a20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_837a24:
    // 0x837a24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x837a24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_837a28:
    // 0x837a28: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x837a28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_837a2c:
    // 0x837a2c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x837a2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_837a30:
    // 0x837a30: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x837a30u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
label_837a34:
    // 0x837a34: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x837a34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_837a38:
    // 0x837a38: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x837a38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_837a3c:
    // 0x837a3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x837a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_837a40:
    // 0x837a40: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x837a40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_837a44:
    // 0x837a44: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x837a44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_837a48:
    // 0x837a48: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x837a48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_837a4c:
    // 0x837a4c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x837a4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_837a50:
    // 0x837a50: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x837a50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_837a54:
    // 0x837a54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x837a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_837a58:
    // 0x837a58: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x837a58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_837a5c:
    // 0x837a5c: 0x3e00008  jr          $ra
label_837a60:
    if (ctx->pc == 0x837A60u) {
        ctx->pc = 0x837A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837A5Cu;
        // 0x837a60: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837A64u;
        goto label_837a64;
    }
    ctx->pc = 0x837A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837A5Cu;
        // 0x837a60: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837A64u;
label_837a64:
    // 0x837a64: 0x0  nop
    ctx->pc = 0x837a64u;
    // NOP
label_837a68:
    // 0x837a68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x837a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_837a6c:
    // 0x837a6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x837a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_837a70:
    // 0x837a70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x837a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_837a74:
    // 0x837a74: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x837a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_837a78:
    // 0x837a78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x837a78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_837a7c:
    // 0x837a7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x837a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_837a80:
    // 0x837a80: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x837a80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_837a84:
    // 0x837a84: 0x4600004  bltz        $v1, . + 4 + (0x4 << 2)
label_837a88:
    if (ctx->pc == 0x837A88u) {
        ctx->pc = 0x837A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837A84u;
        // 0x837a88: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837A8Cu;
        goto label_837a8c;
    }
    ctx->pc = 0x837A84u;
    {
        const bool branch_taken_0x837a84 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x837A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837A84u;
        // 0x837a88: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837a84) {
            ctx->pc = 0x837A98u;
            goto label_837a98;
        }
    }
    ctx->pc = 0x837A8Cu;
label_837a8c:
    // 0x837a8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x837a8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_837a90:
    // 0x837a90: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x837a90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_837a94:
    // 0x837a94: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x837a94u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_837a98:
    // 0x837a98: 0x8202000c  lb          $v0, 0xC($s0)
    ctx->pc = 0x837a98u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_837a9c:
    // 0x837a9c: 0x1222004a  beq         $s1, $v0, . + 4 + (0x4A << 2)
label_837aa0:
    if (ctx->pc == 0x837AA0u) {
        ctx->pc = 0x837AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837A9Cu;
        // 0x837aa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837AA4u;
        goto label_837aa4;
    }
    ctx->pc = 0x837A9Cu;
    {
        const bool branch_taken_0x837a9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x837AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837A9Cu;
        // 0x837aa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837a9c) {
            ctx->pc = 0x837BC8u;
            goto label_837bc8;
        }
    }
    ctx->pc = 0x837AA4u;
label_837aa4:
    // 0x837aa4: 0x1620000c  bnez        $s1, . + 4 + (0xC << 2)
label_837aa8:
    if (ctx->pc == 0x837AA8u) {
        ctx->pc = 0x837AACu;
        goto label_837aac;
    }
    ctx->pc = 0x837AA4u;
    {
        const bool branch_taken_0x837aa4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x837aa4) {
            ctx->pc = 0x837AD8u;
            goto label_837ad8;
        }
    }
    ctx->pc = 0x837AACu;
label_837aac:
    // 0x837aac: 0x82030010  lb          $v1, 0x10($s0)
    ctx->pc = 0x837aacu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
label_837ab0:
    // 0x837ab0: 0x4600041  bltz        $v1, . + 4 + (0x41 << 2)
label_837ab4:
    if (ctx->pc == 0x837AB4u) {
        ctx->pc = 0x837AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837AB0u;
        // 0x837ab4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837AB8u;
        goto label_837ab8;
    }
    ctx->pc = 0x837AB0u;
    {
        const bool branch_taken_0x837ab0 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x837AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837AB0u;
        // 0x837ab4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837ab0) {
            ctx->pc = 0x837BB8u;
            goto label_837bb8;
        }
    }
    ctx->pc = 0x837AB8u;
label_837ab8:
    // 0x837ab8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x837ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_837abc:
    // 0x837abc: 0x24424248  addiu       $v0, $v0, 0x4248
    ctx->pc = 0x837abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16968));
label_837ac0:
    // 0x837ac0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x837ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_837ac4:
    // 0x837ac4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x837ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_837ac8:
    // 0x837ac8: 0xa0f809  jalr        $a1
label_837acc:
    if (ctx->pc == 0x837ACCu) {
        ctx->pc = 0x837ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837AC8u;
        // 0x837acc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837AD0u;
        goto label_837ad0;
    }
    ctx->pc = 0x837AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x837AD0u);
        ctx->pc = 0x837ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837AC8u;
        // 0x837acc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837AC8u, 0x837AD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x837AD0u;
label_837ad0:
    // 0x837ad0: 0x1000002d  b           . + 4 + (0x2D << 2)
label_837ad4:
    if (ctx->pc == 0x837AD4u) {
        ctx->pc = 0x837AD8u;
        goto label_837ad8;
    }
    ctx->pc = 0x837AD0u;
    {
        const bool branch_taken_0x837ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x837ad0) {
            ctx->pc = 0x837B88u;
            goto label_837b88;
        }
    }
    ctx->pc = 0x837AD8u;
label_837ad8:
    // 0x837ad8: 0x1622002f  bne         $s1, $v0, . + 4 + (0x2F << 2)
label_837adc:
    if (ctx->pc == 0x837ADCu) {
        ctx->pc = 0x837ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837AD8u;
        // 0x837adc: 0x82030010  lb          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837AE0u;
        goto label_837ae0;
    }
    ctx->pc = 0x837AD8u;
    {
        const bool branch_taken_0x837ad8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x837ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837AD8u;
        // 0x837adc: 0x82030010  lb          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837ad8) {
            ctx->pc = 0x837B98u;
            goto label_837b98;
        }
    }
    ctx->pc = 0x837AE0u;
label_837ae0:
    // 0x837ae0: 0x4600009  bltz        $v1, . + 4 + (0x9 << 2)
label_837ae4:
    if (ctx->pc == 0x837AE4u) {
        ctx->pc = 0x837AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837AE0u;
        // 0x837ae4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837AE8u;
        goto label_837ae8;
    }
    ctx->pc = 0x837AE0u;
    {
        const bool branch_taken_0x837ae0 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x837AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837AE0u;
        // 0x837ae4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837ae0) {
            ctx->pc = 0x837B08u;
            goto label_837b08;
        }
    }
    ctx->pc = 0x837AE8u;
label_837ae8:
    // 0x837ae8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x837ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_837aec:
    // 0x837aec: 0x24424268  addiu       $v0, $v0, 0x4268
    ctx->pc = 0x837aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17000));
label_837af0:
    // 0x837af0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x837af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_837af4:
    // 0x837af4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x837af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_837af8:
    // 0x837af8: 0xa0f809  jalr        $a1
label_837afc:
    if (ctx->pc == 0x837AFCu) {
        ctx->pc = 0x837AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837AF8u;
        // 0x837afc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837B00u;
        goto label_837b00;
    }
    ctx->pc = 0x837AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x837B00u);
        ctx->pc = 0x837AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837AF8u;
        // 0x837afc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837AF8u, 0x837B00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x837B00u;
label_837b00:
    // 0x837b00: 0x1000002e  b           . + 4 + (0x2E << 2)
label_837b04:
    if (ctx->pc == 0x837B04u) {
        ctx->pc = 0x837B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B00u;
        // 0x837b04: 0x9202000c  lbu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837B08u;
        goto label_837b08;
    }
    ctx->pc = 0x837B00u;
    {
        const bool branch_taken_0x837b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B00u;
        // 0x837b04: 0x9202000c  lbu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837b00) {
            ctx->pc = 0x837BBCu;
            goto label_837bbc;
        }
    }
    ctx->pc = 0x837B08u;
label_837b08:
    // 0x837b08: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x837b08u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_837b0c:
    // 0x837b0c: 0x24020102  addiu       $v0, $zero, 0x102
    ctx->pc = 0x837b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
label_837b10:
    // 0x837b10: 0x5062002a  beql        $v1, $v0, . + 4 + (0x2A << 2)
label_837b14:
    if (ctx->pc == 0x837B14u) {
        ctx->pc = 0x837B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B10u;
        // 0x837b14: 0x9202000c  lbu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837B18u;
        goto label_837b18;
    }
    ctx->pc = 0x837B10u;
    {
        const bool branch_taken_0x837b10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x837b10) {
            ctx->pc = 0x837B14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837B10u;
            // 0x837b14: 0x9202000c  lbu         $v0, 0xC($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x837BBCu;
            goto label_837bbc;
        }
    }
    ctx->pc = 0x837B18u;
label_837b18:
    // 0x837b18: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x837b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_837b1c:
    // 0x837b1c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x837b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_837b20:
    // 0x837b20: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x837b20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_837b24:
    // 0x837b24: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x837b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_837b28:
    // 0x837b28: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x837b28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_837b2c:
    // 0x837b2c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_837b30:
    if (ctx->pc == 0x837B30u) {
        ctx->pc = 0x837B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B2Cu;
        // 0x837b30: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837B34u;
        goto label_837b34;
    }
    ctx->pc = 0x837B2Cu;
    {
        const bool branch_taken_0x837b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x837B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B2Cu;
        // 0x837b30: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837b2c) {
            ctx->pc = 0x837B3Cu;
            goto label_837b3c;
        }
    }
    ctx->pc = 0x837B34u;
label_837b34:
    // 0x837b34: 0x10000003  b           . + 4 + (0x3 << 2)
label_837b38:
    if (ctx->pc == 0x837B38u) {
        ctx->pc = 0x837B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B34u;
        // 0x837b38: 0x2464ffff  addiu       $a0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837B3Cu;
        goto label_837b3c;
    }
    ctx->pc = 0x837B34u;
    {
        const bool branch_taken_0x837b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B34u;
        // 0x837b38: 0x2464ffff  addiu       $a0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837b34) {
            ctx->pc = 0x837B44u;
            goto label_837b44;
        }
    }
    ctx->pc = 0x837B3Cu;
label_837b3c:
    // 0x837b3c: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x837b3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_837b40:
    // 0x837b40: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x837b40u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_837b44:
    // 0x837b44: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x837b44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_837b48:
    // 0x837b48: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x837b48u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_837b4c:
    // 0x837b4c: 0x852818  mult        $a1, $a0, $a1
    ctx->pc = 0x837b4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_837b50:
    // 0x837b50: 0x24e74238  addiu       $a3, $a3, 0x4238
    ctx->pc = 0x837b50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16952));
label_837b54:
    // 0x837b54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x837b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_837b58:
    // 0x837b58: 0x1051021  addu        $v0, $t0, $a1
    ctx->pc = 0x837b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
label_837b5c:
    // 0x837b5c: 0x90460004  lbu         $a2, 0x4($v0)
    ctx->pc = 0x837b5cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
label_837b60:
    // 0x837b60: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x837b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_837b64:
    // 0x837b64: 0x61e00  sll         $v1, $a2, 24
    ctx->pc = 0x837b64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
label_837b68:
    // 0x837b68: 0xa2060010  sb          $a2, 0x10($s0)
    ctx->pc = 0x837b68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 6));
label_837b6c:
    // 0x837b6c: 0x31d83  sra         $v1, $v1, 22
    ctx->pc = 0x837b6cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 22));
label_837b70:
    // 0x837b70: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x837b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_837b74:
    // 0x837b74: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x837b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_837b78:
    // 0x837b78: 0x40f809  jalr        $v0
label_837b7c:
    if (ctx->pc == 0x837B7Cu) {
        ctx->pc = 0x837B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B78u;
        // 0x837b7c: 0x1052821  addu        $a1, $t0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837B80u;
        goto label_837b80;
    }
    ctx->pc = 0x837B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x837B80u);
        ctx->pc = 0x837B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B78u;
        // 0x837b7c: 0x1052821  addu        $a1, $t0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837B78u, 0x837B80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x837B80u;
label_837b80:
    // 0x837b80: 0x441000d  bgez        $v0, . + 4 + (0xD << 2)
label_837b84:
    if (ctx->pc == 0x837B84u) {
        ctx->pc = 0x837B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B80u;
        // 0x837b84: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837B88u;
        goto label_837b88;
    }
    ctx->pc = 0x837B80u;
    {
        const bool branch_taken_0x837b80 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x837B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B80u;
        // 0x837b84: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837b80) {
            ctx->pc = 0x837BB8u;
            goto label_837bb8;
        }
    }
    ctx->pc = 0x837B88u;
label_837b88:
    // 0x837b88: 0xc20de2e  jal         func_8378B8
label_837b8c:
    if (ctx->pc == 0x837B8Cu) {
        ctx->pc = 0x837B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B88u;
        // 0x837b8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837B90u;
        goto label_837b90;
    }
    ctx->pc = 0x837B88u;
    SET_GPR_U32(ctx, 31, 0x837B90u);
    ctx->pc = 0x837B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837B88u;
    // 0x837b8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8378B8u;
    goto label_8378b8;
    ctx->pc = 0x837B90u;
label_837b90:
    // 0x837b90: 0x1000000a  b           . + 4 + (0xA << 2)
label_837b94:
    if (ctx->pc == 0x837B94u) {
        ctx->pc = 0x837B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B90u;
        // 0x837b94: 0x9202000c  lbu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837B98u;
        goto label_837b98;
    }
    ctx->pc = 0x837B90u;
    {
        const bool branch_taken_0x837b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B90u;
        // 0x837b94: 0x9202000c  lbu         $v0, 0xC($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837b90) {
            ctx->pc = 0x837BBCu;
            goto label_837bbc;
        }
    }
    ctx->pc = 0x837B98u;
label_837b98:
    // 0x837b98: 0x4600007  bltz        $v1, . + 4 + (0x7 << 2)
label_837b9c:
    if (ctx->pc == 0x837B9Cu) {
        ctx->pc = 0x837B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B98u;
        // 0x837b9c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837BA0u;
        goto label_837ba0;
    }
    ctx->pc = 0x837B98u;
    {
        const bool branch_taken_0x837b98 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x837B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837B98u;
        // 0x837b9c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837b98) {
            ctx->pc = 0x837BB8u;
            goto label_837bb8;
        }
    }
    ctx->pc = 0x837BA0u;
label_837ba0:
    // 0x837ba0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x837ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_837ba4:
    // 0x837ba4: 0x24424258  addiu       $v0, $v0, 0x4258
    ctx->pc = 0x837ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16984));
label_837ba8:
    // 0x837ba8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x837ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_837bac:
    // 0x837bac: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x837bacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_837bb0:
    // 0x837bb0: 0xa0f809  jalr        $a1
label_837bb4:
    if (ctx->pc == 0x837BB4u) {
        ctx->pc = 0x837BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837BB0u;
        // 0x837bb4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837BB8u;
        goto label_837bb8;
    }
    ctx->pc = 0x837BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x837BB8u);
        ctx->pc = 0x837BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837BB0u;
        // 0x837bb4: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837BB0u, 0x837BB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x837BB8u;
label_837bb8:
    // 0x837bb8: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x837bb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
label_837bbc:
    // 0x837bbc: 0xa211000c  sb          $s1, 0xC($s0)
    ctx->pc = 0x837bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 17));
label_837bc0:
    // 0x837bc0: 0xa202000d  sb          $v0, 0xD($s0)
    ctx->pc = 0x837bc0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
label_837bc4:
    // 0x837bc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x837bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_837bc8:
    // 0x837bc8: 0x5622000c  bnel        $s1, $v0, . + 4 + (0xC << 2)
label_837bcc:
    if (ctx->pc == 0x837BCCu) {
        ctx->pc = 0x837BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837BC8u;
        // 0x837bcc: 0x82020010  lb          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837BD0u;
        goto label_837bd0;
    }
    ctx->pc = 0x837BC8u;
    {
        const bool branch_taken_0x837bc8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x837bc8) {
            ctx->pc = 0x837BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837BC8u;
            // 0x837bcc: 0x82020010  lb          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x837BFCu;
            goto label_837bfc;
        }
    }
    ctx->pc = 0x837BD0u;
label_837bd0:
    // 0x837bd0: 0x82030010  lb          $v1, 0x10($s0)
    ctx->pc = 0x837bd0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
label_837bd4:
    // 0x837bd4: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
label_837bd8:
    if (ctx->pc == 0x837BD8u) {
        ctx->pc = 0x837BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837BD4u;
        // 0x837bd8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837BDCu;
        goto label_837bdc;
    }
    ctx->pc = 0x837BD4u;
    {
        const bool branch_taken_0x837bd4 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x837BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837BD4u;
        // 0x837bd8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837bd4) {
            ctx->pc = 0x837BF8u;
            goto label_837bf8;
        }
    }
    ctx->pc = 0x837BDCu;
label_837bdc:
    // 0x837bdc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x837bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_837be0:
    // 0x837be0: 0x24424278  addiu       $v0, $v0, 0x4278
    ctx->pc = 0x837be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17016));
label_837be4:
    // 0x837be4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x837be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_837be8:
    // 0x837be8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x837be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_837bec:
    // 0x837bec: 0x40f809  jalr        $v0
label_837bf0:
    if (ctx->pc == 0x837BF0u) {
        ctx->pc = 0x837BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837BECu;
        // 0x837bf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837BF4u;
        goto label_837bf4;
    }
    ctx->pc = 0x837BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x837BF4u);
        ctx->pc = 0x837BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837BECu;
        // 0x837bf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837BECu, 0x837BF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x837BF4u;
label_837bf4:
    // 0x837bf4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x837bf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_837bf8:
    // 0x837bf8: 0x82020010  lb          $v0, 0x10($s0)
    ctx->pc = 0x837bf8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
label_837bfc:
    // 0x837bfc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x837bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_837c00:
    // 0x837c00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x837c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_837c04:
    // 0x837c04: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x837c04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_837c08:
    // 0x837c08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x837c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_837c0c:
    // 0x837c0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x837c0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_837c10:
    // 0x837c10: 0x223100b  movn        $v0, $s1, $v1
    ctx->pc = 0x837c10u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
label_837c14:
    // 0x837c14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x837c14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_837c18:
    // 0x837c18: 0x3e00008  jr          $ra
label_837c1c:
    if (ctx->pc == 0x837C1Cu) {
        ctx->pc = 0x837C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837C18u;
        // 0x837c1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837C20u;
        goto label_837c20;
    }
    ctx->pc = 0x837C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837C18u;
        // 0x837c1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837C20u;
label_837c20:
    // 0x837c20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x837c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_837c24:
    // 0x837c24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x837c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_837c28:
    // 0x837c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x837c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_837c2c:
    // 0x837c2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x837c2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_837c30:
    // 0x837c30: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x837c30u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
label_837c34:
    // 0x837c34: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x837c34u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_837c38:
    // 0x837c38: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x837c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_837c3c:
    // 0x837c3c: 0x5c400003  bgtzl       $v0, . + 4 + (0x3 << 2)
label_837c40:
    if (ctx->pc == 0x837C40u) {
        ctx->pc = 0x837C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837C3Cu;
        // 0x837c40: 0xc6020004  lwc1        $f2, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x837C44u;
        goto label_837c44;
    }
    ctx->pc = 0x837C3Cu;
    {
        const bool branch_taken_0x837c3c = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x837c3c) {
            ctx->pc = 0x837C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837C3Cu;
            // 0x837c40: 0xc6020004  lwc1        $f2, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x837C4Cu;
            goto label_837c4c;
        }
    }
    ctx->pc = 0x837C44u;
label_837c44:
    // 0x837c44: 0x10000046  b           . + 4 + (0x46 << 2)
label_837c48:
    if (ctx->pc == 0x837C48u) {
        ctx->pc = 0x837C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837C44u;
        // 0x837c48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837C4Cu;
        goto label_837c4c;
    }
    ctx->pc = 0x837C44u;
    {
        const bool branch_taken_0x837c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837C44u;
        // 0x837c48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837c44) {
            ctx->pc = 0x837D60u;
            goto label_837d60;
        }
    }
    ctx->pc = 0x837C4Cu;
label_837c4c:
    // 0x837c4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x837c4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_837c50:
    // 0x837c50: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x837c50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_837c54:
    // 0x837c54: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x837c54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_837c58:
    // 0x837c58: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x837c58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_837c5c:
    // 0x837c5c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x837c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_837c60:
    // 0x837c60: 0xc4415470  lwc1        $f1, 0x5470($v0)
    ctx->pc = 0x837c60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 21616)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_837c64:
    // 0x837c64: 0xc614000c  lwc1        $f20, 0xC($s0)
    ctx->pc = 0x837c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_837c68:
    // 0x837c68: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x837c68u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_837c6c:
    // 0x837c6c: 0x46021836  c.le.s      $f3, $f2
    ctx->pc = 0x837c6cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_837c70:
    // 0x837c70: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x837c70u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[21] = ctx->f[1] / ctx->f[0];
label_837c74:
    // 0x837c74: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
label_837c78:
    if (ctx->pc == 0x837C78u) {
        ctx->pc = 0x837C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837C74u;
        // 0x837c78: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837C7Cu;
        goto label_837c7c;
    }
    ctx->pc = 0x837C74u;
    {
        const bool branch_taken_0x837c74 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x837c74) {
            ctx->pc = 0x837C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837C74u;
            // 0x837c78: 0x92030000  lbu         $v1, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x837C9Cu;
            goto label_837c9c;
        }
    }
    ctx->pc = 0x837C7Cu;
label_837c7c:
    // 0x837c7c: 0x46001846  mov.s       $f1, $f3
    ctx->pc = 0x837c7cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[3]);
label_837c80:
    // 0x837c80: 0x46011001  sub.s       $f0, $f2, $f1
    ctx->pc = 0x837c80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
label_837c84:
    // 0x837c84: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x837c84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_837c88:
    // 0x837c88: 0x0  nop
    ctx->pc = 0x837c88u;
    // NOP
label_837c8c:
    // 0x837c8c: 0x4501fffc  bc1t        . + 4 + (-0x4 << 2)
label_837c90:
    if (ctx->pc == 0x837C90u) {
        ctx->pc = 0x837C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837C8Cu;
        // 0x837c90: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x837C94u;
        goto label_837c94;
    }
    ctx->pc = 0x837C8Cu;
    {
        const bool branch_taken_0x837c8c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x837C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837C8Cu;
        // 0x837c90: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x837c8c) {
            ctx->pc = 0x837C80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_837c80;
        }
    }
    ctx->pc = 0x837C94u;
label_837c94:
    // 0x837c94: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x837c94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_837c98:
    // 0x837c98: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x837c98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_837c9c:
    // 0x837c9c: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
label_837ca0:
    if (ctx->pc == 0x837CA0u) {
        ctx->pc = 0x837CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837C9Cu;
        // 0x837ca0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837CA4u;
        goto label_837ca4;
    }
    ctx->pc = 0x837C9Cu;
    {
        const bool branch_taken_0x837c9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x837CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837C9Cu;
        // 0x837ca0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837c9c) {
            ctx->pc = 0x837CDCu;
            goto label_837cdc;
        }
    }
    ctx->pc = 0x837CA4u;
label_837ca4:
    // 0x837ca4: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x837ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_837ca8:
    // 0x837ca8: 0x3c014480  lui         $at, 0x4480
    ctx->pc = 0x837ca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17536 << 16));
label_837cac:
    // 0x837cac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x837cacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_837cb0:
    // 0x837cb0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x837cb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_837cb4:
    // 0x837cb4: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x837cb4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
label_837cb8:
    // 0x837cb8: 0x44042000  mfc1        $a0, $f4
    ctx->pc = 0x837cb8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_837cbc:
    // 0x837cbc: 0xc20ea66  jal         func_83A998
label_837cc0:
    if (ctx->pc == 0x837CC0u) {
        ctx->pc = 0x837CC4u;
        goto label_837cc4;
    }
    ctx->pc = 0x837CBCu;
    SET_GPR_U32(ctx, 31, 0x837CC4u);
    ctx->pc = 0x83A998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83A998u, 0x837CBCu, 0x837CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837CC4u;
label_837cc4:
    // 0x837cc4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x837cc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_837cc8:
    // 0x837cc8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x837cc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_837ccc:
    // 0x837ccc: 0x3c013780  lui         $at, 0x3780
    ctx->pc = 0x837cccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14208 << 16));
label_837cd0:
    // 0x837cd0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x837cd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_837cd4:
    // 0x837cd4: 0x1000001c  b           . + 4 + (0x1C << 2)
label_837cd8:
    if (ctx->pc == 0x837CD8u) {
        ctx->pc = 0x837CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837CD4u;
        // 0x837cd8: 0x46001002  mul.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x837CDCu;
        goto label_837cdc;
    }
    ctx->pc = 0x837CD4u;
    {
        const bool branch_taken_0x837cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837CD4u;
        // 0x837cd8: 0x46001002  mul.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x837cd4) {
            ctx->pc = 0x837D48u;
            goto label_837d48;
        }
    }
    ctx->pc = 0x837CDCu;
label_837cdc:
    // 0x837cdc: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
label_837ce0:
    if (ctx->pc == 0x837CE0u) {
        ctx->pc = 0x837CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837CDCu;
        // 0x837ce0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837CE4u;
        goto label_837ce4;
    }
    ctx->pc = 0x837CDCu;
    {
        const bool branch_taken_0x837cdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x837CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837CDCu;
        // 0x837ce0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837cdc) {
            ctx->pc = 0x837D0Cu;
            goto label_837d0c;
        }
    }
    ctx->pc = 0x837CE4u;
label_837ce4:
    // 0x837ce4: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x837ce4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_837ce8:
    // 0x837ce8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x837ce8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_837cec:
    // 0x837cec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x837cecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_837cf0:
    // 0x837cf0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x837cf0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_837cf4:
    // 0x837cf4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x837cf4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_837cf8:
    // 0x837cf8: 0x0  nop
    ctx->pc = 0x837cf8u;
    // NOP
label_837cfc:
    // 0x837cfc: 0x45030013  bc1tl       . + 4 + (0x13 << 2)
label_837d00:
    if (ctx->pc == 0x837D00u) {
        ctx->pc = 0x837D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837CFCu;
        // 0x837d00: 0x4600a086  mov.s       $f2, $f20 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x837D04u;
        goto label_837d04;
    }
    ctx->pc = 0x837CFCu;
    {
        const bool branch_taken_0x837cfc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x837cfc) {
            ctx->pc = 0x837D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837CFCu;
            // 0x837d00: 0x4600a086  mov.s       $f2, $f20 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x837D4Cu;
            goto label_837d4c;
        }
    }
    ctx->pc = 0x837D04u;
label_837d04:
    // 0x837d04: 0x10000012  b           . + 4 + (0x12 << 2)
label_837d08:
    if (ctx->pc == 0x837D08u) {
        ctx->pc = 0x837D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837D04u;
        // 0x837d08: 0xc6000004  lwc1        $f0, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x837D0Cu;
        goto label_837d0c;
    }
    ctx->pc = 0x837D04u;
    {
        const bool branch_taken_0x837d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837D04u;
        // 0x837d08: 0xc6000004  lwc1        $f0, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x837d04) {
            ctx->pc = 0x837D50u;
            goto label_837d50;
        }
    }
    ctx->pc = 0x837D0Cu;
label_837d0c:
    // 0x837d0c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
label_837d10:
    if (ctx->pc == 0x837D10u) {
        ctx->pc = 0x837D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837D0Cu;
        // 0x837d10: 0xc6010004  lwc1        $f1, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x837D14u;
        goto label_837d14;
    }
    ctx->pc = 0x837D0Cu;
    {
        const bool branch_taken_0x837d0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x837d0c) {
            ctx->pc = 0x837D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837D0Cu;
            // 0x837d10: 0xc6010004  lwc1        $f1, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x837D1Cu;
            goto label_837d1c;
        }
    }
    ctx->pc = 0x837D14u;
label_837d14:
    // 0x837d14: 0x1000000c  b           . + 4 + (0xC << 2)
label_837d18:
    if (ctx->pc == 0x837D18u) {
        ctx->pc = 0x837D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837D14u;
        // 0x837d18: 0xc6000004  lwc1        $f0, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x837D1Cu;
        goto label_837d1c;
    }
    ctx->pc = 0x837D14u;
    {
        const bool branch_taken_0x837d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837D14u;
        // 0x837d18: 0xc6000004  lwc1        $f0, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x837d14) {
            ctx->pc = 0x837D48u;
            goto label_837d48;
        }
    }
    ctx->pc = 0x837D1Cu;
label_837d1c:
    // 0x837d1c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x837d1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_837d20:
    // 0x837d20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x837d20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_837d24:
    // 0x837d24: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x837d24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_837d28:
    // 0x837d28: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_837d2c:
    if (ctx->pc == 0x837D2Cu) {
        ctx->pc = 0x837D30u;
        goto label_837d30;
    }
    ctx->pc = 0x837D28u;
    {
        const bool branch_taken_0x837d28 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x837d28) {
            ctx->pc = 0x837D38u;
            goto label_837d38;
        }
    }
    ctx->pc = 0x837D30u;
label_837d30:
    // 0x837d30: 0x10000005  b           . + 4 + (0x5 << 2)
label_837d34:
    if (ctx->pc == 0x837D34u) {
        ctx->pc = 0x837D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837D30u;
        // 0x837d34: 0x46010800  add.s       $f0, $f1, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x837D38u;
        goto label_837d38;
    }
    ctx->pc = 0x837D30u;
    {
        const bool branch_taken_0x837d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837D30u;
        // 0x837d34: 0x46010800  add.s       $f0, $f1, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x837d30) {
            ctx->pc = 0x837D48u;
            goto label_837d48;
        }
    }
    ctx->pc = 0x837D38u;
label_837d38:
    // 0x837d38: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x837d38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_837d3c:
    // 0x837d3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x837d3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_837d40:
    // 0x837d40: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x837d40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_837d44:
    // 0x837d44: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x837d44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_837d48:
    // 0x837d48: 0x46140082  mul.s       $f2, $f0, $f20
    ctx->pc = 0x837d48u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_837d4c:
    // 0x837d4c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x837d4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_837d50:
    // 0x837d50: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x837d50u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
label_837d54:
    // 0x837d54: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x837d54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_837d58:
    // 0x837d58: 0x46001124  .word       0x46001124                   # cvt.w.s     $f4, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x837d58u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
label_837d5c:
    // 0x837d5c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x837d5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_837d60:
    // 0x837d60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x837d60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_837d64:
    // 0x837d64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x837d64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_837d68:
    // 0x837d68: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x837d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_837d6c:
    // 0x837d6c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x837d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_837d70:
    // 0x837d70: 0x3e00008  jr          $ra
label_837d74:
    if (ctx->pc == 0x837D74u) {
        ctx->pc = 0x837D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837D70u;
        // 0x837d74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837D78u;
        goto label_837d78;
    }
    ctx->pc = 0x837D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837D70u;
        // 0x837d74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837D78u;
label_837d78:
    // 0x837d78: 0x8c850018  lw          $a1, 0x18($a0)
    ctx->pc = 0x837d78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_837d7c:
    // 0x837d7c: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x837d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_837d80:
    // 0x837d80: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x837d80u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_837d84:
    // 0x837d84: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x837d84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_837d88:
    // 0x837d88: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x837d88u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_837d8c:
    // 0x837d8c: 0x0  nop
    ctx->pc = 0x837d8cu;
    // NOP
label_837d90:
    // 0x837d90: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
label_837d94:
    if (ctx->pc == 0x837D94u) {
        ctx->pc = 0x837D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837D90u;
        // 0x837d94: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837D98u;
        goto label_837d98;
    }
    ctx->pc = 0x837D90u;
    {
        const bool branch_taken_0x837d90 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x837d90) {
            ctx->pc = 0x837D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837D90u;
            // 0x837d94: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x837DA0u;
            goto label_837da0;
        }
    }
    ctx->pc = 0x837D98u;
label_837d98:
    // 0x837d98: 0x3e00008  jr          $ra
label_837d9c:
    if (ctx->pc == 0x837D9Cu) {
        ctx->pc = 0x837D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837D98u;
        // 0x837d9c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837DA0u;
        goto label_837da0;
    }
    ctx->pc = 0x837D98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837D98u;
        // 0x837d9c: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837D98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837DA0u;
label_837da0:
    // 0x837da0: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
label_837da4:
    if (ctx->pc == 0x837DA4u) {
        ctx->pc = 0x837DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837DA0u;
        // 0x837da4: 0x8c830010  lw          $v1, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837DA8u;
        goto label_837da8;
    }
    ctx->pc = 0x837DA0u;
    {
        const bool branch_taken_0x837da0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x837DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837DA0u;
        // 0x837da4: 0x8c830010  lw          $v1, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837da0) {
            ctx->pc = 0x837DB4u;
            goto label_837db4;
        }
    }
    ctx->pc = 0x837DA8u;
label_837da8:
    // 0x837da8: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x837da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_837dac:
    // 0x837dac: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
label_837db0:
    if (ctx->pc == 0x837DB0u) {
        ctx->pc = 0x837DB4u;
        goto label_837db4;
    }
    ctx->pc = 0x837DACu;
    {
        const bool branch_taken_0x837dac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x837dac) {
            ctx->pc = 0x837DF8u;
            goto label_837df8;
        }
    }
    ctx->pc = 0x837DB4u;
label_837db4:
    // 0x837db4: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x837db4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
label_837db8:
    // 0x837db8: 0x1c600004  bgtz        $v1, . + 4 + (0x4 << 2)
label_837dbc:
    if (ctx->pc == 0x837DBCu) {
        ctx->pc = 0x837DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837DB8u;
        // 0x837dbc: 0xac83000c  sw          $v1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837DC0u;
        goto label_837dc0;
    }
    ctx->pc = 0x837DB8u;
    {
        const bool branch_taken_0x837db8 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x837DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837DB8u;
        // 0x837dbc: 0xac83000c  sw          $v1, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837db8) {
            ctx->pc = 0x837DCCu;
            goto label_837dcc;
        }
    }
    ctx->pc = 0x837DC0u;
label_837dc0:
    // 0x837dc0: 0xe4810000  swc1        $f1, 0x0($a0)
    ctx->pc = 0x837dc0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
label_837dc4:
    // 0x837dc4: 0x3e00008  jr          $ra
label_837dc8:
    if (ctx->pc == 0x837DC8u) {
        ctx->pc = 0x837DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837DC4u;
        // 0x837dc8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837DCCu;
        goto label_837dcc;
    }
    ctx->pc = 0x837DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837DC4u;
        // 0x837dc8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837DCCu;
label_837dcc:
    // 0x837dcc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x837dccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_837dd0:
    // 0x837dd0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x837dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_837dd4:
    // 0x837dd4: 0xc4405470  lwc1        $f0, 0x5470($v0)
    ctx->pc = 0x837dd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 21616)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_837dd8:
    // 0x837dd8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x837dd8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_837ddc:
    // 0x837ddc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x837ddcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_837de0:
    // 0x837de0: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x837de0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
label_837de4:
    // 0x837de4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x837de4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_837de8:
    // 0x837de8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x837de8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_837dec:
    // 0x837dec: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x837decu;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
label_837df0:
    // 0x837df0: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x837df0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
label_837df4:
    // 0x837df4: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x837df4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
label_837df8:
    // 0x837df8: 0xc4800014  lwc1        $f0, 0x14($a0)
    ctx->pc = 0x837df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_837dfc:
    // 0x837dfc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x837dfcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_837e00:
    // 0x837e00: 0xc4820004  lwc1        $f2, 0x4($a0)
    ctx->pc = 0x837e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_837e04:
    // 0x837e04: 0xc4830000  lwc1        $f3, 0x0($a0)
    ctx->pc = 0x837e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_837e08:
    // 0x837e08: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x837e08u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_837e0c:
    // 0x837e0c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x837e0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_837e10:
    // 0x837e10: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x837e10u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_837e14:
    // 0x837e14: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x837e14u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
label_837e18:
    // 0x837e18: 0x45000006  bc1f        . + 4 + (0x6 << 2)
label_837e1c:
    if (ctx->pc == 0x837E1Cu) {
        ctx->pc = 0x837E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837E18u;
        // 0x837e1c: 0xe4830000  swc1        $f3, 0x0($a0) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x837E20u;
        goto label_837e20;
    }
    ctx->pc = 0x837E18u;
    {
        const bool branch_taken_0x837e18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x837E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837E18u;
        // 0x837e1c: 0xe4830000  swc1        $f3, 0x0($a0) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x837e18) {
            ctx->pc = 0x837E34u;
            goto label_837e34;
        }
    }
    ctx->pc = 0x837E20u;
label_837e20:
    // 0x837e20: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x837e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_837e24:
    // 0x837e24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x837e24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_837e28:
    // 0x837e28: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x837e28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_837e2c:
    // 0x837e2c: 0x10000005  b           . + 4 + (0x5 << 2)
label_837e30:
    if (ctx->pc == 0x837E30u) {
        ctx->pc = 0x837E34u;
        goto label_837e34;
    }
    ctx->pc = 0x837E2Cu;
    {
        const bool branch_taken_0x837e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x837e2c) {
            ctx->pc = 0x837E44u;
            goto label_837e44;
        }
    }
    ctx->pc = 0x837E34u;
label_837e34:
    // 0x837e34: 0xc4800018  lwc1        $f0, 0x18($a0)
    ctx->pc = 0x837e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_837e38:
    // 0x837e38: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x837e38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_837e3c:
    // 0x837e3c: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x837e3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_837e40:
    // 0x837e40: 0x0  nop
    ctx->pc = 0x837e40u;
    // NOP
label_837e44:
    // 0x837e44: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_837e48:
    if (ctx->pc == 0x837E48u) {
        ctx->pc = 0x837E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837E44u;
        // 0x837e48: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x837E4Cu;
        goto label_837e4c;
    }
    ctx->pc = 0x837E44u;
    {
        const bool branch_taken_0x837e44 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x837e44) {
            ctx->pc = 0x837E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837E44u;
            // 0x837e48: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x837E4Cu;
            goto label_837e4c;
        }
    }
    ctx->pc = 0x837E4Cu;
label_837e4c:
    // 0x837e4c: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x837e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_837e50:
    // 0x837e50: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x837e50u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
label_837e54:
    // 0x837e54: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x837e54u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_837e58:
    // 0x837e58: 0x3e00008  jr          $ra
label_837e5c:
    if (ctx->pc == 0x837E5Cu) {
        ctx->pc = 0x837E60u;
        goto label_837e60;
    }
    ctx->pc = 0x837E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837E60u;
label_837e60:
    // 0x837e60: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x837e60u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_837e64:
    // 0x837e64: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x837e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_837e68:
    // 0x837e68: 0xa3102a  slt         $v0, $a1, $v1
    ctx->pc = 0x837e68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_837e6c:
    // 0x837e6c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_837e70:
    if (ctx->pc == 0x837E70u) {
        ctx->pc = 0x837E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837E6Cu;
        // 0x837e70: 0x8c860008  lw          $a2, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837E74u;
        goto label_837e74;
    }
    ctx->pc = 0x837E6Cu;
    {
        const bool branch_taken_0x837e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x837E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837E6Cu;
        // 0x837e70: 0x8c860008  lw          $a2, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837e6c) {
            ctx->pc = 0x837E9Cu;
            goto label_837e9c;
        }
    }
    ctx->pc = 0x837E74u;
label_837e74:
    // 0x837e74: 0x2465ffff  addiu       $a1, $v1, -0x1
    ctx->pc = 0x837e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_837e78:
    // 0x837e78: 0x2483000c  addiu       $v1, $a0, 0xC
    ctx->pc = 0x837e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_837e7c:
    // 0x837e7c: 0x0  nop
    ctx->pc = 0x837e7cu;
    // NOP
label_837e80:
    // 0x837e80: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x837e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_837e84:
    // 0x837e84: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x837e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_837e88:
    // 0x837e88: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x837e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_837e8c:
    // 0x837e8c: 0x0  nop
    ctx->pc = 0x837e8cu;
    // NOP
label_837e90:
    // 0x837e90: 0x0  nop
    ctx->pc = 0x837e90u;
    // NOP
label_837e94:
    // 0x837e94: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
label_837e98:
    if (ctx->pc == 0x837E98u) {
        ctx->pc = 0x837E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837E94u;
        // 0x837e98: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837E9Cu;
        goto label_837e9c;
    }
    ctx->pc = 0x837E94u;
    {
        const bool branch_taken_0x837e94 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x837E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837E94u;
        // 0x837e98: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837e94) {
            ctx->pc = 0x837E80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_837e80;
        }
    }
    ctx->pc = 0x837E9Cu;
label_837e9c:
    // 0x837e9c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x837e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_837ea0:
    // 0x837ea0: 0x46182a  slt         $v1, $v0, $a2
    ctx->pc = 0x837ea0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_837ea4:
    // 0x837ea4: 0x3e00008  jr          $ra
label_837ea8:
    if (ctx->pc == 0x837EA8u) {
        ctx->pc = 0x837EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837EA4u;
        // 0x837ea8: 0xc3100a  movz        $v0, $a2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837EACu;
        goto label_837eac;
    }
    ctx->pc = 0x837EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837EA4u;
        // 0x837ea8: 0xc3100a  movz        $v0, $a2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837EACu;
label_837eac:
    // 0x837eac: 0x0  nop
    ctx->pc = 0x837eacu;
    // NOP
label_837eb0:
    // 0x837eb0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x837eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_837eb4:
    // 0x837eb4: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x837eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_837eb8:
    // 0x837eb8: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x837eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_837ebc:
    // 0x837ebc: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x837ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_837ec0:
    // 0x837ec0: 0x46182a  slt         $v1, $v0, $a2
    ctx->pc = 0x837ec0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_837ec4:
    // 0x837ec4: 0x3e00008  jr          $ra
label_837ec8:
    if (ctx->pc == 0x837EC8u) {
        ctx->pc = 0x837EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837EC4u;
        // 0x837ec8: 0xc3100b  movn        $v0, $a2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837ECCu;
        goto label_837ecc;
    }
    ctx->pc = 0x837EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837EC4u;
        // 0x837ec8: 0xc3100b  movn        $v0, $a2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837ECCu;
label_837ecc:
    // 0x837ecc: 0x0  nop
    ctx->pc = 0x837eccu;
    // NOP
label_837ed0:
    // 0x837ed0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x837ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_837ed4:
    // 0x837ed4: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x837ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_837ed8:
    // 0x837ed8: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x837ed8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_837edc:
    // 0x837edc: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x837edcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_837ee0:
    // 0x837ee0: 0xc2182a  slt         $v1, $a2, $v0
    ctx->pc = 0x837ee0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_837ee4:
    // 0x837ee4: 0x3e00008  jr          $ra
label_837ee8:
    if (ctx->pc == 0x837EE8u) {
        ctx->pc = 0x837EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837EE4u;
        // 0x837ee8: 0xc3100b  movn        $v0, $a2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837EECu;
        goto label_837eec;
    }
    ctx->pc = 0x837EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837EE4u;
        // 0x837ee8: 0xc3100b  movn        $v0, $a2, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837EECu;
label_837eec:
    // 0x837eec: 0x0  nop
    ctx->pc = 0x837eecu;
    // NOP
label_837ef0:
    // 0x837ef0: 0x90820019  lbu         $v0, 0x19($a0)
    ctx->pc = 0x837ef0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
label_837ef4:
    // 0x837ef4: 0x3e00008  jr          $ra
label_837ef8:
    if (ctx->pc == 0x837EF8u) {
        ctx->pc = 0x837EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837EF4u;
        // 0x837ef8: 0xa0800019  sb          $zero, 0x19($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837EFCu;
        goto label_837efc;
    }
    ctx->pc = 0x837EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837EF4u;
        // 0x837ef8: 0xa0800019  sb          $zero, 0x19($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 25), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837EFCu;
label_837efc:
    // 0x837efc: 0x0  nop
    ctx->pc = 0x837efcu;
    // NOP
label_837f00:
    // 0x837f00: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x837f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_837f04:
    // 0x837f04: 0x3e00008  jr          $ra
label_837f08:
    if (ctx->pc == 0x837F08u) {
        ctx->pc = 0x837F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837F04u;
        // 0x837f08: 0xaca20018  sw          $v0, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837F0Cu;
        goto label_837f0c;
    }
    ctx->pc = 0x837F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837F04u;
        // 0x837f08: 0xaca20018  sw          $v0, 0x18($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837F0Cu;
label_837f0c:
    // 0x837f0c: 0x0  nop
    ctx->pc = 0x837f0cu;
    // NOP
label_837f10:
    // 0x837f10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x837f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_837f14:
    // 0x837f14: 0x3e00008  jr          $ra
label_837f18:
    if (ctx->pc == 0x837F18u) {
        ctx->pc = 0x837F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837F14u;
        // 0x837f18: 0xaca20010  sw          $v0, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837F1Cu;
        goto label_837f1c;
    }
    ctx->pc = 0x837F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837F14u;
        // 0x837f18: 0xaca20010  sw          $v0, 0x10($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837F1Cu;
label_837f1c:
    // 0x837f1c: 0x0  nop
    ctx->pc = 0x837f1cu;
    // NOP
label_837f20:
    // 0x837f20: 0x90a20010  lbu         $v0, 0x10($a1)
    ctx->pc = 0x837f20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 16)));
label_837f24:
    // 0x837f24: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_837f28:
    if (ctx->pc == 0x837F28u) {
        ctx->pc = 0x837F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837F24u;
        // 0x837f28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837F2Cu;
        goto label_837f2c;
    }
    ctx->pc = 0x837F24u;
    {
        const bool branch_taken_0x837f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x837F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837F24u;
        // 0x837f28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837f24) {
            ctx->pc = 0x837F50u;
            goto label_837f50;
        }
    }
    ctx->pc = 0x837F2Cu;
label_837f2c:
    // 0x837f2c: 0x24a30014  addiu       $v1, $a1, 0x14
    ctx->pc = 0x837f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
label_837f30:
    // 0x837f30: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x837f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_837f34:
    // 0x837f34: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x837f34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_837f38:
    // 0x837f38: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x837f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_837f3c:
    // 0x837f3c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x837f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_837f40:
    // 0x837f40: 0x90a20010  lbu         $v0, 0x10($a1)
    ctx->pc = 0x837f40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 16)));
label_837f44:
    // 0x837f44: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x837f44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_837f48:
    // 0x837f48: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_837f4c:
    if (ctx->pc == 0x837F4Cu) {
        ctx->pc = 0x837F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837F48u;
        // 0x837f4c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837F50u;
        goto label_837f50;
    }
    ctx->pc = 0x837F48u;
    {
        const bool branch_taken_0x837f48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x837F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837F48u;
        // 0x837f4c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837f48) {
            ctx->pc = 0x837F30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_837f30;
        }
    }
    ctx->pc = 0x837F50u;
label_837f50:
    // 0x837f50: 0x3e00008  jr          $ra
label_837f54:
    if (ctx->pc == 0x837F54u) {
        ctx->pc = 0x837F58u;
        goto label_837f58;
    }
    ctx->pc = 0x837F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837F58u;
label_837f58:
    // 0x837f58: 0x90a20018  lbu         $v0, 0x18($a1)
    ctx->pc = 0x837f58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 24)));
label_837f5c:
    // 0x837f5c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_837f60:
    if (ctx->pc == 0x837F60u) {
        ctx->pc = 0x837F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837F5Cu;
        // 0x837f60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837F64u;
        goto label_837f64;
    }
    ctx->pc = 0x837F5Cu;
    {
        const bool branch_taken_0x837f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x837F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837F5Cu;
        // 0x837f60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837f5c) {
            ctx->pc = 0x837F88u;
            goto label_837f88;
        }
    }
    ctx->pc = 0x837F64u;
label_837f64:
    // 0x837f64: 0x24a3001c  addiu       $v1, $a1, 0x1C
    ctx->pc = 0x837f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
label_837f68:
    // 0x837f68: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x837f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_837f6c:
    // 0x837f6c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x837f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_837f70:
    // 0x837f70: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x837f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_837f74:
    // 0x837f74: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x837f74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_837f78:
    // 0x837f78: 0x90a20018  lbu         $v0, 0x18($a1)
    ctx->pc = 0x837f78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 24)));
label_837f7c:
    // 0x837f7c: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x837f7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_837f80:
    // 0x837f80: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_837f84:
    if (ctx->pc == 0x837F84u) {
        ctx->pc = 0x837F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837F80u;
        // 0x837f84: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837F88u;
        goto label_837f88;
    }
    ctx->pc = 0x837F80u;
    {
        const bool branch_taken_0x837f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x837F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837F80u;
        // 0x837f84: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837f80) {
            ctx->pc = 0x837F68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_837f68;
        }
    }
    ctx->pc = 0x837F88u;
label_837f88:
    // 0x837f88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x837f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_837f8c:
    // 0x837f8c: 0x3e00008  jr          $ra
label_837f90:
    if (ctx->pc == 0x837F90u) {
        ctx->pc = 0x837F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837F8Cu;
        // 0x837f90: 0xa0a20019  sb          $v0, 0x19($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 25), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837F94u;
        goto label_837f94;
    }
    ctx->pc = 0x837F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x837F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837F8Cu;
        // 0x837f90: 0xa0a20019  sb          $v0, 0x19($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 25), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x837F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x837F94u;
label_837f94:
    // 0x837f94: 0x0  nop
    ctx->pc = 0x837f94u;
    // NOP
label_837f98:
    // 0x837f98: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x837f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_837f9c:
    // 0x837f9c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x837f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_837fa0:
    // 0x837fa0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x837fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_837fa4:
    // 0x837fa4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x837fa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_837fa8:
    // 0x837fa8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x837fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_837fac:
    // 0x837fac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x837facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_837fb0:
    // 0x837fb0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x837fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_837fb4:
    // 0x837fb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x837fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_837fb8:
    // 0x837fb8: 0xc1e2d82  jal         func_78B608
label_837fbc:
    if (ctx->pc == 0x837FBCu) {
        ctx->pc = 0x837FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837FB8u;
        // 0x837fbc: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837FC0u;
        goto label_837fc0;
    }
    ctx->pc = 0x837FB8u;
    SET_GPR_U32(ctx, 31, 0x837FC0u);
    ctx->pc = 0x837FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837FB8u;
    // 0x837fbc: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x837FB8u, 0x837FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837FC0u;
label_837fc0:
    // 0x837fc0: 0x8642001c  lh          $v0, 0x1C($s2)
    ctx->pc = 0x837fc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
label_837fc4:
    // 0x837fc4: 0x8643001e  lh          $v1, 0x1E($s2)
    ctx->pc = 0x837fc4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 30)));
label_837fc8:
    // 0x837fc8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x837fc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_837fcc:
    // 0x837fcc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_837fd0:
    if (ctx->pc == 0x837FD0u) {
        ctx->pc = 0x837FD4u;
        goto label_837fd4;
    }
    ctx->pc = 0x837FCCu;
    {
        const bool branch_taken_0x837fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x837fcc) {
            ctx->pc = 0x837FE8u;
            goto label_837fe8;
        }
    }
    ctx->pc = 0x837FD4u;
label_837fd4:
    // 0x837fd4: 0xc1e4c2c  jal         func_7930B0
label_837fd8:
    if (ctx->pc == 0x837FD8u) {
        ctx->pc = 0x837FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837FD4u;
        // 0x837fd8: 0x8e440030  lw          $a0, 0x30($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837FDCu;
        goto label_837fdc;
    }
    ctx->pc = 0x837FD4u;
    SET_GPR_U32(ctx, 31, 0x837FDCu);
    ctx->pc = 0x837FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837FD4u;
    // 0x837fd8: 0x8e440030  lw          $a0, 0x30($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x837FD4u, 0x837FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837FDCu;
label_837fdc:
    // 0x837fdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x837fdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_837fe0:
    // 0x837fe0: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
label_837fe4:
    if (ctx->pc == 0x837FE4u) {
        ctx->pc = 0x837FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837FE0u;
        // 0x837fe4: 0x8e45002c  lw          $a1, 0x2C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837FE8u;
        goto label_837fe8;
    }
    ctx->pc = 0x837FE0u;
    {
        const bool branch_taken_0x837fe0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x837fe0) {
            ctx->pc = 0x837FE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x837FE0u;
            // 0x837fe4: 0x8e45002c  lw          $a1, 0x2C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x837FF8u;
            goto label_837ff8;
        }
    }
    ctx->pc = 0x837FE8u;
label_837fe8:
    // 0x837fe8: 0xc1e2d90  jal         func_78B640
label_837fec:
    if (ctx->pc == 0x837FECu) {
        ctx->pc = 0x837FF0u;
        goto label_837ff0;
    }
    ctx->pc = 0x837FE8u;
    SET_GPR_U32(ctx, 31, 0x837FF0u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x837FE8u, 0x837FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x837FF0u;
label_837ff0:
    // 0x837ff0: 0x1000005d  b           . + 4 + (0x5D << 2)
label_837ff4:
    if (ctx->pc == 0x837FF4u) {
        ctx->pc = 0x837FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837FF0u;
        // 0x837ff4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x837FF8u;
        goto label_837ff8;
    }
    ctx->pc = 0x837FF0u;
    {
        const bool branch_taken_0x837ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x837FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837FF0u;
        // 0x837ff4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837ff0) {
            ctx->pc = 0x838168u;
            goto label_838168;
        }
    }
    ctx->pc = 0x837FF8u;
label_837ff8:
    // 0x837ff8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x837ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_837ffc:
    // 0x837ffc: 0xc1e4b8a  jal         func_792E28
label_838000:
    if (ctx->pc == 0x838000u) {
        ctx->pc = 0x838000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837FFCu;
        // 0x838000: 0x8e460030  lw          $a2, 0x30($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838004u;
        goto label_838004;
    }
    ctx->pc = 0x837FFCu;
    SET_GPR_U32(ctx, 31, 0x838004u);
    ctx->pc = 0x838000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837FFCu;
    // 0x838000: 0x8e460030  lw          $a2, 0x30($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x837FFCu, 0x838004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838004u;
label_838004:
    // 0x838004: 0x8e430034  lw          $v1, 0x34($s2)
    ctx->pc = 0x838004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_838008:
    // 0x838008: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x838008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_83800c:
    // 0x83800c: 0xac740008  sw          $s4, 0x8($v1)
    ctx->pc = 0x83800cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 20));
label_838010:
    // 0x838010: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x838010u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
label_838014:
    // 0x838014: 0xac700004  sw          $s0, 0x4($v1)
    ctx->pc = 0x838014u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 16));
label_838018:
    // 0x838018: 0x8e420038  lw          $v0, 0x38($s2)
    ctx->pc = 0x838018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_83801c:
    // 0x83801c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x83801cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_838020:
    // 0x838020: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x838020u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_838024:
    // 0x838024: 0x8e420038  lw          $v0, 0x38($s2)
    ctx->pc = 0x838024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_838028:
    // 0x838028: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_83802c:
    if (ctx->pc == 0x83802Cu) {
        ctx->pc = 0x83802Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838028u;
        // 0x83802c: 0xac500004  sw          $s0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838030u;
        goto label_838030;
    }
    ctx->pc = 0x838028u;
    {
        const bool branch_taken_0x838028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x838028) {
            ctx->pc = 0x83802Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x838028u;
            // 0x83802c: 0xac500004  sw          $s0, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838030u;
            goto label_838030;
        }
    }
    ctx->pc = 0x838030u;
label_838030:
    // 0x838030: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x838030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_838034:
    // 0x838034: 0x26050018  addiu       $a1, $s0, 0x18
    ctx->pc = 0x838034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_838038:
    // 0x838038: 0xae500038  sw          $s0, 0x38($s2)
    ctx->pc = 0x838038u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 16));
label_83803c:
    // 0x83803c: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x83803cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_838040:
    // 0x838040: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x838040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_838044:
    // 0x838044: 0x26030008  addiu       $v1, $s0, 0x8
    ctx->pc = 0x838044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_838048:
    // 0x838048: 0xae050014  sw          $a1, 0x14($s0)
    ctx->pc = 0x838048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 5));
label_83804c:
    // 0x83804c: 0x8c82b498  lw          $v0, -0x4B68($a0)
    ctx->pc = 0x83804cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294947992)));
label_838050:
    // 0x838050: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x838050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_838054:
    // 0x838054: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x838054u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_838058:
    // 0x838058: 0x8c82b498  lw          $v0, -0x4B68($a0)
    ctx->pc = 0x838058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294947992)));
label_83805c:
    // 0x83805c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_838060:
    if (ctx->pc == 0x838060u) {
        ctx->pc = 0x838060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83805Cu;
        // 0x838060: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838064u;
        goto label_838064;
    }
    ctx->pc = 0x83805Cu;
    {
        const bool branch_taken_0x83805c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83805c) {
            ctx->pc = 0x838060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83805Cu;
            // 0x838060: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x838064u;
            goto label_838064;
        }
    }
    ctx->pc = 0x838064u;
label_838064:
    // 0x838064: 0xac83b498  sw          $v1, -0x4B68($a0)
    ctx->pc = 0x838064u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294947992), GPR_U32(ctx, 3));
label_838068:
    // 0x838068: 0x92420025  lbu         $v0, 0x25($s2)
    ctx->pc = 0x838068u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 37)));
label_83806c:
    // 0x83806c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_838070:
    if (ctx->pc == 0x838070u) {
        ctx->pc = 0x838070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83806Cu;
        // 0x838070: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838074u;
        goto label_838074;
    }
    ctx->pc = 0x83806Cu;
    {
        const bool branch_taken_0x83806c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x838070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83806Cu;
        // 0x838070: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83806c) {
            ctx->pc = 0x838090u;
            goto label_838090;
        }
    }
    ctx->pc = 0x838074u;
label_838074:
    // 0x838074: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x838074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_838078:
    // 0x838078: 0x24427f10  addiu       $v0, $v0, 0x7F10
    ctx->pc = 0x838078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32528));
label_83807c:
    // 0x83807c: 0xac84000c  sw          $a0, 0xC($a0)
    ctx->pc = 0x83807cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 4));
label_838080:
    // 0x838080: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x838080u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_838084:
    // 0x838084: 0xc1e2828  jal         func_78A0A0
label_838088:
    if (ctx->pc == 0x838088u) {
        ctx->pc = 0x838088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838084u;
        // 0x838088: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83808Cu;
        goto label_83808c;
    }
    ctx->pc = 0x838084u;
    SET_GPR_U32(ctx, 31, 0x83808Cu);
    ctx->pc = 0x838088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838084u;
    // 0x838088: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A0A0u, 0x838084u, 0x83808Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83808Cu;
label_83808c:
    // 0x83808c: 0x2604002c  addiu       $a0, $s0, 0x2C
    ctx->pc = 0x83808cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_838090:
    // 0x838090: 0x96420020  lhu         $v0, 0x20($s2)
    ctx->pc = 0x838090u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 32)));
label_838094:
    // 0x838094: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x838094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_838098:
    // 0x838098: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_83809c:
    if (ctx->pc == 0x83809Cu) {
        ctx->pc = 0x83809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838098u;
        // 0x83809c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8380A0u;
        goto label_8380a0;
    }
    ctx->pc = 0x838098u;
    {
        const bool branch_taken_0x838098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83809Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838098u;
        // 0x83809c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838098) {
            ctx->pc = 0x8380D8u;
            goto label_8380d8;
        }
    }
    ctx->pc = 0x8380A0u;
label_8380a0:
    // 0x8380a0: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x8380a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_8380a4:
    // 0x8380a4: 0x24537f00  addiu       $s3, $v0, 0x7F00
    ctx->pc = 0x8380a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 32512));
label_8380a8:
    // 0x8380a8: 0xae130010  sw          $s3, 0x10($s0)
    ctx->pc = 0x8380a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
label_8380ac:
    // 0x8380ac: 0x0  nop
    ctx->pc = 0x8380acu;
    // NOP
label_8380b0:
    // 0x8380b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x8380b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8380b4:
    // 0x8380b4: 0xae100014  sw          $s0, 0x14($s0)
    ctx->pc = 0x8380b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 16));
label_8380b8:
    // 0x8380b8: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x8380b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_8380bc:
    // 0x8380bc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x8380bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_8380c0:
    // 0x8380c0: 0xc1e28ba  jal         func_78A2E8
label_8380c4:
    if (ctx->pc == 0x8380C4u) {
        ctx->pc = 0x8380C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8380C0u;
        // 0x8380c4: 0x2610001c  addiu       $s0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8380C8u;
        goto label_8380c8;
    }
    ctx->pc = 0x8380C0u;
    SET_GPR_U32(ctx, 31, 0x8380C8u);
    ctx->pc = 0x8380C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8380C0u;
    // 0x8380c4: 0x2610001c  addiu       $s0, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A2E8u, 0x8380C0u, 0x8380C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8380C8u;
label_8380c8:
    // 0x8380c8: 0x96430020  lhu         $v1, 0x20($s2)
    ctx->pc = 0x8380c8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 32)));
label_8380cc:
    // 0x8380cc: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x8380ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_8380d0:
    // 0x8380d0: 0x5460fff7  bnel        $v1, $zero, . + 4 + (-0x9 << 2)
label_8380d4:
    if (ctx->pc == 0x8380D4u) {
        ctx->pc = 0x8380D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8380D0u;
        // 0x8380d4: 0xae130010  sw          $s3, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8380D8u;
        goto label_8380d8;
    }
    ctx->pc = 0x8380D0u;
    {
        const bool branch_taken_0x8380d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x8380d0) {
            ctx->pc = 0x8380D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8380D0u;
            // 0x8380d4: 0xae130010  sw          $s3, 0x10($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8380B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8380b0;
        }
    }
    ctx->pc = 0x8380D8u;
label_8380d8:
    // 0x8380d8: 0x92420026  lbu         $v0, 0x26($s2)
    ctx->pc = 0x8380d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 38)));
label_8380dc:
    // 0x8380dc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_8380e0:
    if (ctx->pc == 0x8380E0u) {
        ctx->pc = 0x8380E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8380DCu;
        // 0x8380e0: 0x3c020083  lui         $v0, 0x83 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8380E4u;
        goto label_8380e4;
    }
    ctx->pc = 0x8380DCu;
    {
        const bool branch_taken_0x8380dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8380E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8380DCu;
        // 0x8380e0: 0x3c020083  lui         $v0, 0x83 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8380dc) {
            ctx->pc = 0x83810Cu;
            goto label_83810c;
        }
    }
    ctx->pc = 0x8380E4u;
label_8380e4:
    // 0x8380e4: 0xae10000c  sw          $s0, 0xC($s0)
    ctx->pc = 0x8380e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 16));
label_8380e8:
    // 0x8380e8: 0x24427f20  addiu       $v0, $v0, 0x7F20
    ctx->pc = 0x8380e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32544));
label_8380ec:
    // 0x8380ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x8380ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8380f0:
    // 0x8380f0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x8380f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_8380f4:
    // 0x8380f4: 0xc1e2856  jal         func_78A158
label_8380f8:
    if (ctx->pc == 0x8380F8u) {
        ctx->pc = 0x8380F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8380F4u;
        // 0x8380f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8380FCu;
        goto label_8380fc;
    }
    ctx->pc = 0x8380F4u;
    SET_GPR_U32(ctx, 31, 0x8380FCu);
    ctx->pc = 0x8380F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8380F4u;
    // 0x8380f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78A158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78A158u, 0x8380F4u, 0x8380FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8380FCu;
label_8380fc:
    // 0x8380fc: 0x92030010  lbu         $v1, 0x10($s0)
    ctx->pc = 0x8380fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
label_838100:
    // 0x838100: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x838100u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_838104:
    // 0x838104: 0x24630014  addiu       $v1, $v1, 0x14
    ctx->pc = 0x838104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
label_838108:
    // 0x838108: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x838108u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_83810c:
    // 0x83810c: 0x96420022  lhu         $v0, 0x22($s2)
    ctx->pc = 0x83810cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 34)));
label_838110:
    // 0x838110: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_838114:
    if (ctx->pc == 0x838114u) {
        ctx->pc = 0x838114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838110u;
        // 0x838114: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838118u;
        goto label_838118;
    }
    ctx->pc = 0x838110u;
    {
        const bool branch_taken_0x838110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x838114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838110u;
        // 0x838114: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x838110) {
            ctx->pc = 0x838154u;
            goto label_838154;
        }
    }
    ctx->pc = 0x838118u;
label_838118:
    // 0x838118: 0x3c020083  lui         $v0, 0x83
    ctx->pc = 0x838118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)131 << 16));
label_83811c:
    // 0x83811c: 0x24537f58  addiu       $s3, $v0, 0x7F58
    ctx->pc = 0x83811cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 32600));
label_838120:
    // 0x838120: 0xae130010  sw          $s3, 0x10($s0)
    ctx->pc = 0x838120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
label_838124:
    // 0x838124: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x838124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_838128:
    // 0x838128: 0xae100014  sw          $s0, 0x14($s0)
    ctx->pc = 0x838128u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 16));
label_83812c:
    // 0x83812c: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x83812cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_838130:
    // 0x838130: 0xc1e26fc  jal         func_789BF0
label_838134:
    if (ctx->pc == 0x838134u) {
        ctx->pc = 0x838134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x838130u;
        // 0x838134: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838138u;
        goto label_838138;
    }
    ctx->pc = 0x838130u;
    SET_GPR_U32(ctx, 31, 0x838138u);
    ctx->pc = 0x838134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x838130u;
    // 0x838134: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789BF0u, 0x838130u, 0x838138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838138u;
label_838138:
    // 0x838138: 0x92030018  lbu         $v1, 0x18($s0)
    ctx->pc = 0x838138u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
label_83813c:
    // 0x83813c: 0x96420022  lhu         $v0, 0x22($s2)
    ctx->pc = 0x83813cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 34)));
label_838140:
    // 0x838140: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x838140u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_838144:
    // 0x838144: 0x2463001c  addiu       $v1, $v1, 0x1C
    ctx->pc = 0x838144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
label_838148:
    // 0x838148: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x838148u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_83814c:
    // 0x83814c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_838150:
    if (ctx->pc == 0x838150u) {
        ctx->pc = 0x838150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83814Cu;
        // 0x838150: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838154u;
        goto label_838154;
    }
    ctx->pc = 0x83814Cu;
    {
        const bool branch_taken_0x83814c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x838150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83814Cu;
        // 0x838150: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83814c) {
            ctx->pc = 0x838120u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_838120;
        }
    }
    ctx->pc = 0x838154u;
label_838154:
    // 0x838154: 0x9642001c  lhu         $v0, 0x1C($s2)
    ctx->pc = 0x838154u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 28)));
label_838158:
    // 0x838158: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x838158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_83815c:
    // 0x83815c: 0xc1e2d90  jal         func_78B640
label_838160:
    if (ctx->pc == 0x838160u) {
        ctx->pc = 0x838160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83815Cu;
        // 0x838160: 0xa642001c  sh          $v0, 0x1C($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838164u;
        goto label_838164;
    }
    ctx->pc = 0x83815Cu;
    SET_GPR_U32(ctx, 31, 0x838164u);
    ctx->pc = 0x838160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83815Cu;
    // 0x838160: 0xa642001c  sh          $v0, 0x1C($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x83815Cu, 0x838164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x838164u;
label_838164:
    // 0x838164: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x838164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_838168:
    // 0x838168: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x838168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_83816c:
    // 0x83816c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x83816cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_838170:
    // 0x838170: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x838170u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_838174:
    // 0x838174: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x838174u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_838178:
    // 0x838178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x838178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83817c:
    // 0x83817c: 0x3e00008  jr          $ra
label_838180:
    if (ctx->pc == 0x838180u) {
        ctx->pc = 0x838180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83817Cu;
        // 0x838180: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x838184u;
        goto label_838184;
    }
    ctx->pc = 0x83817Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x838180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83817Cu;
        // 0x838180: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83817Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x838184u;
label_838184:
    // 0x838184: 0x0  nop
    ctx->pc = 0x838184u;
    // NOP
label_838188:
    // 0x838188: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x838188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_83818c:
    // 0x83818c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83818cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_838190:
    // 0x838190: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x838190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_838194:
    // 0x838194: 0xc1e2d82  jal         func_78B608
label_838198:
    if (ctx->pc == 0x838198u) {
        ctx->pc = 0x83819Cu;
        goto label_83819c;
    }
    ctx->pc = 0x838194u;
    SET_GPR_U32(ctx, 31, 0x83819Cu);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x838194u, 0x83819Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83819Cu;
label_83819c:
    // 0x83819c: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x83819cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_8381a0:
    // 0x8381a0: 0x8c62b49c  lw          $v0, -0x4B64($v1)
    ctx->pc = 0x8381a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294947996)));
label_8381a4:
    // 0x8381a4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_8381a8:
    if (ctx->pc == 0x8381A8u) {
        ctx->pc = 0x8381A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8381A4u;
        // 0x8381a8: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8381ACu;
        goto label_8381ac;
    }
    ctx->pc = 0x8381A4u;
    {
        const bool branch_taken_0x8381a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8381A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8381A4u;
        // 0x8381a8: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8381a4) {
            ctx->pc = 0x8381C4u;
            goto label_8381c4;
        }
    }
    ctx->pc = 0x8381ACu;
label_8381ac:
    // 0x8381ac: 0x8e02b49c  lw          $v0, -0x4B64($s0)
    ctx->pc = 0x8381acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294947996)));
label_8381b0:
    // 0x8381b0: 0xc20e078  jal         func_8381E0
label_8381b4:
    if (ctx->pc == 0x8381B4u) {
        ctx->pc = 0x8381B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8381B0u;
        // 0x8381b4: 0x8c44ffec  lw          $a0, -0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967276)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8381B8u;
        goto label_8381b8;
    }
    ctx->pc = 0x8381B0u;
    SET_GPR_U32(ctx, 31, 0x8381B8u);
    ctx->pc = 0x8381B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8381B0u;
    // 0x8381b4: 0x8c44ffec  lw          $a0, -0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967276)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8381E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8381E0u, 0x8381B0u, 0x8381B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8381B8u;
label_8381b8:
    // 0x8381b8: 0x8e03b49c  lw          $v1, -0x4B64($s0)
    ctx->pc = 0x8381b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294947996)));
label_8381bc:
    // 0x8381bc: 0x1460fffc  bnez        $v1, . + 4 + (-0x4 << 2)
label_8381c0:
    if (ctx->pc == 0x8381C0u) {
        ctx->pc = 0x8381C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8381BCu;
        // 0x8381c0: 0x8e02b49c  lw          $v0, -0x4B64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294947996)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8381C4u;
        goto label_8381c4;
    }
    ctx->pc = 0x8381BCu;
    {
        const bool branch_taken_0x8381bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8381C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8381BCu;
        // 0x8381c0: 0x8e02b49c  lw          $v0, -0x4B64($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294947996)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8381bc) {
            ctx->pc = 0x8381B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8381b0;
        }
    }
    ctx->pc = 0x8381C4u;
label_8381c4:
    // 0x8381c4: 0xc1e2d90  jal         func_78B640
label_8381c8:
    if (ctx->pc == 0x8381C8u) {
        ctx->pc = 0x8381CCu;
        goto label_8381cc;
    }
    ctx->pc = 0x8381C4u;
    SET_GPR_U32(ctx, 31, 0x8381CCu);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x8381C4u, 0x8381CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8381CCu;
label_8381cc:
    // 0x8381cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x8381ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_8381d0:
    // 0x8381d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8381d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8381d4:
    // 0x8381d4: 0x3e00008  jr          $ra
label_8381d8:
    if (ctx->pc == 0x8381D8u) {
        ctx->pc = 0x8381D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8381D4u;
        // 0x8381d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8381DCu;
        goto label_8381dc;
    }
    ctx->pc = 0x8381D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8381D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8381D4u;
        // 0x8381d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8381D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8381DCu;
label_8381dc:
    // 0x8381dc: 0x0  nop
    ctx->pc = 0x8381dcu;
    // NOP
}
