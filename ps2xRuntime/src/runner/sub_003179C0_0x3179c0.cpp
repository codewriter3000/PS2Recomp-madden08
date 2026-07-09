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

// Function: sub_003179C0
// Address: 0x3179c0 - 0x318c58
void sub_003179C0_0x3179c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003179C0_0x3179c0");
#endif

    switch (ctx->pc) {
        case 0x3179c0u: goto label_3179c0;
        case 0x3179c4u: goto label_3179c4;
        case 0x3179c8u: goto label_3179c8;
        case 0x3179ccu: goto label_3179cc;
        case 0x3179d0u: goto label_3179d0;
        case 0x3179d4u: goto label_3179d4;
        case 0x3179d8u: goto label_3179d8;
        case 0x3179dcu: goto label_3179dc;
        case 0x3179e0u: goto label_3179e0;
        case 0x3179e4u: goto label_3179e4;
        case 0x3179e8u: goto label_3179e8;
        case 0x3179ecu: goto label_3179ec;
        case 0x3179f0u: goto label_3179f0;
        case 0x3179f4u: goto label_3179f4;
        case 0x3179f8u: goto label_3179f8;
        case 0x3179fcu: goto label_3179fc;
        case 0x317a00u: goto label_317a00;
        case 0x317a04u: goto label_317a04;
        case 0x317a08u: goto label_317a08;
        case 0x317a0cu: goto label_317a0c;
        case 0x317a10u: goto label_317a10;
        case 0x317a14u: goto label_317a14;
        case 0x317a18u: goto label_317a18;
        case 0x317a1cu: goto label_317a1c;
        case 0x317a20u: goto label_317a20;
        case 0x317a24u: goto label_317a24;
        case 0x317a28u: goto label_317a28;
        case 0x317a2cu: goto label_317a2c;
        case 0x317a30u: goto label_317a30;
        case 0x317a34u: goto label_317a34;
        case 0x317a38u: goto label_317a38;
        case 0x317a3cu: goto label_317a3c;
        case 0x317a40u: goto label_317a40;
        case 0x317a44u: goto label_317a44;
        case 0x317a48u: goto label_317a48;
        case 0x317a4cu: goto label_317a4c;
        case 0x317a50u: goto label_317a50;
        case 0x317a54u: goto label_317a54;
        case 0x317a58u: goto label_317a58;
        case 0x317a5cu: goto label_317a5c;
        case 0x317a60u: goto label_317a60;
        case 0x317a64u: goto label_317a64;
        case 0x317a68u: goto label_317a68;
        case 0x317a6cu: goto label_317a6c;
        case 0x317a70u: goto label_317a70;
        case 0x317a74u: goto label_317a74;
        case 0x317a78u: goto label_317a78;
        case 0x317a7cu: goto label_317a7c;
        case 0x317a80u: goto label_317a80;
        case 0x317a84u: goto label_317a84;
        case 0x317a88u: goto label_317a88;
        case 0x317a8cu: goto label_317a8c;
        case 0x317a90u: goto label_317a90;
        case 0x317a94u: goto label_317a94;
        case 0x317a98u: goto label_317a98;
        case 0x317a9cu: goto label_317a9c;
        case 0x317aa0u: goto label_317aa0;
        case 0x317aa4u: goto label_317aa4;
        case 0x317aa8u: goto label_317aa8;
        case 0x317aacu: goto label_317aac;
        case 0x317ab0u: goto label_317ab0;
        case 0x317ab4u: goto label_317ab4;
        case 0x317ab8u: goto label_317ab8;
        case 0x317abcu: goto label_317abc;
        case 0x317ac0u: goto label_317ac0;
        case 0x317ac4u: goto label_317ac4;
        case 0x317ac8u: goto label_317ac8;
        case 0x317accu: goto label_317acc;
        case 0x317ad0u: goto label_317ad0;
        case 0x317ad4u: goto label_317ad4;
        case 0x317ad8u: goto label_317ad8;
        case 0x317adcu: goto label_317adc;
        case 0x317ae0u: goto label_317ae0;
        case 0x317ae4u: goto label_317ae4;
        case 0x317ae8u: goto label_317ae8;
        case 0x317aecu: goto label_317aec;
        case 0x317af0u: goto label_317af0;
        case 0x317af4u: goto label_317af4;
        case 0x317af8u: goto label_317af8;
        case 0x317afcu: goto label_317afc;
        case 0x317b00u: goto label_317b00;
        case 0x317b04u: goto label_317b04;
        case 0x317b08u: goto label_317b08;
        case 0x317b0cu: goto label_317b0c;
        case 0x317b10u: goto label_317b10;
        case 0x317b14u: goto label_317b14;
        case 0x317b18u: goto label_317b18;
        case 0x317b1cu: goto label_317b1c;
        case 0x317b20u: goto label_317b20;
        case 0x317b24u: goto label_317b24;
        case 0x317b28u: goto label_317b28;
        case 0x317b2cu: goto label_317b2c;
        case 0x317b30u: goto label_317b30;
        case 0x317b34u: goto label_317b34;
        case 0x317b38u: goto label_317b38;
        case 0x317b3cu: goto label_317b3c;
        case 0x317b40u: goto label_317b40;
        case 0x317b44u: goto label_317b44;
        case 0x317b48u: goto label_317b48;
        case 0x317b4cu: goto label_317b4c;
        case 0x317b50u: goto label_317b50;
        case 0x317b54u: goto label_317b54;
        case 0x317b58u: goto label_317b58;
        case 0x317b5cu: goto label_317b5c;
        case 0x317b60u: goto label_317b60;
        case 0x317b64u: goto label_317b64;
        case 0x317b68u: goto label_317b68;
        case 0x317b6cu: goto label_317b6c;
        case 0x317b70u: goto label_317b70;
        case 0x317b74u: goto label_317b74;
        case 0x317b78u: goto label_317b78;
        case 0x317b7cu: goto label_317b7c;
        case 0x317b80u: goto label_317b80;
        case 0x317b84u: goto label_317b84;
        case 0x317b88u: goto label_317b88;
        case 0x317b8cu: goto label_317b8c;
        case 0x317b90u: goto label_317b90;
        case 0x317b94u: goto label_317b94;
        case 0x317b98u: goto label_317b98;
        case 0x317b9cu: goto label_317b9c;
        case 0x317ba0u: goto label_317ba0;
        case 0x317ba4u: goto label_317ba4;
        case 0x317ba8u: goto label_317ba8;
        case 0x317bacu: goto label_317bac;
        case 0x317bb0u: goto label_317bb0;
        case 0x317bb4u: goto label_317bb4;
        case 0x317bb8u: goto label_317bb8;
        case 0x317bbcu: goto label_317bbc;
        case 0x317bc0u: goto label_317bc0;
        case 0x317bc4u: goto label_317bc4;
        case 0x317bc8u: goto label_317bc8;
        case 0x317bccu: goto label_317bcc;
        case 0x317bd0u: goto label_317bd0;
        case 0x317bd4u: goto label_317bd4;
        case 0x317bd8u: goto label_317bd8;
        case 0x317bdcu: goto label_317bdc;
        case 0x317be0u: goto label_317be0;
        case 0x317be4u: goto label_317be4;
        case 0x317be8u: goto label_317be8;
        case 0x317becu: goto label_317bec;
        case 0x317bf0u: goto label_317bf0;
        case 0x317bf4u: goto label_317bf4;
        case 0x317bf8u: goto label_317bf8;
        case 0x317bfcu: goto label_317bfc;
        case 0x317c00u: goto label_317c00;
        case 0x317c04u: goto label_317c04;
        case 0x317c08u: goto label_317c08;
        case 0x317c0cu: goto label_317c0c;
        case 0x317c10u: goto label_317c10;
        case 0x317c14u: goto label_317c14;
        case 0x317c18u: goto label_317c18;
        case 0x317c1cu: goto label_317c1c;
        case 0x317c20u: goto label_317c20;
        case 0x317c24u: goto label_317c24;
        case 0x317c28u: goto label_317c28;
        case 0x317c2cu: goto label_317c2c;
        case 0x317c30u: goto label_317c30;
        case 0x317c34u: goto label_317c34;
        case 0x317c38u: goto label_317c38;
        case 0x317c3cu: goto label_317c3c;
        case 0x317c40u: goto label_317c40;
        case 0x317c44u: goto label_317c44;
        case 0x317c48u: goto label_317c48;
        case 0x317c4cu: goto label_317c4c;
        case 0x317c50u: goto label_317c50;
        case 0x317c54u: goto label_317c54;
        case 0x317c58u: goto label_317c58;
        case 0x317c5cu: goto label_317c5c;
        case 0x317c60u: goto label_317c60;
        case 0x317c64u: goto label_317c64;
        case 0x317c68u: goto label_317c68;
        case 0x317c6cu: goto label_317c6c;
        case 0x317c70u: goto label_317c70;
        case 0x317c74u: goto label_317c74;
        case 0x317c78u: goto label_317c78;
        case 0x317c7cu: goto label_317c7c;
        case 0x317c80u: goto label_317c80;
        case 0x317c84u: goto label_317c84;
        case 0x317c88u: goto label_317c88;
        case 0x317c8cu: goto label_317c8c;
        case 0x317c90u: goto label_317c90;
        case 0x317c94u: goto label_317c94;
        case 0x317c98u: goto label_317c98;
        case 0x317c9cu: goto label_317c9c;
        case 0x317ca0u: goto label_317ca0;
        case 0x317ca4u: goto label_317ca4;
        case 0x317ca8u: goto label_317ca8;
        case 0x317cacu: goto label_317cac;
        case 0x317cb0u: goto label_317cb0;
        case 0x317cb4u: goto label_317cb4;
        case 0x317cb8u: goto label_317cb8;
        case 0x317cbcu: goto label_317cbc;
        case 0x317cc0u: goto label_317cc0;
        case 0x317cc4u: goto label_317cc4;
        case 0x317cc8u: goto label_317cc8;
        case 0x317cccu: goto label_317ccc;
        case 0x317cd0u: goto label_317cd0;
        case 0x317cd4u: goto label_317cd4;
        case 0x317cd8u: goto label_317cd8;
        case 0x317cdcu: goto label_317cdc;
        case 0x317ce0u: goto label_317ce0;
        case 0x317ce4u: goto label_317ce4;
        case 0x317ce8u: goto label_317ce8;
        case 0x317cecu: goto label_317cec;
        case 0x317cf0u: goto label_317cf0;
        case 0x317cf4u: goto label_317cf4;
        case 0x317cf8u: goto label_317cf8;
        case 0x317cfcu: goto label_317cfc;
        case 0x317d00u: goto label_317d00;
        case 0x317d04u: goto label_317d04;
        case 0x317d08u: goto label_317d08;
        case 0x317d0cu: goto label_317d0c;
        case 0x317d10u: goto label_317d10;
        case 0x317d14u: goto label_317d14;
        case 0x317d18u: goto label_317d18;
        case 0x317d1cu: goto label_317d1c;
        case 0x317d20u: goto label_317d20;
        case 0x317d24u: goto label_317d24;
        case 0x317d28u: goto label_317d28;
        case 0x317d2cu: goto label_317d2c;
        case 0x317d30u: goto label_317d30;
        case 0x317d34u: goto label_317d34;
        case 0x317d38u: goto label_317d38;
        case 0x317d3cu: goto label_317d3c;
        case 0x317d40u: goto label_317d40;
        case 0x317d44u: goto label_317d44;
        case 0x317d48u: goto label_317d48;
        case 0x317d4cu: goto label_317d4c;
        case 0x317d50u: goto label_317d50;
        case 0x317d54u: goto label_317d54;
        case 0x317d58u: goto label_317d58;
        case 0x317d5cu: goto label_317d5c;
        case 0x317d60u: goto label_317d60;
        case 0x317d64u: goto label_317d64;
        case 0x317d68u: goto label_317d68;
        case 0x317d6cu: goto label_317d6c;
        case 0x317d70u: goto label_317d70;
        case 0x317d74u: goto label_317d74;
        case 0x317d78u: goto label_317d78;
        case 0x317d7cu: goto label_317d7c;
        case 0x317d80u: goto label_317d80;
        case 0x317d84u: goto label_317d84;
        case 0x317d88u: goto label_317d88;
        case 0x317d8cu: goto label_317d8c;
        case 0x317d90u: goto label_317d90;
        case 0x317d94u: goto label_317d94;
        case 0x317d98u: goto label_317d98;
        case 0x317d9cu: goto label_317d9c;
        case 0x317da0u: goto label_317da0;
        case 0x317da4u: goto label_317da4;
        case 0x317da8u: goto label_317da8;
        case 0x317dacu: goto label_317dac;
        case 0x317db0u: goto label_317db0;
        case 0x317db4u: goto label_317db4;
        case 0x317db8u: goto label_317db8;
        case 0x317dbcu: goto label_317dbc;
        case 0x317dc0u: goto label_317dc0;
        case 0x317dc4u: goto label_317dc4;
        case 0x317dc8u: goto label_317dc8;
        case 0x317dccu: goto label_317dcc;
        case 0x317dd0u: goto label_317dd0;
        case 0x317dd4u: goto label_317dd4;
        case 0x317dd8u: goto label_317dd8;
        case 0x317ddcu: goto label_317ddc;
        case 0x317de0u: goto label_317de0;
        case 0x317de4u: goto label_317de4;
        case 0x317de8u: goto label_317de8;
        case 0x317decu: goto label_317dec;
        case 0x317df0u: goto label_317df0;
        case 0x317df4u: goto label_317df4;
        case 0x317df8u: goto label_317df8;
        case 0x317dfcu: goto label_317dfc;
        case 0x317e00u: goto label_317e00;
        case 0x317e04u: goto label_317e04;
        case 0x317e08u: goto label_317e08;
        case 0x317e0cu: goto label_317e0c;
        case 0x317e10u: goto label_317e10;
        case 0x317e14u: goto label_317e14;
        case 0x317e18u: goto label_317e18;
        case 0x317e1cu: goto label_317e1c;
        case 0x317e20u: goto label_317e20;
        case 0x317e24u: goto label_317e24;
        case 0x317e28u: goto label_317e28;
        case 0x317e2cu: goto label_317e2c;
        case 0x317e30u: goto label_317e30;
        case 0x317e34u: goto label_317e34;
        case 0x317e38u: goto label_317e38;
        case 0x317e3cu: goto label_317e3c;
        case 0x317e40u: goto label_317e40;
        case 0x317e44u: goto label_317e44;
        case 0x317e48u: goto label_317e48;
        case 0x317e4cu: goto label_317e4c;
        case 0x317e50u: goto label_317e50;
        case 0x317e54u: goto label_317e54;
        case 0x317e58u: goto label_317e58;
        case 0x317e5cu: goto label_317e5c;
        case 0x317e60u: goto label_317e60;
        case 0x317e64u: goto label_317e64;
        case 0x317e68u: goto label_317e68;
        case 0x317e6cu: goto label_317e6c;
        case 0x317e70u: goto label_317e70;
        case 0x317e74u: goto label_317e74;
        case 0x317e78u: goto label_317e78;
        case 0x317e7cu: goto label_317e7c;
        case 0x317e80u: goto label_317e80;
        case 0x317e84u: goto label_317e84;
        case 0x317e88u: goto label_317e88;
        case 0x317e8cu: goto label_317e8c;
        case 0x317e90u: goto label_317e90;
        case 0x317e94u: goto label_317e94;
        case 0x317e98u: goto label_317e98;
        case 0x317e9cu: goto label_317e9c;
        case 0x317ea0u: goto label_317ea0;
        case 0x317ea4u: goto label_317ea4;
        case 0x317ea8u: goto label_317ea8;
        case 0x317eacu: goto label_317eac;
        case 0x317eb0u: goto label_317eb0;
        case 0x317eb4u: goto label_317eb4;
        case 0x317eb8u: goto label_317eb8;
        case 0x317ebcu: goto label_317ebc;
        case 0x317ec0u: goto label_317ec0;
        case 0x317ec4u: goto label_317ec4;
        case 0x317ec8u: goto label_317ec8;
        case 0x317eccu: goto label_317ecc;
        case 0x317ed0u: goto label_317ed0;
        case 0x317ed4u: goto label_317ed4;
        case 0x317ed8u: goto label_317ed8;
        case 0x317edcu: goto label_317edc;
        case 0x317ee0u: goto label_317ee0;
        case 0x317ee4u: goto label_317ee4;
        case 0x317ee8u: goto label_317ee8;
        case 0x317eecu: goto label_317eec;
        case 0x317ef0u: goto label_317ef0;
        case 0x317ef4u: goto label_317ef4;
        case 0x317ef8u: goto label_317ef8;
        case 0x317efcu: goto label_317efc;
        case 0x317f00u: goto label_317f00;
        case 0x317f04u: goto label_317f04;
        case 0x317f08u: goto label_317f08;
        case 0x317f0cu: goto label_317f0c;
        case 0x317f10u: goto label_317f10;
        case 0x317f14u: goto label_317f14;
        case 0x317f18u: goto label_317f18;
        case 0x317f1cu: goto label_317f1c;
        case 0x317f20u: goto label_317f20;
        case 0x317f24u: goto label_317f24;
        case 0x317f28u: goto label_317f28;
        case 0x317f2cu: goto label_317f2c;
        case 0x317f30u: goto label_317f30;
        case 0x317f34u: goto label_317f34;
        case 0x317f38u: goto label_317f38;
        case 0x317f3cu: goto label_317f3c;
        case 0x317f40u: goto label_317f40;
        case 0x317f44u: goto label_317f44;
        case 0x317f48u: goto label_317f48;
        case 0x317f4cu: goto label_317f4c;
        case 0x317f50u: goto label_317f50;
        case 0x317f54u: goto label_317f54;
        case 0x317f58u: goto label_317f58;
        case 0x317f5cu: goto label_317f5c;
        case 0x317f60u: goto label_317f60;
        case 0x317f64u: goto label_317f64;
        case 0x317f68u: goto label_317f68;
        case 0x317f6cu: goto label_317f6c;
        case 0x317f70u: goto label_317f70;
        case 0x317f74u: goto label_317f74;
        case 0x317f78u: goto label_317f78;
        case 0x317f7cu: goto label_317f7c;
        case 0x317f80u: goto label_317f80;
        case 0x317f84u: goto label_317f84;
        case 0x317f88u: goto label_317f88;
        case 0x317f8cu: goto label_317f8c;
        case 0x317f90u: goto label_317f90;
        case 0x317f94u: goto label_317f94;
        case 0x317f98u: goto label_317f98;
        case 0x317f9cu: goto label_317f9c;
        case 0x317fa0u: goto label_317fa0;
        case 0x317fa4u: goto label_317fa4;
        case 0x317fa8u: goto label_317fa8;
        case 0x317facu: goto label_317fac;
        case 0x317fb0u: goto label_317fb0;
        case 0x317fb4u: goto label_317fb4;
        case 0x317fb8u: goto label_317fb8;
        case 0x317fbcu: goto label_317fbc;
        case 0x317fc0u: goto label_317fc0;
        case 0x317fc4u: goto label_317fc4;
        case 0x317fc8u: goto label_317fc8;
        case 0x317fccu: goto label_317fcc;
        case 0x317fd0u: goto label_317fd0;
        case 0x317fd4u: goto label_317fd4;
        case 0x317fd8u: goto label_317fd8;
        case 0x317fdcu: goto label_317fdc;
        case 0x317fe0u: goto label_317fe0;
        case 0x317fe4u: goto label_317fe4;
        case 0x317fe8u: goto label_317fe8;
        case 0x317fecu: goto label_317fec;
        case 0x317ff0u: goto label_317ff0;
        case 0x317ff4u: goto label_317ff4;
        case 0x317ff8u: goto label_317ff8;
        case 0x317ffcu: goto label_317ffc;
        case 0x318000u: goto label_318000;
        case 0x318004u: goto label_318004;
        case 0x318008u: goto label_318008;
        case 0x31800cu: goto label_31800c;
        case 0x318010u: goto label_318010;
        case 0x318014u: goto label_318014;
        case 0x318018u: goto label_318018;
        case 0x31801cu: goto label_31801c;
        case 0x318020u: goto label_318020;
        case 0x318024u: goto label_318024;
        case 0x318028u: goto label_318028;
        case 0x31802cu: goto label_31802c;
        case 0x318030u: goto label_318030;
        case 0x318034u: goto label_318034;
        case 0x318038u: goto label_318038;
        case 0x31803cu: goto label_31803c;
        case 0x318040u: goto label_318040;
        case 0x318044u: goto label_318044;
        case 0x318048u: goto label_318048;
        case 0x31804cu: goto label_31804c;
        case 0x318050u: goto label_318050;
        case 0x318054u: goto label_318054;
        case 0x318058u: goto label_318058;
        case 0x31805cu: goto label_31805c;
        case 0x318060u: goto label_318060;
        case 0x318064u: goto label_318064;
        case 0x318068u: goto label_318068;
        case 0x31806cu: goto label_31806c;
        case 0x318070u: goto label_318070;
        case 0x318074u: goto label_318074;
        case 0x318078u: goto label_318078;
        case 0x31807cu: goto label_31807c;
        case 0x318080u: goto label_318080;
        case 0x318084u: goto label_318084;
        case 0x318088u: goto label_318088;
        case 0x31808cu: goto label_31808c;
        case 0x318090u: goto label_318090;
        case 0x318094u: goto label_318094;
        case 0x318098u: goto label_318098;
        case 0x31809cu: goto label_31809c;
        case 0x3180a0u: goto label_3180a0;
        case 0x3180a4u: goto label_3180a4;
        case 0x3180a8u: goto label_3180a8;
        case 0x3180acu: goto label_3180ac;
        case 0x3180b0u: goto label_3180b0;
        case 0x3180b4u: goto label_3180b4;
        case 0x3180b8u: goto label_3180b8;
        case 0x3180bcu: goto label_3180bc;
        case 0x3180c0u: goto label_3180c0;
        case 0x3180c4u: goto label_3180c4;
        case 0x3180c8u: goto label_3180c8;
        case 0x3180ccu: goto label_3180cc;
        case 0x3180d0u: goto label_3180d0;
        case 0x3180d4u: goto label_3180d4;
        case 0x3180d8u: goto label_3180d8;
        case 0x3180dcu: goto label_3180dc;
        case 0x3180e0u: goto label_3180e0;
        case 0x3180e4u: goto label_3180e4;
        case 0x3180e8u: goto label_3180e8;
        case 0x3180ecu: goto label_3180ec;
        case 0x3180f0u: goto label_3180f0;
        case 0x3180f4u: goto label_3180f4;
        case 0x3180f8u: goto label_3180f8;
        case 0x3180fcu: goto label_3180fc;
        case 0x318100u: goto label_318100;
        case 0x318104u: goto label_318104;
        case 0x318108u: goto label_318108;
        case 0x31810cu: goto label_31810c;
        case 0x318110u: goto label_318110;
        case 0x318114u: goto label_318114;
        case 0x318118u: goto label_318118;
        case 0x31811cu: goto label_31811c;
        case 0x318120u: goto label_318120;
        case 0x318124u: goto label_318124;
        case 0x318128u: goto label_318128;
        case 0x31812cu: goto label_31812c;
        case 0x318130u: goto label_318130;
        case 0x318134u: goto label_318134;
        case 0x318138u: goto label_318138;
        case 0x31813cu: goto label_31813c;
        case 0x318140u: goto label_318140;
        case 0x318144u: goto label_318144;
        case 0x318148u: goto label_318148;
        case 0x31814cu: goto label_31814c;
        case 0x318150u: goto label_318150;
        case 0x318154u: goto label_318154;
        case 0x318158u: goto label_318158;
        case 0x31815cu: goto label_31815c;
        case 0x318160u: goto label_318160;
        case 0x318164u: goto label_318164;
        case 0x318168u: goto label_318168;
        case 0x31816cu: goto label_31816c;
        case 0x318170u: goto label_318170;
        case 0x318174u: goto label_318174;
        case 0x318178u: goto label_318178;
        case 0x31817cu: goto label_31817c;
        case 0x318180u: goto label_318180;
        case 0x318184u: goto label_318184;
        case 0x318188u: goto label_318188;
        case 0x31818cu: goto label_31818c;
        case 0x318190u: goto label_318190;
        case 0x318194u: goto label_318194;
        case 0x318198u: goto label_318198;
        case 0x31819cu: goto label_31819c;
        case 0x3181a0u: goto label_3181a0;
        case 0x3181a4u: goto label_3181a4;
        case 0x3181a8u: goto label_3181a8;
        case 0x3181acu: goto label_3181ac;
        case 0x3181b0u: goto label_3181b0;
        case 0x3181b4u: goto label_3181b4;
        case 0x3181b8u: goto label_3181b8;
        case 0x3181bcu: goto label_3181bc;
        case 0x3181c0u: goto label_3181c0;
        case 0x3181c4u: goto label_3181c4;
        case 0x3181c8u: goto label_3181c8;
        case 0x3181ccu: goto label_3181cc;
        case 0x3181d0u: goto label_3181d0;
        case 0x3181d4u: goto label_3181d4;
        case 0x3181d8u: goto label_3181d8;
        case 0x3181dcu: goto label_3181dc;
        case 0x3181e0u: goto label_3181e0;
        case 0x3181e4u: goto label_3181e4;
        case 0x3181e8u: goto label_3181e8;
        case 0x3181ecu: goto label_3181ec;
        case 0x3181f0u: goto label_3181f0;
        case 0x3181f4u: goto label_3181f4;
        case 0x3181f8u: goto label_3181f8;
        case 0x3181fcu: goto label_3181fc;
        case 0x318200u: goto label_318200;
        case 0x318204u: goto label_318204;
        case 0x318208u: goto label_318208;
        case 0x31820cu: goto label_31820c;
        case 0x318210u: goto label_318210;
        case 0x318214u: goto label_318214;
        case 0x318218u: goto label_318218;
        case 0x31821cu: goto label_31821c;
        case 0x318220u: goto label_318220;
        case 0x318224u: goto label_318224;
        case 0x318228u: goto label_318228;
        case 0x31822cu: goto label_31822c;
        case 0x318230u: goto label_318230;
        case 0x318234u: goto label_318234;
        case 0x318238u: goto label_318238;
        case 0x31823cu: goto label_31823c;
        case 0x318240u: goto label_318240;
        case 0x318244u: goto label_318244;
        case 0x318248u: goto label_318248;
        case 0x31824cu: goto label_31824c;
        case 0x318250u: goto label_318250;
        case 0x318254u: goto label_318254;
        case 0x318258u: goto label_318258;
        case 0x31825cu: goto label_31825c;
        case 0x318260u: goto label_318260;
        case 0x318264u: goto label_318264;
        case 0x318268u: goto label_318268;
        case 0x31826cu: goto label_31826c;
        case 0x318270u: goto label_318270;
        case 0x318274u: goto label_318274;
        case 0x318278u: goto label_318278;
        case 0x31827cu: goto label_31827c;
        case 0x318280u: goto label_318280;
        case 0x318284u: goto label_318284;
        case 0x318288u: goto label_318288;
        case 0x31828cu: goto label_31828c;
        case 0x318290u: goto label_318290;
        case 0x318294u: goto label_318294;
        case 0x318298u: goto label_318298;
        case 0x31829cu: goto label_31829c;
        case 0x3182a0u: goto label_3182a0;
        case 0x3182a4u: goto label_3182a4;
        case 0x3182a8u: goto label_3182a8;
        case 0x3182acu: goto label_3182ac;
        case 0x3182b0u: goto label_3182b0;
        case 0x3182b4u: goto label_3182b4;
        case 0x3182b8u: goto label_3182b8;
        case 0x3182bcu: goto label_3182bc;
        case 0x3182c0u: goto label_3182c0;
        case 0x3182c4u: goto label_3182c4;
        case 0x3182c8u: goto label_3182c8;
        case 0x3182ccu: goto label_3182cc;
        case 0x3182d0u: goto label_3182d0;
        case 0x3182d4u: goto label_3182d4;
        case 0x3182d8u: goto label_3182d8;
        case 0x3182dcu: goto label_3182dc;
        case 0x3182e0u: goto label_3182e0;
        case 0x3182e4u: goto label_3182e4;
        case 0x3182e8u: goto label_3182e8;
        case 0x3182ecu: goto label_3182ec;
        case 0x3182f0u: goto label_3182f0;
        case 0x3182f4u: goto label_3182f4;
        case 0x3182f8u: goto label_3182f8;
        case 0x3182fcu: goto label_3182fc;
        case 0x318300u: goto label_318300;
        case 0x318304u: goto label_318304;
        case 0x318308u: goto label_318308;
        case 0x31830cu: goto label_31830c;
        case 0x318310u: goto label_318310;
        case 0x318314u: goto label_318314;
        case 0x318318u: goto label_318318;
        case 0x31831cu: goto label_31831c;
        case 0x318320u: goto label_318320;
        case 0x318324u: goto label_318324;
        case 0x318328u: goto label_318328;
        case 0x31832cu: goto label_31832c;
        case 0x318330u: goto label_318330;
        case 0x318334u: goto label_318334;
        case 0x318338u: goto label_318338;
        case 0x31833cu: goto label_31833c;
        case 0x318340u: goto label_318340;
        case 0x318344u: goto label_318344;
        case 0x318348u: goto label_318348;
        case 0x31834cu: goto label_31834c;
        case 0x318350u: goto label_318350;
        case 0x318354u: goto label_318354;
        case 0x318358u: goto label_318358;
        case 0x31835cu: goto label_31835c;
        case 0x318360u: goto label_318360;
        case 0x318364u: goto label_318364;
        case 0x318368u: goto label_318368;
        case 0x31836cu: goto label_31836c;
        case 0x318370u: goto label_318370;
        case 0x318374u: goto label_318374;
        case 0x318378u: goto label_318378;
        case 0x31837cu: goto label_31837c;
        case 0x318380u: goto label_318380;
        case 0x318384u: goto label_318384;
        case 0x318388u: goto label_318388;
        case 0x31838cu: goto label_31838c;
        case 0x318390u: goto label_318390;
        case 0x318394u: goto label_318394;
        case 0x318398u: goto label_318398;
        case 0x31839cu: goto label_31839c;
        case 0x3183a0u: goto label_3183a0;
        case 0x3183a4u: goto label_3183a4;
        case 0x3183a8u: goto label_3183a8;
        case 0x3183acu: goto label_3183ac;
        case 0x3183b0u: goto label_3183b0;
        case 0x3183b4u: goto label_3183b4;
        case 0x3183b8u: goto label_3183b8;
        case 0x3183bcu: goto label_3183bc;
        case 0x3183c0u: goto label_3183c0;
        case 0x3183c4u: goto label_3183c4;
        case 0x3183c8u: goto label_3183c8;
        case 0x3183ccu: goto label_3183cc;
        case 0x3183d0u: goto label_3183d0;
        case 0x3183d4u: goto label_3183d4;
        case 0x3183d8u: goto label_3183d8;
        case 0x3183dcu: goto label_3183dc;
        case 0x3183e0u: goto label_3183e0;
        case 0x3183e4u: goto label_3183e4;
        case 0x3183e8u: goto label_3183e8;
        case 0x3183ecu: goto label_3183ec;
        case 0x3183f0u: goto label_3183f0;
        case 0x3183f4u: goto label_3183f4;
        case 0x3183f8u: goto label_3183f8;
        case 0x3183fcu: goto label_3183fc;
        case 0x318400u: goto label_318400;
        case 0x318404u: goto label_318404;
        case 0x318408u: goto label_318408;
        case 0x31840cu: goto label_31840c;
        case 0x318410u: goto label_318410;
        case 0x318414u: goto label_318414;
        case 0x318418u: goto label_318418;
        case 0x31841cu: goto label_31841c;
        case 0x318420u: goto label_318420;
        case 0x318424u: goto label_318424;
        case 0x318428u: goto label_318428;
        case 0x31842cu: goto label_31842c;
        case 0x318430u: goto label_318430;
        case 0x318434u: goto label_318434;
        case 0x318438u: goto label_318438;
        case 0x31843cu: goto label_31843c;
        case 0x318440u: goto label_318440;
        case 0x318444u: goto label_318444;
        case 0x318448u: goto label_318448;
        case 0x31844cu: goto label_31844c;
        case 0x318450u: goto label_318450;
        case 0x318454u: goto label_318454;
        case 0x318458u: goto label_318458;
        case 0x31845cu: goto label_31845c;
        case 0x318460u: goto label_318460;
        case 0x318464u: goto label_318464;
        case 0x318468u: goto label_318468;
        case 0x31846cu: goto label_31846c;
        case 0x318470u: goto label_318470;
        case 0x318474u: goto label_318474;
        case 0x318478u: goto label_318478;
        case 0x31847cu: goto label_31847c;
        case 0x318480u: goto label_318480;
        case 0x318484u: goto label_318484;
        case 0x318488u: goto label_318488;
        case 0x31848cu: goto label_31848c;
        case 0x318490u: goto label_318490;
        case 0x318494u: goto label_318494;
        case 0x318498u: goto label_318498;
        case 0x31849cu: goto label_31849c;
        case 0x3184a0u: goto label_3184a0;
        case 0x3184a4u: goto label_3184a4;
        case 0x3184a8u: goto label_3184a8;
        case 0x3184acu: goto label_3184ac;
        case 0x3184b0u: goto label_3184b0;
        case 0x3184b4u: goto label_3184b4;
        case 0x3184b8u: goto label_3184b8;
        case 0x3184bcu: goto label_3184bc;
        case 0x3184c0u: goto label_3184c0;
        case 0x3184c4u: goto label_3184c4;
        case 0x3184c8u: goto label_3184c8;
        case 0x3184ccu: goto label_3184cc;
        case 0x3184d0u: goto label_3184d0;
        case 0x3184d4u: goto label_3184d4;
        case 0x3184d8u: goto label_3184d8;
        case 0x3184dcu: goto label_3184dc;
        case 0x3184e0u: goto label_3184e0;
        case 0x3184e4u: goto label_3184e4;
        case 0x3184e8u: goto label_3184e8;
        case 0x3184ecu: goto label_3184ec;
        case 0x3184f0u: goto label_3184f0;
        case 0x3184f4u: goto label_3184f4;
        case 0x3184f8u: goto label_3184f8;
        case 0x3184fcu: goto label_3184fc;
        case 0x318500u: goto label_318500;
        case 0x318504u: goto label_318504;
        case 0x318508u: goto label_318508;
        case 0x31850cu: goto label_31850c;
        case 0x318510u: goto label_318510;
        case 0x318514u: goto label_318514;
        case 0x318518u: goto label_318518;
        case 0x31851cu: goto label_31851c;
        case 0x318520u: goto label_318520;
        case 0x318524u: goto label_318524;
        case 0x318528u: goto label_318528;
        case 0x31852cu: goto label_31852c;
        case 0x318530u: goto label_318530;
        case 0x318534u: goto label_318534;
        case 0x318538u: goto label_318538;
        case 0x31853cu: goto label_31853c;
        case 0x318540u: goto label_318540;
        case 0x318544u: goto label_318544;
        case 0x318548u: goto label_318548;
        case 0x31854cu: goto label_31854c;
        case 0x318550u: goto label_318550;
        case 0x318554u: goto label_318554;
        case 0x318558u: goto label_318558;
        case 0x31855cu: goto label_31855c;
        case 0x318560u: goto label_318560;
        case 0x318564u: goto label_318564;
        case 0x318568u: goto label_318568;
        case 0x31856cu: goto label_31856c;
        case 0x318570u: goto label_318570;
        case 0x318574u: goto label_318574;
        case 0x318578u: goto label_318578;
        case 0x31857cu: goto label_31857c;
        case 0x318580u: goto label_318580;
        case 0x318584u: goto label_318584;
        case 0x318588u: goto label_318588;
        case 0x31858cu: goto label_31858c;
        case 0x318590u: goto label_318590;
        case 0x318594u: goto label_318594;
        case 0x318598u: goto label_318598;
        case 0x31859cu: goto label_31859c;
        case 0x3185a0u: goto label_3185a0;
        case 0x3185a4u: goto label_3185a4;
        case 0x3185a8u: goto label_3185a8;
        case 0x3185acu: goto label_3185ac;
        case 0x3185b0u: goto label_3185b0;
        case 0x3185b4u: goto label_3185b4;
        case 0x3185b8u: goto label_3185b8;
        case 0x3185bcu: goto label_3185bc;
        case 0x3185c0u: goto label_3185c0;
        case 0x3185c4u: goto label_3185c4;
        case 0x3185c8u: goto label_3185c8;
        case 0x3185ccu: goto label_3185cc;
        case 0x3185d0u: goto label_3185d0;
        case 0x3185d4u: goto label_3185d4;
        case 0x3185d8u: goto label_3185d8;
        case 0x3185dcu: goto label_3185dc;
        case 0x3185e0u: goto label_3185e0;
        case 0x3185e4u: goto label_3185e4;
        case 0x3185e8u: goto label_3185e8;
        case 0x3185ecu: goto label_3185ec;
        case 0x3185f0u: goto label_3185f0;
        case 0x3185f4u: goto label_3185f4;
        case 0x3185f8u: goto label_3185f8;
        case 0x3185fcu: goto label_3185fc;
        case 0x318600u: goto label_318600;
        case 0x318604u: goto label_318604;
        case 0x318608u: goto label_318608;
        case 0x31860cu: goto label_31860c;
        case 0x318610u: goto label_318610;
        case 0x318614u: goto label_318614;
        case 0x318618u: goto label_318618;
        case 0x31861cu: goto label_31861c;
        case 0x318620u: goto label_318620;
        case 0x318624u: goto label_318624;
        case 0x318628u: goto label_318628;
        case 0x31862cu: goto label_31862c;
        case 0x318630u: goto label_318630;
        case 0x318634u: goto label_318634;
        case 0x318638u: goto label_318638;
        case 0x31863cu: goto label_31863c;
        case 0x318640u: goto label_318640;
        case 0x318644u: goto label_318644;
        case 0x318648u: goto label_318648;
        case 0x31864cu: goto label_31864c;
        case 0x318650u: goto label_318650;
        case 0x318654u: goto label_318654;
        case 0x318658u: goto label_318658;
        case 0x31865cu: goto label_31865c;
        case 0x318660u: goto label_318660;
        case 0x318664u: goto label_318664;
        case 0x318668u: goto label_318668;
        case 0x31866cu: goto label_31866c;
        case 0x318670u: goto label_318670;
        case 0x318674u: goto label_318674;
        case 0x318678u: goto label_318678;
        case 0x31867cu: goto label_31867c;
        case 0x318680u: goto label_318680;
        case 0x318684u: goto label_318684;
        case 0x318688u: goto label_318688;
        case 0x31868cu: goto label_31868c;
        case 0x318690u: goto label_318690;
        case 0x318694u: goto label_318694;
        case 0x318698u: goto label_318698;
        case 0x31869cu: goto label_31869c;
        case 0x3186a0u: goto label_3186a0;
        case 0x3186a4u: goto label_3186a4;
        case 0x3186a8u: goto label_3186a8;
        case 0x3186acu: goto label_3186ac;
        case 0x3186b0u: goto label_3186b0;
        case 0x3186b4u: goto label_3186b4;
        case 0x3186b8u: goto label_3186b8;
        case 0x3186bcu: goto label_3186bc;
        case 0x3186c0u: goto label_3186c0;
        case 0x3186c4u: goto label_3186c4;
        case 0x3186c8u: goto label_3186c8;
        case 0x3186ccu: goto label_3186cc;
        case 0x3186d0u: goto label_3186d0;
        case 0x3186d4u: goto label_3186d4;
        case 0x3186d8u: goto label_3186d8;
        case 0x3186dcu: goto label_3186dc;
        case 0x3186e0u: goto label_3186e0;
        case 0x3186e4u: goto label_3186e4;
        case 0x3186e8u: goto label_3186e8;
        case 0x3186ecu: goto label_3186ec;
        case 0x3186f0u: goto label_3186f0;
        case 0x3186f4u: goto label_3186f4;
        case 0x3186f8u: goto label_3186f8;
        case 0x3186fcu: goto label_3186fc;
        case 0x318700u: goto label_318700;
        case 0x318704u: goto label_318704;
        case 0x318708u: goto label_318708;
        case 0x31870cu: goto label_31870c;
        case 0x318710u: goto label_318710;
        case 0x318714u: goto label_318714;
        case 0x318718u: goto label_318718;
        case 0x31871cu: goto label_31871c;
        case 0x318720u: goto label_318720;
        case 0x318724u: goto label_318724;
        case 0x318728u: goto label_318728;
        case 0x31872cu: goto label_31872c;
        case 0x318730u: goto label_318730;
        case 0x318734u: goto label_318734;
        case 0x318738u: goto label_318738;
        case 0x31873cu: goto label_31873c;
        case 0x318740u: goto label_318740;
        case 0x318744u: goto label_318744;
        case 0x318748u: goto label_318748;
        case 0x31874cu: goto label_31874c;
        case 0x318750u: goto label_318750;
        case 0x318754u: goto label_318754;
        case 0x318758u: goto label_318758;
        case 0x31875cu: goto label_31875c;
        case 0x318760u: goto label_318760;
        case 0x318764u: goto label_318764;
        case 0x318768u: goto label_318768;
        case 0x31876cu: goto label_31876c;
        case 0x318770u: goto label_318770;
        case 0x318774u: goto label_318774;
        case 0x318778u: goto label_318778;
        case 0x31877cu: goto label_31877c;
        case 0x318780u: goto label_318780;
        case 0x318784u: goto label_318784;
        case 0x318788u: goto label_318788;
        case 0x31878cu: goto label_31878c;
        case 0x318790u: goto label_318790;
        case 0x318794u: goto label_318794;
        case 0x318798u: goto label_318798;
        case 0x31879cu: goto label_31879c;
        case 0x3187a0u: goto label_3187a0;
        case 0x3187a4u: goto label_3187a4;
        case 0x3187a8u: goto label_3187a8;
        case 0x3187acu: goto label_3187ac;
        case 0x3187b0u: goto label_3187b0;
        case 0x3187b4u: goto label_3187b4;
        case 0x3187b8u: goto label_3187b8;
        case 0x3187bcu: goto label_3187bc;
        case 0x3187c0u: goto label_3187c0;
        case 0x3187c4u: goto label_3187c4;
        case 0x3187c8u: goto label_3187c8;
        case 0x3187ccu: goto label_3187cc;
        case 0x3187d0u: goto label_3187d0;
        case 0x3187d4u: goto label_3187d4;
        case 0x3187d8u: goto label_3187d8;
        case 0x3187dcu: goto label_3187dc;
        case 0x3187e0u: goto label_3187e0;
        case 0x3187e4u: goto label_3187e4;
        case 0x3187e8u: goto label_3187e8;
        case 0x3187ecu: goto label_3187ec;
        case 0x3187f0u: goto label_3187f0;
        case 0x3187f4u: goto label_3187f4;
        case 0x3187f8u: goto label_3187f8;
        case 0x3187fcu: goto label_3187fc;
        case 0x318800u: goto label_318800;
        case 0x318804u: goto label_318804;
        case 0x318808u: goto label_318808;
        case 0x31880cu: goto label_31880c;
        case 0x318810u: goto label_318810;
        case 0x318814u: goto label_318814;
        case 0x318818u: goto label_318818;
        case 0x31881cu: goto label_31881c;
        case 0x318820u: goto label_318820;
        case 0x318824u: goto label_318824;
        case 0x318828u: goto label_318828;
        case 0x31882cu: goto label_31882c;
        case 0x318830u: goto label_318830;
        case 0x318834u: goto label_318834;
        case 0x318838u: goto label_318838;
        case 0x31883cu: goto label_31883c;
        case 0x318840u: goto label_318840;
        case 0x318844u: goto label_318844;
        case 0x318848u: goto label_318848;
        case 0x31884cu: goto label_31884c;
        case 0x318850u: goto label_318850;
        case 0x318854u: goto label_318854;
        case 0x318858u: goto label_318858;
        case 0x31885cu: goto label_31885c;
        case 0x318860u: goto label_318860;
        case 0x318864u: goto label_318864;
        case 0x318868u: goto label_318868;
        case 0x31886cu: goto label_31886c;
        case 0x318870u: goto label_318870;
        case 0x318874u: goto label_318874;
        case 0x318878u: goto label_318878;
        case 0x31887cu: goto label_31887c;
        case 0x318880u: goto label_318880;
        case 0x318884u: goto label_318884;
        case 0x318888u: goto label_318888;
        case 0x31888cu: goto label_31888c;
        case 0x318890u: goto label_318890;
        case 0x318894u: goto label_318894;
        case 0x318898u: goto label_318898;
        case 0x31889cu: goto label_31889c;
        case 0x3188a0u: goto label_3188a0;
        case 0x3188a4u: goto label_3188a4;
        case 0x3188a8u: goto label_3188a8;
        case 0x3188acu: goto label_3188ac;
        case 0x3188b0u: goto label_3188b0;
        case 0x3188b4u: goto label_3188b4;
        case 0x3188b8u: goto label_3188b8;
        case 0x3188bcu: goto label_3188bc;
        case 0x3188c0u: goto label_3188c0;
        case 0x3188c4u: goto label_3188c4;
        case 0x3188c8u: goto label_3188c8;
        case 0x3188ccu: goto label_3188cc;
        case 0x3188d0u: goto label_3188d0;
        case 0x3188d4u: goto label_3188d4;
        case 0x3188d8u: goto label_3188d8;
        case 0x3188dcu: goto label_3188dc;
        case 0x3188e0u: goto label_3188e0;
        case 0x3188e4u: goto label_3188e4;
        case 0x3188e8u: goto label_3188e8;
        case 0x3188ecu: goto label_3188ec;
        case 0x3188f0u: goto label_3188f0;
        case 0x3188f4u: goto label_3188f4;
        case 0x3188f8u: goto label_3188f8;
        case 0x3188fcu: goto label_3188fc;
        case 0x318900u: goto label_318900;
        case 0x318904u: goto label_318904;
        case 0x318908u: goto label_318908;
        case 0x31890cu: goto label_31890c;
        case 0x318910u: goto label_318910;
        case 0x318914u: goto label_318914;
        case 0x318918u: goto label_318918;
        case 0x31891cu: goto label_31891c;
        case 0x318920u: goto label_318920;
        case 0x318924u: goto label_318924;
        case 0x318928u: goto label_318928;
        case 0x31892cu: goto label_31892c;
        case 0x318930u: goto label_318930;
        case 0x318934u: goto label_318934;
        case 0x318938u: goto label_318938;
        case 0x31893cu: goto label_31893c;
        case 0x318940u: goto label_318940;
        case 0x318944u: goto label_318944;
        case 0x318948u: goto label_318948;
        case 0x31894cu: goto label_31894c;
        case 0x318950u: goto label_318950;
        case 0x318954u: goto label_318954;
        case 0x318958u: goto label_318958;
        case 0x31895cu: goto label_31895c;
        case 0x318960u: goto label_318960;
        case 0x318964u: goto label_318964;
        case 0x318968u: goto label_318968;
        case 0x31896cu: goto label_31896c;
        case 0x318970u: goto label_318970;
        case 0x318974u: goto label_318974;
        case 0x318978u: goto label_318978;
        case 0x31897cu: goto label_31897c;
        case 0x318980u: goto label_318980;
        case 0x318984u: goto label_318984;
        case 0x318988u: goto label_318988;
        case 0x31898cu: goto label_31898c;
        case 0x318990u: goto label_318990;
        case 0x318994u: goto label_318994;
        case 0x318998u: goto label_318998;
        case 0x31899cu: goto label_31899c;
        case 0x3189a0u: goto label_3189a0;
        case 0x3189a4u: goto label_3189a4;
        case 0x3189a8u: goto label_3189a8;
        case 0x3189acu: goto label_3189ac;
        case 0x3189b0u: goto label_3189b0;
        case 0x3189b4u: goto label_3189b4;
        case 0x3189b8u: goto label_3189b8;
        case 0x3189bcu: goto label_3189bc;
        case 0x3189c0u: goto label_3189c0;
        case 0x3189c4u: goto label_3189c4;
        case 0x3189c8u: goto label_3189c8;
        case 0x3189ccu: goto label_3189cc;
        case 0x3189d0u: goto label_3189d0;
        case 0x3189d4u: goto label_3189d4;
        case 0x3189d8u: goto label_3189d8;
        case 0x3189dcu: goto label_3189dc;
        case 0x3189e0u: goto label_3189e0;
        case 0x3189e4u: goto label_3189e4;
        case 0x3189e8u: goto label_3189e8;
        case 0x3189ecu: goto label_3189ec;
        case 0x3189f0u: goto label_3189f0;
        case 0x3189f4u: goto label_3189f4;
        case 0x3189f8u: goto label_3189f8;
        case 0x3189fcu: goto label_3189fc;
        case 0x318a00u: goto label_318a00;
        case 0x318a04u: goto label_318a04;
        case 0x318a08u: goto label_318a08;
        case 0x318a0cu: goto label_318a0c;
        case 0x318a10u: goto label_318a10;
        case 0x318a14u: goto label_318a14;
        case 0x318a18u: goto label_318a18;
        case 0x318a1cu: goto label_318a1c;
        case 0x318a20u: goto label_318a20;
        case 0x318a24u: goto label_318a24;
        case 0x318a28u: goto label_318a28;
        case 0x318a2cu: goto label_318a2c;
        case 0x318a30u: goto label_318a30;
        case 0x318a34u: goto label_318a34;
        case 0x318a38u: goto label_318a38;
        case 0x318a3cu: goto label_318a3c;
        case 0x318a40u: goto label_318a40;
        case 0x318a44u: goto label_318a44;
        case 0x318a48u: goto label_318a48;
        case 0x318a4cu: goto label_318a4c;
        case 0x318a50u: goto label_318a50;
        case 0x318a54u: goto label_318a54;
        case 0x318a58u: goto label_318a58;
        case 0x318a5cu: goto label_318a5c;
        case 0x318a60u: goto label_318a60;
        case 0x318a64u: goto label_318a64;
        case 0x318a68u: goto label_318a68;
        case 0x318a6cu: goto label_318a6c;
        case 0x318a70u: goto label_318a70;
        case 0x318a74u: goto label_318a74;
        case 0x318a78u: goto label_318a78;
        case 0x318a7cu: goto label_318a7c;
        case 0x318a80u: goto label_318a80;
        case 0x318a84u: goto label_318a84;
        case 0x318a88u: goto label_318a88;
        case 0x318a8cu: goto label_318a8c;
        case 0x318a90u: goto label_318a90;
        case 0x318a94u: goto label_318a94;
        case 0x318a98u: goto label_318a98;
        case 0x318a9cu: goto label_318a9c;
        case 0x318aa0u: goto label_318aa0;
        case 0x318aa4u: goto label_318aa4;
        case 0x318aa8u: goto label_318aa8;
        case 0x318aacu: goto label_318aac;
        case 0x318ab0u: goto label_318ab0;
        case 0x318ab4u: goto label_318ab4;
        case 0x318ab8u: goto label_318ab8;
        case 0x318abcu: goto label_318abc;
        case 0x318ac0u: goto label_318ac0;
        case 0x318ac4u: goto label_318ac4;
        case 0x318ac8u: goto label_318ac8;
        case 0x318accu: goto label_318acc;
        case 0x318ad0u: goto label_318ad0;
        case 0x318ad4u: goto label_318ad4;
        case 0x318ad8u: goto label_318ad8;
        case 0x318adcu: goto label_318adc;
        case 0x318ae0u: goto label_318ae0;
        case 0x318ae4u: goto label_318ae4;
        case 0x318ae8u: goto label_318ae8;
        case 0x318aecu: goto label_318aec;
        case 0x318af0u: goto label_318af0;
        case 0x318af4u: goto label_318af4;
        case 0x318af8u: goto label_318af8;
        case 0x318afcu: goto label_318afc;
        case 0x318b00u: goto label_318b00;
        case 0x318b04u: goto label_318b04;
        case 0x318b08u: goto label_318b08;
        case 0x318b0cu: goto label_318b0c;
        case 0x318b10u: goto label_318b10;
        case 0x318b14u: goto label_318b14;
        case 0x318b18u: goto label_318b18;
        case 0x318b1cu: goto label_318b1c;
        case 0x318b20u: goto label_318b20;
        case 0x318b24u: goto label_318b24;
        case 0x318b28u: goto label_318b28;
        case 0x318b2cu: goto label_318b2c;
        case 0x318b30u: goto label_318b30;
        case 0x318b34u: goto label_318b34;
        case 0x318b38u: goto label_318b38;
        case 0x318b3cu: goto label_318b3c;
        case 0x318b40u: goto label_318b40;
        case 0x318b44u: goto label_318b44;
        case 0x318b48u: goto label_318b48;
        case 0x318b4cu: goto label_318b4c;
        case 0x318b50u: goto label_318b50;
        case 0x318b54u: goto label_318b54;
        case 0x318b58u: goto label_318b58;
        case 0x318b5cu: goto label_318b5c;
        case 0x318b60u: goto label_318b60;
        case 0x318b64u: goto label_318b64;
        case 0x318b68u: goto label_318b68;
        case 0x318b6cu: goto label_318b6c;
        case 0x318b70u: goto label_318b70;
        case 0x318b74u: goto label_318b74;
        case 0x318b78u: goto label_318b78;
        case 0x318b7cu: goto label_318b7c;
        case 0x318b80u: goto label_318b80;
        case 0x318b84u: goto label_318b84;
        case 0x318b88u: goto label_318b88;
        case 0x318b8cu: goto label_318b8c;
        case 0x318b90u: goto label_318b90;
        case 0x318b94u: goto label_318b94;
        case 0x318b98u: goto label_318b98;
        case 0x318b9cu: goto label_318b9c;
        case 0x318ba0u: goto label_318ba0;
        case 0x318ba4u: goto label_318ba4;
        case 0x318ba8u: goto label_318ba8;
        case 0x318bacu: goto label_318bac;
        case 0x318bb0u: goto label_318bb0;
        case 0x318bb4u: goto label_318bb4;
        case 0x318bb8u: goto label_318bb8;
        case 0x318bbcu: goto label_318bbc;
        case 0x318bc0u: goto label_318bc0;
        case 0x318bc4u: goto label_318bc4;
        case 0x318bc8u: goto label_318bc8;
        case 0x318bccu: goto label_318bcc;
        case 0x318bd0u: goto label_318bd0;
        case 0x318bd4u: goto label_318bd4;
        case 0x318bd8u: goto label_318bd8;
        case 0x318bdcu: goto label_318bdc;
        case 0x318be0u: goto label_318be0;
        case 0x318be4u: goto label_318be4;
        case 0x318be8u: goto label_318be8;
        case 0x318becu: goto label_318bec;
        case 0x318bf0u: goto label_318bf0;
        case 0x318bf4u: goto label_318bf4;
        case 0x318bf8u: goto label_318bf8;
        case 0x318bfcu: goto label_318bfc;
        case 0x318c00u: goto label_318c00;
        case 0x318c04u: goto label_318c04;
        case 0x318c08u: goto label_318c08;
        case 0x318c0cu: goto label_318c0c;
        case 0x318c10u: goto label_318c10;
        case 0x318c14u: goto label_318c14;
        case 0x318c18u: goto label_318c18;
        case 0x318c1cu: goto label_318c1c;
        case 0x318c20u: goto label_318c20;
        case 0x318c24u: goto label_318c24;
        case 0x318c28u: goto label_318c28;
        case 0x318c2cu: goto label_318c2c;
        case 0x318c30u: goto label_318c30;
        case 0x318c34u: goto label_318c34;
        case 0x318c38u: goto label_318c38;
        case 0x318c3cu: goto label_318c3c;
        case 0x318c40u: goto label_318c40;
        case 0x318c44u: goto label_318c44;
        case 0x318c48u: goto label_318c48;
        case 0x318c4cu: goto label_318c4c;
        case 0x318c50u: goto label_318c50;
        case 0x318c54u: goto label_318c54;
        default: break;
    }

    ctx->pc = 0x3179c0u;

label_3179c0:
    // 0x3179c0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3179c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3179c4:
    // 0x3179c4: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3179c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_3179c8:
    // 0x3179c8: 0x8c441634  lw          $a0, 0x1634($v0)
    ctx->pc = 0x3179c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_3179cc:
    // 0x3179cc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3179ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_3179d0:
    // 0x3179d0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3179d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_3179d4:
    // 0x3179d4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3179d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_3179d8:
    // 0x3179d8: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x3179d8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
label_3179dc:
    // 0x3179dc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3179dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_3179e0:
    // 0x3179e0: 0x26316cb0  addiu       $s1, $s1, 0x6CB0
    ctx->pc = 0x3179e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 27824));
label_3179e4:
    // 0x3179e4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3179e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_3179e8:
    // 0x3179e8: 0x2413fdff  addiu       $s3, $zero, -0x201
    ctx->pc = 0x3179e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_3179ec:
    // 0x3179ec: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3179ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_3179f0:
    // 0x3179f0: 0x2414feff  addiu       $s4, $zero, -0x101
    ctx->pc = 0x3179f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_3179f4:
    // 0x3179f4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x3179f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_3179f8:
    // 0x3179f8: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x3179f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_3179fc:
    // 0x3179fc: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x3179fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_317a00:
    // 0x317a00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x317a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_317a04:
    // 0x317a04: 0xc0c7b1e  jal         func_31EC78
label_317a08:
    if (ctx->pc == 0x317A08u) {
        ctx->pc = 0x317A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317A04u;
        // 0x317a08: 0x3c1e0089  lui         $fp, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317A0Cu;
        goto label_317a0c;
    }
    ctx->pc = 0x317A04u;
    SET_GPR_U32(ctx, 31, 0x317A0Cu);
    ctx->pc = 0x317A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317A04u;
    // 0x317a08: 0x3c1e0089  lui         $fp, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x317A04u, 0x317A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317A0Cu;
label_317a0c:
    // 0x317a0c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x317a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_317a10:
    // 0x317a10: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x317a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_317a14:
    // 0x317a14: 0xc0b614a  jal         func_2D8528
label_317a18:
    if (ctx->pc == 0x317A18u) {
        ctx->pc = 0x317A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317A14u;
        // 0x317a18: 0x24564408  addiu       $s6, $v0, 0x4408 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317A1Cu;
        goto label_317a1c;
    }
    ctx->pc = 0x317A14u;
    SET_GPR_U32(ctx, 31, 0x317A1Cu);
    ctx->pc = 0x317A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317A14u;
    // 0x317a18: 0x24564408  addiu       $s6, $v0, 0x4408 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x317A14u, 0x317A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317A1Cu;
label_317a1c:
    // 0x317a1c: 0x26d500b0  addiu       $s5, $s6, 0xB0
    ctx->pc = 0x317a1cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), 176));
label_317a20:
    // 0x317a20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x317a20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_317a24:
    // 0x317a24: 0x3c120031  lui         $s2, 0x31
    ctx->pc = 0x317a24u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)49 << 16));
label_317a28:
    // 0x317a28: 0x265276c8  addiu       $s2, $s2, 0x76C8
    ctx->pc = 0x317a28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 30408));
label_317a2c:
    // 0x317a2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x317a2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_317a30:
    // 0x317a30: 0xc0ca318  jal         func_328C60
label_317a34:
    if (ctx->pc == 0x317A34u) {
        ctx->pc = 0x317A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317A30u;
        // 0x317a34: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317A38u;
        goto label_317a38;
    }
    ctx->pc = 0x317A30u;
    SET_GPR_U32(ctx, 31, 0x317A38u);
    ctx->pc = 0x317A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317A30u;
    // 0x317a34: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x317A30u, 0x317A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317A38u;
label_317a38:
    // 0x317a38: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x317a38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_317a3c:
    // 0x317a3c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x317a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_317a40:
    // 0x317a40: 0x24577560  addiu       $s7, $v0, 0x7560
    ctx->pc = 0x317a40u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 30048));
label_317a44:
    // 0x317a44: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x317a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_317a48:
    // 0x317a48: 0xc0c447a  jal         func_3111E8
label_317a4c:
    if (ctx->pc == 0x317A4Cu) {
        ctx->pc = 0x317A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317A48u;
        // 0x317a4c: 0xae170004  sw          $s7, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317A50u;
        goto label_317a50;
    }
    ctx->pc = 0x317A48u;
    SET_GPR_U32(ctx, 31, 0x317A50u);
    ctx->pc = 0x317A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317A48u;
    // 0x317a4c: 0xae170004  sw          $s7, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x317A48u, 0x317A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317A50u;
label_317a50:
    // 0x317a50: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x317a50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_317a54:
    // 0x317a54: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x317a54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_317a58:
    // 0x317a58: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x317a58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_317a5c:
    // 0x317a5c: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x317a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_317a60:
    // 0x317a60: 0x24a54598  addiu       $a1, $a1, 0x4598
    ctx->pc = 0x317a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17816));
label_317a64:
    // 0x317a64: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x317a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_317a68:
    // 0x317a68: 0x8fc42c6c  lw          $a0, 0x2C6C($fp)
    ctx->pc = 0x317a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11372)));
label_317a6c:
    // 0x317a6c: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x317a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_317a70:
    // 0x317a70: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x317a70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
label_317a74:
    // 0x317a74: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x317a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_317a78:
    // 0x317a78: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x317a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_317a7c:
    // 0x317a7c: 0xc0c450e  jal         func_311438
label_317a80:
    if (ctx->pc == 0x317A80u) {
        ctx->pc = 0x317A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317A7Cu;
        // 0x317a80: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317A84u;
        goto label_317a84;
    }
    ctx->pc = 0x317A7Cu;
    SET_GPR_U32(ctx, 31, 0x317A84u);
    ctx->pc = 0x317A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317A7Cu;
    // 0x317a80: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x317A7Cu, 0x317A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317A84u;
label_317a84:
    // 0x317a84: 0xc0b614a  jal         func_2D8528
label_317a88:
    if (ctx->pc == 0x317A88u) {
        ctx->pc = 0x317A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317A84u;
        // 0x317a88: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317A8Cu;
        goto label_317a8c;
    }
    ctx->pc = 0x317A84u;
    SET_GPR_U32(ctx, 31, 0x317A8Cu);
    ctx->pc = 0x317A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317A84u;
    // 0x317a88: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x317A84u, 0x317A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317A8Cu;
label_317a8c:
    // 0x317a8c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x317a8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_317a90:
    // 0x317a90: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x317a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_317a94:
    // 0x317a94: 0xc0ca318  jal         func_328C60
label_317a98:
    if (ctx->pc == 0x317A98u) {
        ctx->pc = 0x317A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317A94u;
        // 0x317a98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317A9Cu;
        goto label_317a9c;
    }
    ctx->pc = 0x317A94u;
    SET_GPR_U32(ctx, 31, 0x317A9Cu);
    ctx->pc = 0x317A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317A94u;
    // 0x317a98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x317A94u, 0x317A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317A9Cu;
label_317a9c:
    // 0x317a9c: 0xae170004  sw          $s7, 0x4($s0)
    ctx->pc = 0x317a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
label_317aa0:
    // 0x317aa0: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x317aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_317aa4:
    // 0x317aa4: 0xc0c447a  jal         func_3111E8
label_317aa8:
    if (ctx->pc == 0x317AA8u) {
        ctx->pc = 0x317AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317AA4u;
        // 0x317aa8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317AACu;
        goto label_317aac;
    }
    ctx->pc = 0x317AA4u;
    SET_GPR_U32(ctx, 31, 0x317AACu);
    ctx->pc = 0x317AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317AA4u;
    // 0x317aa8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x317AA4u, 0x317AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317AACu;
label_317aac:
    // 0x317aac: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x317aacu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_317ab0:
    // 0x317ab0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x317ab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_317ab4:
    // 0x317ab4: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x317ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_317ab8:
    // 0x317ab8: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x317ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_317abc:
    // 0x317abc: 0x24a5448c  addiu       $a1, $a1, 0x448C
    ctx->pc = 0x317abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17548));
label_317ac0:
    // 0x317ac0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x317ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_317ac4:
    // 0x317ac4: 0x8fc42c6c  lw          $a0, 0x2C6C($fp)
    ctx->pc = 0x317ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11372)));
label_317ac8:
    // 0x317ac8: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x317ac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_317acc:
    // 0x317acc: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x317accu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
label_317ad0:
    // 0x317ad0: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x317ad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_317ad4:
    // 0x317ad4: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x317ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_317ad8:
    // 0x317ad8: 0xc0c450e  jal         func_311438
label_317adc:
    if (ctx->pc == 0x317ADCu) {
        ctx->pc = 0x317ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317AD8u;
        // 0x317adc: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317AE0u;
        goto label_317ae0;
    }
    ctx->pc = 0x317AD8u;
    SET_GPR_U32(ctx, 31, 0x317AE0u);
    ctx->pc = 0x317ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317AD8u;
    // 0x317adc: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x317AD8u, 0x317AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317AE0u;
label_317ae0:
    // 0x317ae0: 0xc0b614a  jal         func_2D8528
label_317ae4:
    if (ctx->pc == 0x317AE4u) {
        ctx->pc = 0x317AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317AE0u;
        // 0x317ae4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317AE8u;
        goto label_317ae8;
    }
    ctx->pc = 0x317AE0u;
    SET_GPR_U32(ctx, 31, 0x317AE8u);
    ctx->pc = 0x317AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317AE0u;
    // 0x317ae4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x317AE0u, 0x317AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317AE8u;
label_317ae8:
    // 0x317ae8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x317ae8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_317aec:
    // 0x317aec: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x317aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_317af0:
    // 0x317af0: 0xc0ca318  jal         func_328C60
label_317af4:
    if (ctx->pc == 0x317AF4u) {
        ctx->pc = 0x317AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317AF0u;
        // 0x317af4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317AF8u;
        goto label_317af8;
    }
    ctx->pc = 0x317AF0u;
    SET_GPR_U32(ctx, 31, 0x317AF8u);
    ctx->pc = 0x317AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317AF0u;
    // 0x317af4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x317AF0u, 0x317AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317AF8u;
label_317af8:
    // 0x317af8: 0xae170004  sw          $s7, 0x4($s0)
    ctx->pc = 0x317af8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
label_317afc:
    // 0x317afc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x317afcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_317b00:
    // 0x317b00: 0xc0c447a  jal         func_3111E8
label_317b04:
    if (ctx->pc == 0x317B04u) {
        ctx->pc = 0x317B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317B00u;
        // 0x317b04: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317B08u;
        goto label_317b08;
    }
    ctx->pc = 0x317B00u;
    SET_GPR_U32(ctx, 31, 0x317B08u);
    ctx->pc = 0x317B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317B00u;
    // 0x317b04: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x317B00u, 0x317B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317B08u;
label_317b08:
    // 0x317b08: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x317b08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_317b0c:
    // 0x317b0c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x317b0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_317b10:
    // 0x317b10: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x317b10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_317b14:
    // 0x317b14: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x317b14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_317b18:
    // 0x317b18: 0x24a5466c  addiu       $a1, $a1, 0x466C
    ctx->pc = 0x317b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18028));
label_317b1c:
    // 0x317b1c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x317b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_317b20:
    // 0x317b20: 0x8fc42c6c  lw          $a0, 0x2C6C($fp)
    ctx->pc = 0x317b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11372)));
label_317b24:
    // 0x317b24: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x317b24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_317b28:
    // 0x317b28: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x317b28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
label_317b2c:
    // 0x317b2c: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x317b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_317b30:
    // 0x317b30: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x317b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_317b34:
    // 0x317b34: 0xc0c450e  jal         func_311438
label_317b38:
    if (ctx->pc == 0x317B38u) {
        ctx->pc = 0x317B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317B34u;
        // 0x317b38: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317B3Cu;
        goto label_317b3c;
    }
    ctx->pc = 0x317B34u;
    SET_GPR_U32(ctx, 31, 0x317B3Cu);
    ctx->pc = 0x317B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317B34u;
    // 0x317b38: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x317B34u, 0x317B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317B3Cu;
label_317b3c:
    // 0x317b3c: 0xc0b614a  jal         func_2D8528
label_317b40:
    if (ctx->pc == 0x317B40u) {
        ctx->pc = 0x317B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317B3Cu;
        // 0x317b40: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317B44u;
        goto label_317b44;
    }
    ctx->pc = 0x317B3Cu;
    SET_GPR_U32(ctx, 31, 0x317B44u);
    ctx->pc = 0x317B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317B3Cu;
    // 0x317b40: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x317B3Cu, 0x317B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317B44u;
label_317b44:
    // 0x317b44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x317b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_317b48:
    // 0x317b48: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x317b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_317b4c:
    // 0x317b4c: 0xc0ca318  jal         func_328C60
label_317b50:
    if (ctx->pc == 0x317B50u) {
        ctx->pc = 0x317B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317B4Cu;
        // 0x317b50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317B54u;
        goto label_317b54;
    }
    ctx->pc = 0x317B4Cu;
    SET_GPR_U32(ctx, 31, 0x317B54u);
    ctx->pc = 0x317B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317B4Cu;
    // 0x317b50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x317B4Cu, 0x317B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317B54u;
label_317b54:
    // 0x317b54: 0xae170004  sw          $s7, 0x4($s0)
    ctx->pc = 0x317b54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
label_317b58:
    // 0x317b58: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x317b58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_317b5c:
    // 0x317b5c: 0xc0c447a  jal         func_3111E8
label_317b60:
    if (ctx->pc == 0x317B60u) {
        ctx->pc = 0x317B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317B5Cu;
        // 0x317b60: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317B64u;
        goto label_317b64;
    }
    ctx->pc = 0x317B5Cu;
    SET_GPR_U32(ctx, 31, 0x317B64u);
    ctx->pc = 0x317B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317B5Cu;
    // 0x317b60: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x317B5Cu, 0x317B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317B64u;
label_317b64:
    // 0x317b64: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x317b64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_317b68:
    // 0x317b68: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x317b68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_317b6c:
    // 0x317b6c: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x317b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_317b70:
    // 0x317b70: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x317b70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_317b74:
    // 0x317b74: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x317b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_317b78:
    // 0x317b78: 0x8fc42c6c  lw          $a0, 0x2C6C($fp)
    ctx->pc = 0x317b78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11372)));
label_317b7c:
    // 0x317b7c: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x317b7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_317b80:
    // 0x317b80: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x317b80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
label_317b84:
    // 0x317b84: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x317b84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_317b88:
    // 0x317b88: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x317b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_317b8c:
    // 0x317b8c: 0xc0c450e  jal         func_311438
label_317b90:
    if (ctx->pc == 0x317B90u) {
        ctx->pc = 0x317B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317B8Cu;
        // 0x317b90: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317B94u;
        goto label_317b94;
    }
    ctx->pc = 0x317B8Cu;
    SET_GPR_U32(ctx, 31, 0x317B94u);
    ctx->pc = 0x317B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317B8Cu;
    // 0x317b90: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x317B8Cu, 0x317B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317B94u;
label_317b94:
    // 0x317b94: 0xc0b614a  jal         func_2D8528
label_317b98:
    if (ctx->pc == 0x317B98u) {
        ctx->pc = 0x317B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317B94u;
        // 0x317b98: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317B9Cu;
        goto label_317b9c;
    }
    ctx->pc = 0x317B94u;
    SET_GPR_U32(ctx, 31, 0x317B9Cu);
    ctx->pc = 0x317B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317B94u;
    // 0x317b98: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x317B94u, 0x317B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317B9Cu;
label_317b9c:
    // 0x317b9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x317b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_317ba0:
    // 0x317ba0: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x317ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_317ba4:
    // 0x317ba4: 0xc0ca318  jal         func_328C60
label_317ba8:
    if (ctx->pc == 0x317BA8u) {
        ctx->pc = 0x317BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317BA4u;
        // 0x317ba8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317BACu;
        goto label_317bac;
    }
    ctx->pc = 0x317BA4u;
    SET_GPR_U32(ctx, 31, 0x317BACu);
    ctx->pc = 0x317BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317BA4u;
    // 0x317ba8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x317BA4u, 0x317BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317BACu;
label_317bac:
    // 0x317bac: 0xae170004  sw          $s7, 0x4($s0)
    ctx->pc = 0x317bacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
label_317bb0:
    // 0x317bb0: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x317bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_317bb4:
    // 0x317bb4: 0xc0c447a  jal         func_3111E8
label_317bb8:
    if (ctx->pc == 0x317BB8u) {
        ctx->pc = 0x317BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317BB4u;
        // 0x317bb8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317BBCu;
        goto label_317bbc;
    }
    ctx->pc = 0x317BB4u;
    SET_GPR_U32(ctx, 31, 0x317BBCu);
    ctx->pc = 0x317BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317BB4u;
    // 0x317bb8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x317BB4u, 0x317BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317BBCu;
label_317bbc:
    // 0x317bbc: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x317bbcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_317bc0:
    // 0x317bc0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x317bc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_317bc4:
    // 0x317bc4: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x317bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_317bc8:
    // 0x317bc8: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x317bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_317bcc:
    // 0x317bcc: 0x24a544cc  addiu       $a1, $a1, 0x44CC
    ctx->pc = 0x317bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17612));
label_317bd0:
    // 0x317bd0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x317bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_317bd4:
    // 0x317bd4: 0x8fc42c6c  lw          $a0, 0x2C6C($fp)
    ctx->pc = 0x317bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11372)));
label_317bd8:
    // 0x317bd8: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x317bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_317bdc:
    // 0x317bdc: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x317bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
label_317be0:
    // 0x317be0: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x317be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_317be4:
    // 0x317be4: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x317be4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_317be8:
    // 0x317be8: 0xc0c450e  jal         func_311438
label_317bec:
    if (ctx->pc == 0x317BECu) {
        ctx->pc = 0x317BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317BE8u;
        // 0x317bec: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317BF0u;
        goto label_317bf0;
    }
    ctx->pc = 0x317BE8u;
    SET_GPR_U32(ctx, 31, 0x317BF0u);
    ctx->pc = 0x317BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317BE8u;
    // 0x317bec: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x317BE8u, 0x317BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317BF0u;
label_317bf0:
    // 0x317bf0: 0xc0b614a  jal         func_2D8528
label_317bf4:
    if (ctx->pc == 0x317BF4u) {
        ctx->pc = 0x317BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317BF0u;
        // 0x317bf4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317BF8u;
        goto label_317bf8;
    }
    ctx->pc = 0x317BF0u;
    SET_GPR_U32(ctx, 31, 0x317BF8u);
    ctx->pc = 0x317BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317BF0u;
    // 0x317bf4: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x317BF0u, 0x317BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317BF8u;
label_317bf8:
    // 0x317bf8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x317bf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_317bfc:
    // 0x317bfc: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x317bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_317c00:
    // 0x317c00: 0xc0ca318  jal         func_328C60
label_317c04:
    if (ctx->pc == 0x317C04u) {
        ctx->pc = 0x317C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317C00u;
        // 0x317c04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317C08u;
        goto label_317c08;
    }
    ctx->pc = 0x317C00u;
    SET_GPR_U32(ctx, 31, 0x317C08u);
    ctx->pc = 0x317C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317C00u;
    // 0x317c04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x317C00u, 0x317C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317C08u;
label_317c08:
    // 0x317c08: 0xae170004  sw          $s7, 0x4($s0)
    ctx->pc = 0x317c08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
label_317c0c:
    // 0x317c0c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x317c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_317c10:
    // 0x317c10: 0xc0c447a  jal         func_3111E8
label_317c14:
    if (ctx->pc == 0x317C14u) {
        ctx->pc = 0x317C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317C10u;
        // 0x317c14: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317C18u;
        goto label_317c18;
    }
    ctx->pc = 0x317C10u;
    SET_GPR_U32(ctx, 31, 0x317C18u);
    ctx->pc = 0x317C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317C10u;
    // 0x317c14: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x317C10u, 0x317C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317C18u;
label_317c18:
    // 0x317c18: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x317c18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_317c1c:
    // 0x317c1c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x317c1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_317c20:
    // 0x317c20: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x317c20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_317c24:
    // 0x317c24: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x317c24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_317c28:
    // 0x317c28: 0x24a54694  addiu       $a1, $a1, 0x4694
    ctx->pc = 0x317c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18068));
label_317c2c:
    // 0x317c2c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x317c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_317c30:
    // 0x317c30: 0x8fc42c6c  lw          $a0, 0x2C6C($fp)
    ctx->pc = 0x317c30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11372)));
label_317c34:
    // 0x317c34: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x317c34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_317c38:
    // 0x317c38: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x317c38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
label_317c3c:
    // 0x317c3c: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x317c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_317c40:
    // 0x317c40: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x317c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_317c44:
    // 0x317c44: 0xc0c450e  jal         func_311438
label_317c48:
    if (ctx->pc == 0x317C48u) {
        ctx->pc = 0x317C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317C44u;
        // 0x317c48: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317C4Cu;
        goto label_317c4c;
    }
    ctx->pc = 0x317C44u;
    SET_GPR_U32(ctx, 31, 0x317C4Cu);
    ctx->pc = 0x317C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317C44u;
    // 0x317c48: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x317C44u, 0x317C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317C4Cu;
label_317c4c:
    // 0x317c4c: 0xc0b614a  jal         func_2D8528
label_317c50:
    if (ctx->pc == 0x317C50u) {
        ctx->pc = 0x317C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317C4Cu;
        // 0x317c50: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317C54u;
        goto label_317c54;
    }
    ctx->pc = 0x317C4Cu;
    SET_GPR_U32(ctx, 31, 0x317C54u);
    ctx->pc = 0x317C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317C4Cu;
    // 0x317c50: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x317C4Cu, 0x317C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317C54u;
label_317c54:
    // 0x317c54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x317c54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_317c58:
    // 0x317c58: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x317c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_317c5c:
    // 0x317c5c: 0xc0ca318  jal         func_328C60
label_317c60:
    if (ctx->pc == 0x317C60u) {
        ctx->pc = 0x317C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317C5Cu;
        // 0x317c60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317C64u;
        goto label_317c64;
    }
    ctx->pc = 0x317C5Cu;
    SET_GPR_U32(ctx, 31, 0x317C64u);
    ctx->pc = 0x317C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317C5Cu;
    // 0x317c60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x317C5Cu, 0x317C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317C64u;
label_317c64:
    // 0x317c64: 0xae170004  sw          $s7, 0x4($s0)
    ctx->pc = 0x317c64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
label_317c68:
    // 0x317c68: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x317c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_317c6c:
    // 0x317c6c: 0xc0c447a  jal         func_3111E8
label_317c70:
    if (ctx->pc == 0x317C70u) {
        ctx->pc = 0x317C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317C6Cu;
        // 0x317c70: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317C74u;
        goto label_317c74;
    }
    ctx->pc = 0x317C6Cu;
    SET_GPR_U32(ctx, 31, 0x317C74u);
    ctx->pc = 0x317C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317C6Cu;
    // 0x317c70: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x317C6Cu, 0x317C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317C74u;
label_317c74:
    // 0x317c74: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x317c74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_317c78:
    // 0x317c78: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x317c78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_317c7c:
    // 0x317c7c: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x317c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_317c80:
    // 0x317c80: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x317c80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_317c84:
    // 0x317c84: 0x24a54580  addiu       $a1, $a1, 0x4580
    ctx->pc = 0x317c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17792));
label_317c88:
    // 0x317c88: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x317c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_317c8c:
    // 0x317c8c: 0x8fc42c6c  lw          $a0, 0x2C6C($fp)
    ctx->pc = 0x317c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11372)));
label_317c90:
    // 0x317c90: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x317c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_317c94:
    // 0x317c94: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x317c94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
label_317c98:
    // 0x317c98: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x317c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_317c9c:
    // 0x317c9c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x317c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_317ca0:
    // 0x317ca0: 0xc0c450e  jal         func_311438
label_317ca4:
    if (ctx->pc == 0x317CA4u) {
        ctx->pc = 0x317CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317CA0u;
        // 0x317ca4: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317CA8u;
        goto label_317ca8;
    }
    ctx->pc = 0x317CA0u;
    SET_GPR_U32(ctx, 31, 0x317CA8u);
    ctx->pc = 0x317CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317CA0u;
    // 0x317ca4: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x317CA0u, 0x317CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317CA8u;
label_317ca8:
    // 0x317ca8: 0xc0b614a  jal         func_2D8528
label_317cac:
    if (ctx->pc == 0x317CACu) {
        ctx->pc = 0x317CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317CA8u;
        // 0x317cac: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317CB0u;
        goto label_317cb0;
    }
    ctx->pc = 0x317CA8u;
    SET_GPR_U32(ctx, 31, 0x317CB0u);
    ctx->pc = 0x317CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317CA8u;
    // 0x317cac: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x317CA8u, 0x317CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317CB0u;
label_317cb0:
    // 0x317cb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x317cb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_317cb4:
    // 0x317cb4: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x317cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_317cb8:
    // 0x317cb8: 0xc0ca318  jal         func_328C60
label_317cbc:
    if (ctx->pc == 0x317CBCu) {
        ctx->pc = 0x317CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317CB8u;
        // 0x317cbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317CC0u;
        goto label_317cc0;
    }
    ctx->pc = 0x317CB8u;
    SET_GPR_U32(ctx, 31, 0x317CC0u);
    ctx->pc = 0x317CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317CB8u;
    // 0x317cbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x317CB8u, 0x317CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317CC0u;
label_317cc0:
    // 0x317cc0: 0xae170004  sw          $s7, 0x4($s0)
    ctx->pc = 0x317cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
label_317cc4:
    // 0x317cc4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x317cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_317cc8:
    // 0x317cc8: 0xc0c447a  jal         func_3111E8
label_317ccc:
    if (ctx->pc == 0x317CCCu) {
        ctx->pc = 0x317CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317CC8u;
        // 0x317ccc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317CD0u;
        goto label_317cd0;
    }
    ctx->pc = 0x317CC8u;
    SET_GPR_U32(ctx, 31, 0x317CD0u);
    ctx->pc = 0x317CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317CC8u;
    // 0x317ccc: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x317CC8u, 0x317CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317CD0u;
label_317cd0:
    // 0x317cd0: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x317cd0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_317cd4:
    // 0x317cd4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x317cd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_317cd8:
    // 0x317cd8: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x317cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_317cdc:
    // 0x317cdc: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x317cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_317ce0:
    // 0x317ce0: 0x24a546c4  addiu       $a1, $a1, 0x46C4
    ctx->pc = 0x317ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18116));
label_317ce4:
    // 0x317ce4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x317ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_317ce8:
    // 0x317ce8: 0x8fc42c6c  lw          $a0, 0x2C6C($fp)
    ctx->pc = 0x317ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11372)));
label_317cec:
    // 0x317cec: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x317cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_317cf0:
    // 0x317cf0: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x317cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
label_317cf4:
    // 0x317cf4: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x317cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_317cf8:
    // 0x317cf8: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x317cf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_317cfc:
    // 0x317cfc: 0xc0c450e  jal         func_311438
label_317d00:
    if (ctx->pc == 0x317D00u) {
        ctx->pc = 0x317D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317CFCu;
        // 0x317d00: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317D04u;
        goto label_317d04;
    }
    ctx->pc = 0x317CFCu;
    SET_GPR_U32(ctx, 31, 0x317D04u);
    ctx->pc = 0x317D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317CFCu;
    // 0x317d00: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x317CFCu, 0x317D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317D04u;
label_317d04:
    // 0x317d04: 0xc0b614a  jal         func_2D8528
label_317d08:
    if (ctx->pc == 0x317D08u) {
        ctx->pc = 0x317D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D04u;
        // 0x317d08: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317D0Cu;
        goto label_317d0c;
    }
    ctx->pc = 0x317D04u;
    SET_GPR_U32(ctx, 31, 0x317D0Cu);
    ctx->pc = 0x317D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317D04u;
    // 0x317d08: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x317D04u, 0x317D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317D0Cu;
label_317d0c:
    // 0x317d0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x317d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_317d10:
    // 0x317d10: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x317d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_317d14:
    // 0x317d14: 0xc0ca318  jal         func_328C60
label_317d18:
    if (ctx->pc == 0x317D18u) {
        ctx->pc = 0x317D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D14u;
        // 0x317d18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317D1Cu;
        goto label_317d1c;
    }
    ctx->pc = 0x317D14u;
    SET_GPR_U32(ctx, 31, 0x317D1Cu);
    ctx->pc = 0x317D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317D14u;
    // 0x317d18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x317D14u, 0x317D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317D1Cu;
label_317d1c:
    // 0x317d1c: 0xae170004  sw          $s7, 0x4($s0)
    ctx->pc = 0x317d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
label_317d20:
    // 0x317d20: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x317d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_317d24:
    // 0x317d24: 0xc0c447a  jal         func_3111E8
label_317d28:
    if (ctx->pc == 0x317D28u) {
        ctx->pc = 0x317D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D24u;
        // 0x317d28: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317D2Cu;
        goto label_317d2c;
    }
    ctx->pc = 0x317D24u;
    SET_GPR_U32(ctx, 31, 0x317D2Cu);
    ctx->pc = 0x317D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317D24u;
    // 0x317d28: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x317D24u, 0x317D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317D2Cu;
label_317d2c:
    // 0x317d2c: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x317d2cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_317d30:
    // 0x317d30: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x317d30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_317d34:
    // 0x317d34: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x317d34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_317d38:
    // 0x317d38: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x317d38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_317d3c:
    // 0x317d3c: 0x24a54570  addiu       $a1, $a1, 0x4570
    ctx->pc = 0x317d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17776));
label_317d40:
    // 0x317d40: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x317d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_317d44:
    // 0x317d44: 0x8fc42c6c  lw          $a0, 0x2C6C($fp)
    ctx->pc = 0x317d44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11372)));
label_317d48:
    // 0x317d48: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x317d48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_317d4c:
    // 0x317d4c: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x317d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
label_317d50:
    // 0x317d50: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x317d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_317d54:
    // 0x317d54: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x317d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_317d58:
    // 0x317d58: 0xc0c450e  jal         func_311438
label_317d5c:
    if (ctx->pc == 0x317D5Cu) {
        ctx->pc = 0x317D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D58u;
        // 0x317d5c: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317D60u;
        goto label_317d60;
    }
    ctx->pc = 0x317D58u;
    SET_GPR_U32(ctx, 31, 0x317D60u);
    ctx->pc = 0x317D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317D58u;
    // 0x317d5c: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x317D58u, 0x317D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317D60u;
label_317d60:
    // 0x317d60: 0xc0b614a  jal         func_2D8528
label_317d64:
    if (ctx->pc == 0x317D64u) {
        ctx->pc = 0x317D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D60u;
        // 0x317d64: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317D68u;
        goto label_317d68;
    }
    ctx->pc = 0x317D60u;
    SET_GPR_U32(ctx, 31, 0x317D68u);
    ctx->pc = 0x317D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317D60u;
    // 0x317d64: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x317D60u, 0x317D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317D68u;
label_317d68:
    // 0x317d68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x317d68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_317d6c:
    // 0x317d6c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x317d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_317d70:
    // 0x317d70: 0xc0ca318  jal         func_328C60
label_317d74:
    if (ctx->pc == 0x317D74u) {
        ctx->pc = 0x317D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D70u;
        // 0x317d74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317D78u;
        goto label_317d78;
    }
    ctx->pc = 0x317D70u;
    SET_GPR_U32(ctx, 31, 0x317D78u);
    ctx->pc = 0x317D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317D70u;
    // 0x317d74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x317D70u, 0x317D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317D78u;
label_317d78:
    // 0x317d78: 0xae170004  sw          $s7, 0x4($s0)
    ctx->pc = 0x317d78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
label_317d7c:
    // 0x317d7c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x317d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_317d80:
    // 0x317d80: 0xc0c447a  jal         func_3111E8
label_317d84:
    if (ctx->pc == 0x317D84u) {
        ctx->pc = 0x317D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317D80u;
        // 0x317d84: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317D88u;
        goto label_317d88;
    }
    ctx->pc = 0x317D80u;
    SET_GPR_U32(ctx, 31, 0x317D88u);
    ctx->pc = 0x317D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317D80u;
    // 0x317d84: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x317D80u, 0x317D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317D88u;
label_317d88:
    // 0x317d88: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x317d88u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_317d8c:
    // 0x317d8c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x317d8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_317d90:
    // 0x317d90: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x317d90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_317d94:
    // 0x317d94: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x317d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_317d98:
    // 0x317d98: 0x24a544d0  addiu       $a1, $a1, 0x44D0
    ctx->pc = 0x317d98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17616));
label_317d9c:
    // 0x317d9c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x317d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_317da0:
    // 0x317da0: 0x8fc42c6c  lw          $a0, 0x2C6C($fp)
    ctx->pc = 0x317da0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11372)));
label_317da4:
    // 0x317da4: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x317da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_317da8:
    // 0x317da8: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x317da8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
label_317dac:
    // 0x317dac: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x317dacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_317db0:
    // 0x317db0: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x317db0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_317db4:
    // 0x317db4: 0xc0c450e  jal         func_311438
label_317db8:
    if (ctx->pc == 0x317DB8u) {
        ctx->pc = 0x317DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317DB4u;
        // 0x317db8: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317DBCu;
        goto label_317dbc;
    }
    ctx->pc = 0x317DB4u;
    SET_GPR_U32(ctx, 31, 0x317DBCu);
    ctx->pc = 0x317DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317DB4u;
    // 0x317db8: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x317DB4u, 0x317DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317DBCu;
label_317dbc:
    // 0x317dbc: 0xc0b614a  jal         func_2D8528
label_317dc0:
    if (ctx->pc == 0x317DC0u) {
        ctx->pc = 0x317DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317DBCu;
        // 0x317dc0: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317DC4u;
        goto label_317dc4;
    }
    ctx->pc = 0x317DBCu;
    SET_GPR_U32(ctx, 31, 0x317DC4u);
    ctx->pc = 0x317DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317DBCu;
    // 0x317dc0: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x317DBCu, 0x317DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317DC4u;
label_317dc4:
    // 0x317dc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x317dc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_317dc8:
    // 0x317dc8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x317dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_317dcc:
    // 0x317dcc: 0xc0ca318  jal         func_328C60
label_317dd0:
    if (ctx->pc == 0x317DD0u) {
        ctx->pc = 0x317DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317DCCu;
        // 0x317dd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317DD4u;
        goto label_317dd4;
    }
    ctx->pc = 0x317DCCu;
    SET_GPR_U32(ctx, 31, 0x317DD4u);
    ctx->pc = 0x317DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317DCCu;
    // 0x317dd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x317DCCu, 0x317DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317DD4u;
label_317dd4:
    // 0x317dd4: 0xae170004  sw          $s7, 0x4($s0)
    ctx->pc = 0x317dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
label_317dd8:
    // 0x317dd8: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x317dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_317ddc:
    // 0x317ddc: 0xc0c447a  jal         func_3111E8
label_317de0:
    if (ctx->pc == 0x317DE0u) {
        ctx->pc = 0x317DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317DDCu;
        // 0x317de0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317DE4u;
        goto label_317de4;
    }
    ctx->pc = 0x317DDCu;
    SET_GPR_U32(ctx, 31, 0x317DE4u);
    ctx->pc = 0x317DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317DDCu;
    // 0x317de0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x317DDCu, 0x317DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317DE4u;
label_317de4:
    // 0x317de4: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x317de4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_317de8:
    // 0x317de8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x317de8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_317dec:
    // 0x317dec: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x317decu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
label_317df0:
    // 0x317df0: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x317df0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_317df4:
    // 0x317df4: 0x24a5467c  addiu       $a1, $a1, 0x467C
    ctx->pc = 0x317df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18044));
label_317df8:
    // 0x317df8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x317df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_317dfc:
    // 0x317dfc: 0x8fc42c6c  lw          $a0, 0x2C6C($fp)
    ctx->pc = 0x317dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11372)));
label_317e00:
    // 0x317e00: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x317e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_317e04:
    // 0x317e04: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x317e04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
label_317e08:
    // 0x317e08: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x317e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_317e0c:
    // 0x317e0c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x317e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_317e10:
    // 0x317e10: 0xc0c450e  jal         func_311438
label_317e14:
    if (ctx->pc == 0x317E14u) {
        ctx->pc = 0x317E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E10u;
        // 0x317e14: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317E18u;
        goto label_317e18;
    }
    ctx->pc = 0x317E10u;
    SET_GPR_U32(ctx, 31, 0x317E18u);
    ctx->pc = 0x317E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317E10u;
    // 0x317e14: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x317E10u, 0x317E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317E18u;
label_317e18:
    // 0x317e18: 0x8fc42c6c  lw          $a0, 0x2C6C($fp)
    ctx->pc = 0x317e18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11372)));
label_317e1c:
    // 0x317e1c: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x317e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_317e20:
    // 0x317e20: 0x24a54598  addiu       $a1, $a1, 0x4598
    ctx->pc = 0x317e20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17816));
label_317e24:
    // 0x317e24: 0xc0c45ce  jal         func_311738
label_317e28:
    if (ctx->pc == 0x317E28u) {
        ctx->pc = 0x317E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E24u;
        // 0x317e28: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317E2Cu;
        goto label_317e2c;
    }
    ctx->pc = 0x317E24u;
    SET_GPR_U32(ctx, 31, 0x317E2Cu);
    ctx->pc = 0x317E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317E24u;
    // 0x317e28: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x317E24u, 0x317E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317E2Cu;
label_317e2c:
    // 0x317e2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x317e2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_317e30:
    // 0x317e30: 0xc0b614a  jal         func_2D8528
label_317e34:
    if (ctx->pc == 0x317E34u) {
        ctx->pc = 0x317E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E30u;
        // 0x317e34: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317E38u;
        goto label_317e38;
    }
    ctx->pc = 0x317E30u;
    SET_GPR_U32(ctx, 31, 0x317E38u);
    ctx->pc = 0x317E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317E30u;
    // 0x317e34: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x317E30u, 0x317E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317E38u;
label_317e38:
    // 0x317e38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x317e38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_317e3c:
    // 0x317e3c: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x317e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_317e40:
    // 0x317e40: 0xc0ca318  jal         func_328C60
label_317e44:
    if (ctx->pc == 0x317E44u) {
        ctx->pc = 0x317E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E40u;
        // 0x317e44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317E48u;
        goto label_317e48;
    }
    ctx->pc = 0x317E40u;
    SET_GPR_U32(ctx, 31, 0x317E48u);
    ctx->pc = 0x317E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317E40u;
    // 0x317e44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x317E40u, 0x317E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317E48u;
label_317e48:
    // 0x317e48: 0xae170004  sw          $s7, 0x4($s0)
    ctx->pc = 0x317e48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
label_317e4c:
    // 0x317e4c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x317e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_317e50:
    // 0x317e50: 0xc0c447a  jal         func_3111E8
label_317e54:
    if (ctx->pc == 0x317E54u) {
        ctx->pc = 0x317E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E50u;
        // 0x317e54: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317E58u;
        goto label_317e58;
    }
    ctx->pc = 0x317E50u;
    SET_GPR_U32(ctx, 31, 0x317E58u);
    ctx->pc = 0x317E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317E50u;
    // 0x317e54: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x317E50u, 0x317E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317E58u;
label_317e58:
    // 0x317e58: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x317e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_317e5c:
    // 0x317e5c: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x317e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
label_317e60:
    // 0x317e60: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x317e60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_317e64:
    // 0x317e64: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x317e64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_317e68:
    // 0x317e68: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x317e68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_317e6c:
    // 0x317e6c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x317e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_317e70:
    // 0x317e70: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x317e70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_317e74:
    // 0x317e74: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x317e74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_317e78:
    // 0x317e78: 0x24427780  addiu       $v0, $v0, 0x7780
    ctx->pc = 0x317e78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30592));
label_317e7c:
    // 0x317e7c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x317e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_317e80:
    // 0x317e80: 0xac702c64  sw          $s0, 0x2C64($v1)
    ctx->pc = 0x317e80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 11364), GPR_U32(ctx, 16));
label_317e84:
    // 0x317e84: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x317e84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_317e88:
    // 0x317e88: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x317e88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_317e8c:
    // 0x317e8c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x317e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_317e90:
    // 0x317e90: 0x40f809  jalr        $v0
label_317e94:
    if (ctx->pc == 0x317E94u) {
        ctx->pc = 0x317E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E90u;
        // 0x317e94: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317E98u;
        goto label_317e98;
    }
    ctx->pc = 0x317E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x317E98u);
        ctx->pc = 0x317E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317E90u;
        // 0x317e94: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317E90u, 0x317E98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x317E98u;
label_317e98:
    // 0x317e98: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x317e98u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_317e9c:
    // 0x317e9c: 0x8cf02c64  lw          $s0, 0x2C64($a3)
    ctx->pc = 0x317e9cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11364)));
label_317ea0:
    // 0x317ea0: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_317ea4:
    if (ctx->pc == 0x317EA4u) {
        ctx->pc = 0x317EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317EA0u;
        // 0x317ea4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317EA8u;
        goto label_317ea8;
    }
    ctx->pc = 0x317EA0u;
    {
        const bool branch_taken_0x317ea0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x317EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317EA0u;
        // 0x317ea4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317ea0) {
            ctx->pc = 0x317EBCu;
            goto label_317ebc;
        }
    }
    ctx->pc = 0x317EA8u;
label_317ea8:
    // 0x317ea8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x317ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_317eac:
    // 0x317eac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x317eacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_317eb0:
    // 0x317eb0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x317eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_317eb4:
    // 0x317eb4: 0x60f809  jalr        $v1
label_317eb8:
    if (ctx->pc == 0x317EB8u) {
        ctx->pc = 0x317EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317EB4u;
        // 0x317eb8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317EBCu;
        goto label_317ebc;
    }
    ctx->pc = 0x317EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x317EBCu);
        ctx->pc = 0x317EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317EB4u;
        // 0x317eb8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317EB4u, 0x317EBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x317EBCu;
label_317ebc:
    // 0x317ebc: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x317ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_317ec0:
    // 0x317ec0: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_317ec4:
    if (ctx->pc == 0x317EC4u) {
        ctx->pc = 0x317EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317EC0u;
        // 0x317ec4: 0xae50000c  sw          $s0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317EC8u;
        goto label_317ec8;
    }
    ctx->pc = 0x317EC0u;
    {
        const bool branch_taken_0x317ec0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x317ec0) {
            ctx->pc = 0x317EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317EC0u;
            // 0x317ec4: 0xae50000c  sw          $s0, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317EE0u;
            goto label_317ee0;
        }
    }
    ctx->pc = 0x317EC8u;
label_317ec8:
    // 0x317ec8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x317ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_317ecc:
    // 0x317ecc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x317eccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_317ed0:
    // 0x317ed0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x317ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_317ed4:
    // 0x317ed4: 0x60f809  jalr        $v1
label_317ed8:
    if (ctx->pc == 0x317ED8u) {
        ctx->pc = 0x317ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317ED4u;
        // 0x317ed8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317EDCu;
        goto label_317edc;
    }
    ctx->pc = 0x317ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x317EDCu);
        ctx->pc = 0x317ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317ED4u;
        // 0x317ed8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317ED4u, 0x317EDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x317EDCu;
label_317edc:
    // 0x317edc: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x317edcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
label_317ee0:
    // 0x317ee0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x317ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_317ee4:
    // 0x317ee4: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x317ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_317ee8:
    // 0x317ee8: 0x8c472c64  lw          $a3, 0x2C64($v0)
    ctx->pc = 0x317ee8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11364)));
label_317eec:
    // 0x317eec: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x317eecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_317ef0:
    // 0x317ef0: 0x34c6c03f  ori         $a2, $a2, 0xC03F
    ctx->pc = 0x317ef0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)49215);
label_317ef4:
    // 0x317ef4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x317ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_317ef8:
    // 0x317ef8: 0x8fc42c6c  lw          $a0, 0x2C6C($fp)
    ctx->pc = 0x317ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11372)));
label_317efc:
    // 0x317efc: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x317efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_317f00:
    // 0x317f00: 0xac4743e0  sw          $a3, 0x43E0($v0)
    ctx->pc = 0x317f00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 17376), GPR_U32(ctx, 7));
label_317f04:
    // 0x317f04: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x317f04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
label_317f08:
    // 0x317f08: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x317f08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_317f0c:
    // 0x317f0c: 0x24a5448c  addiu       $a1, $a1, 0x448C
    ctx->pc = 0x317f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17548));
label_317f10:
    // 0x317f10: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x317f10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_317f14:
    // 0x317f14: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x317f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_317f18:
    // 0x317f18: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x317f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_317f1c:
    // 0x317f1c: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x317f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
label_317f20:
    // 0x317f20: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x317f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_317f24:
    // 0x317f24: 0xc0c45ce  jal         func_311738
label_317f28:
    if (ctx->pc == 0x317F28u) {
        ctx->pc = 0x317F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317F24u;
        // 0x317f28: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317F2Cu;
        goto label_317f2c;
    }
    ctx->pc = 0x317F24u;
    SET_GPR_U32(ctx, 31, 0x317F2Cu);
    ctx->pc = 0x317F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317F24u;
    // 0x317f28: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x317F24u, 0x317F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317F2Cu;
label_317f2c:
    // 0x317f2c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x317f2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_317f30:
    // 0x317f30: 0xc0b614a  jal         func_2D8528
label_317f34:
    if (ctx->pc == 0x317F34u) {
        ctx->pc = 0x317F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317F30u;
        // 0x317f34: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317F38u;
        goto label_317f38;
    }
    ctx->pc = 0x317F30u;
    SET_GPR_U32(ctx, 31, 0x317F38u);
    ctx->pc = 0x317F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317F30u;
    // 0x317f34: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x317F30u, 0x317F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317F38u;
label_317f38:
    // 0x317f38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x317f38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_317f3c:
    // 0x317f3c: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x317f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_317f40:
    // 0x317f40: 0xc0ca318  jal         func_328C60
label_317f44:
    if (ctx->pc == 0x317F44u) {
        ctx->pc = 0x317F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317F40u;
        // 0x317f44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317F48u;
        goto label_317f48;
    }
    ctx->pc = 0x317F40u;
    SET_GPR_U32(ctx, 31, 0x317F48u);
    ctx->pc = 0x317F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317F40u;
    // 0x317f44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x317F40u, 0x317F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317F48u;
label_317f48:
    // 0x317f48: 0xae370004  sw          $s7, 0x4($s1)
    ctx->pc = 0x317f48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 23));
label_317f4c:
    // 0x317f4c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x317f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_317f50:
    // 0x317f50: 0xc0c447a  jal         func_3111E8
label_317f54:
    if (ctx->pc == 0x317F54u) {
        ctx->pc = 0x317F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317F50u;
        // 0x317f54: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317F58u;
        goto label_317f58;
    }
    ctx->pc = 0x317F50u;
    SET_GPR_U32(ctx, 31, 0x317F58u);
    ctx->pc = 0x317F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x317F50u;
    // 0x317f54: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x317F50u, 0x317F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x317F58u;
label_317f58:
    // 0x317f58: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x317f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_317f5c:
    // 0x317f5c: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x317f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
label_317f60:
    // 0x317f60: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x317f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_317f64:
    // 0x317f64: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x317f64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_317f68:
    // 0x317f68: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x317f68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_317f6c:
    // 0x317f6c: 0x24637780  addiu       $v1, $v1, 0x7780
    ctx->pc = 0x317f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30592));
label_317f70:
    // 0x317f70: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x317f70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_317f74:
    // 0x317f74: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x317f74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
label_317f78:
    // 0x317f78: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x317f78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_317f7c:
    // 0x317f7c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x317f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_317f80:
    // 0x317f80: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x317f80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_317f84:
    // 0x317f84: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x317f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_317f88:
    // 0x317f88: 0x40f809  jalr        $v0
label_317f8c:
    if (ctx->pc == 0x317F8Cu) {
        ctx->pc = 0x317F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317F88u;
        // 0x317f8c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317F90u;
        goto label_317f90;
    }
    ctx->pc = 0x317F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x317F90u);
        ctx->pc = 0x317F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317F88u;
        // 0x317f8c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317F88u, 0x317F90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x317F90u;
label_317f90:
    // 0x317f90: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_317f94:
    if (ctx->pc == 0x317F94u) {
        ctx->pc = 0x317F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317F90u;
        // 0x317f94: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317F98u;
        goto label_317f98;
    }
    ctx->pc = 0x317F90u;
    {
        const bool branch_taken_0x317f90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x317F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317F90u;
        // 0x317f94: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317f90) {
            ctx->pc = 0x317FACu;
            goto label_317fac;
        }
    }
    ctx->pc = 0x317F98u;
label_317f98:
    // 0x317f98: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x317f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_317f9c:
    // 0x317f9c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x317f9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_317fa0:
    // 0x317fa0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x317fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_317fa4:
    // 0x317fa4: 0x60f809  jalr        $v1
label_317fa8:
    if (ctx->pc == 0x317FA8u) {
        ctx->pc = 0x317FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317FA4u;
        // 0x317fa8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317FACu;
        goto label_317fac;
    }
    ctx->pc = 0x317FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x317FACu);
        ctx->pc = 0x317FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317FA4u;
        // 0x317fa8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317FA4u, 0x317FACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x317FACu;
label_317fac:
    // 0x317fac: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x317facu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_317fb0:
    // 0x317fb0: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_317fb4:
    if (ctx->pc == 0x317FB4u) {
        ctx->pc = 0x317FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317FB0u;
        // 0x317fb4: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317FB8u;
        goto label_317fb8;
    }
    ctx->pc = 0x317FB0u;
    {
        const bool branch_taken_0x317fb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x317fb0) {
            ctx->pc = 0x317FB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x317FB0u;
            // 0x317fb4: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x317FD0u;
            goto label_317fd0;
        }
    }
    ctx->pc = 0x317FB8u;
label_317fb8:
    // 0x317fb8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x317fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_317fbc:
    // 0x317fbc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x317fbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_317fc0:
    // 0x317fc0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x317fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_317fc4:
    // 0x317fc4: 0x60f809  jalr        $v1
label_317fc8:
    if (ctx->pc == 0x317FC8u) {
        ctx->pc = 0x317FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317FC4u;
        // 0x317fc8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317FCCu;
        goto label_317fcc;
    }
    ctx->pc = 0x317FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x317FCCu);
        ctx->pc = 0x317FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317FC4u;
        // 0x317fc8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317FC4u, 0x317FCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x317FCCu;
label_317fcc:
    // 0x317fcc: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x317fccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_317fd0:
    // 0x317fd0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x317fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_317fd4:
    // 0x317fd4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x317fd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_317fd8:
    // 0x317fd8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x317fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_317fdc:
    // 0x317fdc: 0x40f809  jalr        $v0
label_317fe0:
    if (ctx->pc == 0x317FE0u) {
        ctx->pc = 0x317FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317FDCu;
        // 0x317fe0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317FE4u;
        goto label_317fe4;
    }
    ctx->pc = 0x317FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x317FE4u);
        ctx->pc = 0x317FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317FDCu;
        // 0x317fe0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x317FDCu, 0x317FE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x317FE4u;
label_317fe4:
    // 0x317fe4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x317fe4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_317fe8:
    // 0x317fe8: 0x8cf02c64  lw          $s0, 0x2C64($a3)
    ctx->pc = 0x317fe8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11364)));
label_317fec:
    // 0x317fec: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_317ff0:
    if (ctx->pc == 0x317FF0u) {
        ctx->pc = 0x317FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317FECu;
        // 0x317ff0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x317FF4u;
        goto label_317ff4;
    }
    ctx->pc = 0x317FECu;
    {
        const bool branch_taken_0x317fec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x317FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x317FECu;
        // 0x317ff0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x317fec) {
            ctx->pc = 0x318008u;
            goto label_318008;
        }
    }
    ctx->pc = 0x317FF4u;
label_317ff4:
    // 0x317ff4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x317ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_317ff8:
    // 0x317ff8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x317ff8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_317ffc:
    // 0x317ffc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x317ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_318000:
    // 0x318000: 0x60f809  jalr        $v1
label_318004:
    if (ctx->pc == 0x318004u) {
        ctx->pc = 0x318004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318000u;
        // 0x318004: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318008u;
        goto label_318008;
    }
    ctx->pc = 0x318000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318008u);
        ctx->pc = 0x318004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318000u;
        // 0x318004: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318000u, 0x318008u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318008u;
label_318008:
    // 0x318008: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x318008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_31800c:
    // 0x31800c: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_318010:
    if (ctx->pc == 0x318010u) {
        ctx->pc = 0x318010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31800Cu;
        // 0x318010: 0xae700008  sw          $s0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318014u;
        goto label_318014;
    }
    ctx->pc = 0x31800Cu;
    {
        const bool branch_taken_0x31800c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31800c) {
            ctx->pc = 0x318010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31800Cu;
            // 0x318010: 0xae700008  sw          $s0, 0x8($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31802Cu;
            goto label_31802c;
        }
    }
    ctx->pc = 0x318014u;
label_318014:
    // 0x318014: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x318014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_318018:
    // 0x318018: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x318018u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31801c:
    // 0x31801c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31801cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_318020:
    // 0x318020: 0x60f809  jalr        $v1
label_318024:
    if (ctx->pc == 0x318024u) {
        ctx->pc = 0x318024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318020u;
        // 0x318024: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318028u;
        goto label_318028;
    }
    ctx->pc = 0x318020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318028u);
        ctx->pc = 0x318024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318020u;
        // 0x318024: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318020u, 0x318028u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318028u;
label_318028:
    // 0x318028: 0xae700008  sw          $s0, 0x8($s3)
    ctx->pc = 0x318028u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
label_31802c:
    // 0x31802c: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x31802cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_318030:
    // 0x318030: 0x34c6c03f  ori         $a2, $a2, 0xC03F
    ctx->pc = 0x318030u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)49215);
label_318034:
    // 0x318034: 0x8fc42c6c  lw          $a0, 0x2C6C($fp)
    ctx->pc = 0x318034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 11372)));
label_318038:
    // 0x318038: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x318038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31803c:
    // 0x31803c: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x31803cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_318040:
    // 0x318040: 0x24a5466c  addiu       $a1, $a1, 0x466C
    ctx->pc = 0x318040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18028));
label_318044:
    // 0x318044: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x318044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_318048:
    // 0x318048: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x318048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_31804c:
    // 0x31804c: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x31804cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
label_318050:
    // 0x318050: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x318050u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_318054:
    // 0x318054: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x318054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_318058:
    // 0x318058: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x318058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
label_31805c:
    // 0x31805c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x31805cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_318060:
    // 0x318060: 0xc0c45ce  jal         func_311738
label_318064:
    if (ctx->pc == 0x318064u) {
        ctx->pc = 0x318064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318060u;
        // 0x318064: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318068u;
        goto label_318068;
    }
    ctx->pc = 0x318060u;
    SET_GPR_U32(ctx, 31, 0x318068u);
    ctx->pc = 0x318064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318060u;
    // 0x318064: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x318060u, 0x318068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318068u;
label_318068:
    // 0x318068: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x318068u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31806c:
    // 0x31806c: 0xc0b614a  jal         func_2D8528
label_318070:
    if (ctx->pc == 0x318070u) {
        ctx->pc = 0x318070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31806Cu;
        // 0x318070: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318074u;
        goto label_318074;
    }
    ctx->pc = 0x31806Cu;
    SET_GPR_U32(ctx, 31, 0x318074u);
    ctx->pc = 0x318070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31806Cu;
    // 0x318070: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31806Cu, 0x318074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318074u;
label_318074:
    // 0x318074: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x318074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_318078:
    // 0x318078: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x318078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_31807c:
    // 0x31807c: 0xc0ca318  jal         func_328C60
label_318080:
    if (ctx->pc == 0x318080u) {
        ctx->pc = 0x318080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31807Cu;
        // 0x318080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318084u;
        goto label_318084;
    }
    ctx->pc = 0x31807Cu;
    SET_GPR_U32(ctx, 31, 0x318084u);
    ctx->pc = 0x318080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31807Cu;
    // 0x318080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31807Cu, 0x318084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318084u;
label_318084:
    // 0x318084: 0xae170004  sw          $s7, 0x4($s0)
    ctx->pc = 0x318084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
label_318088:
    // 0x318088: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x318088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31808c:
    // 0x31808c: 0xc0c447a  jal         func_3111E8
label_318090:
    if (ctx->pc == 0x318090u) {
        ctx->pc = 0x318090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31808Cu;
        // 0x318090: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318094u;
        goto label_318094;
    }
    ctx->pc = 0x31808Cu;
    SET_GPR_U32(ctx, 31, 0x318094u);
    ctx->pc = 0x318090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31808Cu;
    // 0x318090: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31808Cu, 0x318094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318094u;
label_318094:
    // 0x318094: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x318094u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_318098:
    // 0x318098: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x318098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
label_31809c:
    // 0x31809c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31809cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3180a0:
    // 0x3180a0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3180a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3180a4:
    // 0x3180a4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3180a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_3180a8:
    // 0x3180a8: 0x24637780  addiu       $v1, $v1, 0x7780
    ctx->pc = 0x3180a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30592));
label_3180ac:
    // 0x3180ac: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3180acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_3180b0:
    // 0x3180b0: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3180b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3180b4:
    // 0x3180b4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x3180b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_3180b8:
    // 0x3180b8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3180b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3180bc:
    // 0x3180bc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3180bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3180c0:
    // 0x3180c0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3180c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3180c4:
    // 0x3180c4: 0x40f809  jalr        $v0
label_3180c8:
    if (ctx->pc == 0x3180C8u) {
        ctx->pc = 0x3180C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3180C4u;
        // 0x3180c8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3180CCu;
        goto label_3180cc;
    }
    ctx->pc = 0x3180C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3180CCu);
        ctx->pc = 0x3180C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3180C4u;
        // 0x3180c8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3180C4u, 0x3180CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3180CCu;
label_3180cc:
    // 0x3180cc: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_3180d0:
    if (ctx->pc == 0x3180D0u) {
        ctx->pc = 0x3180D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3180CCu;
        // 0x3180d0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3180D4u;
        goto label_3180d4;
    }
    ctx->pc = 0x3180CCu;
    {
        const bool branch_taken_0x3180cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3180D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3180CCu;
        // 0x3180d0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3180cc) {
            ctx->pc = 0x3180E8u;
            goto label_3180e8;
        }
    }
    ctx->pc = 0x3180D4u;
label_3180d4:
    // 0x3180d4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3180d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3180d8:
    // 0x3180d8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3180d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3180dc:
    // 0x3180dc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3180dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3180e0:
    // 0x3180e0: 0x60f809  jalr        $v1
label_3180e4:
    if (ctx->pc == 0x3180E4u) {
        ctx->pc = 0x3180E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3180E0u;
        // 0x3180e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3180E8u;
        goto label_3180e8;
    }
    ctx->pc = 0x3180E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3180E8u);
        ctx->pc = 0x3180E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3180E0u;
        // 0x3180e4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3180E0u, 0x3180E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3180E8u;
label_3180e8:
    // 0x3180e8: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x3180e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3180ec:
    // 0x3180ec: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_3180f0:
    if (ctx->pc == 0x3180F0u) {
        ctx->pc = 0x3180F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3180ECu;
        // 0x3180f0: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3180F4u;
        goto label_3180f4;
    }
    ctx->pc = 0x3180ECu;
    {
        const bool branch_taken_0x3180ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3180ec) {
            ctx->pc = 0x3180F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3180ECu;
            // 0x3180f0: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31810Cu;
            goto label_31810c;
        }
    }
    ctx->pc = 0x3180F4u;
label_3180f4:
    // 0x3180f4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3180f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3180f8:
    // 0x3180f8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3180f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3180fc:
    // 0x3180fc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3180fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_318100:
    // 0x318100: 0x60f809  jalr        $v1
label_318104:
    if (ctx->pc == 0x318104u) {
        ctx->pc = 0x318104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318100u;
        // 0x318104: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318108u;
        goto label_318108;
    }
    ctx->pc = 0x318100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318108u);
        ctx->pc = 0x318104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318100u;
        // 0x318104: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318100u, 0x318108u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318108u;
label_318108:
    // 0x318108: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x318108u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_31810c:
    // 0x31810c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x31810cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_318110:
    // 0x318110: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x318110u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_318114:
    // 0x318114: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x318114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_318118:
    // 0x318118: 0x40f809  jalr        $v0
label_31811c:
    if (ctx->pc == 0x31811Cu) {
        ctx->pc = 0x31811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318118u;
        // 0x31811c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318120u;
        goto label_318120;
    }
    ctx->pc = 0x318118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x318120u);
        ctx->pc = 0x31811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318118u;
        // 0x31811c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318118u, 0x318120u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318120u;
label_318120:
    // 0x318120: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x318120u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_318124:
    // 0x318124: 0x8cf12c64  lw          $s1, 0x2C64($a3)
    ctx->pc = 0x318124u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11364)));
label_318128:
    // 0x318128: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_31812c:
    if (ctx->pc == 0x31812Cu) {
        ctx->pc = 0x31812Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318128u;
        // 0x31812c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318130u;
        goto label_318130;
    }
    ctx->pc = 0x318128u;
    {
        const bool branch_taken_0x318128 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x31812Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318128u;
        // 0x31812c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318128) {
            ctx->pc = 0x318144u;
            goto label_318144;
        }
    }
    ctx->pc = 0x318130u;
label_318130:
    // 0x318130: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x318130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_318134:
    // 0x318134: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x318134u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_318138:
    // 0x318138: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x318138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_31813c:
    // 0x31813c: 0x60f809  jalr        $v1
label_318140:
    if (ctx->pc == 0x318140u) {
        ctx->pc = 0x318140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31813Cu;
        // 0x318140: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318144u;
        goto label_318144;
    }
    ctx->pc = 0x31813Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318144u);
        ctx->pc = 0x318140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31813Cu;
        // 0x318140: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31813Cu, 0x318144u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318144u;
label_318144:
    // 0x318144: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x318144u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_318148:
    // 0x318148: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_31814c:
    if (ctx->pc == 0x31814Cu) {
        ctx->pc = 0x31814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318148u;
        // 0x31814c: 0xae710008  sw          $s1, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318150u;
        goto label_318150;
    }
    ctx->pc = 0x318148u;
    {
        const bool branch_taken_0x318148 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x318148) {
            ctx->pc = 0x31814Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x318148u;
            // 0x31814c: 0xae710008  sw          $s1, 0x8($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x318168u;
            goto label_318168;
        }
    }
    ctx->pc = 0x318150u;
label_318150:
    // 0x318150: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x318150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_318154:
    // 0x318154: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x318154u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_318158:
    // 0x318158: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x318158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31815c:
    // 0x31815c: 0x60f809  jalr        $v1
label_318160:
    if (ctx->pc == 0x318160u) {
        ctx->pc = 0x318160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31815Cu;
        // 0x318160: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318164u;
        goto label_318164;
    }
    ctx->pc = 0x31815Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318164u);
        ctx->pc = 0x318160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31815Cu;
        // 0x318160: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31815Cu, 0x318164u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318164u;
label_318164:
    // 0x318164: 0xae710008  sw          $s1, 0x8($s3)
    ctx->pc = 0x318164u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 17));
label_318168:
    // 0x318168: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x318168u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_31816c:
    // 0x31816c: 0x3484c03f  ori         $a0, $a0, 0xC03F
    ctx->pc = 0x31816cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)49215);
label_318170:
    // 0x318170: 0x26c500b0  addiu       $a1, $s6, 0xB0
    ctx->pc = 0x318170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 176));
label_318174:
    // 0x318174: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x318174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_318178:
    // 0x318178: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x318178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_31817c:
    // 0x31817c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x31817cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_318180:
    // 0x318180: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x318180u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_318184:
    // 0x318184: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x318184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_318188:
    // 0x318188: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x318188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31818c:
    // 0x31818c: 0x24422c6c  addiu       $v0, $v0, 0x2C6C
    ctx->pc = 0x31818cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11372));
label_318190:
    // 0x318190: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x318190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_318194:
    // 0x318194: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x318194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
label_318198:
    // 0x318198: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x318198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31819c:
    // 0x31819c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x31819cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3181a0:
    // 0x3181a0: 0xc0c45ce  jal         func_311738
label_3181a4:
    if (ctx->pc == 0x3181A4u) {
        ctx->pc = 0x3181A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3181A0u;
        // 0x3181a4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3181A8u;
        goto label_3181a8;
    }
    ctx->pc = 0x3181A0u;
    SET_GPR_U32(ctx, 31, 0x3181A8u);
    ctx->pc = 0x3181A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3181A0u;
    // 0x3181a4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x3181A0u, 0x3181A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3181A8u;
label_3181a8:
    // 0x3181a8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3181a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3181ac:
    // 0x3181ac: 0xc0b614a  jal         func_2D8528
label_3181b0:
    if (ctx->pc == 0x3181B0u) {
        ctx->pc = 0x3181B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3181ACu;
        // 0x3181b0: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3181B4u;
        goto label_3181b4;
    }
    ctx->pc = 0x3181ACu;
    SET_GPR_U32(ctx, 31, 0x3181B4u);
    ctx->pc = 0x3181B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3181ACu;
    // 0x3181b0: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3181ACu, 0x3181B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3181B4u;
label_3181b4:
    // 0x3181b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3181b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3181b8:
    // 0x3181b8: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x3181b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3181bc:
    // 0x3181bc: 0xc0ca318  jal         func_328C60
label_3181c0:
    if (ctx->pc == 0x3181C0u) {
        ctx->pc = 0x3181C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3181BCu;
        // 0x3181c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3181C4u;
        goto label_3181c4;
    }
    ctx->pc = 0x3181BCu;
    SET_GPR_U32(ctx, 31, 0x3181C4u);
    ctx->pc = 0x3181C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3181BCu;
    // 0x3181c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3181BCu, 0x3181C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3181C4u;
label_3181c4:
    // 0x3181c4: 0xae170004  sw          $s7, 0x4($s0)
    ctx->pc = 0x3181c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
label_3181c8:
    // 0x3181c8: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3181c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3181cc:
    // 0x3181cc: 0xc0c447a  jal         func_3111E8
label_3181d0:
    if (ctx->pc == 0x3181D0u) {
        ctx->pc = 0x3181D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3181CCu;
        // 0x3181d0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3181D4u;
        goto label_3181d4;
    }
    ctx->pc = 0x3181CCu;
    SET_GPR_U32(ctx, 31, 0x3181D4u);
    ctx->pc = 0x3181D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3181CCu;
    // 0x3181d0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3181CCu, 0x3181D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3181D4u;
label_3181d4:
    // 0x3181d4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3181d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3181d8:
    // 0x3181d8: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x3181d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
label_3181dc:
    // 0x3181dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3181dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3181e0:
    // 0x3181e0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3181e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3181e4:
    // 0x3181e4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3181e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_3181e8:
    // 0x3181e8: 0x24637780  addiu       $v1, $v1, 0x7780
    ctx->pc = 0x3181e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30592));
label_3181ec:
    // 0x3181ec: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3181ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_3181f0:
    // 0x3181f0: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3181f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3181f4:
    // 0x3181f4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x3181f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_3181f8:
    // 0x3181f8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3181f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3181fc:
    // 0x3181fc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3181fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_318200:
    // 0x318200: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x318200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_318204:
    // 0x318204: 0x40f809  jalr        $v0
label_318208:
    if (ctx->pc == 0x318208u) {
        ctx->pc = 0x318208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318204u;
        // 0x318208: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31820Cu;
        goto label_31820c;
    }
    ctx->pc = 0x318204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31820Cu);
        ctx->pc = 0x318208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318204u;
        // 0x318208: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318204u, 0x31820Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31820Cu;
label_31820c:
    // 0x31820c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_318210:
    if (ctx->pc == 0x318210u) {
        ctx->pc = 0x318210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31820Cu;
        // 0x318210: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318214u;
        goto label_318214;
    }
    ctx->pc = 0x31820Cu;
    {
        const bool branch_taken_0x31820c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x318210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31820Cu;
        // 0x318210: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31820c) {
            ctx->pc = 0x318228u;
            goto label_318228;
        }
    }
    ctx->pc = 0x318214u;
label_318214:
    // 0x318214: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x318214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_318218:
    // 0x318218: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x318218u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_31821c:
    // 0x31821c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x31821cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_318220:
    // 0x318220: 0x60f809  jalr        $v1
label_318224:
    if (ctx->pc == 0x318224u) {
        ctx->pc = 0x318224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318220u;
        // 0x318224: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318228u;
        goto label_318228;
    }
    ctx->pc = 0x318220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318228u);
        ctx->pc = 0x318224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318220u;
        // 0x318224: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318220u, 0x318228u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318228u;
label_318228:
    // 0x318228: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x318228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_31822c:
    // 0x31822c: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_318230:
    if (ctx->pc == 0x318230u) {
        ctx->pc = 0x318230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31822Cu;
        // 0x318230: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318234u;
        goto label_318234;
    }
    ctx->pc = 0x31822Cu;
    {
        const bool branch_taken_0x31822c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31822c) {
            ctx->pc = 0x318230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31822Cu;
            // 0x318230: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31824Cu;
            goto label_31824c;
        }
    }
    ctx->pc = 0x318234u;
label_318234:
    // 0x318234: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x318234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_318238:
    // 0x318238: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x318238u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31823c:
    // 0x31823c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31823cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_318240:
    // 0x318240: 0x60f809  jalr        $v1
label_318244:
    if (ctx->pc == 0x318244u) {
        ctx->pc = 0x318244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318240u;
        // 0x318244: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318248u;
        goto label_318248;
    }
    ctx->pc = 0x318240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318248u);
        ctx->pc = 0x318244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318240u;
        // 0x318244: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318240u, 0x318248u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318248u;
label_318248:
    // 0x318248: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x318248u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_31824c:
    // 0x31824c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x31824cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_318250:
    // 0x318250: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x318250u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_318254:
    // 0x318254: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x318254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_318258:
    // 0x318258: 0x40f809  jalr        $v0
label_31825c:
    if (ctx->pc == 0x31825Cu) {
        ctx->pc = 0x31825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318258u;
        // 0x31825c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318260u;
        goto label_318260;
    }
    ctx->pc = 0x318258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x318260u);
        ctx->pc = 0x31825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318258u;
        // 0x31825c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318258u, 0x318260u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318260u;
label_318260:
    // 0x318260: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x318260u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_318264:
    // 0x318264: 0x24e72c64  addiu       $a3, $a3, 0x2C64
    ctx->pc = 0x318264u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11364));
label_318268:
    // 0x318268: 0x8cf10000  lw          $s1, 0x0($a3)
    ctx->pc = 0x318268u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_31826c:
    // 0x31826c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_318270:
    if (ctx->pc == 0x318270u) {
        ctx->pc = 0x318270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31826Cu;
        // 0x318270: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318274u;
        goto label_318274;
    }
    ctx->pc = 0x31826Cu;
    {
        const bool branch_taken_0x31826c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x318270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31826Cu;
        // 0x318270: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31826c) {
            ctx->pc = 0x318288u;
            goto label_318288;
        }
    }
    ctx->pc = 0x318274u;
label_318274:
    // 0x318274: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x318274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_318278:
    // 0x318278: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x318278u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_31827c:
    // 0x31827c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x31827cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_318280:
    // 0x318280: 0x60f809  jalr        $v1
label_318284:
    if (ctx->pc == 0x318284u) {
        ctx->pc = 0x318284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318280u;
        // 0x318284: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318288u;
        goto label_318288;
    }
    ctx->pc = 0x318280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318288u);
        ctx->pc = 0x318284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318280u;
        // 0x318284: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318280u, 0x318288u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318288u;
label_318288:
    // 0x318288: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x318288u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_31828c:
    // 0x31828c: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_318290:
    if (ctx->pc == 0x318290u) {
        ctx->pc = 0x318290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31828Cu;
        // 0x318290: 0xae710008  sw          $s1, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318294u;
        goto label_318294;
    }
    ctx->pc = 0x31828Cu;
    {
        const bool branch_taken_0x31828c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31828c) {
            ctx->pc = 0x318290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31828Cu;
            // 0x318290: 0xae710008  sw          $s1, 0x8($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3182ACu;
            goto label_3182ac;
        }
    }
    ctx->pc = 0x318294u;
label_318294:
    // 0x318294: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x318294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_318298:
    // 0x318298: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x318298u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31829c:
    // 0x31829c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31829cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3182a0:
    // 0x3182a0: 0x60f809  jalr        $v1
label_3182a4:
    if (ctx->pc == 0x3182A4u) {
        ctx->pc = 0x3182A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3182A0u;
        // 0x3182a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3182A8u;
        goto label_3182a8;
    }
    ctx->pc = 0x3182A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3182A8u);
        ctx->pc = 0x3182A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3182A0u;
        // 0x3182a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3182A0u, 0x3182A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3182A8u;
label_3182a8:
    // 0x3182a8: 0xae710008  sw          $s1, 0x8($s3)
    ctx->pc = 0x3182a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 17));
label_3182ac:
    // 0x3182ac: 0x26c500c4  addiu       $a1, $s6, 0xC4
    ctx->pc = 0x3182acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 196));
label_3182b0:
    // 0x3182b0: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x3182b0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
label_3182b4:
    // 0x3182b4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3182b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3182b8:
    // 0x3182b8: 0x3673c03f  ori         $s3, $s3, 0xC03F
    ctx->pc = 0x3182b8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)49215);
label_3182bc:
    // 0x3182bc: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x3182bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_3182c0:
    // 0x3182c0: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x3182c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_3182c4:
    // 0x3182c4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x3182c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_3182c8:
    // 0x3182c8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3182c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3182cc:
    // 0x3182cc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3182ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3182d0:
    // 0x3182d0: 0x24422c6c  addiu       $v0, $v0, 0x2C6C
    ctx->pc = 0x3182d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11372));
label_3182d4:
    // 0x3182d4: 0x731824  and         $v1, $v1, $s3
    ctx->pc = 0x3182d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 19));
label_3182d8:
    // 0x3182d8: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x3182d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
label_3182dc:
    // 0x3182dc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x3182dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_3182e0:
    // 0x3182e0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3182e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3182e4:
    // 0x3182e4: 0xc0c45ce  jal         func_311738
label_3182e8:
    if (ctx->pc == 0x3182E8u) {
        ctx->pc = 0x3182E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3182E4u;
        // 0x3182e8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3182ECu;
        goto label_3182ec;
    }
    ctx->pc = 0x3182E4u;
    SET_GPR_U32(ctx, 31, 0x3182ECu);
    ctx->pc = 0x3182E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3182E4u;
    // 0x3182e8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x3182E4u, 0x3182ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3182ECu;
label_3182ec:
    // 0x3182ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3182ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3182f0:
    // 0x3182f0: 0xc0b614a  jal         func_2D8528
label_3182f4:
    if (ctx->pc == 0x3182F4u) {
        ctx->pc = 0x3182F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3182F0u;
        // 0x3182f4: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3182F8u;
        goto label_3182f8;
    }
    ctx->pc = 0x3182F0u;
    SET_GPR_U32(ctx, 31, 0x3182F8u);
    ctx->pc = 0x3182F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3182F0u;
    // 0x3182f4: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3182F0u, 0x3182F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3182F8u;
label_3182f8:
    // 0x3182f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3182f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3182fc:
    // 0x3182fc: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x3182fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_318300:
    // 0x318300: 0xc0ca318  jal         func_328C60
label_318304:
    if (ctx->pc == 0x318304u) {
        ctx->pc = 0x318304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318300u;
        // 0x318304: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318308u;
        goto label_318308;
    }
    ctx->pc = 0x318300u;
    SET_GPR_U32(ctx, 31, 0x318308u);
    ctx->pc = 0x318304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318300u;
    // 0x318304: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x318300u, 0x318308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318308u;
label_318308:
    // 0x318308: 0xae170004  sw          $s7, 0x4($s0)
    ctx->pc = 0x318308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
label_31830c:
    // 0x31830c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31830cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_318310:
    // 0x318310: 0xc0c447a  jal         func_3111E8
label_318314:
    if (ctx->pc == 0x318314u) {
        ctx->pc = 0x318314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318310u;
        // 0x318314: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318318u;
        goto label_318318;
    }
    ctx->pc = 0x318310u;
    SET_GPR_U32(ctx, 31, 0x318318u);
    ctx->pc = 0x318314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318310u;
    // 0x318314: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x318310u, 0x318318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318318u;
label_318318:
    // 0x318318: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x318318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31831c:
    // 0x31831c: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x31831cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
label_318320:
    // 0x318320: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x318320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_318324:
    // 0x318324: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x318324u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_318328:
    // 0x318328: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x318328u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_31832c:
    // 0x31832c: 0x24637780  addiu       $v1, $v1, 0x7780
    ctx->pc = 0x31832cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30592));
label_318330:
    // 0x318330: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x318330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_318334:
    // 0x318334: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x318334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_318338:
    // 0x318338: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x318338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_31833c:
    // 0x31833c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x31833cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_318340:
    // 0x318340: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x318340u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_318344:
    // 0x318344: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x318344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_318348:
    // 0x318348: 0x40f809  jalr        $v0
label_31834c:
    if (ctx->pc == 0x31834Cu) {
        ctx->pc = 0x31834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318348u;
        // 0x31834c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318350u;
        goto label_318350;
    }
    ctx->pc = 0x318348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x318350u);
        ctx->pc = 0x31834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318348u;
        // 0x31834c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318348u, 0x318350u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318350u;
label_318350:
    // 0x318350: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_318354:
    if (ctx->pc == 0x318354u) {
        ctx->pc = 0x318354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318350u;
        // 0x318354: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318358u;
        goto label_318358;
    }
    ctx->pc = 0x318350u;
    {
        const bool branch_taken_0x318350 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x318354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318350u;
        // 0x318354: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318350) {
            ctx->pc = 0x31836Cu;
            goto label_31836c;
        }
    }
    ctx->pc = 0x318358u;
label_318358:
    // 0x318358: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x318358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_31835c:
    // 0x31835c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x31835cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_318360:
    // 0x318360: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x318360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_318364:
    // 0x318364: 0x60f809  jalr        $v1
label_318368:
    if (ctx->pc == 0x318368u) {
        ctx->pc = 0x318368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318364u;
        // 0x318368: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31836Cu;
        goto label_31836c;
    }
    ctx->pc = 0x318364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31836Cu);
        ctx->pc = 0x318368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318364u;
        // 0x318368: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318364u, 0x31836Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31836Cu;
label_31836c:
    // 0x31836c: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x31836cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_318370:
    // 0x318370: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_318374:
    if (ctx->pc == 0x318374u) {
        ctx->pc = 0x318374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318370u;
        // 0x318374: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318378u;
        goto label_318378;
    }
    ctx->pc = 0x318370u;
    {
        const bool branch_taken_0x318370 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x318370) {
            ctx->pc = 0x318374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x318370u;
            // 0x318374: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x318390u;
            goto label_318390;
        }
    }
    ctx->pc = 0x318378u;
label_318378:
    // 0x318378: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x318378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31837c:
    // 0x31837c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31837cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_318380:
    // 0x318380: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x318380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_318384:
    // 0x318384: 0x60f809  jalr        $v1
label_318388:
    if (ctx->pc == 0x318388u) {
        ctx->pc = 0x318388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318384u;
        // 0x318388: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31838Cu;
        goto label_31838c;
    }
    ctx->pc = 0x318384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31838Cu);
        ctx->pc = 0x318388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318384u;
        // 0x318388: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318384u, 0x31838Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31838Cu;
label_31838c:
    // 0x31838c: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x31838cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_318390:
    // 0x318390: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x318390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_318394:
    // 0x318394: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x318394u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_318398:
    // 0x318398: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x318398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_31839c:
    // 0x31839c: 0x40f809  jalr        $v0
label_3183a0:
    if (ctx->pc == 0x3183A0u) {
        ctx->pc = 0x3183A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31839Cu;
        // 0x3183a0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3183A4u;
        goto label_3183a4;
    }
    ctx->pc = 0x31839Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3183A4u);
        ctx->pc = 0x3183A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31839Cu;
        // 0x3183a0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31839Cu, 0x3183A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3183A4u;
label_3183a4:
    // 0x3183a4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x3183a4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_3183a8:
    // 0x3183a8: 0x24e72c64  addiu       $a3, $a3, 0x2C64
    ctx->pc = 0x3183a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11364));
label_3183ac:
    // 0x3183ac: 0x8cf10000  lw          $s1, 0x0($a3)
    ctx->pc = 0x3183acu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3183b0:
    // 0x3183b0: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_3183b4:
    if (ctx->pc == 0x3183B4u) {
        ctx->pc = 0x3183B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3183B0u;
        // 0x3183b4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3183B8u;
        goto label_3183b8;
    }
    ctx->pc = 0x3183B0u;
    {
        const bool branch_taken_0x3183b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3183B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3183B0u;
        // 0x3183b4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3183b0) {
            ctx->pc = 0x3183CCu;
            goto label_3183cc;
        }
    }
    ctx->pc = 0x3183B8u;
label_3183b8:
    // 0x3183b8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x3183b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3183bc:
    // 0x3183bc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3183bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3183c0:
    // 0x3183c0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3183c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3183c4:
    // 0x3183c4: 0x60f809  jalr        $v1
label_3183c8:
    if (ctx->pc == 0x3183C8u) {
        ctx->pc = 0x3183C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3183C4u;
        // 0x3183c8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3183CCu;
        goto label_3183cc;
    }
    ctx->pc = 0x3183C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3183CCu);
        ctx->pc = 0x3183C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3183C4u;
        // 0x3183c8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3183C4u, 0x3183CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3183CCu;
label_3183cc:
    // 0x3183cc: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x3183ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_3183d0:
    // 0x3183d0: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_3183d4:
    if (ctx->pc == 0x3183D4u) {
        ctx->pc = 0x3183D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3183D0u;
        // 0x3183d4: 0xae910008  sw          $s1, 0x8($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3183D8u;
        goto label_3183d8;
    }
    ctx->pc = 0x3183D0u;
    {
        const bool branch_taken_0x3183d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3183d0) {
            ctx->pc = 0x3183D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3183D0u;
            // 0x3183d4: 0xae910008  sw          $s1, 0x8($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3183F0u;
            goto label_3183f0;
        }
    }
    ctx->pc = 0x3183D8u;
label_3183d8:
    // 0x3183d8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3183d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3183dc:
    // 0x3183dc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3183dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3183e0:
    // 0x3183e0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3183e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3183e4:
    // 0x3183e4: 0x60f809  jalr        $v1
label_3183e8:
    if (ctx->pc == 0x3183E8u) {
        ctx->pc = 0x3183E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3183E4u;
        // 0x3183e8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3183ECu;
        goto label_3183ec;
    }
    ctx->pc = 0x3183E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3183ECu);
        ctx->pc = 0x3183E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3183E4u;
        // 0x3183e8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3183E4u, 0x3183ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3183ECu;
label_3183ec:
    // 0x3183ec: 0xae910008  sw          $s1, 0x8($s4)
    ctx->pc = 0x3183ecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 17));
label_3183f0:
    // 0x3183f0: 0x26c5028c  addiu       $a1, $s6, 0x28C
    ctx->pc = 0x3183f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 652));
label_3183f4:
    // 0x3183f4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3183f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3183f8:
    // 0x3183f8: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x3183f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
label_3183fc:
    // 0x3183fc: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x3183fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_318400:
    // 0x318400: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x318400u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_318404:
    // 0x318404: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x318404u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_318408:
    // 0x318408: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x318408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31840c:
    // 0x31840c: 0x24422c6c  addiu       $v0, $v0, 0x2C6C
    ctx->pc = 0x31840cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11372));
label_318410:
    // 0x318410: 0x731824  and         $v1, $v1, $s3
    ctx->pc = 0x318410u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 19));
label_318414:
    // 0x318414: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x318414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
label_318418:
    // 0x318418: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x318418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31841c:
    // 0x31841c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x31841cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_318420:
    // 0x318420: 0xc0c45ce  jal         func_311738
label_318424:
    if (ctx->pc == 0x318424u) {
        ctx->pc = 0x318424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318420u;
        // 0x318424: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318428u;
        goto label_318428;
    }
    ctx->pc = 0x318420u;
    SET_GPR_U32(ctx, 31, 0x318428u);
    ctx->pc = 0x318424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318420u;
    // 0x318424: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x318420u, 0x318428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318428u;
label_318428:
    // 0x318428: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x318428u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31842c:
    // 0x31842c: 0xc0b614a  jal         func_2D8528
label_318430:
    if (ctx->pc == 0x318430u) {
        ctx->pc = 0x318430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31842Cu;
        // 0x318430: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318434u;
        goto label_318434;
    }
    ctx->pc = 0x31842Cu;
    SET_GPR_U32(ctx, 31, 0x318434u);
    ctx->pc = 0x318430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31842Cu;
    // 0x318430: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x31842Cu, 0x318434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318434u;
label_318434:
    // 0x318434: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x318434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_318438:
    // 0x318438: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x318438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_31843c:
    // 0x31843c: 0xc0ca318  jal         func_328C60
label_318440:
    if (ctx->pc == 0x318440u) {
        ctx->pc = 0x318440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31843Cu;
        // 0x318440: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318444u;
        goto label_318444;
    }
    ctx->pc = 0x31843Cu;
    SET_GPR_U32(ctx, 31, 0x318444u);
    ctx->pc = 0x318440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31843Cu;
    // 0x318440: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31843Cu, 0x318444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318444u;
label_318444:
    // 0x318444: 0xae370004  sw          $s7, 0x4($s1)
    ctx->pc = 0x318444u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 23));
label_318448:
    // 0x318448: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x318448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_31844c:
    // 0x31844c: 0xc0c447a  jal         func_3111E8
label_318450:
    if (ctx->pc == 0x318450u) {
        ctx->pc = 0x318450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31844Cu;
        // 0x318450: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318454u;
        goto label_318454;
    }
    ctx->pc = 0x31844Cu;
    SET_GPR_U32(ctx, 31, 0x318454u);
    ctx->pc = 0x318450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31844Cu;
    // 0x318450: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31844Cu, 0x318454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318454u;
label_318454:
    // 0x318454: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x318454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_318458:
    // 0x318458: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x318458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
label_31845c:
    // 0x31845c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31845cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_318460:
    // 0x318460: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x318460u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_318464:
    // 0x318464: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x318464u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_318468:
    // 0x318468: 0x24637780  addiu       $v1, $v1, 0x7780
    ctx->pc = 0x318468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30592));
label_31846c:
    // 0x31846c: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x31846cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_318470:
    // 0x318470: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x318470u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
label_318474:
    // 0x318474: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x318474u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_318478:
    // 0x318478: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x318478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_31847c:
    // 0x31847c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x31847cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_318480:
    // 0x318480: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x318480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_318484:
    // 0x318484: 0x40f809  jalr        $v0
label_318488:
    if (ctx->pc == 0x318488u) {
        ctx->pc = 0x318488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318484u;
        // 0x318488: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31848Cu;
        goto label_31848c;
    }
    ctx->pc = 0x318484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31848Cu);
        ctx->pc = 0x318488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318484u;
        // 0x318488: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318484u, 0x31848Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31848Cu;
label_31848c:
    // 0x31848c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_318490:
    if (ctx->pc == 0x318490u) {
        ctx->pc = 0x318490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31848Cu;
        // 0x318490: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318494u;
        goto label_318494;
    }
    ctx->pc = 0x31848Cu;
    {
        const bool branch_taken_0x31848c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x318490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31848Cu;
        // 0x318490: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31848c) {
            ctx->pc = 0x3184A8u;
            goto label_3184a8;
        }
    }
    ctx->pc = 0x318494u;
label_318494:
    // 0x318494: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x318494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_318498:
    // 0x318498: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x318498u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_31849c:
    // 0x31849c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x31849cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3184a0:
    // 0x3184a0: 0x60f809  jalr        $v1
label_3184a4:
    if (ctx->pc == 0x3184A4u) {
        ctx->pc = 0x3184A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3184A0u;
        // 0x3184a4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3184A8u;
        goto label_3184a8;
    }
    ctx->pc = 0x3184A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3184A8u);
        ctx->pc = 0x3184A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3184A0u;
        // 0x3184a4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3184A0u, 0x3184A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3184A8u;
label_3184a8:
    // 0x3184a8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3184a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3184ac:
    // 0x3184ac: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_3184b0:
    if (ctx->pc == 0x3184B0u) {
        ctx->pc = 0x3184B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3184ACu;
        // 0x3184b0: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3184B4u;
        goto label_3184b4;
    }
    ctx->pc = 0x3184ACu;
    {
        const bool branch_taken_0x3184ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3184ac) {
            ctx->pc = 0x3184B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3184ACu;
            // 0x3184b0: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3184CCu;
            goto label_3184cc;
        }
    }
    ctx->pc = 0x3184B4u;
label_3184b4:
    // 0x3184b4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3184b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3184b8:
    // 0x3184b8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3184b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3184bc:
    // 0x3184bc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3184bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3184c0:
    // 0x3184c0: 0x60f809  jalr        $v1
label_3184c4:
    if (ctx->pc == 0x3184C4u) {
        ctx->pc = 0x3184C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3184C0u;
        // 0x3184c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3184C8u;
        goto label_3184c8;
    }
    ctx->pc = 0x3184C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3184C8u);
        ctx->pc = 0x3184C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3184C0u;
        // 0x3184c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3184C0u, 0x3184C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3184C8u;
label_3184c8:
    // 0x3184c8: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x3184c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_3184cc:
    // 0x3184cc: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3184ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3184d0:
    // 0x3184d0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3184d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3184d4:
    // 0x3184d4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3184d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3184d8:
    // 0x3184d8: 0x40f809  jalr        $v0
label_3184dc:
    if (ctx->pc == 0x3184DCu) {
        ctx->pc = 0x3184DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3184D8u;
        // 0x3184dc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3184E0u;
        goto label_3184e0;
    }
    ctx->pc = 0x3184D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3184E0u);
        ctx->pc = 0x3184DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3184D8u;
        // 0x3184dc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3184D8u, 0x3184E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3184E0u;
label_3184e0:
    // 0x3184e0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x3184e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_3184e4:
    // 0x3184e4: 0x24e72c64  addiu       $a3, $a3, 0x2C64
    ctx->pc = 0x3184e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11364));
label_3184e8:
    // 0x3184e8: 0x8cf00000  lw          $s0, 0x0($a3)
    ctx->pc = 0x3184e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3184ec:
    // 0x3184ec: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_3184f0:
    if (ctx->pc == 0x3184F0u) {
        ctx->pc = 0x3184F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3184ECu;
        // 0x3184f0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3184F4u;
        goto label_3184f4;
    }
    ctx->pc = 0x3184ECu;
    {
        const bool branch_taken_0x3184ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3184F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3184ECu;
        // 0x3184f0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3184ec) {
            ctx->pc = 0x318508u;
            goto label_318508;
        }
    }
    ctx->pc = 0x3184F4u;
label_3184f4:
    // 0x3184f4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3184f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3184f8:
    // 0x3184f8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3184f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3184fc:
    // 0x3184fc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3184fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_318500:
    // 0x318500: 0x60f809  jalr        $v1
label_318504:
    if (ctx->pc == 0x318504u) {
        ctx->pc = 0x318504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318500u;
        // 0x318504: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318508u;
        goto label_318508;
    }
    ctx->pc = 0x318500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318508u);
        ctx->pc = 0x318504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318500u;
        // 0x318504: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318500u, 0x318508u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318508u;
label_318508:
    // 0x318508: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x318508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_31850c:
    // 0x31850c: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_318510:
    if (ctx->pc == 0x318510u) {
        ctx->pc = 0x318510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31850Cu;
        // 0x318510: 0xae700008  sw          $s0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318514u;
        goto label_318514;
    }
    ctx->pc = 0x31850Cu;
    {
        const bool branch_taken_0x31850c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31850c) {
            ctx->pc = 0x318510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31850Cu;
            // 0x318510: 0xae700008  sw          $s0, 0x8($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31852Cu;
            goto label_31852c;
        }
    }
    ctx->pc = 0x318514u;
label_318514:
    // 0x318514: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x318514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_318518:
    // 0x318518: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x318518u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31851c:
    // 0x31851c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31851cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_318520:
    // 0x318520: 0x60f809  jalr        $v1
label_318524:
    if (ctx->pc == 0x318524u) {
        ctx->pc = 0x318524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318520u;
        // 0x318524: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318528u;
        goto label_318528;
    }
    ctx->pc = 0x318520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318528u);
        ctx->pc = 0x318524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318520u;
        // 0x318524: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318520u, 0x318528u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318528u;
label_318528:
    // 0x318528: 0xae700008  sw          $s0, 0x8($s3)
    ctx->pc = 0x318528u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
label_31852c:
    // 0x31852c: 0x26c50178  addiu       $a1, $s6, 0x178
    ctx->pc = 0x31852cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 376));
label_318530:
    // 0x318530: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x318530u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
label_318534:
    // 0x318534: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x318534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_318538:
    // 0x318538: 0x3610c03f  ori         $s0, $s0, 0xC03F
    ctx->pc = 0x318538u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)49215);
label_31853c:
    // 0x31853c: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x31853cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
label_318540:
    // 0x318540: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x318540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_318544:
    // 0x318544: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x318544u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_318548:
    // 0x318548: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x318548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31854c:
    // 0x31854c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x31854cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_318550:
    // 0x318550: 0x24422c6c  addiu       $v0, $v0, 0x2C6C
    ctx->pc = 0x318550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11372));
label_318554:
    // 0x318554: 0x701824  and         $v1, $v1, $s0
    ctx->pc = 0x318554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 16));
label_318558:
    // 0x318558: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x318558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
label_31855c:
    // 0x31855c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x31855cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_318560:
    // 0x318560: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x318560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_318564:
    // 0x318564: 0xc0c45ce  jal         func_311738
label_318568:
    if (ctx->pc == 0x318568u) {
        ctx->pc = 0x318568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318564u;
        // 0x318568: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31856Cu;
        goto label_31856c;
    }
    ctx->pc = 0x318564u;
    SET_GPR_U32(ctx, 31, 0x31856Cu);
    ctx->pc = 0x318568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318564u;
    // 0x318568: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x318564u, 0x31856Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31856Cu;
label_31856c:
    // 0x31856c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x31856cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_318570:
    // 0x318570: 0xc0b614a  jal         func_2D8528
label_318574:
    if (ctx->pc == 0x318574u) {
        ctx->pc = 0x318574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318570u;
        // 0x318574: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318578u;
        goto label_318578;
    }
    ctx->pc = 0x318570u;
    SET_GPR_U32(ctx, 31, 0x318578u);
    ctx->pc = 0x318574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318570u;
    // 0x318574: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x318570u, 0x318578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318578u;
label_318578:
    // 0x318578: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x318578u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31857c:
    // 0x31857c: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x31857cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_318580:
    // 0x318580: 0xc0ca318  jal         func_328C60
label_318584:
    if (ctx->pc == 0x318584u) {
        ctx->pc = 0x318584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318580u;
        // 0x318584: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318588u;
        goto label_318588;
    }
    ctx->pc = 0x318580u;
    SET_GPR_U32(ctx, 31, 0x318588u);
    ctx->pc = 0x318584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318580u;
    // 0x318584: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x318580u, 0x318588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318588u;
label_318588:
    // 0x318588: 0xae370004  sw          $s7, 0x4($s1)
    ctx->pc = 0x318588u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 23));
label_31858c:
    // 0x31858c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x31858cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_318590:
    // 0x318590: 0xc0c447a  jal         func_3111E8
label_318594:
    if (ctx->pc == 0x318594u) {
        ctx->pc = 0x318594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318590u;
        // 0x318594: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318598u;
        goto label_318598;
    }
    ctx->pc = 0x318590u;
    SET_GPR_U32(ctx, 31, 0x318598u);
    ctx->pc = 0x318594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318590u;
    // 0x318594: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x318590u, 0x318598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318598u;
label_318598:
    // 0x318598: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x318598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_31859c:
    // 0x31859c: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x31859cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
label_3185a0:
    // 0x3185a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3185a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3185a4:
    // 0x3185a4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3185a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3185a8:
    // 0x3185a8: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3185a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_3185ac:
    // 0x3185ac: 0x24637780  addiu       $v1, $v1, 0x7780
    ctx->pc = 0x3185acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30592));
label_3185b0:
    // 0x3185b0: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x3185b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_3185b4:
    // 0x3185b4: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3185b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3185b8:
    // 0x3185b8: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x3185b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
label_3185bc:
    // 0x3185bc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3185bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3185c0:
    // 0x3185c0: 0xac7143e4  sw          $s1, 0x43E4($v1)
    ctx->pc = 0x3185c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 17380), GPR_U32(ctx, 17));
label_3185c4:
    // 0x3185c4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3185c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3185c8:
    // 0x3185c8: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x3185c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
label_3185cc:
    // 0x3185cc: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x3185ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_3185d0:
    // 0x3185d0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x3185d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_3185d4:
    // 0x3185d4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x3185d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3185d8:
    // 0x3185d8: 0x701824  and         $v1, $v1, $s0
    ctx->pc = 0x3185d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 16));
label_3185dc:
    // 0x3185dc: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x3185dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
label_3185e0:
    // 0x3185e0: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x3185e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_3185e4:
    // 0x3185e4: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x3185e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3185e8:
    // 0x3185e8: 0x84a40020  lh          $a0, 0x20($a1)
    ctx->pc = 0x3185e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
label_3185ec:
    // 0x3185ec: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x3185ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_3185f0:
    // 0x3185f0: 0x40f809  jalr        $v0
label_3185f4:
    if (ctx->pc == 0x3185F4u) {
        ctx->pc = 0x3185F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3185F0u;
        // 0x3185f4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3185F8u;
        goto label_3185f8;
    }
    ctx->pc = 0x3185F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3185F8u);
        ctx->pc = 0x3185F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3185F0u;
        // 0x3185f4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3185F0u, 0x3185F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3185F8u;
label_3185f8:
    // 0x3185f8: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_3185fc:
    if (ctx->pc == 0x3185FCu) {
        ctx->pc = 0x3185FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3185F8u;
        // 0x3185fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318600u;
        goto label_318600;
    }
    ctx->pc = 0x3185F8u;
    {
        const bool branch_taken_0x3185f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3185FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3185F8u;
        // 0x3185fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3185f8) {
            ctx->pc = 0x318614u;
            goto label_318614;
        }
    }
    ctx->pc = 0x318600u;
label_318600:
    // 0x318600: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x318600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_318604:
    // 0x318604: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x318604u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_318608:
    // 0x318608: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x318608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_31860c:
    // 0x31860c: 0x60f809  jalr        $v1
label_318610:
    if (ctx->pc == 0x318610u) {
        ctx->pc = 0x318610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31860Cu;
        // 0x318610: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318614u;
        goto label_318614;
    }
    ctx->pc = 0x31860Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318614u);
        ctx->pc = 0x318610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31860Cu;
        // 0x318610: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31860Cu, 0x318614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318614u;
label_318614:
    // 0x318614: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x318614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_318618:
    // 0x318618: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_31861c:
    if (ctx->pc == 0x31861Cu) {
        ctx->pc = 0x31861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318618u;
        // 0x31861c: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318620u;
        goto label_318620;
    }
    ctx->pc = 0x318618u;
    {
        const bool branch_taken_0x318618 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x318618) {
            ctx->pc = 0x31861Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x318618u;
            // 0x31861c: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x318638u;
            goto label_318638;
        }
    }
    ctx->pc = 0x318620u;
label_318620:
    // 0x318620: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x318620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_318624:
    // 0x318624: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x318624u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_318628:
    // 0x318628: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x318628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31862c:
    // 0x31862c: 0x60f809  jalr        $v1
label_318630:
    if (ctx->pc == 0x318630u) {
        ctx->pc = 0x318630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31862Cu;
        // 0x318630: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318634u;
        goto label_318634;
    }
    ctx->pc = 0x31862Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318634u);
        ctx->pc = 0x318630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31862Cu;
        // 0x318630: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31862Cu, 0x318634u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318634u;
label_318634:
    // 0x318634: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x318634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_318638:
    // 0x318638: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x318638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_31863c:
    // 0x31863c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x31863cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_318640:
    // 0x318640: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x318640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_318644:
    // 0x318644: 0x40f809  jalr        $v0
label_318648:
    if (ctx->pc == 0x318648u) {
        ctx->pc = 0x318648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318644u;
        // 0x318648: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31864Cu;
        goto label_31864c;
    }
    ctx->pc = 0x318644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31864Cu);
        ctx->pc = 0x318648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318644u;
        // 0x318648: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318644u, 0x31864Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31864Cu;
label_31864c:
    // 0x31864c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31864cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_318650:
    // 0x318650: 0x24e72c64  addiu       $a3, $a3, 0x2C64
    ctx->pc = 0x318650u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11364));
label_318654:
    // 0x318654: 0x8cf00000  lw          $s0, 0x0($a3)
    ctx->pc = 0x318654u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_318658:
    // 0x318658: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_31865c:
    if (ctx->pc == 0x31865Cu) {
        ctx->pc = 0x31865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318658u;
        // 0x31865c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318660u;
        goto label_318660;
    }
    ctx->pc = 0x318658u;
    {
        const bool branch_taken_0x318658 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31865Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318658u;
        // 0x31865c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318658) {
            ctx->pc = 0x318674u;
            goto label_318674;
        }
    }
    ctx->pc = 0x318660u;
label_318660:
    // 0x318660: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x318660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_318664:
    // 0x318664: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x318664u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_318668:
    // 0x318668: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x318668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_31866c:
    // 0x31866c: 0x60f809  jalr        $v1
label_318670:
    if (ctx->pc == 0x318670u) {
        ctx->pc = 0x318670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31866Cu;
        // 0x318670: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318674u;
        goto label_318674;
    }
    ctx->pc = 0x31866Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318674u);
        ctx->pc = 0x318670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31866Cu;
        // 0x318670: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31866Cu, 0x318674u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318674u;
label_318674:
    // 0x318674: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x318674u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_318678:
    // 0x318678: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_31867c:
    if (ctx->pc == 0x31867Cu) {
        ctx->pc = 0x31867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318678u;
        // 0x31867c: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318680u;
        goto label_318680;
    }
    ctx->pc = 0x318678u;
    {
        const bool branch_taken_0x318678 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x318678) {
            ctx->pc = 0x31867Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x318678u;
            // 0x31867c: 0xae300008  sw          $s0, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x318698u;
            goto label_318698;
        }
    }
    ctx->pc = 0x318680u;
label_318680:
    // 0x318680: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x318680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_318684:
    // 0x318684: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x318684u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_318688:
    // 0x318688: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x318688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31868c:
    // 0x31868c: 0x60f809  jalr        $v1
label_318690:
    if (ctx->pc == 0x318690u) {
        ctx->pc = 0x318690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31868Cu;
        // 0x318690: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318694u;
        goto label_318694;
    }
    ctx->pc = 0x31868Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318694u);
        ctx->pc = 0x318690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31868Cu;
        // 0x318690: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31868Cu, 0x318694u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318694u;
label_318694:
    // 0x318694: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x318694u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
label_318698:
    // 0x318698: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x318698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31869c:
    // 0x31869c: 0x24422c6c  addiu       $v0, $v0, 0x2C6C
    ctx->pc = 0x31869cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11372));
label_3186a0:
    // 0x3186a0: 0x26c502bc  addiu       $a1, $s6, 0x2BC
    ctx->pc = 0x3186a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 700));
label_3186a4:
    // 0x3186a4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3186a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3186a8:
    // 0x3186a8: 0xc0c45ce  jal         func_311738
label_3186ac:
    if (ctx->pc == 0x3186ACu) {
        ctx->pc = 0x3186ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3186A8u;
        // 0x3186ac: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3186B0u;
        goto label_3186b0;
    }
    ctx->pc = 0x3186A8u;
    SET_GPR_U32(ctx, 31, 0x3186B0u);
    ctx->pc = 0x3186ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3186A8u;
    // 0x3186ac: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x3186A8u, 0x3186B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3186B0u;
label_3186b0:
    // 0x3186b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3186b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3186b4:
    // 0x3186b4: 0xc0b614a  jal         func_2D8528
label_3186b8:
    if (ctx->pc == 0x3186B8u) {
        ctx->pc = 0x3186B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3186B4u;
        // 0x3186b8: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3186BCu;
        goto label_3186bc;
    }
    ctx->pc = 0x3186B4u;
    SET_GPR_U32(ctx, 31, 0x3186BCu);
    ctx->pc = 0x3186B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3186B4u;
    // 0x3186b8: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3186B4u, 0x3186BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3186BCu;
label_3186bc:
    // 0x3186bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3186bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3186c0:
    // 0x3186c0: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x3186c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3186c4:
    // 0x3186c4: 0xc0ca318  jal         func_328C60
label_3186c8:
    if (ctx->pc == 0x3186C8u) {
        ctx->pc = 0x3186C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3186C4u;
        // 0x3186c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3186CCu;
        goto label_3186cc;
    }
    ctx->pc = 0x3186C4u;
    SET_GPR_U32(ctx, 31, 0x3186CCu);
    ctx->pc = 0x3186C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3186C4u;
    // 0x3186c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x3186C4u, 0x3186CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3186CCu;
label_3186cc:
    // 0x3186cc: 0xae370004  sw          $s7, 0x4($s1)
    ctx->pc = 0x3186ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 23));
label_3186d0:
    // 0x3186d0: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3186d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3186d4:
    // 0x3186d4: 0xc0c447a  jal         func_3111E8
label_3186d8:
    if (ctx->pc == 0x3186D8u) {
        ctx->pc = 0x3186D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3186D4u;
        // 0x3186d8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3186DCu;
        goto label_3186dc;
    }
    ctx->pc = 0x3186D4u;
    SET_GPR_U32(ctx, 31, 0x3186DCu);
    ctx->pc = 0x3186D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3186D4u;
    // 0x3186d8: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x3186D4u, 0x3186DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3186DCu;
label_3186dc:
    // 0x3186dc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3186dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3186e0:
    // 0x3186e0: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x3186e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
label_3186e4:
    // 0x3186e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3186e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3186e8:
    // 0x3186e8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3186e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_3186ec:
    // 0x3186ec: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3186ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_3186f0:
    // 0x3186f0: 0x24637780  addiu       $v1, $v1, 0x7780
    ctx->pc = 0x3186f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30592));
label_3186f4:
    // 0x3186f4: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3186f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3186f8:
    // 0x3186f8: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x3186f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
label_3186fc:
    // 0x3186fc: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x3186fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_318700:
    // 0x318700: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x318700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_318704:
    // 0x318704: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x318704u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_318708:
    // 0x318708: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x318708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_31870c:
    // 0x31870c: 0x40f809  jalr        $v0
label_318710:
    if (ctx->pc == 0x318710u) {
        ctx->pc = 0x318710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31870Cu;
        // 0x318710: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318714u;
        goto label_318714;
    }
    ctx->pc = 0x31870Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x318714u);
        ctx->pc = 0x318710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31870Cu;
        // 0x318710: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31870Cu, 0x318714u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318714u;
label_318714:
    // 0x318714: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
label_318718:
    if (ctx->pc == 0x318718u) {
        ctx->pc = 0x318718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318714u;
        // 0x318718: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31871Cu;
        goto label_31871c;
    }
    ctx->pc = 0x318714u;
    {
        const bool branch_taken_0x318714 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x318718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318714u;
        // 0x318718: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318714) {
            ctx->pc = 0x318730u;
            goto label_318730;
        }
    }
    ctx->pc = 0x31871Cu;
label_31871c:
    // 0x31871c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x31871cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_318720:
    // 0x318720: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x318720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_318724:
    // 0x318724: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x318724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_318728:
    // 0x318728: 0x60f809  jalr        $v1
label_31872c:
    if (ctx->pc == 0x31872Cu) {
        ctx->pc = 0x31872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318728u;
        // 0x31872c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318730u;
        goto label_318730;
    }
    ctx->pc = 0x318728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318730u);
        ctx->pc = 0x31872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318728u;
        // 0x31872c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318728u, 0x318730u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318730u;
label_318730:
    // 0x318730: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x318730u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_318734:
    // 0x318734: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_318738:
    if (ctx->pc == 0x318738u) {
        ctx->pc = 0x318738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318734u;
        // 0x318738: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31873Cu;
        goto label_31873c;
    }
    ctx->pc = 0x318734u;
    {
        const bool branch_taken_0x318734 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x318734) {
            ctx->pc = 0x318738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x318734u;
            // 0x318738: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x318754u;
            goto label_318754;
        }
    }
    ctx->pc = 0x31873Cu;
label_31873c:
    // 0x31873c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31873cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_318740:
    // 0x318740: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x318740u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_318744:
    // 0x318744: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x318744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_318748:
    // 0x318748: 0x60f809  jalr        $v1
label_31874c:
    if (ctx->pc == 0x31874Cu) {
        ctx->pc = 0x31874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318748u;
        // 0x31874c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318750u;
        goto label_318750;
    }
    ctx->pc = 0x318748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318750u);
        ctx->pc = 0x31874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318748u;
        // 0x31874c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318748u, 0x318750u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318750u;
label_318750:
    // 0x318750: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x318750u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
label_318754:
    // 0x318754: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x318754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_318758:
    // 0x318758: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x318758u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_31875c:
    // 0x31875c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x31875cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_318760:
    // 0x318760: 0x40f809  jalr        $v0
label_318764:
    if (ctx->pc == 0x318764u) {
        ctx->pc = 0x318764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318760u;
        // 0x318764: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318768u;
        goto label_318768;
    }
    ctx->pc = 0x318760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x318768u);
        ctx->pc = 0x318764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318760u;
        // 0x318764: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318760u, 0x318768u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318768u;
label_318768:
    // 0x318768: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x318768u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31876c:
    // 0x31876c: 0x24e72c64  addiu       $a3, $a3, 0x2C64
    ctx->pc = 0x31876cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11364));
label_318770:
    // 0x318770: 0x8cf00000  lw          $s0, 0x0($a3)
    ctx->pc = 0x318770u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_318774:
    // 0x318774: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_318778:
    if (ctx->pc == 0x318778u) {
        ctx->pc = 0x318778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318774u;
        // 0x318778: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31877Cu;
        goto label_31877c;
    }
    ctx->pc = 0x318774u;
    {
        const bool branch_taken_0x318774 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x318778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318774u;
        // 0x318778: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318774) {
            ctx->pc = 0x318790u;
            goto label_318790;
        }
    }
    ctx->pc = 0x31877Cu;
label_31877c:
    // 0x31877c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x31877cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_318780:
    // 0x318780: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x318780u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_318784:
    // 0x318784: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x318784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_318788:
    // 0x318788: 0x60f809  jalr        $v1
label_31878c:
    if (ctx->pc == 0x31878Cu) {
        ctx->pc = 0x31878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318788u;
        // 0x31878c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318790u;
        goto label_318790;
    }
    ctx->pc = 0x318788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318790u);
        ctx->pc = 0x31878Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318788u;
        // 0x31878c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318788u, 0x318790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318790u;
label_318790:
    // 0x318790: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x318790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_318794:
    // 0x318794: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_318798:
    if (ctx->pc == 0x318798u) {
        ctx->pc = 0x318798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318794u;
        // 0x318798: 0xae700008  sw          $s0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31879Cu;
        goto label_31879c;
    }
    ctx->pc = 0x318794u;
    {
        const bool branch_taken_0x318794 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x318794) {
            ctx->pc = 0x318798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x318794u;
            // 0x318798: 0xae700008  sw          $s0, 0x8($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3187B4u;
            goto label_3187b4;
        }
    }
    ctx->pc = 0x31879Cu;
label_31879c:
    // 0x31879c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31879cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3187a0:
    // 0x3187a0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3187a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3187a4:
    // 0x3187a4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3187a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3187a8:
    // 0x3187a8: 0x60f809  jalr        $v1
label_3187ac:
    if (ctx->pc == 0x3187ACu) {
        ctx->pc = 0x3187ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3187A8u;
        // 0x3187ac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3187B0u;
        goto label_3187b0;
    }
    ctx->pc = 0x3187A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3187B0u);
        ctx->pc = 0x3187ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3187A8u;
        // 0x3187ac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3187A8u, 0x3187B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3187B0u;
label_3187b0:
    // 0x3187b0: 0xae700008  sw          $s0, 0x8($s3)
    ctx->pc = 0x3187b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
label_3187b4:
    // 0x3187b4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x3187b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_3187b8:
    // 0x3187b8: 0x3484c03f  ori         $a0, $a0, 0xC03F
    ctx->pc = 0x3187b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)49215);
label_3187bc:
    // 0x3187bc: 0x26c50168  addiu       $a1, $s6, 0x168
    ctx->pc = 0x3187bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 360));
label_3187c0:
    // 0x3187c0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x3187c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3187c4:
    // 0x3187c4: 0x3c15efff  lui         $s5, 0xEFFF
    ctx->pc = 0x3187c4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61439 << 16));
label_3187c8:
    // 0x3187c8: 0x36b5ffff  ori         $s5, $s5, 0xFFFF
    ctx->pc = 0x3187c8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)65535);
label_3187cc:
    // 0x3187cc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x3187ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_3187d0:
    // 0x3187d0: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x3187d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
label_3187d4:
    // 0x3187d4: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x3187d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_3187d8:
    // 0x3187d8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3187d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3187dc:
    // 0x3187dc: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x3187dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_3187e0:
    // 0x3187e0: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x3187e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_3187e4:
    // 0x3187e4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3187e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_3187e8:
    // 0x3187e8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3187e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3187ec:
    // 0x3187ec: 0x24422c6c  addiu       $v0, $v0, 0x2C6C
    ctx->pc = 0x3187ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11372));
label_3187f0:
    // 0x3187f0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3187f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3187f4:
    // 0x3187f4: 0xc0c45ce  jal         func_311738
label_3187f8:
    if (ctx->pc == 0x3187F8u) {
        ctx->pc = 0x3187F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3187F4u;
        // 0x3187f8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3187FCu;
        goto label_3187fc;
    }
    ctx->pc = 0x3187F4u;
    SET_GPR_U32(ctx, 31, 0x3187FCu);
    ctx->pc = 0x3187F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3187F4u;
    // 0x3187f8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x3187F4u, 0x3187FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3187FCu;
label_3187fc:
    // 0x3187fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3187fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_318800:
    // 0x318800: 0xc0b614a  jal         func_2D8528
label_318804:
    if (ctx->pc == 0x318804u) {
        ctx->pc = 0x318804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318800u;
        // 0x318804: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318808u;
        goto label_318808;
    }
    ctx->pc = 0x318800u;
    SET_GPR_U32(ctx, 31, 0x318808u);
    ctx->pc = 0x318804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318800u;
    // 0x318804: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x318800u, 0x318808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318808u;
label_318808:
    // 0x318808: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x318808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31880c:
    // 0x31880c: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x31880cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_318810:
    // 0x318810: 0xc0ca318  jal         func_328C60
label_318814:
    if (ctx->pc == 0x318814u) {
        ctx->pc = 0x318814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318810u;
        // 0x318814: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318818u;
        goto label_318818;
    }
    ctx->pc = 0x318810u;
    SET_GPR_U32(ctx, 31, 0x318818u);
    ctx->pc = 0x318814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318810u;
    // 0x318814: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x318810u, 0x318818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318818u;
label_318818:
    // 0x318818: 0xae170004  sw          $s7, 0x4($s0)
    ctx->pc = 0x318818u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
label_31881c:
    // 0x31881c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31881cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_318820:
    // 0x318820: 0xc0c447a  jal         func_3111E8
label_318824:
    if (ctx->pc == 0x318824u) {
        ctx->pc = 0x318824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318820u;
        // 0x318824: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318828u;
        goto label_318828;
    }
    ctx->pc = 0x318820u;
    SET_GPR_U32(ctx, 31, 0x318828u);
    ctx->pc = 0x318824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318820u;
    // 0x318824: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x318820u, 0x318828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318828u;
label_318828:
    // 0x318828: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x318828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31882c:
    // 0x31882c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31882cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_318830:
    // 0x318830: 0x24e77780  addiu       $a3, $a3, 0x7780
    ctx->pc = 0x318830u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 30592));
label_318834:
    // 0x318834: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x318834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_318838:
    // 0x318838: 0x751824  and         $v1, $v1, $s5
    ctx->pc = 0x318838u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 21));
label_31883c:
    // 0x31883c: 0xae070004  sw          $a3, 0x4($s0)
    ctx->pc = 0x31883cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 7));
label_318840:
    // 0x318840: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x318840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_318844:
    // 0x318844: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x318844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_318848:
    // 0x318848: 0x84a40020  lh          $a0, 0x20($a1)
    ctx->pc = 0x318848u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
label_31884c:
    // 0x31884c: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x31884cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_318850:
    // 0x318850: 0x40f809  jalr        $v0
label_318854:
    if (ctx->pc == 0x318854u) {
        ctx->pc = 0x318854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318850u;
        // 0x318854: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318858u;
        goto label_318858;
    }
    ctx->pc = 0x318850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x318858u);
        ctx->pc = 0x318854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318850u;
        // 0x318854: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318850u, 0x318858u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318858u;
label_318858:
    // 0x318858: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_31885c:
    if (ctx->pc == 0x31885Cu) {
        ctx->pc = 0x31885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318858u;
        // 0x31885c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318860u;
        goto label_318860;
    }
    ctx->pc = 0x318858u;
    {
        const bool branch_taken_0x318858 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318858u;
        // 0x31885c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318858) {
            ctx->pc = 0x318874u;
            goto label_318874;
        }
    }
    ctx->pc = 0x318860u;
label_318860:
    // 0x318860: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x318860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_318864:
    // 0x318864: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x318864u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_318868:
    // 0x318868: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x318868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_31886c:
    // 0x31886c: 0x60f809  jalr        $v1
label_318870:
    if (ctx->pc == 0x318870u) {
        ctx->pc = 0x318870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31886Cu;
        // 0x318870: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318874u;
        goto label_318874;
    }
    ctx->pc = 0x31886Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318874u);
        ctx->pc = 0x318870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31886Cu;
        // 0x318870: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31886Cu, 0x318874u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318874u;
label_318874:
    // 0x318874: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x318874u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_318878:
    // 0x318878: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_31887c:
    if (ctx->pc == 0x31887Cu) {
        ctx->pc = 0x31887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318878u;
        // 0x31887c: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318880u;
        goto label_318880;
    }
    ctx->pc = 0x318878u;
    {
        const bool branch_taken_0x318878 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x318878) {
            ctx->pc = 0x31887Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x318878u;
            // 0x31887c: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x318898u;
            goto label_318898;
        }
    }
    ctx->pc = 0x318880u;
label_318880:
    // 0x318880: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x318880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_318884:
    // 0x318884: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x318884u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_318888:
    // 0x318888: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x318888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31888c:
    // 0x31888c: 0x60f809  jalr        $v1
label_318890:
    if (ctx->pc == 0x318890u) {
        ctx->pc = 0x318890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31888Cu;
        // 0x318890: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318894u;
        goto label_318894;
    }
    ctx->pc = 0x31888Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318894u);
        ctx->pc = 0x318890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31888Cu;
        // 0x318890: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31888Cu, 0x318894u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318894u;
label_318894:
    // 0x318894: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x318894u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_318898:
    // 0x318898: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x318898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_31889c:
    // 0x31889c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x31889cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3188a0:
    // 0x3188a0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3188a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3188a4:
    // 0x3188a4: 0x40f809  jalr        $v0
label_3188a8:
    if (ctx->pc == 0x3188A8u) {
        ctx->pc = 0x3188A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3188A4u;
        // 0x3188a8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3188ACu;
        goto label_3188ac;
    }
    ctx->pc = 0x3188A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3188ACu);
        ctx->pc = 0x3188A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3188A4u;
        // 0x3188a8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3188A4u, 0x3188ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3188ACu;
label_3188ac:
    // 0x3188ac: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3188acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3188b0:
    // 0x3188b0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3188b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3188b4:
    // 0x3188b4: 0x24422c64  addiu       $v0, $v0, 0x2C64
    ctx->pc = 0x3188b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11364));
label_3188b8:
    // 0x3188b8: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x3188b8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3188bc:
    // 0x3188bc: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
label_3188c0:
    if (ctx->pc == 0x3188C0u) {
        ctx->pc = 0x3188C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3188BCu;
        // 0x3188c0: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3188C4u;
        goto label_3188c4;
    }
    ctx->pc = 0x3188BCu;
    {
        const bool branch_taken_0x3188bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3188bc) {
            ctx->pc = 0x3188C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3188BCu;
            // 0x3188c0: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3188DCu;
            goto label_3188dc;
        }
    }
    ctx->pc = 0x3188C4u;
label_3188c4:
    // 0x3188c4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x3188c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3188c8:
    // 0x3188c8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3188c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3188cc:
    // 0x3188cc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3188ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3188d0:
    // 0x3188d0: 0x60f809  jalr        $v1
label_3188d4:
    if (ctx->pc == 0x3188D4u) {
        ctx->pc = 0x3188D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3188D0u;
        // 0x3188d4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3188D8u;
        goto label_3188d8;
    }
    ctx->pc = 0x3188D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3188D8u);
        ctx->pc = 0x3188D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3188D0u;
        // 0x3188d4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3188D0u, 0x3188D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3188D8u;
label_3188d8:
    // 0x3188d8: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x3188d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_3188dc:
    // 0x3188dc: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_3188e0:
    if (ctx->pc == 0x3188E0u) {
        ctx->pc = 0x3188E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3188DCu;
        // 0x3188e0: 0xae710008  sw          $s1, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3188E4u;
        goto label_3188e4;
    }
    ctx->pc = 0x3188DCu;
    {
        const bool branch_taken_0x3188dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3188dc) {
            ctx->pc = 0x3188E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3188DCu;
            // 0x3188e0: 0xae710008  sw          $s1, 0x8($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3188FCu;
            goto label_3188fc;
        }
    }
    ctx->pc = 0x3188E4u;
label_3188e4:
    // 0x3188e4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3188e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3188e8:
    // 0x3188e8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3188e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3188ec:
    // 0x3188ec: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3188ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3188f0:
    // 0x3188f0: 0x60f809  jalr        $v1
label_3188f4:
    if (ctx->pc == 0x3188F4u) {
        ctx->pc = 0x3188F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3188F0u;
        // 0x3188f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3188F8u;
        goto label_3188f8;
    }
    ctx->pc = 0x3188F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3188F8u);
        ctx->pc = 0x3188F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3188F0u;
        // 0x3188f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3188F0u, 0x3188F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3188F8u;
label_3188f8:
    // 0x3188f8: 0xae710008  sw          $s1, 0x8($s3)
    ctx->pc = 0x3188f8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 17));
label_3188fc:
    // 0x3188fc: 0x3c14ffff  lui         $s4, 0xFFFF
    ctx->pc = 0x3188fcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65535 << 16));
label_318900:
    // 0x318900: 0x3694c03f  ori         $s4, $s4, 0xC03F
    ctx->pc = 0x318900u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)49215);
label_318904:
    // 0x318904: 0x26c500c8  addiu       $a1, $s6, 0xC8
    ctx->pc = 0x318904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 200));
label_318908:
    // 0x318908: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x318908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31890c:
    // 0x31890c: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x31890cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_318910:
    // 0x318910: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x318910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_318914:
    // 0x318914: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x318914u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_318918:
    // 0x318918: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x318918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31891c:
    // 0x31891c: 0x741824  and         $v1, $v1, $s4
    ctx->pc = 0x31891cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 20));
label_318920:
    // 0x318920: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x318920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
label_318924:
    // 0x318924: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x318924u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_318928:
    // 0x318928: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x318928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31892c:
    // 0x31892c: 0x24632c6c  addiu       $v1, $v1, 0x2C6C
    ctx->pc = 0x31892cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11372));
label_318930:
    // 0x318930: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x318930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_318934:
    // 0x318934: 0xc0c45ce  jal         func_311738
label_318938:
    if (ctx->pc == 0x318938u) {
        ctx->pc = 0x318938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318934u;
        // 0x318938: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31893Cu;
        goto label_31893c;
    }
    ctx->pc = 0x318934u;
    SET_GPR_U32(ctx, 31, 0x31893Cu);
    ctx->pc = 0x318938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318934u;
    // 0x318938: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x318934u, 0x31893Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31893Cu;
label_31893c:
    // 0x31893c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x31893cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_318940:
    // 0x318940: 0xc0b614a  jal         func_2D8528
label_318944:
    if (ctx->pc == 0x318944u) {
        ctx->pc = 0x318944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318940u;
        // 0x318944: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318948u;
        goto label_318948;
    }
    ctx->pc = 0x318940u;
    SET_GPR_U32(ctx, 31, 0x318948u);
    ctx->pc = 0x318944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318940u;
    // 0x318944: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x318940u, 0x318948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318948u;
label_318948:
    // 0x318948: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x318948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31894c:
    // 0x31894c: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x31894cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_318950:
    // 0x318950: 0xc0ca318  jal         func_328C60
label_318954:
    if (ctx->pc == 0x318954u) {
        ctx->pc = 0x318954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318950u;
        // 0x318954: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318958u;
        goto label_318958;
    }
    ctx->pc = 0x318950u;
    SET_GPR_U32(ctx, 31, 0x318958u);
    ctx->pc = 0x318954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318950u;
    // 0x318954: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x318950u, 0x318958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318958u;
label_318958:
    // 0x318958: 0xae170004  sw          $s7, 0x4($s0)
    ctx->pc = 0x318958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
label_31895c:
    // 0x31895c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31895cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_318960:
    // 0x318960: 0xc0c447a  jal         func_3111E8
label_318964:
    if (ctx->pc == 0x318964u) {
        ctx->pc = 0x318964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318960u;
        // 0x318964: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318968u;
        goto label_318968;
    }
    ctx->pc = 0x318960u;
    SET_GPR_U32(ctx, 31, 0x318968u);
    ctx->pc = 0x318964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318960u;
    // 0x318964: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x318960u, 0x318968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318968u;
label_318968:
    // 0x318968: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x318968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31896c:
    // 0x31896c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31896cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_318970:
    // 0x318970: 0x24e77780  addiu       $a3, $a3, 0x7780
    ctx->pc = 0x318970u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 30592));
label_318974:
    // 0x318974: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x318974u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_318978:
    // 0x318978: 0x751824  and         $v1, $v1, $s5
    ctx->pc = 0x318978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 21));
label_31897c:
    // 0x31897c: 0xae070004  sw          $a3, 0x4($s0)
    ctx->pc = 0x31897cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 7));
label_318980:
    // 0x318980: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x318980u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_318984:
    // 0x318984: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x318984u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_318988:
    // 0x318988: 0x84a40020  lh          $a0, 0x20($a1)
    ctx->pc = 0x318988u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
label_31898c:
    // 0x31898c: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x31898cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_318990:
    // 0x318990: 0x40f809  jalr        $v0
label_318994:
    if (ctx->pc == 0x318994u) {
        ctx->pc = 0x318994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318990u;
        // 0x318994: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318998u;
        goto label_318998;
    }
    ctx->pc = 0x318990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x318998u);
        ctx->pc = 0x318994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318990u;
        // 0x318994: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318990u, 0x318998u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318998u;
label_318998:
    // 0x318998: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_31899c:
    if (ctx->pc == 0x31899Cu) {
        ctx->pc = 0x31899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318998u;
        // 0x31899c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3189A0u;
        goto label_3189a0;
    }
    ctx->pc = 0x318998u;
    {
        const bool branch_taken_0x318998 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318998u;
        // 0x31899c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318998) {
            ctx->pc = 0x3189B4u;
            goto label_3189b4;
        }
    }
    ctx->pc = 0x3189A0u;
label_3189a0:
    // 0x3189a0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3189a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3189a4:
    // 0x3189a4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3189a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3189a8:
    // 0x3189a8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3189a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3189ac:
    // 0x3189ac: 0x60f809  jalr        $v1
label_3189b0:
    if (ctx->pc == 0x3189B0u) {
        ctx->pc = 0x3189B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3189ACu;
        // 0x3189b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3189B4u;
        goto label_3189b4;
    }
    ctx->pc = 0x3189ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3189B4u);
        ctx->pc = 0x3189B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3189ACu;
        // 0x3189b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3189ACu, 0x3189B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3189B4u;
label_3189b4:
    // 0x3189b4: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x3189b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3189b8:
    // 0x3189b8: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_3189bc:
    if (ctx->pc == 0x3189BCu) {
        ctx->pc = 0x3189BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3189B8u;
        // 0x3189bc: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3189C0u;
        goto label_3189c0;
    }
    ctx->pc = 0x3189B8u;
    {
        const bool branch_taken_0x3189b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3189b8) {
            ctx->pc = 0x3189BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3189B8u;
            // 0x3189bc: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3189D8u;
            goto label_3189d8;
        }
    }
    ctx->pc = 0x3189C0u;
label_3189c0:
    // 0x3189c0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3189c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3189c4:
    // 0x3189c4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3189c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3189c8:
    // 0x3189c8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3189c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3189cc:
    // 0x3189cc: 0x60f809  jalr        $v1
label_3189d0:
    if (ctx->pc == 0x3189D0u) {
        ctx->pc = 0x3189D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3189CCu;
        // 0x3189d0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3189D4u;
        goto label_3189d4;
    }
    ctx->pc = 0x3189CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3189D4u);
        ctx->pc = 0x3189D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3189CCu;
        // 0x3189d0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3189CCu, 0x3189D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3189D4u;
label_3189d4:
    // 0x3189d4: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x3189d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_3189d8:
    // 0x3189d8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3189d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3189dc:
    // 0x3189dc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3189dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3189e0:
    // 0x3189e0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3189e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3189e4:
    // 0x3189e4: 0x40f809  jalr        $v0
label_3189e8:
    if (ctx->pc == 0x3189E8u) {
        ctx->pc = 0x3189E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3189E4u;
        // 0x3189e8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3189ECu;
        goto label_3189ec;
    }
    ctx->pc = 0x3189E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3189ECu);
        ctx->pc = 0x3189E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3189E4u;
        // 0x3189e8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3189E4u, 0x3189ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3189ECu;
label_3189ec:
    // 0x3189ec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3189ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3189f0:
    // 0x3189f0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3189f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3189f4:
    // 0x3189f4: 0x24422c64  addiu       $v0, $v0, 0x2C64
    ctx->pc = 0x3189f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11364));
label_3189f8:
    // 0x3189f8: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x3189f8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3189fc:
    // 0x3189fc: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
label_318a00:
    if (ctx->pc == 0x318A00u) {
        ctx->pc = 0x318A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3189FCu;
        // 0x318a00: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318A04u;
        goto label_318a04;
    }
    ctx->pc = 0x3189FCu;
    {
        const bool branch_taken_0x3189fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3189fc) {
            ctx->pc = 0x318A00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3189FCu;
            // 0x318a00: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x318A1Cu;
            goto label_318a1c;
        }
    }
    ctx->pc = 0x318A04u;
label_318a04:
    // 0x318a04: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x318a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_318a08:
    // 0x318a08: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x318a08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_318a0c:
    // 0x318a0c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x318a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_318a10:
    // 0x318a10: 0x60f809  jalr        $v1
label_318a14:
    if (ctx->pc == 0x318A14u) {
        ctx->pc = 0x318A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318A10u;
        // 0x318a14: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318A18u;
        goto label_318a18;
    }
    ctx->pc = 0x318A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318A18u);
        ctx->pc = 0x318A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318A10u;
        // 0x318a14: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318A10u, 0x318A18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318A18u;
label_318a18:
    // 0x318a18: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x318a18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_318a1c:
    // 0x318a1c: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_318a20:
    if (ctx->pc == 0x318A20u) {
        ctx->pc = 0x318A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318A1Cu;
        // 0x318a20: 0xae710008  sw          $s1, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318A24u;
        goto label_318a24;
    }
    ctx->pc = 0x318A1Cu;
    {
        const bool branch_taken_0x318a1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x318a1c) {
            ctx->pc = 0x318A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x318A1Cu;
            // 0x318a20: 0xae710008  sw          $s1, 0x8($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x318A3Cu;
            goto label_318a3c;
        }
    }
    ctx->pc = 0x318A24u;
label_318a24:
    // 0x318a24: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x318a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_318a28:
    // 0x318a28: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x318a28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_318a2c:
    // 0x318a2c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x318a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_318a30:
    // 0x318a30: 0x60f809  jalr        $v1
label_318a34:
    if (ctx->pc == 0x318A34u) {
        ctx->pc = 0x318A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318A30u;
        // 0x318a34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318A38u;
        goto label_318a38;
    }
    ctx->pc = 0x318A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318A38u);
        ctx->pc = 0x318A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318A30u;
        // 0x318a34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318A30u, 0x318A38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318A38u;
label_318a38:
    // 0x318a38: 0xae710008  sw          $s1, 0x8($s3)
    ctx->pc = 0x318a38u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 17));
label_318a3c:
    // 0x318a3c: 0x26c50274  addiu       $a1, $s6, 0x274
    ctx->pc = 0x318a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 628));
label_318a40:
    // 0x318a40: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x318a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_318a44:
    // 0x318a44: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x318a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_318a48:
    // 0x318a48: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x318a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_318a4c:
    // 0x318a4c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x318a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_318a50:
    // 0x318a50: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x318a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_318a54:
    // 0x318a54: 0x741824  and         $v1, $v1, $s4
    ctx->pc = 0x318a54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 20));
label_318a58:
    // 0x318a58: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x318a58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
label_318a5c:
    // 0x318a5c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x318a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_318a60:
    // 0x318a60: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x318a60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_318a64:
    // 0x318a64: 0x24632c6c  addiu       $v1, $v1, 0x2C6C
    ctx->pc = 0x318a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11372));
label_318a68:
    // 0x318a68: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x318a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_318a6c:
    // 0x318a6c: 0xc0c45ce  jal         func_311738
label_318a70:
    if (ctx->pc == 0x318A70u) {
        ctx->pc = 0x318A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318A6Cu;
        // 0x318a70: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318A74u;
        goto label_318a74;
    }
    ctx->pc = 0x318A6Cu;
    SET_GPR_U32(ctx, 31, 0x318A74u);
    ctx->pc = 0x318A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318A6Cu;
    // 0x318a70: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x318A6Cu, 0x318A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318A74u;
label_318a74:
    // 0x318a74: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x318a74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_318a78:
    // 0x318a78: 0xc0b614a  jal         func_2D8528
label_318a7c:
    if (ctx->pc == 0x318A7Cu) {
        ctx->pc = 0x318A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318A78u;
        // 0x318a7c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318A80u;
        goto label_318a80;
    }
    ctx->pc = 0x318A78u;
    SET_GPR_U32(ctx, 31, 0x318A80u);
    ctx->pc = 0x318A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318A78u;
    // 0x318a7c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x318A78u, 0x318A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318A80u;
label_318a80:
    // 0x318a80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x318a80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_318a84:
    // 0x318a84: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x318a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_318a88:
    // 0x318a88: 0xc0ca318  jal         func_328C60
label_318a8c:
    if (ctx->pc == 0x318A8Cu) {
        ctx->pc = 0x318A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318A88u;
        // 0x318a8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318A90u;
        goto label_318a90;
    }
    ctx->pc = 0x318A88u;
    SET_GPR_U32(ctx, 31, 0x318A90u);
    ctx->pc = 0x318A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318A88u;
    // 0x318a8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x318A88u, 0x318A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318A90u;
label_318a90:
    // 0x318a90: 0xae170004  sw          $s7, 0x4($s0)
    ctx->pc = 0x318a90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
label_318a94:
    // 0x318a94: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x318a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_318a98:
    // 0x318a98: 0xc0c447a  jal         func_3111E8
label_318a9c:
    if (ctx->pc == 0x318A9Cu) {
        ctx->pc = 0x318A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318A98u;
        // 0x318a9c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318AA0u;
        goto label_318aa0;
    }
    ctx->pc = 0x318A98u;
    SET_GPR_U32(ctx, 31, 0x318AA0u);
    ctx->pc = 0x318A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318A98u;
    // 0x318a9c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x318A98u, 0x318AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318AA0u;
label_318aa0:
    // 0x318aa0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x318aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_318aa4:
    // 0x318aa4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x318aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_318aa8:
    // 0x318aa8: 0x24e77780  addiu       $a3, $a3, 0x7780
    ctx->pc = 0x318aa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 30592));
label_318aac:
    // 0x318aac: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x318aacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_318ab0:
    // 0x318ab0: 0x751824  and         $v1, $v1, $s5
    ctx->pc = 0x318ab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 21));
label_318ab4:
    // 0x318ab4: 0xae070004  sw          $a3, 0x4($s0)
    ctx->pc = 0x318ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 7));
label_318ab8:
    // 0x318ab8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x318ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_318abc:
    // 0x318abc: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x318abcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_318ac0:
    // 0x318ac0: 0x84a40020  lh          $a0, 0x20($a1)
    ctx->pc = 0x318ac0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
label_318ac4:
    // 0x318ac4: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x318ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_318ac8:
    // 0x318ac8: 0x40f809  jalr        $v0
label_318acc:
    if (ctx->pc == 0x318ACCu) {
        ctx->pc = 0x318ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318AC8u;
        // 0x318acc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318AD0u;
        goto label_318ad0;
    }
    ctx->pc = 0x318AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x318AD0u);
        ctx->pc = 0x318ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318AC8u;
        // 0x318acc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318AC8u, 0x318AD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318AD0u;
label_318ad0:
    // 0x318ad0: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_318ad4:
    if (ctx->pc == 0x318AD4u) {
        ctx->pc = 0x318AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318AD0u;
        // 0x318ad4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318AD8u;
        goto label_318ad8;
    }
    ctx->pc = 0x318AD0u;
    {
        const bool branch_taken_0x318ad0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x318AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318AD0u;
        // 0x318ad4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x318ad0) {
            ctx->pc = 0x318AECu;
            goto label_318aec;
        }
    }
    ctx->pc = 0x318AD8u;
label_318ad8:
    // 0x318ad8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x318ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_318adc:
    // 0x318adc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x318adcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_318ae0:
    // 0x318ae0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x318ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_318ae4:
    // 0x318ae4: 0x60f809  jalr        $v1
label_318ae8:
    if (ctx->pc == 0x318AE8u) {
        ctx->pc = 0x318AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318AE4u;
        // 0x318ae8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318AECu;
        goto label_318aec;
    }
    ctx->pc = 0x318AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318AECu);
        ctx->pc = 0x318AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318AE4u;
        // 0x318ae8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318AE4u, 0x318AECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318AECu;
label_318aec:
    // 0x318aec: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x318aecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_318af0:
    // 0x318af0: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_318af4:
    if (ctx->pc == 0x318AF4u) {
        ctx->pc = 0x318AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318AF0u;
        // 0x318af4: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318AF8u;
        goto label_318af8;
    }
    ctx->pc = 0x318AF0u;
    {
        const bool branch_taken_0x318af0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x318af0) {
            ctx->pc = 0x318AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x318AF0u;
            // 0x318af4: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x318B10u;
            goto label_318b10;
        }
    }
    ctx->pc = 0x318AF8u;
label_318af8:
    // 0x318af8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x318af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_318afc:
    // 0x318afc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x318afcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_318b00:
    // 0x318b00: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x318b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_318b04:
    // 0x318b04: 0x60f809  jalr        $v1
label_318b08:
    if (ctx->pc == 0x318B08u) {
        ctx->pc = 0x318B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318B04u;
        // 0x318b08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318B0Cu;
        goto label_318b0c;
    }
    ctx->pc = 0x318B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318B0Cu);
        ctx->pc = 0x318B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318B04u;
        // 0x318b08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318B04u, 0x318B0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318B0Cu;
label_318b0c:
    // 0x318b0c: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x318b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_318b10:
    // 0x318b10: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x318b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_318b14:
    // 0x318b14: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x318b14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_318b18:
    // 0x318b18: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x318b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_318b1c:
    // 0x318b1c: 0x40f809  jalr        $v0
label_318b20:
    if (ctx->pc == 0x318B20u) {
        ctx->pc = 0x318B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318B1Cu;
        // 0x318b20: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318B24u;
        goto label_318b24;
    }
    ctx->pc = 0x318B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x318B24u);
        ctx->pc = 0x318B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318B1Cu;
        // 0x318b20: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318B1Cu, 0x318B24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318B24u;
label_318b24:
    // 0x318b24: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x318b24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_318b28:
    // 0x318b28: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x318b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_318b2c:
    // 0x318b2c: 0x24422c64  addiu       $v0, $v0, 0x2C64
    ctx->pc = 0x318b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11364));
label_318b30:
    // 0x318b30: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x318b30u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_318b34:
    // 0x318b34: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
label_318b38:
    if (ctx->pc == 0x318B38u) {
        ctx->pc = 0x318B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318B34u;
        // 0x318b38: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318B3Cu;
        goto label_318b3c;
    }
    ctx->pc = 0x318B34u;
    {
        const bool branch_taken_0x318b34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x318b34) {
            ctx->pc = 0x318B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x318B34u;
            // 0x318b38: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x318B54u;
            goto label_318b54;
        }
    }
    ctx->pc = 0x318B3Cu;
label_318b3c:
    // 0x318b3c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x318b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_318b40:
    // 0x318b40: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x318b40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_318b44:
    // 0x318b44: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x318b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_318b48:
    // 0x318b48: 0x60f809  jalr        $v1
label_318b4c:
    if (ctx->pc == 0x318B4Cu) {
        ctx->pc = 0x318B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318B48u;
        // 0x318b4c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318B50u;
        goto label_318b50;
    }
    ctx->pc = 0x318B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318B50u);
        ctx->pc = 0x318B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318B48u;
        // 0x318b4c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318B48u, 0x318B50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318B50u;
label_318b50:
    // 0x318b50: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x318b50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_318b54:
    // 0x318b54: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_318b58:
    if (ctx->pc == 0x318B58u) {
        ctx->pc = 0x318B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318B54u;
        // 0x318b58: 0xae510008  sw          $s1, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318B5Cu;
        goto label_318b5c;
    }
    ctx->pc = 0x318B54u;
    {
        const bool branch_taken_0x318b54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x318b54) {
            ctx->pc = 0x318B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x318B54u;
            // 0x318b58: 0xae510008  sw          $s1, 0x8($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x318B74u;
            goto label_318b74;
        }
    }
    ctx->pc = 0x318B5Cu;
label_318b5c:
    // 0x318b5c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x318b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_318b60:
    // 0x318b60: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x318b60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_318b64:
    // 0x318b64: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x318b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_318b68:
    // 0x318b68: 0x60f809  jalr        $v1
label_318b6c:
    if (ctx->pc == 0x318B6Cu) {
        ctx->pc = 0x318B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318B68u;
        // 0x318b6c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318B70u;
        goto label_318b70;
    }
    ctx->pc = 0x318B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x318B70u);
        ctx->pc = 0x318B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318B68u;
        // 0x318b6c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318B68u, 0x318B70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318B70u;
label_318b70:
    // 0x318b70: 0xae510008  sw          $s1, 0x8($s2)
    ctx->pc = 0x318b70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 17));
label_318b74:
    // 0x318b74: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x318b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_318b78:
    // 0x318b78: 0x3c120097  lui         $s2, 0x97
    ctx->pc = 0x318b78u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
label_318b7c:
    // 0x318b7c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x318b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_318b80:
    // 0x318b80: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x318b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_318b84:
    // 0x318b84: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x318b84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_318b88:
    // 0x318b88: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x318b88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_318b8c:
    // 0x318b8c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x318b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_318b90:
    // 0x318b90: 0x741824  and         $v1, $v1, $s4
    ctx->pc = 0x318b90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 20));
label_318b94:
    // 0x318b94: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x318b94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
label_318b98:
    // 0x318b98: 0xc0b614a  jal         func_2D8528
label_318b9c:
    if (ctx->pc == 0x318B9Cu) {
        ctx->pc = 0x318B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318B98u;
        // 0x318b9c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318BA0u;
        goto label_318ba0;
    }
    ctx->pc = 0x318B98u;
    SET_GPR_U32(ctx, 31, 0x318BA0u);
    ctx->pc = 0x318B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318B98u;
    // 0x318b9c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x318B98u, 0x318BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318BA0u;
label_318ba0:
    // 0x318ba0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x318ba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_318ba4:
    // 0x318ba4: 0x3c110031  lui         $s1, 0x31
    ctx->pc = 0x318ba4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)49 << 16));
label_318ba8:
    // 0x318ba8: 0x263176d8  addiu       $s1, $s1, 0x76D8
    ctx->pc = 0x318ba8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 30424));
label_318bac:
    // 0x318bac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x318bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_318bb0:
    // 0x318bb0: 0xc0ca318  jal         func_328C60
label_318bb4:
    if (ctx->pc == 0x318BB4u) {
        ctx->pc = 0x318BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318BB0u;
        // 0x318bb4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318BB8u;
        goto label_318bb8;
    }
    ctx->pc = 0x318BB0u;
    SET_GPR_U32(ctx, 31, 0x318BB8u);
    ctx->pc = 0x318BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318BB0u;
    // 0x318bb4: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x318BB0u, 0x318BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318BB8u;
label_318bb8:
    // 0x318bb8: 0xae170004  sw          $s7, 0x4($s0)
    ctx->pc = 0x318bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 23));
label_318bbc:
    // 0x318bbc: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x318bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_318bc0:
    // 0x318bc0: 0xc0c447a  jal         func_3111E8
label_318bc4:
    if (ctx->pc == 0x318BC4u) {
        ctx->pc = 0x318BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318BC0u;
        // 0x318bc4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318BC8u;
        goto label_318bc8;
    }
    ctx->pc = 0x318BC0u;
    SET_GPR_U32(ctx, 31, 0x318BC8u);
    ctx->pc = 0x318BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318BC0u;
    // 0x318bc4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x318BC0u, 0x318BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318BC8u;
label_318bc8:
    // 0x318bc8: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x318bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
label_318bcc:
    // 0x318bcc: 0x2404feff  addiu       $a0, $zero, -0x101
    ctx->pc = 0x318bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_318bd0:
    // 0x318bd0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x318bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_318bd4:
    // 0x318bd4: 0x2406fdff  addiu       $a2, $zero, -0x201
    ctx->pc = 0x318bd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_318bd8:
    // 0x318bd8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x318bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_318bdc:
    // 0x318bdc: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x318bdcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_318be0:
    // 0x318be0: 0x24e56cb0  addiu       $a1, $a3, 0x6CB0
    ctx->pc = 0x318be0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 27824));
label_318be4:
    // 0x318be4: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x318be4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_318be8:
    // 0x318be8: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x318be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_318bec:
    // 0x318bec: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x318becu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_318bf0:
    // 0x318bf0: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x318bf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
label_318bf4:
    // 0x318bf4: 0x741824  and         $v1, $v1, $s4
    ctx->pc = 0x318bf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 20));
label_318bf8:
    // 0x318bf8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x318bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_318bfc:
    // 0x318bfc: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x318bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
label_318c00:
    // 0x318c00: 0xae5043f8  sw          $s0, 0x43F8($s2)
    ctx->pc = 0x318c00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 17400), GPR_U32(ctx, 16));
label_318c04:
    // 0x318c04: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x318c04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_318c08:
    // 0x318c08: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x318c08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_318c0c:
    // 0x318c0c: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x318c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_318c10:
    // 0x318c10: 0x40f809  jalr        $v0
label_318c14:
    if (ctx->pc == 0x318C14u) {
        ctx->pc = 0x318C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318C10u;
        // 0x318c14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318C18u;
        goto label_318c18;
    }
    ctx->pc = 0x318C10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x318C18u);
        ctx->pc = 0x318C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318C10u;
        // 0x318c14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318C10u, 0x318C18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x318C18u;
label_318c18:
    // 0x318c18: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x318c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_318c1c:
    // 0x318c1c: 0xc0c7b1e  jal         func_31EC78
label_318c20:
    if (ctx->pc == 0x318C20u) {
        ctx->pc = 0x318C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318C1Cu;
        // 0x318c20: 0x8c441634  lw          $a0, 0x1634($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318C24u;
        goto label_318c24;
    }
    ctx->pc = 0x318C1Cu;
    SET_GPR_U32(ctx, 31, 0x318C24u);
    ctx->pc = 0x318C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x318C1Cu;
    // 0x318c20: 0x8c441634  lw          $a0, 0x1634($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x318C1Cu, 0x318C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x318C24u;
label_318c24:
    // 0x318c24: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x318c24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_318c28:
    // 0x318c28: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x318c28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_318c2c:
    // 0x318c2c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x318c2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_318c30:
    // 0x318c30: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x318c30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_318c34:
    // 0x318c34: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x318c34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_318c38:
    // 0x318c38: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x318c38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_318c3c:
    // 0x318c3c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x318c3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_318c40:
    // 0x318c40: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x318c40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_318c44:
    // 0x318c44: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x318c44u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_318c48:
    // 0x318c48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x318c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_318c4c:
    // 0x318c4c: 0x3e00008  jr          $ra
label_318c50:
    if (ctx->pc == 0x318C50u) {
        ctx->pc = 0x318C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318C4Cu;
        // 0x318c50: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x318C54u;
        goto label_318c54;
    }
    ctx->pc = 0x318C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x318C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x318C4Cu;
        // 0x318c50: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x318C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x318C54u;
label_318c54:
    // 0x318c54: 0x0  nop
    ctx->pc = 0x318c54u;
    // NOP
}
