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

// Function: FUN_00736a48
// Address: 0x736a48 - 0x737390
void FUN_00736a48_0x736a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00736a48_0x736a48");
#endif

    switch (ctx->pc) {
        case 0x736a48u: goto label_736a48;
        case 0x736a4cu: goto label_736a4c;
        case 0x736a50u: goto label_736a50;
        case 0x736a54u: goto label_736a54;
        case 0x736a58u: goto label_736a58;
        case 0x736a5cu: goto label_736a5c;
        case 0x736a60u: goto label_736a60;
        case 0x736a64u: goto label_736a64;
        case 0x736a68u: goto label_736a68;
        case 0x736a6cu: goto label_736a6c;
        case 0x736a70u: goto label_736a70;
        case 0x736a74u: goto label_736a74;
        case 0x736a78u: goto label_736a78;
        case 0x736a7cu: goto label_736a7c;
        case 0x736a80u: goto label_736a80;
        case 0x736a84u: goto label_736a84;
        case 0x736a88u: goto label_736a88;
        case 0x736a8cu: goto label_736a8c;
        case 0x736a90u: goto label_736a90;
        case 0x736a94u: goto label_736a94;
        case 0x736a98u: goto label_736a98;
        case 0x736a9cu: goto label_736a9c;
        case 0x736aa0u: goto label_736aa0;
        case 0x736aa4u: goto label_736aa4;
        case 0x736aa8u: goto label_736aa8;
        case 0x736aacu: goto label_736aac;
        case 0x736ab0u: goto label_736ab0;
        case 0x736ab4u: goto label_736ab4;
        case 0x736ab8u: goto label_736ab8;
        case 0x736abcu: goto label_736abc;
        case 0x736ac0u: goto label_736ac0;
        case 0x736ac4u: goto label_736ac4;
        case 0x736ac8u: goto label_736ac8;
        case 0x736accu: goto label_736acc;
        case 0x736ad0u: goto label_736ad0;
        case 0x736ad4u: goto label_736ad4;
        case 0x736ad8u: goto label_736ad8;
        case 0x736adcu: goto label_736adc;
        case 0x736ae0u: goto label_736ae0;
        case 0x736ae4u: goto label_736ae4;
        case 0x736ae8u: goto label_736ae8;
        case 0x736aecu: goto label_736aec;
        case 0x736af0u: goto label_736af0;
        case 0x736af4u: goto label_736af4;
        case 0x736af8u: goto label_736af8;
        case 0x736afcu: goto label_736afc;
        case 0x736b00u: goto label_736b00;
        case 0x736b04u: goto label_736b04;
        case 0x736b08u: goto label_736b08;
        case 0x736b0cu: goto label_736b0c;
        case 0x736b10u: goto label_736b10;
        case 0x736b14u: goto label_736b14;
        case 0x736b18u: goto label_736b18;
        case 0x736b1cu: goto label_736b1c;
        case 0x736b20u: goto label_736b20;
        case 0x736b24u: goto label_736b24;
        case 0x736b28u: goto label_736b28;
        case 0x736b2cu: goto label_736b2c;
        case 0x736b30u: goto label_736b30;
        case 0x736b34u: goto label_736b34;
        case 0x736b38u: goto label_736b38;
        case 0x736b3cu: goto label_736b3c;
        case 0x736b40u: goto label_736b40;
        case 0x736b44u: goto label_736b44;
        case 0x736b48u: goto label_736b48;
        case 0x736b4cu: goto label_736b4c;
        case 0x736b50u: goto label_736b50;
        case 0x736b54u: goto label_736b54;
        case 0x736b58u: goto label_736b58;
        case 0x736b5cu: goto label_736b5c;
        case 0x736b60u: goto label_736b60;
        case 0x736b64u: goto label_736b64;
        case 0x736b68u: goto label_736b68;
        case 0x736b6cu: goto label_736b6c;
        case 0x736b70u: goto label_736b70;
        case 0x736b74u: goto label_736b74;
        case 0x736b78u: goto label_736b78;
        case 0x736b7cu: goto label_736b7c;
        case 0x736b80u: goto label_736b80;
        case 0x736b84u: goto label_736b84;
        case 0x736b88u: goto label_736b88;
        case 0x736b8cu: goto label_736b8c;
        case 0x736b90u: goto label_736b90;
        case 0x736b94u: goto label_736b94;
        case 0x736b98u: goto label_736b98;
        case 0x736b9cu: goto label_736b9c;
        case 0x736ba0u: goto label_736ba0;
        case 0x736ba4u: goto label_736ba4;
        case 0x736ba8u: goto label_736ba8;
        case 0x736bacu: goto label_736bac;
        case 0x736bb0u: goto label_736bb0;
        case 0x736bb4u: goto label_736bb4;
        case 0x736bb8u: goto label_736bb8;
        case 0x736bbcu: goto label_736bbc;
        case 0x736bc0u: goto label_736bc0;
        case 0x736bc4u: goto label_736bc4;
        case 0x736bc8u: goto label_736bc8;
        case 0x736bccu: goto label_736bcc;
        case 0x736bd0u: goto label_736bd0;
        case 0x736bd4u: goto label_736bd4;
        case 0x736bd8u: goto label_736bd8;
        case 0x736bdcu: goto label_736bdc;
        case 0x736be0u: goto label_736be0;
        case 0x736be4u: goto label_736be4;
        case 0x736be8u: goto label_736be8;
        case 0x736becu: goto label_736bec;
        case 0x736bf0u: goto label_736bf0;
        case 0x736bf4u: goto label_736bf4;
        case 0x736bf8u: goto label_736bf8;
        case 0x736bfcu: goto label_736bfc;
        case 0x736c00u: goto label_736c00;
        case 0x736c04u: goto label_736c04;
        case 0x736c08u: goto label_736c08;
        case 0x736c0cu: goto label_736c0c;
        case 0x736c10u: goto label_736c10;
        case 0x736c14u: goto label_736c14;
        case 0x736c18u: goto label_736c18;
        case 0x736c1cu: goto label_736c1c;
        case 0x736c20u: goto label_736c20;
        case 0x736c24u: goto label_736c24;
        case 0x736c28u: goto label_736c28;
        case 0x736c2cu: goto label_736c2c;
        case 0x736c30u: goto label_736c30;
        case 0x736c34u: goto label_736c34;
        case 0x736c38u: goto label_736c38;
        case 0x736c3cu: goto label_736c3c;
        case 0x736c40u: goto label_736c40;
        case 0x736c44u: goto label_736c44;
        case 0x736c48u: goto label_736c48;
        case 0x736c4cu: goto label_736c4c;
        case 0x736c50u: goto label_736c50;
        case 0x736c54u: goto label_736c54;
        case 0x736c58u: goto label_736c58;
        case 0x736c5cu: goto label_736c5c;
        case 0x736c60u: goto label_736c60;
        case 0x736c64u: goto label_736c64;
        case 0x736c68u: goto label_736c68;
        case 0x736c6cu: goto label_736c6c;
        case 0x736c70u: goto label_736c70;
        case 0x736c74u: goto label_736c74;
        case 0x736c78u: goto label_736c78;
        case 0x736c7cu: goto label_736c7c;
        case 0x736c80u: goto label_736c80;
        case 0x736c84u: goto label_736c84;
        case 0x736c88u: goto label_736c88;
        case 0x736c8cu: goto label_736c8c;
        case 0x736c90u: goto label_736c90;
        case 0x736c94u: goto label_736c94;
        case 0x736c98u: goto label_736c98;
        case 0x736c9cu: goto label_736c9c;
        case 0x736ca0u: goto label_736ca0;
        case 0x736ca4u: goto label_736ca4;
        case 0x736ca8u: goto label_736ca8;
        case 0x736cacu: goto label_736cac;
        case 0x736cb0u: goto label_736cb0;
        case 0x736cb4u: goto label_736cb4;
        case 0x736cb8u: goto label_736cb8;
        case 0x736cbcu: goto label_736cbc;
        case 0x736cc0u: goto label_736cc0;
        case 0x736cc4u: goto label_736cc4;
        case 0x736cc8u: goto label_736cc8;
        case 0x736cccu: goto label_736ccc;
        case 0x736cd0u: goto label_736cd0;
        case 0x736cd4u: goto label_736cd4;
        case 0x736cd8u: goto label_736cd8;
        case 0x736cdcu: goto label_736cdc;
        case 0x736ce0u: goto label_736ce0;
        case 0x736ce4u: goto label_736ce4;
        case 0x736ce8u: goto label_736ce8;
        case 0x736cecu: goto label_736cec;
        case 0x736cf0u: goto label_736cf0;
        case 0x736cf4u: goto label_736cf4;
        case 0x736cf8u: goto label_736cf8;
        case 0x736cfcu: goto label_736cfc;
        case 0x736d00u: goto label_736d00;
        case 0x736d04u: goto label_736d04;
        case 0x736d08u: goto label_736d08;
        case 0x736d0cu: goto label_736d0c;
        case 0x736d10u: goto label_736d10;
        case 0x736d14u: goto label_736d14;
        case 0x736d18u: goto label_736d18;
        case 0x736d1cu: goto label_736d1c;
        case 0x736d20u: goto label_736d20;
        case 0x736d24u: goto label_736d24;
        case 0x736d28u: goto label_736d28;
        case 0x736d2cu: goto label_736d2c;
        case 0x736d30u: goto label_736d30;
        case 0x736d34u: goto label_736d34;
        case 0x736d38u: goto label_736d38;
        case 0x736d3cu: goto label_736d3c;
        case 0x736d40u: goto label_736d40;
        case 0x736d44u: goto label_736d44;
        case 0x736d48u: goto label_736d48;
        case 0x736d4cu: goto label_736d4c;
        case 0x736d50u: goto label_736d50;
        case 0x736d54u: goto label_736d54;
        case 0x736d58u: goto label_736d58;
        case 0x736d5cu: goto label_736d5c;
        case 0x736d60u: goto label_736d60;
        case 0x736d64u: goto label_736d64;
        case 0x736d68u: goto label_736d68;
        case 0x736d6cu: goto label_736d6c;
        case 0x736d70u: goto label_736d70;
        case 0x736d74u: goto label_736d74;
        case 0x736d78u: goto label_736d78;
        case 0x736d7cu: goto label_736d7c;
        case 0x736d80u: goto label_736d80;
        case 0x736d84u: goto label_736d84;
        case 0x736d88u: goto label_736d88;
        case 0x736d8cu: goto label_736d8c;
        case 0x736d90u: goto label_736d90;
        case 0x736d94u: goto label_736d94;
        case 0x736d98u: goto label_736d98;
        case 0x736d9cu: goto label_736d9c;
        case 0x736da0u: goto label_736da0;
        case 0x736da4u: goto label_736da4;
        case 0x736da8u: goto label_736da8;
        case 0x736dacu: goto label_736dac;
        case 0x736db0u: goto label_736db0;
        case 0x736db4u: goto label_736db4;
        case 0x736db8u: goto label_736db8;
        case 0x736dbcu: goto label_736dbc;
        case 0x736dc0u: goto label_736dc0;
        case 0x736dc4u: goto label_736dc4;
        case 0x736dc8u: goto label_736dc8;
        case 0x736dccu: goto label_736dcc;
        case 0x736dd0u: goto label_736dd0;
        case 0x736dd4u: goto label_736dd4;
        case 0x736dd8u: goto label_736dd8;
        case 0x736ddcu: goto label_736ddc;
        case 0x736de0u: goto label_736de0;
        case 0x736de4u: goto label_736de4;
        case 0x736de8u: goto label_736de8;
        case 0x736decu: goto label_736dec;
        case 0x736df0u: goto label_736df0;
        case 0x736df4u: goto label_736df4;
        case 0x736df8u: goto label_736df8;
        case 0x736dfcu: goto label_736dfc;
        case 0x736e00u: goto label_736e00;
        case 0x736e04u: goto label_736e04;
        case 0x736e08u: goto label_736e08;
        case 0x736e0cu: goto label_736e0c;
        case 0x736e10u: goto label_736e10;
        case 0x736e14u: goto label_736e14;
        case 0x736e18u: goto label_736e18;
        case 0x736e1cu: goto label_736e1c;
        case 0x736e20u: goto label_736e20;
        case 0x736e24u: goto label_736e24;
        case 0x736e28u: goto label_736e28;
        case 0x736e2cu: goto label_736e2c;
        case 0x736e30u: goto label_736e30;
        case 0x736e34u: goto label_736e34;
        case 0x736e38u: goto label_736e38;
        case 0x736e3cu: goto label_736e3c;
        case 0x736e40u: goto label_736e40;
        case 0x736e44u: goto label_736e44;
        case 0x736e48u: goto label_736e48;
        case 0x736e4cu: goto label_736e4c;
        case 0x736e50u: goto label_736e50;
        case 0x736e54u: goto label_736e54;
        case 0x736e58u: goto label_736e58;
        case 0x736e5cu: goto label_736e5c;
        case 0x736e60u: goto label_736e60;
        case 0x736e64u: goto label_736e64;
        case 0x736e68u: goto label_736e68;
        case 0x736e6cu: goto label_736e6c;
        case 0x736e70u: goto label_736e70;
        case 0x736e74u: goto label_736e74;
        case 0x736e78u: goto label_736e78;
        case 0x736e7cu: goto label_736e7c;
        case 0x736e80u: goto label_736e80;
        case 0x736e84u: goto label_736e84;
        case 0x736e88u: goto label_736e88;
        case 0x736e8cu: goto label_736e8c;
        case 0x736e90u: goto label_736e90;
        case 0x736e94u: goto label_736e94;
        case 0x736e98u: goto label_736e98;
        case 0x736e9cu: goto label_736e9c;
        case 0x736ea0u: goto label_736ea0;
        case 0x736ea4u: goto label_736ea4;
        case 0x736ea8u: goto label_736ea8;
        case 0x736eacu: goto label_736eac;
        case 0x736eb0u: goto label_736eb0;
        case 0x736eb4u: goto label_736eb4;
        case 0x736eb8u: goto label_736eb8;
        case 0x736ebcu: goto label_736ebc;
        case 0x736ec0u: goto label_736ec0;
        case 0x736ec4u: goto label_736ec4;
        case 0x736ec8u: goto label_736ec8;
        case 0x736eccu: goto label_736ecc;
        case 0x736ed0u: goto label_736ed0;
        case 0x736ed4u: goto label_736ed4;
        case 0x736ed8u: goto label_736ed8;
        case 0x736edcu: goto label_736edc;
        case 0x736ee0u: goto label_736ee0;
        case 0x736ee4u: goto label_736ee4;
        case 0x736ee8u: goto label_736ee8;
        case 0x736eecu: goto label_736eec;
        case 0x736ef0u: goto label_736ef0;
        case 0x736ef4u: goto label_736ef4;
        case 0x736ef8u: goto label_736ef8;
        case 0x736efcu: goto label_736efc;
        case 0x736f00u: goto label_736f00;
        case 0x736f04u: goto label_736f04;
        case 0x736f08u: goto label_736f08;
        case 0x736f0cu: goto label_736f0c;
        case 0x736f10u: goto label_736f10;
        case 0x736f14u: goto label_736f14;
        case 0x736f18u: goto label_736f18;
        case 0x736f1cu: goto label_736f1c;
        case 0x736f20u: goto label_736f20;
        case 0x736f24u: goto label_736f24;
        case 0x736f28u: goto label_736f28;
        case 0x736f2cu: goto label_736f2c;
        case 0x736f30u: goto label_736f30;
        case 0x736f34u: goto label_736f34;
        case 0x736f38u: goto label_736f38;
        case 0x736f3cu: goto label_736f3c;
        case 0x736f40u: goto label_736f40;
        case 0x736f44u: goto label_736f44;
        case 0x736f48u: goto label_736f48;
        case 0x736f4cu: goto label_736f4c;
        case 0x736f50u: goto label_736f50;
        case 0x736f54u: goto label_736f54;
        case 0x736f58u: goto label_736f58;
        case 0x736f5cu: goto label_736f5c;
        case 0x736f60u: goto label_736f60;
        case 0x736f64u: goto label_736f64;
        case 0x736f68u: goto label_736f68;
        case 0x736f6cu: goto label_736f6c;
        case 0x736f70u: goto label_736f70;
        case 0x736f74u: goto label_736f74;
        case 0x736f78u: goto label_736f78;
        case 0x736f7cu: goto label_736f7c;
        case 0x736f80u: goto label_736f80;
        case 0x736f84u: goto label_736f84;
        case 0x736f88u: goto label_736f88;
        case 0x736f8cu: goto label_736f8c;
        case 0x736f90u: goto label_736f90;
        case 0x736f94u: goto label_736f94;
        case 0x736f98u: goto label_736f98;
        case 0x736f9cu: goto label_736f9c;
        case 0x736fa0u: goto label_736fa0;
        case 0x736fa4u: goto label_736fa4;
        case 0x736fa8u: goto label_736fa8;
        case 0x736facu: goto label_736fac;
        case 0x736fb0u: goto label_736fb0;
        case 0x736fb4u: goto label_736fb4;
        case 0x736fb8u: goto label_736fb8;
        case 0x736fbcu: goto label_736fbc;
        case 0x736fc0u: goto label_736fc0;
        case 0x736fc4u: goto label_736fc4;
        case 0x736fc8u: goto label_736fc8;
        case 0x736fccu: goto label_736fcc;
        case 0x736fd0u: goto label_736fd0;
        case 0x736fd4u: goto label_736fd4;
        case 0x736fd8u: goto label_736fd8;
        case 0x736fdcu: goto label_736fdc;
        case 0x736fe0u: goto label_736fe0;
        case 0x736fe4u: goto label_736fe4;
        case 0x736fe8u: goto label_736fe8;
        case 0x736fecu: goto label_736fec;
        case 0x736ff0u: goto label_736ff0;
        case 0x736ff4u: goto label_736ff4;
        case 0x736ff8u: goto label_736ff8;
        case 0x736ffcu: goto label_736ffc;
        case 0x737000u: goto label_737000;
        case 0x737004u: goto label_737004;
        case 0x737008u: goto label_737008;
        case 0x73700cu: goto label_73700c;
        case 0x737010u: goto label_737010;
        case 0x737014u: goto label_737014;
        case 0x737018u: goto label_737018;
        case 0x73701cu: goto label_73701c;
        case 0x737020u: goto label_737020;
        case 0x737024u: goto label_737024;
        case 0x737028u: goto label_737028;
        case 0x73702cu: goto label_73702c;
        case 0x737030u: goto label_737030;
        case 0x737034u: goto label_737034;
        case 0x737038u: goto label_737038;
        case 0x73703cu: goto label_73703c;
        case 0x737040u: goto label_737040;
        case 0x737044u: goto label_737044;
        case 0x737048u: goto label_737048;
        case 0x73704cu: goto label_73704c;
        case 0x737050u: goto label_737050;
        case 0x737054u: goto label_737054;
        case 0x737058u: goto label_737058;
        case 0x73705cu: goto label_73705c;
        case 0x737060u: goto label_737060;
        case 0x737064u: goto label_737064;
        case 0x737068u: goto label_737068;
        case 0x73706cu: goto label_73706c;
        case 0x737070u: goto label_737070;
        case 0x737074u: goto label_737074;
        case 0x737078u: goto label_737078;
        case 0x73707cu: goto label_73707c;
        case 0x737080u: goto label_737080;
        case 0x737084u: goto label_737084;
        case 0x737088u: goto label_737088;
        case 0x73708cu: goto label_73708c;
        case 0x737090u: goto label_737090;
        case 0x737094u: goto label_737094;
        case 0x737098u: goto label_737098;
        case 0x73709cu: goto label_73709c;
        case 0x7370a0u: goto label_7370a0;
        case 0x7370a4u: goto label_7370a4;
        case 0x7370a8u: goto label_7370a8;
        case 0x7370acu: goto label_7370ac;
        case 0x7370b0u: goto label_7370b0;
        case 0x7370b4u: goto label_7370b4;
        case 0x7370b8u: goto label_7370b8;
        case 0x7370bcu: goto label_7370bc;
        case 0x7370c0u: goto label_7370c0;
        case 0x7370c4u: goto label_7370c4;
        case 0x7370c8u: goto label_7370c8;
        case 0x7370ccu: goto label_7370cc;
        case 0x7370d0u: goto label_7370d0;
        case 0x7370d4u: goto label_7370d4;
        case 0x7370d8u: goto label_7370d8;
        case 0x7370dcu: goto label_7370dc;
        case 0x7370e0u: goto label_7370e0;
        case 0x7370e4u: goto label_7370e4;
        case 0x7370e8u: goto label_7370e8;
        case 0x7370ecu: goto label_7370ec;
        case 0x7370f0u: goto label_7370f0;
        case 0x7370f4u: goto label_7370f4;
        case 0x7370f8u: goto label_7370f8;
        case 0x7370fcu: goto label_7370fc;
        case 0x737100u: goto label_737100;
        case 0x737104u: goto label_737104;
        case 0x737108u: goto label_737108;
        case 0x73710cu: goto label_73710c;
        case 0x737110u: goto label_737110;
        case 0x737114u: goto label_737114;
        case 0x737118u: goto label_737118;
        case 0x73711cu: goto label_73711c;
        case 0x737120u: goto label_737120;
        case 0x737124u: goto label_737124;
        case 0x737128u: goto label_737128;
        case 0x73712cu: goto label_73712c;
        case 0x737130u: goto label_737130;
        case 0x737134u: goto label_737134;
        case 0x737138u: goto label_737138;
        case 0x73713cu: goto label_73713c;
        case 0x737140u: goto label_737140;
        case 0x737144u: goto label_737144;
        case 0x737148u: goto label_737148;
        case 0x73714cu: goto label_73714c;
        case 0x737150u: goto label_737150;
        case 0x737154u: goto label_737154;
        case 0x737158u: goto label_737158;
        case 0x73715cu: goto label_73715c;
        case 0x737160u: goto label_737160;
        case 0x737164u: goto label_737164;
        case 0x737168u: goto label_737168;
        case 0x73716cu: goto label_73716c;
        case 0x737170u: goto label_737170;
        case 0x737174u: goto label_737174;
        case 0x737178u: goto label_737178;
        case 0x73717cu: goto label_73717c;
        case 0x737180u: goto label_737180;
        case 0x737184u: goto label_737184;
        case 0x737188u: goto label_737188;
        case 0x73718cu: goto label_73718c;
        case 0x737190u: goto label_737190;
        case 0x737194u: goto label_737194;
        case 0x737198u: goto label_737198;
        case 0x73719cu: goto label_73719c;
        case 0x7371a0u: goto label_7371a0;
        case 0x7371a4u: goto label_7371a4;
        case 0x7371a8u: goto label_7371a8;
        case 0x7371acu: goto label_7371ac;
        case 0x7371b0u: goto label_7371b0;
        case 0x7371b4u: goto label_7371b4;
        case 0x7371b8u: goto label_7371b8;
        case 0x7371bcu: goto label_7371bc;
        case 0x7371c0u: goto label_7371c0;
        case 0x7371c4u: goto label_7371c4;
        case 0x7371c8u: goto label_7371c8;
        case 0x7371ccu: goto label_7371cc;
        case 0x7371d0u: goto label_7371d0;
        case 0x7371d4u: goto label_7371d4;
        case 0x7371d8u: goto label_7371d8;
        case 0x7371dcu: goto label_7371dc;
        case 0x7371e0u: goto label_7371e0;
        case 0x7371e4u: goto label_7371e4;
        case 0x7371e8u: goto label_7371e8;
        case 0x7371ecu: goto label_7371ec;
        case 0x7371f0u: goto label_7371f0;
        case 0x7371f4u: goto label_7371f4;
        case 0x7371f8u: goto label_7371f8;
        case 0x7371fcu: goto label_7371fc;
        case 0x737200u: goto label_737200;
        case 0x737204u: goto label_737204;
        case 0x737208u: goto label_737208;
        case 0x73720cu: goto label_73720c;
        case 0x737210u: goto label_737210;
        case 0x737214u: goto label_737214;
        case 0x737218u: goto label_737218;
        case 0x73721cu: goto label_73721c;
        case 0x737220u: goto label_737220;
        case 0x737224u: goto label_737224;
        case 0x737228u: goto label_737228;
        case 0x73722cu: goto label_73722c;
        case 0x737230u: goto label_737230;
        case 0x737234u: goto label_737234;
        case 0x737238u: goto label_737238;
        case 0x73723cu: goto label_73723c;
        case 0x737240u: goto label_737240;
        case 0x737244u: goto label_737244;
        case 0x737248u: goto label_737248;
        case 0x73724cu: goto label_73724c;
        case 0x737250u: goto label_737250;
        case 0x737254u: goto label_737254;
        case 0x737258u: goto label_737258;
        case 0x73725cu: goto label_73725c;
        case 0x737260u: goto label_737260;
        case 0x737264u: goto label_737264;
        case 0x737268u: goto label_737268;
        case 0x73726cu: goto label_73726c;
        case 0x737270u: goto label_737270;
        case 0x737274u: goto label_737274;
        case 0x737278u: goto label_737278;
        case 0x73727cu: goto label_73727c;
        case 0x737280u: goto label_737280;
        case 0x737284u: goto label_737284;
        case 0x737288u: goto label_737288;
        case 0x73728cu: goto label_73728c;
        case 0x737290u: goto label_737290;
        case 0x737294u: goto label_737294;
        case 0x737298u: goto label_737298;
        case 0x73729cu: goto label_73729c;
        case 0x7372a0u: goto label_7372a0;
        case 0x7372a4u: goto label_7372a4;
        case 0x7372a8u: goto label_7372a8;
        case 0x7372acu: goto label_7372ac;
        case 0x7372b0u: goto label_7372b0;
        case 0x7372b4u: goto label_7372b4;
        case 0x7372b8u: goto label_7372b8;
        case 0x7372bcu: goto label_7372bc;
        case 0x7372c0u: goto label_7372c0;
        case 0x7372c4u: goto label_7372c4;
        case 0x7372c8u: goto label_7372c8;
        case 0x7372ccu: goto label_7372cc;
        case 0x7372d0u: goto label_7372d0;
        case 0x7372d4u: goto label_7372d4;
        case 0x7372d8u: goto label_7372d8;
        case 0x7372dcu: goto label_7372dc;
        case 0x7372e0u: goto label_7372e0;
        case 0x7372e4u: goto label_7372e4;
        case 0x7372e8u: goto label_7372e8;
        case 0x7372ecu: goto label_7372ec;
        case 0x7372f0u: goto label_7372f0;
        case 0x7372f4u: goto label_7372f4;
        case 0x7372f8u: goto label_7372f8;
        case 0x7372fcu: goto label_7372fc;
        case 0x737300u: goto label_737300;
        case 0x737304u: goto label_737304;
        case 0x737308u: goto label_737308;
        case 0x73730cu: goto label_73730c;
        case 0x737310u: goto label_737310;
        case 0x737314u: goto label_737314;
        case 0x737318u: goto label_737318;
        case 0x73731cu: goto label_73731c;
        case 0x737320u: goto label_737320;
        case 0x737324u: goto label_737324;
        case 0x737328u: goto label_737328;
        case 0x73732cu: goto label_73732c;
        case 0x737330u: goto label_737330;
        case 0x737334u: goto label_737334;
        case 0x737338u: goto label_737338;
        case 0x73733cu: goto label_73733c;
        case 0x737340u: goto label_737340;
        case 0x737344u: goto label_737344;
        case 0x737348u: goto label_737348;
        case 0x73734cu: goto label_73734c;
        case 0x737350u: goto label_737350;
        case 0x737354u: goto label_737354;
        case 0x737358u: goto label_737358;
        case 0x73735cu: goto label_73735c;
        case 0x737360u: goto label_737360;
        case 0x737364u: goto label_737364;
        case 0x737368u: goto label_737368;
        case 0x73736cu: goto label_73736c;
        case 0x737370u: goto label_737370;
        case 0x737374u: goto label_737374;
        case 0x737378u: goto label_737378;
        case 0x73737cu: goto label_73737c;
        case 0x737380u: goto label_737380;
        case 0x737384u: goto label_737384;
        case 0x737388u: goto label_737388;
        case 0x73738cu: goto label_73738c;
        default: break;
    }

    ctx->pc = 0x736a48u;

label_736a48:
    // 0x736a48: 0x27bdfd20  addiu       $sp, $sp, -0x2E0
    ctx->pc = 0x736a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966560));
label_736a4c:
    // 0x736a4c: 0x7fb30290  sq          $s3, 0x290($sp)
    ctx->pc = 0x736a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 19));
label_736a50:
    // 0x736a50: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x736a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
label_736a54:
    // 0x736a54: 0x7fb002c0  sq          $s0, 0x2C0($sp)
    ctx->pc = 0x736a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 16));
label_736a58:
    // 0x736a58: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x736a58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_736a5c:
    // 0x736a5c: 0x7fb102b0  sq          $s1, 0x2B0($sp)
    ctx->pc = 0x736a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 17));
label_736a60:
    // 0x736a60: 0x7fb202a0  sq          $s2, 0x2A0($sp)
    ctx->pc = 0x736a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 18));
label_736a64:
    // 0x736a64: 0x7fb40280  sq          $s4, 0x280($sp)
    ctx->pc = 0x736a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 20));
label_736a68:
    // 0x736a68: 0x7fb50270  sq          $s5, 0x270($sp)
    ctx->pc = 0x736a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 21));
label_736a6c:
    // 0x736a6c: 0x7fb60260  sq          $s6, 0x260($sp)
    ctx->pc = 0x736a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 22));
label_736a70:
    // 0x736a70: 0x7fb70250  sq          $s7, 0x250($sp)
    ctx->pc = 0x736a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 23));
label_736a74:
    // 0x736a74: 0x7fbe0240  sq          $fp, 0x240($sp)
    ctx->pc = 0x736a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 30));
label_736a78:
    // 0x736a78: 0xffbf0230  sd          $ra, 0x230($sp)
    ctx->pc = 0x736a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 31));
label_736a7c:
    // 0x736a7c: 0xe7b502d8  swc1        $f21, 0x2D8($sp)
    ctx->pc = 0x736a7cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 728), bits); }
label_736a80:
    // 0x736a80: 0xc1cb282  jal         func_72CA08
label_736a84:
    if (ctx->pc == 0x736A84u) {
        ctx->pc = 0x736A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736A80u;
        // 0x736a84: 0xe7b402d0  swc1        $f20, 0x2D0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 720), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x736A88u;
        goto label_736a88;
    }
    ctx->pc = 0x736A80u;
    SET_GPR_U32(ctx, 31, 0x736A88u);
    ctx->pc = 0x736A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736A80u;
    // 0x736a84: 0xe7b402d0  swc1        $f20, 0x2D0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 720), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x72CA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72CA08u, 0x736A80u, 0x736A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736A88u;
label_736a88:
    // 0x736a88: 0xc1ccbea  jal         func_732FA8
label_736a8c:
    if (ctx->pc == 0x736A8Cu) {
        ctx->pc = 0x736A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736A88u;
        // 0x736a8c: 0xafa001b0  sw          $zero, 0x1B0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736A90u;
        goto label_736a90;
    }
    ctx->pc = 0x736A88u;
    SET_GPR_U32(ctx, 31, 0x736A90u);
    ctx->pc = 0x736A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736A88u;
    // 0x736a8c: 0xafa001b0  sw          $zero, 0x1B0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x732FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x732FA8u, 0x736A88u, 0x736A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736A90u;
label_736a90:
    // 0x736a90: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x736a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_736a94:
    // 0x736a94: 0xafa201c8  sw          $v0, 0x1C8($sp)
    ctx->pc = 0x736a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 2));
label_736a98:
    // 0x736a98: 0xafa30228  sw          $v1, 0x228($sp)
    ctx->pc = 0x736a98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 552), GPR_U32(ctx, 3));
label_736a9c:
    // 0x736a9c: 0xc1d054a  jal         func_741528
label_736aa0:
    if (ctx->pc == 0x736AA0u) {
        ctx->pc = 0x736AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736A9Cu;
        // 0x736aa0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736AA4u;
        goto label_736aa4;
    }
    ctx->pc = 0x736A9Cu;
    SET_GPR_U32(ctx, 31, 0x736AA4u);
    ctx->pc = 0x736AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736A9Cu;
    // 0x736aa0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741528u, 0x736A9Cu, 0x736AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736AA4u;
label_736aa4:
    // 0x736aa4: 0xc1ca670  jal         func_7299C0
label_736aa8:
    if (ctx->pc == 0x736AA8u) {
        ctx->pc = 0x736AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736AA4u;
        // 0x736aa8: 0xafa201cc  sw          $v0, 0x1CC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736AACu;
        goto label_736aac;
    }
    ctx->pc = 0x736AA4u;
    SET_GPR_U32(ctx, 31, 0x736AACu);
    ctx->pc = 0x736AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736AA4u;
    // 0x736aa8: 0xafa201cc  sw          $v0, 0x1CC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7299C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7299C0u, 0x736AA4u, 0x736AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736AACu;
label_736aac:
    // 0x736aac: 0xafa201d0  sw          $v0, 0x1D0($sp)
    ctx->pc = 0x736aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 2));
label_736ab0:
    // 0x736ab0: 0x92640044  lbu         $a0, 0x44($s3)
    ctx->pc = 0x736ab0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 68)));
label_736ab4:
    // 0x736ab4: 0xc1cc342  jal         func_730D08
label_736ab8:
    if (ctx->pc == 0x736AB8u) {
        ctx->pc = 0x736AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736AB4u;
        // 0x736ab8: 0x30840008  andi        $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x736ABCu;
        goto label_736abc;
    }
    ctx->pc = 0x736AB4u;
    SET_GPR_U32(ctx, 31, 0x736ABCu);
    ctx->pc = 0x736AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736AB4u;
    // 0x736ab8: 0x30840008  andi        $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x730D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x730D08u, 0x736AB4u, 0x736ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736ABCu;
label_736abc:
    // 0x736abc: 0xc1cc404  jal         func_731010
label_736ac0:
    if (ctx->pc == 0x736AC0u) {
        ctx->pc = 0x736AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736ABCu;
        // 0x736ac0: 0xafa201d4  sw          $v0, 0x1D4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736AC4u;
        goto label_736ac4;
    }
    ctx->pc = 0x736ABCu;
    SET_GPR_U32(ctx, 31, 0x736AC4u);
    ctx->pc = 0x736AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736ABCu;
    // 0x736ac0: 0xafa201d4  sw          $v0, 0x1D4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731010u, 0x736ABCu, 0x736AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736AC4u;
label_736ac4:
    // 0x736ac4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x736ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_736ac8:
    // 0x736ac8: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x736ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28572)));
label_736acc:
    // 0x736acc: 0xc16c490  jal         func_5B1240
label_736ad0:
    if (ctx->pc == 0x736AD0u) {
        ctx->pc = 0x736AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736ACCu;
        // 0x736ad0: 0xafa201d8  sw          $v0, 0x1D8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736AD4u;
        goto label_736ad4;
    }
    ctx->pc = 0x736ACCu;
    SET_GPR_U32(ctx, 31, 0x736AD4u);
    ctx->pc = 0x736AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736ACCu;
    // 0x736ad0: 0xafa201d8  sw          $v0, 0x1D8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1240u, 0x736ACCu, 0x736AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736AD4u;
label_736ad4:
    // 0x736ad4: 0xafa201dc  sw          $v0, 0x1DC($sp)
    ctx->pc = 0x736ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 2));
label_736ad8:
    // 0x736ad8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x736ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_736adc:
    // 0x736adc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x736adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_736ae0:
    // 0x736ae0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x736ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_736ae4:
    // 0x736ae4: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x736ae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_736ae8:
    // 0x736ae8: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x736ae8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_736aec:
    // 0x736aec: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x736aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_736af0:
    // 0x736af0: 0xc1cc592  jal         func_731648
label_736af4:
    if (ctx->pc == 0x736AF4u) {
        ctx->pc = 0x736AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736AF0u;
        // 0x736af4: 0xafa201e0  sw          $v0, 0x1E0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736AF8u;
        goto label_736af8;
    }
    ctx->pc = 0x736AF0u;
    SET_GPR_U32(ctx, 31, 0x736AF8u);
    ctx->pc = 0x736AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736AF0u;
    // 0x736af4: 0xafa201e0  sw          $v0, 0x1E0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 480), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731648u, 0x736AF0u, 0x736AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736AF8u;
label_736af8:
    // 0x736af8: 0xc1cbdc2  jal         func_72F708
label_736afc:
    if (ctx->pc == 0x736AFCu) {
        ctx->pc = 0x736AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736AF8u;
        // 0x736afc: 0xafa201e4  sw          $v0, 0x1E4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736B00u;
        goto label_736b00;
    }
    ctx->pc = 0x736AF8u;
    SET_GPR_U32(ctx, 31, 0x736B00u);
    ctx->pc = 0x736AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736AF8u;
    // 0x736afc: 0xafa201e4  sw          $v0, 0x1E4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72F708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72F708u, 0x736AF8u, 0x736B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736B00u;
label_736b00:
    // 0x736b00: 0xafa201e8  sw          $v0, 0x1E8($sp)
    ctx->pc = 0x736b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 2));
label_736b04:
    // 0x736b04: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x736b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_736b08:
    // 0x736b08: 0xafa00178  sw          $zero, 0x178($sp)
    ctx->pc = 0x736b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 0));
label_736b0c:
    // 0x736b0c: 0xafa00188  sw          $zero, 0x188($sp)
    ctx->pc = 0x736b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 0));
label_736b10:
    // 0x736b10: 0xc1cc9c0  jal         func_732700
label_736b14:
    if (ctx->pc == 0x736B14u) {
        ctx->pc = 0x736B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736B10u;
        // 0x736b14: 0xafa0018c  sw          $zero, 0x18C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736B18u;
        goto label_736b18;
    }
    ctx->pc = 0x736B10u;
    SET_GPR_U32(ctx, 31, 0x736B18u);
    ctx->pc = 0x736B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736B10u;
    // 0x736b14: 0xafa0018c  sw          $zero, 0x18C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x732700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x732700u, 0x736B10u, 0x736B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736B18u;
label_736b18:
    // 0x736b18: 0x27b00174  addiu       $s0, $sp, 0x174
    ctx->pc = 0x736b18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 372));
label_736b1c:
    // 0x736b1c: 0xc1782b0  jal         func_5E0AC0
label_736b20:
    if (ctx->pc == 0x736B20u) {
        ctx->pc = 0x736B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736B1Cu;
        // 0x736b20: 0xafa201ec  sw          $v0, 0x1EC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736B24u;
        goto label_736b24;
    }
    ctx->pc = 0x736B1Cu;
    SET_GPR_U32(ctx, 31, 0x736B24u);
    ctx->pc = 0x736B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736B1Cu;
    // 0x736b20: 0xafa201ec  sw          $v0, 0x1EC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x736B1Cu, 0x736B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736B24u;
label_736b24:
    // 0x736b24: 0x8666000c  lh          $a2, 0xC($s3)
    ctx->pc = 0x736b24u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
label_736b28:
    // 0x736b28: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x736b28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_736b2c:
    // 0x736b2c: 0xc1ca930  jal         func_72A4C0
label_736b30:
    if (ctx->pc == 0x736B30u) {
        ctx->pc = 0x736B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736B2Cu;
        // 0x736b30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736B34u;
        goto label_736b34;
    }
    ctx->pc = 0x736B2Cu;
    SET_GPR_U32(ctx, 31, 0x736B34u);
    ctx->pc = 0x736B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736B2Cu;
    // 0x736b30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x736B2Cu, 0x736B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736B34u;
label_736b34:
    // 0x736b34: 0xc1cae76  jal         func_72B9D8
label_736b38:
    if (ctx->pc == 0x736B38u) {
        ctx->pc = 0x736B3Cu;
        goto label_736b3c;
    }
    ctx->pc = 0x736B34u;
    SET_GPR_U32(ctx, 31, 0x736B3Cu);
    ctx->pc = 0x72B9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B9D8u, 0x736B34u, 0x736B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736B3Cu;
label_736b3c:
    // 0x736b3c: 0x27a40178  addiu       $a0, $sp, 0x178
    ctx->pc = 0x736b3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 376));
label_736b40:
    // 0x736b40: 0xc1cabe0  jal         func_72AF80
label_736b44:
    if (ctx->pc == 0x736B44u) {
        ctx->pc = 0x736B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736B40u;
        // 0x736b44: 0xafa201f0  sw          $v0, 0x1F0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736B48u;
        goto label_736b48;
    }
    ctx->pc = 0x736B40u;
    SET_GPR_U32(ctx, 31, 0x736B48u);
    ctx->pc = 0x736B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736B40u;
    // 0x736b44: 0xafa201f0  sw          $v0, 0x1F0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AF80u, 0x736B40u, 0x736B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736B48u;
label_736b48:
    // 0x736b48: 0xc1cab88  jal         func_72AE20
label_736b4c:
    if (ctx->pc == 0x736B4Cu) {
        ctx->pc = 0x736B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736B48u;
        // 0x736b4c: 0x27a4017c  addiu       $a0, $sp, 0x17C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736B50u;
        goto label_736b50;
    }
    ctx->pc = 0x736B48u;
    SET_GPR_U32(ctx, 31, 0x736B50u);
    ctx->pc = 0x736B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736B48u;
    // 0x736b4c: 0x27a4017c  addiu       $a0, $sp, 0x17C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 380));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AE20u, 0x736B48u, 0x736B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736B50u;
label_736b50:
    // 0x736b50: 0xc1caace  jal         func_72AB38
label_736b54:
    if (ctx->pc == 0x736B54u) {
        ctx->pc = 0x736B58u;
        goto label_736b58;
    }
    ctx->pc = 0x736B50u;
    SET_GPR_U32(ctx, 31, 0x736B58u);
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x736B50u, 0x736B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736B58u;
label_736b58:
    // 0x736b58: 0x27a40180  addiu       $a0, $sp, 0x180
    ctx->pc = 0x736b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
label_736b5c:
    // 0x736b5c: 0xc1cad00  jal         func_72B400
label_736b60:
    if (ctx->pc == 0x736B60u) {
        ctx->pc = 0x736B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736B5Cu;
        // 0x736b60: 0xafa201f4  sw          $v0, 0x1F4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736B64u;
        goto label_736b64;
    }
    ctx->pc = 0x736B5Cu;
    SET_GPR_U32(ctx, 31, 0x736B64u);
    ctx->pc = 0x736B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736B5Cu;
    // 0x736b60: 0xafa201f4  sw          $v0, 0x1F4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B400u, 0x736B5Cu, 0x736B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736B64u;
label_736b64:
    // 0x736b64: 0xc1cbb26  jal         func_72EC98
label_736b68:
    if (ctx->pc == 0x736B68u) {
        ctx->pc = 0x736B6Cu;
        goto label_736b6c;
    }
    ctx->pc = 0x736B64u;
    SET_GPR_U32(ctx, 31, 0x736B6Cu);
    ctx->pc = 0x72EC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EC98u, 0x736B64u, 0x736B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736B6Cu;
label_736b6c:
    // 0x736b6c: 0xc1cbb88  jal         func_72EE20
label_736b70:
    if (ctx->pc == 0x736B70u) {
        ctx->pc = 0x736B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736B6Cu;
        // 0x736b70: 0xafa201f8  sw          $v0, 0x1F8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736B74u;
        goto label_736b74;
    }
    ctx->pc = 0x736B6Cu;
    SET_GPR_U32(ctx, 31, 0x736B74u);
    ctx->pc = 0x736B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736B6Cu;
    // 0x736b70: 0xafa201f8  sw          $v0, 0x1F8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EE20u, 0x736B6Cu, 0x736B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736B74u;
label_736b74:
    // 0x736b74: 0xc1cbba0  jal         func_72EE80
label_736b78:
    if (ctx->pc == 0x736B78u) {
        ctx->pc = 0x736B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736B74u;
        // 0x736b78: 0xafa201fc  sw          $v0, 0x1FC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736B7Cu;
        goto label_736b7c;
    }
    ctx->pc = 0x736B74u;
    SET_GPR_U32(ctx, 31, 0x736B7Cu);
    ctx->pc = 0x736B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736B74u;
    // 0x736b78: 0xafa201fc  sw          $v0, 0x1FC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EE80u, 0x736B74u, 0x736B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736B7Cu;
label_736b7c:
    // 0x736b7c: 0xc1cbbe4  jal         func_72EF90
label_736b80:
    if (ctx->pc == 0x736B80u) {
        ctx->pc = 0x736B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736B7Cu;
        // 0x736b80: 0xafa20200  sw          $v0, 0x200($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736B84u;
        goto label_736b84;
    }
    ctx->pc = 0x736B7Cu;
    SET_GPR_U32(ctx, 31, 0x736B84u);
    ctx->pc = 0x736B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736B7Cu;
    // 0x736b80: 0xafa20200  sw          $v0, 0x200($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72EF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EF90u, 0x736B7Cu, 0x736B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736B84u;
label_736b84:
    // 0x736b84: 0xc1782c2  jal         func_5E0B08
label_736b88:
    if (ctx->pc == 0x736B88u) {
        ctx->pc = 0x736B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736B84u;
        // 0x736b88: 0xafa20204  sw          $v0, 0x204($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736B8Cu;
        goto label_736b8c;
    }
    ctx->pc = 0x736B84u;
    SET_GPR_U32(ctx, 31, 0x736B8Cu);
    ctx->pc = 0x736B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736B84u;
    // 0x736b88: 0xafa20204  sw          $v0, 0x204($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x736B84u, 0x736B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736B8Cu;
label_736b8c:
    // 0x736b8c: 0xc1cbf90  jal         func_72FE40
label_736b90:
    if (ctx->pc == 0x736B90u) {
        ctx->pc = 0x736B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736B8Cu;
        // 0x736b90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736B94u;
        goto label_736b94;
    }
    ctx->pc = 0x736B8Cu;
    SET_GPR_U32(ctx, 31, 0x736B94u);
    ctx->pc = 0x736B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736B8Cu;
    // 0x736b90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72FE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72FE40u, 0x736B8Cu, 0x736B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736B94u;
label_736b94:
    // 0x736b94: 0xafa20208  sw          $v0, 0x208($sp)
    ctx->pc = 0x736b94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 2));
label_736b98:
    // 0x736b98: 0xc1cf4cc  jal         func_73D330
label_736b9c:
    if (ctx->pc == 0x736B9Cu) {
        ctx->pc = 0x736B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736B98u;
        // 0x736b9c: 0x926400bc  lbu         $a0, 0xBC($s3) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736BA0u;
        goto label_736ba0;
    }
    ctx->pc = 0x736B98u;
    SET_GPR_U32(ctx, 31, 0x736BA0u);
    ctx->pc = 0x736B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736B98u;
    // 0x736b9c: 0x926400bc  lbu         $a0, 0xBC($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73D330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D330u, 0x736B98u, 0x736BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736BA0u;
label_736ba0:
    // 0x736ba0: 0xafa201c4  sw          $v0, 0x1C4($sp)
    ctx->pc = 0x736ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
label_736ba4:
    // 0x736ba4: 0xc1c3d60  jal         func_70F580
label_736ba8:
    if (ctx->pc == 0x736BA8u) {
        ctx->pc = 0x736BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736BA4u;
        // 0x736ba8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736BACu;
        goto label_736bac;
    }
    ctx->pc = 0x736BA4u;
    SET_GPR_U32(ctx, 31, 0x736BACu);
    ctx->pc = 0x736BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736BA4u;
    // 0x736ba8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x736BA4u, 0x736BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736BACu;
label_736bac:
    // 0x736bac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_736bb0:
    if (ctx->pc == 0x736BB0u) {
        ctx->pc = 0x736BB4u;
        goto label_736bb4;
    }
    ctx->pc = 0x736BACu;
    {
        const bool branch_taken_0x736bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x736bac) {
            ctx->pc = 0x736BC8u;
            goto label_736bc8;
        }
    }
    ctx->pc = 0x736BB4u;
label_736bb4:
    // 0x736bb4: 0xc1c3d60  jal         func_70F580
label_736bb8:
    if (ctx->pc == 0x736BB8u) {
        ctx->pc = 0x736BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736BB4u;
        // 0x736bb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736BBCu;
        goto label_736bbc;
    }
    ctx->pc = 0x736BB4u;
    SET_GPR_U32(ctx, 31, 0x736BBCu);
    ctx->pc = 0x736BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736BB4u;
    // 0x736bb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x736BB4u, 0x736BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736BBCu;
label_736bbc:
    // 0x736bbc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_736bc0:
    if (ctx->pc == 0x736BC0u) {
        ctx->pc = 0x736BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736BBCu;
        // 0x736bc0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736BC4u;
        goto label_736bc4;
    }
    ctx->pc = 0x736BBCu;
    {
        const bool branch_taken_0x736bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x736BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736BBCu;
        // 0x736bc0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736bbc) {
            ctx->pc = 0x736BC8u;
            goto label_736bc8;
        }
    }
    ctx->pc = 0x736BC4u;
label_736bc4:
    // 0x736bc4: 0xafa40228  sw          $a0, 0x228($sp)
    ctx->pc = 0x736bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 552), GPR_U32(ctx, 4));
label_736bc8:
    // 0x736bc8: 0xc1782b0  jal         func_5E0AC0
label_736bcc:
    if (ctx->pc == 0x736BCCu) {
        ctx->pc = 0x736BD0u;
        goto label_736bd0;
    }
    ctx->pc = 0x736BC8u;
    SET_GPR_U32(ctx, 31, 0x736BD0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x736BC8u, 0x736BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736BD0u;
label_736bd0:
    // 0x736bd0: 0xc1c8b2c  jal         func_722CB0
label_736bd4:
    if (ctx->pc == 0x736BD4u) {
        ctx->pc = 0x736BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736BD0u;
        // 0x736bd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736BD8u;
        goto label_736bd8;
    }
    ctx->pc = 0x736BD0u;
    SET_GPR_U32(ctx, 31, 0x736BD8u);
    ctx->pc = 0x736BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736BD0u;
    // 0x736bd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CB0u, 0x736BD0u, 0x736BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736BD8u;
label_736bd8:
    // 0x736bd8: 0xc1782b0  jal         func_5E0AC0
label_736bdc:
    if (ctx->pc == 0x736BDCu) {
        ctx->pc = 0x736BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736BD8u;
        // 0x736bdc: 0xafa201bc  sw          $v0, 0x1BC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 444), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736BE0u;
        goto label_736be0;
    }
    ctx->pc = 0x736BD8u;
    SET_GPR_U32(ctx, 31, 0x736BE0u);
    ctx->pc = 0x736BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736BD8u;
    // 0x736bdc: 0xafa201bc  sw          $v0, 0x1BC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 444), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x736BD8u, 0x736BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736BE0u;
label_736be0:
    // 0x736be0: 0xc1c8b24  jal         func_722C90
label_736be4:
    if (ctx->pc == 0x736BE4u) {
        ctx->pc = 0x736BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736BE0u;
        // 0x736be4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736BE8u;
        goto label_736be8;
    }
    ctx->pc = 0x736BE0u;
    SET_GPR_U32(ctx, 31, 0x736BE8u);
    ctx->pc = 0x736BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736BE0u;
    // 0x736be4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x736BE0u, 0x736BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736BE8u;
label_736be8:
    // 0x736be8: 0xafa201c0  sw          $v0, 0x1C0($sp)
    ctx->pc = 0x736be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 2));
label_736bec:
    // 0x736bec: 0xc14df20  jal         func_537C80
label_736bf0:
    if (ctx->pc == 0x736BF0u) {
        ctx->pc = 0x736BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736BECu;
        // 0x736bf0: 0x26640078  addiu       $a0, $s3, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736BF4u;
        goto label_736bf4;
    }
    ctx->pc = 0x736BECu;
    SET_GPR_U32(ctx, 31, 0x736BF4u);
    ctx->pc = 0x736BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736BECu;
    // 0x736bf0: 0x26640078  addiu       $a0, $s3, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x736BECu, 0x736BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736BF4u;
label_736bf4:
    // 0x736bf4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x736bf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_736bf8:
    // 0x736bf8: 0xc1caf56  jal         func_72BD58
label_736bfc:
    if (ctx->pc == 0x736BFCu) {
        ctx->pc = 0x736BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736BF8u;
        // 0x736bfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736C00u;
        goto label_736c00;
    }
    ctx->pc = 0x736BF8u;
    SET_GPR_U32(ctx, 31, 0x736C00u);
    ctx->pc = 0x736BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736BF8u;
    // 0x736bfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x736BF8u, 0x736C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736C00u;
label_736c00:
    // 0x736c00: 0xafa201a8  sw          $v0, 0x1A8($sp)
    ctx->pc = 0x736c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 424), GPR_U32(ctx, 2));
label_736c04:
    // 0x736c04: 0xc1caf7a  jal         func_72BDE8
label_736c08:
    if (ctx->pc == 0x736C08u) {
        ctx->pc = 0x736C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736C04u;
        // 0x736c08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736C0Cu;
        goto label_736c0c;
    }
    ctx->pc = 0x736C04u;
    SET_GPR_U32(ctx, 31, 0x736C0Cu);
    ctx->pc = 0x736C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736C04u;
    // 0x736c08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x736C04u, 0x736C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736C0Cu;
label_736c0c:
    // 0x736c0c: 0xafa201b4  sw          $v0, 0x1B4($sp)
    ctx->pc = 0x736c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 2));
label_736c10:
    // 0x736c10: 0xc14df20  jal         func_537C80
label_736c14:
    if (ctx->pc == 0x736C14u) {
        ctx->pc = 0x736C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736C10u;
        // 0x736c14: 0x26640028  addiu       $a0, $s3, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736C18u;
        goto label_736c18;
    }
    ctx->pc = 0x736C10u;
    SET_GPR_U32(ctx, 31, 0x736C18u);
    ctx->pc = 0x736C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736C10u;
    // 0x736c14: 0x26640028  addiu       $a0, $s3, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x736C10u, 0x736C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736C18u;
label_736c18:
    // 0x736c18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x736c18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_736c1c:
    // 0x736c1c: 0x56000008  bnel        $s0, $zero, . + 4 + (0x8 << 2)
label_736c20:
    if (ctx->pc == 0x736C20u) {
        ctx->pc = 0x736C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736C1Cu;
        // 0x736c20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736C24u;
        goto label_736c24;
    }
    ctx->pc = 0x736C1Cu;
    {
        const bool branch_taken_0x736c1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x736c1c) {
            ctx->pc = 0x736C20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x736C1Cu;
            // 0x736c20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x736C40u;
            goto label_736c40;
        }
    }
    ctx->pc = 0x736C24u;
label_736c24:
    // 0x736c24: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x736c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_736c28:
    // 0x736c28: 0x104001cc  beqz        $v0, . + 4 + (0x1CC << 2)
label_736c2c:
    if (ctx->pc == 0x736C2Cu) {
        ctx->pc = 0x736C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736C28u;
        // 0x736c2c: 0x7bb002c0  lq          $s0, 0x2C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736C30u;
        goto label_736c30;
    }
    ctx->pc = 0x736C28u;
    {
        const bool branch_taken_0x736c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x736C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736C28u;
        // 0x736c2c: 0x7bb002c0  lq          $s0, 0x2C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736c28) {
            ctx->pc = 0x73735Cu;
            goto label_73735c;
        }
    }
    ctx->pc = 0x736C30u;
label_736c30:
    // 0x736c30: 0xc14df20  jal         func_537C80
label_736c34:
    if (ctx->pc == 0x736C34u) {
        ctx->pc = 0x736C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736C30u;
        // 0x736c34: 0x26640024  addiu       $a0, $s3, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736C38u;
        goto label_736c38;
    }
    ctx->pc = 0x736C30u;
    SET_GPR_U32(ctx, 31, 0x736C38u);
    ctx->pc = 0x736C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736C30u;
    // 0x736c34: 0x26640024  addiu       $a0, $s3, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x736C30u, 0x736C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736C38u;
label_736c38:
    // 0x736c38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x736c38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_736c3c:
    // 0x736c3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x736c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_736c40:
    // 0x736c40: 0xc1caf56  jal         func_72BD58
label_736c44:
    if (ctx->pc == 0x736C44u) {
        ctx->pc = 0x736C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736C40u;
        // 0x736c44: 0x2412270f  addiu       $s2, $zero, 0x270F (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736C48u;
        goto label_736c48;
    }
    ctx->pc = 0x736C40u;
    SET_GPR_U32(ctx, 31, 0x736C48u);
    ctx->pc = 0x736C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736C40u;
    // 0x736c44: 0x2412270f  addiu       $s2, $zero, 0x270F (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x736C40u, 0x736C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736C48u;
label_736c48:
    // 0x736c48: 0x240f02d  daddu       $fp, $s2, $zero
    ctx->pc = 0x736c48u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_736c4c:
    // 0x736c4c: 0xafa201ac  sw          $v0, 0x1AC($sp)
    ctx->pc = 0x736c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 428), GPR_U32(ctx, 2));
label_736c50:
    // 0x736c50: 0xc1caf7a  jal         func_72BDE8
label_736c54:
    if (ctx->pc == 0x736C54u) {
        ctx->pc = 0x736C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736C50u;
        // 0x736c54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736C58u;
        goto label_736c58;
    }
    ctx->pc = 0x736C50u;
    SET_GPR_U32(ctx, 31, 0x736C58u);
    ctx->pc = 0x736C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736C50u;
    // 0x736c54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BDE8u, 0x736C50u, 0x736C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736C58u;
label_736c58:
    // 0x736c58: 0x240e7fff  addiu       $t6, $zero, 0x7FFF
    ctx->pc = 0x736c58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_736c5c:
    // 0x736c5c: 0xafa201b8  sw          $v0, 0x1B8($sp)
    ctx->pc = 0x736c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 2));
label_736c60:
    // 0x736c60: 0xafae01a0  sw          $t6, 0x1A0($sp)
    ctx->pc = 0x736c60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 14));
label_736c64:
    // 0x736c64: 0xc1cb27c  jal         func_72C9F0
label_736c68:
    if (ctx->pc == 0x736C68u) {
        ctx->pc = 0x736C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736C64u;
        // 0x736c68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736C6Cu;
        goto label_736c6c;
    }
    ctx->pc = 0x736C64u;
    SET_GPR_U32(ctx, 31, 0x736C6Cu);
    ctx->pc = 0x736C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736C64u;
    // 0x736c68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C9F0u, 0x736C64u, 0x736C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736C6Cu;
label_736c6c:
    // 0x736c6c: 0x2c432710  sltiu       $v1, $v0, 0x2710
    ctx->pc = 0x736c6cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10000) ? 1 : 0);
label_736c70:
    // 0x736c70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x736c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_736c74:
    // 0x736c74: 0xc1cbd90  jal         func_72F640
label_736c78:
    if (ctx->pc == 0x736C78u) {
        ctx->pc = 0x736C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736C74u;
        // 0x736c78: 0x43f00b  movn        $fp, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736C7Cu;
        goto label_736c7c;
    }
    ctx->pc = 0x736C74u;
    SET_GPR_U32(ctx, 31, 0x736C7Cu);
    ctx->pc = 0x736C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736C74u;
    // 0x736c78: 0x43f00b  movn        $fp, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72F640u, 0x736C74u, 0x736C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736C7Cu;
label_736c7c:
    // 0x736c7c: 0xafa2020c  sw          $v0, 0x20C($sp)
    ctx->pc = 0x736c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 2));
label_736c80:
    // 0x736c80: 0xc14df20  jal         func_537C80
label_736c84:
    if (ctx->pc == 0x736C84u) {
        ctx->pc = 0x736C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736C80u;
        // 0x736c84: 0x2664002c  addiu       $a0, $s3, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736C88u;
        goto label_736c88;
    }
    ctx->pc = 0x736C80u;
    SET_GPR_U32(ctx, 31, 0x736C88u);
    ctx->pc = 0x736C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736C80u;
    // 0x736c84: 0x2664002c  addiu       $a0, $s3, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x736C80u, 0x736C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736C88u;
label_736c88:
    // 0x736c88: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x736c88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_736c8c:
    // 0x736c8c: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
label_736c90:
    if (ctx->pc == 0x736C90u) {
        ctx->pc = 0x736C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736C8Cu;
        // 0x736c90: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736C94u;
        goto label_736c94;
    }
    ctx->pc = 0x736C8Cu;
    {
        const bool branch_taken_0x736c8c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x736C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736C8Cu;
        // 0x736c90: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736c8c) {
            ctx->pc = 0x736CACu;
            goto label_736cac;
        }
    }
    ctx->pc = 0x736C94u;
label_736c94:
    // 0x736c94: 0xc1cb27c  jal         func_72C9F0
label_736c98:
    if (ctx->pc == 0x736C98u) {
        ctx->pc = 0x736C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736C94u;
        // 0x736c98: 0xafb201a0  sw          $s2, 0x1A0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736C9Cu;
        goto label_736c9c;
    }
    ctx->pc = 0x736C94u;
    SET_GPR_U32(ctx, 31, 0x736C9Cu);
    ctx->pc = 0x736C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736C94u;
    // 0x736c98: 0xafb201a0  sw          $s2, 0x1A0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C9F0u, 0x736C94u, 0x736C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736C9Cu;
label_736c9c:
    // 0x736c9c: 0x8fa401a0  lw          $a0, 0x1A0($sp)
    ctx->pc = 0x736c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
label_736ca0:
    // 0x736ca0: 0x2c432710  sltiu       $v1, $v0, 0x2710
    ctx->pc = 0x736ca0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10000) ? 1 : 0);
label_736ca4:
    // 0x736ca4: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x736ca4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_736ca8:
    // 0x736ca8: 0xafa401a0  sw          $a0, 0x1A0($sp)
    ctx->pc = 0x736ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 4));
label_736cac:
    // 0x736cac: 0xc1cb40a  jal         func_72D028
label_736cb0:
    if (ctx->pc == 0x736CB0u) {
        ctx->pc = 0x736CB4u;
        goto label_736cb4;
    }
    ctx->pc = 0x736CACu;
    SET_GPR_U32(ctx, 31, 0x736CB4u);
    ctx->pc = 0x72D028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72D028u, 0x736CACu, 0x736CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736CB4u;
label_736cb4:
    // 0x736cb4: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_736cb8:
    if (ctx->pc == 0x736CB8u) {
        ctx->pc = 0x736CBCu;
        goto label_736cbc;
    }
    ctx->pc = 0x736CB4u;
    {
        const bool branch_taken_0x736cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x736cb4) {
            ctx->pc = 0x736D3Cu;
            goto label_736d3c;
        }
    }
    ctx->pc = 0x736CBCu;
label_736cbc:
    // 0x736cbc: 0xc1a0d20  jal         func_683480
label_736cc0:
    if (ctx->pc == 0x736CC0u) {
        ctx->pc = 0x736CC4u;
        goto label_736cc4;
    }
    ctx->pc = 0x736CBCu;
    SET_GPR_U32(ctx, 31, 0x736CC4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x736CBCu, 0x736CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736CC4u;
label_736cc4:
    // 0x736cc4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x736cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_736cc8:
    // 0x736cc8: 0x54430012  bnel        $v0, $v1, . + 4 + (0x12 << 2)
label_736ccc:
    if (ctx->pc == 0x736CCCu) {
        ctx->pc = 0x736CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736CC8u;
        // 0x736ccc: 0xc6600010  lwc1        $f0, 0x10($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x736CD0u;
        goto label_736cd0;
    }
    ctx->pc = 0x736CC8u;
    {
        const bool branch_taken_0x736cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x736cc8) {
            ctx->pc = 0x736CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x736CC8u;
            // 0x736ccc: 0xc6600010  lwc1        $f0, 0x10($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x736D14u;
            goto label_736d14;
        }
    }
    ctx->pc = 0x736CD0u;
label_736cd0:
    // 0x736cd0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x736cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_736cd4:
    // 0x736cd4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x736cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
label_736cd8:
    // 0x736cd8: 0xafa20184  sw          $v0, 0x184($sp)
    ctx->pc = 0x736cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 388), GPR_U32(ctx, 2));
label_736cdc:
    // 0x736cdc: 0x24a56878  addiu       $a1, $a1, 0x6878
    ctx->pc = 0x736cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26744));
label_736ce0:
    // 0x736ce0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x736ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_736ce4:
    // 0x736ce4: 0xc1ff91c  jal         func_7FE470
label_736ce8:
    if (ctx->pc == 0x736CE8u) {
        ctx->pc = 0x736CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736CE4u;
        // 0x736ce8: 0x27a60184  addiu       $a2, $sp, 0x184 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736CECu;
        goto label_736cec;
    }
    ctx->pc = 0x736CE4u;
    SET_GPR_U32(ctx, 31, 0x736CECu);
    ctx->pc = 0x736CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736CE4u;
    // 0x736ce8: 0x27a60184  addiu       $a2, $sp, 0x184 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 388));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x736CE4u, 0x736CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736CECu;
label_736cec:
    // 0x736cec: 0x8fa30184  lw          $v1, 0x184($sp)
    ctx->pc = 0x736cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
label_736cf0:
    // 0x736cf0: 0x2c630033  sltiu       $v1, $v1, 0x33
    ctx->pc = 0x736cf0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
label_736cf4:
    // 0x736cf4: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
label_736cf8:
    if (ctx->pc == 0x736CF8u) {
        ctx->pc = 0x736CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736CF4u;
        // 0x736cf8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736CFCu;
        goto label_736cfc;
    }
    ctx->pc = 0x736CF4u;
    {
        const bool branch_taken_0x736cf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x736CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736CF4u;
        // 0x736cf8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736cf4) {
            ctx->pc = 0x736D3Cu;
            goto label_736d3c;
        }
    }
    ctx->pc = 0x736CFCu;
label_736cfc:
    // 0x736cfc: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x736cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_736d00:
    // 0x736d00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x736d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_736d04:
    // 0x736d04: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x736d04u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_736d08:
    // 0x736d08: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x736d08u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
label_736d0c:
    // 0x736d0c: 0x10000006  b           . + 4 + (0x6 << 2)
label_736d10:
    if (ctx->pc == 0x736D10u) {
        ctx->pc = 0x736D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736D0Cu;
        // 0x736d10: 0x27a60188  addiu       $a2, $sp, 0x188 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736D14u;
        goto label_736d14;
    }
    ctx->pc = 0x736D0Cu;
    {
        const bool branch_taken_0x736d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x736D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736D0Cu;
        // 0x736d10: 0x27a60188  addiu       $a2, $sp, 0x188 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736d0c) {
            ctx->pc = 0x736D28u;
            goto label_736d28;
        }
    }
    ctx->pc = 0x736D14u;
label_736d14:
    // 0x736d14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x736d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_736d18:
    // 0x736d18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x736d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_736d1c:
    // 0x736d1c: 0x27a60188  addiu       $a2, $sp, 0x188
    ctx->pc = 0x736d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
label_736d20:
    // 0x736d20: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x736d20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_736d24:
    // 0x736d24: 0x44080800  mfc1        $t0, $f1
    ctx->pc = 0x736d24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
label_736d28:
    // 0x736d28: 0xc1cb532  jal         func_72D4C8
label_736d2c:
    if (ctx->pc == 0x736D2Cu) {
        ctx->pc = 0x736D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736D28u;
        // 0x736d2c: 0x27a7018c  addiu       $a3, $sp, 0x18C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736D30u;
        goto label_736d30;
    }
    ctx->pc = 0x736D28u;
    SET_GPR_U32(ctx, 31, 0x736D30u);
    ctx->pc = 0x736D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736D28u;
    // 0x736d2c: 0x27a7018c  addiu       $a3, $sp, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72D4C8u, 0x736D28u, 0x736D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736D30u;
label_736d30:
    // 0x736d30: 0xc1cb4f6  jal         func_72D3D8
label_736d34:
    if (ctx->pc == 0x736D34u) {
        ctx->pc = 0x736D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736D30u;
        // 0x736d34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736D38u;
        goto label_736d38;
    }
    ctx->pc = 0x736D30u;
    SET_GPR_U32(ctx, 31, 0x736D38u);
    ctx->pc = 0x736D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736D30u;
    // 0x736d34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72D3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72D3D8u, 0x736D30u, 0x736D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736D38u;
label_736d38:
    // 0x736d38: 0xafa201b0  sw          $v0, 0x1B0($sp)
    ctx->pc = 0x736d38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 2));
label_736d3c:
    // 0x736d3c: 0xc1ca928  jal         func_72A4A0
label_736d40:
    if (ctx->pc == 0x736D40u) {
        ctx->pc = 0x736D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736D3Cu;
        // 0x736d40: 0x27a40190  addiu       $a0, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736D44u;
        goto label_736d44;
    }
    ctx->pc = 0x736D3Cu;
    SET_GPR_U32(ctx, 31, 0x736D44u);
    ctx->pc = 0x736D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736D3Cu;
    // 0x736d40: 0x27a40190  addiu       $a0, $sp, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4A0u, 0x736D3Cu, 0x736D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736D44u;
label_736d44:
    // 0x736d44: 0xc17819c  jal         func_5E0670
label_736d48:
    if (ctx->pc == 0x736D48u) {
        ctx->pc = 0x736D4Cu;
        goto label_736d4c;
    }
    ctx->pc = 0x736D44u;
    SET_GPR_U32(ctx, 31, 0x736D4Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x736D44u, 0x736D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736D4Cu;
label_736d4c:
    // 0x736d4c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x736d4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_736d50:
    // 0x736d50: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x736d50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_736d54:
    // 0x736d54: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x736d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_736d58:
    // 0x736d58: 0xafa30130  sw          $v1, 0x130($sp)
    ctx->pc = 0x736d58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 3));
label_736d5c:
    // 0x736d5c: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x736d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
label_736d60:
    // 0x736d60: 0xc1781b0  jal         func_5E06C0
label_736d64:
    if (ctx->pc == 0x736D64u) {
        ctx->pc = 0x736D68u;
        goto label_736d68;
    }
    ctx->pc = 0x736D60u;
    SET_GPR_U32(ctx, 31, 0x736D68u);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x736D60u, 0x736D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736D68u;
label_736d68:
    // 0x736d68: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x736d68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_736d6c:
    // 0x736d6c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x736d6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_736d70:
    // 0x736d70: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x736d70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_736d74:
    // 0x736d74: 0xafa30140  sw          $v1, 0x140($sp)
    ctx->pc = 0x736d74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 3));
label_736d78:
    // 0x736d78: 0xafa20144  sw          $v0, 0x144($sp)
    ctx->pc = 0x736d78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 2));
label_736d7c:
    // 0x736d7c: 0xc7a00144  lwc1        $f0, 0x144($sp)
    ctx->pc = 0x736d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_736d80:
    // 0x736d80: 0xc7b50134  lwc1        $f21, 0x134($sp)
    ctx->pc = 0x736d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_736d84:
    // 0x736d84: 0xc1c597c  jal         func_7165F0
label_736d88:
    if (ctx->pc == 0x736D88u) {
        ctx->pc = 0x736D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736D84u;
        // 0x736d88: 0x4600ad41  sub.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x736D8Cu;
        goto label_736d8c;
    }
    ctx->pc = 0x736D84u;
    SET_GPR_U32(ctx, 31, 0x736D8Cu);
    ctx->pc = 0x736D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736D84u;
    // 0x736d88: 0x4600ad41  sub.s       $f21, $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x736D84u, 0x736D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736D8Cu;
label_736d8c:
    // 0x736d8c: 0xc17819c  jal         func_5E0670
label_736d90:
    if (ctx->pc == 0x736D90u) {
        ctx->pc = 0x736D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736D8Cu;
        // 0x736d90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736D94u;
        goto label_736d94;
    }
    ctx->pc = 0x736D8Cu;
    SET_GPR_U32(ctx, 31, 0x736D94u);
    ctx->pc = 0x736D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736D8Cu;
    // 0x736d90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x736D8Cu, 0x736D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736D94u;
label_736d94:
    // 0x736d94: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x736d94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_736d98:
    // 0x736d98: 0x27a40194  addiu       $a0, $sp, 0x194
    ctx->pc = 0x736d98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 404));
label_736d9c:
    // 0x736d9c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x736d9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_736da0:
    // 0x736da0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x736da0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_736da4:
    // 0x736da4: 0xafa30130  sw          $v1, 0x130($sp)
    ctx->pc = 0x736da4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 3));
label_736da8:
    // 0x736da8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x736da8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_736dac:
    // 0x736dac: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x736dacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
label_736db0:
    // 0x736db0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x736db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_736db4:
    // 0x736db4: 0xc6000088  lwc1        $f0, 0x88($s0)
    ctx->pc = 0x736db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_736db8:
    // 0x736db8: 0xc7b40134  lwc1        $f20, 0x134($sp)
    ctx->pc = 0x736db8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_736dbc:
    // 0x736dbc: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x736dbcu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_736dc0:
    // 0x736dc0: 0xc1ca988  jal         func_72A620
label_736dc4:
    if (ctx->pc == 0x736DC4u) {
        ctx->pc = 0x736DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736DC0u;
        // 0x736dc4: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x736DC8u;
        goto label_736dc8;
    }
    ctx->pc = 0x736DC0u;
    SET_GPR_U32(ctx, 31, 0x736DC8u);
    ctx->pc = 0x736DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736DC0u;
    // 0x736dc4: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A620u, 0x736DC0u, 0x736DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736DC8u;
label_736dc8:
    // 0x736dc8: 0x27a40198  addiu       $a0, $sp, 0x198
    ctx->pc = 0x736dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 408));
label_736dcc:
    // 0x736dcc: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x736dccu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
label_736dd0:
    // 0x736dd0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x736dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_736dd4:
    // 0x736dd4: 0xc1cb28a  jal         func_72CA28
label_736dd8:
    if (ctx->pc == 0x736DD8u) {
        ctx->pc = 0x736DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736DD4u;
        // 0x736dd8: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x736DDCu;
        goto label_736ddc;
    }
    ctx->pc = 0x736DD4u;
    SET_GPR_U32(ctx, 31, 0x736DDCu);
    ctx->pc = 0x736DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736DD4u;
    // 0x736dd8: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x72CA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72CA28u, 0x736DD4u, 0x736DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736DDCu;
label_736ddc:
    // 0x736ddc: 0xc1ccbc6  jal         func_732F18
label_736de0:
    if (ctx->pc == 0x736DE0u) {
        ctx->pc = 0x736DE4u;
        goto label_736de4;
    }
    ctx->pc = 0x736DDCu;
    SET_GPR_U32(ctx, 31, 0x736DE4u);
    ctx->pc = 0x732F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x732F18u, 0x736DDCu, 0x736DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736DE4u;
label_736de4:
    // 0x736de4: 0xafa20210  sw          $v0, 0x210($sp)
    ctx->pc = 0x736de4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 2));
label_736de8:
    // 0x736de8: 0xc1cd3c4  jal         func_734F10
label_736dec:
    if (ctx->pc == 0x736DECu) {
        ctx->pc = 0x736DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736DE8u;
        // 0x736dec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736DF0u;
        goto label_736df0;
    }
    ctx->pc = 0x736DE8u;
    SET_GPR_U32(ctx, 31, 0x736DF0u);
    ctx->pc = 0x736DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736DE8u;
    // 0x736dec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x734F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x734F10u, 0x736DE8u, 0x736DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736DF0u;
label_736df0:
    // 0x736df0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x736df0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_736df4:
    // 0x736df4: 0xc1cadf8  jal         func_72B7E0
label_736df8:
    if (ctx->pc == 0x736DF8u) {
        ctx->pc = 0x736DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736DF4u;
        // 0x736df8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736DFCu;
        goto label_736dfc;
    }
    ctx->pc = 0x736DF4u;
    SET_GPR_U32(ctx, 31, 0x736DFCu);
    ctx->pc = 0x736DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736DF4u;
    // 0x736df8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72B7E0u, 0x736DF4u, 0x736DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736DFCu;
label_736dfc:
    // 0x736dfc: 0xafa20214  sw          $v0, 0x214($sp)
    ctx->pc = 0x736dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 2));
label_736e00:
    // 0x736e00: 0xc1cd0dc  jal         func_734370
label_736e04:
    if (ctx->pc == 0x736E04u) {
        ctx->pc = 0x736E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736E00u;
        // 0x736e04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736E08u;
        goto label_736e08;
    }
    ctx->pc = 0x736E00u;
    SET_GPR_U32(ctx, 31, 0x736E08u);
    ctx->pc = 0x736E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736E00u;
    // 0x736e04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x734370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x734370u, 0x736E00u, 0x736E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736E08u;
label_736e08:
    // 0x736e08: 0xafa20218  sw          $v0, 0x218($sp)
    ctx->pc = 0x736e08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 2));
label_736e0c:
    // 0x736e0c: 0xc1cca32  jal         func_7328C8
label_736e10:
    if (ctx->pc == 0x736E10u) {
        ctx->pc = 0x736E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736E0Cu;
        // 0x736e10: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736E14u;
        goto label_736e14;
    }
    ctx->pc = 0x736E0Cu;
    SET_GPR_U32(ctx, 31, 0x736E14u);
    ctx->pc = 0x736E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736E0Cu;
    // 0x736e10: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7328C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7328C8u, 0x736E0Cu, 0x736E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736E14u;
label_736e14:
    // 0x736e14: 0x8e640028  lw          $a0, 0x28($s3)
    ctx->pc = 0x736e14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_736e18:
    // 0x736e18: 0xc1cb93c  jal         func_72E4F0
label_736e1c:
    if (ctx->pc == 0x736E1Cu) {
        ctx->pc = 0x736E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736E18u;
        // 0x736e1c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736E20u;
        goto label_736e20;
    }
    ctx->pc = 0x736E18u;
    SET_GPR_U32(ctx, 31, 0x736E20u);
    ctx->pc = 0x736E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736E18u;
    // 0x736e1c: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E4F0u, 0x736E18u, 0x736E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736E20u;
label_736e20:
    // 0x736e20: 0xafa2021c  sw          $v0, 0x21C($sp)
    ctx->pc = 0x736e20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 540), GPR_U32(ctx, 2));
label_736e24:
    // 0x736e24: 0xc1cb9dc  jal         func_72E770
label_736e28:
    if (ctx->pc == 0x736E28u) {
        ctx->pc = 0x736E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736E24u;
        // 0x736e28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736E2Cu;
        goto label_736e2c;
    }
    ctx->pc = 0x736E24u;
    SET_GPR_U32(ctx, 31, 0x736E2Cu);
    ctx->pc = 0x736E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736E24u;
    // 0x736e28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72E770u, 0x736E24u, 0x736E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736E2Cu;
label_736e2c:
    // 0x736e2c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x736e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_736e30:
    // 0x736e30: 0xc1cc1ec  jal         func_7307B0
label_736e34:
    if (ctx->pc == 0x736E34u) {
        ctx->pc = 0x736E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736E30u;
        // 0x736e34: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736E38u;
        goto label_736e38;
    }
    ctx->pc = 0x736E30u;
    SET_GPR_U32(ctx, 31, 0x736E38u);
    ctx->pc = 0x736E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736E30u;
    // 0x736e34: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7307B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7307B0u, 0x736E30u, 0x736E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736E38u;
label_736e38:
    // 0x736e38: 0xafa20220  sw          $v0, 0x220($sp)
    ctx->pc = 0x736e38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 2));
label_736e3c:
    // 0x736e3c: 0xc1cab5e  jal         func_72AD78
label_736e40:
    if (ctx->pc == 0x736E40u) {
        ctx->pc = 0x736E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736E3Cu;
        // 0x736e40: 0x27a4019c  addiu       $a0, $sp, 0x19C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736E44u;
        goto label_736e44;
    }
    ctx->pc = 0x736E3Cu;
    SET_GPR_U32(ctx, 31, 0x736E44u);
    ctx->pc = 0x736E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736E3Cu;
    // 0x736e40: 0x27a4019c  addiu       $a0, $sp, 0x19C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 412));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AD78u, 0x736E3Cu, 0x736E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736E44u;
label_736e44:
    // 0x736e44: 0xc17819c  jal         func_5E0670
label_736e48:
    if (ctx->pc == 0x736E48u) {
        ctx->pc = 0x736E4Cu;
        goto label_736e4c;
    }
    ctx->pc = 0x736E44u;
    SET_GPR_U32(ctx, 31, 0x736E4Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x736E44u, 0x736E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736E4Cu;
label_736e4c:
    // 0x736e4c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x736e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_736e50:
    // 0x736e50: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x736e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_736e54:
    // 0x736e54: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x736e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_736e58:
    // 0x736e58: 0xafa30130  sw          $v1, 0x130($sp)
    ctx->pc = 0x736e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 3));
label_736e5c:
    // 0x736e5c: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x736e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
label_736e60:
    // 0x736e60: 0xc7a00134  lwc1        $f0, 0x134($sp)
    ctx->pc = 0x736e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_736e64:
    // 0x736e64: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x736e64u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_736e68:
    // 0x736e68: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x736e68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_736e6c:
    // 0x736e6c: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x736e6cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
label_736e70:
    // 0x736e70: 0xc1781b0  jal         func_5E06C0
label_736e74:
    if (ctx->pc == 0x736E74u) {
        ctx->pc = 0x736E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736E70u;
        // 0x736e74: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736E78u;
        goto label_736e78;
    }
    ctx->pc = 0x736E70u;
    SET_GPR_U32(ctx, 31, 0x736E78u);
    ctx->pc = 0x736E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736E70u;
    // 0x736e74: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x736E70u, 0x736E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736E78u;
label_736e78:
    // 0x736e78: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x736e78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_736e7c:
    // 0x736e7c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x736e7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_736e80:
    // 0x736e80: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x736e80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_736e84:
    // 0x736e84: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x736e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_736e88:
    // 0x736e88: 0xafa30150  sw          $v1, 0x150($sp)
    ctx->pc = 0x736e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 3));
label_736e8c:
    // 0x736e8c: 0xafa20154  sw          $v0, 0x154($sp)
    ctx->pc = 0x736e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 2));
label_736e90:
    // 0x736e90: 0xc7a00154  lwc1        $f0, 0x154($sp)
    ctx->pc = 0x736e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_736e94:
    // 0x736e94: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x736e94u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
label_736e98:
    // 0x736e98: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x736e98u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_736e9c:
    // 0x736e9c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x736e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_736ea0:
    // 0x736ea0: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x736ea0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_736ea4:
    // 0x736ea4: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x736ea4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_736ea8:
    // 0x736ea8: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x736ea8u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_736eac:
    // 0x736eac: 0x0  nop
    ctx->pc = 0x736eacu;
    // NOP
label_736eb0:
    // 0x736eb0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x736eb0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_736eb4:
    // 0x736eb4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x736eb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_736eb8:
    // 0x736eb8: 0x0  nop
    ctx->pc = 0x736eb8u;
    // NOP
label_736ebc:
    // 0x736ebc: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
label_736ec0:
    if (ctx->pc == 0x736EC0u) {
        ctx->pc = 0x736EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736EBCu;
        // 0x736ec0: 0x926300bd  lbu         $v1, 0xBD($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 189)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736EC4u;
        goto label_736ec4;
    }
    ctx->pc = 0x736EBCu;
    {
        const bool branch_taken_0x736ebc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x736ebc) {
            ctx->pc = 0x736EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x736EBCu;
            // 0x736ec0: 0x926300bd  lbu         $v1, 0xBD($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 189)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x736EE0u;
            goto label_736ee0;
        }
    }
    ctx->pc = 0x736EC4u;
label_736ec4:
    // 0x736ec4: 0xc1d03bc  jal         func_740EF0
label_736ec8:
    if (ctx->pc == 0x736EC8u) {
        ctx->pc = 0x736ECCu;
        goto label_736ecc;
    }
    ctx->pc = 0x736EC4u;
    SET_GPR_U32(ctx, 31, 0x736ECCu);
    ctx->pc = 0x740EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x740EF0u, 0x736EC4u, 0x736ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736ECCu;
label_736ecc:
    // 0x736ecc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_736ed0:
    if (ctx->pc == 0x736ED0u) {
        ctx->pc = 0x736ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736ECCu;
        // 0x736ed0: 0x926300bd  lbu         $v1, 0xBD($s3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 189)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736ED4u;
        goto label_736ed4;
    }
    ctx->pc = 0x736ECCu;
    {
        const bool branch_taken_0x736ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x736ecc) {
            ctx->pc = 0x736ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x736ECCu;
            // 0x736ed0: 0x926300bd  lbu         $v1, 0xBD($s3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 189)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x736EE0u;
            goto label_736ee0;
        }
    }
    ctx->pc = 0x736ED4u;
label_736ed4:
    // 0x736ed4: 0xc1c5ac4  jal         func_716B10
label_736ed8:
    if (ctx->pc == 0x736ED8u) {
        ctx->pc = 0x736EDCu;
        goto label_736edc;
    }
    ctx->pc = 0x736ED4u;
    SET_GPR_U32(ctx, 31, 0x736EDCu);
    ctx->pc = 0x716B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716B10u, 0x736ED4u, 0x736EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736EDCu;
label_736edc:
    // 0x736edc: 0x926300bd  lbu         $v1, 0xBD($s3)
    ctx->pc = 0x736edcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 189)));
label_736ee0:
    // 0x736ee0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x736ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_736ee4:
    // 0x736ee4: 0x5062001a  beql        $v1, $v0, . + 4 + (0x1A << 2)
label_736ee8:
    if (ctx->pc == 0x736EE8u) {
        ctx->pc = 0x736EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736EE4u;
        // 0x736ee8: 0xafa00198  sw          $zero, 0x198($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736EECu;
        goto label_736eec;
    }
    ctx->pc = 0x736EE4u;
    {
        const bool branch_taken_0x736ee4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x736ee4) {
            ctx->pc = 0x736EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x736EE4u;
            // 0x736ee8: 0xafa00198  sw          $zero, 0x198($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x736F50u;
            goto label_736f50;
        }
    }
    ctx->pc = 0x736EECu;
label_736eec:
    // 0x736eec: 0xc17819c  jal         func_5E0670
label_736ef0:
    if (ctx->pc == 0x736EF0u) {
        ctx->pc = 0x736EF4u;
        goto label_736ef4;
    }
    ctx->pc = 0x736EECu;
    SET_GPR_U32(ctx, 31, 0x736EF4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x736EECu, 0x736EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736EF4u;
label_736ef4:
    // 0x736ef4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x736ef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_736ef8:
    // 0x736ef8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x736ef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_736efc:
    // 0x736efc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x736efcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_736f00:
    // 0x736f00: 0xafa30130  sw          $v1, 0x130($sp)
    ctx->pc = 0x736f00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 3));
label_736f04:
    // 0x736f04: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x736f04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
label_736f08:
    // 0x736f08: 0xc7a00134  lwc1        $f0, 0x134($sp)
    ctx->pc = 0x736f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_736f0c:
    // 0x736f0c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x736f0cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_736f10:
    // 0x736f10: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x736f10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_736f14:
    // 0x736f14: 0x108600  sll         $s0, $s0, 24
    ctx->pc = 0x736f14u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
label_736f18:
    // 0x736f18: 0xc1781b0  jal         func_5E06C0
label_736f1c:
    if (ctx->pc == 0x736F1Cu) {
        ctx->pc = 0x736F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736F18u;
        // 0x736f1c: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736F20u;
        goto label_736f20;
    }
    ctx->pc = 0x736F18u;
    SET_GPR_U32(ctx, 31, 0x736F20u);
    ctx->pc = 0x736F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736F18u;
    // 0x736f1c: 0x108603  sra         $s0, $s0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x736F18u, 0x736F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736F20u;
label_736f20:
    // 0x736f20: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x736f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_736f24:
    // 0x736f24: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x736f24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_736f28:
    // 0x736f28: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x736f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_736f2c:
    // 0x736f2c: 0xafa30160  sw          $v1, 0x160($sp)
    ctx->pc = 0x736f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 3));
label_736f30:
    // 0x736f30: 0xafa20164  sw          $v0, 0x164($sp)
    ctx->pc = 0x736f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
label_736f34:
    // 0x736f34: 0xc7a00164  lwc1        $f0, 0x164($sp)
    ctx->pc = 0x736f34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 356)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_736f38:
    // 0x736f38: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x736f38u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_736f3c:
    // 0x736f3c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x736f3cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_736f40:
    // 0x736f40: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x736f40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_736f44:
    // 0x736f44: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x736f44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_736f48:
    // 0x736f48: 0x10000002  b           . + 4 + (0x2 << 2)
label_736f4c:
    if (ctx->pc == 0x736F4Cu) {
        ctx->pc = 0x736F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736F48u;
        // 0x736f4c: 0x2021823  subu        $v1, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736F50u;
        goto label_736f50;
    }
    ctx->pc = 0x736F48u;
    {
        const bool branch_taken_0x736f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x736F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736F48u;
        // 0x736f4c: 0x2021823  subu        $v1, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736f48) {
            ctx->pc = 0x736F54u;
            goto label_736f54;
        }
    }
    ctx->pc = 0x736F50u;
label_736f50:
    // 0x736f50: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x736f50u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_736f54:
    // 0x736f54: 0x2862ffec  slti        $v0, $v1, -0x14
    ctx->pc = 0x736f54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967276) ? 1 : 0);
label_736f58:
    // 0x736f58: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_736f5c:
    if (ctx->pc == 0x736F5Cu) {
        ctx->pc = 0x736F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736F58u;
        // 0x736f5c: 0xafa001a4  sw          $zero, 0x1A4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736F60u;
        goto label_736f60;
    }
    ctx->pc = 0x736F58u;
    {
        const bool branch_taken_0x736f58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x736F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736F58u;
        // 0x736f5c: 0xafa001a4  sw          $zero, 0x1A4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736f58) {
            ctx->pc = 0x736F74u;
            goto label_736f74;
        }
    }
    ctx->pc = 0x736F60u;
label_736f60:
    // 0x736f60: 0x926200bd  lbu         $v0, 0xBD($s3)
    ctx->pc = 0x736f60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 189)));
label_736f64:
    // 0x736f64: 0x24630015  addiu       $v1, $v1, 0x15
    ctx->pc = 0x736f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21));
label_736f68:
    // 0x736f68: 0x38420006  xori        $v0, $v0, 0x6
    ctx->pc = 0x736f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)6);
label_736f6c:
    // 0x736f6c: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x736f6cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_736f70:
    // 0x736f70: 0xafa301a4  sw          $v1, 0x1A4($sp)
    ctx->pc = 0x736f70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 3));
label_736f74:
    // 0x736f74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x736f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_736f78:
    // 0x736f78: 0xc1cc96c  jal         func_7325B0
label_736f7c:
    if (ctx->pc == 0x736F7Cu) {
        ctx->pc = 0x736F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736F78u;
        // 0x736f7c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736F80u;
        goto label_736f80;
    }
    ctx->pc = 0x736F78u;
    SET_GPR_U32(ctx, 31, 0x736F80u);
    ctx->pc = 0x736F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736F78u;
    // 0x736f7c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7325B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7325B0u, 0x736F78u, 0x736F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736F80u;
label_736f80:
    // 0x736f80: 0xc1c7f80  jal         func_71FE00
label_736f84:
    if (ctx->pc == 0x736F84u) {
        ctx->pc = 0x736F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736F80u;
        // 0x736f84: 0xafa20224  sw          $v0, 0x224($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736F88u;
        goto label_736f88;
    }
    ctx->pc = 0x736F80u;
    SET_GPR_U32(ctx, 31, 0x736F88u);
    ctx->pc = 0x736F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736F80u;
    // 0x736f84: 0xafa20224  sw          $v0, 0x224($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71FE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71FE00u, 0x736F80u, 0x736F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736F88u;
label_736f88:
    // 0x736f88: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
label_736f8c:
    if (ctx->pc == 0x736F8Cu) {
        ctx->pc = 0x736F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736F88u;
        // 0x736f8c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736F90u;
        goto label_736f90;
    }
    ctx->pc = 0x736F88u;
    {
        const bool branch_taken_0x736f88 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x736F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736F88u;
        // 0x736f8c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736f88) {
            ctx->pc = 0x736FA0u;
            goto label_736fa0;
        }
    }
    ctx->pc = 0x736F90u;
label_736f90:
    // 0x736f90: 0xc1cc706  jal         func_731C18
label_736f94:
    if (ctx->pc == 0x736F94u) {
        ctx->pc = 0x736F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736F90u;
        // 0x736f94: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736F98u;
        goto label_736f98;
    }
    ctx->pc = 0x736F90u;
    SET_GPR_U32(ctx, 31, 0x736F98u);
    ctx->pc = 0x736F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736F90u;
    // 0x736f94: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x731C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x731C18u, 0x736F90u, 0x736F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736F98u;
label_736f98:
    // 0x736f98: 0x10000002  b           . + 4 + (0x2 << 2)
label_736f9c:
    if (ctx->pc == 0x736F9Cu) {
        ctx->pc = 0x736F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736F98u;
        // 0x736f9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736FA0u;
        goto label_736fa0;
    }
    ctx->pc = 0x736F98u;
    {
        const bool branch_taken_0x736f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x736F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736F98u;
        // 0x736f9c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736f98) {
            ctx->pc = 0x736FA4u;
            goto label_736fa4;
        }
    }
    ctx->pc = 0x736FA0u;
label_736fa0:
    // 0x736fa0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x736fa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_736fa4:
    // 0x736fa4: 0xc178176  jal         func_5E05D8
label_736fa8:
    if (ctx->pc == 0x736FA8u) {
        ctx->pc = 0x736FACu;
        goto label_736fac;
    }
    ctx->pc = 0x736FA4u;
    SET_GPR_U32(ctx, 31, 0x736FACu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x736FA4u, 0x736FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736FACu;
label_736fac:
    // 0x736fac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x736facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_736fb0:
    // 0x736fb0: 0x14430054  bne         $v0, $v1, . + 4 + (0x54 << 2)
label_736fb4:
    if (ctx->pc == 0x736FB4u) {
        ctx->pc = 0x736FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736FB0u;
        // 0x736fb4: 0x240600c3  addiu       $a2, $zero, 0xC3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 195));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736FB8u;
        goto label_736fb8;
    }
    ctx->pc = 0x736FB0u;
    {
        const bool branch_taken_0x736fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x736FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736FB0u;
        // 0x736fb4: 0x240600c3  addiu       $a2, $zero, 0xC3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 195));
        ctx->in_delay_slot = false;
        if (branch_taken_0x736fb0) {
            ctx->pc = 0x737104u;
            goto label_737104;
        }
    }
    ctx->pc = 0x736FB8u;
label_736fb8:
    // 0x736fb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x736fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_736fbc:
    // 0x736fbc: 0xc1e84ae  jal         func_7A12B8
label_736fc0:
    if (ctx->pc == 0x736FC0u) {
        ctx->pc = 0x736FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x736FBCu;
        // 0x736fc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x736FC4u;
        goto label_736fc4;
    }
    ctx->pc = 0x736FBCu;
    SET_GPR_U32(ctx, 31, 0x736FC4u);
    ctx->pc = 0x736FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x736FBCu;
    // 0x736fc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x736FBCu, 0x736FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x736FC4u;
label_736fc4:
    // 0x736fc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x736fc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_736fc8:
    // 0x736fc8: 0x8fa30174  lw          $v1, 0x174($sp)
    ctx->pc = 0x736fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
label_736fcc:
    // 0x736fcc: 0x8fa2018c  lw          $v0, 0x18C($sp)
    ctx->pc = 0x736fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
label_736fd0:
    // 0x736fd0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x736fd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_736fd4:
    // 0x736fd4: 0x8fae0218  lw          $t6, 0x218($sp)
    ctx->pc = 0x736fd4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
label_736fd8:
    // 0x736fd8: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x736fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_736fdc:
    // 0x736fdc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x736fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_736fe0:
    // 0x736fe0: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x736fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_736fe4:
    // 0x736fe4: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x736fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
label_736fe8:
    // 0x736fe8: 0x8fb401ec  lw          $s4, 0x1EC($sp)
    ctx->pc = 0x736fe8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
label_736fec:
    // 0x736fec: 0x8fa2021c  lw          $v0, 0x21C($sp)
    ctx->pc = 0x736fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 540)));
label_736ff0:
    // 0x736ff0: 0x8fa301f4  lw          $v1, 0x1F4($sp)
    ctx->pc = 0x736ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
label_736ff4:
    // 0x736ff4: 0x8fae01fc  lw          $t6, 0x1FC($sp)
    ctx->pc = 0x736ff4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
label_736ff8:
    // 0x736ff8: 0xafb40020  sw          $s4, 0x20($sp)
    ctx->pc = 0x736ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 20));
label_736ffc:
    // 0x736ffc: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x736ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
label_737000:
    // 0x737000: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x737000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
label_737004:
    // 0x737004: 0x8fa60188  lw          $a2, 0x188($sp)
    ctx->pc = 0x737004u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
label_737008:
    // 0x737008: 0x8fa8019c  lw          $t0, 0x19C($sp)
    ctx->pc = 0x737008u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
label_73700c:
    // 0x73700c: 0x8fac0180  lw          $t4, 0x180($sp)
    ctx->pc = 0x73700cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_737010:
    // 0x737010: 0xafae0068  sw          $t6, 0x68($sp)
    ctx->pc = 0x737010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 14));
label_737014:
    // 0x737014: 0x8fb40200  lw          $s4, 0x200($sp)
    ctx->pc = 0x737014u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
label_737018:
    // 0x737018: 0x8fa20204  lw          $v0, 0x204($sp)
    ctx->pc = 0x737018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
label_73701c:
    // 0x73701c: 0x8fa301f8  lw          $v1, 0x1F8($sp)
    ctx->pc = 0x73701cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
label_737020:
    // 0x737020: 0x8fae020c  lw          $t6, 0x20C($sp)
    ctx->pc = 0x737020u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
label_737024:
    // 0x737024: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x737024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
label_737028:
    // 0x737028: 0xafa80050  sw          $t0, 0x50($sp)
    ctx->pc = 0x737028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 8));
label_73702c:
    // 0x73702c: 0xafb40070  sw          $s4, 0x70($sp)
    ctx->pc = 0x73702cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 20));
label_737030:
    // 0x737030: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x737030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
label_737034:
    // 0x737034: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x737034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
label_737038:
    // 0x737038: 0x8fad0178  lw          $t5, 0x178($sp)
    ctx->pc = 0x737038u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
label_73703c:
    // 0x73703c: 0xafb70028  sw          $s7, 0x28($sp)
    ctx->pc = 0x73703cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 23));
label_737040:
    // 0x737040: 0xafb60030  sw          $s6, 0x30($sp)
    ctx->pc = 0x737040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 22));
label_737044:
    // 0x737044: 0xafac0060  sw          $t4, 0x60($sp)
    ctx->pc = 0x737044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 12));
label_737048:
    // 0x737048: 0x8fa901a8  lw          $t1, 0x1A8($sp)
    ctx->pc = 0x737048u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
label_73704c:
    // 0x73704c: 0x8faa0214  lw          $t2, 0x214($sp)
    ctx->pc = 0x73704cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
label_737050:
    // 0x737050: 0x8fab01ac  lw          $t3, 0x1AC($sp)
    ctx->pc = 0x737050u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
label_737054:
    // 0x737054: 0xafae0088  sw          $t6, 0x88($sp)
    ctx->pc = 0x737054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 14));
label_737058:
    // 0x737058: 0x8fb401e8  lw          $s4, 0x1E8($sp)
    ctx->pc = 0x737058u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
label_73705c:
    // 0x73705c: 0x8fa301cc  lw          $v1, 0x1CC($sp)
    ctx->pc = 0x73705cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
label_737060:
    // 0x737060: 0xafb40090  sw          $s4, 0x90($sp)
    ctx->pc = 0x737060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 20));
label_737064:
    // 0x737064: 0x8fa20220  lw          $v0, 0x220($sp)
    ctx->pc = 0x737064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
label_737068:
    // 0x737068: 0x8fae01d4  lw          $t6, 0x1D4($sp)
    ctx->pc = 0x737068u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
label_73706c:
    // 0x73706c: 0x8fb40228  lw          $s4, 0x228($sp)
    ctx->pc = 0x73706cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
label_737070:
    // 0x737070: 0xafa300a8  sw          $v1, 0xA8($sp)
    ctx->pc = 0x737070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 3));
label_737074:
    // 0x737074: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x737074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
label_737078:
    // 0x737078: 0xafae00b0  sw          $t6, 0xB0($sp)
    ctx->pc = 0x737078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 14));
label_73707c:
    // 0x73707c: 0xafb400b8  sw          $s4, 0xB8($sp)
    ctx->pc = 0x73707cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 20));
label_737080:
    // 0x737080: 0x8fa301d8  lw          $v1, 0x1D8($sp)
    ctx->pc = 0x737080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
label_737084:
    // 0x737084: 0x8fa201c0  lw          $v0, 0x1C0($sp)
    ctx->pc = 0x737084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
label_737088:
    // 0x737088: 0x8fae01dc  lw          $t6, 0x1DC($sp)
    ctx->pc = 0x737088u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
label_73708c:
    // 0x73708c: 0x8fb401d0  lw          $s4, 0x1D0($sp)
    ctx->pc = 0x73708cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
label_737090:
    // 0x737090: 0xafa300c8  sw          $v1, 0xC8($sp)
    ctx->pc = 0x737090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 3));
label_737094:
    // 0x737094: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x737094u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
label_737098:
    // 0x737098: 0xafae00d0  sw          $t6, 0xD0($sp)
    ctx->pc = 0x737098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 14));
label_73709c:
    // 0x73709c: 0xafb400d8  sw          $s4, 0xD8($sp)
    ctx->pc = 0x73709cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 20));
label_7370a0:
    // 0x7370a0: 0x8fa301e4  lw          $v1, 0x1E4($sp)
    ctx->pc = 0x7370a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
label_7370a4:
    // 0x7370a4: 0xafb100a0  sw          $s1, 0xA0($sp)
    ctx->pc = 0x7370a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 17));
label_7370a8:
    // 0x7370a8: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x7370a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
label_7370ac:
    // 0x7370ac: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x7370acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
label_7370b0:
    // 0x7370b0: 0xafad00e0  sw          $t5, 0xE0($sp)
    ctx->pc = 0x7370b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 13));
label_7370b4:
    // 0x7370b4: 0xafa300e8  sw          $v1, 0xE8($sp)
    ctx->pc = 0x7370b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 3));
label_7370b8:
    // 0x7370b8: 0x8fae01b4  lw          $t6, 0x1B4($sp)
    ctx->pc = 0x7370b8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
label_7370bc:
    // 0x7370bc: 0x8fb401b8  lw          $s4, 0x1B8($sp)
    ctx->pc = 0x7370bcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
label_7370c0:
    // 0x7370c0: 0x8fa301c8  lw          $v1, 0x1C8($sp)
    ctx->pc = 0x7370c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
label_7370c4:
    // 0x7370c4: 0xafae00f0  sw          $t6, 0xF0($sp)
    ctx->pc = 0x7370c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 14));
label_7370c8:
    // 0x7370c8: 0xafb400f8  sw          $s4, 0xF8($sp)
    ctx->pc = 0x7370c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 20));
label_7370cc:
    // 0x7370cc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7370ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7370d0:
    // 0x7370d0: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x7370d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_7370d4:
    // 0x7370d4: 0x8fa60190  lw          $a2, 0x190($sp)
    ctx->pc = 0x7370d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_7370d8:
    // 0x7370d8: 0x8fa80194  lw          $t0, 0x194($sp)
    ctx->pc = 0x7370d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
label_7370dc:
    // 0x7370dc: 0xafa30100  sw          $v1, 0x100($sp)
    ctx->pc = 0x7370dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 3));
label_7370e0:
    // 0x7370e0: 0xafb00108  sw          $s0, 0x108($sp)
    ctx->pc = 0x7370e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 16));
label_7370e4:
    // 0x7370e4: 0x8fae01b0  lw          $t6, 0x1B0($sp)
    ctx->pc = 0x7370e4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
label_7370e8:
    // 0x7370e8: 0x8fb401f0  lw          $s4, 0x1F0($sp)
    ctx->pc = 0x7370e8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
label_7370ec:
    // 0x7370ec: 0xafae0118  sw          $t6, 0x118($sp)
    ctx->pc = 0x7370ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 14));
label_7370f0:
    // 0x7370f0: 0xafb40120  sw          $s4, 0x120($sp)
    ctx->pc = 0x7370f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 20));
label_7370f4:
    // 0x7370f4: 0x40f809  jalr        $v0
label_7370f8:
    if (ctx->pc == 0x7370F8u) {
        ctx->pc = 0x7370F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7370F4u;
        // 0x7370f8: 0xafa00110  sw          $zero, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7370FCu;
        goto label_7370fc;
    }
    ctx->pc = 0x7370F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7370FCu);
        ctx->pc = 0x7370F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7370F4u;
        // 0x7370f8: 0xafa00110  sw          $zero, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7370F4u, 0x7370FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7370FCu;
label_7370fc:
    // 0x7370fc: 0x10000074  b           . + 4 + (0x74 << 2)
label_737100:
    if (ctx->pc == 0x737100u) {
        ctx->pc = 0x737100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7370FCu;
        // 0x737100: 0x8e620028  lw          $v0, 0x28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737104u;
        goto label_737104;
    }
    ctx->pc = 0x7370FCu;
    {
        const bool branch_taken_0x7370fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x737100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7370FCu;
        // 0x737100: 0x8e620028  lw          $v0, 0x28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7370fc) {
            ctx->pc = 0x7372D0u;
            goto label_7372d0;
        }
    }
    ctx->pc = 0x737104u;
label_737104:
    // 0x737104: 0xc178176  jal         func_5E05D8
label_737108:
    if (ctx->pc == 0x737108u) {
        ctx->pc = 0x73710Cu;
        goto label_73710c;
    }
    ctx->pc = 0x737104u;
    SET_GPR_U32(ctx, 31, 0x73710Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x737104u, 0x73710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73710Cu;
label_73710c:
    // 0x73710c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x73710cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_737110:
    // 0x737110: 0x14430028  bne         $v0, $v1, . + 4 + (0x28 << 2)
label_737114:
    if (ctx->pc == 0x737114u) {
        ctx->pc = 0x737114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737110u;
        // 0x737114: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737118u;
        goto label_737118;
    }
    ctx->pc = 0x737110u;
    {
        const bool branch_taken_0x737110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x737114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737110u;
        // 0x737114: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x737110) {
            ctx->pc = 0x7371B4u;
            goto label_7371b4;
        }
    }
    ctx->pc = 0x737118u;
label_737118:
    // 0x737118: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x737118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_73711c:
    // 0x73711c: 0xc1e84ae  jal         func_7A12B8
label_737120:
    if (ctx->pc == 0x737120u) {
        ctx->pc = 0x737120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73711Cu;
        // 0x737120: 0x24060144  addiu       $a2, $zero, 0x144 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 324));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737124u;
        goto label_737124;
    }
    ctx->pc = 0x73711Cu;
    SET_GPR_U32(ctx, 31, 0x737124u);
    ctx->pc = 0x737120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73711Cu;
    // 0x737120: 0x24060144  addiu       $a2, $zero, 0x144 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x73711Cu, 0x737124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737124u;
label_737124:
    // 0x737124: 0x8fa30174  lw          $v1, 0x174($sp)
    ctx->pc = 0x737124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
label_737128:
    // 0x737128: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x737128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_73712c:
    // 0x73712c: 0x8fae01ec  lw          $t6, 0x1EC($sp)
    ctx->pc = 0x73712cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
label_737130:
    // 0x737130: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x737130u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_737134:
    // 0x737134: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x737134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_737138:
    // 0x737138: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x737138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_73713c:
    // 0x73713c: 0x8fa301f4  lw          $v1, 0x1F4($sp)
    ctx->pc = 0x73713cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
label_737140:
    // 0x737140: 0xafae0020  sw          $t6, 0x20($sp)
    ctx->pc = 0x737140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 14));
label_737144:
    // 0x737144: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x737144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_737148:
    // 0x737148: 0x8fb40208  lw          $s4, 0x208($sp)
    ctx->pc = 0x737148u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
label_73714c:
    // 0x73714c: 0x8fa301c4  lw          $v1, 0x1C4($sp)
    ctx->pc = 0x73714cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
label_737150:
    // 0x737150: 0x8fae0228  lw          $t6, 0x228($sp)
    ctx->pc = 0x737150u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
label_737154:
    // 0x737154: 0xafb40028  sw          $s4, 0x28($sp)
    ctx->pc = 0x737154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 20));
label_737158:
    // 0x737158: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x737158u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_73715c:
    // 0x73715c: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x73715cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
label_737160:
    // 0x737160: 0x8fac0180  lw          $t4, 0x180($sp)
    ctx->pc = 0x737160u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_737164:
    // 0x737164: 0x8fb401bc  lw          $s4, 0x1BC($sp)
    ctx->pc = 0x737164u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
label_737168:
    // 0x737168: 0x8fa30204  lw          $v1, 0x204($sp)
    ctx->pc = 0x737168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
label_73716c:
    // 0x73716c: 0x8fae01dc  lw          $t6, 0x1DC($sp)
    ctx->pc = 0x73716cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
label_737170:
    // 0x737170: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x737170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_737174:
    // 0x737174: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x737174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_737178:
    // 0x737178: 0x8fa901a8  lw          $t1, 0x1A8($sp)
    ctx->pc = 0x737178u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
label_73717c:
    // 0x73717c: 0x8fa60178  lw          $a2, 0x178($sp)
    ctx->pc = 0x73717cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
label_737180:
    // 0x737180: 0x8faa01ac  lw          $t2, 0x1AC($sp)
    ctx->pc = 0x737180u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
label_737184:
    // 0x737184: 0x8fa70190  lw          $a3, 0x190($sp)
    ctx->pc = 0x737184u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_737188:
    // 0x737188: 0x8fab019c  lw          $t3, 0x19C($sp)
    ctx->pc = 0x737188u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
label_73718c:
    // 0x73718c: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x73718cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
label_737190:
    // 0x737190: 0xafb70018  sw          $s7, 0x18($sp)
    ctx->pc = 0x737190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 23));
label_737194:
    // 0x737194: 0xafb40040  sw          $s4, 0x40($sp)
    ctx->pc = 0x737194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 20));
label_737198:
    // 0x737198: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x737198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
label_73719c:
    // 0x73719c: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x73719cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
label_7371a0:
    // 0x7371a0: 0xafb50058  sw          $s5, 0x58($sp)
    ctx->pc = 0x7371a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 21));
label_7371a4:
    // 0x7371a4: 0x40f809  jalr        $v0
label_7371a8:
    if (ctx->pc == 0x7371A8u) {
        ctx->pc = 0x7371A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7371A4u;
        // 0x7371a8: 0xafb00060  sw          $s0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7371ACu;
        goto label_7371ac;
    }
    ctx->pc = 0x7371A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7371ACu);
        ctx->pc = 0x7371A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7371A4u;
        // 0x7371a8: 0xafb00060  sw          $s0, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7371A4u, 0x7371ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7371ACu;
label_7371ac:
    // 0x7371ac: 0x10000048  b           . + 4 + (0x48 << 2)
label_7371b0:
    if (ctx->pc == 0x7371B0u) {
        ctx->pc = 0x7371B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7371ACu;
        // 0x7371b0: 0x8e620028  lw          $v0, 0x28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7371B4u;
        goto label_7371b4;
    }
    ctx->pc = 0x7371ACu;
    {
        const bool branch_taken_0x7371ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7371B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7371ACu;
        // 0x7371b0: 0x8e620028  lw          $v0, 0x28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7371ac) {
            ctx->pc = 0x7372D0u;
            goto label_7372d0;
        }
    }
    ctx->pc = 0x7371B4u;
label_7371b4:
    // 0x7371b4: 0xc1cbbe4  jal         func_72EF90
label_7371b8:
    if (ctx->pc == 0x7371B8u) {
        ctx->pc = 0x7371BCu;
        goto label_7371bc;
    }
    ctx->pc = 0x7371B4u;
    SET_GPR_U32(ctx, 31, 0x7371BCu);
    ctx->pc = 0x72EF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72EF90u, 0x7371B4u, 0x7371BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7371BCu;
label_7371bc:
    // 0x7371bc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x7371bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_7371c0:
    // 0x7371c0: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x7371c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28572)));
label_7371c4:
    // 0x7371c4: 0xc16c490  jal         func_5B1240
label_7371c8:
    if (ctx->pc == 0x7371C8u) {
        ctx->pc = 0x7371C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7371C4u;
        // 0x7371c8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7371CCu;
        goto label_7371cc;
    }
    ctx->pc = 0x7371C4u;
    SET_GPR_U32(ctx, 31, 0x7371CCu);
    ctx->pc = 0x7371C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7371C4u;
    // 0x7371c8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1240u, 0x7371C4u, 0x7371CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7371CCu;
label_7371cc:
    // 0x7371cc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7371ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7371d0:
    // 0x7371d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7371d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7371d4:
    // 0x7371d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7371d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7371d8:
    // 0x7371d8: 0xc1e84ae  jal         func_7A12B8
label_7371dc:
    if (ctx->pc == 0x7371DCu) {
        ctx->pc = 0x7371DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7371D8u;
        // 0x7371dc: 0x24060047  addiu       $a2, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7371E0u;
        goto label_7371e0;
    }
    ctx->pc = 0x7371D8u;
    SET_GPR_U32(ctx, 31, 0x7371E0u);
    ctx->pc = 0x7371DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7371D8u;
    // 0x7371dc: 0x24060047  addiu       $a2, $zero, 0x47 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x7371D8u, 0x7371E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7371E0u;
label_7371e0:
    // 0x7371e0: 0x8fb40214  lw          $s4, 0x214($sp)
    ctx->pc = 0x7371e0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
label_7371e4:
    // 0x7371e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7371e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7371e8:
    // 0x7371e8: 0x8fa3018c  lw          $v1, 0x18C($sp)
    ctx->pc = 0x7371e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
label_7371ec:
    // 0x7371ec: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x7371ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7371f0:
    // 0x7371f0: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x7371f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
label_7371f4:
    // 0x7371f4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x7371f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_7371f8:
    // 0x7371f8: 0x8fb40218  lw          $s4, 0x218($sp)
    ctx->pc = 0x7371f8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
label_7371fc:
    // 0x7371fc: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x7371fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
label_737200:
    // 0x737200: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x737200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
label_737204:
    // 0x737204: 0x8fb401ac  lw          $s4, 0x1AC($sp)
    ctx->pc = 0x737204u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
label_737208:
    // 0x737208: 0x8fa30210  lw          $v1, 0x210($sp)
    ctx->pc = 0x737208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
label_73720c:
    // 0x73720c: 0xafb40010  sw          $s4, 0x10($sp)
    ctx->pc = 0x73720cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 20));
label_737210:
    // 0x737210: 0x8fb401b0  lw          $s4, 0x1B0($sp)
    ctx->pc = 0x737210u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
label_737214:
    // 0x737214: 0x8fae019c  lw          $t6, 0x19C($sp)
    ctx->pc = 0x737214u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
label_737218:
    // 0x737218: 0xafb40018  sw          $s4, 0x18($sp)
    ctx->pc = 0x737218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 20));
label_73721c:
    // 0x73721c: 0x8fb401f0  lw          $s4, 0x1F0($sp)
    ctx->pc = 0x73721cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
label_737220:
    // 0x737220: 0x8fad0174  lw          $t5, 0x174($sp)
    ctx->pc = 0x737220u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
label_737224:
    // 0x737224: 0xafb40020  sw          $s4, 0x20($sp)
    ctx->pc = 0x737224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 20));
label_737228:
    // 0x737228: 0x8fb401ec  lw          $s4, 0x1EC($sp)
    ctx->pc = 0x737228u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
label_73722c:
    // 0x73722c: 0x8fac0188  lw          $t4, 0x188($sp)
    ctx->pc = 0x73722cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
label_737230:
    // 0x737230: 0x8faf0178  lw          $t7, 0x178($sp)
    ctx->pc = 0x737230u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
label_737234:
    // 0x737234: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x737234u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_737238:
    // 0x737238: 0x8fa3021c  lw          $v1, 0x21C($sp)
    ctx->pc = 0x737238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 540)));
label_73723c:
    // 0x73723c: 0x8fb00180  lw          $s0, 0x180($sp)
    ctx->pc = 0x73723cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_737240:
    // 0x737240: 0xafb40058  sw          $s4, 0x58($sp)
    ctx->pc = 0x737240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 20));
label_737244:
    // 0x737244: 0xafae0068  sw          $t6, 0x68($sp)
    ctx->pc = 0x737244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 14));
label_737248:
    // 0x737248: 0x8fa901a8  lw          $t1, 0x1A8($sp)
    ctx->pc = 0x737248u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
label_73724c:
    // 0x73724c: 0x8faa01b4  lw          $t2, 0x1B4($sp)
    ctx->pc = 0x73724cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
label_737250:
    // 0x737250: 0x8fab01b8  lw          $t3, 0x1B8($sp)
    ctx->pc = 0x737250u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
label_737254:
    // 0x737254: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x737254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_737258:
    // 0x737258: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x737258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_73725c:
    // 0x73725c: 0x8fa60190  lw          $a2, 0x190($sp)
    ctx->pc = 0x73725cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_737260:
    // 0x737260: 0x8fa70194  lw          $a3, 0x194($sp)
    ctx->pc = 0x737260u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
label_737264:
    // 0x737264: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x737264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
label_737268:
    // 0x737268: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x737268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
label_73726c:
    // 0x73726c: 0xafb60048  sw          $s6, 0x48($sp)
    ctx->pc = 0x73726cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 22));
label_737270:
    // 0x737270: 0xafb70050  sw          $s7, 0x50($sp)
    ctx->pc = 0x737270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 23));
label_737274:
    // 0x737274: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x737274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
label_737278:
    // 0x737278: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x737278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
label_73727c:
    // 0x73727c: 0x8fae01f8  lw          $t6, 0x1F8($sp)
    ctx->pc = 0x73727cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
label_737280:
    // 0x737280: 0x8fb401fc  lw          $s4, 0x1FC($sp)
    ctx->pc = 0x737280u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
label_737284:
    // 0x737284: 0xafae0078  sw          $t6, 0x78($sp)
    ctx->pc = 0x737284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 14));
label_737288:
    // 0x737288: 0xafb40080  sw          $s4, 0x80($sp)
    ctx->pc = 0x737288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 20));
label_73728c:
    // 0x73728c: 0x8fa30220  lw          $v1, 0x220($sp)
    ctx->pc = 0x73728cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
label_737290:
    // 0x737290: 0x8fae0228  lw          $t6, 0x228($sp)
    ctx->pc = 0x737290u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
label_737294:
    // 0x737294: 0x8fb401bc  lw          $s4, 0x1BC($sp)
    ctx->pc = 0x737294u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
label_737298:
    // 0x737298: 0xafa30088  sw          $v1, 0x88($sp)
    ctx->pc = 0x737298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
label_73729c:
    // 0x73729c: 0xafae0090  sw          $t6, 0x90($sp)
    ctx->pc = 0x73729cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 14));
label_7372a0:
    // 0x7372a0: 0xafb40098  sw          $s4, 0x98($sp)
    ctx->pc = 0x7372a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 20));
label_7372a4:
    // 0x7372a4: 0x8fa301c4  lw          $v1, 0x1C4($sp)
    ctx->pc = 0x7372a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
label_7372a8:
    // 0x7372a8: 0x8fae01c8  lw          $t6, 0x1C8($sp)
    ctx->pc = 0x7372a8u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
label_7372ac:
    // 0x7372ac: 0x8fb401f4  lw          $s4, 0x1F4($sp)
    ctx->pc = 0x7372acu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
label_7372b0:
    // 0x7372b0: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x7372b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
label_7372b4:
    // 0x7372b4: 0xafb100a8  sw          $s1, 0xA8($sp)
    ctx->pc = 0x7372b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 17));
label_7372b8:
    // 0x7372b8: 0xafb000b0  sw          $s0, 0xB0($sp)
    ctx->pc = 0x7372b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 16));
label_7372bc:
    // 0x7372bc: 0xafae00b8  sw          $t6, 0xB8($sp)
    ctx->pc = 0x7372bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 14));
label_7372c0:
    // 0x7372c0: 0xafb200c0  sw          $s2, 0xC0($sp)
    ctx->pc = 0x7372c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 18));
label_7372c4:
    // 0x7372c4: 0x40f809  jalr        $v0
label_7372c8:
    if (ctx->pc == 0x7372C8u) {
        ctx->pc = 0x7372C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7372C4u;
        // 0x7372c8: 0xafb400c8  sw          $s4, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7372CCu;
        goto label_7372cc;
    }
    ctx->pc = 0x7372C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7372CCu);
        ctx->pc = 0x7372C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7372C4u;
        // 0x7372c8: 0xafb400c8  sw          $s4, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7372C4u, 0x7372CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7372CCu;
label_7372cc:
    // 0x7372cc: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x7372ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_7372d0:
    // 0x7372d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7372d4:
    if (ctx->pc == 0x7372D4u) {
        ctx->pc = 0x7372D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7372D0u;
        // 0x7372d4: 0x21202  srl         $v0, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7372D8u;
        goto label_7372d8;
    }
    ctx->pc = 0x7372D0u;
    {
        const bool branch_taken_0x7372d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7372D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7372D0u;
        // 0x7372d4: 0x21202  srl         $v0, $v0, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7372d0) {
            ctx->pc = 0x7372E0u;
            goto label_7372e0;
        }
    }
    ctx->pc = 0x7372D8u;
label_7372d8:
    // 0x7372d8: 0x10000002  b           . + 4 + (0x2 << 2)
label_7372dc:
    if (ctx->pc == 0x7372DCu) {
        ctx->pc = 0x7372DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7372D8u;
        // 0x7372dc: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7372E0u;
        goto label_7372e0;
    }
    ctx->pc = 0x7372D8u;
    {
        const bool branch_taken_0x7372d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7372DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7372D8u;
        // 0x7372dc: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7372d8) {
            ctx->pc = 0x7372E4u;
            goto label_7372e4;
        }
    }
    ctx->pc = 0x7372E0u;
label_7372e0:
    // 0x7372e0: 0x926400bc  lbu         $a0, 0xBC($s3)
    ctx->pc = 0x7372e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 188)));
label_7372e4:
    // 0x7372e4: 0xc1c8b36  jal         func_722CD8
label_7372e8:
    if (ctx->pc == 0x7372E8u) {
        ctx->pc = 0x7372ECu;
        goto label_7372ec;
    }
    ctx->pc = 0x7372E4u;
    SET_GPR_U32(ctx, 31, 0x7372ECu);
    ctx->pc = 0x722CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD8u, 0x7372E4u, 0x7372ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7372ECu;
label_7372ec:
    // 0x7372ec: 0x8fa301a0  lw          $v1, 0x1A0($sp)
    ctx->pc = 0x7372ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
label_7372f0:
    // 0x7372f0: 0x2404270f  addiu       $a0, $zero, 0x270F
    ctx->pc = 0x7372f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9999));
label_7372f4:
    // 0x7372f4: 0x8fae01a0  lw          $t6, 0x1A0($sp)
    ctx->pc = 0x7372f4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
label_7372f8:
    // 0x7372f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7372f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7372fc:
    // 0x7372fc: 0x2c652710  sltiu       $a1, $v1, 0x2710
    ctx->pc = 0x7372fcu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10000) ? 1 : 0);
label_737300:
    // 0x737300: 0x2406403c  addiu       $a2, $zero, 0x403C
    ctx->pc = 0x737300u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16444));
label_737304:
    // 0x737304: 0x2fc32710  sltiu       $v1, $fp, 0x2710
    ctx->pc = 0x737304u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)10000) ? 1 : 0);
label_737308:
    // 0x737308: 0x85700a  movz        $t6, $a0, $a1
    ctx->pc = 0x737308u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 4));
label_73730c:
    // 0x73730c: 0x83f00a  movz        $fp, $a0, $v1
    ctx->pc = 0x73730cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 4));
label_737310:
    // 0x737310: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x737310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_737314:
    // 0x737314: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x737314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_737318:
    // 0x737318: 0xc1e84ae  jal         func_7A12B8
label_73731c:
    if (ctx->pc == 0x73731Cu) {
        ctx->pc = 0x73731Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737318u;
        // 0x73731c: 0xafae01a0  sw          $t6, 0x1A0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737320u;
        goto label_737320;
    }
    ctx->pc = 0x737318u;
    SET_GPR_U32(ctx, 31, 0x737320u);
    ctx->pc = 0x73731Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x737318u;
    // 0x73731c: 0xafae01a0  sw          $t6, 0x1A0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x737318u, 0x737320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x737320u;
label_737320:
    // 0x737320: 0x8fa30170  lw          $v1, 0x170($sp)
    ctx->pc = 0x737320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_737324:
    // 0x737324: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x737324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_737328:
    // 0x737328: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x737328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_73732c:
    // 0x73732c: 0x8c42c570  lw          $v0, -0x3A90($v0)
    ctx->pc = 0x73732cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952304)));
label_737330:
    // 0x737330: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x737330u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_737334:
    // 0x737334: 0x8fa601a0  lw          $a2, 0x1A0($sp)
    ctx->pc = 0x737334u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
label_737338:
    // 0x737338: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x737338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_73733c:
    // 0x73733c: 0x8fa70198  lw          $a3, 0x198($sp)
    ctx->pc = 0x73733cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
label_737340:
    // 0x737340: 0x8fa80224  lw          $t0, 0x224($sp)
    ctx->pc = 0x737340u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
label_737344:
    // 0x737344: 0x8faa01a4  lw          $t2, 0x1A4($sp)
    ctx->pc = 0x737344u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
label_737348:
    // 0x737348: 0x8fab01e0  lw          $t3, 0x1E0($sp)
    ctx->pc = 0x737348u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
label_73734c:
    // 0x73734c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x73734cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_737350:
    // 0x737350: 0x40f809  jalr        $v0
label_737354:
    if (ctx->pc == 0x737354u) {
        ctx->pc = 0x737354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737350u;
        // 0x737354: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737358u;
        goto label_737358;
    }
    ctx->pc = 0x737350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x737358u);
        ctx->pc = 0x737354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737350u;
        // 0x737354: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x737350u, 0x737358u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x737358u;
label_737358:
    // 0x737358: 0x7bb002c0  lq          $s0, 0x2C0($sp)
    ctx->pc = 0x737358u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
label_73735c:
    // 0x73735c: 0x7bb102b0  lq          $s1, 0x2B0($sp)
    ctx->pc = 0x73735cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 688)));
label_737360:
    // 0x737360: 0x7bb202a0  lq          $s2, 0x2A0($sp)
    ctx->pc = 0x737360u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 672)));
label_737364:
    // 0x737364: 0x7bb30290  lq          $s3, 0x290($sp)
    ctx->pc = 0x737364u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 656)));
label_737368:
    // 0x737368: 0x7bb40280  lq          $s4, 0x280($sp)
    ctx->pc = 0x737368u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 640)));
label_73736c:
    // 0x73736c: 0x7bb50270  lq          $s5, 0x270($sp)
    ctx->pc = 0x73736cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 624)));
label_737370:
    // 0x737370: 0x7bb60260  lq          $s6, 0x260($sp)
    ctx->pc = 0x737370u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 608)));
label_737374:
    // 0x737374: 0x7bb70250  lq          $s7, 0x250($sp)
    ctx->pc = 0x737374u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 592)));
label_737378:
    // 0x737378: 0x7bbe0240  lq          $fp, 0x240($sp)
    ctx->pc = 0x737378u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_73737c:
    // 0x73737c: 0xdfbf0230  ld          $ra, 0x230($sp)
    ctx->pc = 0x73737cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 560)));
label_737380:
    // 0x737380: 0xc7b502d8  lwc1        $f21, 0x2D8($sp)
    ctx->pc = 0x737380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_737384:
    // 0x737384: 0xc7b402d0  lwc1        $f20, 0x2D0($sp)
    ctx->pc = 0x737384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_737388:
    // 0x737388: 0x3e00008  jr          $ra
label_73738c:
    if (ctx->pc == 0x73738Cu) {
        ctx->pc = 0x73738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737388u;
        // 0x73738c: 0x27bd02e0  addiu       $sp, $sp, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x737390u;
        goto label_fallthrough_0x737388;
    }
    ctx->pc = 0x737388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x737388u;
        // 0x73738c: 0x27bd02e0  addiu       $sp, $sp, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x737388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x737388:
    ctx->pc = 0x737390u;
}
