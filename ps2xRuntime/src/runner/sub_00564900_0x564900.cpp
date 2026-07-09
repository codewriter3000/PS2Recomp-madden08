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

// Function: sub_00564900
// Address: 0x564900 - 0x565288
void sub_00564900_0x564900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00564900_0x564900");
#endif

    switch (ctx->pc) {
        case 0x564900u: goto label_564900;
        case 0x564904u: goto label_564904;
        case 0x564908u: goto label_564908;
        case 0x56490cu: goto label_56490c;
        case 0x564910u: goto label_564910;
        case 0x564914u: goto label_564914;
        case 0x564918u: goto label_564918;
        case 0x56491cu: goto label_56491c;
        case 0x564920u: goto label_564920;
        case 0x564924u: goto label_564924;
        case 0x564928u: goto label_564928;
        case 0x56492cu: goto label_56492c;
        case 0x564930u: goto label_564930;
        case 0x564934u: goto label_564934;
        case 0x564938u: goto label_564938;
        case 0x56493cu: goto label_56493c;
        case 0x564940u: goto label_564940;
        case 0x564944u: goto label_564944;
        case 0x564948u: goto label_564948;
        case 0x56494cu: goto label_56494c;
        case 0x564950u: goto label_564950;
        case 0x564954u: goto label_564954;
        case 0x564958u: goto label_564958;
        case 0x56495cu: goto label_56495c;
        case 0x564960u: goto label_564960;
        case 0x564964u: goto label_564964;
        case 0x564968u: goto label_564968;
        case 0x56496cu: goto label_56496c;
        case 0x564970u: goto label_564970;
        case 0x564974u: goto label_564974;
        case 0x564978u: goto label_564978;
        case 0x56497cu: goto label_56497c;
        case 0x564980u: goto label_564980;
        case 0x564984u: goto label_564984;
        case 0x564988u: goto label_564988;
        case 0x56498cu: goto label_56498c;
        case 0x564990u: goto label_564990;
        case 0x564994u: goto label_564994;
        case 0x564998u: goto label_564998;
        case 0x56499cu: goto label_56499c;
        case 0x5649a0u: goto label_5649a0;
        case 0x5649a4u: goto label_5649a4;
        case 0x5649a8u: goto label_5649a8;
        case 0x5649acu: goto label_5649ac;
        case 0x5649b0u: goto label_5649b0;
        case 0x5649b4u: goto label_5649b4;
        case 0x5649b8u: goto label_5649b8;
        case 0x5649bcu: goto label_5649bc;
        case 0x5649c0u: goto label_5649c0;
        case 0x5649c4u: goto label_5649c4;
        case 0x5649c8u: goto label_5649c8;
        case 0x5649ccu: goto label_5649cc;
        case 0x5649d0u: goto label_5649d0;
        case 0x5649d4u: goto label_5649d4;
        case 0x5649d8u: goto label_5649d8;
        case 0x5649dcu: goto label_5649dc;
        case 0x5649e0u: goto label_5649e0;
        case 0x5649e4u: goto label_5649e4;
        case 0x5649e8u: goto label_5649e8;
        case 0x5649ecu: goto label_5649ec;
        case 0x5649f0u: goto label_5649f0;
        case 0x5649f4u: goto label_5649f4;
        case 0x5649f8u: goto label_5649f8;
        case 0x5649fcu: goto label_5649fc;
        case 0x564a00u: goto label_564a00;
        case 0x564a04u: goto label_564a04;
        case 0x564a08u: goto label_564a08;
        case 0x564a0cu: goto label_564a0c;
        case 0x564a10u: goto label_564a10;
        case 0x564a14u: goto label_564a14;
        case 0x564a18u: goto label_564a18;
        case 0x564a1cu: goto label_564a1c;
        case 0x564a20u: goto label_564a20;
        case 0x564a24u: goto label_564a24;
        case 0x564a28u: goto label_564a28;
        case 0x564a2cu: goto label_564a2c;
        case 0x564a30u: goto label_564a30;
        case 0x564a34u: goto label_564a34;
        case 0x564a38u: goto label_564a38;
        case 0x564a3cu: goto label_564a3c;
        case 0x564a40u: goto label_564a40;
        case 0x564a44u: goto label_564a44;
        case 0x564a48u: goto label_564a48;
        case 0x564a4cu: goto label_564a4c;
        case 0x564a50u: goto label_564a50;
        case 0x564a54u: goto label_564a54;
        case 0x564a58u: goto label_564a58;
        case 0x564a5cu: goto label_564a5c;
        case 0x564a60u: goto label_564a60;
        case 0x564a64u: goto label_564a64;
        case 0x564a68u: goto label_564a68;
        case 0x564a6cu: goto label_564a6c;
        case 0x564a70u: goto label_564a70;
        case 0x564a74u: goto label_564a74;
        case 0x564a78u: goto label_564a78;
        case 0x564a7cu: goto label_564a7c;
        case 0x564a80u: goto label_564a80;
        case 0x564a84u: goto label_564a84;
        case 0x564a88u: goto label_564a88;
        case 0x564a8cu: goto label_564a8c;
        case 0x564a90u: goto label_564a90;
        case 0x564a94u: goto label_564a94;
        case 0x564a98u: goto label_564a98;
        case 0x564a9cu: goto label_564a9c;
        case 0x564aa0u: goto label_564aa0;
        case 0x564aa4u: goto label_564aa4;
        case 0x564aa8u: goto label_564aa8;
        case 0x564aacu: goto label_564aac;
        case 0x564ab0u: goto label_564ab0;
        case 0x564ab4u: goto label_564ab4;
        case 0x564ab8u: goto label_564ab8;
        case 0x564abcu: goto label_564abc;
        case 0x564ac0u: goto label_564ac0;
        case 0x564ac4u: goto label_564ac4;
        case 0x564ac8u: goto label_564ac8;
        case 0x564accu: goto label_564acc;
        case 0x564ad0u: goto label_564ad0;
        case 0x564ad4u: goto label_564ad4;
        case 0x564ad8u: goto label_564ad8;
        case 0x564adcu: goto label_564adc;
        case 0x564ae0u: goto label_564ae0;
        case 0x564ae4u: goto label_564ae4;
        case 0x564ae8u: goto label_564ae8;
        case 0x564aecu: goto label_564aec;
        case 0x564af0u: goto label_564af0;
        case 0x564af4u: goto label_564af4;
        case 0x564af8u: goto label_564af8;
        case 0x564afcu: goto label_564afc;
        case 0x564b00u: goto label_564b00;
        case 0x564b04u: goto label_564b04;
        case 0x564b08u: goto label_564b08;
        case 0x564b0cu: goto label_564b0c;
        case 0x564b10u: goto label_564b10;
        case 0x564b14u: goto label_564b14;
        case 0x564b18u: goto label_564b18;
        case 0x564b1cu: goto label_564b1c;
        case 0x564b20u: goto label_564b20;
        case 0x564b24u: goto label_564b24;
        case 0x564b28u: goto label_564b28;
        case 0x564b2cu: goto label_564b2c;
        case 0x564b30u: goto label_564b30;
        case 0x564b34u: goto label_564b34;
        case 0x564b38u: goto label_564b38;
        case 0x564b3cu: goto label_564b3c;
        case 0x564b40u: goto label_564b40;
        case 0x564b44u: goto label_564b44;
        case 0x564b48u: goto label_564b48;
        case 0x564b4cu: goto label_564b4c;
        case 0x564b50u: goto label_564b50;
        case 0x564b54u: goto label_564b54;
        case 0x564b58u: goto label_564b58;
        case 0x564b5cu: goto label_564b5c;
        case 0x564b60u: goto label_564b60;
        case 0x564b64u: goto label_564b64;
        case 0x564b68u: goto label_564b68;
        case 0x564b6cu: goto label_564b6c;
        case 0x564b70u: goto label_564b70;
        case 0x564b74u: goto label_564b74;
        case 0x564b78u: goto label_564b78;
        case 0x564b7cu: goto label_564b7c;
        case 0x564b80u: goto label_564b80;
        case 0x564b84u: goto label_564b84;
        case 0x564b88u: goto label_564b88;
        case 0x564b8cu: goto label_564b8c;
        case 0x564b90u: goto label_564b90;
        case 0x564b94u: goto label_564b94;
        case 0x564b98u: goto label_564b98;
        case 0x564b9cu: goto label_564b9c;
        case 0x564ba0u: goto label_564ba0;
        case 0x564ba4u: goto label_564ba4;
        case 0x564ba8u: goto label_564ba8;
        case 0x564bacu: goto label_564bac;
        case 0x564bb0u: goto label_564bb0;
        case 0x564bb4u: goto label_564bb4;
        case 0x564bb8u: goto label_564bb8;
        case 0x564bbcu: goto label_564bbc;
        case 0x564bc0u: goto label_564bc0;
        case 0x564bc4u: goto label_564bc4;
        case 0x564bc8u: goto label_564bc8;
        case 0x564bccu: goto label_564bcc;
        case 0x564bd0u: goto label_564bd0;
        case 0x564bd4u: goto label_564bd4;
        case 0x564bd8u: goto label_564bd8;
        case 0x564bdcu: goto label_564bdc;
        case 0x564be0u: goto label_564be0;
        case 0x564be4u: goto label_564be4;
        case 0x564be8u: goto label_564be8;
        case 0x564becu: goto label_564bec;
        case 0x564bf0u: goto label_564bf0;
        case 0x564bf4u: goto label_564bf4;
        case 0x564bf8u: goto label_564bf8;
        case 0x564bfcu: goto label_564bfc;
        case 0x564c00u: goto label_564c00;
        case 0x564c04u: goto label_564c04;
        case 0x564c08u: goto label_564c08;
        case 0x564c0cu: goto label_564c0c;
        case 0x564c10u: goto label_564c10;
        case 0x564c14u: goto label_564c14;
        case 0x564c18u: goto label_564c18;
        case 0x564c1cu: goto label_564c1c;
        case 0x564c20u: goto label_564c20;
        case 0x564c24u: goto label_564c24;
        case 0x564c28u: goto label_564c28;
        case 0x564c2cu: goto label_564c2c;
        case 0x564c30u: goto label_564c30;
        case 0x564c34u: goto label_564c34;
        case 0x564c38u: goto label_564c38;
        case 0x564c3cu: goto label_564c3c;
        case 0x564c40u: goto label_564c40;
        case 0x564c44u: goto label_564c44;
        case 0x564c48u: goto label_564c48;
        case 0x564c4cu: goto label_564c4c;
        case 0x564c50u: goto label_564c50;
        case 0x564c54u: goto label_564c54;
        case 0x564c58u: goto label_564c58;
        case 0x564c5cu: goto label_564c5c;
        case 0x564c60u: goto label_564c60;
        case 0x564c64u: goto label_564c64;
        case 0x564c68u: goto label_564c68;
        case 0x564c6cu: goto label_564c6c;
        case 0x564c70u: goto label_564c70;
        case 0x564c74u: goto label_564c74;
        case 0x564c78u: goto label_564c78;
        case 0x564c7cu: goto label_564c7c;
        case 0x564c80u: goto label_564c80;
        case 0x564c84u: goto label_564c84;
        case 0x564c88u: goto label_564c88;
        case 0x564c8cu: goto label_564c8c;
        case 0x564c90u: goto label_564c90;
        case 0x564c94u: goto label_564c94;
        case 0x564c98u: goto label_564c98;
        case 0x564c9cu: goto label_564c9c;
        case 0x564ca0u: goto label_564ca0;
        case 0x564ca4u: goto label_564ca4;
        case 0x564ca8u: goto label_564ca8;
        case 0x564cacu: goto label_564cac;
        case 0x564cb0u: goto label_564cb0;
        case 0x564cb4u: goto label_564cb4;
        case 0x564cb8u: goto label_564cb8;
        case 0x564cbcu: goto label_564cbc;
        case 0x564cc0u: goto label_564cc0;
        case 0x564cc4u: goto label_564cc4;
        case 0x564cc8u: goto label_564cc8;
        case 0x564cccu: goto label_564ccc;
        case 0x564cd0u: goto label_564cd0;
        case 0x564cd4u: goto label_564cd4;
        case 0x564cd8u: goto label_564cd8;
        case 0x564cdcu: goto label_564cdc;
        case 0x564ce0u: goto label_564ce0;
        case 0x564ce4u: goto label_564ce4;
        case 0x564ce8u: goto label_564ce8;
        case 0x564cecu: goto label_564cec;
        case 0x564cf0u: goto label_564cf0;
        case 0x564cf4u: goto label_564cf4;
        case 0x564cf8u: goto label_564cf8;
        case 0x564cfcu: goto label_564cfc;
        case 0x564d00u: goto label_564d00;
        case 0x564d04u: goto label_564d04;
        case 0x564d08u: goto label_564d08;
        case 0x564d0cu: goto label_564d0c;
        case 0x564d10u: goto label_564d10;
        case 0x564d14u: goto label_564d14;
        case 0x564d18u: goto label_564d18;
        case 0x564d1cu: goto label_564d1c;
        case 0x564d20u: goto label_564d20;
        case 0x564d24u: goto label_564d24;
        case 0x564d28u: goto label_564d28;
        case 0x564d2cu: goto label_564d2c;
        case 0x564d30u: goto label_564d30;
        case 0x564d34u: goto label_564d34;
        case 0x564d38u: goto label_564d38;
        case 0x564d3cu: goto label_564d3c;
        case 0x564d40u: goto label_564d40;
        case 0x564d44u: goto label_564d44;
        case 0x564d48u: goto label_564d48;
        case 0x564d4cu: goto label_564d4c;
        case 0x564d50u: goto label_564d50;
        case 0x564d54u: goto label_564d54;
        case 0x564d58u: goto label_564d58;
        case 0x564d5cu: goto label_564d5c;
        case 0x564d60u: goto label_564d60;
        case 0x564d64u: goto label_564d64;
        case 0x564d68u: goto label_564d68;
        case 0x564d6cu: goto label_564d6c;
        case 0x564d70u: goto label_564d70;
        case 0x564d74u: goto label_564d74;
        case 0x564d78u: goto label_564d78;
        case 0x564d7cu: goto label_564d7c;
        case 0x564d80u: goto label_564d80;
        case 0x564d84u: goto label_564d84;
        case 0x564d88u: goto label_564d88;
        case 0x564d8cu: goto label_564d8c;
        case 0x564d90u: goto label_564d90;
        case 0x564d94u: goto label_564d94;
        case 0x564d98u: goto label_564d98;
        case 0x564d9cu: goto label_564d9c;
        case 0x564da0u: goto label_564da0;
        case 0x564da4u: goto label_564da4;
        case 0x564da8u: goto label_564da8;
        case 0x564dacu: goto label_564dac;
        case 0x564db0u: goto label_564db0;
        case 0x564db4u: goto label_564db4;
        case 0x564db8u: goto label_564db8;
        case 0x564dbcu: goto label_564dbc;
        case 0x564dc0u: goto label_564dc0;
        case 0x564dc4u: goto label_564dc4;
        case 0x564dc8u: goto label_564dc8;
        case 0x564dccu: goto label_564dcc;
        case 0x564dd0u: goto label_564dd0;
        case 0x564dd4u: goto label_564dd4;
        case 0x564dd8u: goto label_564dd8;
        case 0x564ddcu: goto label_564ddc;
        case 0x564de0u: goto label_564de0;
        case 0x564de4u: goto label_564de4;
        case 0x564de8u: goto label_564de8;
        case 0x564decu: goto label_564dec;
        case 0x564df0u: goto label_564df0;
        case 0x564df4u: goto label_564df4;
        case 0x564df8u: goto label_564df8;
        case 0x564dfcu: goto label_564dfc;
        case 0x564e00u: goto label_564e00;
        case 0x564e04u: goto label_564e04;
        case 0x564e08u: goto label_564e08;
        case 0x564e0cu: goto label_564e0c;
        case 0x564e10u: goto label_564e10;
        case 0x564e14u: goto label_564e14;
        case 0x564e18u: goto label_564e18;
        case 0x564e1cu: goto label_564e1c;
        case 0x564e20u: goto label_564e20;
        case 0x564e24u: goto label_564e24;
        case 0x564e28u: goto label_564e28;
        case 0x564e2cu: goto label_564e2c;
        case 0x564e30u: goto label_564e30;
        case 0x564e34u: goto label_564e34;
        case 0x564e38u: goto label_564e38;
        case 0x564e3cu: goto label_564e3c;
        case 0x564e40u: goto label_564e40;
        case 0x564e44u: goto label_564e44;
        case 0x564e48u: goto label_564e48;
        case 0x564e4cu: goto label_564e4c;
        case 0x564e50u: goto label_564e50;
        case 0x564e54u: goto label_564e54;
        case 0x564e58u: goto label_564e58;
        case 0x564e5cu: goto label_564e5c;
        case 0x564e60u: goto label_564e60;
        case 0x564e64u: goto label_564e64;
        case 0x564e68u: goto label_564e68;
        case 0x564e6cu: goto label_564e6c;
        case 0x564e70u: goto label_564e70;
        case 0x564e74u: goto label_564e74;
        case 0x564e78u: goto label_564e78;
        case 0x564e7cu: goto label_564e7c;
        case 0x564e80u: goto label_564e80;
        case 0x564e84u: goto label_564e84;
        case 0x564e88u: goto label_564e88;
        case 0x564e8cu: goto label_564e8c;
        case 0x564e90u: goto label_564e90;
        case 0x564e94u: goto label_564e94;
        case 0x564e98u: goto label_564e98;
        case 0x564e9cu: goto label_564e9c;
        case 0x564ea0u: goto label_564ea0;
        case 0x564ea4u: goto label_564ea4;
        case 0x564ea8u: goto label_564ea8;
        case 0x564eacu: goto label_564eac;
        case 0x564eb0u: goto label_564eb0;
        case 0x564eb4u: goto label_564eb4;
        case 0x564eb8u: goto label_564eb8;
        case 0x564ebcu: goto label_564ebc;
        case 0x564ec0u: goto label_564ec0;
        case 0x564ec4u: goto label_564ec4;
        case 0x564ec8u: goto label_564ec8;
        case 0x564eccu: goto label_564ecc;
        case 0x564ed0u: goto label_564ed0;
        case 0x564ed4u: goto label_564ed4;
        case 0x564ed8u: goto label_564ed8;
        case 0x564edcu: goto label_564edc;
        case 0x564ee0u: goto label_564ee0;
        case 0x564ee4u: goto label_564ee4;
        case 0x564ee8u: goto label_564ee8;
        case 0x564eecu: goto label_564eec;
        case 0x564ef0u: goto label_564ef0;
        case 0x564ef4u: goto label_564ef4;
        case 0x564ef8u: goto label_564ef8;
        case 0x564efcu: goto label_564efc;
        case 0x564f00u: goto label_564f00;
        case 0x564f04u: goto label_564f04;
        case 0x564f08u: goto label_564f08;
        case 0x564f0cu: goto label_564f0c;
        case 0x564f10u: goto label_564f10;
        case 0x564f14u: goto label_564f14;
        case 0x564f18u: goto label_564f18;
        case 0x564f1cu: goto label_564f1c;
        case 0x564f20u: goto label_564f20;
        case 0x564f24u: goto label_564f24;
        case 0x564f28u: goto label_564f28;
        case 0x564f2cu: goto label_564f2c;
        case 0x564f30u: goto label_564f30;
        case 0x564f34u: goto label_564f34;
        case 0x564f38u: goto label_564f38;
        case 0x564f3cu: goto label_564f3c;
        case 0x564f40u: goto label_564f40;
        case 0x564f44u: goto label_564f44;
        case 0x564f48u: goto label_564f48;
        case 0x564f4cu: goto label_564f4c;
        case 0x564f50u: goto label_564f50;
        case 0x564f54u: goto label_564f54;
        case 0x564f58u: goto label_564f58;
        case 0x564f5cu: goto label_564f5c;
        case 0x564f60u: goto label_564f60;
        case 0x564f64u: goto label_564f64;
        case 0x564f68u: goto label_564f68;
        case 0x564f6cu: goto label_564f6c;
        case 0x564f70u: goto label_564f70;
        case 0x564f74u: goto label_564f74;
        case 0x564f78u: goto label_564f78;
        case 0x564f7cu: goto label_564f7c;
        case 0x564f80u: goto label_564f80;
        case 0x564f84u: goto label_564f84;
        case 0x564f88u: goto label_564f88;
        case 0x564f8cu: goto label_564f8c;
        case 0x564f90u: goto label_564f90;
        case 0x564f94u: goto label_564f94;
        case 0x564f98u: goto label_564f98;
        case 0x564f9cu: goto label_564f9c;
        case 0x564fa0u: goto label_564fa0;
        case 0x564fa4u: goto label_564fa4;
        case 0x564fa8u: goto label_564fa8;
        case 0x564facu: goto label_564fac;
        case 0x564fb0u: goto label_564fb0;
        case 0x564fb4u: goto label_564fb4;
        case 0x564fb8u: goto label_564fb8;
        case 0x564fbcu: goto label_564fbc;
        case 0x564fc0u: goto label_564fc0;
        case 0x564fc4u: goto label_564fc4;
        case 0x564fc8u: goto label_564fc8;
        case 0x564fccu: goto label_564fcc;
        case 0x564fd0u: goto label_564fd0;
        case 0x564fd4u: goto label_564fd4;
        case 0x564fd8u: goto label_564fd8;
        case 0x564fdcu: goto label_564fdc;
        case 0x564fe0u: goto label_564fe0;
        case 0x564fe4u: goto label_564fe4;
        case 0x564fe8u: goto label_564fe8;
        case 0x564fecu: goto label_564fec;
        case 0x564ff0u: goto label_564ff0;
        case 0x564ff4u: goto label_564ff4;
        case 0x564ff8u: goto label_564ff8;
        case 0x564ffcu: goto label_564ffc;
        case 0x565000u: goto label_565000;
        case 0x565004u: goto label_565004;
        case 0x565008u: goto label_565008;
        case 0x56500cu: goto label_56500c;
        case 0x565010u: goto label_565010;
        case 0x565014u: goto label_565014;
        case 0x565018u: goto label_565018;
        case 0x56501cu: goto label_56501c;
        case 0x565020u: goto label_565020;
        case 0x565024u: goto label_565024;
        case 0x565028u: goto label_565028;
        case 0x56502cu: goto label_56502c;
        case 0x565030u: goto label_565030;
        case 0x565034u: goto label_565034;
        case 0x565038u: goto label_565038;
        case 0x56503cu: goto label_56503c;
        case 0x565040u: goto label_565040;
        case 0x565044u: goto label_565044;
        case 0x565048u: goto label_565048;
        case 0x56504cu: goto label_56504c;
        case 0x565050u: goto label_565050;
        case 0x565054u: goto label_565054;
        case 0x565058u: goto label_565058;
        case 0x56505cu: goto label_56505c;
        case 0x565060u: goto label_565060;
        case 0x565064u: goto label_565064;
        case 0x565068u: goto label_565068;
        case 0x56506cu: goto label_56506c;
        case 0x565070u: goto label_565070;
        case 0x565074u: goto label_565074;
        case 0x565078u: goto label_565078;
        case 0x56507cu: goto label_56507c;
        case 0x565080u: goto label_565080;
        case 0x565084u: goto label_565084;
        case 0x565088u: goto label_565088;
        case 0x56508cu: goto label_56508c;
        case 0x565090u: goto label_565090;
        case 0x565094u: goto label_565094;
        case 0x565098u: goto label_565098;
        case 0x56509cu: goto label_56509c;
        case 0x5650a0u: goto label_5650a0;
        case 0x5650a4u: goto label_5650a4;
        case 0x5650a8u: goto label_5650a8;
        case 0x5650acu: goto label_5650ac;
        case 0x5650b0u: goto label_5650b0;
        case 0x5650b4u: goto label_5650b4;
        case 0x5650b8u: goto label_5650b8;
        case 0x5650bcu: goto label_5650bc;
        case 0x5650c0u: goto label_5650c0;
        case 0x5650c4u: goto label_5650c4;
        case 0x5650c8u: goto label_5650c8;
        case 0x5650ccu: goto label_5650cc;
        case 0x5650d0u: goto label_5650d0;
        case 0x5650d4u: goto label_5650d4;
        case 0x5650d8u: goto label_5650d8;
        case 0x5650dcu: goto label_5650dc;
        case 0x5650e0u: goto label_5650e0;
        case 0x5650e4u: goto label_5650e4;
        case 0x5650e8u: goto label_5650e8;
        case 0x5650ecu: goto label_5650ec;
        case 0x5650f0u: goto label_5650f0;
        case 0x5650f4u: goto label_5650f4;
        case 0x5650f8u: goto label_5650f8;
        case 0x5650fcu: goto label_5650fc;
        case 0x565100u: goto label_565100;
        case 0x565104u: goto label_565104;
        case 0x565108u: goto label_565108;
        case 0x56510cu: goto label_56510c;
        case 0x565110u: goto label_565110;
        case 0x565114u: goto label_565114;
        case 0x565118u: goto label_565118;
        case 0x56511cu: goto label_56511c;
        case 0x565120u: goto label_565120;
        case 0x565124u: goto label_565124;
        case 0x565128u: goto label_565128;
        case 0x56512cu: goto label_56512c;
        case 0x565130u: goto label_565130;
        case 0x565134u: goto label_565134;
        case 0x565138u: goto label_565138;
        case 0x56513cu: goto label_56513c;
        case 0x565140u: goto label_565140;
        case 0x565144u: goto label_565144;
        case 0x565148u: goto label_565148;
        case 0x56514cu: goto label_56514c;
        case 0x565150u: goto label_565150;
        case 0x565154u: goto label_565154;
        case 0x565158u: goto label_565158;
        case 0x56515cu: goto label_56515c;
        case 0x565160u: goto label_565160;
        case 0x565164u: goto label_565164;
        case 0x565168u: goto label_565168;
        case 0x56516cu: goto label_56516c;
        case 0x565170u: goto label_565170;
        case 0x565174u: goto label_565174;
        case 0x565178u: goto label_565178;
        case 0x56517cu: goto label_56517c;
        case 0x565180u: goto label_565180;
        case 0x565184u: goto label_565184;
        case 0x565188u: goto label_565188;
        case 0x56518cu: goto label_56518c;
        case 0x565190u: goto label_565190;
        case 0x565194u: goto label_565194;
        case 0x565198u: goto label_565198;
        case 0x56519cu: goto label_56519c;
        case 0x5651a0u: goto label_5651a0;
        case 0x5651a4u: goto label_5651a4;
        case 0x5651a8u: goto label_5651a8;
        case 0x5651acu: goto label_5651ac;
        case 0x5651b0u: goto label_5651b0;
        case 0x5651b4u: goto label_5651b4;
        case 0x5651b8u: goto label_5651b8;
        case 0x5651bcu: goto label_5651bc;
        case 0x5651c0u: goto label_5651c0;
        case 0x5651c4u: goto label_5651c4;
        case 0x5651c8u: goto label_5651c8;
        case 0x5651ccu: goto label_5651cc;
        case 0x5651d0u: goto label_5651d0;
        case 0x5651d4u: goto label_5651d4;
        case 0x5651d8u: goto label_5651d8;
        case 0x5651dcu: goto label_5651dc;
        case 0x5651e0u: goto label_5651e0;
        case 0x5651e4u: goto label_5651e4;
        case 0x5651e8u: goto label_5651e8;
        case 0x5651ecu: goto label_5651ec;
        case 0x5651f0u: goto label_5651f0;
        case 0x5651f4u: goto label_5651f4;
        case 0x5651f8u: goto label_5651f8;
        case 0x5651fcu: goto label_5651fc;
        case 0x565200u: goto label_565200;
        case 0x565204u: goto label_565204;
        case 0x565208u: goto label_565208;
        case 0x56520cu: goto label_56520c;
        case 0x565210u: goto label_565210;
        case 0x565214u: goto label_565214;
        case 0x565218u: goto label_565218;
        case 0x56521cu: goto label_56521c;
        case 0x565220u: goto label_565220;
        case 0x565224u: goto label_565224;
        case 0x565228u: goto label_565228;
        case 0x56522cu: goto label_56522c;
        case 0x565230u: goto label_565230;
        case 0x565234u: goto label_565234;
        case 0x565238u: goto label_565238;
        case 0x56523cu: goto label_56523c;
        case 0x565240u: goto label_565240;
        case 0x565244u: goto label_565244;
        case 0x565248u: goto label_565248;
        case 0x56524cu: goto label_56524c;
        case 0x565250u: goto label_565250;
        case 0x565254u: goto label_565254;
        case 0x565258u: goto label_565258;
        case 0x56525cu: goto label_56525c;
        case 0x565260u: goto label_565260;
        case 0x565264u: goto label_565264;
        case 0x565268u: goto label_565268;
        case 0x56526cu: goto label_56526c;
        case 0x565270u: goto label_565270;
        case 0x565274u: goto label_565274;
        case 0x565278u: goto label_565278;
        case 0x56527cu: goto label_56527c;
        case 0x565280u: goto label_565280;
        case 0x565284u: goto label_565284;
        default: break;
    }

    ctx->pc = 0x564900u;

label_564900:
    // 0x564900: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x564900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_564904:
    // 0x564904: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x564904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_564908:
    // 0x564908: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x564908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_56490c:
    // 0x56490c: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x56490cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_564910:
    // 0x564910: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x564910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_564914:
    // 0x564914: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x564914u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_564918:
    // 0x564918: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x564918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_56491c:
    // 0x56491c: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x56491cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_564920:
    // 0x564920: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x564920u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_564924:
    // 0x564924: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x564924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_564928:
    // 0x564928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x564928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_56492c:
    // 0x56492c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x56492cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_564930:
    // 0x564930: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x564930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_564934:
    // 0x564934: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x564934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_564938:
    // 0x564938: 0xc16afce  jal         func_5ABF38
label_56493c:
    if (ctx->pc == 0x56493Cu) {
        ctx->pc = 0x56493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564938u;
        // 0x56493c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564940u;
        goto label_564940;
    }
    ctx->pc = 0x564938u;
    SET_GPR_U32(ctx, 31, 0x564940u);
    ctx->pc = 0x56493Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564938u;
    // 0x56493c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x564938u, 0x564940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564940u;
label_564940:
    // 0x564940: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x564940u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_564944:
    // 0x564944: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x564944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_564948:
    // 0x564948: 0x16220013  bne         $s1, $v0, . + 4 + (0x13 << 2)
label_56494c:
    if (ctx->pc == 0x56494Cu) {
        ctx->pc = 0x56494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564948u;
        // 0x56494c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564950u;
        goto label_564950;
    }
    ctx->pc = 0x564948u;
    {
        const bool branch_taken_0x564948 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x56494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564948u;
        // 0x56494c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564948) {
            ctx->pc = 0x564998u;
            goto label_564998;
        }
    }
    ctx->pc = 0x564950u;
label_564950:
    // 0x564950: 0xc154a1c  jal         func_552870
label_564954:
    if (ctx->pc == 0x564954u) {
        ctx->pc = 0x564954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564950u;
        // 0x564954: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564958u;
        goto label_564958;
    }
    ctx->pc = 0x564950u;
    SET_GPR_U32(ctx, 31, 0x564958u);
    ctx->pc = 0x564954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564950u;
    // 0x564954: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552870u, 0x564950u, 0x564958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564958u;
label_564958:
    // 0x564958: 0xc1782b0  jal         func_5E0AC0
label_56495c:
    if (ctx->pc == 0x56495Cu) {
        ctx->pc = 0x56495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564958u;
        // 0x56495c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564960u;
        goto label_564960;
    }
    ctx->pc = 0x564958u;
    SET_GPR_U32(ctx, 31, 0x564960u);
    ctx->pc = 0x56495Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564958u;
    // 0x56495c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x564958u, 0x564960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564960u;
label_564960:
    // 0x564960: 0xc16895c  jal         func_5A2570
label_564964:
    if (ctx->pc == 0x564964u) {
        ctx->pc = 0x564964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564960u;
        // 0x564964: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564968u;
        goto label_564968;
    }
    ctx->pc = 0x564960u;
    SET_GPR_U32(ctx, 31, 0x564968u);
    ctx->pc = 0x564964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564960u;
    // 0x564964: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x564960u, 0x564968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564968u;
label_564968:
    // 0x564968: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_56496c:
    if (ctx->pc == 0x56496Cu) {
        ctx->pc = 0x56496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564968u;
        // 0x56496c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564970u;
        goto label_564970;
    }
    ctx->pc = 0x564968u;
    {
        const bool branch_taken_0x564968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56496Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564968u;
        // 0x56496c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564968) {
            ctx->pc = 0x564998u;
            goto label_564998;
        }
    }
    ctx->pc = 0x564970u;
label_564970:
    // 0x564970: 0xc1782b0  jal         func_5E0AC0
label_564974:
    if (ctx->pc == 0x564974u) {
        ctx->pc = 0x564978u;
        goto label_564978;
    }
    ctx->pc = 0x564970u;
    SET_GPR_U32(ctx, 31, 0x564978u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x564970u, 0x564978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564978u;
label_564978:
    // 0x564978: 0xc16a496  jal         func_5A9258
label_56497c:
    if (ctx->pc == 0x56497Cu) {
        ctx->pc = 0x56497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564978u;
        // 0x56497c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564980u;
        goto label_564980;
    }
    ctx->pc = 0x564978u;
    SET_GPR_U32(ctx, 31, 0x564980u);
    ctx->pc = 0x56497Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564978u;
    // 0x56497c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x564978u, 0x564980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564980u;
label_564980:
    // 0x564980: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x564980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_564984:
    // 0x564984: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x564984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_564988:
    // 0x564988: 0xc16805c  jal         func_5A0170
label_56498c:
    if (ctx->pc == 0x56498Cu) {
        ctx->pc = 0x56498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564988u;
        // 0x56498c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564990u;
        goto label_564990;
    }
    ctx->pc = 0x564988u;
    SET_GPR_U32(ctx, 31, 0x564990u);
    ctx->pc = 0x56498Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564988u;
    // 0x56498c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x564988u, 0x564990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564990u;
label_564990:
    // 0x564990: 0x90510028  lbu         $s1, 0x28($v0)
    ctx->pc = 0x564990u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
label_564994:
    // 0x564994: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x564994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_564998:
    // 0x564998: 0xc14fc3c  jal         func_53F0F0
label_56499c:
    if (ctx->pc == 0x56499Cu) {
        ctx->pc = 0x56499Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564998u;
        // 0x56499c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5649A0u;
        goto label_5649a0;
    }
    ctx->pc = 0x564998u;
    SET_GPR_U32(ctx, 31, 0x5649A0u);
    ctx->pc = 0x56499Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564998u;
    // 0x56499c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x564998u, 0x5649A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5649A0u;
label_5649a0:
    // 0x5649a0: 0xc1eb99e  jal         func_7AE678
label_5649a4:
    if (ctx->pc == 0x5649A4u) {
        ctx->pc = 0x5649A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5649A0u;
        // 0x5649a4: 0x24440b78  addiu       $a0, $v0, 0xB78 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2936));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5649A8u;
        goto label_5649a8;
    }
    ctx->pc = 0x5649A0u;
    SET_GPR_U32(ctx, 31, 0x5649A8u);
    ctx->pc = 0x5649A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5649A0u;
    // 0x5649a4: 0x24440b78  addiu       $a0, $v0, 0xB78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5649A0u, 0x5649A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5649A8u;
label_5649a8:
    // 0x5649a8: 0x8f849170  lw          $a0, -0x6E90($gp)
    ctx->pc = 0x5649a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938992)));
label_5649ac:
    // 0x5649ac: 0xc1eb99e  jal         func_7AE678
label_5649b0:
    if (ctx->pc == 0x5649B0u) {
        ctx->pc = 0x5649B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5649ACu;
        // 0x5649b0: 0x24500001  addiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5649B4u;
        goto label_5649b4;
    }
    ctx->pc = 0x5649ACu;
    SET_GPR_U32(ctx, 31, 0x5649B4u);
    ctx->pc = 0x5649B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5649ACu;
    // 0x5649b0: 0x24500001  addiu       $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5649ACu, 0x5649B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5649B4u;
label_5649b4:
    // 0x5649b4: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x5649b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_5649b8:
    // 0x5649b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5649b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_5649bc:
    // 0x5649bc: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x5649bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_5649c0:
    // 0x5649c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_5649c4:
    if (ctx->pc == 0x5649C4u) {
        ctx->pc = 0x5649C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5649C0u;
        // 0x5649c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5649C8u;
        goto label_5649c8;
    }
    ctx->pc = 0x5649C0u;
    {
        const bool branch_taken_0x5649c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5649C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5649C0u;
        // 0x5649c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5649c0) {
            ctx->pc = 0x5649D8u;
            goto label_5649d8;
        }
    }
    ctx->pc = 0x5649C8u;
label_5649c8:
    // 0x5649c8: 0xc1eb99e  jal         func_7AE678
label_5649cc:
    if (ctx->pc == 0x5649CCu) {
        ctx->pc = 0x5649CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5649C8u;
        // 0x5649cc: 0x8f849170  lw          $a0, -0x6E90($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5649D0u;
        goto label_5649d0;
    }
    ctx->pc = 0x5649C8u;
    SET_GPR_U32(ctx, 31, 0x5649D0u);
    ctx->pc = 0x5649CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5649C8u;
    // 0x5649cc: 0x8f849170  lw          $a0, -0x6E90($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938992)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5649C8u, 0x5649D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5649D0u;
label_5649d0:
    // 0x5649d0: 0x10000005  b           . + 4 + (0x5 << 2)
label_5649d4:
    if (ctx->pc == 0x5649D4u) {
        ctx->pc = 0x5649D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5649D0u;
        // 0x5649d4: 0x2621023  subu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5649D8u;
        goto label_5649d8;
    }
    ctx->pc = 0x5649D0u;
    {
        const bool branch_taken_0x5649d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5649D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5649D0u;
        // 0x5649d4: 0x2621023  subu        $v0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5649d0) {
            ctx->pc = 0x5649E8u;
            goto label_5649e8;
        }
    }
    ctx->pc = 0x5649D8u;
label_5649d8:
    // 0x5649d8: 0xc14fc3c  jal         func_53F0F0
label_5649dc:
    if (ctx->pc == 0x5649DCu) {
        ctx->pc = 0x5649DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5649D8u;
        // 0x5649dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5649E0u;
        goto label_5649e0;
    }
    ctx->pc = 0x5649D8u;
    SET_GPR_U32(ctx, 31, 0x5649E0u);
    ctx->pc = 0x5649DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5649D8u;
    // 0x5649dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5649D8u, 0x5649E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5649E0u;
label_5649e0:
    // 0x5649e0: 0xc1eb99e  jal         func_7AE678
label_5649e4:
    if (ctx->pc == 0x5649E4u) {
        ctx->pc = 0x5649E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5649E0u;
        // 0x5649e4: 0x24440b78  addiu       $a0, $v0, 0xB78 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2936));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5649E8u;
        goto label_5649e8;
    }
    ctx->pc = 0x5649E0u;
    SET_GPR_U32(ctx, 31, 0x5649E8u);
    ctx->pc = 0x5649E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5649E0u;
    // 0x5649e4: 0x24440b78  addiu       $a0, $v0, 0xB78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5649E0u, 0x5649E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5649E8u;
label_5649e8:
    // 0x5649e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5649e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_5649ec:
    // 0x5649ec: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5649ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5649f0:
    // 0x5649f0: 0xc1eb99e  jal         func_7AE678
label_5649f4:
    if (ctx->pc == 0x5649F4u) {
        ctx->pc = 0x5649F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5649F0u;
        // 0x5649f4: 0x8f849170  lw          $a0, -0x6E90($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938992)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5649F8u;
        goto label_5649f8;
    }
    ctx->pc = 0x5649F0u;
    SET_GPR_U32(ctx, 31, 0x5649F8u);
    ctx->pc = 0x5649F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5649F0u;
    // 0x5649f4: 0x8f849170  lw          $a0, -0x6E90($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938992)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5649F0u, 0x5649F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5649F8u;
label_5649f8:
    // 0x5649f8: 0x8f859170  lw          $a1, -0x6E90($gp)
    ctx->pc = 0x5649f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938992)));
label_5649fc:
    // 0x5649fc: 0x24460001  addiu       $a2, $v0, 0x1
    ctx->pc = 0x5649fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_564a00:
    // 0x564a00: 0xc1eba28  jal         func_7AE8A0
label_564a04:
    if (ctx->pc == 0x564A04u) {
        ctx->pc = 0x564A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564A00u;
        // 0x564a04: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564A08u;
        goto label_564a08;
    }
    ctx->pc = 0x564A00u;
    SET_GPR_U32(ctx, 31, 0x564A08u);
    ctx->pc = 0x564A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564A00u;
    // 0x564a04: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x564A00u, 0x564A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564A08u;
label_564a08:
    // 0x564a08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x564a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_564a0c:
    // 0x564a0c: 0xc14fc3c  jal         func_53F0F0
label_564a10:
    if (ctx->pc == 0x564A10u) {
        ctx->pc = 0x564A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564A0Cu;
        // 0x564a10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564A14u;
        goto label_564a14;
    }
    ctx->pc = 0x564A0Cu;
    SET_GPR_U32(ctx, 31, 0x564A14u);
    ctx->pc = 0x564A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564A0Cu;
    // 0x564a10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x564A0Cu, 0x564A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564A14u;
label_564a14:
    // 0x564a14: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x564a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_564a18:
    // 0x564a18: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x564a18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_564a1c:
    // 0x564a1c: 0xc1eb90a  jal         func_7AE428
label_564a20:
    if (ctx->pc == 0x564A20u) {
        ctx->pc = 0x564A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564A1Cu;
        // 0x564a20: 0x24450b78  addiu       $a1, $v0, 0xB78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2936));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564A24u;
        goto label_564a24;
    }
    ctx->pc = 0x564A1Cu;
    SET_GPR_U32(ctx, 31, 0x564A24u);
    ctx->pc = 0x564A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564A1Cu;
    // 0x564a20: 0x24450b78  addiu       $a1, $v0, 0xB78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x564A1Cu, 0x564A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564A24u;
label_564a24:
    // 0x564a24: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x564a24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_564a28:
    // 0x564a28: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x564a28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_564a2c:
    // 0x564a2c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x564a2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_564a30:
    // 0x564a30: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x564a30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_564a34:
    // 0x564a34: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x564a34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_564a38:
    // 0x564a38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x564a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_564a3c:
    // 0x564a3c: 0x3e00008  jr          $ra
label_564a40:
    if (ctx->pc == 0x564A40u) {
        ctx->pc = 0x564A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564A3Cu;
        // 0x564a40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564A44u;
        goto label_564a44;
    }
    ctx->pc = 0x564A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x564A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564A3Cu;
        // 0x564a40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x564A44u;
label_564a44:
    // 0x564a44: 0x0  nop
    ctx->pc = 0x564a44u;
    // NOP
label_564a48:
    // 0x564a48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x564a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_564a4c:
    // 0x564a4c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x564a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_564a50:
    // 0x564a50: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x564a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_564a54:
    // 0x564a54: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x564a54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_564a58:
    // 0x564a58: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x564a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_564a5c:
    // 0x564a5c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x564a5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_564a60:
    // 0x564a60: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x564a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_564a64:
    // 0x564a64: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x564a64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_564a68:
    // 0x564a68: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x564a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_564a6c:
    // 0x564a6c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x564a6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_564a70:
    // 0x564a70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x564a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_564a74:
    // 0x564a74: 0xc1782b0  jal         func_5E0AC0
label_564a78:
    if (ctx->pc == 0x564A78u) {
        ctx->pc = 0x564A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564A74u;
        // 0x564a78: 0x309400ff  andi        $s4, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x564A7Cu;
        goto label_564a7c;
    }
    ctx->pc = 0x564A74u;
    SET_GPR_U32(ctx, 31, 0x564A7Cu);
    ctx->pc = 0x564A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564A74u;
    // 0x564a78: 0x309400ff  andi        $s4, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x564A74u, 0x564A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564A7Cu;
label_564a7c:
    // 0x564a7c: 0x14540032  bne         $v0, $s4, . + 4 + (0x32 << 2)
label_564a80:
    if (ctx->pc == 0x564A80u) {
        ctx->pc = 0x564A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564A7Cu;
        // 0x564a80: 0x2e020006  sltiu       $v0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x564A84u;
        goto label_564a84;
    }
    ctx->pc = 0x564A7Cu;
    {
        const bool branch_taken_0x564a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x564A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564A7Cu;
        // 0x564a80: 0x2e020006  sltiu       $v0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x564a7c) {
            ctx->pc = 0x564B48u;
            goto label_564b48;
        }
    }
    ctx->pc = 0x564A84u;
label_564a84:
    // 0x564a84: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
label_564a88:
    if (ctx->pc == 0x564A88u) {
        ctx->pc = 0x564A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564A84u;
        // 0x564a88: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564A8Cu;
        goto label_564a8c;
    }
    ctx->pc = 0x564A84u;
    {
        const bool branch_taken_0x564a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x564A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564A84u;
        // 0x564a88: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564a84) {
            ctx->pc = 0x564C00u;
            goto label_564c00;
        }
    }
    ctx->pc = 0x564A8Cu;
label_564a8c:
    // 0x564a8c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x564a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_564a90:
    // 0x564a90: 0x24426110  addiu       $v0, $v0, 0x6110
    ctx->pc = 0x564a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24848));
label_564a94:
    // 0x564a94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x564a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_564a98:
    // 0x564a98: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x564a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_564a9c:
    // 0x564a9c: 0x800008  jr          $a0
label_564aa0:
    if (ctx->pc == 0x564AA0u) {
        ctx->pc = 0x564AA4u;
        goto label_564aa4;
    }
    ctx->pc = 0x564A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x564AA4u: goto label_564aa4;
            case 0x564AB8u: goto label_564ab8;
            case 0x564ACCu: goto label_564acc;
            case 0x564AE0u: goto label_564ae0;
            case 0x564AF4u: goto label_564af4;
            case 0x564B0Cu: goto label_564b0c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564A9Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x564AA4u;
label_564aa4:
    // 0x564aa4: 0x8f849070  lw          $a0, -0x6F90($gp)
    ctx->pc = 0x564aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938736)));
label_564aa8:
    // 0x564aa8: 0xc1eb99e  jal         func_7AE678
label_564aac:
    if (ctx->pc == 0x564AACu) {
        ctx->pc = 0x564AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AA8u;
        // 0x564aac: 0x24120059  addiu       $s2, $zero, 0x59 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564AB0u;
        goto label_564ab0;
    }
    ctx->pc = 0x564AA8u;
    SET_GPR_U32(ctx, 31, 0x564AB0u);
    ctx->pc = 0x564AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564AA8u;
    // 0x564aac: 0x24120059  addiu       $s2, $zero, 0x59 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564AA8u, 0x564AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564AB0u;
label_564ab0:
    // 0x564ab0: 0x10000046  b           . + 4 + (0x46 << 2)
label_564ab4:
    if (ctx->pc == 0x564AB4u) {
        ctx->pc = 0x564AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AB0u;
        // 0x564ab4: 0x8f859070  lw          $a1, -0x6F90($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938736)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564AB8u;
        goto label_564ab8;
    }
    ctx->pc = 0x564AB0u;
    {
        const bool branch_taken_0x564ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AB0u;
        // 0x564ab4: 0x8f859070  lw          $a1, -0x6F90($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938736)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564ab0) {
            ctx->pc = 0x564BCCu;
            goto label_564bcc;
        }
    }
    ctx->pc = 0x564AB8u;
label_564ab8:
    // 0x564ab8: 0x8f849074  lw          $a0, -0x6F8C($gp)
    ctx->pc = 0x564ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938740)));
label_564abc:
    // 0x564abc: 0xc1eb99e  jal         func_7AE678
label_564ac0:
    if (ctx->pc == 0x564AC0u) {
        ctx->pc = 0x564AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564ABCu;
        // 0x564ac0: 0x2412005c  addiu       $s2, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564AC4u;
        goto label_564ac4;
    }
    ctx->pc = 0x564ABCu;
    SET_GPR_U32(ctx, 31, 0x564AC4u);
    ctx->pc = 0x564AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564ABCu;
    // 0x564ac0: 0x2412005c  addiu       $s2, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564ABCu, 0x564AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564AC4u;
label_564ac4:
    // 0x564ac4: 0x10000041  b           . + 4 + (0x41 << 2)
label_564ac8:
    if (ctx->pc == 0x564AC8u) {
        ctx->pc = 0x564AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AC4u;
        // 0x564ac8: 0x8f859074  lw          $a1, -0x6F8C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938740)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564ACCu;
        goto label_564acc;
    }
    ctx->pc = 0x564AC4u;
    {
        const bool branch_taken_0x564ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AC4u;
        // 0x564ac8: 0x8f859074  lw          $a1, -0x6F8C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564ac4) {
            ctx->pc = 0x564BCCu;
            goto label_564bcc;
        }
    }
    ctx->pc = 0x564ACCu;
label_564acc:
    // 0x564acc: 0x8f849078  lw          $a0, -0x6F88($gp)
    ctx->pc = 0x564accu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938744)));
label_564ad0:
    // 0x564ad0: 0xc1eb99e  jal         func_7AE678
label_564ad4:
    if (ctx->pc == 0x564AD4u) {
        ctx->pc = 0x564AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AD0u;
        // 0x564ad4: 0x24120060  addiu       $s2, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564AD8u;
        goto label_564ad8;
    }
    ctx->pc = 0x564AD0u;
    SET_GPR_U32(ctx, 31, 0x564AD8u);
    ctx->pc = 0x564AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564AD0u;
    // 0x564ad4: 0x24120060  addiu       $s2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564AD0u, 0x564AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564AD8u;
label_564ad8:
    // 0x564ad8: 0x1000003c  b           . + 4 + (0x3C << 2)
label_564adc:
    if (ctx->pc == 0x564ADCu) {
        ctx->pc = 0x564ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AD8u;
        // 0x564adc: 0x8f859078  lw          $a1, -0x6F88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938744)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564AE0u;
        goto label_564ae0;
    }
    ctx->pc = 0x564AD8u;
    {
        const bool branch_taken_0x564ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AD8u;
        // 0x564adc: 0x8f859078  lw          $a1, -0x6F88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564ad8) {
            ctx->pc = 0x564BCCu;
            goto label_564bcc;
        }
    }
    ctx->pc = 0x564AE0u;
label_564ae0:
    // 0x564ae0: 0x8f84907c  lw          $a0, -0x6F84($gp)
    ctx->pc = 0x564ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938748)));
label_564ae4:
    // 0x564ae4: 0xc1eb99e  jal         func_7AE678
label_564ae8:
    if (ctx->pc == 0x564AE8u) {
        ctx->pc = 0x564AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AE4u;
        // 0x564ae8: 0x2412005b  addiu       $s2, $zero, 0x5B (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564AECu;
        goto label_564aec;
    }
    ctx->pc = 0x564AE4u;
    SET_GPR_U32(ctx, 31, 0x564AECu);
    ctx->pc = 0x564AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564AE4u;
    // 0x564ae8: 0x2412005b  addiu       $s2, $zero, 0x5B (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564AE4u, 0x564AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564AECu;
label_564aec:
    // 0x564aec: 0x10000037  b           . + 4 + (0x37 << 2)
label_564af0:
    if (ctx->pc == 0x564AF0u) {
        ctx->pc = 0x564AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AECu;
        // 0x564af0: 0x8f85907c  lw          $a1, -0x6F84($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938748)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564AF4u;
        goto label_564af4;
    }
    ctx->pc = 0x564AECu;
    {
        const bool branch_taken_0x564aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AECu;
        // 0x564af0: 0x8f85907c  lw          $a1, -0x6F84($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938748)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564aec) {
            ctx->pc = 0x564BCCu;
            goto label_564bcc;
        }
    }
    ctx->pc = 0x564AF4u;
label_564af4:
    // 0x564af4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x564af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_564af8:
    // 0x564af8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x564af8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_564afc:
    // 0x564afc: 0xc1eb99e  jal         func_7AE678
label_564b00:
    if (ctx->pc == 0x564B00u) {
        ctx->pc = 0x564B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AFCu;
        // 0x564b00: 0x8f849064  lw          $a0, -0x6F9C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938724)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B04u;
        goto label_564b04;
    }
    ctx->pc = 0x564AFCu;
    SET_GPR_U32(ctx, 31, 0x564B04u);
    ctx->pc = 0x564B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564AFCu;
    // 0x564b00: 0x8f849064  lw          $a0, -0x6F9C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938724)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564AFCu, 0x564B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564B04u;
label_564b04:
    // 0x564b04: 0x10000031  b           . + 4 + (0x31 << 2)
label_564b08:
    if (ctx->pc == 0x564B08u) {
        ctx->pc = 0x564B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B04u;
        // 0x564b08: 0x8f859064  lw          $a1, -0x6F9C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938724)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B0Cu;
        goto label_564b0c;
    }
    ctx->pc = 0x564B04u;
    {
        const bool branch_taken_0x564b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B04u;
        // 0x564b08: 0x8f859064  lw          $a1, -0x6F9C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938724)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564b04) {
            ctx->pc = 0x564BCCu;
            goto label_564bcc;
        }
    }
    ctx->pc = 0x564B0Cu;
label_564b0c:
    // 0x564b0c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x564b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_564b10:
    // 0x564b10: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x564b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959200)));
label_564b14:
    // 0x564b14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_564b18:
    if (ctx->pc == 0x564B18u) {
        ctx->pc = 0x564B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B14u;
        // 0x564b18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B1Cu;
        goto label_564b1c;
    }
    ctx->pc = 0x564B14u;
    {
        const bool branch_taken_0x564b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x564B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B14u;
        // 0x564b18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564b14) {
            ctx->pc = 0x564B2Cu;
            goto label_564b2c;
        }
    }
    ctx->pc = 0x564B1Cu;
label_564b1c:
    // 0x564b1c: 0xc1037c6  jal         func_40DF18
label_564b20:
    if (ctx->pc == 0x564B20u) {
        ctx->pc = 0x564B24u;
        goto label_564b24;
    }
    ctx->pc = 0x564B1Cu;
    SET_GPR_U32(ctx, 31, 0x564B24u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x564B1Cu, 0x564B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564B24u;
label_564b24:
    // 0x564b24: 0x10000002  b           . + 4 + (0x2 << 2)
label_564b28:
    if (ctx->pc == 0x564B28u) {
        ctx->pc = 0x564B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B24u;
        // 0x564b28: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B2Cu;
        goto label_564b2c;
    }
    ctx->pc = 0x564B24u;
    {
        const bool branch_taken_0x564b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B24u;
        // 0x564b28: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x564b24) {
            ctx->pc = 0x564B30u;
            goto label_564b30;
        }
    }
    ctx->pc = 0x564B2Cu;
label_564b2c:
    // 0x564b2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x564b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_564b30:
    // 0x564b30: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_564b34:
    if (ctx->pc == 0x564B34u) {
        ctx->pc = 0x564B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B30u;
        // 0x564b34: 0x8f849080  lw          $a0, -0x6F80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938752)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B38u;
        goto label_564b38;
    }
    ctx->pc = 0x564B30u;
    {
        const bool branch_taken_0x564b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x564B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B30u;
        // 0x564b34: 0x8f849080  lw          $a0, -0x6F80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938752)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564b30) {
            ctx->pc = 0x564C00u;
            goto label_564c00;
        }
    }
    ctx->pc = 0x564B38u;
label_564b38:
    // 0x564b38: 0xc1eb99e  jal         func_7AE678
label_564b3c:
    if (ctx->pc == 0x564B3Cu) {
        ctx->pc = 0x564B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B38u;
        // 0x564b3c: 0x24120061  addiu       $s2, $zero, 0x61 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B40u;
        goto label_564b40;
    }
    ctx->pc = 0x564B38u;
    SET_GPR_U32(ctx, 31, 0x564B40u);
    ctx->pc = 0x564B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564B38u;
    // 0x564b3c: 0x24120061  addiu       $s2, $zero, 0x61 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564B38u, 0x564B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564B40u;
label_564b40:
    // 0x564b40: 0x10000022  b           . + 4 + (0x22 << 2)
label_564b44:
    if (ctx->pc == 0x564B44u) {
        ctx->pc = 0x564B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B40u;
        // 0x564b44: 0x8f859080  lw          $a1, -0x6F80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938752)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B48u;
        goto label_564b48;
    }
    ctx->pc = 0x564B40u;
    {
        const bool branch_taken_0x564b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B40u;
        // 0x564b44: 0x8f859080  lw          $a1, -0x6F80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938752)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564b40) {
            ctx->pc = 0x564BCCu;
            goto label_564bcc;
        }
    }
    ctx->pc = 0x564B48u;
label_564b48:
    // 0x564b48: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
label_564b4c:
    if (ctx->pc == 0x564B4Cu) {
        ctx->pc = 0x564B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B48u;
        // 0x564b4c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B50u;
        goto label_564b50;
    }
    ctx->pc = 0x564B48u;
    {
        const bool branch_taken_0x564b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x564B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B48u;
        // 0x564b4c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564b48) {
            ctx->pc = 0x564C00u;
            goto label_564c00;
        }
    }
    ctx->pc = 0x564B50u;
label_564b50:
    // 0x564b50: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x564b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_564b54:
    // 0x564b54: 0x24426130  addiu       $v0, $v0, 0x6130
    ctx->pc = 0x564b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24880));
label_564b58:
    // 0x564b58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x564b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_564b5c:
    // 0x564b5c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x564b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_564b60:
    // 0x564b60: 0x800008  jr          $a0
label_564b64:
    if (ctx->pc == 0x564B64u) {
        ctx->pc = 0x564B68u;
        goto label_564b68;
    }
    ctx->pc = 0x564B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564B60u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x564B68u;
label_564b68:
    // 0x564b68: 0x8f849084  lw          $a0, -0x6F7C($gp)
    ctx->pc = 0x564b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938756)));
label_564b6c:
    // 0x564b6c: 0xc1eb99e  jal         func_7AE678
label_564b70:
    if (ctx->pc == 0x564B70u) {
        ctx->pc = 0x564B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B6Cu;
        // 0x564b70: 0x24120059  addiu       $s2, $zero, 0x59 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B74u;
        goto label_564b74;
    }
    ctx->pc = 0x564B6Cu;
    SET_GPR_U32(ctx, 31, 0x564B74u);
    ctx->pc = 0x564B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564B6Cu;
    // 0x564b70: 0x24120059  addiu       $s2, $zero, 0x59 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564B6Cu, 0x564B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564B74u;
label_564b74:
    // 0x564b74: 0x10000015  b           . + 4 + (0x15 << 2)
label_564b78:
    if (ctx->pc == 0x564B78u) {
        ctx->pc = 0x564B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B74u;
        // 0x564b78: 0x8f859084  lw          $a1, -0x6F7C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938756)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B7Cu;
        goto label_564b7c;
    }
    ctx->pc = 0x564B74u;
    {
        const bool branch_taken_0x564b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B74u;
        // 0x564b78: 0x8f859084  lw          $a1, -0x6F7C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938756)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564b74) {
            ctx->pc = 0x564BCCu;
            goto label_564bcc;
        }
    }
    ctx->pc = 0x564B7Cu;
label_564b7c:
    // 0x564b7c: 0x8f849088  lw          $a0, -0x6F78($gp)
    ctx->pc = 0x564b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938760)));
label_564b80:
    // 0x564b80: 0xc1eb99e  jal         func_7AE678
label_564b84:
    if (ctx->pc == 0x564B84u) {
        ctx->pc = 0x564B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B80u;
        // 0x564b84: 0x2412005a  addiu       $s2, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B88u;
        goto label_564b88;
    }
    ctx->pc = 0x564B80u;
    SET_GPR_U32(ctx, 31, 0x564B88u);
    ctx->pc = 0x564B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564B80u;
    // 0x564b84: 0x2412005a  addiu       $s2, $zero, 0x5A (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564B80u, 0x564B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564B88u;
label_564b88:
    // 0x564b88: 0x10000010  b           . + 4 + (0x10 << 2)
label_564b8c:
    if (ctx->pc == 0x564B8Cu) {
        ctx->pc = 0x564B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B88u;
        // 0x564b8c: 0x8f859088  lw          $a1, -0x6F78($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938760)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B90u;
        goto label_564b90;
    }
    ctx->pc = 0x564B88u;
    {
        const bool branch_taken_0x564b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B88u;
        // 0x564b8c: 0x8f859088  lw          $a1, -0x6F78($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564b88) {
            ctx->pc = 0x564BCCu;
            goto label_564bcc;
        }
    }
    ctx->pc = 0x564B90u;
label_564b90:
    // 0x564b90: 0x8f84908c  lw          $a0, -0x6F74($gp)
    ctx->pc = 0x564b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938764)));
label_564b94:
    // 0x564b94: 0xc1eb99e  jal         func_7AE678
label_564b98:
    if (ctx->pc == 0x564B98u) {
        ctx->pc = 0x564B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B94u;
        // 0x564b98: 0x2412005e  addiu       $s2, $zero, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B9Cu;
        goto label_564b9c;
    }
    ctx->pc = 0x564B94u;
    SET_GPR_U32(ctx, 31, 0x564B9Cu);
    ctx->pc = 0x564B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564B94u;
    // 0x564b98: 0x2412005e  addiu       $s2, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564B94u, 0x564B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564B9Cu;
label_564b9c:
    // 0x564b9c: 0x1000000b  b           . + 4 + (0xB << 2)
label_564ba0:
    if (ctx->pc == 0x564BA0u) {
        ctx->pc = 0x564BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B9Cu;
        // 0x564ba0: 0x8f85908c  lw          $a1, -0x6F74($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938764)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564BA4u;
        goto label_564ba4;
    }
    ctx->pc = 0x564B9Cu;
    {
        const bool branch_taken_0x564b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B9Cu;
        // 0x564ba0: 0x8f85908c  lw          $a1, -0x6F74($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938764)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564b9c) {
            ctx->pc = 0x564BCCu;
            goto label_564bcc;
        }
    }
    ctx->pc = 0x564BA4u;
label_564ba4:
    // 0x564ba4: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x564ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_564ba8:
    // 0x564ba8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x564ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_564bac:
    // 0x564bac: 0xc1eb99e  jal         func_7AE678
label_564bb0:
    if (ctx->pc == 0x564BB0u) {
        ctx->pc = 0x564BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564BACu;
        // 0x564bb0: 0x8f849094  lw          $a0, -0x6F6C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938772)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564BB4u;
        goto label_564bb4;
    }
    ctx->pc = 0x564BACu;
    SET_GPR_U32(ctx, 31, 0x564BB4u);
    ctx->pc = 0x564BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564BACu;
    // 0x564bb0: 0x8f849094  lw          $a0, -0x6F6C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938772)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564BACu, 0x564BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564BB4u;
label_564bb4:
    // 0x564bb4: 0x10000005  b           . + 4 + (0x5 << 2)
label_564bb8:
    if (ctx->pc == 0x564BB8u) {
        ctx->pc = 0x564BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564BB4u;
        // 0x564bb8: 0x8f859094  lw          $a1, -0x6F6C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938772)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564BBCu;
        goto label_564bbc;
    }
    ctx->pc = 0x564BB4u;
    {
        const bool branch_taken_0x564bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564BB4u;
        // 0x564bb8: 0x8f859094  lw          $a1, -0x6F6C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938772)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564bb4) {
            ctx->pc = 0x564BCCu;
            goto label_564bcc;
        }
    }
    ctx->pc = 0x564BBCu;
label_564bbc:
    // 0x564bbc: 0x8f849090  lw          $a0, -0x6F70($gp)
    ctx->pc = 0x564bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938768)));
label_564bc0:
    // 0x564bc0: 0xc1eb99e  jal         func_7AE678
label_564bc4:
    if (ctx->pc == 0x564BC4u) {
        ctx->pc = 0x564BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564BC0u;
        // 0x564bc4: 0x2412005d  addiu       $s2, $zero, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564BC8u;
        goto label_564bc8;
    }
    ctx->pc = 0x564BC0u;
    SET_GPR_U32(ctx, 31, 0x564BC8u);
    ctx->pc = 0x564BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564BC0u;
    // 0x564bc4: 0x2412005d  addiu       $s2, $zero, 0x5D (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564BC0u, 0x564BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564BC8u;
label_564bc8:
    // 0x564bc8: 0x8f859090  lw          $a1, -0x6F70($gp)
    ctx->pc = 0x564bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938768)));
label_564bcc:
    // 0x564bcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x564bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_564bd0:
    // 0x564bd0: 0xc1eba28  jal         func_7AE8A0
label_564bd4:
    if (ctx->pc == 0x564BD4u) {
        ctx->pc = 0x564BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564BD0u;
        // 0x564bd4: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564BD8u;
        goto label_564bd8;
    }
    ctx->pc = 0x564BD0u;
    SET_GPR_U32(ctx, 31, 0x564BD8u);
    ctx->pc = 0x564BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564BD0u;
    // 0x564bd4: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x564BD0u, 0x564BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564BD8u;
label_564bd8:
    // 0x564bd8: 0x10000009  b           . + 4 + (0x9 << 2)
label_564bdc:
    if (ctx->pc == 0x564BDCu) {
        ctx->pc = 0x564BE0u;
        goto label_564be0;
    }
    ctx->pc = 0x564BD8u;
    {
        const bool branch_taken_0x564bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564bd8) {
            ctx->pc = 0x564C00u;
            goto label_564c00;
        }
    }
    ctx->pc = 0x564BE0u;
label_564be0:
    // 0x564be0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x564be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_564be4:
    // 0x564be4: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x564be4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_564be8:
    // 0x564be8: 0xc1eb99e  jal         func_7AE678
label_564bec:
    if (ctx->pc == 0x564BECu) {
        ctx->pc = 0x564BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564BE8u;
        // 0x564bec: 0x8f849098  lw          $a0, -0x6F68($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938776)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564BF0u;
        goto label_564bf0;
    }
    ctx->pc = 0x564BE8u;
    SET_GPR_U32(ctx, 31, 0x564BF0u);
    ctx->pc = 0x564BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564BE8u;
    // 0x564bec: 0x8f849098  lw          $a0, -0x6F68($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938776)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564BE8u, 0x564BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564BF0u;
label_564bf0:
    // 0x564bf0: 0x8f859098  lw          $a1, -0x6F68($gp)
    ctx->pc = 0x564bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938776)));
label_564bf4:
    // 0x564bf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x564bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_564bf8:
    // 0x564bf8: 0xc1eba28  jal         func_7AE8A0
label_564bfc:
    if (ctx->pc == 0x564BFCu) {
        ctx->pc = 0x564BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564BF8u;
        // 0x564bfc: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564C00u;
        goto label_564c00;
    }
    ctx->pc = 0x564BF8u;
    SET_GPR_U32(ctx, 31, 0x564C00u);
    ctx->pc = 0x564BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564BF8u;
    // 0x564bfc: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x564BF8u, 0x564C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564C00u;
label_564c00:
    // 0x564c00: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
label_564c04:
    if (ctx->pc == 0x564C04u) {
        ctx->pc = 0x564C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564C00u;
        // 0x564c04: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564C08u;
        goto label_564c08;
    }
    ctx->pc = 0x564C00u;
    {
        const bool branch_taken_0x564c00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x564C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564C00u;
        // 0x564c04: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564c00) {
            ctx->pc = 0x564C28u;
            goto label_564c28;
        }
    }
    ctx->pc = 0x564C08u;
label_564c08:
    // 0x564c08: 0xc15912c  jal         func_5644B0
label_564c0c:
    if (ctx->pc == 0x564C0Cu) {
        ctx->pc = 0x564C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564C08u;
        // 0x564c0c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564C10u;
        goto label_564c10;
    }
    ctx->pc = 0x564C08u;
    SET_GPR_U32(ctx, 31, 0x564C10u);
    ctx->pc = 0x564C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564C08u;
    // 0x564c0c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5644B0u, 0x564C08u, 0x564C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564C10u;
label_564c10:
    // 0x564c10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x564c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_564c14:
    // 0x564c14: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x564c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_564c18:
    // 0x564c18: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x564c18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_564c1c:
    // 0x564c1c: 0xc159172  jal         func_5645C8
label_564c20:
    if (ctx->pc == 0x564C20u) {
        ctx->pc = 0x564C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564C1Cu;
        // 0x564c20: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564C24u;
        goto label_564c24;
    }
    ctx->pc = 0x564C1Cu;
    SET_GPR_U32(ctx, 31, 0x564C24u);
    ctx->pc = 0x564C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564C1Cu;
    // 0x564c20: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5645C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5645C8u, 0x564C1Cu, 0x564C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564C24u;
label_564c24:
    // 0x564c24: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x564c24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_564c28:
    // 0x564c28: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x564c28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_564c2c:
    // 0x564c2c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x564c2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_564c30:
    // 0x564c30: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x564c30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_564c34:
    // 0x564c34: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x564c34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_564c38:
    // 0x564c38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x564c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_564c3c:
    // 0x564c3c: 0x3e00008  jr          $ra
label_564c40:
    if (ctx->pc == 0x564C40u) {
        ctx->pc = 0x564C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564C3Cu;
        // 0x564c40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564C44u;
        goto label_564c44;
    }
    ctx->pc = 0x564C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x564C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564C3Cu;
        // 0x564c40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x564C44u;
label_564c44:
    // 0x564c44: 0x0  nop
    ctx->pc = 0x564c44u;
    // NOP
label_564c48:
    // 0x564c48: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x564c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_564c4c:
    // 0x564c4c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x564c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_564c50:
    // 0x564c50: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x564c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_564c54:
    // 0x564c54: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x564c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_564c58:
    // 0x564c58: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x564c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_564c5c:
    // 0x564c5c: 0x30f100ff  andi        $s1, $a3, 0xFF
    ctx->pc = 0x564c5cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_564c60:
    // 0x564c60: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x564c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_564c64:
    // 0x564c64: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x564c64u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_564c68:
    // 0x564c68: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x564c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_564c6c:
    // 0x564c6c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x564c6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_564c70:
    // 0x564c70: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x564c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_564c74:
    // 0x564c74: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x564c74u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_564c78:
    // 0x564c78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x564c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_564c7c:
    // 0x564c7c: 0xc1782b0  jal         func_5E0AC0
label_564c80:
    if (ctx->pc == 0x564C80u) {
        ctx->pc = 0x564C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564C7Cu;
        // 0x564c80: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564C84u;
        goto label_564c84;
    }
    ctx->pc = 0x564C7Cu;
    SET_GPR_U32(ctx, 31, 0x564C84u);
    ctx->pc = 0x564C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564C7Cu;
    // 0x564c80: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x564C7Cu, 0x564C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564C84u;
label_564c84:
    // 0x564c84: 0x14540013  bne         $v0, $s4, . + 4 + (0x13 << 2)
label_564c88:
    if (ctx->pc == 0x564C88u) {
        ctx->pc = 0x564C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564C84u;
        // 0x564c88: 0x2e420009  sltiu       $v0, $s2, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x564C8Cu;
        goto label_564c8c;
    }
    ctx->pc = 0x564C84u;
    {
        const bool branch_taken_0x564c84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x564C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564C84u;
        // 0x564c88: 0x2e420009  sltiu       $v0, $s2, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x564c84) {
            ctx->pc = 0x564CD4u;
            goto label_564cd4;
        }
    }
    ctx->pc = 0x564C8Cu;
label_564c8c:
    // 0x564c8c: 0x1040005f  beqz        $v0, . + 4 + (0x5F << 2)
label_564c90:
    if (ctx->pc == 0x564C90u) {
        ctx->pc = 0x564C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564C8Cu;
        // 0x564c90: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564C94u;
        goto label_564c94;
    }
    ctx->pc = 0x564C8Cu;
    {
        const bool branch_taken_0x564c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x564C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564C8Cu;
        // 0x564c90: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564c8c) {
            ctx->pc = 0x564E0Cu;
            goto label_564e0c;
        }
    }
    ctx->pc = 0x564C94u;
label_564c94:
    // 0x564c94: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x564c94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_564c98:
    // 0x564c98: 0x24426150  addiu       $v0, $v0, 0x6150
    ctx->pc = 0x564c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24912));
label_564c9c:
    // 0x564c9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x564c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_564ca0:
    // 0x564ca0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x564ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_564ca4:
    // 0x564ca4: 0x800008  jr          $a0
label_564ca8:
    if (ctx->pc == 0x564CA8u) {
        ctx->pc = 0x564CACu;
        goto label_564cac;
    }
    ctx->pc = 0x564CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x564CACu: goto label_564cac;
            case 0x564CC0u: goto label_564cc0;
            case 0x564D08u: goto label_564d08;
            case 0x564D28u: goto label_564d28;
            case 0x564D48u: goto label_564d48;
            case 0x564D68u: goto label_564d68;
            case 0x564D88u: goto label_564d88;
            case 0x564DA8u: goto label_564da8;
            case 0x564DCCu: goto label_564dcc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564CA4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x564CACu;
label_564cac:
    // 0x564cac: 0x8f8490c0  lw          $a0, -0x6F40($gp)
    ctx->pc = 0x564cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
label_564cb0:
    // 0x564cb0: 0xc1eb99e  jal         func_7AE678
label_564cb4:
    if (ctx->pc == 0x564CB4u) {
        ctx->pc = 0x564CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564CB0u;
        // 0x564cb4: 0x2413006a  addiu       $s3, $zero, 0x6A (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564CB8u;
        goto label_564cb8;
    }
    ctx->pc = 0x564CB0u;
    SET_GPR_U32(ctx, 31, 0x564CB8u);
    ctx->pc = 0x564CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564CB0u;
    // 0x564cb4: 0x2413006a  addiu       $s3, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564CB0u, 0x564CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564CB8u;
label_564cb8:
    // 0x564cb8: 0x10000048  b           . + 4 + (0x48 << 2)
label_564cbc:
    if (ctx->pc == 0x564CBCu) {
        ctx->pc = 0x564CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564CB8u;
        // 0x564cbc: 0x8f8590c0  lw          $a1, -0x6F40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564CC0u;
        goto label_564cc0;
    }
    ctx->pc = 0x564CB8u;
    {
        const bool branch_taken_0x564cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564CB8u;
        // 0x564cbc: 0x8f8590c0  lw          $a1, -0x6F40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564cb8) {
            ctx->pc = 0x564DDCu;
            goto label_564ddc;
        }
    }
    ctx->pc = 0x564CC0u;
label_564cc0:
    // 0x564cc0: 0x8f8490b0  lw          $a0, -0x6F50($gp)
    ctx->pc = 0x564cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938800)));
label_564cc4:
    // 0x564cc4: 0xc1eb99e  jal         func_7AE678
label_564cc8:
    if (ctx->pc == 0x564CC8u) {
        ctx->pc = 0x564CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564CC4u;
        // 0x564cc8: 0x24130071  addiu       $s3, $zero, 0x71 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564CCCu;
        goto label_564ccc;
    }
    ctx->pc = 0x564CC4u;
    SET_GPR_U32(ctx, 31, 0x564CCCu);
    ctx->pc = 0x564CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564CC4u;
    // 0x564cc8: 0x24130071  addiu       $s3, $zero, 0x71 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564CC4u, 0x564CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564CCCu;
label_564ccc:
    // 0x564ccc: 0x10000043  b           . + 4 + (0x43 << 2)
label_564cd0:
    if (ctx->pc == 0x564CD0u) {
        ctx->pc = 0x564CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564CCCu;
        // 0x564cd0: 0x8f8590b0  lw          $a1, -0x6F50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564CD4u;
        goto label_564cd4;
    }
    ctx->pc = 0x564CCCu;
    {
        const bool branch_taken_0x564ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564CCCu;
        // 0x564cd0: 0x8f8590b0  lw          $a1, -0x6F50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938800)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564ccc) {
            ctx->pc = 0x564DDCu;
            goto label_564ddc;
        }
    }
    ctx->pc = 0x564CD4u;
label_564cd4:
    // 0x564cd4: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
label_564cd8:
    if (ctx->pc == 0x564CD8u) {
        ctx->pc = 0x564CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564CD4u;
        // 0x564cd8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564CDCu;
        goto label_564cdc;
    }
    ctx->pc = 0x564CD4u;
    {
        const bool branch_taken_0x564cd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x564CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564CD4u;
        // 0x564cd8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564cd4) {
            ctx->pc = 0x564E0Cu;
            goto label_564e0c;
        }
    }
    ctx->pc = 0x564CDCu;
label_564cdc:
    // 0x564cdc: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x564cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_564ce0:
    // 0x564ce0: 0x24426180  addiu       $v0, $v0, 0x6180
    ctx->pc = 0x564ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24960));
label_564ce4:
    // 0x564ce4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x564ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_564ce8:
    // 0x564ce8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x564ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_564cec:
    // 0x564cec: 0x800008  jr          $a0
label_564cf0:
    if (ctx->pc == 0x564CF0u) {
        ctx->pc = 0x564CF4u;
        goto label_564cf4;
    }
    ctx->pc = 0x564CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x564CF4u: goto label_564cf4;
            case 0x564D08u: goto label_564d08;
            case 0x564D28u: goto label_564d28;
            case 0x564D48u: goto label_564d48;
            case 0x564D68u: goto label_564d68;
            case 0x564D88u: goto label_564d88;
            case 0x564DA8u: goto label_564da8;
            case 0x564DCCu: goto label_564dcc;
            case 0x564DF0u: goto label_564df0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564CECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x564CF4u;
label_564cf4:
    // 0x564cf4: 0x8f8490c0  lw          $a0, -0x6F40($gp)
    ctx->pc = 0x564cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
label_564cf8:
    // 0x564cf8: 0xc1eb99e  jal         func_7AE678
label_564cfc:
    if (ctx->pc == 0x564CFCu) {
        ctx->pc = 0x564CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564CF8u;
        // 0x564cfc: 0x2413006a  addiu       $s3, $zero, 0x6A (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564D00u;
        goto label_564d00;
    }
    ctx->pc = 0x564CF8u;
    SET_GPR_U32(ctx, 31, 0x564D00u);
    ctx->pc = 0x564CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564CF8u;
    // 0x564cfc: 0x2413006a  addiu       $s3, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564CF8u, 0x564D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564D00u;
label_564d00:
    // 0x564d00: 0x10000036  b           . + 4 + (0x36 << 2)
label_564d04:
    if (ctx->pc == 0x564D04u) {
        ctx->pc = 0x564D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564D00u;
        // 0x564d04: 0x8f8590c0  lw          $a1, -0x6F40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564D08u;
        goto label_564d08;
    }
    ctx->pc = 0x564D00u;
    {
        const bool branch_taken_0x564d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564D00u;
        // 0x564d04: 0x8f8590c0  lw          $a1, -0x6F40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564d00) {
            ctx->pc = 0x564DDCu;
            goto label_564ddc;
        }
    }
    ctx->pc = 0x564D08u;
label_564d08:
    // 0x564d08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_564d0c:
    // 0x564d0c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x564d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_564d10:
    // 0x564d10: 0x2413006b  addiu       $s3, $zero, 0x6B
    ctx->pc = 0x564d10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
label_564d14:
    // 0x564d14: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x564d14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_564d18:
    // 0x564d18: 0xc1591de  jal         func_564778
label_564d1c:
    if (ctx->pc == 0x564D1Cu) {
        ctx->pc = 0x564D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564D18u;
        // 0x564d1c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564D20u;
        goto label_564d20;
    }
    ctx->pc = 0x564D18u;
    SET_GPR_U32(ctx, 31, 0x564D20u);
    ctx->pc = 0x564D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564D18u;
    // 0x564d1c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564778u, 0x564D18u, 0x564D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564D20u;
label_564d20:
    // 0x564d20: 0x1000003a  b           . + 4 + (0x3A << 2)
label_564d24:
    if (ctx->pc == 0x564D24u) {
        ctx->pc = 0x564D28u;
        goto label_564d28;
    }
    ctx->pc = 0x564D20u;
    {
        const bool branch_taken_0x564d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564d20) {
            ctx->pc = 0x564E0Cu;
            goto label_564e0c;
        }
    }
    ctx->pc = 0x564D28u;
label_564d28:
    // 0x564d28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_564d2c:
    // 0x564d2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x564d2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_564d30:
    // 0x564d30: 0x2413006c  addiu       $s3, $zero, 0x6C
    ctx->pc = 0x564d30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
label_564d34:
    // 0x564d34: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x564d34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_564d38:
    // 0x564d38: 0xc1591de  jal         func_564778
label_564d3c:
    if (ctx->pc == 0x564D3Cu) {
        ctx->pc = 0x564D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564D38u;
        // 0x564d3c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564D40u;
        goto label_564d40;
    }
    ctx->pc = 0x564D38u;
    SET_GPR_U32(ctx, 31, 0x564D40u);
    ctx->pc = 0x564D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564D38u;
    // 0x564d3c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564778u, 0x564D38u, 0x564D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564D40u;
label_564d40:
    // 0x564d40: 0x10000032  b           . + 4 + (0x32 << 2)
label_564d44:
    if (ctx->pc == 0x564D44u) {
        ctx->pc = 0x564D48u;
        goto label_564d48;
    }
    ctx->pc = 0x564D40u;
    {
        const bool branch_taken_0x564d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564d40) {
            ctx->pc = 0x564E0Cu;
            goto label_564e0c;
        }
    }
    ctx->pc = 0x564D48u;
label_564d48:
    // 0x564d48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_564d4c:
    // 0x564d4c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x564d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_564d50:
    // 0x564d50: 0x2413006d  addiu       $s3, $zero, 0x6D
    ctx->pc = 0x564d50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
label_564d54:
    // 0x564d54: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x564d54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_564d58:
    // 0x564d58: 0xc1591de  jal         func_564778
label_564d5c:
    if (ctx->pc == 0x564D5Cu) {
        ctx->pc = 0x564D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564D58u;
        // 0x564d5c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564D60u;
        goto label_564d60;
    }
    ctx->pc = 0x564D58u;
    SET_GPR_U32(ctx, 31, 0x564D60u);
    ctx->pc = 0x564D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564D58u;
    // 0x564d5c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564778u, 0x564D58u, 0x564D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564D60u;
label_564d60:
    // 0x564d60: 0x1000002a  b           . + 4 + (0x2A << 2)
label_564d64:
    if (ctx->pc == 0x564D64u) {
        ctx->pc = 0x564D68u;
        goto label_564d68;
    }
    ctx->pc = 0x564D60u;
    {
        const bool branch_taken_0x564d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564d60) {
            ctx->pc = 0x564E0Cu;
            goto label_564e0c;
        }
    }
    ctx->pc = 0x564D68u;
label_564d68:
    // 0x564d68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564d68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_564d6c:
    // 0x564d6c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x564d6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_564d70:
    // 0x564d70: 0x2413006e  addiu       $s3, $zero, 0x6E
    ctx->pc = 0x564d70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
label_564d74:
    // 0x564d74: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x564d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_564d78:
    // 0x564d78: 0xc1591de  jal         func_564778
label_564d7c:
    if (ctx->pc == 0x564D7Cu) {
        ctx->pc = 0x564D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564D78u;
        // 0x564d7c: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564D80u;
        goto label_564d80;
    }
    ctx->pc = 0x564D78u;
    SET_GPR_U32(ctx, 31, 0x564D80u);
    ctx->pc = 0x564D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564D78u;
    // 0x564d7c: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564778u, 0x564D78u, 0x564D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564D80u;
label_564d80:
    // 0x564d80: 0x10000022  b           . + 4 + (0x22 << 2)
label_564d84:
    if (ctx->pc == 0x564D84u) {
        ctx->pc = 0x564D88u;
        goto label_564d88;
    }
    ctx->pc = 0x564D80u;
    {
        const bool branch_taken_0x564d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564d80) {
            ctx->pc = 0x564E0Cu;
            goto label_564e0c;
        }
    }
    ctx->pc = 0x564D88u;
label_564d88:
    // 0x564d88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_564d8c:
    // 0x564d8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x564d8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_564d90:
    // 0x564d90: 0x2413006f  addiu       $s3, $zero, 0x6F
    ctx->pc = 0x564d90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 111));
label_564d94:
    // 0x564d94: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x564d94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_564d98:
    // 0x564d98: 0xc1591de  jal         func_564778
label_564d9c:
    if (ctx->pc == 0x564D9Cu) {
        ctx->pc = 0x564D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564D98u;
        // 0x564d9c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564DA0u;
        goto label_564da0;
    }
    ctx->pc = 0x564D98u;
    SET_GPR_U32(ctx, 31, 0x564DA0u);
    ctx->pc = 0x564D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564D98u;
    // 0x564d9c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564778u, 0x564D98u, 0x564DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564DA0u;
label_564da0:
    // 0x564da0: 0x1000001a  b           . + 4 + (0x1A << 2)
label_564da4:
    if (ctx->pc == 0x564DA4u) {
        ctx->pc = 0x564DA8u;
        goto label_564da8;
    }
    ctx->pc = 0x564DA0u;
    {
        const bool branch_taken_0x564da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564da0) {
            ctx->pc = 0x564E0Cu;
            goto label_564e0c;
        }
    }
    ctx->pc = 0x564DA8u;
label_564da8:
    // 0x564da8: 0xc1eb99e  jal         func_7AE678
label_564dac:
    if (ctx->pc == 0x564DACu) {
        ctx->pc = 0x564DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564DA8u;
        // 0x564dac: 0x8f84909c  lw          $a0, -0x6F64($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938780)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564DB0u;
        goto label_564db0;
    }
    ctx->pc = 0x564DA8u;
    SET_GPR_U32(ctx, 31, 0x564DB0u);
    ctx->pc = 0x564DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564DA8u;
    // 0x564dac: 0x8f84909c  lw          $a0, -0x6F64($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938780)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564DA8u, 0x564DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564DB0u;
label_564db0:
    // 0x564db0: 0x8f85909c  lw          $a1, -0x6F64($gp)
    ctx->pc = 0x564db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938780)));
label_564db4:
    // 0x564db4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_564db8:
    // 0x564db8: 0xc1eba28  jal         func_7AE8A0
label_564dbc:
    if (ctx->pc == 0x564DBCu) {
        ctx->pc = 0x564DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564DB8u;
        // 0x564dbc: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564DC0u;
        goto label_564dc0;
    }
    ctx->pc = 0x564DB8u;
    SET_GPR_U32(ctx, 31, 0x564DC0u);
    ctx->pc = 0x564DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564DB8u;
    // 0x564dbc: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x564DB8u, 0x564DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564DC0u;
label_564dc0:
    // 0x564dc0: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x564dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_564dc4:
    // 0x564dc4: 0x1000001a  b           . + 4 + (0x1A << 2)
label_564dc8:
    if (ctx->pc == 0x564DC8u) {
        ctx->pc = 0x564DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564DC4u;
        // 0x564dc8: 0xaea30000  sw          $v1, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564DCCu;
        goto label_564dcc;
    }
    ctx->pc = 0x564DC4u;
    {
        const bool branch_taken_0x564dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564DC4u;
        // 0x564dc8: 0xaea30000  sw          $v1, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564dc4) {
            ctx->pc = 0x564E30u;
            goto label_564e30;
        }
    }
    ctx->pc = 0x564DCCu;
label_564dcc:
    // 0x564dcc: 0x8f8490a0  lw          $a0, -0x6F60($gp)
    ctx->pc = 0x564dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938784)));
label_564dd0:
    // 0x564dd0: 0xc1eb99e  jal         func_7AE678
label_564dd4:
    if (ctx->pc == 0x564DD4u) {
        ctx->pc = 0x564DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564DD0u;
        // 0x564dd4: 0x24130070  addiu       $s3, $zero, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564DD8u;
        goto label_564dd8;
    }
    ctx->pc = 0x564DD0u;
    SET_GPR_U32(ctx, 31, 0x564DD8u);
    ctx->pc = 0x564DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564DD0u;
    // 0x564dd4: 0x24130070  addiu       $s3, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564DD0u, 0x564DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564DD8u;
label_564dd8:
    // 0x564dd8: 0x8f8590a0  lw          $a1, -0x6F60($gp)
    ctx->pc = 0x564dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938784)));
label_564ddc:
    // 0x564ddc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_564de0:
    // 0x564de0: 0xc1eba28  jal         func_7AE8A0
label_564de4:
    if (ctx->pc == 0x564DE4u) {
        ctx->pc = 0x564DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564DE0u;
        // 0x564de4: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564DE8u;
        goto label_564de8;
    }
    ctx->pc = 0x564DE0u;
    SET_GPR_U32(ctx, 31, 0x564DE8u);
    ctx->pc = 0x564DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564DE0u;
    // 0x564de4: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x564DE0u, 0x564DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564DE8u;
label_564de8:
    // 0x564de8: 0x10000008  b           . + 4 + (0x8 << 2)
label_564dec:
    if (ctx->pc == 0x564DECu) {
        ctx->pc = 0x564DF0u;
        goto label_564df0;
    }
    ctx->pc = 0x564DE8u;
    {
        const bool branch_taken_0x564de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564de8) {
            ctx->pc = 0x564E0Cu;
            goto label_564e0c;
        }
    }
    ctx->pc = 0x564DF0u;
label_564df0:
    // 0x564df0: 0x8f8490b0  lw          $a0, -0x6F50($gp)
    ctx->pc = 0x564df0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938800)));
label_564df4:
    // 0x564df4: 0xc1eb99e  jal         func_7AE678
label_564df8:
    if (ctx->pc == 0x564DF8u) {
        ctx->pc = 0x564DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564DF4u;
        // 0x564df8: 0x24130071  addiu       $s3, $zero, 0x71 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564DFCu;
        goto label_564dfc;
    }
    ctx->pc = 0x564DF4u;
    SET_GPR_U32(ctx, 31, 0x564DFCu);
    ctx->pc = 0x564DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564DF4u;
    // 0x564df8: 0x24130071  addiu       $s3, $zero, 0x71 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 113));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564DF4u, 0x564DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564DFCu;
label_564dfc:
    // 0x564dfc: 0x8f8590b0  lw          $a1, -0x6F50($gp)
    ctx->pc = 0x564dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938800)));
label_564e00:
    // 0x564e00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_564e04:
    // 0x564e04: 0xc1eba28  jal         func_7AE8A0
label_564e08:
    if (ctx->pc == 0x564E08u) {
        ctx->pc = 0x564E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564E04u;
        // 0x564e08: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564E0Cu;
        goto label_564e0c;
    }
    ctx->pc = 0x564E04u;
    SET_GPR_U32(ctx, 31, 0x564E0Cu);
    ctx->pc = 0x564E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564E04u;
    // 0x564e08: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x564E04u, 0x564E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564E0Cu;
label_564e0c:
    // 0x564e0c: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
label_564e10:
    if (ctx->pc == 0x564E10u) {
        ctx->pc = 0x564E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564E0Cu;
        // 0x564e10: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564E14u;
        goto label_564e14;
    }
    ctx->pc = 0x564E0Cu;
    {
        const bool branch_taken_0x564e0c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x564E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564E0Cu;
        // 0x564e10: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564e0c) {
            ctx->pc = 0x564E34u;
            goto label_564e34;
        }
    }
    ctx->pc = 0x564E14u;
label_564e14:
    // 0x564e14: 0xc15912c  jal         func_5644B0
label_564e18:
    if (ctx->pc == 0x564E18u) {
        ctx->pc = 0x564E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564E14u;
        // 0x564e18: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564E1Cu;
        goto label_564e1c;
    }
    ctx->pc = 0x564E14u;
    SET_GPR_U32(ctx, 31, 0x564E1Cu);
    ctx->pc = 0x564E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564E14u;
    // 0x564e18: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5644B0u, 0x564E14u, 0x564E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564E1Cu;
label_564e1c:
    // 0x564e1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x564e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_564e20:
    // 0x564e20: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x564e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_564e24:
    // 0x564e24: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x564e24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_564e28:
    // 0x564e28: 0xc159172  jal         func_5645C8
label_564e2c:
    if (ctx->pc == 0x564E2Cu) {
        ctx->pc = 0x564E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564E28u;
        // 0x564e2c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564E30u;
        goto label_564e30;
    }
    ctx->pc = 0x564E28u;
    SET_GPR_U32(ctx, 31, 0x564E30u);
    ctx->pc = 0x564E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564E28u;
    // 0x564e2c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5645C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5645C8u, 0x564E28u, 0x564E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564E30u;
label_564e30:
    // 0x564e30: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x564e30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_564e34:
    // 0x564e34: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x564e34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_564e38:
    // 0x564e38: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x564e38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_564e3c:
    // 0x564e3c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x564e3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_564e40:
    // 0x564e40: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x564e40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_564e44:
    // 0x564e44: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x564e44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_564e48:
    // 0x564e48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x564e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_564e4c:
    // 0x564e4c: 0x3e00008  jr          $ra
label_564e50:
    if (ctx->pc == 0x564E50u) {
        ctx->pc = 0x564E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564E4Cu;
        // 0x564e50: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564E54u;
        goto label_564e54;
    }
    ctx->pc = 0x564E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x564E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564E4Cu;
        // 0x564e50: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x564E54u;
label_564e54:
    // 0x564e54: 0x0  nop
    ctx->pc = 0x564e54u;
    // NOP
label_564e58:
    // 0x564e58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x564e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_564e5c:
    // 0x564e5c: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x564e5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_564e60:
    // 0x564e60: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x564e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_564e64:
    // 0x564e64: 0x30e500ff  andi        $a1, $a3, 0xFF
    ctx->pc = 0x564e64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_564e68:
    // 0x564e68: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x564e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_564e6c:
    // 0x564e6c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x564e6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_564e70:
    // 0x564e70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x564e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_564e74:
    // 0x564e74: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x564e74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_564e78:
    // 0x564e78: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x564e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_564e7c:
    // 0x564e7c: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x564e7cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_564e80:
    // 0x564e80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x564e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_564e84:
    // 0x564e84: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x564e84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_564e88:
    // 0x564e88: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
label_564e8c:
    if (ctx->pc == 0x564E8Cu) {
        ctx->pc = 0x564E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564E88u;
        // 0x564e8c: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564E90u;
        goto label_564e90;
    }
    ctx->pc = 0x564E88u;
    {
        const bool branch_taken_0x564e88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x564E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564E88u;
        // 0x564e8c: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564e88) {
            ctx->pc = 0x564FA4u;
            goto label_564fa4;
        }
    }
    ctx->pc = 0x564E90u;
label_564e90:
    // 0x564e90: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x564e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
label_564e94:
    // 0x564e94: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x564e94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_564e98:
    // 0x564e98: 0x244261b0  addiu       $v0, $v0, 0x61B0
    ctx->pc = 0x564e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25008));
label_564e9c:
    // 0x564e9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x564e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_564ea0:
    // 0x564ea0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x564ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_564ea4:
    // 0x564ea4: 0x800008  jr          $a0
label_564ea8:
    if (ctx->pc == 0x564EA8u) {
        ctx->pc = 0x564EACu;
        goto label_564eac;
    }
    ctx->pc = 0x564EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x564EACu: goto label_564eac;
            case 0x564EC8u: goto label_564ec8;
            case 0x564EE4u: goto label_564ee4;
            case 0x564F00u: goto label_564f00;
            case 0x564F1Cu: goto label_564f1c;
            case 0x564F38u: goto label_564f38;
            case 0x564F88u: goto label_564f88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564EA4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x564EACu;
label_564eac:
    // 0x564eac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_564eb0:
    // 0x564eb0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x564eb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_564eb4:
    // 0x564eb4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x564eb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_564eb8:
    // 0x564eb8: 0xc159208  jal         func_564820
label_564ebc:
    if (ctx->pc == 0x564EBCu) {
        ctx->pc = 0x564EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564EB8u;
        // 0x564ebc: 0x24110073  addiu       $s1, $zero, 0x73 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564EC0u;
        goto label_564ec0;
    }
    ctx->pc = 0x564EB8u;
    SET_GPR_U32(ctx, 31, 0x564EC0u);
    ctx->pc = 0x564EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564EB8u;
    // 0x564ebc: 0x24110073  addiu       $s1, $zero, 0x73 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564820u, 0x564EB8u, 0x564EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564EC0u;
label_564ec0:
    // 0x564ec0: 0x10000038  b           . + 4 + (0x38 << 2)
label_564ec4:
    if (ctx->pc == 0x564EC4u) {
        ctx->pc = 0x564EC8u;
        goto label_564ec8;
    }
    ctx->pc = 0x564EC0u;
    {
        const bool branch_taken_0x564ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564ec0) {
            ctx->pc = 0x564FA4u;
            goto label_564fa4;
        }
    }
    ctx->pc = 0x564EC8u;
label_564ec8:
    // 0x564ec8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_564ecc:
    // 0x564ecc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x564eccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_564ed0:
    // 0x564ed0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x564ed0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_564ed4:
    // 0x564ed4: 0xc159208  jal         func_564820
label_564ed8:
    if (ctx->pc == 0x564ED8u) {
        ctx->pc = 0x564ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564ED4u;
        // 0x564ed8: 0x24110074  addiu       $s1, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564EDCu;
        goto label_564edc;
    }
    ctx->pc = 0x564ED4u;
    SET_GPR_U32(ctx, 31, 0x564EDCu);
    ctx->pc = 0x564ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564ED4u;
    // 0x564ed8: 0x24110074  addiu       $s1, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564820u, 0x564ED4u, 0x564EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564EDCu;
label_564edc:
    // 0x564edc: 0x10000031  b           . + 4 + (0x31 << 2)
label_564ee0:
    if (ctx->pc == 0x564EE0u) {
        ctx->pc = 0x564EE4u;
        goto label_564ee4;
    }
    ctx->pc = 0x564EDCu;
    {
        const bool branch_taken_0x564edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564edc) {
            ctx->pc = 0x564FA4u;
            goto label_564fa4;
        }
    }
    ctx->pc = 0x564EE4u;
label_564ee4:
    // 0x564ee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_564ee8:
    // 0x564ee8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x564ee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_564eec:
    // 0x564eec: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x564eecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_564ef0:
    // 0x564ef0: 0xc159208  jal         func_564820
label_564ef4:
    if (ctx->pc == 0x564EF4u) {
        ctx->pc = 0x564EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564EF0u;
        // 0x564ef4: 0x24110075  addiu       $s1, $zero, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564EF8u;
        goto label_564ef8;
    }
    ctx->pc = 0x564EF0u;
    SET_GPR_U32(ctx, 31, 0x564EF8u);
    ctx->pc = 0x564EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564EF0u;
    // 0x564ef4: 0x24110075  addiu       $s1, $zero, 0x75 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564820u, 0x564EF0u, 0x564EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564EF8u;
label_564ef8:
    // 0x564ef8: 0x1000002a  b           . + 4 + (0x2A << 2)
label_564efc:
    if (ctx->pc == 0x564EFCu) {
        ctx->pc = 0x564F00u;
        goto label_564f00;
    }
    ctx->pc = 0x564EF8u;
    {
        const bool branch_taken_0x564ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564ef8) {
            ctx->pc = 0x564FA4u;
            goto label_564fa4;
        }
    }
    ctx->pc = 0x564F00u;
label_564f00:
    // 0x564f00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_564f04:
    // 0x564f04: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x564f04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_564f08:
    // 0x564f08: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x564f08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_564f0c:
    // 0x564f0c: 0xc159208  jal         func_564820
label_564f10:
    if (ctx->pc == 0x564F10u) {
        ctx->pc = 0x564F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564F0Cu;
        // 0x564f10: 0x24110076  addiu       $s1, $zero, 0x76 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564F14u;
        goto label_564f14;
    }
    ctx->pc = 0x564F0Cu;
    SET_GPR_U32(ctx, 31, 0x564F14u);
    ctx->pc = 0x564F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564F0Cu;
    // 0x564f10: 0x24110076  addiu       $s1, $zero, 0x76 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564820u, 0x564F0Cu, 0x564F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564F14u;
label_564f14:
    // 0x564f14: 0x10000023  b           . + 4 + (0x23 << 2)
label_564f18:
    if (ctx->pc == 0x564F18u) {
        ctx->pc = 0x564F1Cu;
        goto label_564f1c;
    }
    ctx->pc = 0x564F14u;
    {
        const bool branch_taken_0x564f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564f14) {
            ctx->pc = 0x564FA4u;
            goto label_564fa4;
        }
    }
    ctx->pc = 0x564F1Cu;
label_564f1c:
    // 0x564f1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_564f20:
    // 0x564f20: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x564f20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_564f24:
    // 0x564f24: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x564f24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_564f28:
    // 0x564f28: 0xc159208  jal         func_564820
label_564f2c:
    if (ctx->pc == 0x564F2Cu) {
        ctx->pc = 0x564F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564F28u;
        // 0x564f2c: 0x24110077  addiu       $s1, $zero, 0x77 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564F30u;
        goto label_564f30;
    }
    ctx->pc = 0x564F28u;
    SET_GPR_U32(ctx, 31, 0x564F30u);
    ctx->pc = 0x564F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564F28u;
    // 0x564f2c: 0x24110077  addiu       $s1, $zero, 0x77 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    ctx->in_delay_slot = false;
    ctx->pc = 0x564820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x564820u, 0x564F28u, 0x564F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564F30u;
label_564f30:
    // 0x564f30: 0x1000001c  b           . + 4 + (0x1C << 2)
label_564f34:
    if (ctx->pc == 0x564F34u) {
        ctx->pc = 0x564F38u;
        goto label_564f38;
    }
    ctx->pc = 0x564F30u;
    {
        const bool branch_taken_0x564f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564f30) {
            ctx->pc = 0x564FA4u;
            goto label_564fa4;
        }
    }
    ctx->pc = 0x564F38u;
label_564f38:
    // 0x564f38: 0xc16dc9c  jal         func_5B7270
label_564f3c:
    if (ctx->pc == 0x564F3Cu) {
        ctx->pc = 0x564F40u;
        goto label_564f40;
    }
    ctx->pc = 0x564F38u;
    SET_GPR_U32(ctx, 31, 0x564F40u);
    ctx->pc = 0x5B7270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7270u, 0x564F38u, 0x564F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564F40u;
label_564f40:
    // 0x564f40: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_564f44:
    if (ctx->pc == 0x564F44u) {
        ctx->pc = 0x564F48u;
        goto label_564f48;
    }
    ctx->pc = 0x564F40u;
    {
        const bool branch_taken_0x564f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x564f40) {
            ctx->pc = 0x564F68u;
            goto label_564f68;
        }
    }
    ctx->pc = 0x564F48u;
label_564f48:
    // 0x564f48: 0xc1eb99e  jal         func_7AE678
label_564f4c:
    if (ctx->pc == 0x564F4Cu) {
        ctx->pc = 0x564F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564F48u;
        // 0x564f4c: 0x8f8490d0  lw          $a0, -0x6F30($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938832)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564F50u;
        goto label_564f50;
    }
    ctx->pc = 0x564F48u;
    SET_GPR_U32(ctx, 31, 0x564F50u);
    ctx->pc = 0x564F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564F48u;
    // 0x564f4c: 0x8f8490d0  lw          $a0, -0x6F30($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938832)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564F48u, 0x564F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564F50u;
label_564f50:
    // 0x564f50: 0x8f8590d0  lw          $a1, -0x6F30($gp)
    ctx->pc = 0x564f50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938832)));
label_564f54:
    // 0x564f54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_564f58:
    // 0x564f58: 0xc1eba28  jal         func_7AE8A0
label_564f5c:
    if (ctx->pc == 0x564F5Cu) {
        ctx->pc = 0x564F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564F58u;
        // 0x564f5c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564F60u;
        goto label_564f60;
    }
    ctx->pc = 0x564F58u;
    SET_GPR_U32(ctx, 31, 0x564F60u);
    ctx->pc = 0x564F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564F58u;
    // 0x564f5c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x564F58u, 0x564F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564F60u;
label_564f60:
    // 0x564f60: 0x10000010  b           . + 4 + (0x10 << 2)
label_564f64:
    if (ctx->pc == 0x564F64u) {
        ctx->pc = 0x564F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564F60u;
        // 0x564f64: 0x2411007e  addiu       $s1, $zero, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564F68u;
        goto label_564f68;
    }
    ctx->pc = 0x564F60u;
    {
        const bool branch_taken_0x564f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564F60u;
        // 0x564f64: 0x2411007e  addiu       $s1, $zero, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564f60) {
            ctx->pc = 0x564FA4u;
            goto label_564fa4;
        }
    }
    ctx->pc = 0x564F68u;
label_564f68:
    // 0x564f68: 0xc1eb99e  jal         func_7AE678
label_564f6c:
    if (ctx->pc == 0x564F6Cu) {
        ctx->pc = 0x564F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564F68u;
        // 0x564f6c: 0x8f8490cc  lw          $a0, -0x6F34($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938828)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564F70u;
        goto label_564f70;
    }
    ctx->pc = 0x564F68u;
    SET_GPR_U32(ctx, 31, 0x564F70u);
    ctx->pc = 0x564F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564F68u;
    // 0x564f6c: 0x8f8490cc  lw          $a0, -0x6F34($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938828)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564F68u, 0x564F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564F70u;
label_564f70:
    // 0x564f70: 0x8f8590cc  lw          $a1, -0x6F34($gp)
    ctx->pc = 0x564f70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938828)));
label_564f74:
    // 0x564f74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_564f78:
    // 0x564f78: 0xc1eba28  jal         func_7AE8A0
label_564f7c:
    if (ctx->pc == 0x564F7Cu) {
        ctx->pc = 0x564F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564F78u;
        // 0x564f7c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564F80u;
        goto label_564f80;
    }
    ctx->pc = 0x564F78u;
    SET_GPR_U32(ctx, 31, 0x564F80u);
    ctx->pc = 0x564F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564F78u;
    // 0x564f7c: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x564F78u, 0x564F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564F80u;
label_564f80:
    // 0x564f80: 0x10000008  b           . + 4 + (0x8 << 2)
label_564f84:
    if (ctx->pc == 0x564F84u) {
        ctx->pc = 0x564F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564F80u;
        // 0x564f84: 0x2411007e  addiu       $s1, $zero, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564F88u;
        goto label_564f88;
    }
    ctx->pc = 0x564F80u;
    {
        const bool branch_taken_0x564f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564F80u;
        // 0x564f84: 0x2411007e  addiu       $s1, $zero, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564f80) {
            ctx->pc = 0x564FA4u;
            goto label_564fa4;
        }
    }
    ctx->pc = 0x564F88u;
label_564f88:
    // 0x564f88: 0x8f8490d4  lw          $a0, -0x6F2C($gp)
    ctx->pc = 0x564f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938836)));
label_564f8c:
    // 0x564f8c: 0xc1eb99e  jal         func_7AE678
label_564f90:
    if (ctx->pc == 0x564F90u) {
        ctx->pc = 0x564F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564F8Cu;
        // 0x564f90: 0x24110072  addiu       $s1, $zero, 0x72 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564F94u;
        goto label_564f94;
    }
    ctx->pc = 0x564F8Cu;
    SET_GPR_U32(ctx, 31, 0x564F94u);
    ctx->pc = 0x564F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564F8Cu;
    // 0x564f90: 0x24110072  addiu       $s1, $zero, 0x72 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564F8Cu, 0x564F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564F94u;
label_564f94:
    // 0x564f94: 0x8f8590d4  lw          $a1, -0x6F2C($gp)
    ctx->pc = 0x564f94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938836)));
label_564f98:
    // 0x564f98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x564f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_564f9c:
    // 0x564f9c: 0xc1eba28  jal         func_7AE8A0
label_564fa0:
    if (ctx->pc == 0x564FA0u) {
        ctx->pc = 0x564FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564F9Cu;
        // 0x564fa0: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564FA4u;
        goto label_564fa4;
    }
    ctx->pc = 0x564F9Cu;
    SET_GPR_U32(ctx, 31, 0x564FA4u);
    ctx->pc = 0x564FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564F9Cu;
    // 0x564fa0: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x564F9Cu, 0x564FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564FA4u;
label_564fa4:
    // 0x564fa4: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
label_564fa8:
    if (ctx->pc == 0x564FA8u) {
        ctx->pc = 0x564FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564FA4u;
        // 0x564fa8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564FACu;
        goto label_564fac;
    }
    ctx->pc = 0x564FA4u;
    {
        const bool branch_taken_0x564fa4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x564FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564FA4u;
        // 0x564fa8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564fa4) {
            ctx->pc = 0x564FCCu;
            goto label_564fcc;
        }
    }
    ctx->pc = 0x564FACu;
label_564fac:
    // 0x564fac: 0xc15912c  jal         func_5644B0
label_564fb0:
    if (ctx->pc == 0x564FB0u) {
        ctx->pc = 0x564FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564FACu;
        // 0x564fb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564FB4u;
        goto label_564fb4;
    }
    ctx->pc = 0x564FACu;
    SET_GPR_U32(ctx, 31, 0x564FB4u);
    ctx->pc = 0x564FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564FACu;
    // 0x564fb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5644B0u, 0x564FACu, 0x564FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564FB4u;
label_564fb4:
    // 0x564fb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x564fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_564fb8:
    // 0x564fb8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x564fb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_564fbc:
    // 0x564fbc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x564fbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_564fc0:
    // 0x564fc0: 0xc159172  jal         func_5645C8
label_564fc4:
    if (ctx->pc == 0x564FC4u) {
        ctx->pc = 0x564FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564FC0u;
        // 0x564fc4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564FC8u;
        goto label_564fc8;
    }
    ctx->pc = 0x564FC0u;
    SET_GPR_U32(ctx, 31, 0x564FC8u);
    ctx->pc = 0x564FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564FC0u;
    // 0x564fc4: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5645C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5645C8u, 0x564FC0u, 0x564FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564FC8u;
label_564fc8:
    // 0x564fc8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x564fc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_564fcc:
    // 0x564fcc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x564fccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_564fd0:
    // 0x564fd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x564fd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_564fd4:
    // 0x564fd4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x564fd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_564fd8:
    // 0x564fd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x564fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_564fdc:
    // 0x564fdc: 0x3e00008  jr          $ra
label_564fe0:
    if (ctx->pc == 0x564FE0u) {
        ctx->pc = 0x564FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564FDCu;
        // 0x564fe0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564FE4u;
        goto label_564fe4;
    }
    ctx->pc = 0x564FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x564FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564FDCu;
        // 0x564fe0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x564FE4u;
label_564fe4:
    // 0x564fe4: 0x0  nop
    ctx->pc = 0x564fe4u;
    // NOP
label_564fe8:
    // 0x564fe8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x564fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_564fec:
    // 0x564fec: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x564fecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_564ff0:
    // 0x564ff0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x564ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_564ff4:
    // 0x564ff4: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x564ff4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_564ff8:
    // 0x564ff8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x564ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_564ffc:
    // 0x564ffc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x564ffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_565000:
    // 0x565000: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x565000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_565004:
    // 0x565004: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x565004u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_565008:
    // 0x565008: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x565008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_56500c:
    // 0x56500c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x56500cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_565010:
    // 0x565010: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x565010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_565014:
    // 0x565014: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x565014u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_565018:
    // 0x565018: 0x1040008a  beqz        $v0, . + 4 + (0x8A << 2)
label_56501c:
    if (ctx->pc == 0x56501Cu) {
        ctx->pc = 0x56501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565018u;
        // 0x56501c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565020u;
        goto label_565020;
    }
    ctx->pc = 0x565018u;
    {
        const bool branch_taken_0x565018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565018u;
        // 0x56501c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565018) {
            ctx->pc = 0x565244u;
            goto label_565244;
        }
    }
    ctx->pc = 0x565020u;
label_565020:
    // 0x565020: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x565020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
label_565024:
    // 0x565024: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x565024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_565028:
    // 0x565028: 0x244261d0  addiu       $v0, $v0, 0x61D0
    ctx->pc = 0x565028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25040));
label_56502c:
    // 0x56502c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56502cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_565030:
    // 0x565030: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x565030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_565034:
    // 0x565034: 0x800008  jr          $a0
label_565038:
    if (ctx->pc == 0x565038u) {
        ctx->pc = 0x56503Cu;
        goto label_56503c;
    }
    ctx->pc = 0x565034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x56503Cu: goto label_56503c;
            case 0x565058u: goto label_565058;
            case 0x565074u: goto label_565074;
            case 0x565090u: goto label_565090;
            case 0x5650ACu: goto label_5650ac;
            case 0x565150u: goto label_565150;
            case 0x565204u: goto label_565204;
            case 0x565228u: goto label_565228;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565034u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x56503Cu;
label_56503c:
    // 0x56503c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x56503cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_565040:
    // 0x565040: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x565040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565044:
    // 0x565044: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x565044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_565048:
    // 0x565048: 0xc1594b0  jal         func_5652C0
label_56504c:
    if (ctx->pc == 0x56504Cu) {
        ctx->pc = 0x56504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565048u;
        // 0x56504c: 0x24130078  addiu       $s3, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565050u;
        goto label_565050;
    }
    ctx->pc = 0x565048u;
    SET_GPR_U32(ctx, 31, 0x565050u);
    ctx->pc = 0x56504Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565048u;
    // 0x56504c: 0x24130078  addiu       $s3, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5652C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5652C0u, 0x565048u, 0x565050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565050u;
label_565050:
    // 0x565050: 0x1000007c  b           . + 4 + (0x7C << 2)
label_565054:
    if (ctx->pc == 0x565054u) {
        ctx->pc = 0x565058u;
        goto label_565058;
    }
    ctx->pc = 0x565050u;
    {
        const bool branch_taken_0x565050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565050) {
            ctx->pc = 0x565244u;
            goto label_565244;
        }
    }
    ctx->pc = 0x565058u;
label_565058:
    // 0x565058: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x565058u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_56505c:
    // 0x56505c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x56505cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565060:
    // 0x565060: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x565060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_565064:
    // 0x565064: 0xc1594b0  jal         func_5652C0
label_565068:
    if (ctx->pc == 0x565068u) {
        ctx->pc = 0x565068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565064u;
        // 0x565068: 0x24130079  addiu       $s3, $zero, 0x79 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56506Cu;
        goto label_56506c;
    }
    ctx->pc = 0x565064u;
    SET_GPR_U32(ctx, 31, 0x56506Cu);
    ctx->pc = 0x565068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565064u;
    // 0x565068: 0x24130079  addiu       $s3, $zero, 0x79 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5652C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5652C0u, 0x565064u, 0x56506Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56506Cu;
label_56506c:
    // 0x56506c: 0x10000075  b           . + 4 + (0x75 << 2)
label_565070:
    if (ctx->pc == 0x565070u) {
        ctx->pc = 0x565074u;
        goto label_565074;
    }
    ctx->pc = 0x56506Cu;
    {
        const bool branch_taken_0x56506c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56506c) {
            ctx->pc = 0x565244u;
            goto label_565244;
        }
    }
    ctx->pc = 0x565074u;
label_565074:
    // 0x565074: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x565074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_565078:
    // 0x565078: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x565078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_56507c:
    // 0x56507c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x56507cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_565080:
    // 0x565080: 0xc1594b0  jal         func_5652C0
label_565084:
    if (ctx->pc == 0x565084u) {
        ctx->pc = 0x565084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565080u;
        // 0x565084: 0x2413007a  addiu       $s3, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565088u;
        goto label_565088;
    }
    ctx->pc = 0x565080u;
    SET_GPR_U32(ctx, 31, 0x565088u);
    ctx->pc = 0x565084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565080u;
    // 0x565084: 0x2413007a  addiu       $s3, $zero, 0x7A (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5652C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5652C0u, 0x565080u, 0x565088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565088u;
label_565088:
    // 0x565088: 0x1000006e  b           . + 4 + (0x6E << 2)
label_56508c:
    if (ctx->pc == 0x56508Cu) {
        ctx->pc = 0x565090u;
        goto label_565090;
    }
    ctx->pc = 0x565088u;
    {
        const bool branch_taken_0x565088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565088) {
            ctx->pc = 0x565244u;
            goto label_565244;
        }
    }
    ctx->pc = 0x565090u;
label_565090:
    // 0x565090: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x565090u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_565094:
    // 0x565094: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x565094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565098:
    // 0x565098: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x565098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_56509c:
    // 0x56509c: 0xc1594b0  jal         func_5652C0
label_5650a0:
    if (ctx->pc == 0x5650A0u) {
        ctx->pc = 0x5650A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56509Cu;
        // 0x5650a0: 0x2413007b  addiu       $s3, $zero, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5650A4u;
        goto label_5650a4;
    }
    ctx->pc = 0x56509Cu;
    SET_GPR_U32(ctx, 31, 0x5650A4u);
    ctx->pc = 0x5650A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56509Cu;
    // 0x5650a0: 0x2413007b  addiu       $s3, $zero, 0x7B (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5652C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5652C0u, 0x56509Cu, 0x5650A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5650A4u;
label_5650a4:
    // 0x5650a4: 0x10000067  b           . + 4 + (0x67 << 2)
label_5650a8:
    if (ctx->pc == 0x5650A8u) {
        ctx->pc = 0x5650ACu;
        goto label_5650ac;
    }
    ctx->pc = 0x5650A4u;
    {
        const bool branch_taken_0x5650a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5650a4) {
            ctx->pc = 0x565244u;
            goto label_565244;
        }
    }
    ctx->pc = 0x5650ACu;
label_5650ac:
    // 0x5650ac: 0xc1782b0  jal         func_5E0AC0
label_5650b0:
    if (ctx->pc == 0x5650B0u) {
        ctx->pc = 0x5650B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5650ACu;
        // 0x5650b0: 0x2413007c  addiu       $s3, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5650B4u;
        goto label_5650b4;
    }
    ctx->pc = 0x5650ACu;
    SET_GPR_U32(ctx, 31, 0x5650B4u);
    ctx->pc = 0x5650B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5650ACu;
    // 0x5650b0: 0x2413007c  addiu       $s3, $zero, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5650ACu, 0x5650B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5650B4u;
label_5650b4:
    // 0x5650b4: 0xc171b1c  jal         func_5C6C70
label_5650b8:
    if (ctx->pc == 0x5650B8u) {
        ctx->pc = 0x5650B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5650B4u;
        // 0x5650b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5650BCu;
        goto label_5650bc;
    }
    ctx->pc = 0x5650B4u;
    SET_GPR_U32(ctx, 31, 0x5650BCu);
    ctx->pc = 0x5650B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5650B4u;
    // 0x5650b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C70u, 0x5650B4u, 0x5650BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5650BCu;
label_5650bc:
    // 0x5650bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5650bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5650c0:
    // 0x5650c0: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x5650c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5650c4:
    // 0x5650c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5650c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5650c8:
    // 0x5650c8: 0xc16afce  jal         func_5ABF38
label_5650cc:
    if (ctx->pc == 0x5650CCu) {
        ctx->pc = 0x5650CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5650C8u;
        // 0x5650cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5650D0u;
        goto label_5650d0;
    }
    ctx->pc = 0x5650C8u;
    SET_GPR_U32(ctx, 31, 0x5650D0u);
    ctx->pc = 0x5650CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5650C8u;
    // 0x5650cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5650C8u, 0x5650D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5650D0u;
label_5650d0:
    // 0x5650d0: 0xc1472da  jal         func_51CB68
label_5650d4:
    if (ctx->pc == 0x5650D4u) {
        ctx->pc = 0x5650D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5650D0u;
        // 0x5650d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5650D8u;
        goto label_5650d8;
    }
    ctx->pc = 0x5650D0u;
    SET_GPR_U32(ctx, 31, 0x5650D8u);
    ctx->pc = 0x5650D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5650D0u;
    // 0x5650d4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5650D0u, 0x5650D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5650D8u;
label_5650d8:
    // 0x5650d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5650d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5650dc:
    // 0x5650dc: 0xc14750a  jal         func_51D428
label_5650e0:
    if (ctx->pc == 0x5650E0u) {
        ctx->pc = 0x5650E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5650DCu;
        // 0x5650e0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5650E4u;
        goto label_5650e4;
    }
    ctx->pc = 0x5650DCu;
    SET_GPR_U32(ctx, 31, 0x5650E4u);
    ctx->pc = 0x5650E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5650DCu;
    // 0x5650e0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5650DCu, 0x5650E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5650E4u;
label_5650e4:
    // 0x5650e4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5650e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_5650e8:
    // 0x5650e8: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
label_5650ec:
    if (ctx->pc == 0x5650ECu) {
        ctx->pc = 0x5650ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5650E8u;
        // 0x5650ec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5650F0u;
        goto label_5650f0;
    }
    ctx->pc = 0x5650E8u;
    {
        const bool branch_taken_0x5650e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5650ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5650E8u;
        // 0x5650ec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5650e8) {
            ctx->pc = 0x56513Cu;
            goto label_56513c;
        }
    }
    ctx->pc = 0x5650F0u;
label_5650f0:
    // 0x5650f0: 0xc1782b0  jal         func_5E0AC0
label_5650f4:
    if (ctx->pc == 0x5650F4u) {
        ctx->pc = 0x5650F8u;
        goto label_5650f8;
    }
    ctx->pc = 0x5650F0u;
    SET_GPR_U32(ctx, 31, 0x5650F8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5650F0u, 0x5650F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5650F8u;
label_5650f8:
    // 0x5650f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5650f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5650fc:
    // 0x5650fc: 0xc14fc3c  jal         func_53F0F0
label_565100:
    if (ctx->pc == 0x565100u) {
        ctx->pc = 0x565100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5650FCu;
        // 0x565100: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565104u;
        goto label_565104;
    }
    ctx->pc = 0x5650FCu;
    SET_GPR_U32(ctx, 31, 0x565104u);
    ctx->pc = 0x565100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5650FCu;
    // 0x565100: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5650FCu, 0x565104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565104u;
label_565104:
    // 0x565104: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x565104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_565108:
    // 0x565108: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x565108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_56510c:
    // 0x56510c: 0x3c0140d8  lui         $at, 0x40D8
    ctx->pc = 0x56510cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16600 << 16));
label_565110:
    // 0x565110: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x565110u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_565114:
    // 0x565114: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x565114u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_565118:
    // 0x565118: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x565118u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_56511c:
    // 0x56511c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x56511cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_565120:
    // 0x565120: 0x0  nop
    ctx->pc = 0x565120u;
    // NOP
label_565124:
    // 0x565124: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_565128:
    if (ctx->pc == 0x565128u) {
        ctx->pc = 0x565128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565124u;
        // 0x565128: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56512Cu;
        goto label_56512c;
    }
    ctx->pc = 0x565124u;
    {
        const bool branch_taken_0x565124 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x565128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565124u;
        // 0x565128: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565124) {
            ctx->pc = 0x56513Cu;
            goto label_56513c;
        }
    }
    ctx->pc = 0x56512Cu;
label_56512c:
    // 0x56512c: 0xc1eb99e  jal         func_7AE678
label_565130:
    if (ctx->pc == 0x565130u) {
        ctx->pc = 0x565130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56512Cu;
        // 0x565130: 0x8f8490dc  lw          $a0, -0x6F24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938844)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565134u;
        goto label_565134;
    }
    ctx->pc = 0x56512Cu;
    SET_GPR_U32(ctx, 31, 0x565134u);
    ctx->pc = 0x565130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56512Cu;
    // 0x565130: 0x8f8490dc  lw          $a0, -0x6F24($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938844)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x56512Cu, 0x565134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565134u;
label_565134:
    // 0x565134: 0x10000029  b           . + 4 + (0x29 << 2)
label_565138:
    if (ctx->pc == 0x565138u) {
        ctx->pc = 0x565138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565134u;
        // 0x565138: 0x8f8590dc  lw          $a1, -0x6F24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938844)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56513Cu;
        goto label_56513c;
    }
    ctx->pc = 0x565134u;
    {
        const bool branch_taken_0x565134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565134u;
        // 0x565138: 0x8f8590dc  lw          $a1, -0x6F24($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938844)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565134) {
            ctx->pc = 0x5651DCu;
            goto label_5651dc;
        }
    }
    ctx->pc = 0x56513Cu;
label_56513c:
    // 0x56513c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x56513cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565140:
    // 0x565140: 0xc1594b0  jal         func_5652C0
label_565144:
    if (ctx->pc == 0x565144u) {
        ctx->pc = 0x565144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565140u;
        // 0x565144: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565148u;
        goto label_565148;
    }
    ctx->pc = 0x565140u;
    SET_GPR_U32(ctx, 31, 0x565148u);
    ctx->pc = 0x565144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565140u;
    // 0x565144: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5652C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5652C0u, 0x565140u, 0x565148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565148u;
label_565148:
    // 0x565148: 0x1000003e  b           . + 4 + (0x3E << 2)
label_56514c:
    if (ctx->pc == 0x56514Cu) {
        ctx->pc = 0x565150u;
        goto label_565150;
    }
    ctx->pc = 0x565148u;
    {
        const bool branch_taken_0x565148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x565148) {
            ctx->pc = 0x565244u;
            goto label_565244;
        }
    }
    ctx->pc = 0x565150u;
label_565150:
    // 0x565150: 0xc1782b0  jal         func_5E0AC0
label_565154:
    if (ctx->pc == 0x565154u) {
        ctx->pc = 0x565154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565150u;
        // 0x565154: 0x2413007d  addiu       $s3, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565158u;
        goto label_565158;
    }
    ctx->pc = 0x565150u;
    SET_GPR_U32(ctx, 31, 0x565158u);
    ctx->pc = 0x565154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565150u;
    // 0x565154: 0x2413007d  addiu       $s3, $zero, 0x7D (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x565150u, 0x565158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565158u;
label_565158:
    // 0x565158: 0xc171b1c  jal         func_5C6C70
label_56515c:
    if (ctx->pc == 0x56515Cu) {
        ctx->pc = 0x56515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565158u;
        // 0x56515c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565160u;
        goto label_565160;
    }
    ctx->pc = 0x565158u;
    SET_GPR_U32(ctx, 31, 0x565160u);
    ctx->pc = 0x56515Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565158u;
    // 0x56515c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C70u, 0x565158u, 0x565160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565160u;
label_565160:
    // 0x565160: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x565160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_565164:
    // 0x565164: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x565164u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_565168:
    // 0x565168: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x565168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_56516c:
    // 0x56516c: 0xc16afce  jal         func_5ABF38
label_565170:
    if (ctx->pc == 0x565170u) {
        ctx->pc = 0x565170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56516Cu;
        // 0x565170: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565174u;
        goto label_565174;
    }
    ctx->pc = 0x56516Cu;
    SET_GPR_U32(ctx, 31, 0x565174u);
    ctx->pc = 0x565170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56516Cu;
    // 0x565170: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x56516Cu, 0x565174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565174u;
label_565174:
    // 0x565174: 0xc1472da  jal         func_51CB68
label_565178:
    if (ctx->pc == 0x565178u) {
        ctx->pc = 0x565178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565174u;
        // 0x565178: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56517Cu;
        goto label_56517c;
    }
    ctx->pc = 0x565174u;
    SET_GPR_U32(ctx, 31, 0x56517Cu);
    ctx->pc = 0x565178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565174u;
    // 0x565178: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x565174u, 0x56517Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56517Cu;
label_56517c:
    // 0x56517c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56517cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_565180:
    // 0x565180: 0xc14750a  jal         func_51D428
label_565184:
    if (ctx->pc == 0x565184u) {
        ctx->pc = 0x565184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565180u;
        // 0x565184: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565188u;
        goto label_565188;
    }
    ctx->pc = 0x565180u;
    SET_GPR_U32(ctx, 31, 0x565188u);
    ctx->pc = 0x565184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565180u;
    // 0x565184: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x565180u, 0x565188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565188u;
label_565188:
    // 0x565188: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x565188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_56518c:
    // 0x56518c: 0x12020018  beq         $s0, $v0, . + 4 + (0x18 << 2)
label_565190:
    if (ctx->pc == 0x565190u) {
        ctx->pc = 0x565190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56518Cu;
        // 0x565190: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565194u;
        goto label_565194;
    }
    ctx->pc = 0x56518Cu;
    {
        const bool branch_taken_0x56518c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x565190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56518Cu;
        // 0x565190: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56518c) {
            ctx->pc = 0x5651F0u;
            goto label_5651f0;
        }
    }
    ctx->pc = 0x565194u;
label_565194:
    // 0x565194: 0xc1782b0  jal         func_5E0AC0
label_565198:
    if (ctx->pc == 0x565198u) {
        ctx->pc = 0x56519Cu;
        goto label_56519c;
    }
    ctx->pc = 0x565194u;
    SET_GPR_U32(ctx, 31, 0x56519Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x565194u, 0x56519Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56519Cu;
label_56519c:
    // 0x56519c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56519cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5651a0:
    // 0x5651a0: 0xc14fc3c  jal         func_53F0F0
label_5651a4:
    if (ctx->pc == 0x5651A4u) {
        ctx->pc = 0x5651A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5651A0u;
        // 0x5651a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5651A8u;
        goto label_5651a8;
    }
    ctx->pc = 0x5651A0u;
    SET_GPR_U32(ctx, 31, 0x5651A8u);
    ctx->pc = 0x5651A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5651A0u;
    // 0x5651a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5651A0u, 0x5651A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5651A8u;
label_5651a8:
    // 0x5651a8: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x5651a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5651ac:
    // 0x5651ac: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5651acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5651b0:
    // 0x5651b0: 0x3c0140d8  lui         $at, 0x40D8
    ctx->pc = 0x5651b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16600 << 16));
label_5651b4:
    // 0x5651b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5651b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_5651b8:
    // 0x5651b8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5651b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_5651bc:
    // 0x5651bc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5651bcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_5651c0:
    // 0x5651c0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5651c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5651c4:
    // 0x5651c4: 0x0  nop
    ctx->pc = 0x5651c4u;
    // NOP
label_5651c8:
    // 0x5651c8: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_5651cc:
    if (ctx->pc == 0x5651CCu) {
        ctx->pc = 0x5651CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5651C8u;
        // 0x5651cc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5651D0u;
        goto label_5651d0;
    }
    ctx->pc = 0x5651C8u;
    {
        const bool branch_taken_0x5651c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5651CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5651C8u;
        // 0x5651cc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5651c8) {
            ctx->pc = 0x5651F0u;
            goto label_5651f0;
        }
    }
    ctx->pc = 0x5651D0u;
label_5651d0:
    // 0x5651d0: 0xc1eb99e  jal         func_7AE678
label_5651d4:
    if (ctx->pc == 0x5651D4u) {
        ctx->pc = 0x5651D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5651D0u;
        // 0x5651d4: 0x8f8490e0  lw          $a0, -0x6F20($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938848)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5651D8u;
        goto label_5651d8;
    }
    ctx->pc = 0x5651D0u;
    SET_GPR_U32(ctx, 31, 0x5651D8u);
    ctx->pc = 0x5651D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5651D0u;
    // 0x5651d4: 0x8f8490e0  lw          $a0, -0x6F20($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938848)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x5651D0u, 0x5651D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5651D8u;
label_5651d8:
    // 0x5651d8: 0x8f8590e0  lw          $a1, -0x6F20($gp)
    ctx->pc = 0x5651d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938848)));
label_5651dc:
    // 0x5651dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5651dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5651e0:
    // 0x5651e0: 0xc1eba28  jal         func_7AE8A0
label_5651e4:
    if (ctx->pc == 0x5651E4u) {
        ctx->pc = 0x5651E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5651E0u;
        // 0x5651e4: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5651E8u;
        goto label_5651e8;
    }
    ctx->pc = 0x5651E0u;
    SET_GPR_U32(ctx, 31, 0x5651E8u);
    ctx->pc = 0x5651E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5651E0u;
    // 0x5651e4: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x5651E0u, 0x5651E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5651E8u;
label_5651e8:
    // 0x5651e8: 0x10000016  b           . + 4 + (0x16 << 2)
label_5651ec:
    if (ctx->pc == 0x5651ECu) {
        ctx->pc = 0x5651F0u;
        goto label_5651f0;
    }
    ctx->pc = 0x5651E8u;
    {
        const bool branch_taken_0x5651e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5651e8) {
            ctx->pc = 0x565244u;
            goto label_565244;
        }
    }
    ctx->pc = 0x5651F0u;
label_5651f0:
    // 0x5651f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5651f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5651f4:
    // 0x5651f4: 0xc1594b0  jal         func_5652C0
label_5651f8:
    if (ctx->pc == 0x5651F8u) {
        ctx->pc = 0x5651F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5651F4u;
        // 0x5651f8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5651FCu;
        goto label_5651fc;
    }
    ctx->pc = 0x5651F4u;
    SET_GPR_U32(ctx, 31, 0x5651FCu);
    ctx->pc = 0x5651F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5651F4u;
    // 0x5651f8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5652C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5652C0u, 0x5651F4u, 0x5651FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5651FCu;
label_5651fc:
    // 0x5651fc: 0x10000011  b           . + 4 + (0x11 << 2)
label_565200:
    if (ctx->pc == 0x565200u) {
        ctx->pc = 0x565204u;
        goto label_565204;
    }
    ctx->pc = 0x5651FCu;
    {
        const bool branch_taken_0x5651fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5651fc) {
            ctx->pc = 0x565244u;
            goto label_565244;
        }
    }
    ctx->pc = 0x565204u;
label_565204:
    // 0x565204: 0xc1eb99e  jal         func_7AE678
label_565208:
    if (ctx->pc == 0x565208u) {
        ctx->pc = 0x565208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565204u;
        // 0x565208: 0x8f8490d8  lw          $a0, -0x6F28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938840)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56520Cu;
        goto label_56520c;
    }
    ctx->pc = 0x565204u;
    SET_GPR_U32(ctx, 31, 0x56520Cu);
    ctx->pc = 0x565208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565204u;
    // 0x565208: 0x8f8490d8  lw          $a0, -0x6F28($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938840)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x565204u, 0x56520Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56520Cu;
label_56520c:
    // 0x56520c: 0x8f8590d8  lw          $a1, -0x6F28($gp)
    ctx->pc = 0x56520cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938840)));
label_565210:
    // 0x565210: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x565210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_565214:
    // 0x565214: 0xc1eba28  jal         func_7AE8A0
label_565218:
    if (ctx->pc == 0x565218u) {
        ctx->pc = 0x565218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565214u;
        // 0x565218: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56521Cu;
        goto label_56521c;
    }
    ctx->pc = 0x565214u;
    SET_GPR_U32(ctx, 31, 0x56521Cu);
    ctx->pc = 0x565218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565214u;
    // 0x565218: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x565214u, 0x56521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56521Cu;
label_56521c:
    // 0x56521c: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x56521cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_565220:
    // 0x565220: 0x10000011  b           . + 4 + (0x11 << 2)
label_565224:
    if (ctx->pc == 0x565224u) {
        ctx->pc = 0x565224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565220u;
        // 0x565224: 0xae830000  sw          $v1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565228u;
        goto label_565228;
    }
    ctx->pc = 0x565220u;
    {
        const bool branch_taken_0x565220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x565224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565220u;
        // 0x565224: 0xae830000  sw          $v1, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565220) {
            ctx->pc = 0x565268u;
            goto label_565268;
        }
    }
    ctx->pc = 0x565228u;
label_565228:
    // 0x565228: 0x8f8490d4  lw          $a0, -0x6F2C($gp)
    ctx->pc = 0x565228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938836)));
label_56522c:
    // 0x56522c: 0xc1eb99e  jal         func_7AE678
label_565230:
    if (ctx->pc == 0x565230u) {
        ctx->pc = 0x565230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56522Cu;
        // 0x565230: 0x24130072  addiu       $s3, $zero, 0x72 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565234u;
        goto label_565234;
    }
    ctx->pc = 0x56522Cu;
    SET_GPR_U32(ctx, 31, 0x565234u);
    ctx->pc = 0x565230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56522Cu;
    // 0x565230: 0x24130072  addiu       $s3, $zero, 0x72 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x56522Cu, 0x565234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565234u;
label_565234:
    // 0x565234: 0x8f8590d4  lw          $a1, -0x6F2C($gp)
    ctx->pc = 0x565234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938836)));
label_565238:
    // 0x565238: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x565238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_56523c:
    // 0x56523c: 0xc1eba28  jal         func_7AE8A0
label_565240:
    if (ctx->pc == 0x565240u) {
        ctx->pc = 0x565240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56523Cu;
        // 0x565240: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565244u;
        goto label_565244;
    }
    ctx->pc = 0x56523Cu;
    SET_GPR_U32(ctx, 31, 0x565244u);
    ctx->pc = 0x565240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56523Cu;
    // 0x565240: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x56523Cu, 0x565244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565244u;
label_565244:
    // 0x565244: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
label_565248:
    if (ctx->pc == 0x565248u) {
        ctx->pc = 0x565248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565244u;
        // 0x565248: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x56524Cu;
        goto label_56524c;
    }
    ctx->pc = 0x565244u;
    {
        const bool branch_taken_0x565244 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x565248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565244u;
        // 0x565248: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x565244) {
            ctx->pc = 0x56526Cu;
            goto label_56526c;
        }
    }
    ctx->pc = 0x56524Cu;
label_56524c:
    // 0x56524c: 0xc15912c  jal         func_5644B0
label_565250:
    if (ctx->pc == 0x565250u) {
        ctx->pc = 0x565250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56524Cu;
        // 0x565250: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565254u;
        goto label_565254;
    }
    ctx->pc = 0x56524Cu;
    SET_GPR_U32(ctx, 31, 0x565254u);
    ctx->pc = 0x565250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56524Cu;
    // 0x565250: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5644B0u, 0x56524Cu, 0x565254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565254u;
label_565254:
    // 0x565254: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x565254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_565258:
    // 0x565258: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x565258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_56525c:
    // 0x56525c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x56525cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_565260:
    // 0x565260: 0xc159172  jal         func_5645C8
label_565264:
    if (ctx->pc == 0x565264u) {
        ctx->pc = 0x565264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565260u;
        // 0x565264: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565268u;
        goto label_565268;
    }
    ctx->pc = 0x565260u;
    SET_GPR_U32(ctx, 31, 0x565268u);
    ctx->pc = 0x565264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x565260u;
    // 0x565264: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5645C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5645C8u, 0x565260u, 0x565268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x565268u;
label_565268:
    // 0x565268: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x565268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_56526c:
    // 0x56526c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x56526cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_565270:
    // 0x565270: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x565270u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_565274:
    // 0x565274: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x565274u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_565278:
    // 0x565278: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x565278u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_56527c:
    // 0x56527c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x56527cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_565280:
    // 0x565280: 0x3e00008  jr          $ra
label_565284:
    if (ctx->pc == 0x565284u) {
        ctx->pc = 0x565284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565280u;
        // 0x565284: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x565288u;
        goto label_fallthrough_0x565280;
    }
    ctx->pc = 0x565280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x565284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x565280u;
        // 0x565284: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x565280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x565280:
    ctx->pc = 0x565288u;
}
