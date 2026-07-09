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

// Function: sub_00345968
// Address: 0x345968 - 0x346120
void sub_00345968_0x345968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00345968_0x345968");
#endif

    switch (ctx->pc) {
        case 0x345968u: goto label_345968;
        case 0x34596cu: goto label_34596c;
        case 0x345970u: goto label_345970;
        case 0x345974u: goto label_345974;
        case 0x345978u: goto label_345978;
        case 0x34597cu: goto label_34597c;
        case 0x345980u: goto label_345980;
        case 0x345984u: goto label_345984;
        case 0x345988u: goto label_345988;
        case 0x34598cu: goto label_34598c;
        case 0x345990u: goto label_345990;
        case 0x345994u: goto label_345994;
        case 0x345998u: goto label_345998;
        case 0x34599cu: goto label_34599c;
        case 0x3459a0u: goto label_3459a0;
        case 0x3459a4u: goto label_3459a4;
        case 0x3459a8u: goto label_3459a8;
        case 0x3459acu: goto label_3459ac;
        case 0x3459b0u: goto label_3459b0;
        case 0x3459b4u: goto label_3459b4;
        case 0x3459b8u: goto label_3459b8;
        case 0x3459bcu: goto label_3459bc;
        case 0x3459c0u: goto label_3459c0;
        case 0x3459c4u: goto label_3459c4;
        case 0x3459c8u: goto label_3459c8;
        case 0x3459ccu: goto label_3459cc;
        case 0x3459d0u: goto label_3459d0;
        case 0x3459d4u: goto label_3459d4;
        case 0x3459d8u: goto label_3459d8;
        case 0x3459dcu: goto label_3459dc;
        case 0x3459e0u: goto label_3459e0;
        case 0x3459e4u: goto label_3459e4;
        case 0x3459e8u: goto label_3459e8;
        case 0x3459ecu: goto label_3459ec;
        case 0x3459f0u: goto label_3459f0;
        case 0x3459f4u: goto label_3459f4;
        case 0x3459f8u: goto label_3459f8;
        case 0x3459fcu: goto label_3459fc;
        case 0x345a00u: goto label_345a00;
        case 0x345a04u: goto label_345a04;
        case 0x345a08u: goto label_345a08;
        case 0x345a0cu: goto label_345a0c;
        case 0x345a10u: goto label_345a10;
        case 0x345a14u: goto label_345a14;
        case 0x345a18u: goto label_345a18;
        case 0x345a1cu: goto label_345a1c;
        case 0x345a20u: goto label_345a20;
        case 0x345a24u: goto label_345a24;
        case 0x345a28u: goto label_345a28;
        case 0x345a2cu: goto label_345a2c;
        case 0x345a30u: goto label_345a30;
        case 0x345a34u: goto label_345a34;
        case 0x345a38u: goto label_345a38;
        case 0x345a3cu: goto label_345a3c;
        case 0x345a40u: goto label_345a40;
        case 0x345a44u: goto label_345a44;
        case 0x345a48u: goto label_345a48;
        case 0x345a4cu: goto label_345a4c;
        case 0x345a50u: goto label_345a50;
        case 0x345a54u: goto label_345a54;
        case 0x345a58u: goto label_345a58;
        case 0x345a5cu: goto label_345a5c;
        case 0x345a60u: goto label_345a60;
        case 0x345a64u: goto label_345a64;
        case 0x345a68u: goto label_345a68;
        case 0x345a6cu: goto label_345a6c;
        case 0x345a70u: goto label_345a70;
        case 0x345a74u: goto label_345a74;
        case 0x345a78u: goto label_345a78;
        case 0x345a7cu: goto label_345a7c;
        case 0x345a80u: goto label_345a80;
        case 0x345a84u: goto label_345a84;
        case 0x345a88u: goto label_345a88;
        case 0x345a8cu: goto label_345a8c;
        case 0x345a90u: goto label_345a90;
        case 0x345a94u: goto label_345a94;
        case 0x345a98u: goto label_345a98;
        case 0x345a9cu: goto label_345a9c;
        case 0x345aa0u: goto label_345aa0;
        case 0x345aa4u: goto label_345aa4;
        case 0x345aa8u: goto label_345aa8;
        case 0x345aacu: goto label_345aac;
        case 0x345ab0u: goto label_345ab0;
        case 0x345ab4u: goto label_345ab4;
        case 0x345ab8u: goto label_345ab8;
        case 0x345abcu: goto label_345abc;
        case 0x345ac0u: goto label_345ac0;
        case 0x345ac4u: goto label_345ac4;
        case 0x345ac8u: goto label_345ac8;
        case 0x345accu: goto label_345acc;
        case 0x345ad0u: goto label_345ad0;
        case 0x345ad4u: goto label_345ad4;
        case 0x345ad8u: goto label_345ad8;
        case 0x345adcu: goto label_345adc;
        case 0x345ae0u: goto label_345ae0;
        case 0x345ae4u: goto label_345ae4;
        case 0x345ae8u: goto label_345ae8;
        case 0x345aecu: goto label_345aec;
        case 0x345af0u: goto label_345af0;
        case 0x345af4u: goto label_345af4;
        case 0x345af8u: goto label_345af8;
        case 0x345afcu: goto label_345afc;
        case 0x345b00u: goto label_345b00;
        case 0x345b04u: goto label_345b04;
        case 0x345b08u: goto label_345b08;
        case 0x345b0cu: goto label_345b0c;
        case 0x345b10u: goto label_345b10;
        case 0x345b14u: goto label_345b14;
        case 0x345b18u: goto label_345b18;
        case 0x345b1cu: goto label_345b1c;
        case 0x345b20u: goto label_345b20;
        case 0x345b24u: goto label_345b24;
        case 0x345b28u: goto label_345b28;
        case 0x345b2cu: goto label_345b2c;
        case 0x345b30u: goto label_345b30;
        case 0x345b34u: goto label_345b34;
        case 0x345b38u: goto label_345b38;
        case 0x345b3cu: goto label_345b3c;
        case 0x345b40u: goto label_345b40;
        case 0x345b44u: goto label_345b44;
        case 0x345b48u: goto label_345b48;
        case 0x345b4cu: goto label_345b4c;
        case 0x345b50u: goto label_345b50;
        case 0x345b54u: goto label_345b54;
        case 0x345b58u: goto label_345b58;
        case 0x345b5cu: goto label_345b5c;
        case 0x345b60u: goto label_345b60;
        case 0x345b64u: goto label_345b64;
        case 0x345b68u: goto label_345b68;
        case 0x345b6cu: goto label_345b6c;
        case 0x345b70u: goto label_345b70;
        case 0x345b74u: goto label_345b74;
        case 0x345b78u: goto label_345b78;
        case 0x345b7cu: goto label_345b7c;
        case 0x345b80u: goto label_345b80;
        case 0x345b84u: goto label_345b84;
        case 0x345b88u: goto label_345b88;
        case 0x345b8cu: goto label_345b8c;
        case 0x345b90u: goto label_345b90;
        case 0x345b94u: goto label_345b94;
        case 0x345b98u: goto label_345b98;
        case 0x345b9cu: goto label_345b9c;
        case 0x345ba0u: goto label_345ba0;
        case 0x345ba4u: goto label_345ba4;
        case 0x345ba8u: goto label_345ba8;
        case 0x345bacu: goto label_345bac;
        case 0x345bb0u: goto label_345bb0;
        case 0x345bb4u: goto label_345bb4;
        case 0x345bb8u: goto label_345bb8;
        case 0x345bbcu: goto label_345bbc;
        case 0x345bc0u: goto label_345bc0;
        case 0x345bc4u: goto label_345bc4;
        case 0x345bc8u: goto label_345bc8;
        case 0x345bccu: goto label_345bcc;
        case 0x345bd0u: goto label_345bd0;
        case 0x345bd4u: goto label_345bd4;
        case 0x345bd8u: goto label_345bd8;
        case 0x345bdcu: goto label_345bdc;
        case 0x345be0u: goto label_345be0;
        case 0x345be4u: goto label_345be4;
        case 0x345be8u: goto label_345be8;
        case 0x345becu: goto label_345bec;
        case 0x345bf0u: goto label_345bf0;
        case 0x345bf4u: goto label_345bf4;
        case 0x345bf8u: goto label_345bf8;
        case 0x345bfcu: goto label_345bfc;
        case 0x345c00u: goto label_345c00;
        case 0x345c04u: goto label_345c04;
        case 0x345c08u: goto label_345c08;
        case 0x345c0cu: goto label_345c0c;
        case 0x345c10u: goto label_345c10;
        case 0x345c14u: goto label_345c14;
        case 0x345c18u: goto label_345c18;
        case 0x345c1cu: goto label_345c1c;
        case 0x345c20u: goto label_345c20;
        case 0x345c24u: goto label_345c24;
        case 0x345c28u: goto label_345c28;
        case 0x345c2cu: goto label_345c2c;
        case 0x345c30u: goto label_345c30;
        case 0x345c34u: goto label_345c34;
        case 0x345c38u: goto label_345c38;
        case 0x345c3cu: goto label_345c3c;
        case 0x345c40u: goto label_345c40;
        case 0x345c44u: goto label_345c44;
        case 0x345c48u: goto label_345c48;
        case 0x345c4cu: goto label_345c4c;
        case 0x345c50u: goto label_345c50;
        case 0x345c54u: goto label_345c54;
        case 0x345c58u: goto label_345c58;
        case 0x345c5cu: goto label_345c5c;
        case 0x345c60u: goto label_345c60;
        case 0x345c64u: goto label_345c64;
        case 0x345c68u: goto label_345c68;
        case 0x345c6cu: goto label_345c6c;
        case 0x345c70u: goto label_345c70;
        case 0x345c74u: goto label_345c74;
        case 0x345c78u: goto label_345c78;
        case 0x345c7cu: goto label_345c7c;
        case 0x345c80u: goto label_345c80;
        case 0x345c84u: goto label_345c84;
        case 0x345c88u: goto label_345c88;
        case 0x345c8cu: goto label_345c8c;
        case 0x345c90u: goto label_345c90;
        case 0x345c94u: goto label_345c94;
        case 0x345c98u: goto label_345c98;
        case 0x345c9cu: goto label_345c9c;
        case 0x345ca0u: goto label_345ca0;
        case 0x345ca4u: goto label_345ca4;
        case 0x345ca8u: goto label_345ca8;
        case 0x345cacu: goto label_345cac;
        case 0x345cb0u: goto label_345cb0;
        case 0x345cb4u: goto label_345cb4;
        case 0x345cb8u: goto label_345cb8;
        case 0x345cbcu: goto label_345cbc;
        case 0x345cc0u: goto label_345cc0;
        case 0x345cc4u: goto label_345cc4;
        case 0x345cc8u: goto label_345cc8;
        case 0x345cccu: goto label_345ccc;
        case 0x345cd0u: goto label_345cd0;
        case 0x345cd4u: goto label_345cd4;
        case 0x345cd8u: goto label_345cd8;
        case 0x345cdcu: goto label_345cdc;
        case 0x345ce0u: goto label_345ce0;
        case 0x345ce4u: goto label_345ce4;
        case 0x345ce8u: goto label_345ce8;
        case 0x345cecu: goto label_345cec;
        case 0x345cf0u: goto label_345cf0;
        case 0x345cf4u: goto label_345cf4;
        case 0x345cf8u: goto label_345cf8;
        case 0x345cfcu: goto label_345cfc;
        case 0x345d00u: goto label_345d00;
        case 0x345d04u: goto label_345d04;
        case 0x345d08u: goto label_345d08;
        case 0x345d0cu: goto label_345d0c;
        case 0x345d10u: goto label_345d10;
        case 0x345d14u: goto label_345d14;
        case 0x345d18u: goto label_345d18;
        case 0x345d1cu: goto label_345d1c;
        case 0x345d20u: goto label_345d20;
        case 0x345d24u: goto label_345d24;
        case 0x345d28u: goto label_345d28;
        case 0x345d2cu: goto label_345d2c;
        case 0x345d30u: goto label_345d30;
        case 0x345d34u: goto label_345d34;
        case 0x345d38u: goto label_345d38;
        case 0x345d3cu: goto label_345d3c;
        case 0x345d40u: goto label_345d40;
        case 0x345d44u: goto label_345d44;
        case 0x345d48u: goto label_345d48;
        case 0x345d4cu: goto label_345d4c;
        case 0x345d50u: goto label_345d50;
        case 0x345d54u: goto label_345d54;
        case 0x345d58u: goto label_345d58;
        case 0x345d5cu: goto label_345d5c;
        case 0x345d60u: goto label_345d60;
        case 0x345d64u: goto label_345d64;
        case 0x345d68u: goto label_345d68;
        case 0x345d6cu: goto label_345d6c;
        case 0x345d70u: goto label_345d70;
        case 0x345d74u: goto label_345d74;
        case 0x345d78u: goto label_345d78;
        case 0x345d7cu: goto label_345d7c;
        case 0x345d80u: goto label_345d80;
        case 0x345d84u: goto label_345d84;
        case 0x345d88u: goto label_345d88;
        case 0x345d8cu: goto label_345d8c;
        case 0x345d90u: goto label_345d90;
        case 0x345d94u: goto label_345d94;
        case 0x345d98u: goto label_345d98;
        case 0x345d9cu: goto label_345d9c;
        case 0x345da0u: goto label_345da0;
        case 0x345da4u: goto label_345da4;
        case 0x345da8u: goto label_345da8;
        case 0x345dacu: goto label_345dac;
        case 0x345db0u: goto label_345db0;
        case 0x345db4u: goto label_345db4;
        case 0x345db8u: goto label_345db8;
        case 0x345dbcu: goto label_345dbc;
        case 0x345dc0u: goto label_345dc0;
        case 0x345dc4u: goto label_345dc4;
        case 0x345dc8u: goto label_345dc8;
        case 0x345dccu: goto label_345dcc;
        case 0x345dd0u: goto label_345dd0;
        case 0x345dd4u: goto label_345dd4;
        case 0x345dd8u: goto label_345dd8;
        case 0x345ddcu: goto label_345ddc;
        case 0x345de0u: goto label_345de0;
        case 0x345de4u: goto label_345de4;
        case 0x345de8u: goto label_345de8;
        case 0x345decu: goto label_345dec;
        case 0x345df0u: goto label_345df0;
        case 0x345df4u: goto label_345df4;
        case 0x345df8u: goto label_345df8;
        case 0x345dfcu: goto label_345dfc;
        case 0x345e00u: goto label_345e00;
        case 0x345e04u: goto label_345e04;
        case 0x345e08u: goto label_345e08;
        case 0x345e0cu: goto label_345e0c;
        case 0x345e10u: goto label_345e10;
        case 0x345e14u: goto label_345e14;
        case 0x345e18u: goto label_345e18;
        case 0x345e1cu: goto label_345e1c;
        case 0x345e20u: goto label_345e20;
        case 0x345e24u: goto label_345e24;
        case 0x345e28u: goto label_345e28;
        case 0x345e2cu: goto label_345e2c;
        case 0x345e30u: goto label_345e30;
        case 0x345e34u: goto label_345e34;
        case 0x345e38u: goto label_345e38;
        case 0x345e3cu: goto label_345e3c;
        case 0x345e40u: goto label_345e40;
        case 0x345e44u: goto label_345e44;
        case 0x345e48u: goto label_345e48;
        case 0x345e4cu: goto label_345e4c;
        case 0x345e50u: goto label_345e50;
        case 0x345e54u: goto label_345e54;
        case 0x345e58u: goto label_345e58;
        case 0x345e5cu: goto label_345e5c;
        case 0x345e60u: goto label_345e60;
        case 0x345e64u: goto label_345e64;
        case 0x345e68u: goto label_345e68;
        case 0x345e6cu: goto label_345e6c;
        case 0x345e70u: goto label_345e70;
        case 0x345e74u: goto label_345e74;
        case 0x345e78u: goto label_345e78;
        case 0x345e7cu: goto label_345e7c;
        case 0x345e80u: goto label_345e80;
        case 0x345e84u: goto label_345e84;
        case 0x345e88u: goto label_345e88;
        case 0x345e8cu: goto label_345e8c;
        case 0x345e90u: goto label_345e90;
        case 0x345e94u: goto label_345e94;
        case 0x345e98u: goto label_345e98;
        case 0x345e9cu: goto label_345e9c;
        case 0x345ea0u: goto label_345ea0;
        case 0x345ea4u: goto label_345ea4;
        case 0x345ea8u: goto label_345ea8;
        case 0x345eacu: goto label_345eac;
        case 0x345eb0u: goto label_345eb0;
        case 0x345eb4u: goto label_345eb4;
        case 0x345eb8u: goto label_345eb8;
        case 0x345ebcu: goto label_345ebc;
        case 0x345ec0u: goto label_345ec0;
        case 0x345ec4u: goto label_345ec4;
        case 0x345ec8u: goto label_345ec8;
        case 0x345eccu: goto label_345ecc;
        case 0x345ed0u: goto label_345ed0;
        case 0x345ed4u: goto label_345ed4;
        case 0x345ed8u: goto label_345ed8;
        case 0x345edcu: goto label_345edc;
        case 0x345ee0u: goto label_345ee0;
        case 0x345ee4u: goto label_345ee4;
        case 0x345ee8u: goto label_345ee8;
        case 0x345eecu: goto label_345eec;
        case 0x345ef0u: goto label_345ef0;
        case 0x345ef4u: goto label_345ef4;
        case 0x345ef8u: goto label_345ef8;
        case 0x345efcu: goto label_345efc;
        case 0x345f00u: goto label_345f00;
        case 0x345f04u: goto label_345f04;
        case 0x345f08u: goto label_345f08;
        case 0x345f0cu: goto label_345f0c;
        case 0x345f10u: goto label_345f10;
        case 0x345f14u: goto label_345f14;
        case 0x345f18u: goto label_345f18;
        case 0x345f1cu: goto label_345f1c;
        case 0x345f20u: goto label_345f20;
        case 0x345f24u: goto label_345f24;
        case 0x345f28u: goto label_345f28;
        case 0x345f2cu: goto label_345f2c;
        case 0x345f30u: goto label_345f30;
        case 0x345f34u: goto label_345f34;
        case 0x345f38u: goto label_345f38;
        case 0x345f3cu: goto label_345f3c;
        case 0x345f40u: goto label_345f40;
        case 0x345f44u: goto label_345f44;
        case 0x345f48u: goto label_345f48;
        case 0x345f4cu: goto label_345f4c;
        case 0x345f50u: goto label_345f50;
        case 0x345f54u: goto label_345f54;
        case 0x345f58u: goto label_345f58;
        case 0x345f5cu: goto label_345f5c;
        case 0x345f60u: goto label_345f60;
        case 0x345f64u: goto label_345f64;
        case 0x345f68u: goto label_345f68;
        case 0x345f6cu: goto label_345f6c;
        case 0x345f70u: goto label_345f70;
        case 0x345f74u: goto label_345f74;
        case 0x345f78u: goto label_345f78;
        case 0x345f7cu: goto label_345f7c;
        case 0x345f80u: goto label_345f80;
        case 0x345f84u: goto label_345f84;
        case 0x345f88u: goto label_345f88;
        case 0x345f8cu: goto label_345f8c;
        case 0x345f90u: goto label_345f90;
        case 0x345f94u: goto label_345f94;
        case 0x345f98u: goto label_345f98;
        case 0x345f9cu: goto label_345f9c;
        case 0x345fa0u: goto label_345fa0;
        case 0x345fa4u: goto label_345fa4;
        case 0x345fa8u: goto label_345fa8;
        case 0x345facu: goto label_345fac;
        case 0x345fb0u: goto label_345fb0;
        case 0x345fb4u: goto label_345fb4;
        case 0x345fb8u: goto label_345fb8;
        case 0x345fbcu: goto label_345fbc;
        case 0x345fc0u: goto label_345fc0;
        case 0x345fc4u: goto label_345fc4;
        case 0x345fc8u: goto label_345fc8;
        case 0x345fccu: goto label_345fcc;
        case 0x345fd0u: goto label_345fd0;
        case 0x345fd4u: goto label_345fd4;
        case 0x345fd8u: goto label_345fd8;
        case 0x345fdcu: goto label_345fdc;
        case 0x345fe0u: goto label_345fe0;
        case 0x345fe4u: goto label_345fe4;
        case 0x345fe8u: goto label_345fe8;
        case 0x345fecu: goto label_345fec;
        case 0x345ff0u: goto label_345ff0;
        case 0x345ff4u: goto label_345ff4;
        case 0x345ff8u: goto label_345ff8;
        case 0x345ffcu: goto label_345ffc;
        case 0x346000u: goto label_346000;
        case 0x346004u: goto label_346004;
        case 0x346008u: goto label_346008;
        case 0x34600cu: goto label_34600c;
        case 0x346010u: goto label_346010;
        case 0x346014u: goto label_346014;
        case 0x346018u: goto label_346018;
        case 0x34601cu: goto label_34601c;
        case 0x346020u: goto label_346020;
        case 0x346024u: goto label_346024;
        case 0x346028u: goto label_346028;
        case 0x34602cu: goto label_34602c;
        case 0x346030u: goto label_346030;
        case 0x346034u: goto label_346034;
        case 0x346038u: goto label_346038;
        case 0x34603cu: goto label_34603c;
        case 0x346040u: goto label_346040;
        case 0x346044u: goto label_346044;
        case 0x346048u: goto label_346048;
        case 0x34604cu: goto label_34604c;
        case 0x346050u: goto label_346050;
        case 0x346054u: goto label_346054;
        case 0x346058u: goto label_346058;
        case 0x34605cu: goto label_34605c;
        case 0x346060u: goto label_346060;
        case 0x346064u: goto label_346064;
        case 0x346068u: goto label_346068;
        case 0x34606cu: goto label_34606c;
        case 0x346070u: goto label_346070;
        case 0x346074u: goto label_346074;
        case 0x346078u: goto label_346078;
        case 0x34607cu: goto label_34607c;
        case 0x346080u: goto label_346080;
        case 0x346084u: goto label_346084;
        case 0x346088u: goto label_346088;
        case 0x34608cu: goto label_34608c;
        case 0x346090u: goto label_346090;
        case 0x346094u: goto label_346094;
        case 0x346098u: goto label_346098;
        case 0x34609cu: goto label_34609c;
        case 0x3460a0u: goto label_3460a0;
        case 0x3460a4u: goto label_3460a4;
        case 0x3460a8u: goto label_3460a8;
        case 0x3460acu: goto label_3460ac;
        case 0x3460b0u: goto label_3460b0;
        case 0x3460b4u: goto label_3460b4;
        case 0x3460b8u: goto label_3460b8;
        case 0x3460bcu: goto label_3460bc;
        case 0x3460c0u: goto label_3460c0;
        case 0x3460c4u: goto label_3460c4;
        case 0x3460c8u: goto label_3460c8;
        case 0x3460ccu: goto label_3460cc;
        case 0x3460d0u: goto label_3460d0;
        case 0x3460d4u: goto label_3460d4;
        case 0x3460d8u: goto label_3460d8;
        case 0x3460dcu: goto label_3460dc;
        case 0x3460e0u: goto label_3460e0;
        case 0x3460e4u: goto label_3460e4;
        case 0x3460e8u: goto label_3460e8;
        case 0x3460ecu: goto label_3460ec;
        case 0x3460f0u: goto label_3460f0;
        case 0x3460f4u: goto label_3460f4;
        case 0x3460f8u: goto label_3460f8;
        case 0x3460fcu: goto label_3460fc;
        case 0x346100u: goto label_346100;
        case 0x346104u: goto label_346104;
        case 0x346108u: goto label_346108;
        case 0x34610cu: goto label_34610c;
        case 0x346110u: goto label_346110;
        case 0x346114u: goto label_346114;
        case 0x346118u: goto label_346118;
        case 0x34611cu: goto label_34611c;
        default: break;
    }

    ctx->pc = 0x345968u;

label_345968:
    // 0x345968: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x345968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_34596c:
    // 0x34596c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34596cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345970:
    // 0x345970: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x345970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_345974:
    // 0x345974: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x345974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_345978:
    // 0x345978: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x345978u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34597c:
    // 0x34597c: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x34597cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_345980:
    // 0x345980: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x345980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_345984:
    // 0x345984: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x345984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_345988:
    // 0x345988: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x345988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_34598c:
    // 0x34598c: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x34598cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_345990:
    // 0x345990: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x345990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_345994:
    // 0x345994: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x345994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_345998:
    // 0x345998: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x345998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_34599c:
    // 0x34599c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x34599cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_3459a0:
    // 0x3459a0: 0xc1eb53a  jal         func_7AD4E8
label_3459a4:
    if (ctx->pc == 0x3459A4u) {
        ctx->pc = 0x3459A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3459A0u;
        // 0x3459a4: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3459A8u;
        goto label_3459a8;
    }
    ctx->pc = 0x3459A0u;
    SET_GPR_U32(ctx, 31, 0x3459A8u);
    ctx->pc = 0x3459A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3459A0u;
    // 0x3459a4: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3459A0u, 0x3459A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3459A8u;
label_3459a8:
    // 0x3459a8: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x3459a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
label_3459ac:
    // 0x3459ac: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x3459acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
label_3459b0:
    // 0x3459b0: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x3459b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_3459b4:
    // 0x3459b4: 0x2484b310  addiu       $a0, $a0, -0x4CF0
    ctx->pc = 0x3459b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947600));
label_3459b8:
    // 0x3459b8: 0xc0d159e  jal         func_345678
label_3459bc:
    if (ctx->pc == 0x3459BCu) {
        ctx->pc = 0x3459C0u;
        goto label_3459c0;
    }
    ctx->pc = 0x3459B8u;
    SET_GPR_U32(ctx, 31, 0x3459C0u);
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x3459B8u, 0x3459C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3459C0u;
label_3459c0:
    // 0x3459c0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3459c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3459c4:
    // 0x3459c4: 0x8c423720  lw          $v0, 0x3720($v0)
    ctx->pc = 0x3459c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 14112)));
label_3459c8:
    // 0x3459c8: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x3459c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
label_3459cc:
    // 0x3459cc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x3459ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3459d0:
    // 0x3459d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3459d4:
    if (ctx->pc == 0x3459D4u) {
        ctx->pc = 0x3459D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3459D0u;
        // 0x3459d4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3459D8u;
        goto label_3459d8;
    }
    ctx->pc = 0x3459D0u;
    {
        const bool branch_taken_0x3459d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3459D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3459D0u;
        // 0x3459d4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3459d0) {
            ctx->pc = 0x3459E4u;
            goto label_3459e4;
        }
    }
    ctx->pc = 0x3459D8u;
label_3459d8:
    // 0x3459d8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3459d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3459dc:
    // 0x3459dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3459dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3459e0:
    // 0x3459e0: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x3459e0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_3459e4:
    // 0x3459e4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3459e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3459e8:
    // 0x3459e8: 0xae2200bc  sw          $v0, 0xBC($s1)
    ctx->pc = 0x3459e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
label_3459ec:
    // 0x3459ec: 0x1060019d  beqz        $v1, . + 4 + (0x19D << 2)
label_3459f0:
    if (ctx->pc == 0x3459F0u) {
        ctx->pc = 0x3459F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3459ECu;
        // 0x3459f0: 0xae2200b8  sw          $v0, 0xB8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 184), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3459F4u;
        goto label_3459f4;
    }
    ctx->pc = 0x3459ECu;
    {
        const bool branch_taken_0x3459ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3459F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3459ECu;
        // 0x3459f0: 0xae2200b8  sw          $v0, 0xB8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 184), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3459ec) {
            ctx->pc = 0x346064u;
            goto label_346064;
        }
    }
    ctx->pc = 0x3459F4u;
label_3459f4:
    // 0x3459f4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x3459f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_3459f8:
    // 0x3459f8: 0x1440019a  bnez        $v0, . + 4 + (0x19A << 2)
label_3459fc:
    if (ctx->pc == 0x3459FCu) {
        ctx->pc = 0x3459FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3459F8u;
        // 0x3459fc: 0x8fa30068  lw          $v1, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345A00u;
        goto label_345a00;
    }
    ctx->pc = 0x3459F8u;
    {
        const bool branch_taken_0x3459f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3459FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3459F8u;
        // 0x3459fc: 0x8fa30068  lw          $v1, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3459f8) {
            ctx->pc = 0x346064u;
            goto label_346064;
        }
    }
    ctx->pc = 0x345A00u;
label_345a00:
    // 0x345a00: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
label_345a04:
    if (ctx->pc == 0x345A04u) {
        ctx->pc = 0x345A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345A00u;
        // 0x345a04: 0x8fa30064  lw          $v1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345A08u;
        goto label_345a08;
    }
    ctx->pc = 0x345A00u;
    {
        const bool branch_taken_0x345a00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x345A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345A00u;
        // 0x345a04: 0x8fa30064  lw          $v1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345a00) {
            ctx->pc = 0x345A50u;
            goto label_345a50;
        }
    }
    ctx->pc = 0x345A08u;
label_345a08:
    // 0x345a08: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x345a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_345a0c:
    // 0x345a0c: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x345a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_345a10:
    // 0x345a10: 0x2484b310  addiu       $a0, $a0, -0x4CF0
    ctx->pc = 0x345a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947600));
label_345a14:
    // 0x345a14: 0xc0d15a6  jal         func_345698
label_345a18:
    if (ctx->pc == 0x345A18u) {
        ctx->pc = 0x345A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345A14u;
        // 0x345a18: 0xafa50068  sw          $a1, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345A1Cu;
        goto label_345a1c;
    }
    ctx->pc = 0x345A14u;
    SET_GPR_U32(ctx, 31, 0x345A1Cu);
    ctx->pc = 0x345A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345A14u;
    // 0x345a18: 0xafa50068  sw          $a1, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x345A14u, 0x345A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345A1Cu;
label_345a1c:
    // 0x345a1c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x345a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_345a20:
    // 0x345a20: 0x240503e8  addiu       $a1, $zero, 0x3E8
    ctx->pc = 0x345a20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
label_345a24:
    // 0x345a24: 0x8c46b304  lw          $a2, -0x4CFC($v0)
    ctx->pc = 0x345a24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947588)));
label_345a28:
    // 0x345a28: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x345a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_345a2c:
    // 0x345a2c: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x345a2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_345a30:
    // 0x345a30: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x345a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_345a34:
    // 0x345a34: 0x60f809  jalr        $v1
label_345a38:
    if (ctx->pc == 0x345A38u) {
        ctx->pc = 0x345A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345A34u;
        // 0x345a38: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345A3Cu;
        goto label_345a3c;
    }
    ctx->pc = 0x345A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x345A3Cu);
        ctx->pc = 0x345A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345A34u;
        // 0x345a38: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345A34u, 0x345A3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x345A3Cu;
label_345a3c:
    // 0x345a3c: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x345a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_345a40:
    // 0x345a40: 0x2484b310  addiu       $a0, $a0, -0x4CF0
    ctx->pc = 0x345a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947600));
label_345a44:
    // 0x345a44: 0xc0d159e  jal         func_345678
label_345a48:
    if (ctx->pc == 0x345A48u) {
        ctx->pc = 0x345A4Cu;
        goto label_345a4c;
    }
    ctx->pc = 0x345A44u;
    SET_GPR_U32(ctx, 31, 0x345A4Cu);
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x345A44u, 0x345A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345A4Cu;
label_345a4c:
    // 0x345a4c: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x345a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_345a50:
    // 0x345a50: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x345a50u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345a54:
    // 0x345a54: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x345a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_345a58:
    // 0x345a58: 0x8e370018  lw          $s7, 0x18($s1)
    ctx->pc = 0x345a58u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_345a5c:
    // 0x345a5c: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x345a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
label_345a60:
    // 0x345a60: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x345a60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
label_345a64:
    // 0x345a64: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x345a64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
label_345a68:
    // 0x345a68: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_345a6c:
    if (ctx->pc == 0x345A6Cu) {
        ctx->pc = 0x345A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345A68u;
        // 0x345a6c: 0xafa30048  sw          $v1, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345A70u;
        goto label_345a70;
    }
    ctx->pc = 0x345A68u;
    {
        const bool branch_taken_0x345a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x345A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345A68u;
        // 0x345a6c: 0xafa30048  sw          $v1, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345a68) {
            ctx->pc = 0x345A7Cu;
            goto label_345a7c;
        }
    }
    ctx->pc = 0x345A70u;
label_345a70:
    // 0x345a70: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x345a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_345a74:
    // 0x345a74: 0x10000011  b           . + 4 + (0x11 << 2)
label_345a78:
    if (ctx->pc == 0x345A78u) {
        ctx->pc = 0x345A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345A74u;
        // 0x345a78: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345A7Cu;
        goto label_345a7c;
    }
    ctx->pc = 0x345A74u;
    {
        const bool branch_taken_0x345a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345A74u;
        // 0x345a78: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345a74) {
            ctx->pc = 0x345ABCu;
            goto label_345abc;
        }
    }
    ctx->pc = 0x345A7Cu;
label_345a7c:
    // 0x345a7c: 0x8e2300c0  lw          $v1, 0xC0($s1)
    ctx->pc = 0x345a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_345a80:
    // 0x345a80: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x345a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_345a84:
    // 0x345a84: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
label_345a88:
    if (ctx->pc == 0x345A88u) {
        ctx->pc = 0x345A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345A84u;
        // 0x345a88: 0x8fa30064  lw          $v1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345A8Cu;
        goto label_345a8c;
    }
    ctx->pc = 0x345A84u;
    {
        const bool branch_taken_0x345a84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x345A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345A84u;
        // 0x345a88: 0x8fa30064  lw          $v1, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345a84) {
            ctx->pc = 0x345AC0u;
            goto label_345ac0;
        }
    }
    ctx->pc = 0x345A8Cu;
label_345a8c:
    // 0x345a8c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x345a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_345a90:
    // 0x345a90: 0x8e2300b4  lw          $v1, 0xB4($s1)
    ctx->pc = 0x345a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
label_345a94:
    // 0x345a94: 0xae2200c0  sw          $v0, 0xC0($s1)
    ctx->pc = 0x345a94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
label_345a98:
    // 0x345a98: 0x3406fbea  ori         $a2, $zero, 0xFBEA
    ctx->pc = 0x345a98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64490);
label_345a9c:
    // 0x345a9c: 0x8e2400b0  lw          $a0, 0xB0($s1)
    ctx->pc = 0x345a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_345aa0:
    // 0x345aa0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x345aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_345aa4:
    // 0x345aa4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x345aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_345aa8:
    // 0x345aa8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x345aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_345aac:
    // 0x345aac: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x345aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
label_345ab0:
    // 0x345ab0: 0xc0d156a  jal         func_3455A8
label_345ab4:
    if (ctx->pc == 0x345AB4u) {
        ctx->pc = 0x345AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345AB0u;
        // 0x345ab4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345AB8u;
        goto label_345ab8;
    }
    ctx->pc = 0x345AB0u;
    SET_GPR_U32(ctx, 31, 0x345AB8u);
    ctx->pc = 0x345AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345AB0u;
    // 0x345ab4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3455A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3455A8u, 0x345AB0u, 0x345AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345AB8u;
label_345ab8:
    // 0x345ab8: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x345ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
label_345abc:
    // 0x345abc: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x345abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_345ac0:
    // 0x345ac0: 0x3c02eabb  lui         $v0, 0xEABB
    ctx->pc = 0x345ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60091 << 16));
label_345ac4:
    // 0x345ac4: 0x3442cc01  ori         $v0, $v0, 0xCC01
    ctx->pc = 0x345ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52225);
label_345ac8:
    // 0x345ac8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x345ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_345acc:
    // 0x345acc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x345accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_345ad0:
    // 0x345ad0: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x345ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
label_345ad4:
    // 0x345ad4: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x345ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_345ad8:
    // 0x345ad8: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x345ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
label_345adc:
    // 0x345adc: 0x3406fbea  ori         $a2, $zero, 0xFBEA
    ctx->pc = 0x345adcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)64490);
label_345ae0:
    // 0x345ae0: 0xc0d156a  jal         func_3455A8
label_345ae4:
    if (ctx->pc == 0x345AE4u) {
        ctx->pc = 0x345AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345AE0u;
        // 0x345ae4: 0xafa3006c  sw          $v1, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345AE8u;
        goto label_345ae8;
    }
    ctx->pc = 0x345AE0u;
    SET_GPR_U32(ctx, 31, 0x345AE8u);
    ctx->pc = 0x345AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345AE0u;
    // 0x345ae4: 0xafa3006c  sw          $v1, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3455A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3455A8u, 0x345AE0u, 0x345AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345AE8u;
label_345ae8:
    // 0x345ae8: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x345ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_345aec:
    // 0x345aec: 0x2484b310  addiu       $a0, $a0, -0x4CF0
    ctx->pc = 0x345aecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947600));
label_345af0:
    // 0x345af0: 0xc0d15a6  jal         func_345698
label_345af4:
    if (ctx->pc == 0x345AF4u) {
        ctx->pc = 0x345AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345AF0u;
        // 0x345af4: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345AF8u;
        goto label_345af8;
    }
    ctx->pc = 0x345AF0u;
    SET_GPR_U32(ctx, 31, 0x345AF8u);
    ctx->pc = 0x345AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345AF0u;
    // 0x345af4: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x345AF0u, 0x345AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345AF8u;
label_345af8:
    // 0x345af8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x345af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_345afc:
    // 0x345afc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x345afcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_345b00:
    // 0x345b00: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x345b00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_345b04:
    // 0x345b04: 0xc0d15ae  jal         func_3456B8
label_345b08:
    if (ctx->pc == 0x345B08u) {
        ctx->pc = 0x345B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345B04u;
        // 0x345b08: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345B0Cu;
        goto label_345b0c;
    }
    ctx->pc = 0x345B04u;
    SET_GPR_U32(ctx, 31, 0x345B0Cu);
    ctx->pc = 0x345B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345B04u;
    // 0x345b08: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3456B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3456B8u, 0x345B04u, 0x345B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345B0Cu;
label_345b0c:
    // 0x345b0c: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x345b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_345b10:
    // 0x345b10: 0x2484b310  addiu       $a0, $a0, -0x4CF0
    ctx->pc = 0x345b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947600));
label_345b14:
    // 0x345b14: 0xc0d159e  jal         func_345678
label_345b18:
    if (ctx->pc == 0x345B18u) {
        ctx->pc = 0x345B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345B14u;
        // 0x345b18: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x345B1Cu;
        goto label_345b1c;
    }
    ctx->pc = 0x345B14u;
    SET_GPR_U32(ctx, 31, 0x345B1Cu);
    ctx->pc = 0x345B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345B14u;
    // 0x345b18: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x345B14u, 0x345B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345B1Cu;
label_345b1c:
    // 0x345b1c: 0x12c0003a  beqz        $s6, . + 4 + (0x3A << 2)
label_345b20:
    if (ctx->pc == 0x345B20u) {
        ctx->pc = 0x345B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345B1Cu;
        // 0x345b20: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345B24u;
        goto label_345b24;
    }
    ctx->pc = 0x345B1Cu;
    {
        const bool branch_taken_0x345b1c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x345B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345B1Cu;
        // 0x345b20: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345b1c) {
            ctx->pc = 0x345C08u;
            goto label_345c08;
        }
    }
    ctx->pc = 0x345B24u;
label_345b24:
    // 0x345b24: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x345b24u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
label_345b28:
    // 0x345b28: 0xae2000bc  sw          $zero, 0xBC($s1)
    ctx->pc = 0x345b28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 0));
label_345b2c:
    // 0x345b2c: 0x8e3200b4  lw          $s2, 0xB4($s1)
    ctx->pc = 0x345b2cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
label_345b30:
    // 0x345b30: 0x241e0800  addiu       $fp, $zero, 0x800
    ctx->pc = 0x345b30u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_345b34:
    // 0x345b34: 0x8e3400b0  lw          $s4, 0xB0($s1)
    ctx->pc = 0x345b34u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 176)));
label_345b38:
    // 0x345b38: 0x36b5ffc0  ori         $s5, $s5, 0xFFC0
    ctx->pc = 0x345b38u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65472);
label_345b3c:
    // 0x345b3c: 0x0  nop
    ctx->pc = 0x345b3cu;
    // NOP
label_345b40:
    // 0x345b40: 0x8e2700bc  lw          $a3, 0xBC($s1)
    ctx->pc = 0x345b40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
label_345b44:
    // 0x345b44: 0x8c83b30c  lw          $v1, -0x4CF4($a0)
    ctx->pc = 0x345b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294947596)));
label_345b48:
    // 0x345b48: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x345b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_345b4c:
    // 0x345b4c: 0x8e2400d0  lw          $a0, 0xD0($s1)
    ctx->pc = 0x345b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
label_345b50:
    // 0x345b50: 0x72102a  slt         $v0, $v1, $s2
    ctx->pc = 0x345b50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_345b54:
    // 0x345b54: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x345b54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_345b58:
    // 0x345b58: 0x242800a  movz        $s0, $s2, $v0
    ctx->pc = 0x345b58u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 18));
label_345b5c:
    // 0x345b5c: 0x13982b  sltu        $s3, $zero, $s3
    ctx->pc = 0x345b5cu;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_345b60:
    // 0x345b60: 0x2a020801  slti        $v0, $s0, 0x801
    ctx->pc = 0x345b60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2049) ? 1 : 0);
label_345b64:
    // 0x345b64: 0x3c2800a  movz        $s0, $fp, $v0
    ctx->pc = 0x345b64u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 30));
label_345b68:
    // 0x345b68: 0xf03821  addu        $a3, $a3, $s0
    ctx->pc = 0x345b68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
label_345b6c:
    // 0x345b6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x345b6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_345b70:
    // 0x345b70: 0xae2700bc  sw          $a3, 0xBC($s1)
    ctx->pc = 0x345b70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 7));
label_345b74:
    // 0x345b74: 0xc1eb55c  jal         func_7AD570
label_345b78:
    if (ctx->pc == 0x345B78u) {
        ctx->pc = 0x345B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345B74u;
        // 0x345b78: 0x2509023  subu        $s2, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345B7Cu;
        goto label_345b7c;
    }
    ctx->pc = 0x345B74u;
    SET_GPR_U32(ctx, 31, 0x345B7Cu);
    ctx->pc = 0x345B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345B74u;
    // 0x345b78: 0x2509023  subu        $s2, $s2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x345B74u, 0x345B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345B7Cu;
label_345b7c:
    // 0x345b7c: 0x290a021  addu        $s4, $s4, $s0
    ctx->pc = 0x345b7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
label_345b80:
    // 0x345b80: 0x2602003f  addiu       $v0, $s0, 0x3F
    ctx->pc = 0x345b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 63));
label_345b84:
    // 0x345b84: 0x3c050098  lui         $a1, 0x98
    ctx->pc = 0x345b84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)152 << 16));
label_345b88:
    // 0x345b88: 0x24a4b310  addiu       $a0, $a1, -0x4CF0
    ctx->pc = 0x345b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947600));
label_345b8c:
    // 0x345b8c: 0xc0d15a6  jal         func_345698
label_345b90:
    if (ctx->pc == 0x345B90u) {
        ctx->pc = 0x345B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345B8Cu;
        // 0x345b90: 0x558024  and         $s0, $v0, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345B94u;
        goto label_345b94;
    }
    ctx->pc = 0x345B8Cu;
    SET_GPR_U32(ctx, 31, 0x345B94u);
    ctx->pc = 0x345B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345B8Cu;
    // 0x345b90: 0x558024  and         $s0, $v0, $s5 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x345B8Cu, 0x345B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345B94u;
label_345b94:
    // 0x345b94: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x345b94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_345b98:
    // 0x345b98: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x345b98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_345b9c:
    // 0x345b9c: 0x8c46b304  lw          $a2, -0x4CFC($v0)
    ctx->pc = 0x345b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947588)));
label_345ba0:
    // 0x345ba0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x345ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_345ba4:
    // 0x345ba4: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x345ba4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_345ba8:
    // 0x345ba8: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x345ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_345bac:
    // 0x345bac: 0x60f809  jalr        $v1
label_345bb0:
    if (ctx->pc == 0x345BB0u) {
        ctx->pc = 0x345BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345BACu;
        // 0x345bb0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345BB4u;
        goto label_345bb4;
    }
    ctx->pc = 0x345BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x345BB4u);
        ctx->pc = 0x345BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345BACu;
        // 0x345bb0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345BACu, 0x345BB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x345BB4u;
label_345bb4:
    // 0x345bb4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x345bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_345bb8:
    // 0x345bb8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x345bb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_345bbc:
    // 0x345bbc: 0xc208d64  jal         func_823590
label_345bc0:
    if (ctx->pc == 0x345BC0u) {
        ctx->pc = 0x345BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345BBCu;
        // 0x345bc0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345BC4u;
        goto label_345bc4;
    }
    ctx->pc = 0x345BBCu;
    SET_GPR_U32(ctx, 31, 0x345BC4u);
    ctx->pc = 0x345BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345BBCu;
    // 0x345bc0: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823590u, 0x345BBCu, 0x345BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345BC4u;
label_345bc4:
    // 0x345bc4: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
label_345bc8:
    if (ctx->pc == 0x345BC8u) {
        ctx->pc = 0x345BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345BC4u;
        // 0x345bc8: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345BCCu;
        goto label_345bcc;
    }
    ctx->pc = 0x345BC4u;
    {
        const bool branch_taken_0x345bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x345BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345BC4u;
        // 0x345bc8: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345bc4) {
            ctx->pc = 0x345B98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_345b98;
        }
    }
    ctx->pc = 0x345BCCu;
label_345bcc:
    // 0x345bcc: 0x8e2600d0  lw          $a2, 0xD0($s1)
    ctx->pc = 0x345bccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
label_345bd0:
    // 0x345bd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x345bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_345bd4:
    // 0x345bd4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x345bd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_345bd8:
    // 0x345bd8: 0xc0d15ae  jal         func_3456B8
label_345bdc:
    if (ctx->pc == 0x345BDCu) {
        ctx->pc = 0x345BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345BD8u;
        // 0x345bdc: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345BE0u;
        goto label_345be0;
    }
    ctx->pc = 0x345BD8u;
    SET_GPR_U32(ctx, 31, 0x345BE0u);
    ctx->pc = 0x345BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345BD8u;
    // 0x345bdc: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3456B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3456B8u, 0x345BD8u, 0x345BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345BE0u;
label_345be0:
    // 0x345be0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x345be0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_345be4:
    // 0x345be4: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x345be4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_345be8:
    // 0x345be8: 0x2464b310  addiu       $a0, $v1, -0x4CF0
    ctx->pc = 0x345be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947600));
label_345bec:
    // 0x345bec: 0xc0d159e  jal         func_345678
label_345bf0:
    if (ctx->pc == 0x345BF0u) {
        ctx->pc = 0x345BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345BECu;
        // 0x345bf0: 0x2629825  or          $s3, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345BF4u;
        goto label_345bf4;
    }
    ctx->pc = 0x345BECu;
    SET_GPR_U32(ctx, 31, 0x345BF4u);
    ctx->pc = 0x345BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345BECu;
    // 0x345bf0: 0x2629825  or          $s3, $s3, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x345BECu, 0x345BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345BF4u;
label_345bf4:
    // 0x345bf4: 0x1a400004  blez        $s2, . + 4 + (0x4 << 2)
label_345bf8:
    if (ctx->pc == 0x345BF8u) {
        ctx->pc = 0x345BFCu;
        goto label_345bfc;
    }
    ctx->pc = 0x345BF4u;
    {
        const bool branch_taken_0x345bf4 = (GPR_S32(ctx, 18) <= 0);
        if (branch_taken_0x345bf4) {
            ctx->pc = 0x345C08u;
            goto label_345c08;
        }
    }
    ctx->pc = 0x345BFCu;
label_345bfc:
    // 0x345bfc: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x345bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_345c00:
    // 0x345c00: 0x1040ffcf  beqz        $v0, . + 4 + (-0x31 << 2)
label_345c04:
    if (ctx->pc == 0x345C04u) {
        ctx->pc = 0x345C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345C00u;
        // 0x345c04: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345C08u;
        goto label_345c08;
    }
    ctx->pc = 0x345C00u;
    {
        const bool branch_taken_0x345c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x345C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345C00u;
        // 0x345c04: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345c00) {
            ctx->pc = 0x345B40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_345b40;
        }
    }
    ctx->pc = 0x345C08u;
label_345c08:
    // 0x345c08: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
label_345c0c:
    if (ctx->pc == 0x345C0Cu) {
        ctx->pc = 0x345C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345C08u;
        // 0x345c0c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345C10u;
        goto label_345c10;
    }
    ctx->pc = 0x345C08u;
    {
        const bool branch_taken_0x345c08 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x345C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345C08u;
        // 0x345c0c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345c08) {
            ctx->pc = 0x345C20u;
            goto label_345c20;
        }
    }
    ctx->pc = 0x345C10u;
label_345c10:
    // 0x345c10: 0x12c00008  beqz        $s6, . + 4 + (0x8 << 2)
label_345c14:
    if (ctx->pc == 0x345C14u) {
        ctx->pc = 0x345C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345C10u;
        // 0x345c14: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345C18u;
        goto label_345c18;
    }
    ctx->pc = 0x345C10u;
    {
        const bool branch_taken_0x345c10 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x345C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345C10u;
        // 0x345c14: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345c10) {
            ctx->pc = 0x345C34u;
            goto label_345c34;
        }
    }
    ctx->pc = 0x345C18u;
label_345c18:
    // 0x345c18: 0x10000006  b           . + 4 + (0x6 << 2)
label_345c1c:
    if (ctx->pc == 0x345C1Cu) {
        ctx->pc = 0x345C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345C18u;
        // 0x345c1c: 0xae2200c0  sw          $v0, 0xC0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345C20u;
        goto label_345c20;
    }
    ctx->pc = 0x345C18u;
    {
        const bool branch_taken_0x345c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345C18u;
        // 0x345c1c: 0xae2200c0  sw          $v0, 0xC0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345c18) {
            ctx->pc = 0x345C34u;
            goto label_345c34;
        }
    }
    ctx->pc = 0x345C20u;
label_345c20:
    // 0x345c20: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x345c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_345c24:
    // 0x345c24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x345c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_345c28:
    // 0x345c28: 0xae2400c0  sw          $a0, 0xC0($s1)
    ctx->pc = 0x345c28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 4));
label_345c2c:
    // 0x345c2c: 0xae2200c4  sw          $v0, 0xC4($s1)
    ctx->pc = 0x345c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 2));
label_345c30:
    // 0x345c30: 0xae250008  sw          $a1, 0x8($s1)
    ctx->pc = 0x345c30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 5));
label_345c34:
    // 0x345c34: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x345c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_345c38:
    // 0x345c38: 0xc0d15a6  jal         func_345698
label_345c3c:
    if (ctx->pc == 0x345C3Cu) {
        ctx->pc = 0x345C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345C38u;
        // 0x345c3c: 0x2444b310  addiu       $a0, $v0, -0x4CF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345C40u;
        goto label_345c40;
    }
    ctx->pc = 0x345C38u;
    SET_GPR_U32(ctx, 31, 0x345C40u);
    ctx->pc = 0x345C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345C38u;
    // 0x345c3c: 0x2444b310  addiu       $a0, $v0, -0x4CF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x345C38u, 0x345C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345C40u;
label_345c40:
    // 0x345c40: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x345c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_345c44:
    // 0x345c44: 0x0  nop
    ctx->pc = 0x345c44u;
    // NOP
label_345c48:
    // 0x345c48: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x345c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_345c4c:
    // 0x345c4c: 0xc208d64  jal         func_823590
label_345c50:
    if (ctx->pc == 0x345C50u) {
        ctx->pc = 0x345C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345C4Cu;
        // 0x345c50: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345C54u;
        goto label_345c54;
    }
    ctx->pc = 0x345C4Cu;
    SET_GPR_U32(ctx, 31, 0x345C54u);
    ctx->pc = 0x345C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345C4Cu;
    // 0x345c50: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823590u, 0x345C4Cu, 0x345C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345C54u;
label_345c54:
    // 0x345c54: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x345c54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_345c58:
    // 0x345c58: 0x1240fffb  beqz        $s2, . + 4 + (-0x5 << 2)
label_345c5c:
    if (ctx->pc == 0x345C5Cu) {
        ctx->pc = 0x345C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345C58u;
        // 0x345c5c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345C60u;
        goto label_345c60;
    }
    ctx->pc = 0x345C58u;
    {
        const bool branch_taken_0x345c58 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x345C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345C58u;
        // 0x345c5c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345c58) {
            ctx->pc = 0x345C48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_345c48;
        }
    }
    ctx->pc = 0x345C60u;
label_345c60:
    // 0x345c60: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x345c60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_345c64:
    // 0x345c64: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x345c64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345c68:
    // 0x345c68: 0x2473b310  addiu       $s3, $v1, -0x4CF0
    ctx->pc = 0x345c68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947600));
label_345c6c:
    // 0x345c6c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x345c6cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345c70:
    // 0x345c70: 0xc0d159e  jal         func_345678
label_345c74:
    if (ctx->pc == 0x345C74u) {
        ctx->pc = 0x345C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345C70u;
        // 0x345c74: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345C78u;
        goto label_345c78;
    }
    ctx->pc = 0x345C70u;
    SET_GPR_U32(ctx, 31, 0x345C78u);
    ctx->pc = 0x345C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345C70u;
    // 0x345c74: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x345C70u, 0x345C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345C78u;
label_345c78:
    // 0x345c78: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x345c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_345c7c:
    // 0x345c7c: 0x1642001c  bne         $s2, $v0, . + 4 + (0x1C << 2)
label_345c80:
    if (ctx->pc == 0x345C80u) {
        ctx->pc = 0x345C84u;
        goto label_345c84;
    }
    ctx->pc = 0x345C7Cu;
    {
        const bool branch_taken_0x345c7c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x345c7c) {
            ctx->pc = 0x345CF0u;
            goto label_345cf0;
        }
    }
    ctx->pc = 0x345C84u;
label_345c84:
    // 0x345c84: 0xc0d15a6  jal         func_345698
label_345c88:
    if (ctx->pc == 0x345C88u) {
        ctx->pc = 0x345C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345C84u;
        // 0x345c88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345C8Cu;
        goto label_345c8c;
    }
    ctx->pc = 0x345C84u;
    SET_GPR_U32(ctx, 31, 0x345C8Cu);
    ctx->pc = 0x345C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345C84u;
    // 0x345c88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x345C84u, 0x345C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345C8Cu;
label_345c8c:
    // 0x345c8c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x345c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_345c90:
    // 0x345c90: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x345c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_345c94:
    // 0x345c94: 0xc208d64  jal         func_823590
label_345c98:
    if (ctx->pc == 0x345C98u) {
        ctx->pc = 0x345C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345C94u;
        // 0x345c98: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345C9Cu;
        goto label_345c9c;
    }
    ctx->pc = 0x345C94u;
    SET_GPR_U32(ctx, 31, 0x345C9Cu);
    ctx->pc = 0x345C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345C94u;
    // 0x345c98: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823590u, 0x345C94u, 0x345C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345C9Cu;
label_345c9c:
    // 0x345c9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x345c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_345ca0:
    // 0x345ca0: 0xc0d159e  jal         func_345678
label_345ca4:
    if (ctx->pc == 0x345CA4u) {
        ctx->pc = 0x345CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345CA0u;
        // 0x345ca4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345CA8u;
        goto label_345ca8;
    }
    ctx->pc = 0x345CA0u;
    SET_GPR_U32(ctx, 31, 0x345CA8u);
    ctx->pc = 0x345CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345CA0u;
    // 0x345ca4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x345CA0u, 0x345CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345CA8u;
label_345ca8:
    // 0x345ca8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_345cac:
    if (ctx->pc == 0x345CACu) {
        ctx->pc = 0x345CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345CA8u;
        // 0x345cac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345CB0u;
        goto label_345cb0;
    }
    ctx->pc = 0x345CA8u;
    {
        const bool branch_taken_0x345ca8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x345CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345CA8u;
        // 0x345cac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345ca8) {
            ctx->pc = 0x345CB8u;
            goto label_345cb8;
        }
    }
    ctx->pc = 0x345CB0u;
label_345cb0:
    // 0x345cb0: 0x1000000f  b           . + 4 + (0xF << 2)
label_345cb4:
    if (ctx->pc == 0x345CB4u) {
        ctx->pc = 0x345CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345CB0u;
        // 0x345cb4: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345CB8u;
        goto label_345cb8;
    }
    ctx->pc = 0x345CB0u;
    {
        const bool branch_taken_0x345cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345CB0u;
        // 0x345cb4: 0xae240008  sw          $a0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345cb0) {
            ctx->pc = 0x345CF0u;
            goto label_345cf0;
        }
    }
    ctx->pc = 0x345CB8u;
label_345cb8:
    // 0x345cb8: 0x3c02eabb  lui         $v0, 0xEABB
    ctx->pc = 0x345cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60091 << 16));
label_345cbc:
    // 0x345cbc: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x345cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_345cc0:
    // 0x345cc0: 0x3442cc01  ori         $v0, $v0, 0xCC01
    ctx->pc = 0x345cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52225);
label_345cc4:
    // 0x345cc4: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_345cc8:
    if (ctx->pc == 0x345CC8u) {
        ctx->pc = 0x345CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345CC4u;
        // 0x345cc8: 0x8fa60054  lw          $a2, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345CCCu;
        goto label_345ccc;
    }
    ctx->pc = 0x345CC4u;
    {
        const bool branch_taken_0x345cc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x345CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345CC4u;
        // 0x345cc8: 0x8fa60054  lw          $a2, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345cc4) {
            ctx->pc = 0x345CF0u;
            goto label_345cf0;
        }
    }
    ctx->pc = 0x345CCCu;
label_345ccc:
    // 0x345ccc: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x345cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_345cd0:
    // 0x345cd0: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x345cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
label_345cd4:
    // 0x345cd4: 0xc0d1580  jal         func_345600
label_345cd8:
    if (ctx->pc == 0x345CD8u) {
        ctx->pc = 0x345CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345CD4u;
        // 0x345cd8: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345CDCu;
        goto label_345cdc;
    }
    ctx->pc = 0x345CD4u;
    SET_GPR_U32(ctx, 31, 0x345CDCu);
    ctx->pc = 0x345CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345CD4u;
    // 0x345cd8: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345600u, 0x345CD4u, 0x345CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345CDCu;
label_345cdc:
    // 0x345cdc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_345ce0:
    if (ctx->pc == 0x345CE0u) {
        ctx->pc = 0x345CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345CDCu;
        // 0x345ce0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345CE4u;
        goto label_345ce4;
    }
    ctx->pc = 0x345CDCu;
    {
        const bool branch_taken_0x345cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x345CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345CDCu;
        // 0x345ce0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345cdc) {
            ctx->pc = 0x345CECu;
            goto label_345cec;
        }
    }
    ctx->pc = 0x345CE4u;
label_345ce4:
    // 0x345ce4: 0x10000002  b           . + 4 + (0x2 << 2)
label_345ce8:
    if (ctx->pc == 0x345CE8u) {
        ctx->pc = 0x345CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345CE4u;
        // 0x345ce8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345CECu;
        goto label_345cec;
    }
    ctx->pc = 0x345CE4u;
    {
        const bool branch_taken_0x345ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345CE4u;
        // 0x345ce8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345ce4) {
            ctx->pc = 0x345CF0u;
            goto label_345cf0;
        }
    }
    ctx->pc = 0x345CECu;
label_345cec:
    // 0x345cec: 0xae250008  sw          $a1, 0x8($s1)
    ctx->pc = 0x345cecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 5));
label_345cf0:
    // 0x345cf0: 0x16800007  bnez        $s4, . + 4 + (0x7 << 2)
label_345cf4:
    if (ctx->pc == 0x345CF4u) {
        ctx->pc = 0x345CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345CF0u;
        // 0x345cf4: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345CF8u;
        goto label_345cf8;
    }
    ctx->pc = 0x345CF0u;
    {
        const bool branch_taken_0x345cf0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x345CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345CF0u;
        // 0x345cf4: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345cf0) {
            ctx->pc = 0x345D10u;
            goto label_345d10;
        }
    }
    ctx->pc = 0x345CF8u;
label_345cf8:
    // 0x345cf8: 0x3c02810a  lui         $v0, 0x810A
    ctx->pc = 0x345cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33034 << 16));
label_345cfc:
    // 0x345cfc: 0x34420071  ori         $v0, $v0, 0x71
    ctx->pc = 0x345cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)113);
label_345d00:
    // 0x345d00: 0x12420044  beq         $s2, $v0, . + 4 + (0x44 << 2)
label_345d04:
    if (ctx->pc == 0x345D04u) {
        ctx->pc = 0x345D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345D00u;
        // 0x345d04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345D08u;
        goto label_345d08;
    }
    ctx->pc = 0x345D00u;
    {
        const bool branch_taken_0x345d00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x345D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345D00u;
        // 0x345d04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345d00) {
            ctx->pc = 0x345E14u;
            goto label_345e14;
        }
    }
    ctx->pc = 0x345D08u;
label_345d08:
    // 0x345d08: 0x10000042  b           . + 4 + (0x42 << 2)
label_345d0c:
    if (ctx->pc == 0x345D0Cu) {
        ctx->pc = 0x345D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345D08u;
        // 0x345d0c: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345D10u;
        goto label_345d10;
    }
    ctx->pc = 0x345D08u;
    {
        const bool branch_taken_0x345d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345D08u;
        // 0x345d0c: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345d08) {
            ctx->pc = 0x345E14u;
            goto label_345e14;
        }
    }
    ctx->pc = 0x345D10u;
label_345d10:
    // 0x345d10: 0x16420040  bne         $s2, $v0, . + 4 + (0x40 << 2)
label_345d14:
    if (ctx->pc == 0x345D14u) {
        ctx->pc = 0x345D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345D10u;
        // 0x345d14: 0x8fa30044  lw          $v1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345D18u;
        goto label_345d18;
    }
    ctx->pc = 0x345D10u;
    {
        const bool branch_taken_0x345d10 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x345D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345D10u;
        // 0x345d14: 0x8fa30044  lw          $v1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345d10) {
            ctx->pc = 0x345E14u;
            goto label_345e14;
        }
    }
    ctx->pc = 0x345D18u;
label_345d18:
    // 0x345d18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x345d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_345d1c:
    // 0x345d1c: 0x1064000b  beq         $v1, $a0, . + 4 + (0xB << 2)
label_345d20:
    if (ctx->pc == 0x345D20u) {
        ctx->pc = 0x345D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345D1Cu;
        // 0x345d20: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x345D24u;
        goto label_345d24;
    }
    ctx->pc = 0x345D1Cu;
    {
        const bool branch_taken_0x345d1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x345D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345D1Cu;
        // 0x345d20: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x345d1c) {
            ctx->pc = 0x345D4Cu;
            goto label_345d4c;
        }
    }
    ctx->pc = 0x345D24u;
label_345d24:
    // 0x345d24: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_345d28:
    if (ctx->pc == 0x345D28u) {
        ctx->pc = 0x345D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345D24u;
        // 0x345d28: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345D2Cu;
        goto label_345d2c;
    }
    ctx->pc = 0x345D24u;
    {
        const bool branch_taken_0x345d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x345d24) {
            ctx->pc = 0x345D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345D24u;
            // 0x345d28: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345D3Cu;
            goto label_345d3c;
        }
    }
    ctx->pc = 0x345D2Cu;
label_345d2c:
    // 0x345d2c: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
label_345d30:
    if (ctx->pc == 0x345D30u) {
        ctx->pc = 0x345D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345D2Cu;
        // 0x345d30: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345D34u;
        goto label_345d34;
    }
    ctx->pc = 0x345D2Cu;
    {
        const bool branch_taken_0x345d2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x345D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345D2Cu;
        // 0x345d30: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345d2c) {
            ctx->pc = 0x345DE8u;
            goto label_345de8;
        }
    }
    ctx->pc = 0x345D34u;
label_345d34:
    // 0x345d34: 0x10000037  b           . + 4 + (0x37 << 2)
label_345d38:
    if (ctx->pc == 0x345D38u) {
        ctx->pc = 0x345D3Cu;
        goto label_345d3c;
    }
    ctx->pc = 0x345D34u;
    {
        const bool branch_taken_0x345d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x345d34) {
            ctx->pc = 0x345E14u;
            goto label_345e14;
        }
    }
    ctx->pc = 0x345D3Cu;
label_345d3c:
    // 0x345d3c: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
label_345d40:
    if (ctx->pc == 0x345D40u) {
        ctx->pc = 0x345D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345D3Cu;
        // 0x345d40: 0x2403000b  addiu       $v1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345D44u;
        goto label_345d44;
    }
    ctx->pc = 0x345D3Cu;
    {
        const bool branch_taken_0x345d3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x345D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345D3Cu;
        // 0x345d40: 0x2403000b  addiu       $v1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345d3c) {
            ctx->pc = 0x345E08u;
            goto label_345e08;
        }
    }
    ctx->pc = 0x345D44u;
label_345d44:
    // 0x345d44: 0x10000033  b           . + 4 + (0x33 << 2)
label_345d48:
    if (ctx->pc == 0x345D48u) {
        ctx->pc = 0x345D4Cu;
        goto label_345d4c;
    }
    ctx->pc = 0x345D44u;
    {
        const bool branch_taken_0x345d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x345d44) {
            ctx->pc = 0x345E14u;
            goto label_345e14;
        }
    }
    ctx->pc = 0x345D4Cu;
label_345d4c:
    // 0x345d4c: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x345d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_345d50:
    // 0x345d50: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x345d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_345d54:
    // 0x345d54: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x345d54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_345d58:
    // 0x345d58: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x345d58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_345d5c:
    // 0x345d5c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x345d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_345d60:
    // 0x345d60: 0xac640064  sw          $a0, 0x64($v1)
    ctx->pc = 0x345d60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 100), GPR_U32(ctx, 4));
label_345d64:
    // 0x345d64: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x345d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_345d68:
    // 0x345d68: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x345d68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_345d6c:
    // 0x345d6c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x345d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_345d70:
    // 0x345d70: 0xac450024  sw          $a1, 0x24($v0)
    ctx->pc = 0x345d70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 5));
label_345d74:
    // 0x345d74: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x345d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_345d78:
    // 0x345d78: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x345d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_345d7c:
    // 0x345d7c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x345d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_345d80:
    // 0x345d80: 0x3070000f  andi        $s0, $v1, 0xF
    ctx->pc = 0x345d80u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
label_345d84:
    // 0x345d84: 0x16020015  bne         $s0, $v0, . + 4 + (0x15 << 2)
label_345d88:
    if (ctx->pc == 0x345D88u) {
        ctx->pc = 0x345D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345D84u;
        // 0x345d88: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345D8Cu;
        goto label_345d8c;
    }
    ctx->pc = 0x345D84u;
    {
        const bool branch_taken_0x345d84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x345D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345D84u;
        // 0x345d88: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345d84) {
            ctx->pc = 0x345DDCu;
            goto label_345ddc;
        }
    }
    ctx->pc = 0x345D8Cu;
label_345d8c:
    // 0x345d8c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x345d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_345d90:
    // 0x345d90: 0x2452b310  addiu       $s2, $v0, -0x4CF0
    ctx->pc = 0x345d90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947600));
label_345d94:
    // 0x345d94: 0x0  nop
    ctx->pc = 0x345d94u;
    // NOP
label_345d98:
    // 0x345d98: 0xc0d15f8  jal         func_3457E0
label_345d9c:
    if (ctx->pc == 0x345D9Cu) {
        ctx->pc = 0x345D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345D98u;
        // 0x345d9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345DA0u;
        goto label_345da0;
    }
    ctx->pc = 0x345D98u;
    SET_GPR_U32(ctx, 31, 0x345DA0u);
    ctx->pc = 0x345D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345D98u;
    // 0x345d9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3457E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3457E0u, 0x345D98u, 0x345DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345DA0u;
label_345da0:
    // 0x345da0: 0xc0d15a6  jal         func_345698
label_345da4:
    if (ctx->pc == 0x345DA4u) {
        ctx->pc = 0x345DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345DA0u;
        // 0x345da4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345DA8u;
        goto label_345da8;
    }
    ctx->pc = 0x345DA0u;
    SET_GPR_U32(ctx, 31, 0x345DA8u);
    ctx->pc = 0x345DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345DA0u;
    // 0x345da4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x345DA0u, 0x345DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345DA8u;
label_345da8:
    // 0x345da8: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x345da8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_345dac:
    // 0x345dac: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x345dacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_345db0:
    // 0x345db0: 0x8c66b304  lw          $a2, -0x4CFC($v1)
    ctx->pc = 0x345db0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294947588)));
label_345db4:
    // 0x345db4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x345db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_345db8:
    // 0x345db8: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x345db8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_345dbc:
    // 0x345dbc: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x345dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_345dc0:
    // 0x345dc0: 0x60f809  jalr        $v1
label_345dc4:
    if (ctx->pc == 0x345DC4u) {
        ctx->pc = 0x345DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345DC0u;
        // 0x345dc4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345DC8u;
        goto label_345dc8;
    }
    ctx->pc = 0x345DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x345DC8u);
        ctx->pc = 0x345DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345DC0u;
        // 0x345dc4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345DC0u, 0x345DC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x345DC8u;
label_345dc8:
    // 0x345dc8: 0xc0d159e  jal         func_345678
label_345dcc:
    if (ctx->pc == 0x345DCCu) {
        ctx->pc = 0x345DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345DC8u;
        // 0x345dcc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345DD0u;
        goto label_345dd0;
    }
    ctx->pc = 0x345DC8u;
    SET_GPR_U32(ctx, 31, 0x345DD0u);
    ctx->pc = 0x345DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345DC8u;
    // 0x345dcc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x345DC8u, 0x345DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345DD0u;
label_345dd0:
    // 0x345dd0: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x345dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_345dd4:
    // 0x345dd4: 0x1202fff0  beq         $s0, $v0, . + 4 + (-0x10 << 2)
label_345dd8:
    if (ctx->pc == 0x345DD8u) {
        ctx->pc = 0x345DDCu;
        goto label_345ddc;
    }
    ctx->pc = 0x345DD4u;
    {
        const bool branch_taken_0x345dd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x345dd4) {
            ctx->pc = 0x345D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_345d98;
        }
    }
    ctx->pc = 0x345DDCu;
label_345ddc:
    // 0x345ddc: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x345ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
label_345de0:
    // 0x345de0: 0x1000000c  b           . + 4 + (0xC << 2)
label_345de4:
    if (ctx->pc == 0x345DE4u) {
        ctx->pc = 0x345DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345DE0u;
        // 0x345de4: 0xae2000b8  sw          $zero, 0xB8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 184), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345DE8u;
        goto label_345de8;
    }
    ctx->pc = 0x345DE0u;
    {
        const bool branch_taken_0x345de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345DE0u;
        // 0x345de4: 0xae2000b8  sw          $zero, 0xB8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 184), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345de0) {
            ctx->pc = 0x345E14u;
            goto label_345e14;
        }
    }
    ctx->pc = 0x345DE8u;
label_345de8:
    // 0x345de8: 0x8fa50064  lw          $a1, 0x64($sp)
    ctx->pc = 0x345de8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_345dec:
    // 0x345dec: 0x10450009  beq         $v0, $a1, . + 4 + (0x9 << 2)
label_345df0:
    if (ctx->pc == 0x345DF0u) {
        ctx->pc = 0x345DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345DECu;
        // 0x345df0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345DF4u;
        goto label_345df4;
    }
    ctx->pc = 0x345DECu;
    {
        const bool branch_taken_0x345dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x345DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345DECu;
        // 0x345df0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345dec) {
            ctx->pc = 0x345E14u;
            goto label_345e14;
        }
    }
    ctx->pc = 0x345DF4u;
label_345df4:
    // 0x345df4: 0xae240008  sw          $a0, 0x8($s1)
    ctx->pc = 0x345df4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
label_345df8:
    // 0x345df8: 0xae2200c4  sw          $v0, 0xC4($s1)
    ctx->pc = 0x345df8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 2));
label_345dfc:
    // 0x345dfc: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x345dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_345e00:
    // 0x345e00: 0x10000004  b           . + 4 + (0x4 << 2)
label_345e04:
    if (ctx->pc == 0x345E04u) {
        ctx->pc = 0x345E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345E00u;
        // 0x345e04: 0xae2200c0  sw          $v0, 0xC0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345E08u;
        goto label_345e08;
    }
    ctx->pc = 0x345E00u;
    {
        const bool branch_taken_0x345e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345E00u;
        // 0x345e04: 0xae2200c0  sw          $v0, 0xC0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345e00) {
            ctx->pc = 0x345E14u;
            goto label_345e14;
        }
    }
    ctx->pc = 0x345E08u;
label_345e08:
    // 0x345e08: 0xae240008  sw          $a0, 0x8($s1)
    ctx->pc = 0x345e08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
label_345e0c:
    // 0x345e0c: 0xae2300c0  sw          $v1, 0xC0($s1)
    ctx->pc = 0x345e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 3));
label_345e10:
    // 0x345e10: 0xae2300c4  sw          $v1, 0xC4($s1)
    ctx->pc = 0x345e10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 3));
label_345e14:
    // 0x345e14: 0x12a0007d  beqz        $s5, . + 4 + (0x7D << 2)
label_345e18:
    if (ctx->pc == 0x345E18u) {
        ctx->pc = 0x345E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345E14u;
        // 0x345e18: 0x8fb4004c  lw          $s4, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345E1Cu;
        goto label_345e1c;
    }
    ctx->pc = 0x345E14u;
    {
        const bool branch_taken_0x345e14 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x345E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345E14u;
        // 0x345e18: 0x8fb4004c  lw          $s4, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345e14) {
            ctx->pc = 0x34600Cu;
            goto label_34600c;
        }
    }
    ctx->pc = 0x345E1Cu;
label_345e1c:
    // 0x345e1c: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x345e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_345e20:
    // 0x345e20: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x345e20u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345e24:
    // 0x345e24: 0x8c83b30c  lw          $v1, -0x4CF4($a0)
    ctx->pc = 0x345e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294947596)));
label_345e28:
    // 0x345e28: 0x74102a  slt         $v0, $v1, $s4
    ctx->pc = 0x345e28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_345e2c:
    // 0x345e2c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_345e30:
    if (ctx->pc == 0x345E30u) {
        ctx->pc = 0x345E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345E2Cu;
        // 0x345e30: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345E34u;
        goto label_345e34;
    }
    ctx->pc = 0x345E2Cu;
    {
        const bool branch_taken_0x345e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x345E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345E2Cu;
        // 0x345e30: 0x280902d  daddu       $s2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345e2c) {
            ctx->pc = 0x345E3Cu;
            goto label_345e3c;
        }
    }
    ctx->pc = 0x345E34u;
label_345e34:
    // 0x345e34: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x345e34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_345e38:
    // 0x345e38: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x345e38u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_345e3c:
    // 0x345e3c: 0x2a420801  slti        $v0, $s2, 0x801
    ctx->pc = 0x345e3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2049) ? 1 : 0);
label_345e40:
    // 0x345e40: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_345e44:
    if (ctx->pc == 0x345E44u) {
        ctx->pc = 0x345E48u;
        goto label_345e48;
    }
    ctx->pc = 0x345E40u;
    {
        const bool branch_taken_0x345e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x345e40) {
            ctx->pc = 0x345E50u;
            goto label_345e50;
        }
    }
    ctx->pc = 0x345E48u;
label_345e48:
    // 0x345e48: 0x24120800  addiu       $s2, $zero, 0x800
    ctx->pc = 0x345e48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_345e4c:
    // 0x345e4c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x345e4cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_345e50:
    // 0x345e50: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x345e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_345e54:
    // 0x345e54: 0x2643003f  addiu       $v1, $s2, 0x3F
    ctx->pc = 0x345e54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 63));
label_345e58:
    // 0x345e58: 0x3442ffc0  ori         $v0, $v0, 0xFFC0
    ctx->pc = 0x345e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65472);
label_345e5c:
    // 0x345e5c: 0x3c050098  lui         $a1, 0x98
    ctx->pc = 0x345e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)152 << 16));
label_345e60:
    // 0x345e60: 0x629824  and         $s3, $v1, $v0
    ctx->pc = 0x345e60u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_345e64:
    // 0x345e64: 0xc0d15a6  jal         func_345698
label_345e68:
    if (ctx->pc == 0x345E68u) {
        ctx->pc = 0x345E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345E64u;
        // 0x345e68: 0x24a4b310  addiu       $a0, $a1, -0x4CF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345E6Cu;
        goto label_345e6c;
    }
    ctx->pc = 0x345E64u;
    SET_GPR_U32(ctx, 31, 0x345E6Cu);
    ctx->pc = 0x345E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345E64u;
    // 0x345e68: 0x24a4b310  addiu       $a0, $a1, -0x4CF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x345E64u, 0x345E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345E6Cu;
label_345e6c:
    // 0x345e6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x345e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_345e70:
    // 0x345e70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x345e70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_345e74:
    // 0x345e74: 0xc1eb53a  jal         func_7AD4E8
label_345e78:
    if (ctx->pc == 0x345E78u) {
        ctx->pc = 0x345E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345E74u;
        // 0x345e78: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345E7Cu;
        goto label_345e7c;
    }
    ctx->pc = 0x345E74u;
    SET_GPR_U32(ctx, 31, 0x345E7Cu);
    ctx->pc = 0x345E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345E74u;
    // 0x345e78: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x345E74u, 0x345E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345E7Cu;
label_345e7c:
    // 0x345e7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x345e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_345e80:
    // 0x345e80: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x345e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_345e84:
    // 0x345e84: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x345e84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_345e88:
    // 0x345e88: 0xc0d15ae  jal         func_3456B8
label_345e8c:
    if (ctx->pc == 0x345E8Cu) {
        ctx->pc = 0x345E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345E88u;
        // 0x345e8c: 0x24070040  addiu       $a3, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345E90u;
        goto label_345e90;
    }
    ctx->pc = 0x345E88u;
    SET_GPR_U32(ctx, 31, 0x345E90u);
    ctx->pc = 0x345E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345E88u;
    // 0x345e8c: 0x24070040  addiu       $a3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3456B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3456B8u, 0x345E88u, 0x345E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345E90u;
label_345e90:
    // 0x345e90: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x345e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_345e94:
    // 0x345e94: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x345e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_345e98:
    // 0x345e98: 0x8c46b304  lw          $a2, -0x4CFC($v0)
    ctx->pc = 0x345e98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947588)));
label_345e9c:
    // 0x345e9c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x345e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_345ea0:
    // 0x345ea0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x345ea0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_345ea4:
    // 0x345ea4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x345ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_345ea8:
    // 0x345ea8: 0x60f809  jalr        $v1
label_345eac:
    if (ctx->pc == 0x345EACu) {
        ctx->pc = 0x345EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345EA8u;
        // 0x345eac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345EB0u;
        goto label_345eb0;
    }
    ctx->pc = 0x345EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x345EB0u);
        ctx->pc = 0x345EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345EA8u;
        // 0x345eac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345EA8u, 0x345EB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x345EB0u;
label_345eb0:
    // 0x345eb0: 0x8e2500d0  lw          $a1, 0xD0($s1)
    ctx->pc = 0x345eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
label_345eb4:
    // 0x345eb4: 0x0  nop
    ctx->pc = 0x345eb4u;
    // NOP
label_345eb8:
    // 0x345eb8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x345eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_345ebc:
    // 0x345ebc: 0xc208d64  jal         func_823590
label_345ec0:
    if (ctx->pc == 0x345EC0u) {
        ctx->pc = 0x345EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345EBCu;
        // 0x345ec0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345EC4u;
        goto label_345ec4;
    }
    ctx->pc = 0x345EBCu;
    SET_GPR_U32(ctx, 31, 0x345EC4u);
    ctx->pc = 0x345EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345EBCu;
    // 0x345ec0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823590u, 0x345EBCu, 0x345EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345EC4u;
label_345ec4:
    // 0x345ec4: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x345ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_345ec8:
    // 0x345ec8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x345ec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_345ecc:
    // 0x345ecc: 0x8c66b304  lw          $a2, -0x4CFC($v1)
    ctx->pc = 0x345eccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294947588)));
label_345ed0:
    // 0x345ed0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x345ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_345ed4:
    // 0x345ed4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x345ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_345ed8:
    // 0x345ed8: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x345ed8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_345edc:
    // 0x345edc: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x345edcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_345ee0:
    // 0x345ee0: 0x60f809  jalr        $v1
label_345ee4:
    if (ctx->pc == 0x345EE4u) {
        ctx->pc = 0x345EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345EE0u;
        // 0x345ee4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345EE8u;
        goto label_345ee8;
    }
    ctx->pc = 0x345EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x345EE8u);
        ctx->pc = 0x345EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345EE0u;
        // 0x345ee4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345EE0u, 0x345EE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x345EE8u;
label_345ee8:
    // 0x345ee8: 0x5200fff3  beql        $s0, $zero, . + 4 + (-0xD << 2)
label_345eec:
    if (ctx->pc == 0x345EECu) {
        ctx->pc = 0x345EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345EE8u;
        // 0x345eec: 0x8e2500d0  lw          $a1, 0xD0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345EF0u;
        goto label_345ef0;
    }
    ctx->pc = 0x345EE8u;
    {
        const bool branch_taken_0x345ee8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x345ee8) {
            ctx->pc = 0x345EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345EE8u;
            // 0x345eec: 0x8e2500d0  lw          $a1, 0xD0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345EB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_345eb8;
        }
    }
    ctx->pc = 0x345EF0u;
label_345ef0:
    // 0x345ef0: 0x3c050098  lui         $a1, 0x98
    ctx->pc = 0x345ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)152 << 16));
label_345ef4:
    // 0x345ef4: 0xc0d159e  jal         func_345678
label_345ef8:
    if (ctx->pc == 0x345EF8u) {
        ctx->pc = 0x345EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345EF4u;
        // 0x345ef8: 0x24a4b310  addiu       $a0, $a1, -0x4CF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345EFCu;
        goto label_345efc;
    }
    ctx->pc = 0x345EF4u;
    SET_GPR_U32(ctx, 31, 0x345EFCu);
    ctx->pc = 0x345EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345EF4u;
    // 0x345ef8: 0x24a4b310  addiu       $a0, $a1, -0x4CF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x345EF4u, 0x345EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345EFCu;
label_345efc:
    // 0x345efc: 0x1a000036  blez        $s0, . + 4 + (0x36 << 2)
label_345f00:
    if (ctx->pc == 0x345F00u) {
        ctx->pc = 0x345F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345EFCu;
        // 0x345f00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345F04u;
        goto label_345f04;
    }
    ctx->pc = 0x345EFCu;
    {
        const bool branch_taken_0x345efc = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x345F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345EFCu;
        // 0x345f00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345efc) {
            ctx->pc = 0x345FD8u;
            goto label_345fd8;
        }
    }
    ctx->pc = 0x345F04u;
label_345f04:
    // 0x345f04: 0x8e2200b8  lw          $v0, 0xB8($s1)
    ctx->pc = 0x345f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
label_345f08:
    // 0x345f08: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x345f08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_345f0c:
    // 0x345f0c: 0x292a023  subu        $s4, $s4, $s2
    ctx->pc = 0x345f0cu;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
label_345f10:
    // 0x345f10: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x345f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_345f14:
    // 0x345f14: 0x8e3600d4  lw          $s6, 0xD4($s1)
    ctx->pc = 0x345f14u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
label_345f18:
    // 0x345f18: 0xae2200b8  sw          $v0, 0xB8($s1)
    ctx->pc = 0x345f18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 184), GPR_U32(ctx, 2));
label_345f1c:
    // 0x345f1c: 0x1a000036  blez        $s0, . + 4 + (0x36 << 2)
label_345f20:
    if (ctx->pc == 0x345F20u) {
        ctx->pc = 0x345F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345F1Cu;
        // 0x345f20: 0x8e3500d0  lw          $s5, 0xD0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345F24u;
        goto label_345f24;
    }
    ctx->pc = 0x345F1Cu;
    {
        const bool branch_taken_0x345f1c = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x345F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345F1Cu;
        // 0x345f20: 0x8e3500d0  lw          $s5, 0xD0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345f1c) {
            ctx->pc = 0x345FF8u;
            goto label_345ff8;
        }
    }
    ctx->pc = 0x345F24u;
label_345f24:
    // 0x345f24: 0x0  nop
    ctx->pc = 0x345f24u;
    // NOP
label_345f28:
    // 0x345f28: 0x8e2300d8  lw          $v1, 0xD8($s1)
    ctx->pc = 0x345f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 216)));
label_345f2c:
    // 0x345f2c: 0x2a51021  addu        $v0, $s5, $a1
    ctx->pc = 0x345f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
label_345f30:
    // 0x345f30: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x345f30u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_345f34:
    // 0x345f34: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x345f34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
label_345f38:
    // 0x345f38: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x345f38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
label_345f3c:
    // 0x345f3c: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x345f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_345f40:
    // 0x345f40: 0x8e2200d8  lw          $v0, 0xD8($s1)
    ctx->pc = 0x345f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 216)));
label_345f44:
    // 0x345f44: 0x8c83b30c  lw          $v1, -0x4CF4($a0)
    ctx->pc = 0x345f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294947596)));
label_345f48:
    // 0x345f48: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x345f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_345f4c:
    // 0x345f4c: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
label_345f50:
    if (ctx->pc == 0x345F50u) {
        ctx->pc = 0x345F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345F4Cu;
        // 0x345f50: 0xae2200d8  sw          $v0, 0xD8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 216), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345F54u;
        goto label_345f54;
    }
    ctx->pc = 0x345F4Cu;
    {
        const bool branch_taken_0x345f4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x345F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345F4Cu;
        // 0x345f50: 0xae2200d8  sw          $v0, 0xD8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 216), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345f4c) {
            ctx->pc = 0x345F58u;
            goto label_345f58;
        }
    }
    ctx->pc = 0x345F54u;
label_345f54:
    // 0x345f54: 0xae2000d8  sw          $zero, 0xD8($s1)
    ctx->pc = 0x345f54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 216), GPR_U32(ctx, 0));
label_345f58:
    // 0x345f58: 0x8e2300d8  lw          $v1, 0xD8($s1)
    ctx->pc = 0x345f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 216)));
label_345f5c:
    // 0x345f5c: 0x2613ffff  addiu       $s3, $s0, -0x1
    ctx->pc = 0x345f5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_345f60:
    // 0x345f60: 0x8e2200dc  lw          $v0, 0xDC($s1)
    ctx->pc = 0x345f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 220)));
label_345f64:
    // 0x345f64: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
label_345f68:
    if (ctx->pc == 0x345F68u) {
        ctx->pc = 0x345F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345F64u;
        // 0x345f68: 0x24b20001  addiu       $s2, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345F6Cu;
        goto label_345f6c;
    }
    ctx->pc = 0x345F64u;
    {
        const bool branch_taken_0x345f64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x345F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345F64u;
        // 0x345f68: 0x24b20001  addiu       $s2, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345f64) {
            ctx->pc = 0x345FC4u;
            goto label_345fc4;
        }
    }
    ctx->pc = 0x345F6Cu;
label_345f6c:
    // 0x345f6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x345f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_345f70:
    // 0x345f70: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x345f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_345f74:
    // 0x345f74: 0xae2500e0  sw          $a1, 0xE0($s1)
    ctx->pc = 0x345f74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 224), GPR_U32(ctx, 5));
label_345f78:
    // 0x345f78: 0x2450b310  addiu       $s0, $v0, -0x4CF0
    ctx->pc = 0x345f78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947600));
label_345f7c:
    // 0x345f7c: 0x0  nop
    ctx->pc = 0x345f7cu;
    // NOP
label_345f80:
    // 0x345f80: 0xc0d15f8  jal         func_3457E0
label_345f84:
    if (ctx->pc == 0x345F84u) {
        ctx->pc = 0x345F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345F80u;
        // 0x345f84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345F88u;
        goto label_345f88;
    }
    ctx->pc = 0x345F80u;
    SET_GPR_U32(ctx, 31, 0x345F88u);
    ctx->pc = 0x345F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345F80u;
    // 0x345f84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3457E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3457E0u, 0x345F80u, 0x345F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345F88u;
label_345f88:
    // 0x345f88: 0xc0d15a6  jal         func_345698
label_345f8c:
    if (ctx->pc == 0x345F8Cu) {
        ctx->pc = 0x345F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345F88u;
        // 0x345f8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345F90u;
        goto label_345f90;
    }
    ctx->pc = 0x345F88u;
    SET_GPR_U32(ctx, 31, 0x345F90u);
    ctx->pc = 0x345F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345F88u;
    // 0x345f8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x345F88u, 0x345F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345F90u;
label_345f90:
    // 0x345f90: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x345f90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_345f94:
    // 0x345f94: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x345f94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_345f98:
    // 0x345f98: 0x8c66b304  lw          $a2, -0x4CFC($v1)
    ctx->pc = 0x345f98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294947588)));
label_345f9c:
    // 0x345f9c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x345f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_345fa0:
    // 0x345fa0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x345fa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_345fa4:
    // 0x345fa4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x345fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_345fa8:
    // 0x345fa8: 0x60f809  jalr        $v1
label_345fac:
    if (ctx->pc == 0x345FACu) {
        ctx->pc = 0x345FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345FA8u;
        // 0x345fac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345FB0u;
        goto label_345fb0;
    }
    ctx->pc = 0x345FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x345FB0u);
        ctx->pc = 0x345FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345FA8u;
        // 0x345fac: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x345FA8u, 0x345FB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x345FB0u;
label_345fb0:
    // 0x345fb0: 0xc0d159e  jal         func_345678
label_345fb4:
    if (ctx->pc == 0x345FB4u) {
        ctx->pc = 0x345FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345FB0u;
        // 0x345fb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345FB8u;
        goto label_345fb8;
    }
    ctx->pc = 0x345FB0u;
    SET_GPR_U32(ctx, 31, 0x345FB8u);
    ctx->pc = 0x345FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345FB0u;
    // 0x345fb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x345FB0u, 0x345FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345FB8u;
label_345fb8:
    // 0x345fb8: 0x8e2200e0  lw          $v0, 0xE0($s1)
    ctx->pc = 0x345fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 224)));
label_345fbc:
    // 0x345fbc: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_345fc0:
    if (ctx->pc == 0x345FC0u) {
        ctx->pc = 0x345FC4u;
        goto label_345fc4;
    }
    ctx->pc = 0x345FBCu;
    {
        const bool branch_taken_0x345fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x345fbc) {
            ctx->pc = 0x345F80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_345f80;
        }
    }
    ctx->pc = 0x345FC4u;
label_345fc4:
    // 0x345fc4: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x345fc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_345fc8:
    // 0x345fc8: 0x1e00ffd7  bgtz        $s0, . + 4 + (-0x29 << 2)
label_345fcc:
    if (ctx->pc == 0x345FCCu) {
        ctx->pc = 0x345FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345FC8u;
        // 0x345fcc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345FD0u;
        goto label_345fd0;
    }
    ctx->pc = 0x345FC8u;
    {
        const bool branch_taken_0x345fc8 = (GPR_S32(ctx, 16) > 0);
        ctx->pc = 0x345FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345FC8u;
        // 0x345fcc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345fc8) {
            ctx->pc = 0x345F28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_345f28;
        }
    }
    ctx->pc = 0x345FD0u;
label_345fd0:
    // 0x345fd0: 0x10000009  b           . + 4 + (0x9 << 2)
label_345fd4:
    if (ctx->pc == 0x345FD4u) {
        ctx->pc = 0x345FD8u;
        goto label_345fd8;
    }
    ctx->pc = 0x345FD0u;
    {
        const bool branch_taken_0x345fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x345fd0) {
            ctx->pc = 0x345FF8u;
            goto label_345ff8;
        }
    }
    ctx->pc = 0x345FD8u;
label_345fd8:
    // 0x345fd8: 0x6030007  bgezl       $s0, . + 4 + (0x7 << 2)
label_345fdc:
    if (ctx->pc == 0x345FDCu) {
        ctx->pc = 0x345FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345FD8u;
        // 0x345fdc: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345FE0u;
        goto label_345fe0;
    }
    ctx->pc = 0x345FD8u;
    {
        const bool branch_taken_0x345fd8 = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x345fd8) {
            ctx->pc = 0x345FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345FD8u;
            // 0x345fdc: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345FF8u;
            goto label_345ff8;
        }
    }
    ctx->pc = 0x345FE0u;
label_345fe0:
    // 0x345fe0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x345fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_345fe4:
    // 0x345fe4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x345fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_345fe8:
    // 0x345fe8: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x345fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_345fec:
    // 0x345fec: 0xae240008  sw          $a0, 0x8($s1)
    ctx->pc = 0x345fecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 4));
label_345ff0:
    // 0x345ff0: 0xae2200c4  sw          $v0, 0xC4($s1)
    ctx->pc = 0x345ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 2));
label_345ff4:
    // 0x345ff4: 0xae2500c0  sw          $a1, 0xC0($s1)
    ctx->pc = 0x345ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 192), GPR_U32(ctx, 5));
label_345ff8:
    // 0x345ff8: 0x13c00005  beqz        $fp, . + 4 + (0x5 << 2)
label_345ffc:
    if (ctx->pc == 0x345FFCu) {
        ctx->pc = 0x345FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345FF8u;
        // 0x345ffc: 0x8fa2006c  lw          $v0, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346000u;
        goto label_346000;
    }
    ctx->pc = 0x345FF8u;
    {
        const bool branch_taken_0x345ff8 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x345FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345FF8u;
        // 0x345ffc: 0x8fa2006c  lw          $v0, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345ff8) {
            ctx->pc = 0x346010u;
            goto label_346010;
        }
    }
    ctx->pc = 0x346000u;
label_346000:
    // 0x346000: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x346000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_346004:
    // 0x346004: 0x1040ff86  beqz        $v0, . + 4 + (-0x7A << 2)
label_346008:
    if (ctx->pc == 0x346008u) {
        ctx->pc = 0x346008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346004u;
        // 0x346008: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34600Cu;
        goto label_34600c;
    }
    ctx->pc = 0x346004u;
    {
        const bool branch_taken_0x346004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x346008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346004u;
        // 0x346008: 0x3c040098  lui         $a0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346004) {
            ctx->pc = 0x345E20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_345e20;
        }
    }
    ctx->pc = 0x34600Cu;
label_34600c:
    // 0x34600c: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x34600cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_346010:
    // 0x346010: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x346010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_346014:
    // 0x346014: 0xc0d15f8  jal         func_3457E0
label_346018:
    if (ctx->pc == 0x346018u) {
        ctx->pc = 0x346018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346014u;
        // 0x346018: 0xafa20064  sw          $v0, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34601Cu;
        goto label_34601c;
    }
    ctx->pc = 0x346014u;
    SET_GPR_U32(ctx, 31, 0x34601Cu);
    ctx->pc = 0x346018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346014u;
    // 0x346018: 0xafa20064  sw          $v0, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3457E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3457E0u, 0x346014u, 0x34601Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34601Cu;
label_34601c:
    // 0x34601c: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x34601cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_346020:
    // 0x346020: 0x2484b310  addiu       $a0, $a0, -0x4CF0
    ctx->pc = 0x346020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947600));
label_346024:
    // 0x346024: 0xc0d15a6  jal         func_345698
label_346028:
    if (ctx->pc == 0x346028u) {
        ctx->pc = 0x34602Cu;
        goto label_34602c;
    }
    ctx->pc = 0x346024u;
    SET_GPR_U32(ctx, 31, 0x34602Cu);
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x346024u, 0x34602Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34602Cu;
label_34602c:
    // 0x34602c: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x34602cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
label_346030:
    // 0x346030: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x346030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_346034:
    // 0x346034: 0x8c66b304  lw          $a2, -0x4CFC($v1)
    ctx->pc = 0x346034u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294947588)));
label_346038:
    // 0x346038: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x346038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34603c:
    // 0x34603c: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x34603cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_346040:
    // 0x346040: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x346040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_346044:
    // 0x346044: 0x60f809  jalr        $v1
label_346048:
    if (ctx->pc == 0x346048u) {
        ctx->pc = 0x346048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346044u;
        // 0x346048: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34604Cu;
        goto label_34604c;
    }
    ctx->pc = 0x346044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34604Cu);
        ctx->pc = 0x346048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346044u;
        // 0x346048: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346044u, 0x34604Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34604Cu;
label_34604c:
    // 0x34604c: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x34604cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_346050:
    // 0x346050: 0x2484b310  addiu       $a0, $a0, -0x4CF0
    ctx->pc = 0x346050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947600));
label_346054:
    // 0x346054: 0xc0d159e  jal         func_345678
label_346058:
    if (ctx->pc == 0x346058u) {
        ctx->pc = 0x34605Cu;
        goto label_34605c;
    }
    ctx->pc = 0x346054u;
    SET_GPR_U32(ctx, 31, 0x34605Cu);
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x346054u, 0x34605Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34605Cu;
label_34605c:
    // 0x34605c: 0x10000013  b           . + 4 + (0x13 << 2)
label_346060:
    if (ctx->pc == 0x346060u) {
        ctx->pc = 0x346060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34605Cu;
        // 0x346060: 0x3c050098  lui         $a1, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346064u;
        goto label_346064;
    }
    ctx->pc = 0x34605Cu;
    {
        const bool branch_taken_0x34605c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x346060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34605Cu;
        // 0x346060: 0x3c050098  lui         $a1, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34605c) {
            ctx->pc = 0x3460ACu;
            goto label_3460ac;
        }
    }
    ctx->pc = 0x346064u;
label_346064:
    // 0x346064: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x346064u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_346068:
    // 0x346068: 0x2484b310  addiu       $a0, $a0, -0x4CF0
    ctx->pc = 0x346068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947600));
label_34606c:
    // 0x34606c: 0xc0d15a6  jal         func_345698
label_346070:
    if (ctx->pc == 0x346070u) {
        ctx->pc = 0x346070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34606Cu;
        // 0x346070: 0xafa00064  sw          $zero, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346074u;
        goto label_346074;
    }
    ctx->pc = 0x34606Cu;
    SET_GPR_U32(ctx, 31, 0x346074u);
    ctx->pc = 0x346070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34606Cu;
    // 0x346070: 0xafa00064  sw          $zero, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x34606Cu, 0x346074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346074u;
label_346074:
    // 0x346074: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x346074u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_346078:
    // 0x346078: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x346078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
label_34607c:
    // 0x34607c: 0x8c86b304  lw          $a2, -0x4CFC($a0)
    ctx->pc = 0x34607cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294947588)));
label_346080:
    // 0x346080: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x346080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_346084:
    // 0x346084: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x346084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_346088:
    // 0x346088: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x346088u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_34608c:
    // 0x34608c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x34608cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_346090:
    // 0x346090: 0x60f809  jalr        $v1
label_346094:
    if (ctx->pc == 0x346094u) {
        ctx->pc = 0x346094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346090u;
        // 0x346094: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346098u;
        goto label_346098;
    }
    ctx->pc = 0x346090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x346098u);
        ctx->pc = 0x346094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346090u;
        // 0x346094: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346090u, 0x346098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x346098u;
label_346098:
    // 0x346098: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x346098u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_34609c:
    // 0x34609c: 0x2484b310  addiu       $a0, $a0, -0x4CF0
    ctx->pc = 0x34609cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947600));
label_3460a0:
    // 0x3460a0: 0xc0d159e  jal         func_345678
label_3460a4:
    if (ctx->pc == 0x3460A4u) {
        ctx->pc = 0x3460A8u;
        goto label_3460a8;
    }
    ctx->pc = 0x3460A0u;
    SET_GPR_U32(ctx, 31, 0x3460A8u);
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x3460A0u, 0x3460A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3460A8u;
label_3460a8:
    // 0x3460a8: 0x3c050098  lui         $a1, 0x98
    ctx->pc = 0x3460a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)152 << 16));
label_3460ac:
    // 0x3460ac: 0xc0d15a6  jal         func_345698
label_3460b0:
    if (ctx->pc == 0x3460B0u) {
        ctx->pc = 0x3460B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3460ACu;
        // 0x3460b0: 0x24a4b310  addiu       $a0, $a1, -0x4CF0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3460B4u;
        goto label_3460b4;
    }
    ctx->pc = 0x3460ACu;
    SET_GPR_U32(ctx, 31, 0x3460B4u);
    ctx->pc = 0x3460B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3460ACu;
    // 0x3460b0: 0x24a4b310  addiu       $a0, $a1, -0x4CF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x3460ACu, 0x3460B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3460B4u;
label_3460b4:
    // 0x3460b4: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x3460b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_3460b8:
    // 0x3460b8: 0x1440fe3d  bnez        $v0, . + 4 + (-0x1C3 << 2)
label_3460bc:
    if (ctx->pc == 0x3460BCu) {
        ctx->pc = 0x3460BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3460B8u;
        // 0x3460bc: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3460C0u;
        goto label_3460c0;
    }
    ctx->pc = 0x3460B8u;
    {
        const bool branch_taken_0x3460b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3460BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3460B8u;
        // 0x3460bc: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3460b8) {
            ctx->pc = 0x3459B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3459b0;
        }
    }
    ctx->pc = 0x3460C0u;
label_3460c0:
    // 0x3460c0: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x3460c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3460c4:
    // 0x3460c4: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x3460c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3460c8:
    // 0x3460c8: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x3460c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3460cc:
    // 0x3460cc: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x3460ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3460d0:
    // 0x3460d0: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x3460d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3460d4:
    // 0x3460d4: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x3460d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3460d8:
    // 0x3460d8: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x3460d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3460dc:
    // 0x3460dc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x3460dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3460e0:
    // 0x3460e0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x3460e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_3460e4:
    // 0x3460e4: 0x3e00008  jr          $ra
label_3460e8:
    if (ctx->pc == 0x3460E8u) {
        ctx->pc = 0x3460E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3460E4u;
        // 0x3460e8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3460ECu;
        goto label_3460ec;
    }
    ctx->pc = 0x3460E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3460E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3460E4u;
        // 0x3460e8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3460E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3460ECu;
label_3460ec:
    // 0x3460ec: 0x0  nop
    ctx->pc = 0x3460ecu;
    // NOP
label_3460f0:
    // 0x3460f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3460f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3460f4:
    // 0x3460f4: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x3460f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_3460f8:
    // 0x3460f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3460f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3460fc:
    // 0x3460fc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x3460fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_346100:
    // 0x346100: 0x2442b308  addiu       $v0, $v0, -0x4CF8
    ctx->pc = 0x346100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947592));
label_346104:
    // 0x346104: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x346104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_346108:
    // 0x346108: 0xc0d186a  jal         func_3461A8
label_34610c:
    if (ctx->pc == 0x34610Cu) {
        ctx->pc = 0x34610Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346108u;
        // 0x34610c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x346110u;
        goto label_346110;
    }
    ctx->pc = 0x346108u;
    SET_GPR_U32(ctx, 31, 0x346110u);
    ctx->pc = 0x34610Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346108u;
    // 0x34610c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3461A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3461A8u, 0x346108u, 0x346110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x346110u;
label_346110:
    // 0x346110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x346110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_346114:
    // 0x346114: 0x3e00008  jr          $ra
label_346118:
    if (ctx->pc == 0x346118u) {
        ctx->pc = 0x346118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346114u;
        // 0x346118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34611Cu;
        goto label_34611c;
    }
    ctx->pc = 0x346114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x346118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346114u;
        // 0x346118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34611Cu;
label_34611c:
    // 0x34611c: 0x0  nop
    ctx->pc = 0x34611cu;
    // NOP
}
