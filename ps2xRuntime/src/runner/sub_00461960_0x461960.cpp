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

// Function: sub_00461960
// Address: 0x461960 - 0x462c48
void sub_00461960_0x461960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00461960_0x461960");
#endif

    switch (ctx->pc) {
        case 0x461960u: goto label_461960;
        case 0x461964u: goto label_461964;
        case 0x461968u: goto label_461968;
        case 0x46196cu: goto label_46196c;
        case 0x461970u: goto label_461970;
        case 0x461974u: goto label_461974;
        case 0x461978u: goto label_461978;
        case 0x46197cu: goto label_46197c;
        case 0x461980u: goto label_461980;
        case 0x461984u: goto label_461984;
        case 0x461988u: goto label_461988;
        case 0x46198cu: goto label_46198c;
        case 0x461990u: goto label_461990;
        case 0x461994u: goto label_461994;
        case 0x461998u: goto label_461998;
        case 0x46199cu: goto label_46199c;
        case 0x4619a0u: goto label_4619a0;
        case 0x4619a4u: goto label_4619a4;
        case 0x4619a8u: goto label_4619a8;
        case 0x4619acu: goto label_4619ac;
        case 0x4619b0u: goto label_4619b0;
        case 0x4619b4u: goto label_4619b4;
        case 0x4619b8u: goto label_4619b8;
        case 0x4619bcu: goto label_4619bc;
        case 0x4619c0u: goto label_4619c0;
        case 0x4619c4u: goto label_4619c4;
        case 0x4619c8u: goto label_4619c8;
        case 0x4619ccu: goto label_4619cc;
        case 0x4619d0u: goto label_4619d0;
        case 0x4619d4u: goto label_4619d4;
        case 0x4619d8u: goto label_4619d8;
        case 0x4619dcu: goto label_4619dc;
        case 0x4619e0u: goto label_4619e0;
        case 0x4619e4u: goto label_4619e4;
        case 0x4619e8u: goto label_4619e8;
        case 0x4619ecu: goto label_4619ec;
        case 0x4619f0u: goto label_4619f0;
        case 0x4619f4u: goto label_4619f4;
        case 0x4619f8u: goto label_4619f8;
        case 0x4619fcu: goto label_4619fc;
        case 0x461a00u: goto label_461a00;
        case 0x461a04u: goto label_461a04;
        case 0x461a08u: goto label_461a08;
        case 0x461a0cu: goto label_461a0c;
        case 0x461a10u: goto label_461a10;
        case 0x461a14u: goto label_461a14;
        case 0x461a18u: goto label_461a18;
        case 0x461a1cu: goto label_461a1c;
        case 0x461a20u: goto label_461a20;
        case 0x461a24u: goto label_461a24;
        case 0x461a28u: goto label_461a28;
        case 0x461a2cu: goto label_461a2c;
        case 0x461a30u: goto label_461a30;
        case 0x461a34u: goto label_461a34;
        case 0x461a38u: goto label_461a38;
        case 0x461a3cu: goto label_461a3c;
        case 0x461a40u: goto label_461a40;
        case 0x461a44u: goto label_461a44;
        case 0x461a48u: goto label_461a48;
        case 0x461a4cu: goto label_461a4c;
        case 0x461a50u: goto label_461a50;
        case 0x461a54u: goto label_461a54;
        case 0x461a58u: goto label_461a58;
        case 0x461a5cu: goto label_461a5c;
        case 0x461a60u: goto label_461a60;
        case 0x461a64u: goto label_461a64;
        case 0x461a68u: goto label_461a68;
        case 0x461a6cu: goto label_461a6c;
        case 0x461a70u: goto label_461a70;
        case 0x461a74u: goto label_461a74;
        case 0x461a78u: goto label_461a78;
        case 0x461a7cu: goto label_461a7c;
        case 0x461a80u: goto label_461a80;
        case 0x461a84u: goto label_461a84;
        case 0x461a88u: goto label_461a88;
        case 0x461a8cu: goto label_461a8c;
        case 0x461a90u: goto label_461a90;
        case 0x461a94u: goto label_461a94;
        case 0x461a98u: goto label_461a98;
        case 0x461a9cu: goto label_461a9c;
        case 0x461aa0u: goto label_461aa0;
        case 0x461aa4u: goto label_461aa4;
        case 0x461aa8u: goto label_461aa8;
        case 0x461aacu: goto label_461aac;
        case 0x461ab0u: goto label_461ab0;
        case 0x461ab4u: goto label_461ab4;
        case 0x461ab8u: goto label_461ab8;
        case 0x461abcu: goto label_461abc;
        case 0x461ac0u: goto label_461ac0;
        case 0x461ac4u: goto label_461ac4;
        case 0x461ac8u: goto label_461ac8;
        case 0x461accu: goto label_461acc;
        case 0x461ad0u: goto label_461ad0;
        case 0x461ad4u: goto label_461ad4;
        case 0x461ad8u: goto label_461ad8;
        case 0x461adcu: goto label_461adc;
        case 0x461ae0u: goto label_461ae0;
        case 0x461ae4u: goto label_461ae4;
        case 0x461ae8u: goto label_461ae8;
        case 0x461aecu: goto label_461aec;
        case 0x461af0u: goto label_461af0;
        case 0x461af4u: goto label_461af4;
        case 0x461af8u: goto label_461af8;
        case 0x461afcu: goto label_461afc;
        case 0x461b00u: goto label_461b00;
        case 0x461b04u: goto label_461b04;
        case 0x461b08u: goto label_461b08;
        case 0x461b0cu: goto label_461b0c;
        case 0x461b10u: goto label_461b10;
        case 0x461b14u: goto label_461b14;
        case 0x461b18u: goto label_461b18;
        case 0x461b1cu: goto label_461b1c;
        case 0x461b20u: goto label_461b20;
        case 0x461b24u: goto label_461b24;
        case 0x461b28u: goto label_461b28;
        case 0x461b2cu: goto label_461b2c;
        case 0x461b30u: goto label_461b30;
        case 0x461b34u: goto label_461b34;
        case 0x461b38u: goto label_461b38;
        case 0x461b3cu: goto label_461b3c;
        case 0x461b40u: goto label_461b40;
        case 0x461b44u: goto label_461b44;
        case 0x461b48u: goto label_461b48;
        case 0x461b4cu: goto label_461b4c;
        case 0x461b50u: goto label_461b50;
        case 0x461b54u: goto label_461b54;
        case 0x461b58u: goto label_461b58;
        case 0x461b5cu: goto label_461b5c;
        case 0x461b60u: goto label_461b60;
        case 0x461b64u: goto label_461b64;
        case 0x461b68u: goto label_461b68;
        case 0x461b6cu: goto label_461b6c;
        case 0x461b70u: goto label_461b70;
        case 0x461b74u: goto label_461b74;
        case 0x461b78u: goto label_461b78;
        case 0x461b7cu: goto label_461b7c;
        case 0x461b80u: goto label_461b80;
        case 0x461b84u: goto label_461b84;
        case 0x461b88u: goto label_461b88;
        case 0x461b8cu: goto label_461b8c;
        case 0x461b90u: goto label_461b90;
        case 0x461b94u: goto label_461b94;
        case 0x461b98u: goto label_461b98;
        case 0x461b9cu: goto label_461b9c;
        case 0x461ba0u: goto label_461ba0;
        case 0x461ba4u: goto label_461ba4;
        case 0x461ba8u: goto label_461ba8;
        case 0x461bacu: goto label_461bac;
        case 0x461bb0u: goto label_461bb0;
        case 0x461bb4u: goto label_461bb4;
        case 0x461bb8u: goto label_461bb8;
        case 0x461bbcu: goto label_461bbc;
        case 0x461bc0u: goto label_461bc0;
        case 0x461bc4u: goto label_461bc4;
        case 0x461bc8u: goto label_461bc8;
        case 0x461bccu: goto label_461bcc;
        case 0x461bd0u: goto label_461bd0;
        case 0x461bd4u: goto label_461bd4;
        case 0x461bd8u: goto label_461bd8;
        case 0x461bdcu: goto label_461bdc;
        case 0x461be0u: goto label_461be0;
        case 0x461be4u: goto label_461be4;
        case 0x461be8u: goto label_461be8;
        case 0x461becu: goto label_461bec;
        case 0x461bf0u: goto label_461bf0;
        case 0x461bf4u: goto label_461bf4;
        case 0x461bf8u: goto label_461bf8;
        case 0x461bfcu: goto label_461bfc;
        case 0x461c00u: goto label_461c00;
        case 0x461c04u: goto label_461c04;
        case 0x461c08u: goto label_461c08;
        case 0x461c0cu: goto label_461c0c;
        case 0x461c10u: goto label_461c10;
        case 0x461c14u: goto label_461c14;
        case 0x461c18u: goto label_461c18;
        case 0x461c1cu: goto label_461c1c;
        case 0x461c20u: goto label_461c20;
        case 0x461c24u: goto label_461c24;
        case 0x461c28u: goto label_461c28;
        case 0x461c2cu: goto label_461c2c;
        case 0x461c30u: goto label_461c30;
        case 0x461c34u: goto label_461c34;
        case 0x461c38u: goto label_461c38;
        case 0x461c3cu: goto label_461c3c;
        case 0x461c40u: goto label_461c40;
        case 0x461c44u: goto label_461c44;
        case 0x461c48u: goto label_461c48;
        case 0x461c4cu: goto label_461c4c;
        case 0x461c50u: goto label_461c50;
        case 0x461c54u: goto label_461c54;
        case 0x461c58u: goto label_461c58;
        case 0x461c5cu: goto label_461c5c;
        case 0x461c60u: goto label_461c60;
        case 0x461c64u: goto label_461c64;
        case 0x461c68u: goto label_461c68;
        case 0x461c6cu: goto label_461c6c;
        case 0x461c70u: goto label_461c70;
        case 0x461c74u: goto label_461c74;
        case 0x461c78u: goto label_461c78;
        case 0x461c7cu: goto label_461c7c;
        case 0x461c80u: goto label_461c80;
        case 0x461c84u: goto label_461c84;
        case 0x461c88u: goto label_461c88;
        case 0x461c8cu: goto label_461c8c;
        case 0x461c90u: goto label_461c90;
        case 0x461c94u: goto label_461c94;
        case 0x461c98u: goto label_461c98;
        case 0x461c9cu: goto label_461c9c;
        case 0x461ca0u: goto label_461ca0;
        case 0x461ca4u: goto label_461ca4;
        case 0x461ca8u: goto label_461ca8;
        case 0x461cacu: goto label_461cac;
        case 0x461cb0u: goto label_461cb0;
        case 0x461cb4u: goto label_461cb4;
        case 0x461cb8u: goto label_461cb8;
        case 0x461cbcu: goto label_461cbc;
        case 0x461cc0u: goto label_461cc0;
        case 0x461cc4u: goto label_461cc4;
        case 0x461cc8u: goto label_461cc8;
        case 0x461cccu: goto label_461ccc;
        case 0x461cd0u: goto label_461cd0;
        case 0x461cd4u: goto label_461cd4;
        case 0x461cd8u: goto label_461cd8;
        case 0x461cdcu: goto label_461cdc;
        case 0x461ce0u: goto label_461ce0;
        case 0x461ce4u: goto label_461ce4;
        case 0x461ce8u: goto label_461ce8;
        case 0x461cecu: goto label_461cec;
        case 0x461cf0u: goto label_461cf0;
        case 0x461cf4u: goto label_461cf4;
        case 0x461cf8u: goto label_461cf8;
        case 0x461cfcu: goto label_461cfc;
        case 0x461d00u: goto label_461d00;
        case 0x461d04u: goto label_461d04;
        case 0x461d08u: goto label_461d08;
        case 0x461d0cu: goto label_461d0c;
        case 0x461d10u: goto label_461d10;
        case 0x461d14u: goto label_461d14;
        case 0x461d18u: goto label_461d18;
        case 0x461d1cu: goto label_461d1c;
        case 0x461d20u: goto label_461d20;
        case 0x461d24u: goto label_461d24;
        case 0x461d28u: goto label_461d28;
        case 0x461d2cu: goto label_461d2c;
        case 0x461d30u: goto label_461d30;
        case 0x461d34u: goto label_461d34;
        case 0x461d38u: goto label_461d38;
        case 0x461d3cu: goto label_461d3c;
        case 0x461d40u: goto label_461d40;
        case 0x461d44u: goto label_461d44;
        case 0x461d48u: goto label_461d48;
        case 0x461d4cu: goto label_461d4c;
        case 0x461d50u: goto label_461d50;
        case 0x461d54u: goto label_461d54;
        case 0x461d58u: goto label_461d58;
        case 0x461d5cu: goto label_461d5c;
        case 0x461d60u: goto label_461d60;
        case 0x461d64u: goto label_461d64;
        case 0x461d68u: goto label_461d68;
        case 0x461d6cu: goto label_461d6c;
        case 0x461d70u: goto label_461d70;
        case 0x461d74u: goto label_461d74;
        case 0x461d78u: goto label_461d78;
        case 0x461d7cu: goto label_461d7c;
        case 0x461d80u: goto label_461d80;
        case 0x461d84u: goto label_461d84;
        case 0x461d88u: goto label_461d88;
        case 0x461d8cu: goto label_461d8c;
        case 0x461d90u: goto label_461d90;
        case 0x461d94u: goto label_461d94;
        case 0x461d98u: goto label_461d98;
        case 0x461d9cu: goto label_461d9c;
        case 0x461da0u: goto label_461da0;
        case 0x461da4u: goto label_461da4;
        case 0x461da8u: goto label_461da8;
        case 0x461dacu: goto label_461dac;
        case 0x461db0u: goto label_461db0;
        case 0x461db4u: goto label_461db4;
        case 0x461db8u: goto label_461db8;
        case 0x461dbcu: goto label_461dbc;
        case 0x461dc0u: goto label_461dc0;
        case 0x461dc4u: goto label_461dc4;
        case 0x461dc8u: goto label_461dc8;
        case 0x461dccu: goto label_461dcc;
        case 0x461dd0u: goto label_461dd0;
        case 0x461dd4u: goto label_461dd4;
        case 0x461dd8u: goto label_461dd8;
        case 0x461ddcu: goto label_461ddc;
        case 0x461de0u: goto label_461de0;
        case 0x461de4u: goto label_461de4;
        case 0x461de8u: goto label_461de8;
        case 0x461decu: goto label_461dec;
        case 0x461df0u: goto label_461df0;
        case 0x461df4u: goto label_461df4;
        case 0x461df8u: goto label_461df8;
        case 0x461dfcu: goto label_461dfc;
        case 0x461e00u: goto label_461e00;
        case 0x461e04u: goto label_461e04;
        case 0x461e08u: goto label_461e08;
        case 0x461e0cu: goto label_461e0c;
        case 0x461e10u: goto label_461e10;
        case 0x461e14u: goto label_461e14;
        case 0x461e18u: goto label_461e18;
        case 0x461e1cu: goto label_461e1c;
        case 0x461e20u: goto label_461e20;
        case 0x461e24u: goto label_461e24;
        case 0x461e28u: goto label_461e28;
        case 0x461e2cu: goto label_461e2c;
        case 0x461e30u: goto label_461e30;
        case 0x461e34u: goto label_461e34;
        case 0x461e38u: goto label_461e38;
        case 0x461e3cu: goto label_461e3c;
        case 0x461e40u: goto label_461e40;
        case 0x461e44u: goto label_461e44;
        case 0x461e48u: goto label_461e48;
        case 0x461e4cu: goto label_461e4c;
        case 0x461e50u: goto label_461e50;
        case 0x461e54u: goto label_461e54;
        case 0x461e58u: goto label_461e58;
        case 0x461e5cu: goto label_461e5c;
        case 0x461e60u: goto label_461e60;
        case 0x461e64u: goto label_461e64;
        case 0x461e68u: goto label_461e68;
        case 0x461e6cu: goto label_461e6c;
        case 0x461e70u: goto label_461e70;
        case 0x461e74u: goto label_461e74;
        case 0x461e78u: goto label_461e78;
        case 0x461e7cu: goto label_461e7c;
        case 0x461e80u: goto label_461e80;
        case 0x461e84u: goto label_461e84;
        case 0x461e88u: goto label_461e88;
        case 0x461e8cu: goto label_461e8c;
        case 0x461e90u: goto label_461e90;
        case 0x461e94u: goto label_461e94;
        case 0x461e98u: goto label_461e98;
        case 0x461e9cu: goto label_461e9c;
        case 0x461ea0u: goto label_461ea0;
        case 0x461ea4u: goto label_461ea4;
        case 0x461ea8u: goto label_461ea8;
        case 0x461eacu: goto label_461eac;
        case 0x461eb0u: goto label_461eb0;
        case 0x461eb4u: goto label_461eb4;
        case 0x461eb8u: goto label_461eb8;
        case 0x461ebcu: goto label_461ebc;
        case 0x461ec0u: goto label_461ec0;
        case 0x461ec4u: goto label_461ec4;
        case 0x461ec8u: goto label_461ec8;
        case 0x461eccu: goto label_461ecc;
        case 0x461ed0u: goto label_461ed0;
        case 0x461ed4u: goto label_461ed4;
        case 0x461ed8u: goto label_461ed8;
        case 0x461edcu: goto label_461edc;
        case 0x461ee0u: goto label_461ee0;
        case 0x461ee4u: goto label_461ee4;
        case 0x461ee8u: goto label_461ee8;
        case 0x461eecu: goto label_461eec;
        case 0x461ef0u: goto label_461ef0;
        case 0x461ef4u: goto label_461ef4;
        case 0x461ef8u: goto label_461ef8;
        case 0x461efcu: goto label_461efc;
        case 0x461f00u: goto label_461f00;
        case 0x461f04u: goto label_461f04;
        case 0x461f08u: goto label_461f08;
        case 0x461f0cu: goto label_461f0c;
        case 0x461f10u: goto label_461f10;
        case 0x461f14u: goto label_461f14;
        case 0x461f18u: goto label_461f18;
        case 0x461f1cu: goto label_461f1c;
        case 0x461f20u: goto label_461f20;
        case 0x461f24u: goto label_461f24;
        case 0x461f28u: goto label_461f28;
        case 0x461f2cu: goto label_461f2c;
        case 0x461f30u: goto label_461f30;
        case 0x461f34u: goto label_461f34;
        case 0x461f38u: goto label_461f38;
        case 0x461f3cu: goto label_461f3c;
        case 0x461f40u: goto label_461f40;
        case 0x461f44u: goto label_461f44;
        case 0x461f48u: goto label_461f48;
        case 0x461f4cu: goto label_461f4c;
        case 0x461f50u: goto label_461f50;
        case 0x461f54u: goto label_461f54;
        case 0x461f58u: goto label_461f58;
        case 0x461f5cu: goto label_461f5c;
        case 0x461f60u: goto label_461f60;
        case 0x461f64u: goto label_461f64;
        case 0x461f68u: goto label_461f68;
        case 0x461f6cu: goto label_461f6c;
        case 0x461f70u: goto label_461f70;
        case 0x461f74u: goto label_461f74;
        case 0x461f78u: goto label_461f78;
        case 0x461f7cu: goto label_461f7c;
        case 0x461f80u: goto label_461f80;
        case 0x461f84u: goto label_461f84;
        case 0x461f88u: goto label_461f88;
        case 0x461f8cu: goto label_461f8c;
        case 0x461f90u: goto label_461f90;
        case 0x461f94u: goto label_461f94;
        case 0x461f98u: goto label_461f98;
        case 0x461f9cu: goto label_461f9c;
        case 0x461fa0u: goto label_461fa0;
        case 0x461fa4u: goto label_461fa4;
        case 0x461fa8u: goto label_461fa8;
        case 0x461facu: goto label_461fac;
        case 0x461fb0u: goto label_461fb0;
        case 0x461fb4u: goto label_461fb4;
        case 0x461fb8u: goto label_461fb8;
        case 0x461fbcu: goto label_461fbc;
        case 0x461fc0u: goto label_461fc0;
        case 0x461fc4u: goto label_461fc4;
        case 0x461fc8u: goto label_461fc8;
        case 0x461fccu: goto label_461fcc;
        case 0x461fd0u: goto label_461fd0;
        case 0x461fd4u: goto label_461fd4;
        case 0x461fd8u: goto label_461fd8;
        case 0x461fdcu: goto label_461fdc;
        case 0x461fe0u: goto label_461fe0;
        case 0x461fe4u: goto label_461fe4;
        case 0x461fe8u: goto label_461fe8;
        case 0x461fecu: goto label_461fec;
        case 0x461ff0u: goto label_461ff0;
        case 0x461ff4u: goto label_461ff4;
        case 0x461ff8u: goto label_461ff8;
        case 0x461ffcu: goto label_461ffc;
        case 0x462000u: goto label_462000;
        case 0x462004u: goto label_462004;
        case 0x462008u: goto label_462008;
        case 0x46200cu: goto label_46200c;
        case 0x462010u: goto label_462010;
        case 0x462014u: goto label_462014;
        case 0x462018u: goto label_462018;
        case 0x46201cu: goto label_46201c;
        case 0x462020u: goto label_462020;
        case 0x462024u: goto label_462024;
        case 0x462028u: goto label_462028;
        case 0x46202cu: goto label_46202c;
        case 0x462030u: goto label_462030;
        case 0x462034u: goto label_462034;
        case 0x462038u: goto label_462038;
        case 0x46203cu: goto label_46203c;
        case 0x462040u: goto label_462040;
        case 0x462044u: goto label_462044;
        case 0x462048u: goto label_462048;
        case 0x46204cu: goto label_46204c;
        case 0x462050u: goto label_462050;
        case 0x462054u: goto label_462054;
        case 0x462058u: goto label_462058;
        case 0x46205cu: goto label_46205c;
        case 0x462060u: goto label_462060;
        case 0x462064u: goto label_462064;
        case 0x462068u: goto label_462068;
        case 0x46206cu: goto label_46206c;
        case 0x462070u: goto label_462070;
        case 0x462074u: goto label_462074;
        case 0x462078u: goto label_462078;
        case 0x46207cu: goto label_46207c;
        case 0x462080u: goto label_462080;
        case 0x462084u: goto label_462084;
        case 0x462088u: goto label_462088;
        case 0x46208cu: goto label_46208c;
        case 0x462090u: goto label_462090;
        case 0x462094u: goto label_462094;
        case 0x462098u: goto label_462098;
        case 0x46209cu: goto label_46209c;
        case 0x4620a0u: goto label_4620a0;
        case 0x4620a4u: goto label_4620a4;
        case 0x4620a8u: goto label_4620a8;
        case 0x4620acu: goto label_4620ac;
        case 0x4620b0u: goto label_4620b0;
        case 0x4620b4u: goto label_4620b4;
        case 0x4620b8u: goto label_4620b8;
        case 0x4620bcu: goto label_4620bc;
        case 0x4620c0u: goto label_4620c0;
        case 0x4620c4u: goto label_4620c4;
        case 0x4620c8u: goto label_4620c8;
        case 0x4620ccu: goto label_4620cc;
        case 0x4620d0u: goto label_4620d0;
        case 0x4620d4u: goto label_4620d4;
        case 0x4620d8u: goto label_4620d8;
        case 0x4620dcu: goto label_4620dc;
        case 0x4620e0u: goto label_4620e0;
        case 0x4620e4u: goto label_4620e4;
        case 0x4620e8u: goto label_4620e8;
        case 0x4620ecu: goto label_4620ec;
        case 0x4620f0u: goto label_4620f0;
        case 0x4620f4u: goto label_4620f4;
        case 0x4620f8u: goto label_4620f8;
        case 0x4620fcu: goto label_4620fc;
        case 0x462100u: goto label_462100;
        case 0x462104u: goto label_462104;
        case 0x462108u: goto label_462108;
        case 0x46210cu: goto label_46210c;
        case 0x462110u: goto label_462110;
        case 0x462114u: goto label_462114;
        case 0x462118u: goto label_462118;
        case 0x46211cu: goto label_46211c;
        case 0x462120u: goto label_462120;
        case 0x462124u: goto label_462124;
        case 0x462128u: goto label_462128;
        case 0x46212cu: goto label_46212c;
        case 0x462130u: goto label_462130;
        case 0x462134u: goto label_462134;
        case 0x462138u: goto label_462138;
        case 0x46213cu: goto label_46213c;
        case 0x462140u: goto label_462140;
        case 0x462144u: goto label_462144;
        case 0x462148u: goto label_462148;
        case 0x46214cu: goto label_46214c;
        case 0x462150u: goto label_462150;
        case 0x462154u: goto label_462154;
        case 0x462158u: goto label_462158;
        case 0x46215cu: goto label_46215c;
        case 0x462160u: goto label_462160;
        case 0x462164u: goto label_462164;
        case 0x462168u: goto label_462168;
        case 0x46216cu: goto label_46216c;
        case 0x462170u: goto label_462170;
        case 0x462174u: goto label_462174;
        case 0x462178u: goto label_462178;
        case 0x46217cu: goto label_46217c;
        case 0x462180u: goto label_462180;
        case 0x462184u: goto label_462184;
        case 0x462188u: goto label_462188;
        case 0x46218cu: goto label_46218c;
        case 0x462190u: goto label_462190;
        case 0x462194u: goto label_462194;
        case 0x462198u: goto label_462198;
        case 0x46219cu: goto label_46219c;
        case 0x4621a0u: goto label_4621a0;
        case 0x4621a4u: goto label_4621a4;
        case 0x4621a8u: goto label_4621a8;
        case 0x4621acu: goto label_4621ac;
        case 0x4621b0u: goto label_4621b0;
        case 0x4621b4u: goto label_4621b4;
        case 0x4621b8u: goto label_4621b8;
        case 0x4621bcu: goto label_4621bc;
        case 0x4621c0u: goto label_4621c0;
        case 0x4621c4u: goto label_4621c4;
        case 0x4621c8u: goto label_4621c8;
        case 0x4621ccu: goto label_4621cc;
        case 0x4621d0u: goto label_4621d0;
        case 0x4621d4u: goto label_4621d4;
        case 0x4621d8u: goto label_4621d8;
        case 0x4621dcu: goto label_4621dc;
        case 0x4621e0u: goto label_4621e0;
        case 0x4621e4u: goto label_4621e4;
        case 0x4621e8u: goto label_4621e8;
        case 0x4621ecu: goto label_4621ec;
        case 0x4621f0u: goto label_4621f0;
        case 0x4621f4u: goto label_4621f4;
        case 0x4621f8u: goto label_4621f8;
        case 0x4621fcu: goto label_4621fc;
        case 0x462200u: goto label_462200;
        case 0x462204u: goto label_462204;
        case 0x462208u: goto label_462208;
        case 0x46220cu: goto label_46220c;
        case 0x462210u: goto label_462210;
        case 0x462214u: goto label_462214;
        case 0x462218u: goto label_462218;
        case 0x46221cu: goto label_46221c;
        case 0x462220u: goto label_462220;
        case 0x462224u: goto label_462224;
        case 0x462228u: goto label_462228;
        case 0x46222cu: goto label_46222c;
        case 0x462230u: goto label_462230;
        case 0x462234u: goto label_462234;
        case 0x462238u: goto label_462238;
        case 0x46223cu: goto label_46223c;
        case 0x462240u: goto label_462240;
        case 0x462244u: goto label_462244;
        case 0x462248u: goto label_462248;
        case 0x46224cu: goto label_46224c;
        case 0x462250u: goto label_462250;
        case 0x462254u: goto label_462254;
        case 0x462258u: goto label_462258;
        case 0x46225cu: goto label_46225c;
        case 0x462260u: goto label_462260;
        case 0x462264u: goto label_462264;
        case 0x462268u: goto label_462268;
        case 0x46226cu: goto label_46226c;
        case 0x462270u: goto label_462270;
        case 0x462274u: goto label_462274;
        case 0x462278u: goto label_462278;
        case 0x46227cu: goto label_46227c;
        case 0x462280u: goto label_462280;
        case 0x462284u: goto label_462284;
        case 0x462288u: goto label_462288;
        case 0x46228cu: goto label_46228c;
        case 0x462290u: goto label_462290;
        case 0x462294u: goto label_462294;
        case 0x462298u: goto label_462298;
        case 0x46229cu: goto label_46229c;
        case 0x4622a0u: goto label_4622a0;
        case 0x4622a4u: goto label_4622a4;
        case 0x4622a8u: goto label_4622a8;
        case 0x4622acu: goto label_4622ac;
        case 0x4622b0u: goto label_4622b0;
        case 0x4622b4u: goto label_4622b4;
        case 0x4622b8u: goto label_4622b8;
        case 0x4622bcu: goto label_4622bc;
        case 0x4622c0u: goto label_4622c0;
        case 0x4622c4u: goto label_4622c4;
        case 0x4622c8u: goto label_4622c8;
        case 0x4622ccu: goto label_4622cc;
        case 0x4622d0u: goto label_4622d0;
        case 0x4622d4u: goto label_4622d4;
        case 0x4622d8u: goto label_4622d8;
        case 0x4622dcu: goto label_4622dc;
        case 0x4622e0u: goto label_4622e0;
        case 0x4622e4u: goto label_4622e4;
        case 0x4622e8u: goto label_4622e8;
        case 0x4622ecu: goto label_4622ec;
        case 0x4622f0u: goto label_4622f0;
        case 0x4622f4u: goto label_4622f4;
        case 0x4622f8u: goto label_4622f8;
        case 0x4622fcu: goto label_4622fc;
        case 0x462300u: goto label_462300;
        case 0x462304u: goto label_462304;
        case 0x462308u: goto label_462308;
        case 0x46230cu: goto label_46230c;
        case 0x462310u: goto label_462310;
        case 0x462314u: goto label_462314;
        case 0x462318u: goto label_462318;
        case 0x46231cu: goto label_46231c;
        case 0x462320u: goto label_462320;
        case 0x462324u: goto label_462324;
        case 0x462328u: goto label_462328;
        case 0x46232cu: goto label_46232c;
        case 0x462330u: goto label_462330;
        case 0x462334u: goto label_462334;
        case 0x462338u: goto label_462338;
        case 0x46233cu: goto label_46233c;
        case 0x462340u: goto label_462340;
        case 0x462344u: goto label_462344;
        case 0x462348u: goto label_462348;
        case 0x46234cu: goto label_46234c;
        case 0x462350u: goto label_462350;
        case 0x462354u: goto label_462354;
        case 0x462358u: goto label_462358;
        case 0x46235cu: goto label_46235c;
        case 0x462360u: goto label_462360;
        case 0x462364u: goto label_462364;
        case 0x462368u: goto label_462368;
        case 0x46236cu: goto label_46236c;
        case 0x462370u: goto label_462370;
        case 0x462374u: goto label_462374;
        case 0x462378u: goto label_462378;
        case 0x46237cu: goto label_46237c;
        case 0x462380u: goto label_462380;
        case 0x462384u: goto label_462384;
        case 0x462388u: goto label_462388;
        case 0x46238cu: goto label_46238c;
        case 0x462390u: goto label_462390;
        case 0x462394u: goto label_462394;
        case 0x462398u: goto label_462398;
        case 0x46239cu: goto label_46239c;
        case 0x4623a0u: goto label_4623a0;
        case 0x4623a4u: goto label_4623a4;
        case 0x4623a8u: goto label_4623a8;
        case 0x4623acu: goto label_4623ac;
        case 0x4623b0u: goto label_4623b0;
        case 0x4623b4u: goto label_4623b4;
        case 0x4623b8u: goto label_4623b8;
        case 0x4623bcu: goto label_4623bc;
        case 0x4623c0u: goto label_4623c0;
        case 0x4623c4u: goto label_4623c4;
        case 0x4623c8u: goto label_4623c8;
        case 0x4623ccu: goto label_4623cc;
        case 0x4623d0u: goto label_4623d0;
        case 0x4623d4u: goto label_4623d4;
        case 0x4623d8u: goto label_4623d8;
        case 0x4623dcu: goto label_4623dc;
        case 0x4623e0u: goto label_4623e0;
        case 0x4623e4u: goto label_4623e4;
        case 0x4623e8u: goto label_4623e8;
        case 0x4623ecu: goto label_4623ec;
        case 0x4623f0u: goto label_4623f0;
        case 0x4623f4u: goto label_4623f4;
        case 0x4623f8u: goto label_4623f8;
        case 0x4623fcu: goto label_4623fc;
        case 0x462400u: goto label_462400;
        case 0x462404u: goto label_462404;
        case 0x462408u: goto label_462408;
        case 0x46240cu: goto label_46240c;
        case 0x462410u: goto label_462410;
        case 0x462414u: goto label_462414;
        case 0x462418u: goto label_462418;
        case 0x46241cu: goto label_46241c;
        case 0x462420u: goto label_462420;
        case 0x462424u: goto label_462424;
        case 0x462428u: goto label_462428;
        case 0x46242cu: goto label_46242c;
        case 0x462430u: goto label_462430;
        case 0x462434u: goto label_462434;
        case 0x462438u: goto label_462438;
        case 0x46243cu: goto label_46243c;
        case 0x462440u: goto label_462440;
        case 0x462444u: goto label_462444;
        case 0x462448u: goto label_462448;
        case 0x46244cu: goto label_46244c;
        case 0x462450u: goto label_462450;
        case 0x462454u: goto label_462454;
        case 0x462458u: goto label_462458;
        case 0x46245cu: goto label_46245c;
        case 0x462460u: goto label_462460;
        case 0x462464u: goto label_462464;
        case 0x462468u: goto label_462468;
        case 0x46246cu: goto label_46246c;
        case 0x462470u: goto label_462470;
        case 0x462474u: goto label_462474;
        case 0x462478u: goto label_462478;
        case 0x46247cu: goto label_46247c;
        case 0x462480u: goto label_462480;
        case 0x462484u: goto label_462484;
        case 0x462488u: goto label_462488;
        case 0x46248cu: goto label_46248c;
        case 0x462490u: goto label_462490;
        case 0x462494u: goto label_462494;
        case 0x462498u: goto label_462498;
        case 0x46249cu: goto label_46249c;
        case 0x4624a0u: goto label_4624a0;
        case 0x4624a4u: goto label_4624a4;
        case 0x4624a8u: goto label_4624a8;
        case 0x4624acu: goto label_4624ac;
        case 0x4624b0u: goto label_4624b0;
        case 0x4624b4u: goto label_4624b4;
        case 0x4624b8u: goto label_4624b8;
        case 0x4624bcu: goto label_4624bc;
        case 0x4624c0u: goto label_4624c0;
        case 0x4624c4u: goto label_4624c4;
        case 0x4624c8u: goto label_4624c8;
        case 0x4624ccu: goto label_4624cc;
        case 0x4624d0u: goto label_4624d0;
        case 0x4624d4u: goto label_4624d4;
        case 0x4624d8u: goto label_4624d8;
        case 0x4624dcu: goto label_4624dc;
        case 0x4624e0u: goto label_4624e0;
        case 0x4624e4u: goto label_4624e4;
        case 0x4624e8u: goto label_4624e8;
        case 0x4624ecu: goto label_4624ec;
        case 0x4624f0u: goto label_4624f0;
        case 0x4624f4u: goto label_4624f4;
        case 0x4624f8u: goto label_4624f8;
        case 0x4624fcu: goto label_4624fc;
        case 0x462500u: goto label_462500;
        case 0x462504u: goto label_462504;
        case 0x462508u: goto label_462508;
        case 0x46250cu: goto label_46250c;
        case 0x462510u: goto label_462510;
        case 0x462514u: goto label_462514;
        case 0x462518u: goto label_462518;
        case 0x46251cu: goto label_46251c;
        case 0x462520u: goto label_462520;
        case 0x462524u: goto label_462524;
        case 0x462528u: goto label_462528;
        case 0x46252cu: goto label_46252c;
        case 0x462530u: goto label_462530;
        case 0x462534u: goto label_462534;
        case 0x462538u: goto label_462538;
        case 0x46253cu: goto label_46253c;
        case 0x462540u: goto label_462540;
        case 0x462544u: goto label_462544;
        case 0x462548u: goto label_462548;
        case 0x46254cu: goto label_46254c;
        case 0x462550u: goto label_462550;
        case 0x462554u: goto label_462554;
        case 0x462558u: goto label_462558;
        case 0x46255cu: goto label_46255c;
        case 0x462560u: goto label_462560;
        case 0x462564u: goto label_462564;
        case 0x462568u: goto label_462568;
        case 0x46256cu: goto label_46256c;
        case 0x462570u: goto label_462570;
        case 0x462574u: goto label_462574;
        case 0x462578u: goto label_462578;
        case 0x46257cu: goto label_46257c;
        case 0x462580u: goto label_462580;
        case 0x462584u: goto label_462584;
        case 0x462588u: goto label_462588;
        case 0x46258cu: goto label_46258c;
        case 0x462590u: goto label_462590;
        case 0x462594u: goto label_462594;
        case 0x462598u: goto label_462598;
        case 0x46259cu: goto label_46259c;
        case 0x4625a0u: goto label_4625a0;
        case 0x4625a4u: goto label_4625a4;
        case 0x4625a8u: goto label_4625a8;
        case 0x4625acu: goto label_4625ac;
        case 0x4625b0u: goto label_4625b0;
        case 0x4625b4u: goto label_4625b4;
        case 0x4625b8u: goto label_4625b8;
        case 0x4625bcu: goto label_4625bc;
        case 0x4625c0u: goto label_4625c0;
        case 0x4625c4u: goto label_4625c4;
        case 0x4625c8u: goto label_4625c8;
        case 0x4625ccu: goto label_4625cc;
        case 0x4625d0u: goto label_4625d0;
        case 0x4625d4u: goto label_4625d4;
        case 0x4625d8u: goto label_4625d8;
        case 0x4625dcu: goto label_4625dc;
        case 0x4625e0u: goto label_4625e0;
        case 0x4625e4u: goto label_4625e4;
        case 0x4625e8u: goto label_4625e8;
        case 0x4625ecu: goto label_4625ec;
        case 0x4625f0u: goto label_4625f0;
        case 0x4625f4u: goto label_4625f4;
        case 0x4625f8u: goto label_4625f8;
        case 0x4625fcu: goto label_4625fc;
        case 0x462600u: goto label_462600;
        case 0x462604u: goto label_462604;
        case 0x462608u: goto label_462608;
        case 0x46260cu: goto label_46260c;
        case 0x462610u: goto label_462610;
        case 0x462614u: goto label_462614;
        case 0x462618u: goto label_462618;
        case 0x46261cu: goto label_46261c;
        case 0x462620u: goto label_462620;
        case 0x462624u: goto label_462624;
        case 0x462628u: goto label_462628;
        case 0x46262cu: goto label_46262c;
        case 0x462630u: goto label_462630;
        case 0x462634u: goto label_462634;
        case 0x462638u: goto label_462638;
        case 0x46263cu: goto label_46263c;
        case 0x462640u: goto label_462640;
        case 0x462644u: goto label_462644;
        case 0x462648u: goto label_462648;
        case 0x46264cu: goto label_46264c;
        case 0x462650u: goto label_462650;
        case 0x462654u: goto label_462654;
        case 0x462658u: goto label_462658;
        case 0x46265cu: goto label_46265c;
        case 0x462660u: goto label_462660;
        case 0x462664u: goto label_462664;
        case 0x462668u: goto label_462668;
        case 0x46266cu: goto label_46266c;
        case 0x462670u: goto label_462670;
        case 0x462674u: goto label_462674;
        case 0x462678u: goto label_462678;
        case 0x46267cu: goto label_46267c;
        case 0x462680u: goto label_462680;
        case 0x462684u: goto label_462684;
        case 0x462688u: goto label_462688;
        case 0x46268cu: goto label_46268c;
        case 0x462690u: goto label_462690;
        case 0x462694u: goto label_462694;
        case 0x462698u: goto label_462698;
        case 0x46269cu: goto label_46269c;
        case 0x4626a0u: goto label_4626a0;
        case 0x4626a4u: goto label_4626a4;
        case 0x4626a8u: goto label_4626a8;
        case 0x4626acu: goto label_4626ac;
        case 0x4626b0u: goto label_4626b0;
        case 0x4626b4u: goto label_4626b4;
        case 0x4626b8u: goto label_4626b8;
        case 0x4626bcu: goto label_4626bc;
        case 0x4626c0u: goto label_4626c0;
        case 0x4626c4u: goto label_4626c4;
        case 0x4626c8u: goto label_4626c8;
        case 0x4626ccu: goto label_4626cc;
        case 0x4626d0u: goto label_4626d0;
        case 0x4626d4u: goto label_4626d4;
        case 0x4626d8u: goto label_4626d8;
        case 0x4626dcu: goto label_4626dc;
        case 0x4626e0u: goto label_4626e0;
        case 0x4626e4u: goto label_4626e4;
        case 0x4626e8u: goto label_4626e8;
        case 0x4626ecu: goto label_4626ec;
        case 0x4626f0u: goto label_4626f0;
        case 0x4626f4u: goto label_4626f4;
        case 0x4626f8u: goto label_4626f8;
        case 0x4626fcu: goto label_4626fc;
        case 0x462700u: goto label_462700;
        case 0x462704u: goto label_462704;
        case 0x462708u: goto label_462708;
        case 0x46270cu: goto label_46270c;
        case 0x462710u: goto label_462710;
        case 0x462714u: goto label_462714;
        case 0x462718u: goto label_462718;
        case 0x46271cu: goto label_46271c;
        case 0x462720u: goto label_462720;
        case 0x462724u: goto label_462724;
        case 0x462728u: goto label_462728;
        case 0x46272cu: goto label_46272c;
        case 0x462730u: goto label_462730;
        case 0x462734u: goto label_462734;
        case 0x462738u: goto label_462738;
        case 0x46273cu: goto label_46273c;
        case 0x462740u: goto label_462740;
        case 0x462744u: goto label_462744;
        case 0x462748u: goto label_462748;
        case 0x46274cu: goto label_46274c;
        case 0x462750u: goto label_462750;
        case 0x462754u: goto label_462754;
        case 0x462758u: goto label_462758;
        case 0x46275cu: goto label_46275c;
        case 0x462760u: goto label_462760;
        case 0x462764u: goto label_462764;
        case 0x462768u: goto label_462768;
        case 0x46276cu: goto label_46276c;
        case 0x462770u: goto label_462770;
        case 0x462774u: goto label_462774;
        case 0x462778u: goto label_462778;
        case 0x46277cu: goto label_46277c;
        case 0x462780u: goto label_462780;
        case 0x462784u: goto label_462784;
        case 0x462788u: goto label_462788;
        case 0x46278cu: goto label_46278c;
        case 0x462790u: goto label_462790;
        case 0x462794u: goto label_462794;
        case 0x462798u: goto label_462798;
        case 0x46279cu: goto label_46279c;
        case 0x4627a0u: goto label_4627a0;
        case 0x4627a4u: goto label_4627a4;
        case 0x4627a8u: goto label_4627a8;
        case 0x4627acu: goto label_4627ac;
        case 0x4627b0u: goto label_4627b0;
        case 0x4627b4u: goto label_4627b4;
        case 0x4627b8u: goto label_4627b8;
        case 0x4627bcu: goto label_4627bc;
        case 0x4627c0u: goto label_4627c0;
        case 0x4627c4u: goto label_4627c4;
        case 0x4627c8u: goto label_4627c8;
        case 0x4627ccu: goto label_4627cc;
        case 0x4627d0u: goto label_4627d0;
        case 0x4627d4u: goto label_4627d4;
        case 0x4627d8u: goto label_4627d8;
        case 0x4627dcu: goto label_4627dc;
        case 0x4627e0u: goto label_4627e0;
        case 0x4627e4u: goto label_4627e4;
        case 0x4627e8u: goto label_4627e8;
        case 0x4627ecu: goto label_4627ec;
        case 0x4627f0u: goto label_4627f0;
        case 0x4627f4u: goto label_4627f4;
        case 0x4627f8u: goto label_4627f8;
        case 0x4627fcu: goto label_4627fc;
        case 0x462800u: goto label_462800;
        case 0x462804u: goto label_462804;
        case 0x462808u: goto label_462808;
        case 0x46280cu: goto label_46280c;
        case 0x462810u: goto label_462810;
        case 0x462814u: goto label_462814;
        case 0x462818u: goto label_462818;
        case 0x46281cu: goto label_46281c;
        case 0x462820u: goto label_462820;
        case 0x462824u: goto label_462824;
        case 0x462828u: goto label_462828;
        case 0x46282cu: goto label_46282c;
        case 0x462830u: goto label_462830;
        case 0x462834u: goto label_462834;
        case 0x462838u: goto label_462838;
        case 0x46283cu: goto label_46283c;
        case 0x462840u: goto label_462840;
        case 0x462844u: goto label_462844;
        case 0x462848u: goto label_462848;
        case 0x46284cu: goto label_46284c;
        case 0x462850u: goto label_462850;
        case 0x462854u: goto label_462854;
        case 0x462858u: goto label_462858;
        case 0x46285cu: goto label_46285c;
        case 0x462860u: goto label_462860;
        case 0x462864u: goto label_462864;
        case 0x462868u: goto label_462868;
        case 0x46286cu: goto label_46286c;
        case 0x462870u: goto label_462870;
        case 0x462874u: goto label_462874;
        case 0x462878u: goto label_462878;
        case 0x46287cu: goto label_46287c;
        case 0x462880u: goto label_462880;
        case 0x462884u: goto label_462884;
        case 0x462888u: goto label_462888;
        case 0x46288cu: goto label_46288c;
        case 0x462890u: goto label_462890;
        case 0x462894u: goto label_462894;
        case 0x462898u: goto label_462898;
        case 0x46289cu: goto label_46289c;
        case 0x4628a0u: goto label_4628a0;
        case 0x4628a4u: goto label_4628a4;
        case 0x4628a8u: goto label_4628a8;
        case 0x4628acu: goto label_4628ac;
        case 0x4628b0u: goto label_4628b0;
        case 0x4628b4u: goto label_4628b4;
        case 0x4628b8u: goto label_4628b8;
        case 0x4628bcu: goto label_4628bc;
        case 0x4628c0u: goto label_4628c0;
        case 0x4628c4u: goto label_4628c4;
        case 0x4628c8u: goto label_4628c8;
        case 0x4628ccu: goto label_4628cc;
        case 0x4628d0u: goto label_4628d0;
        case 0x4628d4u: goto label_4628d4;
        case 0x4628d8u: goto label_4628d8;
        case 0x4628dcu: goto label_4628dc;
        case 0x4628e0u: goto label_4628e0;
        case 0x4628e4u: goto label_4628e4;
        case 0x4628e8u: goto label_4628e8;
        case 0x4628ecu: goto label_4628ec;
        case 0x4628f0u: goto label_4628f0;
        case 0x4628f4u: goto label_4628f4;
        case 0x4628f8u: goto label_4628f8;
        case 0x4628fcu: goto label_4628fc;
        case 0x462900u: goto label_462900;
        case 0x462904u: goto label_462904;
        case 0x462908u: goto label_462908;
        case 0x46290cu: goto label_46290c;
        case 0x462910u: goto label_462910;
        case 0x462914u: goto label_462914;
        case 0x462918u: goto label_462918;
        case 0x46291cu: goto label_46291c;
        case 0x462920u: goto label_462920;
        case 0x462924u: goto label_462924;
        case 0x462928u: goto label_462928;
        case 0x46292cu: goto label_46292c;
        case 0x462930u: goto label_462930;
        case 0x462934u: goto label_462934;
        case 0x462938u: goto label_462938;
        case 0x46293cu: goto label_46293c;
        case 0x462940u: goto label_462940;
        case 0x462944u: goto label_462944;
        case 0x462948u: goto label_462948;
        case 0x46294cu: goto label_46294c;
        case 0x462950u: goto label_462950;
        case 0x462954u: goto label_462954;
        case 0x462958u: goto label_462958;
        case 0x46295cu: goto label_46295c;
        case 0x462960u: goto label_462960;
        case 0x462964u: goto label_462964;
        case 0x462968u: goto label_462968;
        case 0x46296cu: goto label_46296c;
        case 0x462970u: goto label_462970;
        case 0x462974u: goto label_462974;
        case 0x462978u: goto label_462978;
        case 0x46297cu: goto label_46297c;
        case 0x462980u: goto label_462980;
        case 0x462984u: goto label_462984;
        case 0x462988u: goto label_462988;
        case 0x46298cu: goto label_46298c;
        case 0x462990u: goto label_462990;
        case 0x462994u: goto label_462994;
        case 0x462998u: goto label_462998;
        case 0x46299cu: goto label_46299c;
        case 0x4629a0u: goto label_4629a0;
        case 0x4629a4u: goto label_4629a4;
        case 0x4629a8u: goto label_4629a8;
        case 0x4629acu: goto label_4629ac;
        case 0x4629b0u: goto label_4629b0;
        case 0x4629b4u: goto label_4629b4;
        case 0x4629b8u: goto label_4629b8;
        case 0x4629bcu: goto label_4629bc;
        case 0x4629c0u: goto label_4629c0;
        case 0x4629c4u: goto label_4629c4;
        case 0x4629c8u: goto label_4629c8;
        case 0x4629ccu: goto label_4629cc;
        case 0x4629d0u: goto label_4629d0;
        case 0x4629d4u: goto label_4629d4;
        case 0x4629d8u: goto label_4629d8;
        case 0x4629dcu: goto label_4629dc;
        case 0x4629e0u: goto label_4629e0;
        case 0x4629e4u: goto label_4629e4;
        case 0x4629e8u: goto label_4629e8;
        case 0x4629ecu: goto label_4629ec;
        case 0x4629f0u: goto label_4629f0;
        case 0x4629f4u: goto label_4629f4;
        case 0x4629f8u: goto label_4629f8;
        case 0x4629fcu: goto label_4629fc;
        case 0x462a00u: goto label_462a00;
        case 0x462a04u: goto label_462a04;
        case 0x462a08u: goto label_462a08;
        case 0x462a0cu: goto label_462a0c;
        case 0x462a10u: goto label_462a10;
        case 0x462a14u: goto label_462a14;
        case 0x462a18u: goto label_462a18;
        case 0x462a1cu: goto label_462a1c;
        case 0x462a20u: goto label_462a20;
        case 0x462a24u: goto label_462a24;
        case 0x462a28u: goto label_462a28;
        case 0x462a2cu: goto label_462a2c;
        case 0x462a30u: goto label_462a30;
        case 0x462a34u: goto label_462a34;
        case 0x462a38u: goto label_462a38;
        case 0x462a3cu: goto label_462a3c;
        case 0x462a40u: goto label_462a40;
        case 0x462a44u: goto label_462a44;
        case 0x462a48u: goto label_462a48;
        case 0x462a4cu: goto label_462a4c;
        case 0x462a50u: goto label_462a50;
        case 0x462a54u: goto label_462a54;
        case 0x462a58u: goto label_462a58;
        case 0x462a5cu: goto label_462a5c;
        case 0x462a60u: goto label_462a60;
        case 0x462a64u: goto label_462a64;
        case 0x462a68u: goto label_462a68;
        case 0x462a6cu: goto label_462a6c;
        case 0x462a70u: goto label_462a70;
        case 0x462a74u: goto label_462a74;
        case 0x462a78u: goto label_462a78;
        case 0x462a7cu: goto label_462a7c;
        case 0x462a80u: goto label_462a80;
        case 0x462a84u: goto label_462a84;
        case 0x462a88u: goto label_462a88;
        case 0x462a8cu: goto label_462a8c;
        case 0x462a90u: goto label_462a90;
        case 0x462a94u: goto label_462a94;
        case 0x462a98u: goto label_462a98;
        case 0x462a9cu: goto label_462a9c;
        case 0x462aa0u: goto label_462aa0;
        case 0x462aa4u: goto label_462aa4;
        case 0x462aa8u: goto label_462aa8;
        case 0x462aacu: goto label_462aac;
        case 0x462ab0u: goto label_462ab0;
        case 0x462ab4u: goto label_462ab4;
        case 0x462ab8u: goto label_462ab8;
        case 0x462abcu: goto label_462abc;
        case 0x462ac0u: goto label_462ac0;
        case 0x462ac4u: goto label_462ac4;
        case 0x462ac8u: goto label_462ac8;
        case 0x462accu: goto label_462acc;
        case 0x462ad0u: goto label_462ad0;
        case 0x462ad4u: goto label_462ad4;
        case 0x462ad8u: goto label_462ad8;
        case 0x462adcu: goto label_462adc;
        case 0x462ae0u: goto label_462ae0;
        case 0x462ae4u: goto label_462ae4;
        case 0x462ae8u: goto label_462ae8;
        case 0x462aecu: goto label_462aec;
        case 0x462af0u: goto label_462af0;
        case 0x462af4u: goto label_462af4;
        case 0x462af8u: goto label_462af8;
        case 0x462afcu: goto label_462afc;
        case 0x462b00u: goto label_462b00;
        case 0x462b04u: goto label_462b04;
        case 0x462b08u: goto label_462b08;
        case 0x462b0cu: goto label_462b0c;
        case 0x462b10u: goto label_462b10;
        case 0x462b14u: goto label_462b14;
        case 0x462b18u: goto label_462b18;
        case 0x462b1cu: goto label_462b1c;
        case 0x462b20u: goto label_462b20;
        case 0x462b24u: goto label_462b24;
        case 0x462b28u: goto label_462b28;
        case 0x462b2cu: goto label_462b2c;
        case 0x462b30u: goto label_462b30;
        case 0x462b34u: goto label_462b34;
        case 0x462b38u: goto label_462b38;
        case 0x462b3cu: goto label_462b3c;
        case 0x462b40u: goto label_462b40;
        case 0x462b44u: goto label_462b44;
        case 0x462b48u: goto label_462b48;
        case 0x462b4cu: goto label_462b4c;
        case 0x462b50u: goto label_462b50;
        case 0x462b54u: goto label_462b54;
        case 0x462b58u: goto label_462b58;
        case 0x462b5cu: goto label_462b5c;
        case 0x462b60u: goto label_462b60;
        case 0x462b64u: goto label_462b64;
        case 0x462b68u: goto label_462b68;
        case 0x462b6cu: goto label_462b6c;
        case 0x462b70u: goto label_462b70;
        case 0x462b74u: goto label_462b74;
        case 0x462b78u: goto label_462b78;
        case 0x462b7cu: goto label_462b7c;
        case 0x462b80u: goto label_462b80;
        case 0x462b84u: goto label_462b84;
        case 0x462b88u: goto label_462b88;
        case 0x462b8cu: goto label_462b8c;
        case 0x462b90u: goto label_462b90;
        case 0x462b94u: goto label_462b94;
        case 0x462b98u: goto label_462b98;
        case 0x462b9cu: goto label_462b9c;
        case 0x462ba0u: goto label_462ba0;
        case 0x462ba4u: goto label_462ba4;
        case 0x462ba8u: goto label_462ba8;
        case 0x462bacu: goto label_462bac;
        case 0x462bb0u: goto label_462bb0;
        case 0x462bb4u: goto label_462bb4;
        case 0x462bb8u: goto label_462bb8;
        case 0x462bbcu: goto label_462bbc;
        case 0x462bc0u: goto label_462bc0;
        case 0x462bc4u: goto label_462bc4;
        case 0x462bc8u: goto label_462bc8;
        case 0x462bccu: goto label_462bcc;
        case 0x462bd0u: goto label_462bd0;
        case 0x462bd4u: goto label_462bd4;
        case 0x462bd8u: goto label_462bd8;
        case 0x462bdcu: goto label_462bdc;
        case 0x462be0u: goto label_462be0;
        case 0x462be4u: goto label_462be4;
        case 0x462be8u: goto label_462be8;
        case 0x462becu: goto label_462bec;
        case 0x462bf0u: goto label_462bf0;
        case 0x462bf4u: goto label_462bf4;
        case 0x462bf8u: goto label_462bf8;
        case 0x462bfcu: goto label_462bfc;
        case 0x462c00u: goto label_462c00;
        case 0x462c04u: goto label_462c04;
        case 0x462c08u: goto label_462c08;
        case 0x462c0cu: goto label_462c0c;
        case 0x462c10u: goto label_462c10;
        case 0x462c14u: goto label_462c14;
        case 0x462c18u: goto label_462c18;
        case 0x462c1cu: goto label_462c1c;
        case 0x462c20u: goto label_462c20;
        case 0x462c24u: goto label_462c24;
        case 0x462c28u: goto label_462c28;
        case 0x462c2cu: goto label_462c2c;
        case 0x462c30u: goto label_462c30;
        case 0x462c34u: goto label_462c34;
        case 0x462c38u: goto label_462c38;
        case 0x462c3cu: goto label_462c3c;
        case 0x462c40u: goto label_462c40;
        case 0x462c44u: goto label_462c44;
        default: break;
    }

    ctx->pc = 0x461960u;

label_461960:
    // 0x461960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x461960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_461964:
    // 0x461964: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x461964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_461968:
    // 0x461968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x461968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_46196c:
    // 0x46196c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46196cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_461970:
    // 0x461970: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x461970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_461974:
    // 0x461974: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_461978:
    if (ctx->pc == 0x461978u) {
        ctx->pc = 0x461978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461974u;
        // 0x461978: 0x8e020038  lw          $v0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46197Cu;
        goto label_46197c;
    }
    ctx->pc = 0x461974u;
    {
        const bool branch_taken_0x461974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x461974) {
            ctx->pc = 0x461978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x461974u;
            // 0x461978: 0x8e020038  lw          $v0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4619A4u;
            goto label_4619a4;
        }
    }
    ctx->pc = 0x46197Cu;
label_46197c:
    // 0x46197c: 0xc117170  jal         func_45C5C0
label_461980:
    if (ctx->pc == 0x461980u) {
        ctx->pc = 0x461984u;
        goto label_461984;
    }
    ctx->pc = 0x46197Cu;
    SET_GPR_U32(ctx, 31, 0x461984u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x46197Cu, 0x461984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461984u;
label_461984:
    // 0x461984: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x461984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_461988:
    // 0x461988: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x461988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_46198c:
    // 0x46198c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x46198cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_461990:
    // 0x461990: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x461990u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_461994:
    // 0x461994: 0xc0f809  jalr        $a2
label_461998:
    if (ctx->pc == 0x461998u) {
        ctx->pc = 0x461998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461994u;
        // 0x461998: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46199Cu;
        goto label_46199c;
    }
    ctx->pc = 0x461994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x46199Cu);
        ctx->pc = 0x461998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461994u;
        // 0x461998: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461994u, 0x46199Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46199Cu;
label_46199c:
    // 0x46199c: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x46199cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_4619a0:
    // 0x4619a0: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x4619a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_4619a4:
    // 0x4619a4: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_4619a8:
    if (ctx->pc == 0x4619A8u) {
        ctx->pc = 0x4619A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4619A4u;
        // 0x4619a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4619ACu;
        goto label_4619ac;
    }
    ctx->pc = 0x4619A4u;
    {
        const bool branch_taken_0x4619a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4619a4) {
            ctx->pc = 0x4619A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4619A4u;
            // 0x4619a8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4619D4u;
            goto label_4619d4;
        }
    }
    ctx->pc = 0x4619ACu;
label_4619ac:
    // 0x4619ac: 0xc209b2e  jal         func_826CB8
label_4619b0:
    if (ctx->pc == 0x4619B0u) {
        ctx->pc = 0x4619B4u;
        goto label_4619b4;
    }
    ctx->pc = 0x4619ACu;
    SET_GPR_U32(ctx, 31, 0x4619B4u);
    ctx->pc = 0x826CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826CB8u, 0x4619ACu, 0x4619B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4619B4u;
label_4619b4:
    // 0x4619b4: 0xc10295a  jal         func_40A568
label_4619b8:
    if (ctx->pc == 0x4619B8u) {
        ctx->pc = 0x4619B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4619B4u;
        // 0x4619b8: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4619BCu;
        goto label_4619bc;
    }
    ctx->pc = 0x4619B4u;
    SET_GPR_U32(ctx, 31, 0x4619BCu);
    ctx->pc = 0x4619B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4619B4u;
    // 0x4619b8: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A568u, 0x4619B4u, 0x4619BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4619BCu;
label_4619bc:
    // 0x4619bc: 0xc102d7a  jal         func_40B5E8
label_4619c0:
    if (ctx->pc == 0x4619C0u) {
        ctx->pc = 0x4619C4u;
        goto label_4619c4;
    }
    ctx->pc = 0x4619BCu;
    SET_GPR_U32(ctx, 31, 0x4619C4u);
    ctx->pc = 0x40B5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B5E8u, 0x4619BCu, 0x4619C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4619C4u;
label_4619c4:
    // 0x4619c4: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x4619c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_4619c8:
    // 0x4619c8: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x4619c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_4619cc:
    // 0x4619cc: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x4619ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_4619d0:
    // 0x4619d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4619d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4619d4:
    // 0x4619d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4619d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4619d8:
    // 0x4619d8: 0x3e00008  jr          $ra
label_4619dc:
    if (ctx->pc == 0x4619DCu) {
        ctx->pc = 0x4619DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4619D8u;
        // 0x4619dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4619E0u;
        goto label_4619e0;
    }
    ctx->pc = 0x4619D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4619DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4619D8u;
        // 0x4619dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4619D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4619E0u;
label_4619e0:
    // 0x4619e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4619e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_4619e4:
    // 0x4619e4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4619e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_4619e8:
    // 0x4619e8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4619e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_4619ec:
    // 0x4619ec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x4619ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_4619f0:
    // 0x4619f0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4619f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_4619f4:
    // 0x4619f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4619f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4619f8:
    // 0x4619f8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4619f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_4619fc:
    // 0x4619fc: 0x244263c0  addiu       $v0, $v0, 0x63C0
    ctx->pc = 0x4619fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25536));
label_461a00:
    // 0x461a00: 0x24636418  addiu       $v1, $v1, 0x6418
    ctx->pc = 0x461a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25624));
label_461a04:
    // 0x461a04: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x461a04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_461a08:
    // 0x461a08: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x461a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_461a0c:
    // 0x461a0c: 0x24ca6388  addiu       $t2, $a2, 0x6388
    ctx->pc = 0x461a0cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 25480));
label_461a10:
    // 0x461a10: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x461a10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_461a14:
    // 0x461a14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x461a14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_461a18:
    // 0x461a18: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x461a18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_461a1c:
    // 0x461a1c: 0x16200023  bnez        $s1, . + 4 + (0x23 << 2)
label_461a20:
    if (ctx->pc == 0x461A20u) {
        ctx->pc = 0x461A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461A1Cu;
        // 0x461a20: 0xac8a0000  sw          $t2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461A24u;
        goto label_461a24;
    }
    ctx->pc = 0x461A1Cu;
    {
        const bool branch_taken_0x461a1c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x461A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461A1Cu;
        // 0x461a20: 0xac8a0000  sw          $t2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461a1c) {
            ctx->pc = 0x461AACu;
            goto label_461aac;
        }
    }
    ctx->pc = 0x461A24u;
label_461a24:
    // 0x461a24: 0xdcc96388  ld          $t1, 0x6388($a2)
    ctx->pc = 0x461a24u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 25480)));
label_461a28:
    // 0x461a28: 0xdd420008  ld          $v0, 0x8($t2)
    ctx->pc = 0x461a28u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 8)));
label_461a2c:
    // 0x461a2c: 0xdd430010  ld          $v1, 0x10($t2)
    ctx->pc = 0x461a2cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 10), 16)));
label_461a30:
    // 0x461a30: 0xdd440018  ld          $a0, 0x18($t2)
    ctx->pc = 0x461a30u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 10), 24)));
label_461a34:
    // 0x461a34: 0xdd450020  ld          $a1, 0x20($t2)
    ctx->pc = 0x461a34u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 10), 32)));
label_461a38:
    // 0x461a38: 0xdd460028  ld          $a2, 0x28($t2)
    ctx->pc = 0x461a38u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 10), 40)));
label_461a3c:
    // 0x461a3c: 0xdd470030  ld          $a3, 0x30($t2)
    ctx->pc = 0x461a3cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 48)));
label_461a40:
    // 0x461a40: 0x8e08002c  lw          $t0, 0x2C($s0)
    ctx->pc = 0x461a40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_461a44:
    // 0x461a44: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x461a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
label_461a48:
    // 0x461a48: 0xffa40018  sd          $a0, 0x18($sp)
    ctx->pc = 0x461a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 4));
label_461a4c:
    // 0x461a4c: 0xffa50020  sd          $a1, 0x20($sp)
    ctx->pc = 0x461a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
label_461a50:
    // 0x461a50: 0xffa60028  sd          $a2, 0x28($sp)
    ctx->pc = 0x461a50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 6));
label_461a54:
    // 0x461a54: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x461a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
label_461a58:
    // 0x461a58: 0xffa70030  sd          $a3, 0x30($sp)
    ctx->pc = 0x461a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 7));
label_461a5c:
    // 0x461a5c: 0xffa90000  sd          $t1, 0x0($sp)
    ctx->pc = 0x461a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 9));
label_461a60:
    // 0x461a60: 0xad1d0000  sw          $sp, 0x0($t0)
    ctx->pc = 0x461a60u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 29));
label_461a64:
    // 0x461a64: 0x95470028  lhu         $a3, 0x28($t2)
    ctx->pc = 0x461a64u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 40)));
label_461a68:
    // 0x461a68: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x461a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_461a6c:
    // 0x461a6c: 0x95460008  lhu         $a2, 0x8($t2)
    ctx->pc = 0x461a6cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 8)));
label_461a70:
    // 0x461a70: 0x2442fa0c  addiu       $v0, $v0, -0x5F4
    ctx->pc = 0x461a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965772));
label_461a74:
    // 0x461a74: 0x95440010  lhu         $a0, 0x10($t2)
    ctx->pc = 0x461a74u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 16)));
label_461a78:
    // 0x461a78: 0x95450018  lhu         $a1, 0x18($t2)
    ctx->pc = 0x461a78u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 24)));
label_461a7c:
    // 0x461a7c: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x461a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_461a80:
    // 0x461a80: 0x95430020  lhu         $v1, 0x20($t2)
    ctx->pc = 0x461a80u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 10), 32)));
label_461a84:
    // 0x461a84: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x461a84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_461a88:
    // 0x461a88: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x461a88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_461a8c:
    // 0x461a8c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x461a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_461a90:
    // 0x461a90: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x461a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_461a94:
    // 0x461a94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x461a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_461a98:
    // 0x461a98: 0xa7a60008  sh          $a2, 0x8($sp)
    ctx->pc = 0x461a98u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 6));
label_461a9c:
    // 0x461a9c: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x461a9cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
label_461aa0:
    // 0x461aa0: 0xa7a50018  sh          $a1, 0x18($sp)
    ctx->pc = 0x461aa0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 5));
label_461aa4:
    // 0x461aa4: 0xa7a30020  sh          $v1, 0x20($sp)
    ctx->pc = 0x461aa4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 3));
label_461aa8:
    // 0x461aa8: 0xa7a70028  sh          $a3, 0x28($sp)
    ctx->pc = 0x461aa8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 40), (uint16_t)GPR_U32(ctx, 7));
label_461aac:
    // 0x461aac: 0xc118658  jal         func_461960
label_461ab0:
    if (ctx->pc == 0x461AB0u) {
        ctx->pc = 0x461AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461AACu;
        // 0x461ab0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461AB4u;
        goto label_461ab4;
    }
    ctx->pc = 0x461AACu;
    SET_GPR_U32(ctx, 31, 0x461AB4u);
    ctx->pc = 0x461AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461AACu;
    // 0x461ab0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x461960u;
    goto label_461960;
    ctx->pc = 0x461AB4u;
label_461ab4:
    // 0x461ab4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x461ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_461ab8:
    // 0x461ab8: 0xc11a846  jal         func_46A118
label_461abc:
    if (ctx->pc == 0x461ABCu) {
        ctx->pc = 0x461ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461AB8u;
        // 0x461abc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461AC0u;
        goto label_461ac0;
    }
    ctx->pc = 0x461AB8u;
    SET_GPR_U32(ctx, 31, 0x461AC0u);
    ctx->pc = 0x461ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461AB8u;
    // 0x461abc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46A118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46A118u, 0x461AB8u, 0x461AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461AC0u;
label_461ac0:
    // 0x461ac0: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x461ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
label_461ac4:
    // 0x461ac4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_461ac8:
    if (ctx->pc == 0x461AC8u) {
        ctx->pc = 0x461AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461AC4u;
        // 0x461ac8: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x461ACCu;
        goto label_461acc;
    }
    ctx->pc = 0x461AC4u;
    {
        const bool branch_taken_0x461ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x461AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461AC4u;
        // 0x461ac8: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x461ac4) {
            ctx->pc = 0x461ADCu;
            goto label_461adc;
        }
    }
    ctx->pc = 0x461ACCu;
label_461acc:
    // 0x461acc: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x461accu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_461ad0:
    // 0x461ad0: 0xc119158  jal         func_464560
label_461ad4:
    if (ctx->pc == 0x461AD4u) {
        ctx->pc = 0x461AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461AD0u;
        // 0x461ad4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461AD8u;
        goto label_461ad8;
    }
    ctx->pc = 0x461AD0u;
    SET_GPR_U32(ctx, 31, 0x461AD8u);
    ctx->pc = 0x461AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461AD0u;
    // 0x461ad4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x464560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x464560u, 0x461AD0u, 0x461AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461AD8u;
label_461ad8:
    // 0x461ad8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x461ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_461adc:
    // 0x461adc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_461ae0:
    if (ctx->pc == 0x461AE0u) {
        ctx->pc = 0x461AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461ADCu;
        // 0x461ae0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461AE4u;
        goto label_461ae4;
    }
    ctx->pc = 0x461ADCu;
    {
        const bool branch_taken_0x461adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x461adc) {
            ctx->pc = 0x461AE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x461ADCu;
            // 0x461ae0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x461AF0u;
            goto label_461af0;
        }
    }
    ctx->pc = 0x461AE4u;
label_461ae4:
    // 0x461ae4: 0xc115cfa  jal         func_4573E8
label_461ae8:
    if (ctx->pc == 0x461AE8u) {
        ctx->pc = 0x461AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461AE4u;
        // 0x461ae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461AECu;
        goto label_461aec;
    }
    ctx->pc = 0x461AE4u;
    SET_GPR_U32(ctx, 31, 0x461AECu);
    ctx->pc = 0x461AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461AE4u;
    // 0x461ae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x461AE4u, 0x461AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461AECu;
label_461aec:
    // 0x461aec: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x461aecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_461af0:
    // 0x461af0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x461af0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_461af4:
    // 0x461af4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x461af4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_461af8:
    // 0x461af8: 0x3e00008  jr          $ra
label_461afc:
    if (ctx->pc == 0x461AFCu) {
        ctx->pc = 0x461AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461AF8u;
        // 0x461afc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461B00u;
        goto label_461b00;
    }
    ctx->pc = 0x461AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x461AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461AF8u;
        // 0x461afc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x461B00u;
label_461b00:
    // 0x461b00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x461b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_461b04:
    // 0x461b04: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x461b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_461b08:
    // 0x461b08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x461b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_461b0c:
    // 0x461b0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x461b0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_461b10:
    // 0x461b10: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x461b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_461b14:
    // 0x461b14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x461b14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_461b18:
    // 0x461b18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x461b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_461b1c:
    // 0x461b1c: 0xc1171c4  jal         func_45C710
label_461b20:
    if (ctx->pc == 0x461B20u) {
        ctx->pc = 0x461B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B1Cu;
        // 0x461b20: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461B24u;
        goto label_461b24;
    }
    ctx->pc = 0x461B1Cu;
    SET_GPR_U32(ctx, 31, 0x461B24u);
    ctx->pc = 0x461B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461B1Cu;
    // 0x461b20: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x461B1Cu, 0x461B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461B24u;
label_461b24:
    // 0x461b24: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x461b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_461b28:
    // 0x461b28: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x461b28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_461b2c:
    // 0x461b2c: 0x8c6500cc  lw          $a1, 0xCC($v1)
    ctx->pc = 0x461b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_461b30:
    // 0x461b30: 0xa0f809  jalr        $a1
label_461b34:
    if (ctx->pc == 0x461B34u) {
        ctx->pc = 0x461B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B30u;
        // 0x461b34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461B38u;
        goto label_461b38;
    }
    ctx->pc = 0x461B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x461B38u);
        ctx->pc = 0x461B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B30u;
        // 0x461b34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461B30u, 0x461B38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461B38u;
label_461b38:
    // 0x461b38: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_461b3c:
    if (ctx->pc == 0x461B3Cu) {
        ctx->pc = 0x461B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B38u;
        // 0x461b3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461B40u;
        goto label_461b40;
    }
    ctx->pc = 0x461B38u;
    {
        const bool branch_taken_0x461b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x461B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B38u;
        // 0x461b3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461b38) {
            ctx->pc = 0x461B54u;
            goto label_461b54;
        }
    }
    ctx->pc = 0x461B40u;
label_461b40:
    // 0x461b40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x461b40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461b44:
    // 0x461b44: 0xc117104  jal         func_45C410
label_461b48:
    if (ctx->pc == 0x461B48u) {
        ctx->pc = 0x461B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B44u;
        // 0x461b48: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461B4Cu;
        goto label_461b4c;
    }
    ctx->pc = 0x461B44u;
    SET_GPR_U32(ctx, 31, 0x461B4Cu);
    ctx->pc = 0x461B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461B44u;
    // 0x461b48: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x461B44u, 0x461B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461B4Cu;
label_461b4c:
    // 0x461b4c: 0x1000000f  b           . + 4 + (0xF << 2)
label_461b50:
    if (ctx->pc == 0x461B50u) {
        ctx->pc = 0x461B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B4Cu;
        // 0x461b50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461B54u;
        goto label_461b54;
    }
    ctx->pc = 0x461B4Cu;
    {
        const bool branch_taken_0x461b4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x461B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B4Cu;
        // 0x461b50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461b4c) {
            ctx->pc = 0x461B8Cu;
            goto label_461b8c;
        }
    }
    ctx->pc = 0x461B54u;
label_461b54:
    // 0x461b54: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x461b54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_461b58:
    // 0x461b58: 0xc10296e  jal         func_40A5B8
label_461b5c:
    if (ctx->pc == 0x461B5Cu) {
        ctx->pc = 0x461B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B58u;
        // 0x461b5c: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461B60u;
        goto label_461b60;
    }
    ctx->pc = 0x461B58u;
    SET_GPR_U32(ctx, 31, 0x461B60u);
    ctx->pc = 0x461B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461B58u;
    // 0x461b5c: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A5B8u, 0x461B58u, 0x461B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461B60u;
label_461b60:
    // 0x461b60: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x461b60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_461b64:
    // 0x461b64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x461b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461b68:
    // 0x461b68: 0xc0f7284  jal         func_3DCA10
label_461b6c:
    if (ctx->pc == 0x461B6Cu) {
        ctx->pc = 0x461B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B68u;
        // 0x461b6c: 0x24a5fa08  addiu       $a1, $a1, -0x5F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965768));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461B70u;
        goto label_461b70;
    }
    ctx->pc = 0x461B68u;
    SET_GPR_U32(ctx, 31, 0x461B70u);
    ctx->pc = 0x461B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461B68u;
    // 0x461b6c: 0x24a5fa08  addiu       $a1, $a1, -0x5F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x461B68u, 0x461B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461B70u;
label_461b70:
    // 0x461b70: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x461b70u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_461b74:
    // 0x461b74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x461b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461b78:
    // 0x461b78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x461b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_461b7c:
    // 0x461b7c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x461b7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_461b80:
    // 0x461b80: 0xc0f75f4  jal         func_3DD7D0
label_461b84:
    if (ctx->pc == 0x461B84u) {
        ctx->pc = 0x461B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B80u;
        // 0x461b84: 0x24e7fa10  addiu       $a3, $a3, -0x5F0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461B88u;
        goto label_461b88;
    }
    ctx->pc = 0x461B80u;
    SET_GPR_U32(ctx, 31, 0x461B88u);
    ctx->pc = 0x461B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461B80u;
    // 0x461b84: 0x24e7fa10  addiu       $a3, $a3, -0x5F0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x461B80u, 0x461B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461B88u;
label_461b88:
    // 0x461b88: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x461b88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_461b8c:
    // 0x461b8c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x461b8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_461b90:
    // 0x461b90: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x461b90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_461b94:
    // 0x461b94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x461b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_461b98:
    // 0x461b98: 0x3e00008  jr          $ra
label_461b9c:
    if (ctx->pc == 0x461B9Cu) {
        ctx->pc = 0x461B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B98u;
        // 0x461b9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461BA0u;
        goto label_461ba0;
    }
    ctx->pc = 0x461B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x461B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461B98u;
        // 0x461b9c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x461BA0u;
label_461ba0:
    // 0x461ba0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x461ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_461ba4:
    // 0x461ba4: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x461ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_461ba8:
    // 0x461ba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x461ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_461bac:
    // 0x461bac: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x461bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_461bb0:
    // 0x461bb0: 0xc0dafc4  jal         func_36BF10
label_461bb4:
    if (ctx->pc == 0x461BB4u) {
        ctx->pc = 0x461BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461BB0u;
        // 0x461bb4: 0x24844bc0  addiu       $a0, $a0, 0x4BC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19392));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461BB8u;
        goto label_461bb8;
    }
    ctx->pc = 0x461BB0u;
    SET_GPR_U32(ctx, 31, 0x461BB8u);
    ctx->pc = 0x461BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461BB0u;
    // 0x461bb4: 0x24844bc0  addiu       $a0, $a0, 0x4BC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BF10u, 0x461BB0u, 0x461BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461BB8u;
label_461bb8:
    // 0x461bb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x461bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_461bbc:
    // 0x461bbc: 0x3e00008  jr          $ra
label_461bc0:
    if (ctx->pc == 0x461BC0u) {
        ctx->pc = 0x461BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461BBCu;
        // 0x461bc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461BC4u;
        goto label_461bc4;
    }
    ctx->pc = 0x461BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x461BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461BBCu;
        // 0x461bc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x461BC4u;
label_461bc4:
    // 0x461bc4: 0x0  nop
    ctx->pc = 0x461bc4u;
    // NOP
label_461bc8:
    // 0x461bc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x461bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_461bcc:
    // 0x461bcc: 0x8f825a4c  lw          $v0, 0x5A4C($gp)
    ctx->pc = 0x461bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23116)));
label_461bd0:
    // 0x461bd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x461bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_461bd4:
    // 0x461bd4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x461bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_461bd8:
    // 0x461bd8: 0x3c110096  lui         $s1, 0x96
    ctx->pc = 0x461bd8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)150 << 16));
label_461bdc:
    // 0x461bdc: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_461be0:
    if (ctx->pc == 0x461BE0u) {
        ctx->pc = 0x461BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461BDCu;
        // 0x461be0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461BE4u;
        goto label_461be4;
    }
    ctx->pc = 0x461BDCu;
    {
        const bool branch_taken_0x461bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x461BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461BDCu;
        // 0x461be0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461bdc) {
            ctx->pc = 0x461C24u;
            goto label_461c24;
        }
    }
    ctx->pc = 0x461BE4u;
label_461be4:
    // 0x461be4: 0xc1171c4  jal         func_45C710
label_461be8:
    if (ctx->pc == 0x461BE8u) {
        ctx->pc = 0x461BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461BE4u;
        // 0x461be8: 0x26304bc0  addiu       $s0, $s1, 0x4BC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 19392));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461BECu;
        goto label_461bec;
    }
    ctx->pc = 0x461BE4u;
    SET_GPR_U32(ctx, 31, 0x461BECu);
    ctx->pc = 0x461BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461BE4u;
    // 0x461be8: 0x26304bc0  addiu       $s0, $s1, 0x4BC0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 19392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x461BE4u, 0x461BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461BECu;
label_461bec:
    // 0x461bec: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x461becu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_461bf0:
    // 0x461bf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x461bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_461bf4:
    // 0x461bf4: 0x84c40060  lh          $a0, 0x60($a2)
    ctx->pc = 0x461bf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 96)));
label_461bf8:
    // 0x461bf8: 0x8cc30064  lw          $v1, 0x64($a2)
    ctx->pc = 0x461bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 100)));
label_461bfc:
    // 0x461bfc: 0x60f809  jalr        $v1
label_461c00:
    if (ctx->pc == 0x461C00u) {
        ctx->pc = 0x461C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461BFCu;
        // 0x461c00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461C04u;
        goto label_461c04;
    }
    ctx->pc = 0x461BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x461C04u);
        ctx->pc = 0x461C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461BFCu;
        // 0x461c00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461BFCu, 0x461C04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461C04u;
label_461c04:
    // 0x461c04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x461c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_461c08:
    // 0x461c08: 0xc0daf7a  jal         func_36BDE8
label_461c0c:
    if (ctx->pc == 0x461C0Cu) {
        ctx->pc = 0x461C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C08u;
        // 0x461c0c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461C10u;
        goto label_461c10;
    }
    ctx->pc = 0x461C08u;
    SET_GPR_U32(ctx, 31, 0x461C10u);
    ctx->pc = 0x461C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461C08u;
    // 0x461c0c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BDE8u, 0x461C08u, 0x461C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461C10u;
label_461c10:
    // 0x461c10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x461c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_461c14:
    // 0x461c14: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x461c14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
label_461c18:
    // 0x461c18: 0xaf835a4c  sw          $v1, 0x5A4C($gp)
    ctx->pc = 0x461c18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23116), GPR_U32(ctx, 3));
label_461c1c:
    // 0x461c1c: 0xc1eb524  jal         func_7AD490
label_461c20:
    if (ctx->pc == 0x461C20u) {
        ctx->pc = 0x461C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C1Cu;
        // 0x461c20: 0x24841ba0  addiu       $a0, $a0, 0x1BA0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7072));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461C24u;
        goto label_461c24;
    }
    ctx->pc = 0x461C1Cu;
    SET_GPR_U32(ctx, 31, 0x461C24u);
    ctx->pc = 0x461C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461C1Cu;
    // 0x461c20: 0x24841ba0  addiu       $a0, $a0, 0x1BA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD490u, 0x461C1Cu, 0x461C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461C24u;
label_461c24:
    // 0x461c24: 0xc1171a0  jal         func_45C680
label_461c28:
    if (ctx->pc == 0x461C28u) {
        ctx->pc = 0x461C2Cu;
        goto label_461c2c;
    }
    ctx->pc = 0x461C24u;
    SET_GPR_U32(ctx, 31, 0x461C2Cu);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x461C24u, 0x461C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461C2Cu;
label_461c2c:
    // 0x461c2c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x461c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_461c30:
    // 0x461c30: 0x26254bc0  addiu       $a1, $s1, 0x4BC0
    ctx->pc = 0x461c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 19392));
label_461c34:
    // 0x461c34: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x461c34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_461c38:
    // 0x461c38: 0x8c66006c  lw          $a2, 0x6C($v1)
    ctx->pc = 0x461c38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_461c3c:
    // 0x461c3c: 0xc0f809  jalr        $a2
label_461c40:
    if (ctx->pc == 0x461C40u) {
        ctx->pc = 0x461C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C3Cu;
        // 0x461c40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461C44u;
        goto label_461c44;
    }
    ctx->pc = 0x461C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x461C44u);
        ctx->pc = 0x461C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C3Cu;
        // 0x461c40: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461C3Cu, 0x461C44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461C44u;
label_461c44:
    // 0x461c44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x461c44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_461c48:
    // 0x461c48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x461c48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_461c4c:
    // 0x461c4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x461c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_461c50:
    // 0x461c50: 0x3e00008  jr          $ra
label_461c54:
    if (ctx->pc == 0x461C54u) {
        ctx->pc = 0x461C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C50u;
        // 0x461c54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461C58u;
        goto label_461c58;
    }
    ctx->pc = 0x461C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x461C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C50u;
        // 0x461c54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x461C58u;
label_461c58:
    // 0x461c58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x461c58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_461c5c:
    // 0x461c5c: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x461c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_461c60:
    // 0x461c60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x461c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_461c64:
    // 0x461c64: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x461c64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_461c68:
    // 0x461c68: 0xc0db1ea  jal         func_36C7A8
label_461c6c:
    if (ctx->pc == 0x461C6Cu) {
        ctx->pc = 0x461C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C68u;
        // 0x461c6c: 0x24844c88  addiu       $a0, $a0, 0x4C88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461C70u;
        goto label_461c70;
    }
    ctx->pc = 0x461C68u;
    SET_GPR_U32(ctx, 31, 0x461C70u);
    ctx->pc = 0x461C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461C68u;
    // 0x461c6c: 0x24844c88  addiu       $a0, $a0, 0x4C88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C7A8u, 0x461C68u, 0x461C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461C70u;
label_461c70:
    // 0x461c70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x461c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_461c74:
    // 0x461c74: 0x3e00008  jr          $ra
label_461c78:
    if (ctx->pc == 0x461C78u) {
        ctx->pc = 0x461C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C74u;
        // 0x461c78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461C7Cu;
        goto label_461c7c;
    }
    ctx->pc = 0x461C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x461C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C74u;
        // 0x461c78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x461C7Cu;
label_461c7c:
    // 0x461c7c: 0x0  nop
    ctx->pc = 0x461c7cu;
    // NOP
label_461c80:
    // 0x461c80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x461c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_461c84:
    // 0x461c84: 0x8f825a50  lw          $v0, 0x5A50($gp)
    ctx->pc = 0x461c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23120)));
label_461c88:
    // 0x461c88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x461c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_461c8c:
    // 0x461c8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x461c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_461c90:
    // 0x461c90: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_461c94:
    if (ctx->pc == 0x461C94u) {
        ctx->pc = 0x461C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C90u;
        // 0x461c94: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461C98u;
        goto label_461c98;
    }
    ctx->pc = 0x461C90u;
    {
        const bool branch_taken_0x461c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x461C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C90u;
        // 0x461c94: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461c90) {
            ctx->pc = 0x461CB4u;
            goto label_461cb4;
        }
    }
    ctx->pc = 0x461C98u;
label_461c98:
    // 0x461c98: 0xc0db1c2  jal         func_36C708
label_461c9c:
    if (ctx->pc == 0x461C9Cu) {
        ctx->pc = 0x461C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C98u;
        // 0x461c9c: 0x26044c88  addiu       $a0, $s0, 0x4C88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 19592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461CA0u;
        goto label_461ca0;
    }
    ctx->pc = 0x461C98u;
    SET_GPR_U32(ctx, 31, 0x461CA0u);
    ctx->pc = 0x461C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461C98u;
    // 0x461c9c: 0x26044c88  addiu       $a0, $s0, 0x4C88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 19592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C708u, 0x461C98u, 0x461CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461CA0u;
label_461ca0:
    // 0x461ca0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x461ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_461ca4:
    // 0x461ca4: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x461ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
label_461ca8:
    // 0x461ca8: 0xaf825a50  sw          $v0, 0x5A50($gp)
    ctx->pc = 0x461ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23120), GPR_U32(ctx, 2));
label_461cac:
    // 0x461cac: 0xc1eb524  jal         func_7AD490
label_461cb0:
    if (ctx->pc == 0x461CB0u) {
        ctx->pc = 0x461CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461CACu;
        // 0x461cb0: 0x24841c58  addiu       $a0, $a0, 0x1C58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461CB4u;
        goto label_461cb4;
    }
    ctx->pc = 0x461CACu;
    SET_GPR_U32(ctx, 31, 0x461CB4u);
    ctx->pc = 0x461CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461CACu;
    // 0x461cb0: 0x24841c58  addiu       $a0, $a0, 0x1C58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD490u, 0x461CACu, 0x461CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461CB4u;
label_461cb4:
    // 0x461cb4: 0xc1171a0  jal         func_45C680
label_461cb8:
    if (ctx->pc == 0x461CB8u) {
        ctx->pc = 0x461CBCu;
        goto label_461cbc;
    }
    ctx->pc = 0x461CB4u;
    SET_GPR_U32(ctx, 31, 0x461CBCu);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x461CB4u, 0x461CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461CBCu;
label_461cbc:
    // 0x461cbc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x461cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_461cc0:
    // 0x461cc0: 0x26054c88  addiu       $a1, $s0, 0x4C88
    ctx->pc = 0x461cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 19592));
label_461cc4:
    // 0x461cc4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x461cc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_461cc8:
    // 0x461cc8: 0x8c66006c  lw          $a2, 0x6C($v1)
    ctx->pc = 0x461cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_461ccc:
    // 0x461ccc: 0xc0f809  jalr        $a2
label_461cd0:
    if (ctx->pc == 0x461CD0u) {
        ctx->pc = 0x461CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461CCCu;
        // 0x461cd0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461CD4u;
        goto label_461cd4;
    }
    ctx->pc = 0x461CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x461CD4u);
        ctx->pc = 0x461CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461CCCu;
        // 0x461cd0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461CCCu, 0x461CD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461CD4u;
label_461cd4:
    // 0x461cd4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x461cd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_461cd8:
    // 0x461cd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x461cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_461cdc:
    // 0x461cdc: 0x3e00008  jr          $ra
label_461ce0:
    if (ctx->pc == 0x461CE0u) {
        ctx->pc = 0x461CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461CDCu;
        // 0x461ce0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461CE4u;
        goto label_461ce4;
    }
    ctx->pc = 0x461CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x461CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461CDCu;
        // 0x461ce0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x461CE4u;
label_461ce4:
    // 0x461ce4: 0x0  nop
    ctx->pc = 0x461ce4u;
    // NOP
label_461ce8:
    // 0x461ce8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x461ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_461cec:
    // 0x461cec: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x461cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_461cf0:
    // 0x461cf0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x461cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_461cf4:
    // 0x461cf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x461cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_461cf8:
    // 0x461cf8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x461cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_461cfc:
    // 0x461cfc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x461cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_461d00:
    // 0x461d00: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x461d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_461d04:
    // 0x461d04: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x461d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_461d08:
    // 0x461d08: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x461d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_461d0c:
    // 0x461d0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x461d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_461d10:
    // 0x461d10: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x461d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_461d14:
    // 0x461d14: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_461d18:
    if (ctx->pc == 0x461D18u) {
        ctx->pc = 0x461D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461D14u;
        // 0x461d18: 0x2411001e  addiu       $s1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461D1Cu;
        goto label_461d1c;
    }
    ctx->pc = 0x461D14u;
    {
        const bool branch_taken_0x461d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x461D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461D14u;
        // 0x461d18: 0x2411001e  addiu       $s1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461d14) {
            ctx->pc = 0x461D3Cu;
            goto label_461d3c;
        }
    }
    ctx->pc = 0x461D1Cu;
label_461d1c:
    // 0x461d1c: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x461d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_461d20:
    // 0x461d20: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_461d24:
    if (ctx->pc == 0x461D24u) {
        ctx->pc = 0x461D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461D20u;
        // 0x461d24: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461D28u;
        goto label_461d28;
    }
    ctx->pc = 0x461D20u;
    {
        const bool branch_taken_0x461d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x461d20) {
            ctx->pc = 0x461D24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x461D20u;
            // 0x461d24: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x461D40u;
            goto label_461d40;
        }
    }
    ctx->pc = 0x461D28u;
label_461d28:
    // 0x461d28: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x461d28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
label_461d2c:
    // 0x461d2c: 0xc118544  jal         func_461510
label_461d30:
    if (ctx->pc == 0x461D30u) {
        ctx->pc = 0x461D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461D2Cu;
        // 0x461d30: 0x26160058  addiu       $s6, $s0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461D34u;
        goto label_461d34;
    }
    ctx->pc = 0x461D2Cu;
    SET_GPR_U32(ctx, 31, 0x461D34u);
    ctx->pc = 0x461D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461D2Cu;
    // 0x461d30: 0x26160058  addiu       $s6, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x461510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x461510u, 0x461D2Cu, 0x461D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461D34u;
label_461d34:
    // 0x461d34: 0x1000000a  b           . + 4 + (0xA << 2)
label_461d38:
    if (ctx->pc == 0x461D38u) {
        ctx->pc = 0x461D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461D34u;
        // 0x461d38: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461D3Cu;
        goto label_461d3c;
    }
    ctx->pc = 0x461D34u;
    {
        const bool branch_taken_0x461d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x461D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461D34u;
        // 0x461d38: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461d34) {
            ctx->pc = 0x461D60u;
            goto label_461d60;
        }
    }
    ctx->pc = 0x461D3Cu;
label_461d3c:
    // 0x461d3c: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x461d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_461d40:
    // 0x461d40: 0xc102b2c  jal         func_40ACB0
label_461d44:
    if (ctx->pc == 0x461D44u) {
        ctx->pc = 0x461D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461D40u;
        // 0x461d44: 0x8e05003c  lw          $a1, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461D48u;
        goto label_461d48;
    }
    ctx->pc = 0x461D40u;
    SET_GPR_U32(ctx, 31, 0x461D48u);
    ctx->pc = 0x461D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461D40u;
    // 0x461d44: 0x8e05003c  lw          $a1, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40ACB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40ACB0u, 0x461D40u, 0x461D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461D48u;
label_461d48:
    // 0x461d48: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x461d48u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461d4c:
    // 0x461d4c: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x461d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_461d50:
    // 0x461d50: 0xc102bc0  jal         func_40AF00
label_461d54:
    if (ctx->pc == 0x461D54u) {
        ctx->pc = 0x461D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461D50u;
        // 0x461d54: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461D58u;
        goto label_461d58;
    }
    ctx->pc = 0x461D50u;
    SET_GPR_U32(ctx, 31, 0x461D58u);
    ctx->pc = 0x461D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461D50u;
    // 0x461d54: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40AF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40AF00u, 0x461D50u, 0x461D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461D58u;
label_461d58:
    // 0x461d58: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x461d58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461d5c:
    // 0x461d5c: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x461d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_461d60:
    // 0x461d60: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
label_461d64:
    if (ctx->pc == 0x461D64u) {
        ctx->pc = 0x461D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461D60u;
        // 0x461d64: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461D68u;
        goto label_461d68;
    }
    ctx->pc = 0x461D60u;
    {
        const bool branch_taken_0x461d60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x461D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461D60u;
        // 0x461d64: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461d60) {
            ctx->pc = 0x461D70u;
            goto label_461d70;
        }
    }
    ctx->pc = 0x461D68u;
label_461d68:
    // 0x461d68: 0x1622004d  bne         $s1, $v0, . + 4 + (0x4D << 2)
label_461d6c:
    if (ctx->pc == 0x461D6Cu) {
        ctx->pc = 0x461D70u;
        goto label_461d70;
    }
    ctx->pc = 0x461D68u;
    {
        const bool branch_taken_0x461d68 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x461d68) {
            ctx->pc = 0x461EA0u;
            goto label_461ea0;
        }
    }
    ctx->pc = 0x461D70u;
label_461d70:
    // 0x461d70: 0xc117a02  jal         func_45E808
label_461d74:
    if (ctx->pc == 0x461D74u) {
        ctx->pc = 0x461D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461D70u;
        // 0x461d74: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461D78u;
        goto label_461d78;
    }
    ctx->pc = 0x461D70u;
    SET_GPR_U32(ctx, 31, 0x461D78u);
    ctx->pc = 0x461D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461D70u;
    // 0x461d74: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x461D70u, 0x461D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461D78u;
label_461d78:
    // 0x461d78: 0xc117170  jal         func_45C5C0
label_461d7c:
    if (ctx->pc == 0x461D7Cu) {
        ctx->pc = 0x461D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461D78u;
        // 0x461d7c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461D80u;
        goto label_461d80;
    }
    ctx->pc = 0x461D78u;
    SET_GPR_U32(ctx, 31, 0x461D80u);
    ctx->pc = 0x461D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461D78u;
    // 0x461d7c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x461D78u, 0x461D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461D80u;
label_461d80:
    // 0x461d80: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x461d80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461d84:
    // 0x461d84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x461d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_461d88:
    // 0x461d88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x461d88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_461d8c:
    // 0x461d8c: 0xc115ce6  jal         func_457398
label_461d90:
    if (ctx->pc == 0x461D90u) {
        ctx->pc = 0x461D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461D8Cu;
        // 0x461d90: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461D94u;
        goto label_461d94;
    }
    ctx->pc = 0x461D8Cu;
    SET_GPR_U32(ctx, 31, 0x461D94u);
    ctx->pc = 0x461D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461D8Cu;
    // 0x461d90: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x461D8Cu, 0x461D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461D94u;
label_461d94:
    // 0x461d94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x461d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461d98:
    // 0x461d98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x461d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_461d9c:
    // 0x461d9c: 0xc115cd0  jal         func_457340
label_461da0:
    if (ctx->pc == 0x461DA0u) {
        ctx->pc = 0x461DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461D9Cu;
        // 0x461da0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461DA4u;
        goto label_461da4;
    }
    ctx->pc = 0x461D9Cu;
    SET_GPR_U32(ctx, 31, 0x461DA4u);
    ctx->pc = 0x461DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461D9Cu;
    // 0x461da0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x461D9Cu, 0x461DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461DA4u;
label_461da4:
    // 0x461da4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x461da4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_461da8:
    // 0x461da8: 0x24635b40  addiu       $v1, $v1, 0x5B40
    ctx->pc = 0x461da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23360));
label_461dac:
    // 0x461dac: 0xc117170  jal         func_45C5C0
label_461db0:
    if (ctx->pc == 0x461DB0u) {
        ctx->pc = 0x461DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461DACu;
        // 0x461db0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461DB4u;
        goto label_461db4;
    }
    ctx->pc = 0x461DACu;
    SET_GPR_U32(ctx, 31, 0x461DB4u);
    ctx->pc = 0x461DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461DACu;
    // 0x461db0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x461DACu, 0x461DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461DB4u;
label_461db4:
    // 0x461db4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x461db4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461db8:
    // 0x461db8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x461db8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_461dbc:
    // 0x461dbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x461dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_461dc0:
    // 0x461dc0: 0xc116ece  jal         func_45BB38
label_461dc4:
    if (ctx->pc == 0x461DC4u) {
        ctx->pc = 0x461DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461DC0u;
        // 0x461dc4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461DC8u;
        goto label_461dc8;
    }
    ctx->pc = 0x461DC0u;
    SET_GPR_U32(ctx, 31, 0x461DC8u);
    ctx->pc = 0x461DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461DC0u;
    // 0x461dc4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x461DC0u, 0x461DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461DC8u;
label_461dc8:
    // 0x461dc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x461dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_461dcc:
    // 0x461dcc: 0xc117a4c  jal         func_45E930
label_461dd0:
    if (ctx->pc == 0x461DD0u) {
        ctx->pc = 0x461DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461DCCu;
        // 0x461dd0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461DD4u;
        goto label_461dd4;
    }
    ctx->pc = 0x461DCCu;
    SET_GPR_U32(ctx, 31, 0x461DD4u);
    ctx->pc = 0x461DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461DCCu;
    // 0x461dd0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x461DCCu, 0x461DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461DD4u;
label_461dd4:
    // 0x461dd4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x461dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_461dd8:
    // 0x461dd8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x461dd8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461ddc:
    // 0x461ddc: 0x2474fa18  addiu       $s4, $v1, -0x5E8
    ctx->pc = 0x461ddcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965784));
label_461de0:
    // 0x461de0: 0xc117a02  jal         func_45E808
label_461de4:
    if (ctx->pc == 0x461DE4u) {
        ctx->pc = 0x461DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461DE0u;
        // 0x461de4: 0x26b20008  addiu       $s2, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461DE8u;
        goto label_461de8;
    }
    ctx->pc = 0x461DE0u;
    SET_GPR_U32(ctx, 31, 0x461DE8u);
    ctx->pc = 0x461DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461DE0u;
    // 0x461de4: 0x26b20008  addiu       $s2, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x461DE0u, 0x461DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461DE8u;
label_461de8:
    // 0x461de8: 0xc117170  jal         func_45C5C0
label_461dec:
    if (ctx->pc == 0x461DECu) {
        ctx->pc = 0x461DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461DE8u;
        // 0x461dec: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461DF0u;
        goto label_461df0;
    }
    ctx->pc = 0x461DE8u;
    SET_GPR_U32(ctx, 31, 0x461DF0u);
    ctx->pc = 0x461DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461DE8u;
    // 0x461dec: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x461DE8u, 0x461DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461DF0u;
label_461df0:
    // 0x461df0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x461df0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461df4:
    // 0x461df4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x461df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_461df8:
    // 0x461df8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x461df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_461dfc:
    // 0x461dfc: 0xc115ce6  jal         func_457398
label_461e00:
    if (ctx->pc == 0x461E00u) {
        ctx->pc = 0x461E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461DFCu;
        // 0x461e00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461E04u;
        goto label_461e04;
    }
    ctx->pc = 0x461DFCu;
    SET_GPR_U32(ctx, 31, 0x461E04u);
    ctx->pc = 0x461E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461DFCu;
    // 0x461e00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x461DFCu, 0x461E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461E04u;
label_461e04:
    // 0x461e04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x461e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461e08:
    // 0x461e08: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x461e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_461e0c:
    // 0x461e0c: 0xc0d24e2  jal         func_349388
label_461e10:
    if (ctx->pc == 0x461E10u) {
        ctx->pc = 0x461E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461E0Cu;
        // 0x461e10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461E14u;
        goto label_461e14;
    }
    ctx->pc = 0x461E0Cu;
    SET_GPR_U32(ctx, 31, 0x461E14u);
    ctx->pc = 0x461E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461E0Cu;
    // 0x461e10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x461E0Cu, 0x461E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461E14u;
label_461e14:
    // 0x461e14: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x461e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_461e18:
    // 0x461e18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x461e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_461e1c:
    // 0x461e1c: 0x24636308  addiu       $v1, $v1, 0x6308
    ctx->pc = 0x461e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25352));
label_461e20:
    // 0x461e20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x461e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_461e24:
    // 0x461e24: 0xc117a4c  jal         func_45E930
label_461e28:
    if (ctx->pc == 0x461E28u) {
        ctx->pc = 0x461E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461E24u;
        // 0x461e28: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461E2Cu;
        goto label_461e2c;
    }
    ctx->pc = 0x461E24u;
    SET_GPR_U32(ctx, 31, 0x461E2Cu);
    ctx->pc = 0x461E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461E24u;
    // 0x461e28: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x461E24u, 0x461E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461E2Cu;
label_461e2c:
    // 0x461e2c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x461e2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461e30:
    // 0x461e30: 0xc116f22  jal         func_45BC88
label_461e34:
    if (ctx->pc == 0x461E34u) {
        ctx->pc = 0x461E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461E30u;
        // 0x461e34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461E38u;
        goto label_461e38;
    }
    ctx->pc = 0x461E30u;
    SET_GPR_U32(ctx, 31, 0x461E38u);
    ctx->pc = 0x461E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461E30u;
    // 0x461e34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x461E30u, 0x461E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461E38u;
label_461e38:
    // 0x461e38: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x461e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_461e3c:
    // 0x461e3c: 0xc117a02  jal         func_45E808
label_461e40:
    if (ctx->pc == 0x461E40u) {
        ctx->pc = 0x461E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461E3Cu;
        // 0x461e40: 0x2454fa20  addiu       $s4, $v0, -0x5E0 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461E44u;
        goto label_461e44;
    }
    ctx->pc = 0x461E3Cu;
    SET_GPR_U32(ctx, 31, 0x461E44u);
    ctx->pc = 0x461E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461E3Cu;
    // 0x461e40: 0x2454fa20  addiu       $s4, $v0, -0x5E0 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x461E3Cu, 0x461E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461E44u;
label_461e44:
    // 0x461e44: 0xc117170  jal         func_45C5C0
label_461e48:
    if (ctx->pc == 0x461E48u) {
        ctx->pc = 0x461E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461E44u;
        // 0x461e48: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461E4Cu;
        goto label_461e4c;
    }
    ctx->pc = 0x461E44u;
    SET_GPR_U32(ctx, 31, 0x461E4Cu);
    ctx->pc = 0x461E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461E44u;
    // 0x461e48: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x461E44u, 0x461E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461E4Cu;
label_461e4c:
    // 0x461e4c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x461e4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461e50:
    // 0x461e50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x461e50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_461e54:
    // 0x461e54: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x461e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_461e58:
    // 0x461e58: 0xc115ce6  jal         func_457398
label_461e5c:
    if (ctx->pc == 0x461E5Cu) {
        ctx->pc = 0x461E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461E58u;
        // 0x461e5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461E60u;
        goto label_461e60;
    }
    ctx->pc = 0x461E58u;
    SET_GPR_U32(ctx, 31, 0x461E60u);
    ctx->pc = 0x461E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461E58u;
    // 0x461e5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x461E58u, 0x461E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461E60u;
label_461e60:
    // 0x461e60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x461e60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461e64:
    // 0x461e64: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x461e64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_461e68:
    // 0x461e68: 0xc0d24e2  jal         func_349388
label_461e6c:
    if (ctx->pc == 0x461E6Cu) {
        ctx->pc = 0x461E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461E68u;
        // 0x461e6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461E70u;
        goto label_461e70;
    }
    ctx->pc = 0x461E68u;
    SET_GPR_U32(ctx, 31, 0x461E70u);
    ctx->pc = 0x461E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461E68u;
    // 0x461e6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x461E68u, 0x461E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461E70u;
label_461e70:
    // 0x461e70: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x461e70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_461e74:
    // 0x461e74: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x461e74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
label_461e78:
    // 0x461e78: 0x24636330  addiu       $v1, $v1, 0x6330
    ctx->pc = 0x461e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25392));
label_461e7c:
    // 0x461e7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x461e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_461e80:
    // 0x461e80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x461e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_461e84:
    // 0x461e84: 0xc117a4c  jal         func_45E930
label_461e88:
    if (ctx->pc == 0x461E88u) {
        ctx->pc = 0x461E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461E84u;
        // 0x461e88: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461E8Cu;
        goto label_461e8c;
    }
    ctx->pc = 0x461E84u;
    SET_GPR_U32(ctx, 31, 0x461E8Cu);
    ctx->pc = 0x461E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461E84u;
    // 0x461e88: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x461E84u, 0x461E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461E8Cu;
label_461e8c:
    // 0x461e8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x461e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_461e90:
    // 0x461e90: 0xc116f22  jal         func_45BC88
label_461e94:
    if (ctx->pc == 0x461E94u) {
        ctx->pc = 0x461E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461E90u;
        // 0x461e94: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461E98u;
        goto label_461e98;
    }
    ctx->pc = 0x461E90u;
    SET_GPR_U32(ctx, 31, 0x461E98u);
    ctx->pc = 0x461E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461E90u;
    // 0x461e94: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x461E90u, 0x461E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461E98u;
label_461e98:
    // 0x461e98: 0x10000033  b           . + 4 + (0x33 << 2)
label_461e9c:
    if (ctx->pc == 0x461E9Cu) {
        ctx->pc = 0x461EA0u;
        goto label_461ea0;
    }
    ctx->pc = 0x461E98u;
    {
        const bool branch_taken_0x461e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x461e98) {
            ctx->pc = 0x461F68u;
            goto label_461f68;
        }
    }
    ctx->pc = 0x461EA0u;
label_461ea0:
    // 0x461ea0: 0xc117a02  jal         func_45E808
label_461ea4:
    if (ctx->pc == 0x461EA4u) {
        ctx->pc = 0x461EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461EA0u;
        // 0x461ea4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461EA8u;
        goto label_461ea8;
    }
    ctx->pc = 0x461EA0u;
    SET_GPR_U32(ctx, 31, 0x461EA8u);
    ctx->pc = 0x461EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461EA0u;
    // 0x461ea4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x461EA0u, 0x461EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461EA8u;
label_461ea8:
    // 0x461ea8: 0xc117170  jal         func_45C5C0
label_461eac:
    if (ctx->pc == 0x461EACu) {
        ctx->pc = 0x461EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461EA8u;
        // 0x461eac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461EB0u;
        goto label_461eb0;
    }
    ctx->pc = 0x461EA8u;
    SET_GPR_U32(ctx, 31, 0x461EB0u);
    ctx->pc = 0x461EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461EA8u;
    // 0x461eac: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x461EA8u, 0x461EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461EB0u;
label_461eb0:
    // 0x461eb0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x461eb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461eb4:
    // 0x461eb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x461eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_461eb8:
    // 0x461eb8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x461eb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_461ebc:
    // 0x461ebc: 0xc115ce6  jal         func_457398
label_461ec0:
    if (ctx->pc == 0x461EC0u) {
        ctx->pc = 0x461EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461EBCu;
        // 0x461ec0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461EC4u;
        goto label_461ec4;
    }
    ctx->pc = 0x461EBCu;
    SET_GPR_U32(ctx, 31, 0x461EC4u);
    ctx->pc = 0x461EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461EBCu;
    // 0x461ec0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x461EBCu, 0x461EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461EC4u;
label_461ec4:
    // 0x461ec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x461ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461ec8:
    // 0x461ec8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x461ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_461ecc:
    // 0x461ecc: 0xc115cd0  jal         func_457340
label_461ed0:
    if (ctx->pc == 0x461ED0u) {
        ctx->pc = 0x461ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461ECCu;
        // 0x461ed0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461ED4u;
        goto label_461ed4;
    }
    ctx->pc = 0x461ECCu;
    SET_GPR_U32(ctx, 31, 0x461ED4u);
    ctx->pc = 0x461ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461ECCu;
    // 0x461ed0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x461ECCu, 0x461ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461ED4u;
label_461ed4:
    // 0x461ed4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x461ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_461ed8:
    // 0x461ed8: 0x24635b40  addiu       $v1, $v1, 0x5B40
    ctx->pc = 0x461ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23360));
label_461edc:
    // 0x461edc: 0xc117170  jal         func_45C5C0
label_461ee0:
    if (ctx->pc == 0x461EE0u) {
        ctx->pc = 0x461EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461EDCu;
        // 0x461ee0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461EE4u;
        goto label_461ee4;
    }
    ctx->pc = 0x461EDCu;
    SET_GPR_U32(ctx, 31, 0x461EE4u);
    ctx->pc = 0x461EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461EDCu;
    // 0x461ee0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x461EDCu, 0x461EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461EE4u;
label_461ee4:
    // 0x461ee4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x461ee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461ee8:
    // 0x461ee8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x461ee8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_461eec:
    // 0x461eec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x461eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_461ef0:
    // 0x461ef0: 0xc116ece  jal         func_45BB38
label_461ef4:
    if (ctx->pc == 0x461EF4u) {
        ctx->pc = 0x461EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461EF0u;
        // 0x461ef4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461EF8u;
        goto label_461ef8;
    }
    ctx->pc = 0x461EF0u;
    SET_GPR_U32(ctx, 31, 0x461EF8u);
    ctx->pc = 0x461EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461EF0u;
    // 0x461ef4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x461EF0u, 0x461EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461EF8u;
label_461ef8:
    // 0x461ef8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x461ef8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_461efc:
    // 0x461efc: 0xc117a4c  jal         func_45E930
label_461f00:
    if (ctx->pc == 0x461F00u) {
        ctx->pc = 0x461F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461EFCu;
        // 0x461f00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461F04u;
        goto label_461f04;
    }
    ctx->pc = 0x461EFCu;
    SET_GPR_U32(ctx, 31, 0x461F04u);
    ctx->pc = 0x461F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461EFCu;
    // 0x461f00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x461EFCu, 0x461F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461F04u;
label_461f04:
    // 0x461f04: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x461f04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_461f08:
    // 0x461f08: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x461f08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461f0c:
    // 0x461f0c: 0xc117a02  jal         func_45E808
label_461f10:
    if (ctx->pc == 0x461F10u) {
        ctx->pc = 0x461F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461F0Cu;
        // 0x461f10: 0x2474fa28  addiu       $s4, $v1, -0x5D8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461F14u;
        goto label_461f14;
    }
    ctx->pc = 0x461F0Cu;
    SET_GPR_U32(ctx, 31, 0x461F14u);
    ctx->pc = 0x461F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461F0Cu;
    // 0x461f10: 0x2474fa28  addiu       $s4, $v1, -0x5D8 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x461F0Cu, 0x461F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461F14u;
label_461f14:
    // 0x461f14: 0xc117170  jal         func_45C5C0
label_461f18:
    if (ctx->pc == 0x461F18u) {
        ctx->pc = 0x461F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461F14u;
        // 0x461f18: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461F1Cu;
        goto label_461f1c;
    }
    ctx->pc = 0x461F14u;
    SET_GPR_U32(ctx, 31, 0x461F1Cu);
    ctx->pc = 0x461F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461F14u;
    // 0x461f18: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x461F14u, 0x461F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461F1Cu;
label_461f1c:
    // 0x461f1c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x461f1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461f20:
    // 0x461f20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x461f20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_461f24:
    // 0x461f24: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x461f24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_461f28:
    // 0x461f28: 0xc115ce6  jal         func_457398
label_461f2c:
    if (ctx->pc == 0x461F2Cu) {
        ctx->pc = 0x461F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461F28u;
        // 0x461f2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461F30u;
        goto label_461f30;
    }
    ctx->pc = 0x461F28u;
    SET_GPR_U32(ctx, 31, 0x461F30u);
    ctx->pc = 0x461F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461F28u;
    // 0x461f2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x461F28u, 0x461F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461F30u;
label_461f30:
    // 0x461f30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x461f30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461f34:
    // 0x461f34: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x461f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_461f38:
    // 0x461f38: 0xc0d24e2  jal         func_349388
label_461f3c:
    if (ctx->pc == 0x461F3Cu) {
        ctx->pc = 0x461F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461F38u;
        // 0x461f3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461F40u;
        goto label_461f40;
    }
    ctx->pc = 0x461F38u;
    SET_GPR_U32(ctx, 31, 0x461F40u);
    ctx->pc = 0x461F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461F38u;
    // 0x461f3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349388u, 0x461F38u, 0x461F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461F40u;
label_461f40:
    // 0x461f40: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x461f40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_461f44:
    // 0x461f44: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x461f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
label_461f48:
    // 0x461f48: 0x24636330  addiu       $v1, $v1, 0x6330
    ctx->pc = 0x461f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25392));
label_461f4c:
    // 0x461f4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x461f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_461f50:
    // 0x461f50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x461f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_461f54:
    // 0x461f54: 0xc117a4c  jal         func_45E930
label_461f58:
    if (ctx->pc == 0x461F58u) {
        ctx->pc = 0x461F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461F54u;
        // 0x461f58: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461F5Cu;
        goto label_461f5c;
    }
    ctx->pc = 0x461F54u;
    SET_GPR_U32(ctx, 31, 0x461F5Cu);
    ctx->pc = 0x461F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461F54u;
    // 0x461f58: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x461F54u, 0x461F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461F5Cu;
label_461f5c:
    // 0x461f5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x461f5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461f60:
    // 0x461f60: 0xc116f22  jal         func_45BC88
label_461f64:
    if (ctx->pc == 0x461F64u) {
        ctx->pc = 0x461F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461F60u;
        // 0x461f64: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461F68u;
        goto label_461f68;
    }
    ctx->pc = 0x461F60u;
    SET_GPR_U32(ctx, 31, 0x461F68u);
    ctx->pc = 0x461F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461F60u;
    // 0x461f64: 0x26a40008  addiu       $a0, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x461F60u, 0x461F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461F68u;
label_461f68:
    // 0x461f68: 0xc117a02  jal         func_45E808
label_461f6c:
    if (ctx->pc == 0x461F6Cu) {
        ctx->pc = 0x461F70u;
        goto label_461f70;
    }
    ctx->pc = 0x461F68u;
    SET_GPR_U32(ctx, 31, 0x461F70u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x461F68u, 0x461F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461F70u;
label_461f70:
    // 0x461f70: 0xc117170  jal         func_45C5C0
label_461f74:
    if (ctx->pc == 0x461F74u) {
        ctx->pc = 0x461F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461F70u;
        // 0x461f74: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461F78u;
        goto label_461f78;
    }
    ctx->pc = 0x461F70u;
    SET_GPR_U32(ctx, 31, 0x461F78u);
    ctx->pc = 0x461F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461F70u;
    // 0x461f74: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x461F70u, 0x461F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461F78u;
label_461f78:
    // 0x461f78: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x461f78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461f7c:
    // 0x461f7c: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x461f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_461f80:
    // 0x461f80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x461f80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_461f84:
    // 0x461f84: 0xc115ce6  jal         func_457398
label_461f88:
    if (ctx->pc == 0x461F88u) {
        ctx->pc = 0x461F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461F84u;
        // 0x461f88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461F8Cu;
        goto label_461f8c;
    }
    ctx->pc = 0x461F84u;
    SET_GPR_U32(ctx, 31, 0x461F8Cu);
    ctx->pc = 0x461F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461F84u;
    // 0x461f88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x461F84u, 0x461F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461F8Cu;
label_461f8c:
    // 0x461f8c: 0x8ec7000c  lw          $a3, 0xC($s6)
    ctx->pc = 0x461f8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_461f90:
    // 0x461f90: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x461f90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_461f94:
    // 0x461f94: 0x8ec60008  lw          $a2, 0x8($s6)
    ctx->pc = 0x461f94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
label_461f98:
    // 0x461f98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x461f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461f9c:
    // 0x461f9c: 0xc0d250c  jal         func_349430
label_461fa0:
    if (ctx->pc == 0x461FA0u) {
        ctx->pc = 0x461FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461F9Cu;
        // 0x461fa0: 0x8ec50004  lw          $a1, 0x4($s6) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461FA4u;
        goto label_461fa4;
    }
    ctx->pc = 0x461F9Cu;
    SET_GPR_U32(ctx, 31, 0x461FA4u);
    ctx->pc = 0x461FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461F9Cu;
    // 0x461fa0: 0x8ec50004  lw          $a1, 0x4($s6) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349430u, 0x461F9Cu, 0x461FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461FA4u;
label_461fa4:
    // 0x461fa4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x461fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_461fa8:
    // 0x461fa8: 0xc117a4c  jal         func_45E930
label_461fac:
    if (ctx->pc == 0x461FACu) {
        ctx->pc = 0x461FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461FA8u;
        // 0x461fac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461FB0u;
        goto label_461fb0;
    }
    ctx->pc = 0x461FA8u;
    SET_GPR_U32(ctx, 31, 0x461FB0u);
    ctx->pc = 0x461FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461FA8u;
    // 0x461fac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x461FA8u, 0x461FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461FB0u;
label_461fb0:
    // 0x461fb0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x461fb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_461fb4:
    // 0x461fb4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x461fb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_461fb8:
    // 0x461fb8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x461fb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_461fbc:
    // 0x461fbc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x461fbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_461fc0:
    // 0x461fc0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x461fc0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_461fc4:
    // 0x461fc4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x461fc4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_461fc8:
    // 0x461fc8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x461fc8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_461fcc:
    // 0x461fcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x461fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_461fd0:
    // 0x461fd0: 0x3e00008  jr          $ra
label_461fd4:
    if (ctx->pc == 0x461FD4u) {
        ctx->pc = 0x461FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461FD0u;
        // 0x461fd4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461FD8u;
        goto label_461fd8;
    }
    ctx->pc = 0x461FD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x461FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461FD0u;
        // 0x461fd4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461FD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x461FD8u;
label_461fd8:
    // 0x461fd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x461fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_461fdc:
    // 0x461fdc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x461fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_461fe0:
    // 0x461fe0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x461fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_461fe4:
    // 0x461fe4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x461fe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_461fe8:
    // 0x461fe8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x461fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_461fec:
    // 0x461fec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x461fecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_461ff0:
    // 0x461ff0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x461ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_461ff4:
    // 0x461ff4: 0xc1171c4  jal         func_45C710
label_461ff8:
    if (ctx->pc == 0x461FF8u) {
        ctx->pc = 0x461FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461FF4u;
        // 0x461ff8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461FFCu;
        goto label_461ffc;
    }
    ctx->pc = 0x461FF4u;
    SET_GPR_U32(ctx, 31, 0x461FFCu);
    ctx->pc = 0x461FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461FF4u;
    // 0x461ff8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x461FF4u, 0x461FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461FFCu;
label_461ffc:
    // 0x461ffc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x461ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_462000:
    // 0x462000: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x462000u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_462004:
    // 0x462004: 0x8c6500c4  lw          $a1, 0xC4($v1)
    ctx->pc = 0x462004u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_462008:
    // 0x462008: 0xa0f809  jalr        $a1
label_46200c:
    if (ctx->pc == 0x46200Cu) {
        ctx->pc = 0x46200Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462008u;
        // 0x46200c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462010u;
        goto label_462010;
    }
    ctx->pc = 0x462008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x462010u);
        ctx->pc = 0x46200Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462008u;
        // 0x46200c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462008u, 0x462010u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462010u;
label_462010:
    // 0x462010: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_462014:
    if (ctx->pc == 0x462014u) {
        ctx->pc = 0x462014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462010u;
        // 0x462014: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462018u;
        goto label_462018;
    }
    ctx->pc = 0x462010u;
    {
        const bool branch_taken_0x462010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x462014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462010u;
        // 0x462014: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462010) {
            ctx->pc = 0x46202Cu;
            goto label_46202c;
        }
    }
    ctx->pc = 0x462018u;
label_462018:
    // 0x462018: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x462018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46201c:
    // 0x46201c: 0xc117104  jal         func_45C410
label_462020:
    if (ctx->pc == 0x462020u) {
        ctx->pc = 0x462020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46201Cu;
        // 0x462020: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462024u;
        goto label_462024;
    }
    ctx->pc = 0x46201Cu;
    SET_GPR_U32(ctx, 31, 0x462024u);
    ctx->pc = 0x462020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46201Cu;
    // 0x462020: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x46201Cu, 0x462024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462024u;
label_462024:
    // 0x462024: 0x1000000f  b           . + 4 + (0xF << 2)
label_462028:
    if (ctx->pc == 0x462028u) {
        ctx->pc = 0x462028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462024u;
        // 0x462028: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46202Cu;
        goto label_46202c;
    }
    ctx->pc = 0x462024u;
    {
        const bool branch_taken_0x462024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x462028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462024u;
        // 0x462028: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462024) {
            ctx->pc = 0x462064u;
            goto label_462064;
        }
    }
    ctx->pc = 0x46202Cu;
label_46202c:
    // 0x46202c: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x46202cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_462030:
    // 0x462030: 0xc10296e  jal         func_40A5B8
label_462034:
    if (ctx->pc == 0x462034u) {
        ctx->pc = 0x462034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462030u;
        // 0x462034: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462038u;
        goto label_462038;
    }
    ctx->pc = 0x462030u;
    SET_GPR_U32(ctx, 31, 0x462038u);
    ctx->pc = 0x462034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462030u;
    // 0x462034: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A5B8u, 0x462030u, 0x462038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462038u;
label_462038:
    // 0x462038: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x462038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_46203c:
    // 0x46203c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46203cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462040:
    // 0x462040: 0xc0f7284  jal         func_3DCA10
label_462044:
    if (ctx->pc == 0x462044u) {
        ctx->pc = 0x462044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462040u;
        // 0x462044: 0x24a5fa30  addiu       $a1, $a1, -0x5D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965808));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462048u;
        goto label_462048;
    }
    ctx->pc = 0x462040u;
    SET_GPR_U32(ctx, 31, 0x462048u);
    ctx->pc = 0x462044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462040u;
    // 0x462044: 0x24a5fa30  addiu       $a1, $a1, -0x5D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x462040u, 0x462048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462048u;
label_462048:
    // 0x462048: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x462048u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_46204c:
    // 0x46204c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x46204cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462050:
    // 0x462050: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x462050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_462054:
    // 0x462054: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x462054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_462058:
    // 0x462058: 0xc0f75f4  jal         func_3DD7D0
label_46205c:
    if (ctx->pc == 0x46205Cu) {
        ctx->pc = 0x46205Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462058u;
        // 0x46205c: 0x24e7fa10  addiu       $a3, $a3, -0x5F0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462060u;
        goto label_462060;
    }
    ctx->pc = 0x462058u;
    SET_GPR_U32(ctx, 31, 0x462060u);
    ctx->pc = 0x46205Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462058u;
    // 0x46205c: 0x24e7fa10  addiu       $a3, $a3, -0x5F0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x462058u, 0x462060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462060u;
label_462060:
    // 0x462060: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x462060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_462064:
    // 0x462064: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x462064u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_462068:
    // 0x462068: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x462068u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46206c:
    // 0x46206c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46206cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_462070:
    // 0x462070: 0x3e00008  jr          $ra
label_462074:
    if (ctx->pc == 0x462074u) {
        ctx->pc = 0x462074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462070u;
        // 0x462074: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462078u;
        goto label_462078;
    }
    ctx->pc = 0x462070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462070u;
        // 0x462074: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x462078u;
label_462078:
    // 0x462078: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x462078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_46207c:
    // 0x46207c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x46207cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_462080:
    // 0x462080: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x462080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_462084:
    // 0x462084: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x462084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_462088:
    // 0x462088: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x462088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_46208c:
    // 0x46208c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x46208cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_462090:
    // 0x462090: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x462090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_462094:
    // 0x462094: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x462094u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_462098:
    // 0x462098: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x462098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_46209c:
    // 0x46209c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46209cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4620a0:
    // 0x4620a0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4620a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4620a4:
    // 0x4620a4: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x4620a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_4620a8:
    // 0x4620a8: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x4620a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_4620ac:
    // 0x4620ac: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x4620acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_4620b0:
    // 0x4620b0: 0x40f809  jalr        $v0
label_4620b4:
    if (ctx->pc == 0x4620B4u) {
        ctx->pc = 0x4620B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4620B0u;
        // 0x4620b4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4620B8u;
        goto label_4620b8;
    }
    ctx->pc = 0x4620B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4620B8u);
        ctx->pc = 0x4620B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4620B0u;
        // 0x4620b4: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4620B0u, 0x4620B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4620B8u;
label_4620b8:
    // 0x4620b8: 0xc117a02  jal         func_45E808
label_4620bc:
    if (ctx->pc == 0x4620BCu) {
        ctx->pc = 0x4620BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4620B8u;
        // 0x4620bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4620C0u;
        goto label_4620c0;
    }
    ctx->pc = 0x4620B8u;
    SET_GPR_U32(ctx, 31, 0x4620C0u);
    ctx->pc = 0x4620BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4620B8u;
    // 0x4620bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x4620B8u, 0x4620C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4620C0u;
label_4620c0:
    // 0x4620c0: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x4620c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4620c4:
    // 0x4620c4: 0xc117170  jal         func_45C5C0
label_4620c8:
    if (ctx->pc == 0x4620C8u) {
        ctx->pc = 0x4620C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4620C4u;
        // 0x4620c8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4620CCu;
        goto label_4620cc;
    }
    ctx->pc = 0x4620C4u;
    SET_GPR_U32(ctx, 31, 0x4620CCu);
    ctx->pc = 0x4620C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4620C4u;
    // 0x4620c8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x4620C4u, 0x4620CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4620CCu;
label_4620cc:
    // 0x4620cc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4620ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4620d0:
    // 0x4620d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4620d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4620d4:
    // 0x4620d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4620d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4620d8:
    // 0x4620d8: 0xc115ce6  jal         func_457398
label_4620dc:
    if (ctx->pc == 0x4620DCu) {
        ctx->pc = 0x4620DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4620D8u;
        // 0x4620dc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4620E0u;
        goto label_4620e0;
    }
    ctx->pc = 0x4620D8u;
    SET_GPR_U32(ctx, 31, 0x4620E0u);
    ctx->pc = 0x4620DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4620D8u;
    // 0x4620dc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x4620D8u, 0x4620E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4620E0u;
label_4620e0:
    // 0x4620e0: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x4620e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_4620e4:
    // 0x4620e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4620e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4620e8:
    // 0x4620e8: 0x26120008  addiu       $s2, $s0, 0x8
    ctx->pc = 0x4620e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_4620ec:
    // 0x4620ec: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x4620ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_4620f0:
    // 0x4620f0: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x4620f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_4620f4:
    // 0x4620f4: 0x40f809  jalr        $v0
label_4620f8:
    if (ctx->pc == 0x4620F8u) {
        ctx->pc = 0x4620F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4620F4u;
        // 0x4620f8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4620FCu;
        goto label_4620fc;
    }
    ctx->pc = 0x4620F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4620FCu);
        ctx->pc = 0x4620F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4620F4u;
        // 0x4620f8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4620F4u, 0x4620FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4620FCu;
label_4620fc:
    // 0x4620fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4620fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_462100:
    // 0x462100: 0xc115cd0  jal         func_457340
label_462104:
    if (ctx->pc == 0x462104u) {
        ctx->pc = 0x462104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462100u;
        // 0x462104: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462108u;
        goto label_462108;
    }
    ctx->pc = 0x462100u;
    SET_GPR_U32(ctx, 31, 0x462108u);
    ctx->pc = 0x462104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462100u;
    // 0x462104: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x462100u, 0x462108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462108u;
label_462108:
    // 0x462108: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x462108u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_46210c:
    // 0x46210c: 0x24635a50  addiu       $v1, $v1, 0x5A50
    ctx->pc = 0x46210cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23120));
label_462110:
    // 0x462110: 0xc117170  jal         func_45C5C0
label_462114:
    if (ctx->pc == 0x462114u) {
        ctx->pc = 0x462114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462110u;
        // 0x462114: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462118u;
        goto label_462118;
    }
    ctx->pc = 0x462110u;
    SET_GPR_U32(ctx, 31, 0x462118u);
    ctx->pc = 0x462114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462110u;
    // 0x462114: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x462110u, 0x462118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462118u;
label_462118:
    // 0x462118: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x462118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_46211c:
    // 0x46211c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x46211cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_462120:
    // 0x462120: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x462120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462124:
    // 0x462124: 0xc116ece  jal         func_45BB38
label_462128:
    if (ctx->pc == 0x462128u) {
        ctx->pc = 0x462128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462124u;
        // 0x462128: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46212Cu;
        goto label_46212c;
    }
    ctx->pc = 0x462124u;
    SET_GPR_U32(ctx, 31, 0x46212Cu);
    ctx->pc = 0x462128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462124u;
    // 0x462128: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x462124u, 0x46212Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46212Cu;
label_46212c:
    // 0x46212c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x46212cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_462130:
    // 0x462130: 0xc117a4c  jal         func_45E930
label_462134:
    if (ctx->pc == 0x462134u) {
        ctx->pc = 0x462134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462130u;
        // 0x462134: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462138u;
        goto label_462138;
    }
    ctx->pc = 0x462130u;
    SET_GPR_U32(ctx, 31, 0x462138u);
    ctx->pc = 0x462134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462130u;
    // 0x462134: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x462130u, 0x462138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462138u;
label_462138:
    // 0x462138: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x462138u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46213c:
    // 0x46213c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x46213cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_462140:
    // 0x462140: 0x10000016  b           . + 4 + (0x16 << 2)
label_462144:
    if (ctx->pc == 0x462144u) {
        ctx->pc = 0x462144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462140u;
        // 0x462144: 0x24536358  addiu       $s3, $v0, 0x6358 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 25432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462148u;
        goto label_462148;
    }
    ctx->pc = 0x462140u;
    {
        const bool branch_taken_0x462140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x462144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462140u;
        // 0x462144: 0x24536358  addiu       $s3, $v0, 0x6358 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 25432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462140) {
            ctx->pc = 0x46219Cu;
            goto label_46219c;
        }
    }
    ctx->pc = 0x462148u;
label_462148:
    // 0x462148: 0xc117a02  jal         func_45E808
label_46214c:
    if (ctx->pc == 0x46214Cu) {
        ctx->pc = 0x46214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462148u;
        // 0x46214c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462150u;
        goto label_462150;
    }
    ctx->pc = 0x462148u;
    SET_GPR_U32(ctx, 31, 0x462150u);
    ctx->pc = 0x46214Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462148u;
    // 0x46214c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x462148u, 0x462150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462150u;
label_462150:
    // 0x462150: 0xc117170  jal         func_45C5C0
label_462154:
    if (ctx->pc == 0x462154u) {
        ctx->pc = 0x462154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462150u;
        // 0x462154: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462158u;
        goto label_462158;
    }
    ctx->pc = 0x462150u;
    SET_GPR_U32(ctx, 31, 0x462158u);
    ctx->pc = 0x462154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462150u;
    // 0x462154: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x462150u, 0x462158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462158u;
label_462158:
    // 0x462158: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x462158u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46215c:
    // 0x46215c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x46215cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_462160:
    // 0x462160: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x462160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_462164:
    // 0x462164: 0xc115ce6  jal         func_457398
label_462168:
    if (ctx->pc == 0x462168u) {
        ctx->pc = 0x462168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462164u;
        // 0x462168: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46216Cu;
        goto label_46216c;
    }
    ctx->pc = 0x462164u;
    SET_GPR_U32(ctx, 31, 0x46216Cu);
    ctx->pc = 0x462168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462164u;
    // 0x462168: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x462164u, 0x46216Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46216Cu;
label_46216c:
    // 0x46216c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x46216cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462170:
    // 0x462170: 0xc0d6ce0  jal         func_35B380
label_462174:
    if (ctx->pc == 0x462174u) {
        ctx->pc = 0x462174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462170u;
        // 0x462174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462178u;
        goto label_462178;
    }
    ctx->pc = 0x462170u;
    SET_GPR_U32(ctx, 31, 0x462178u);
    ctx->pc = 0x462174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462170u;
    // 0x462174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B380u, 0x462170u, 0x462178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462178u;
label_462178:
    // 0x462178: 0xae150008  sw          $s5, 0x8($s0)
    ctx->pc = 0x462178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
label_46217c:
    // 0x46217c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46217cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_462180:
    // 0x462180: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x462180u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
label_462184:
    // 0x462184: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x462184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_462188:
    // 0x462188: 0xc117a4c  jal         func_45E930
label_46218c:
    if (ctx->pc == 0x46218Cu) {
        ctx->pc = 0x46218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462188u;
        // 0x46218c: 0x26b50100  addiu       $s5, $s5, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462190u;
        goto label_462190;
    }
    ctx->pc = 0x462188u;
    SET_GPR_U32(ctx, 31, 0x462190u);
    ctx->pc = 0x46218Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462188u;
    // 0x46218c: 0x26b50100  addiu       $s5, $s5, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x462188u, 0x462190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462190u;
label_462190:
    // 0x462190: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x462190u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462194:
    // 0x462194: 0xc116f22  jal         func_45BC88
label_462198:
    if (ctx->pc == 0x462198u) {
        ctx->pc = 0x462198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462194u;
        // 0x462198: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46219Cu;
        goto label_46219c;
    }
    ctx->pc = 0x462194u;
    SET_GPR_U32(ctx, 31, 0x46219Cu);
    ctx->pc = 0x462198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462194u;
    // 0x462198: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x462194u, 0x46219Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46219Cu;
label_46219c:
    // 0x46219c: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x46219cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_4621a0:
    // 0x4621a0: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x4621a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_4621a4:
    // 0x4621a4: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x4621a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_4621a8:
    // 0x4621a8: 0x40f809  jalr        $v0
label_4621ac:
    if (ctx->pc == 0x4621ACu) {
        ctx->pc = 0x4621ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4621A8u;
        // 0x4621ac: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4621B0u;
        goto label_4621b0;
    }
    ctx->pc = 0x4621A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4621B0u);
        ctx->pc = 0x4621ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4621A8u;
        // 0x4621ac: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4621A8u, 0x4621B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4621B0u;
label_4621b0:
    // 0x4621b0: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x4621b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_4621b4:
    // 0x4621b4: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
label_4621b8:
    if (ctx->pc == 0x4621B8u) {
        ctx->pc = 0x4621B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4621B4u;
        // 0x4621b8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4621BCu;
        goto label_4621bc;
    }
    ctx->pc = 0x4621B4u;
    {
        const bool branch_taken_0x4621b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4621B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4621B4u;
        // 0x4621b8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4621b4) {
            ctx->pc = 0x462148u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_462148;
        }
    }
    ctx->pc = 0x4621BCu;
label_4621bc:
    // 0x4621bc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4621bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4621c0:
    // 0x4621c0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4621c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4621c4:
    // 0x4621c4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4621c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4621c8:
    // 0x4621c8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4621c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4621cc:
    // 0x4621cc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4621ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4621d0:
    // 0x4621d0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4621d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4621d4:
    // 0x4621d4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4621d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4621d8:
    // 0x4621d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4621d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4621dc:
    // 0x4621dc: 0x3e00008  jr          $ra
label_4621e0:
    if (ctx->pc == 0x4621E0u) {
        ctx->pc = 0x4621E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4621DCu;
        // 0x4621e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4621E4u;
        goto label_4621e4;
    }
    ctx->pc = 0x4621DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4621E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4621DCu;
        // 0x4621e0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4621DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4621E4u;
label_4621e4:
    // 0x4621e4: 0x0  nop
    ctx->pc = 0x4621e4u;
    // NOP
label_4621e8:
    // 0x4621e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4621e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4621ec:
    // 0x4621ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4621ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_4621f0:
    // 0x4621f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4621f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4621f4:
    // 0x4621f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4621f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4621f8:
    // 0x4621f8: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x4621f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_4621fc:
    // 0x4621fc: 0xc102b08  jal         func_40AC20
label_462200:
    if (ctx->pc == 0x462200u) {
        ctx->pc = 0x462200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4621FCu;
        // 0x462200: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462204u;
        goto label_462204;
    }
    ctx->pc = 0x4621FCu;
    SET_GPR_U32(ctx, 31, 0x462204u);
    ctx->pc = 0x462200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4621FCu;
    // 0x462200: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40AC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40AC20u, 0x4621FCu, 0x462204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462204u;
label_462204:
    // 0x462204: 0xc0f49ca  jal         func_3D2728
label_462208:
    if (ctx->pc == 0x462208u) {
        ctx->pc = 0x46220Cu;
        goto label_46220c;
    }
    ctx->pc = 0x462204u;
    SET_GPR_U32(ctx, 31, 0x46220Cu);
    ctx->pc = 0x3D2728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2728u, 0x462204u, 0x46220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46220Cu;
label_46220c:
    // 0x46220c: 0xc118658  jal         func_461960
label_462210:
    if (ctx->pc == 0x462210u) {
        ctx->pc = 0x462210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46220Cu;
        // 0x462210: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462214u;
        goto label_462214;
    }
    ctx->pc = 0x46220Cu;
    SET_GPR_U32(ctx, 31, 0x462214u);
    ctx->pc = 0x462210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46220Cu;
    // 0x462210: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x461960u;
    goto label_461960;
    ctx->pc = 0x462214u;
label_462214:
    // 0x462214: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x462214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_462218:
    // 0x462218: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x462218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_46221c:
    // 0x46221c: 0x3e00008  jr          $ra
label_462220:
    if (ctx->pc == 0x462220u) {
        ctx->pc = 0x462220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46221Cu;
        // 0x462220: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462224u;
        goto label_462224;
    }
    ctx->pc = 0x46221Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46221Cu;
        // 0x462220: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46221Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x462224u;
label_462224:
    // 0x462224: 0x0  nop
    ctx->pc = 0x462224u;
    // NOP
label_462228:
    // 0x462228: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x462228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_46222c:
    // 0x46222c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46222cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_462230:
    // 0x462230: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x462230u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_462234:
    // 0x462234: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x462234u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_462238:
    // 0x462238: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x462238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_46223c:
    // 0x46223c: 0xc102b90  jal         func_40AE40
label_462240:
    if (ctx->pc == 0x462240u) {
        ctx->pc = 0x462240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46223Cu;
        // 0x462240: 0x8e05003c  lw          $a1, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462244u;
        goto label_462244;
    }
    ctx->pc = 0x46223Cu;
    SET_GPR_U32(ctx, 31, 0x462244u);
    ctx->pc = 0x462240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46223Cu;
    // 0x462240: 0x8e05003c  lw          $a1, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40AE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40AE40u, 0x46223Cu, 0x462244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462244u;
label_462244:
    // 0x462244: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x462244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_462248:
    // 0x462248: 0x26100028  addiu       $s0, $s0, 0x28
    ctx->pc = 0x462248u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_46224c:
    // 0x46224c: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x46224cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_462250:
    // 0x462250: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x462250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_462254:
    // 0x462254: 0x60f809  jalr        $v1
label_462258:
    if (ctx->pc == 0x462258u) {
        ctx->pc = 0x462258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462254u;
        // 0x462258: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46225Cu;
        goto label_46225c;
    }
    ctx->pc = 0x462254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x46225Cu);
        ctx->pc = 0x462258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462254u;
        // 0x462258: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462254u, 0x46225Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46225Cu;
label_46225c:
    // 0x46225c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46225cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_462260:
    // 0x462260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x462260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_462264:
    // 0x462264: 0x3e00008  jr          $ra
label_462268:
    if (ctx->pc == 0x462268u) {
        ctx->pc = 0x462268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462264u;
        // 0x462268: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46226Cu;
        goto label_46226c;
    }
    ctx->pc = 0x462264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462264u;
        // 0x462268: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46226Cu;
label_46226c:
    // 0x46226c: 0x0  nop
    ctx->pc = 0x46226cu;
    // NOP
label_462270:
    // 0x462270: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x462270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_462274:
    // 0x462274: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x462274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_462278:
    // 0x462278: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x462278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_46227c:
    // 0x46227c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x46227cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_462280:
    // 0x462280: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x462280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_462284:
    // 0x462284: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x462284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_462288:
    // 0x462288: 0x26720008  addiu       $s2, $s3, 0x8
    ctx->pc = 0x462288u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_46228c:
    // 0x46228c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x46228cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_462290:
    // 0x462290: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x462290u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_462294:
    // 0x462294: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_462298:
    if (ctx->pc == 0x462298u) {
        ctx->pc = 0x462298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462294u;
        // 0x462298: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46229Cu;
        goto label_46229c;
    }
    ctx->pc = 0x462294u;
    {
        const bool branch_taken_0x462294 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x462298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462294u;
        // 0x462298: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462294) {
            ctx->pc = 0x4622D8u;
            goto label_4622d8;
        }
    }
    ctx->pc = 0x46229Cu;
label_46229c:
    // 0x46229c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x46229cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4622a0:
    // 0x4622a0: 0xc117016  jal         func_45C058
label_4622a4:
    if (ctx->pc == 0x4622A4u) {
        ctx->pc = 0x4622A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4622A0u;
        // 0x4622a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4622A8u;
        goto label_4622a8;
    }
    ctx->pc = 0x4622A0u;
    SET_GPR_U32(ctx, 31, 0x4622A8u);
    ctx->pc = 0x4622A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4622A0u;
    // 0x4622a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x4622A0u, 0x4622A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4622A8u;
label_4622a8:
    // 0x4622a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4622a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4622ac:
    // 0x4622ac: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x4622acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4622b0:
    // 0x4622b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4622b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4622b4:
    // 0x4622b4: 0x8e660040  lw          $a2, 0x40($s3)
    ctx->pc = 0x4622b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_4622b8:
    // 0x4622b8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x4622b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_4622bc:
    // 0x4622bc: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x4622bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_4622c0:
    // 0x4622c0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4622c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4622c4:
    // 0x4622c4: 0x60f809  jalr        $v1
label_4622c8:
    if (ctx->pc == 0x4622C8u) {
        ctx->pc = 0x4622C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4622C4u;
        // 0x4622c8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4622CCu;
        goto label_4622cc;
    }
    ctx->pc = 0x4622C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4622CCu);
        ctx->pc = 0x4622C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4622C4u;
        // 0x4622c8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4622C4u, 0x4622CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4622CCu;
label_4622cc:
    // 0x4622cc: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x4622ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_4622d0:
    // 0x4622d0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_4622d4:
    if (ctx->pc == 0x4622D4u) {
        ctx->pc = 0x4622D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4622D0u;
        // 0x4622d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4622D8u;
        goto label_4622d8;
    }
    ctx->pc = 0x4622D0u;
    {
        const bool branch_taken_0x4622d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4622D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4622D0u;
        // 0x4622d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4622d0) {
            ctx->pc = 0x4622A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4622a0;
        }
    }
    ctx->pc = 0x4622D8u;
label_4622d8:
    // 0x4622d8: 0x8e62004c  lw          $v0, 0x4C($s3)
    ctx->pc = 0x4622d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
label_4622dc:
    // 0x4622dc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_4622e0:
    if (ctx->pc == 0x4622E0u) {
        ctx->pc = 0x4622E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4622DCu;
        // 0x4622e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4622E4u;
        goto label_4622e4;
    }
    ctx->pc = 0x4622DCu;
    {
        const bool branch_taken_0x4622dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4622E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4622DCu;
        // 0x4622e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4622dc) {
            ctx->pc = 0x462308u;
            goto label_462308;
        }
    }
    ctx->pc = 0x4622E4u;
label_4622e4:
    // 0x4622e4: 0x8e630028  lw          $v1, 0x28($s3)
    ctx->pc = 0x4622e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_4622e8:
    // 0x4622e8: 0xae620050  sw          $v0, 0x50($s3)
    ctx->pc = 0x4622e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 2));
label_4622ec:
    // 0x4622ec: 0x26650028  addiu       $a1, $s3, 0x28
    ctx->pc = 0x4622ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
label_4622f0:
    // 0x4622f0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x4622f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_4622f4:
    // 0x4622f4: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x4622f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_4622f8:
    // 0x4622f8: 0x40f809  jalr        $v0
label_4622fc:
    if (ctx->pc == 0x4622FCu) {
        ctx->pc = 0x4622FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4622F8u;
        // 0x4622fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462300u;
        goto label_462300;
    }
    ctx->pc = 0x4622F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462300u);
        ctx->pc = 0x4622FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4622F8u;
        // 0x4622fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4622F8u, 0x462300u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462300u;
label_462300:
    // 0x462300: 0x10000082  b           . + 4 + (0x82 << 2)
label_462304:
    if (ctx->pc == 0x462304u) {
        ctx->pc = 0x462304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462300u;
        // 0x462304: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462308u;
        goto label_462308;
    }
    ctx->pc = 0x462300u;
    {
        const bool branch_taken_0x462300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x462304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462300u;
        // 0x462304: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462300) {
            ctx->pc = 0x46250Cu;
            goto label_46250c;
        }
    }
    ctx->pc = 0x462308u;
label_462308:
    // 0x462308: 0xc117170  jal         func_45C5C0
label_46230c:
    if (ctx->pc == 0x46230Cu) {
        ctx->pc = 0x46230Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462308u;
        // 0x46230c: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462310u;
        goto label_462310;
    }
    ctx->pc = 0x462308u;
    SET_GPR_U32(ctx, 31, 0x462310u);
    ctx->pc = 0x46230Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462308u;
    // 0x46230c: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x462308u, 0x462310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462310u;
label_462310:
    // 0x462310: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x462310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462314:
    // 0x462314: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x462314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_462318:
    // 0x462318: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x462318u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46231c:
    // 0x46231c: 0xc11600c  jal         func_458030
label_462320:
    if (ctx->pc == 0x462320u) {
        ctx->pc = 0x462320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46231Cu;
        // 0x462320: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462324u;
        goto label_462324;
    }
    ctx->pc = 0x46231Cu;
    SET_GPR_U32(ctx, 31, 0x462324u);
    ctx->pc = 0x462320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46231Cu;
    // 0x462320: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x46231Cu, 0x462324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462324u;
label_462324:
    // 0x462324: 0xc1171c4  jal         func_45C710
label_462328:
    if (ctx->pc == 0x462328u) {
        ctx->pc = 0x462328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462324u;
        // 0x462328: 0x2610fa38  addiu       $s0, $s0, -0x5C8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965816));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46232Cu;
        goto label_46232c;
    }
    ctx->pc = 0x462324u;
    SET_GPR_U32(ctx, 31, 0x46232Cu);
    ctx->pc = 0x462328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462324u;
    // 0x462328: 0x2610fa38  addiu       $s0, $s0, -0x5C8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x462324u, 0x46232Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46232Cu;
label_46232c:
    // 0x46232c: 0x8e660040  lw          $a2, 0x40($s3)
    ctx->pc = 0x46232cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
label_462330:
    // 0x462330: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x462330u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_462334:
    // 0x462334: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x462334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462338:
    // 0x462338: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x462338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46233c:
    // 0x46233c: 0x24a52a88  addiu       $a1, $a1, 0x2A88
    ctx->pc = 0x46233cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10888));
label_462340:
    // 0x462340: 0xc1161a0  jal         func_458680
label_462344:
    if (ctx->pc == 0x462344u) {
        ctx->pc = 0x462344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462340u;
        // 0x462344: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462348u;
        goto label_462348;
    }
    ctx->pc = 0x462340u;
    SET_GPR_U32(ctx, 31, 0x462348u);
    ctx->pc = 0x462344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462340u;
    // 0x462344: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x462340u, 0x462348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462348u;
label_462348:
    // 0x462348: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x462348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_46234c:
    // 0x46234c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x46234cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_462350:
    // 0x462350: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x462350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_462354:
    // 0x462354: 0x40f809  jalr        $v0
label_462358:
    if (ctx->pc == 0x462358u) {
        ctx->pc = 0x462358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462354u;
        // 0x462358: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46235Cu;
        goto label_46235c;
    }
    ctx->pc = 0x462354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46235Cu);
        ctx->pc = 0x462358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462354u;
        // 0x462358: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462354u, 0x46235Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46235Cu;
label_46235c:
    // 0x46235c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46235cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462360:
    // 0x462360: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x462360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_462364:
    // 0x462364: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x462364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462368:
    // 0x462368: 0xc1161a0  jal         func_458680
label_46236c:
    if (ctx->pc == 0x46236Cu) {
        ctx->pc = 0x46236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462368u;
        // 0x46236c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462370u;
        goto label_462370;
    }
    ctx->pc = 0x462368u;
    SET_GPR_U32(ctx, 31, 0x462370u);
    ctx->pc = 0x46236Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462368u;
    // 0x46236c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x462368u, 0x462370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462370u;
label_462370:
    // 0x462370: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x462370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_462374:
    // 0x462374: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x462374u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_462378:
    // 0x462378: 0x2610fa40  addiu       $s0, $s0, -0x5C0
    ctx->pc = 0x462378u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965824));
label_46237c:
    // 0x46237c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x46237cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_462380:
    // 0x462380: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x462380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_462384:
    // 0x462384: 0x40f809  jalr        $v0
label_462388:
    if (ctx->pc == 0x462388u) {
        ctx->pc = 0x462388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462384u;
        // 0x462388: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46238Cu;
        goto label_46238c;
    }
    ctx->pc = 0x462384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46238Cu);
        ctx->pc = 0x462388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462384u;
        // 0x462388: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462384u, 0x46238Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46238Cu;
label_46238c:
    // 0x46238c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46238cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462390:
    // 0x462390: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x462390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_462394:
    // 0x462394: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x462394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462398:
    // 0x462398: 0xc1161a0  jal         func_458680
label_46239c:
    if (ctx->pc == 0x46239Cu) {
        ctx->pc = 0x46239Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462398u;
        // 0x46239c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4623A0u;
        goto label_4623a0;
    }
    ctx->pc = 0x462398u;
    SET_GPR_U32(ctx, 31, 0x4623A0u);
    ctx->pc = 0x46239Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462398u;
    // 0x46239c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x462398u, 0x4623A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4623A0u;
label_4623a0:
    // 0x4623a0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4623a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4623a4:
    // 0x4623a4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4623a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_4623a8:
    // 0x4623a8: 0x2610fa48  addiu       $s0, $s0, -0x5B8
    ctx->pc = 0x4623a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965832));
label_4623ac:
    // 0x4623ac: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x4623acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_4623b0:
    // 0x4623b0: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x4623b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_4623b4:
    // 0x4623b4: 0x40f809  jalr        $v0
label_4623b8:
    if (ctx->pc == 0x4623B8u) {
        ctx->pc = 0x4623B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4623B4u;
        // 0x4623b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4623BCu;
        goto label_4623bc;
    }
    ctx->pc = 0x4623B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4623BCu);
        ctx->pc = 0x4623B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4623B4u;
        // 0x4623b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4623B4u, 0x4623BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4623BCu;
label_4623bc:
    // 0x4623bc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4623bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4623c0:
    // 0x4623c0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4623c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4623c4:
    // 0x4623c4: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x4623c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_4623c8:
    // 0x4623c8: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x4623c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_4623cc:
    // 0x4623cc: 0x40f809  jalr        $v0
label_4623d0:
    if (ctx->pc == 0x4623D0u) {
        ctx->pc = 0x4623D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4623CCu;
        // 0x4623d0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4623D4u;
        goto label_4623d4;
    }
    ctx->pc = 0x4623CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4623D4u);
        ctx->pc = 0x4623D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4623CCu;
        // 0x4623d0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4623CCu, 0x4623D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4623D4u;
label_4623d4:
    // 0x4623d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4623d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4623d8:
    // 0x4623d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4623d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4623dc:
    // 0x4623dc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4623dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4623e0:
    // 0x4623e0: 0xc11643c  jal         func_4590F0
label_4623e4:
    if (ctx->pc == 0x4623E4u) {
        ctx->pc = 0x4623E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4623E0u;
        // 0x4623e4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4623E8u;
        goto label_4623e8;
    }
    ctx->pc = 0x4623E0u;
    SET_GPR_U32(ctx, 31, 0x4623E8u);
    ctx->pc = 0x4623E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4623E0u;
    // 0x4623e4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4590F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4590F0u, 0x4623E0u, 0x4623E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4623E8u;
label_4623e8:
    // 0x4623e8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4623e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4623ec:
    // 0x4623ec: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4623ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_4623f0:
    // 0x4623f0: 0x2610fa50  addiu       $s0, $s0, -0x5B0
    ctx->pc = 0x4623f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965840));
label_4623f4:
    // 0x4623f4: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x4623f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_4623f8:
    // 0x4623f8: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x4623f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_4623fc:
    // 0x4623fc: 0x40f809  jalr        $v0
label_462400:
    if (ctx->pc == 0x462400u) {
        ctx->pc = 0x462400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4623FCu;
        // 0x462400: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462404u;
        goto label_462404;
    }
    ctx->pc = 0x4623FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462404u);
        ctx->pc = 0x462400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4623FCu;
        // 0x462400: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4623FCu, 0x462404u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462404u;
label_462404:
    // 0x462404: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x462404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462408:
    // 0x462408: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x462408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46240c:
    // 0x46240c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x46240cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462410:
    // 0x462410: 0xc1161a0  jal         func_458680
label_462414:
    if (ctx->pc == 0x462414u) {
        ctx->pc = 0x462414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462410u;
        // 0x462414: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462418u;
        goto label_462418;
    }
    ctx->pc = 0x462410u;
    SET_GPR_U32(ctx, 31, 0x462418u);
    ctx->pc = 0x462414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462410u;
    // 0x462414: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x462410u, 0x462418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462418u;
label_462418:
    // 0x462418: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x462418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_46241c:
    // 0x46241c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x46241cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_462420:
    // 0x462420: 0x2610f9e8  addiu       $s0, $s0, -0x618
    ctx->pc = 0x462420u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965736));
label_462424:
    // 0x462424: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x462424u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_462428:
    // 0x462428: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x462428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_46242c:
    // 0x46242c: 0x40f809  jalr        $v0
label_462430:
    if (ctx->pc == 0x462430u) {
        ctx->pc = 0x462430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46242Cu;
        // 0x462430: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462434u;
        goto label_462434;
    }
    ctx->pc = 0x46242Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462434u);
        ctx->pc = 0x462430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46242Cu;
        // 0x462430: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46242Cu, 0x462434u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462434u;
label_462434:
    // 0x462434: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x462434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462438:
    // 0x462438: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x462438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46243c:
    // 0x46243c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x46243cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462440:
    // 0x462440: 0xc1161a0  jal         func_458680
label_462444:
    if (ctx->pc == 0x462444u) {
        ctx->pc = 0x462444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462440u;
        // 0x462444: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462448u;
        goto label_462448;
    }
    ctx->pc = 0x462440u;
    SET_GPR_U32(ctx, 31, 0x462448u);
    ctx->pc = 0x462444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462440u;
    // 0x462444: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x462440u, 0x462448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462448u;
label_462448:
    // 0x462448: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x462448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_46244c:
    // 0x46244c: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x46244cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
label_462450:
    // 0x462450: 0x26102a98  addiu       $s0, $s0, 0x2A98
    ctx->pc = 0x462450u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10904));
label_462454:
    // 0x462454: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x462454u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_462458:
    // 0x462458: 0x8c62009c  lw          $v0, 0x9C($v1)
    ctx->pc = 0x462458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_46245c:
    // 0x46245c: 0x40f809  jalr        $v0
label_462460:
    if (ctx->pc == 0x462460u) {
        ctx->pc = 0x462460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46245Cu;
        // 0x462460: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462464u;
        goto label_462464;
    }
    ctx->pc = 0x46245Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462464u);
        ctx->pc = 0x462460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46245Cu;
        // 0x462460: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46245Cu, 0x462464u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462464u;
label_462464:
    // 0x462464: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x462464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462468:
    // 0x462468: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x462468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46246c:
    // 0x46246c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x46246cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462470:
    // 0x462470: 0xc1161a0  jal         func_458680
label_462474:
    if (ctx->pc == 0x462474u) {
        ctx->pc = 0x462474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462470u;
        // 0x462474: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462478u;
        goto label_462478;
    }
    ctx->pc = 0x462470u;
    SET_GPR_U32(ctx, 31, 0x462478u);
    ctx->pc = 0x462474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462470u;
    // 0x462474: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x462470u, 0x462478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462478u;
label_462478:
    // 0x462478: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x462478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_46247c:
    // 0x46247c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x46247cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_462480:
    // 0x462480: 0x2610fa58  addiu       $s0, $s0, -0x5A8
    ctx->pc = 0x462480u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965848));
label_462484:
    // 0x462484: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x462484u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_462488:
    // 0x462488: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x462488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_46248c:
    // 0x46248c: 0x40f809  jalr        $v0
label_462490:
    if (ctx->pc == 0x462490u) {
        ctx->pc = 0x462490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46248Cu;
        // 0x462490: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462494u;
        goto label_462494;
    }
    ctx->pc = 0x46248Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462494u);
        ctx->pc = 0x462490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46248Cu;
        // 0x462490: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46248Cu, 0x462494u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462494u;
label_462494:
    // 0x462494: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x462494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462498:
    // 0x462498: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x462498u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46249c:
    // 0x46249c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x46249cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4624a0:
    // 0x4624a0: 0xc1161a0  jal         func_458680
label_4624a4:
    if (ctx->pc == 0x4624A4u) {
        ctx->pc = 0x4624A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4624A0u;
        // 0x4624a4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4624A8u;
        goto label_4624a8;
    }
    ctx->pc = 0x4624A0u;
    SET_GPR_U32(ctx, 31, 0x4624A8u);
    ctx->pc = 0x4624A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4624A0u;
    // 0x4624a4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x4624A0u, 0x4624A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4624A8u;
label_4624a8:
    // 0x4624a8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4624a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4624ac:
    // 0x4624ac: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4624acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_4624b0:
    // 0x4624b0: 0x2610fa60  addiu       $s0, $s0, -0x5A0
    ctx->pc = 0x4624b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965856));
label_4624b4:
    // 0x4624b4: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x4624b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_4624b8:
    // 0x4624b8: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x4624b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_4624bc:
    // 0x4624bc: 0x40f809  jalr        $v0
label_4624c0:
    if (ctx->pc == 0x4624C0u) {
        ctx->pc = 0x4624C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4624BCu;
        // 0x4624c0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4624C4u;
        goto label_4624c4;
    }
    ctx->pc = 0x4624BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4624C4u);
        ctx->pc = 0x4624C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4624BCu;
        // 0x4624c0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4624BCu, 0x4624C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4624C4u;
label_4624c4:
    // 0x4624c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4624c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4624c8:
    // 0x4624c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4624c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4624cc:
    // 0x4624cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4624ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4624d0:
    // 0x4624d0: 0xc1161a0  jal         func_458680
label_4624d4:
    if (ctx->pc == 0x4624D4u) {
        ctx->pc = 0x4624D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4624D0u;
        // 0x4624d4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4624D8u;
        goto label_4624d8;
    }
    ctx->pc = 0x4624D0u;
    SET_GPR_U32(ctx, 31, 0x4624D8u);
    ctx->pc = 0x4624D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4624D0u;
    // 0x4624d4: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x4624D0u, 0x4624D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4624D8u;
label_4624d8:
    // 0x4624d8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x4624d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_4624dc:
    // 0x4624dc: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x4624dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_4624e0:
    // 0x4624e0: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x4624e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_4624e4:
    // 0x4624e4: 0x40f809  jalr        $v0
label_4624e8:
    if (ctx->pc == 0x4624E8u) {
        ctx->pc = 0x4624E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4624E4u;
        // 0x4624e8: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4624ECu;
        goto label_4624ec;
    }
    ctx->pc = 0x4624E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4624ECu);
        ctx->pc = 0x4624E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4624E4u;
        // 0x4624e8: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4624E4u, 0x4624ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4624ECu;
label_4624ec:
    // 0x4624ec: 0x8e65003c  lw          $a1, 0x3C($s3)
    ctx->pc = 0x4624ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_4624f0:
    // 0x4624f0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4624f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4624f4:
    // 0x4624f4: 0xc1029b8  jal         func_40A6E0
label_4624f8:
    if (ctx->pc == 0x4624F8u) {
        ctx->pc = 0x4624F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4624F4u;
        // 0x4624f8: 0x8e640038  lw          $a0, 0x38($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4624FCu;
        goto label_4624fc;
    }
    ctx->pc = 0x4624F4u;
    SET_GPR_U32(ctx, 31, 0x4624FCu);
    ctx->pc = 0x4624F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4624F4u;
    // 0x4624f8: 0x8e640038  lw          $a0, 0x38($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A6E0u, 0x4624F4u, 0x4624FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4624FCu;
label_4624fc:
    // 0x4624fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4624fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462500:
    // 0x462500: 0xc11608c  jal         func_458230
label_462504:
    if (ctx->pc == 0x462504u) {
        ctx->pc = 0x462504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462500u;
        // 0x462504: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462508u;
        goto label_462508;
    }
    ctx->pc = 0x462500u;
    SET_GPR_U32(ctx, 31, 0x462508u);
    ctx->pc = 0x462504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462500u;
    // 0x462504: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x462500u, 0x462508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462508u;
label_462508:
    // 0x462508: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x462508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_46250c:
    // 0x46250c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x46250cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_462510:
    // 0x462510: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x462510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_462514:
    // 0x462514: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x462514u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_462518:
    // 0x462518: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x462518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_46251c:
    // 0x46251c: 0x3e00008  jr          $ra
label_462520:
    if (ctx->pc == 0x462520u) {
        ctx->pc = 0x462520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46251Cu;
        // 0x462520: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462524u;
        goto label_462524;
    }
    ctx->pc = 0x46251Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46251Cu;
        // 0x462520: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46251Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x462524u;
label_462524:
    // 0x462524: 0x0  nop
    ctx->pc = 0x462524u;
    // NOP
label_462528:
    // 0x462528: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x462528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_46252c:
    // 0x46252c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x46252cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_462530:
    // 0x462530: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x462530u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_462534:
    // 0x462534: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x462534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_462538:
    // 0x462538: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x462538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_46253c:
    // 0x46253c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x46253cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_462540:
    // 0x462540: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x462540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_462544:
    // 0x462544: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x462544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_462548:
    // 0x462548: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x462548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_46254c:
    // 0x46254c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x46254cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_462550:
    // 0x462550: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x462550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_462554:
    // 0x462554: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x462554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_462558:
    // 0x462558: 0xc102d36  jal         func_40B4D8
label_46255c:
    if (ctx->pc == 0x46255Cu) {
        ctx->pc = 0x46255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462558u;
        // 0x46255c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462560u;
        goto label_462560;
    }
    ctx->pc = 0x462558u;
    SET_GPR_U32(ctx, 31, 0x462560u);
    ctx->pc = 0x46255Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462558u;
    // 0x46255c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40B4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40B4D8u, 0x462558u, 0x462560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462560u;
label_462560:
    // 0x462560: 0xc117170  jal         func_45C5C0
label_462564:
    if (ctx->pc == 0x462564u) {
        ctx->pc = 0x462564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462560u;
        // 0x462564: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462568u;
        goto label_462568;
    }
    ctx->pc = 0x462560u;
    SET_GPR_U32(ctx, 31, 0x462568u);
    ctx->pc = 0x462564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462560u;
    // 0x462564: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x462560u, 0x462568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462568u;
label_462568:
    // 0x462568: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x462568u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_46256c:
    // 0x46256c: 0x240501e0  addiu       $a1, $zero, 0x1E0
    ctx->pc = 0x46256cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
label_462570:
    // 0x462570: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x462570u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_462574:
    // 0x462574: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x462574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_462578:
    // 0x462578: 0x85240008  lh          $a0, 0x8($t1)
    ctx->pc = 0x462578u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
label_46257c:
    // 0x46257c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x46257cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_462580:
    // 0x462580: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x462580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_462584:
    // 0x462584: 0x60f809  jalr        $v1
label_462588:
    if (ctx->pc == 0x462588u) {
        ctx->pc = 0x462588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462584u;
        // 0x462588: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46258Cu;
        goto label_46258c;
    }
    ctx->pc = 0x462584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x46258Cu);
        ctx->pc = 0x462588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462584u;
        // 0x462588: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462584u, 0x46258Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46258Cu;
label_46258c:
    // 0x46258c: 0xafc20044  sw          $v0, 0x44($fp)
    ctx->pc = 0x46258cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 68), GPR_U32(ctx, 2));
label_462590:
    // 0x462590: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x462590u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_462594:
    // 0x462594: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x462594u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_462598:
    // 0x462598: 0x2484fa10  addiu       $a0, $a0, -0x5F0
    ctx->pc = 0x462598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965776));
label_46259c:
    // 0x46259c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x46259cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_4625a0:
    // 0x4625a0: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x4625a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4625a4:
    // 0x4625a4: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4625a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4625a8:
    // 0x4625a8: 0x2442fa68  addiu       $v0, $v0, -0x598
    ctx->pc = 0x4625a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965864));
label_4625ac:
    // 0x4625ac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4625acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4625b0:
    // 0x4625b0: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x4625b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
label_4625b4:
    // 0x4625b4: 0x24a5fa70  addiu       $a1, $a1, -0x590
    ctx->pc = 0x4625b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965872));
label_4625b8:
    // 0x4625b8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4625b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_4625bc:
    // 0x4625bc: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x4625bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4625c0:
    // 0x4625c0: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4625c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4625c4:
    // 0x4625c4: 0x24c6fa78  addiu       $a2, $a2, -0x588
    ctx->pc = 0x4625c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965880));
label_4625c8:
    // 0x4625c8: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x4625c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_4625cc:
    // 0x4625cc: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x4625ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4625d0:
    // 0x4625d0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x4625d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_4625d4:
    // 0x4625d4: 0x24e7fa80  addiu       $a3, $a3, -0x580
    ctx->pc = 0x4625d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965888));
label_4625d8:
    // 0x4625d8: 0x3c0f0091  lui         $t7, 0x91
    ctx->pc = 0x4625d8u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)145 << 16));
label_4625dc:
    // 0x4625dc: 0x24160005  addiu       $s6, $zero, 0x5
    ctx->pc = 0x4625dcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_4625e0:
    // 0x4625e0: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4625e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4625e4:
    // 0x4625e4: 0x25effa88  addiu       $t7, $t7, -0x578
    ctx->pc = 0x4625e4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4294965896));
label_4625e8:
    // 0x4625e8: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x4625e8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
label_4625ec:
    // 0x4625ec: 0x24170006  addiu       $s7, $zero, 0x6
    ctx->pc = 0x4625ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_4625f0:
    // 0x4625f0: 0xac44000c  sw          $a0, 0xC($v0)
    ctx->pc = 0x4625f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
label_4625f4:
    // 0x4625f4: 0x2508fa90  addiu       $t0, $t0, -0x570
    ctx->pc = 0x4625f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294965904));
label_4625f8:
    // 0x4625f8: 0x24180007  addiu       $t8, $zero, 0x7
    ctx->pc = 0x4625f8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_4625fc:
    // 0x4625fc: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x4625fcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
label_462600:
    // 0x462600: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462604:
    // 0x462604: 0x2529fa98  addiu       $t1, $t1, -0x568
    ctx->pc = 0x462604u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294965912));
label_462608:
    // 0x462608: 0x24190008  addiu       $t9, $zero, 0x8
    ctx->pc = 0x462608u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_46260c:
    // 0x46260c: 0x3c0a0091  lui         $t2, 0x91
    ctx->pc = 0x46260cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)145 << 16));
label_462610:
    // 0x462610: 0xac4b0010  sw          $t3, 0x10($v0)
    ctx->pc = 0x462610u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 11));
label_462614:
    // 0x462614: 0x254afaa0  addiu       $t2, $t2, -0x560
    ctx->pc = 0x462614u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294965920));
label_462618:
    // 0x462618: 0x3c0b0091  lui         $t3, 0x91
    ctx->pc = 0x462618u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)145 << 16));
label_46261c:
    // 0x46261c: 0x3c0c0091  lui         $t4, 0x91
    ctx->pc = 0x46261cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)145 << 16));
label_462620:
    // 0x462620: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462624:
    // 0x462624: 0x256bfaa8  addiu       $t3, $t3, -0x558
    ctx->pc = 0x462624u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294965928));
label_462628:
    // 0x462628: 0x258cfab0  addiu       $t4, $t4, -0x550
    ctx->pc = 0x462628u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294965936));
label_46262c:
    // 0x46262c: 0x3c0d0011  lui         $t5, 0x11
    ctx->pc = 0x46262cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)17 << 16));
label_462630:
    // 0x462630: 0xac440014  sw          $a0, 0x14($v0)
    ctx->pc = 0x462630u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 4));
label_462634:
    // 0x462634: 0x25ad2aa8  addiu       $t5, $t5, 0x2AA8
    ctx->pc = 0x462634u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 10920));
label_462638:
    // 0x462638: 0x3c0e0091  lui         $t6, 0x91
    ctx->pc = 0x462638u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)145 << 16));
label_46263c:
    // 0x46263c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x46263cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_462640:
    // 0x462640: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462644:
    // 0x462644: 0x25cefab8  addiu       $t6, $t6, -0x548
    ctx->pc = 0x462644u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4294965944));
label_462648:
    // 0x462648: 0x2610fac8  addiu       $s0, $s0, -0x538
    ctx->pc = 0x462648u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965960));
label_46264c:
    // 0x46264c: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x46264cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
label_462650:
    // 0x462650: 0xac450018  sw          $a1, 0x18($v0)
    ctx->pc = 0x462650u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 5));
label_462654:
    // 0x462654: 0x26312ac8  addiu       $s1, $s1, 0x2AC8
    ctx->pc = 0x462654u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 10952));
label_462658:
    // 0x462658: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x462658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_46265c:
    // 0x46265c: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x46265cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
label_462660:
    // 0x462660: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462664:
    // 0x462664: 0x24a5fac0  addiu       $a1, $a1, -0x540
    ctx->pc = 0x462664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965952));
label_462668:
    // 0x462668: 0x26522ae0  addiu       $s2, $s2, 0x2AE0
    ctx->pc = 0x462668u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 10976));
label_46266c:
    // 0x46266c: 0xac44001c  sw          $a0, 0x1C($v0)
    ctx->pc = 0x46266cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 4));
label_462670:
    // 0x462670: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462674:
    // 0x462674: 0xac530020  sw          $s3, 0x20($v0)
    ctx->pc = 0x462674u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 19));
label_462678:
    // 0x462678: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x462678u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
label_46267c:
    // 0x46267c: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x46267cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462680:
    // 0x462680: 0x26732b00  addiu       $s3, $s3, 0x2B00
    ctx->pc = 0x462680u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 11008));
label_462684:
    // 0x462684: 0xac440024  sw          $a0, 0x24($v0)
    ctx->pc = 0x462684u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 4));
label_462688:
    // 0x462688: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46268c:
    // 0x46268c: 0xac460028  sw          $a2, 0x28($v0)
    ctx->pc = 0x46268cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 6));
label_462690:
    // 0x462690: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x462690u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_462694:
    // 0x462694: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462698:
    // 0x462698: 0x24c62b10  addiu       $a2, $a2, 0x2B10
    ctx->pc = 0x462698u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11024));
label_46269c:
    // 0x46269c: 0xac64002c  sw          $a0, 0x2C($v1)
    ctx->pc = 0x46269cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 4));
label_4626a0:
    // 0x4626a0: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4626a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626a4:
    // 0x4626a4: 0xac540030  sw          $s4, 0x30($v0)
    ctx->pc = 0x4626a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 20));
label_4626a8:
    // 0x4626a8: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4626a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626ac:
    // 0x4626ac: 0xac640034  sw          $a0, 0x34($v1)
    ctx->pc = 0x4626acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 4));
label_4626b0:
    // 0x4626b0: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4626b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626b4:
    // 0x4626b4: 0xac470038  sw          $a3, 0x38($v0)
    ctx->pc = 0x4626b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 7));
label_4626b8:
    // 0x4626b8: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4626b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626bc:
    // 0x4626bc: 0xac64003c  sw          $a0, 0x3C($v1)
    ctx->pc = 0x4626bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 4));
label_4626c0:
    // 0x4626c0: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4626c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626c4:
    // 0x4626c4: 0xac550040  sw          $s5, 0x40($v0)
    ctx->pc = 0x4626c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 64), GPR_U32(ctx, 21));
label_4626c8:
    // 0x4626c8: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4626c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626cc:
    // 0x4626cc: 0xac640044  sw          $a0, 0x44($v1)
    ctx->pc = 0x4626ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 4));
label_4626d0:
    // 0x4626d0: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4626d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626d4:
    // 0x4626d4: 0xac4f0048  sw          $t7, 0x48($v0)
    ctx->pc = 0x4626d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 15));
label_4626d8:
    // 0x4626d8: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4626d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626dc:
    // 0x4626dc: 0xac64004c  sw          $a0, 0x4C($v1)
    ctx->pc = 0x4626dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 4));
label_4626e0:
    // 0x4626e0: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4626e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626e4:
    // 0x4626e4: 0xac560050  sw          $s6, 0x50($v0)
    ctx->pc = 0x4626e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 22));
label_4626e8:
    // 0x4626e8: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4626e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626ec:
    // 0x4626ec: 0xac640054  sw          $a0, 0x54($v1)
    ctx->pc = 0x4626ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 4));
label_4626f0:
    // 0x4626f0: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4626f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626f4:
    // 0x4626f4: 0xac480058  sw          $t0, 0x58($v0)
    ctx->pc = 0x4626f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 88), GPR_U32(ctx, 8));
label_4626f8:
    // 0x4626f8: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4626f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4626fc:
    // 0x4626fc: 0xac64005c  sw          $a0, 0x5C($v1)
    ctx->pc = 0x4626fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 4));
label_462700:
    // 0x462700: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462704:
    // 0x462704: 0xac570060  sw          $s7, 0x60($v0)
    ctx->pc = 0x462704u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 96), GPR_U32(ctx, 23));
label_462708:
    // 0x462708: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46270c:
    // 0x46270c: 0xac640064  sw          $a0, 0x64($v1)
    ctx->pc = 0x46270cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 100), GPR_U32(ctx, 4));
label_462710:
    // 0x462710: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462714:
    // 0x462714: 0xac4f0068  sw          $t7, 0x68($v0)
    ctx->pc = 0x462714u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 104), GPR_U32(ctx, 15));
label_462718:
    // 0x462718: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46271c:
    // 0x46271c: 0xac64006c  sw          $a0, 0x6C($v1)
    ctx->pc = 0x46271cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 108), GPR_U32(ctx, 4));
label_462720:
    // 0x462720: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462724:
    // 0x462724: 0xac580070  sw          $t8, 0x70($v0)
    ctx->pc = 0x462724u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 112), GPR_U32(ctx, 24));
label_462728:
    // 0x462728: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46272c:
    // 0x46272c: 0xac640074  sw          $a0, 0x74($v1)
    ctx->pc = 0x46272cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 116), GPR_U32(ctx, 4));
label_462730:
    // 0x462730: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462734:
    // 0x462734: 0xac490078  sw          $t1, 0x78($v0)
    ctx->pc = 0x462734u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 120), GPR_U32(ctx, 9));
label_462738:
    // 0x462738: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46273c:
    // 0x46273c: 0xac64007c  sw          $a0, 0x7C($v1)
    ctx->pc = 0x46273cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 124), GPR_U32(ctx, 4));
label_462740:
    // 0x462740: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462744:
    // 0x462744: 0xac590080  sw          $t9, 0x80($v0)
    ctx->pc = 0x462744u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 128), GPR_U32(ctx, 25));
label_462748:
    // 0x462748: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46274c:
    // 0x46274c: 0xac640084  sw          $a0, 0x84($v1)
    ctx->pc = 0x46274cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 132), GPR_U32(ctx, 4));
label_462750:
    // 0x462750: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462754:
    // 0x462754: 0xac4a0088  sw          $t2, 0x88($v0)
    ctx->pc = 0x462754u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 136), GPR_U32(ctx, 10));
label_462758:
    // 0x462758: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46275c:
    // 0x46275c: 0xac64008c  sw          $a0, 0x8C($v1)
    ctx->pc = 0x46275cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 140), GPR_U32(ctx, 4));
label_462760:
    // 0x462760: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x462760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_462764:
    // 0x462764: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462768:
    // 0x462768: 0xac430090  sw          $v1, 0x90($v0)
    ctx->pc = 0x462768u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 144), GPR_U32(ctx, 3));
label_46276c:
    // 0x46276c: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x46276cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462770:
    // 0x462770: 0xac640094  sw          $a0, 0x94($v1)
    ctx->pc = 0x462770u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 148), GPR_U32(ctx, 4));
label_462774:
    // 0x462774: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462778:
    // 0x462778: 0xac4f0098  sw          $t7, 0x98($v0)
    ctx->pc = 0x462778u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 152), GPR_U32(ctx, 15));
label_46277c:
    // 0x46277c: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x46277cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462780:
    // 0x462780: 0xac64009c  sw          $a0, 0x9C($v1)
    ctx->pc = 0x462780u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 156), GPR_U32(ctx, 4));
label_462784:
    // 0x462784: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x462784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_462788:
    // 0x462788: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46278c:
    // 0x46278c: 0xac4300a0  sw          $v1, 0xA0($v0)
    ctx->pc = 0x46278cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 160), GPR_U32(ctx, 3));
label_462790:
    // 0x462790: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462794:
    // 0x462794: 0xac6400a4  sw          $a0, 0xA4($v1)
    ctx->pc = 0x462794u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 164), GPR_U32(ctx, 4));
label_462798:
    // 0x462798: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46279c:
    // 0x46279c: 0xac4b00a8  sw          $t3, 0xA8($v0)
    ctx->pc = 0x46279cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 168), GPR_U32(ctx, 11));
label_4627a0:
    // 0x4627a0: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4627a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4627a4:
    // 0x4627a4: 0xac6400ac  sw          $a0, 0xAC($v1)
    ctx->pc = 0x4627a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 172), GPR_U32(ctx, 4));
label_4627a8:
    // 0x4627a8: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x4627a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_4627ac:
    // 0x4627ac: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4627acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4627b0:
    // 0x4627b0: 0xac4300b0  sw          $v1, 0xB0($v0)
    ctx->pc = 0x4627b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 176), GPR_U32(ctx, 3));
label_4627b4:
    // 0x4627b4: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4627b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4627b8:
    // 0x4627b8: 0xac6400b4  sw          $a0, 0xB4($v1)
    ctx->pc = 0x4627b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 180), GPR_U32(ctx, 4));
label_4627bc:
    // 0x4627bc: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4627bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4627c0:
    // 0x4627c0: 0xac4c00b8  sw          $t4, 0xB8($v0)
    ctx->pc = 0x4627c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 184), GPR_U32(ctx, 12));
label_4627c4:
    // 0x4627c4: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4627c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4627c8:
    // 0x4627c8: 0xac6400bc  sw          $a0, 0xBC($v1)
    ctx->pc = 0x4627c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 188), GPR_U32(ctx, 4));
label_4627cc:
    // 0x4627cc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x4627ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_4627d0:
    // 0x4627d0: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4627d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4627d4:
    // 0x4627d4: 0xac4300c0  sw          $v1, 0xC0($v0)
    ctx->pc = 0x4627d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 192), GPR_U32(ctx, 3));
label_4627d8:
    // 0x4627d8: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4627d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4627dc:
    // 0x4627dc: 0xac6400c4  sw          $a0, 0xC4($v1)
    ctx->pc = 0x4627dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 196), GPR_U32(ctx, 4));
label_4627e0:
    // 0x4627e0: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4627e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4627e4:
    // 0x4627e4: 0xac4d00c8  sw          $t5, 0xC8($v0)
    ctx->pc = 0x4627e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 200), GPR_U32(ctx, 13));
label_4627e8:
    // 0x4627e8: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4627e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4627ec:
    // 0x4627ec: 0xac6400cc  sw          $a0, 0xCC($v1)
    ctx->pc = 0x4627ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 204), GPR_U32(ctx, 4));
label_4627f0:
    // 0x4627f0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x4627f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_4627f4:
    // 0x4627f4: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4627f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4627f8:
    // 0x4627f8: 0xac4300d0  sw          $v1, 0xD0($v0)
    ctx->pc = 0x4627f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 208), GPR_U32(ctx, 3));
label_4627fc:
    // 0x4627fc: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4627fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462800:
    // 0x462800: 0xac6400d4  sw          $a0, 0xD4($v1)
    ctx->pc = 0x462800u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 212), GPR_U32(ctx, 4));
label_462804:
    // 0x462804: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462808:
    // 0x462808: 0xac4e00d8  sw          $t6, 0xD8($v0)
    ctx->pc = 0x462808u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 216), GPR_U32(ctx, 14));
label_46280c:
    // 0x46280c: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x46280cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462810:
    // 0x462810: 0xac6400dc  sw          $a0, 0xDC($v1)
    ctx->pc = 0x462810u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 220), GPR_U32(ctx, 4));
label_462814:
    // 0x462814: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x462814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_462818:
    // 0x462818: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46281c:
    // 0x46281c: 0xac4300e0  sw          $v1, 0xE0($v0)
    ctx->pc = 0x46281cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 224), GPR_U32(ctx, 3));
label_462820:
    // 0x462820: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462824:
    // 0x462824: 0xac6400e4  sw          $a0, 0xE4($v1)
    ctx->pc = 0x462824u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 228), GPR_U32(ctx, 4));
label_462828:
    // 0x462828: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46282c:
    // 0x46282c: 0xac4500e8  sw          $a1, 0xE8($v0)
    ctx->pc = 0x46282cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 232), GPR_U32(ctx, 5));
label_462830:
    // 0x462830: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462834:
    // 0x462834: 0xac6400ec  sw          $a0, 0xEC($v1)
    ctx->pc = 0x462834u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 236), GPR_U32(ctx, 4));
label_462838:
    // 0x462838: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x462838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_46283c:
    // 0x46283c: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x46283cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462840:
    // 0x462840: 0xac4300f0  sw          $v1, 0xF0($v0)
    ctx->pc = 0x462840u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 240), GPR_U32(ctx, 3));
label_462844:
    // 0x462844: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462848:
    // 0x462848: 0xac6400f4  sw          $a0, 0xF4($v1)
    ctx->pc = 0x462848u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 244), GPR_U32(ctx, 4));
label_46284c:
    // 0x46284c: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x46284cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462850:
    // 0x462850: 0xac5000f8  sw          $s0, 0xF8($v0)
    ctx->pc = 0x462850u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 248), GPR_U32(ctx, 16));
label_462854:
    // 0x462854: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462858:
    // 0x462858: 0xac6400fc  sw          $a0, 0xFC($v1)
    ctx->pc = 0x462858u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 252), GPR_U32(ctx, 4));
label_46285c:
    // 0x46285c: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x46285cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_462860:
    // 0x462860: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462864:
    // 0x462864: 0xac430100  sw          $v1, 0x100($v0)
    ctx->pc = 0x462864u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 256), GPR_U32(ctx, 3));
label_462868:
    // 0x462868: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46286c:
    // 0x46286c: 0xac640104  sw          $a0, 0x104($v1)
    ctx->pc = 0x46286cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 4));
label_462870:
    // 0x462870: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462874:
    // 0x462874: 0xac510108  sw          $s1, 0x108($v0)
    ctx->pc = 0x462874u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 264), GPR_U32(ctx, 17));
label_462878:
    // 0x462878: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46287c:
    // 0x46287c: 0xac64010c  sw          $a0, 0x10C($v1)
    ctx->pc = 0x46287cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 268), GPR_U32(ctx, 4));
label_462880:
    // 0x462880: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462884:
    // 0x462884: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x462884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_462888:
    // 0x462888: 0xac430110  sw          $v1, 0x110($v0)
    ctx->pc = 0x462888u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 272), GPR_U32(ctx, 3));
label_46288c:
    // 0x46288c: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x46288cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462890:
    // 0x462890: 0xac640114  sw          $a0, 0x114($v1)
    ctx->pc = 0x462890u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 276), GPR_U32(ctx, 4));
label_462894:
    // 0x462894: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462898:
    // 0x462898: 0xac520118  sw          $s2, 0x118($v0)
    ctx->pc = 0x462898u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 280), GPR_U32(ctx, 18));
label_46289c:
    // 0x46289c: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x46289cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628a0:
    // 0x4628a0: 0xac64011c  sw          $a0, 0x11C($v1)
    ctx->pc = 0x4628a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 284), GPR_U32(ctx, 4));
label_4628a4:
    // 0x4628a4: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x4628a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_4628a8:
    // 0x4628a8: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4628a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628ac:
    // 0x4628ac: 0xac430140  sw          $v1, 0x140($v0)
    ctx->pc = 0x4628acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 320), GPR_U32(ctx, 3));
label_4628b0:
    // 0x4628b0: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4628b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628b4:
    // 0x4628b4: 0xac640144  sw          $a0, 0x144($v1)
    ctx->pc = 0x4628b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 324), GPR_U32(ctx, 4));
label_4628b8:
    // 0x4628b8: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4628b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628bc:
    // 0x4628bc: 0xac4c0148  sw          $t4, 0x148($v0)
    ctx->pc = 0x4628bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 328), GPR_U32(ctx, 12));
label_4628c0:
    // 0x4628c0: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4628c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628c4:
    // 0x4628c4: 0xac64014c  sw          $a0, 0x14C($v1)
    ctx->pc = 0x4628c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 332), GPR_U32(ctx, 4));
label_4628c8:
    // 0x4628c8: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x4628c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_4628cc:
    // 0x4628cc: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4628ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628d0:
    // 0x4628d0: 0xac430150  sw          $v1, 0x150($v0)
    ctx->pc = 0x4628d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 336), GPR_U32(ctx, 3));
label_4628d4:
    // 0x4628d4: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4628d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628d8:
    // 0x4628d8: 0xac640154  sw          $a0, 0x154($v1)
    ctx->pc = 0x4628d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 340), GPR_U32(ctx, 4));
label_4628dc:
    // 0x4628dc: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4628dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628e0:
    // 0x4628e0: 0xac4d0158  sw          $t5, 0x158($v0)
    ctx->pc = 0x4628e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 344), GPR_U32(ctx, 13));
label_4628e4:
    // 0x4628e4: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4628e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628e8:
    // 0x4628e8: 0xac64015c  sw          $a0, 0x15C($v1)
    ctx->pc = 0x4628e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 348), GPR_U32(ctx, 4));
label_4628ec:
    // 0x4628ec: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x4628ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_4628f0:
    // 0x4628f0: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4628f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628f4:
    // 0x4628f4: 0xac430160  sw          $v1, 0x160($v0)
    ctx->pc = 0x4628f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 352), GPR_U32(ctx, 3));
label_4628f8:
    // 0x4628f8: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4628f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4628fc:
    // 0x4628fc: 0xac640164  sw          $a0, 0x164($v1)
    ctx->pc = 0x4628fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 356), GPR_U32(ctx, 4));
label_462900:
    // 0x462900: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462904:
    // 0x462904: 0xac4e0168  sw          $t6, 0x168($v0)
    ctx->pc = 0x462904u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 360), GPR_U32(ctx, 14));
label_462908:
    // 0x462908: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46290c:
    // 0x46290c: 0xac64016c  sw          $a0, 0x16C($v1)
    ctx->pc = 0x46290cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 364), GPR_U32(ctx, 4));
label_462910:
    // 0x462910: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x462910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_462914:
    // 0x462914: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462918:
    // 0x462918: 0xac430170  sw          $v1, 0x170($v0)
    ctx->pc = 0x462918u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 368), GPR_U32(ctx, 3));
label_46291c:
    // 0x46291c: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x46291cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462920:
    // 0x462920: 0xac640174  sw          $a0, 0x174($v1)
    ctx->pc = 0x462920u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 372), GPR_U32(ctx, 4));
label_462924:
    // 0x462924: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462928:
    // 0x462928: 0xac450178  sw          $a1, 0x178($v0)
    ctx->pc = 0x462928u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 376), GPR_U32(ctx, 5));
label_46292c:
    // 0x46292c: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x46292cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462930:
    // 0x462930: 0xac64017c  sw          $a0, 0x17C($v1)
    ctx->pc = 0x462930u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 380), GPR_U32(ctx, 4));
label_462934:
    // 0x462934: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x462934u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_462938:
    // 0x462938: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46293c:
    // 0x46293c: 0xac430180  sw          $v1, 0x180($v0)
    ctx->pc = 0x46293cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 384), GPR_U32(ctx, 3));
label_462940:
    // 0x462940: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462944:
    // 0x462944: 0xac640184  sw          $a0, 0x184($v1)
    ctx->pc = 0x462944u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 388), GPR_U32(ctx, 4));
label_462948:
    // 0x462948: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46294c:
    // 0x46294c: 0xac500188  sw          $s0, 0x188($v0)
    ctx->pc = 0x46294cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 392), GPR_U32(ctx, 16));
label_462950:
    // 0x462950: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462954:
    // 0x462954: 0xac64018c  sw          $a0, 0x18C($v1)
    ctx->pc = 0x462954u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 396), GPR_U32(ctx, 4));
label_462958:
    // 0x462958: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x462958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_46295c:
    // 0x46295c: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x46295cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462960:
    // 0x462960: 0xac430190  sw          $v1, 0x190($v0)
    ctx->pc = 0x462960u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 400), GPR_U32(ctx, 3));
label_462964:
    // 0x462964: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462968:
    // 0x462968: 0xac640194  sw          $a0, 0x194($v1)
    ctx->pc = 0x462968u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 404), GPR_U32(ctx, 4));
label_46296c:
    // 0x46296c: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x46296cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462970:
    // 0x462970: 0xac510198  sw          $s1, 0x198($v0)
    ctx->pc = 0x462970u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 408), GPR_U32(ctx, 17));
label_462974:
    // 0x462974: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462978:
    // 0x462978: 0xac64019c  sw          $a0, 0x19C($v1)
    ctx->pc = 0x462978u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 412), GPR_U32(ctx, 4));
label_46297c:
    // 0x46297c: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x46297cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
label_462980:
    // 0x462980: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462984:
    // 0x462984: 0xac4301a0  sw          $v1, 0x1A0($v0)
    ctx->pc = 0x462984u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 416), GPR_U32(ctx, 3));
label_462988:
    // 0x462988: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46298c:
    // 0x46298c: 0xac6401a4  sw          $a0, 0x1A4($v1)
    ctx->pc = 0x46298cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 4));
label_462990:
    // 0x462990: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462994:
    // 0x462994: 0xac5201a8  sw          $s2, 0x1A8($v0)
    ctx->pc = 0x462994u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 424), GPR_U32(ctx, 18));
label_462998:
    // 0x462998: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_46299c:
    // 0x46299c: 0xac6401ac  sw          $a0, 0x1AC($v1)
    ctx->pc = 0x46299cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 428), GPR_U32(ctx, 4));
label_4629a0:
    // 0x4629a0: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x4629a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_4629a4:
    // 0x4629a4: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4629a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4629a8:
    // 0x4629a8: 0xac430120  sw          $v1, 0x120($v0)
    ctx->pc = 0x4629a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 288), GPR_U32(ctx, 3));
label_4629ac:
    // 0x4629ac: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4629acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4629b0:
    // 0x4629b0: 0xac640124  sw          $a0, 0x124($v1)
    ctx->pc = 0x4629b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 292), GPR_U32(ctx, 4));
label_4629b4:
    // 0x4629b4: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4629b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4629b8:
    // 0x4629b8: 0xac530128  sw          $s3, 0x128($v0)
    ctx->pc = 0x4629b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 296), GPR_U32(ctx, 19));
label_4629bc:
    // 0x4629bc: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4629bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4629c0:
    // 0x4629c0: 0xac64012c  sw          $a0, 0x12C($v1)
    ctx->pc = 0x4629c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 300), GPR_U32(ctx, 4));
label_4629c4:
    // 0x4629c4: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x4629c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
label_4629c8:
    // 0x4629c8: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4629c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4629cc:
    // 0x4629cc: 0xac4301d0  sw          $v1, 0x1D0($v0)
    ctx->pc = 0x4629ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 464), GPR_U32(ctx, 3));
label_4629d0:
    // 0x4629d0: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4629d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4629d4:
    // 0x4629d4: 0xac6401d4  sw          $a0, 0x1D4($v1)
    ctx->pc = 0x4629d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 468), GPR_U32(ctx, 4));
label_4629d8:
    // 0x4629d8: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4629d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4629dc:
    // 0x4629dc: 0xac4f01d8  sw          $t7, 0x1D8($v0)
    ctx->pc = 0x4629dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 472), GPR_U32(ctx, 15));
label_4629e0:
    // 0x4629e0: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4629e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4629e4:
    // 0x4629e4: 0xac6401dc  sw          $a0, 0x1DC($v1)
    ctx->pc = 0x4629e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 476), GPR_U32(ctx, 4));
label_4629e8:
    // 0x4629e8: 0x2403001b  addiu       $v1, $zero, 0x1B
    ctx->pc = 0x4629e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_4629ec:
    // 0x4629ec: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4629ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4629f0:
    // 0x4629f0: 0xac4301b0  sw          $v1, 0x1B0($v0)
    ctx->pc = 0x4629f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 432), GPR_U32(ctx, 3));
label_4629f4:
    // 0x4629f4: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x4629f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_4629f8:
    // 0x4629f8: 0xac6401b4  sw          $a0, 0x1B4($v1)
    ctx->pc = 0x4629f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 436), GPR_U32(ctx, 4));
label_4629fc:
    // 0x4629fc: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x4629fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462a00:
    // 0x462a00: 0xac5301b8  sw          $s3, 0x1B8($v0)
    ctx->pc = 0x462a00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 440), GPR_U32(ctx, 19));
label_462a04:
    // 0x462a04: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462a08:
    // 0x462a08: 0xac6401bc  sw          $a0, 0x1BC($v1)
    ctx->pc = 0x462a08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 444), GPR_U32(ctx, 4));
label_462a0c:
    // 0x462a0c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x462a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_462a10:
    // 0x462a10: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462a14:
    // 0x462a14: 0xac430130  sw          $v1, 0x130($v0)
    ctx->pc = 0x462a14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 304), GPR_U32(ctx, 3));
label_462a18:
    // 0x462a18: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462a1c:
    // 0x462a1c: 0xac640134  sw          $a0, 0x134($v1)
    ctx->pc = 0x462a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 308), GPR_U32(ctx, 4));
label_462a20:
    // 0x462a20: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462a24:
    // 0x462a24: 0xac460138  sw          $a2, 0x138($v0)
    ctx->pc = 0x462a24u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 312), GPR_U32(ctx, 6));
label_462a28:
    // 0x462a28: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462a2c:
    // 0x462a2c: 0xac64013c  sw          $a0, 0x13C($v1)
    ctx->pc = 0x462a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 316), GPR_U32(ctx, 4));
label_462a30:
    // 0x462a30: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x462a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_462a34:
    // 0x462a34: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462a38:
    // 0x462a38: 0xac4301c0  sw          $v1, 0x1C0($v0)
    ctx->pc = 0x462a38u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 448), GPR_U32(ctx, 3));
label_462a3c:
    // 0x462a3c: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462a40:
    // 0x462a40: 0xac6401c4  sw          $a0, 0x1C4($v1)
    ctx->pc = 0x462a40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 452), GPR_U32(ctx, 4));
label_462a44:
    // 0x462a44: 0x8fc20044  lw          $v0, 0x44($fp)
    ctx->pc = 0x462a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462a48:
    // 0x462a48: 0xac4601c8  sw          $a2, 0x1C8($v0)
    ctx->pc = 0x462a48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 456), GPR_U32(ctx, 6));
label_462a4c:
    // 0x462a4c: 0x8fc30044  lw          $v1, 0x44($fp)
    ctx->pc = 0x462a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462a50:
    // 0x462a50: 0xc1171c4  jal         func_45C710
label_462a54:
    if (ctx->pc == 0x462A54u) {
        ctx->pc = 0x462A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462A50u;
        // 0x462a54: 0xac6401cc  sw          $a0, 0x1CC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 460), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462A58u;
        goto label_462a58;
    }
    ctx->pc = 0x462A50u;
    SET_GPR_U32(ctx, 31, 0x462A58u);
    ctx->pc = 0x462A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462A50u;
    // 0x462a54: 0xac6401cc  sw          $a0, 0x1CC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 460), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x462A50u, 0x462A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462A58u;
label_462a58:
    // 0x462a58: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x462a58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462a5c:
    // 0x462a5c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x462a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_462a60:
    // 0x462a60: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x462a60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_462a64:
    // 0x462a64: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x462a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_462a68:
    // 0x462a68: 0x40f809  jalr        $v0
label_462a6c:
    if (ctx->pc == 0x462A6Cu) {
        ctx->pc = 0x462A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462A68u;
        // 0x462a6c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462A70u;
        goto label_462a70;
    }
    ctx->pc = 0x462A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462A70u);
        ctx->pc = 0x462A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462A68u;
        // 0x462a6c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462A68u, 0x462A70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462A70u;
label_462a70:
    // 0x462a70: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_462a74:
    if (ctx->pc == 0x462A74u) {
        ctx->pc = 0x462A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462A70u;
        // 0x462a74: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462A78u;
        goto label_462a78;
    }
    ctx->pc = 0x462A70u;
    {
        const bool branch_taken_0x462a70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x462A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462A70u;
        // 0x462a74: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462a70) {
            ctx->pc = 0x462AD0u;
            goto label_462ad0;
        }
    }
    ctx->pc = 0x462A78u;
label_462a78:
    // 0x462a78: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x462a78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_462a7c:
    // 0x462a7c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x462a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_462a80:
    // 0x462a80: 0x40f809  jalr        $v0
label_462a84:
    if (ctx->pc == 0x462A84u) {
        ctx->pc = 0x462A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462A80u;
        // 0x462a84: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462A88u;
        goto label_462a88;
    }
    ctx->pc = 0x462A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462A88u);
        ctx->pc = 0x462A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462A80u;
        // 0x462a84: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462A80u, 0x462A88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462A88u;
label_462a88:
    // 0x462a88: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x462a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_462a8c:
    // 0x462a8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x462a8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462a90:
    // 0x462a90: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x462a90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_462a94:
    // 0x462a94: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x462a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_462a98:
    // 0x462a98: 0x40f809  jalr        $v0
label_462a9c:
    if (ctx->pc == 0x462A9Cu) {
        ctx->pc = 0x462A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462A98u;
        // 0x462a9c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462AA0u;
        goto label_462aa0;
    }
    ctx->pc = 0x462A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462AA0u);
        ctx->pc = 0x462A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462A98u;
        // 0x462a9c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462A98u, 0x462AA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462AA0u;
label_462aa0:
    // 0x462aa0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x462aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_462aa4:
    // 0x462aa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x462aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462aa8:
    // 0x462aa8: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x462aa8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_462aac:
    // 0x462aac: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x462aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_462ab0:
    // 0x462ab0: 0x40f809  jalr        $v0
label_462ab4:
    if (ctx->pc == 0x462AB4u) {
        ctx->pc = 0x462AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462AB0u;
        // 0x462ab4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462AB8u;
        goto label_462ab8;
    }
    ctx->pc = 0x462AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462AB8u);
        ctx->pc = 0x462AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462AB0u;
        // 0x462ab4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462AB0u, 0x462AB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462AB8u;
label_462ab8:
    // 0x462ab8: 0x8fc40044  lw          $a0, 0x44($fp)
    ctx->pc = 0x462ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462abc:
    // 0x462abc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x462abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_462ac0:
    // 0x462ac0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x462ac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_462ac4:
    // 0x462ac4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x462ac4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462ac8:
    // 0x462ac8: 0x10000016  b           . + 4 + (0x16 << 2)
label_462acc:
    if (ctx->pc == 0x462ACCu) {
        ctx->pc = 0x462ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462AC8u;
        // 0x462acc: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462AD0u;
        goto label_462ad0;
    }
    ctx->pc = 0x462AC8u;
    {
        const bool branch_taken_0x462ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x462ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462AC8u;
        // 0x462acc: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x462ac8) {
            ctx->pc = 0x462B24u;
            goto label_462b24;
        }
    }
    ctx->pc = 0x462AD0u;
label_462ad0:
    // 0x462ad0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x462ad0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_462ad4:
    // 0x462ad4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x462ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_462ad8:
    // 0x462ad8: 0x40f809  jalr        $v0
label_462adc:
    if (ctx->pc == 0x462ADCu) {
        ctx->pc = 0x462ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462AD8u;
        // 0x462adc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462AE0u;
        goto label_462ae0;
    }
    ctx->pc = 0x462AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462AE0u);
        ctx->pc = 0x462ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462AD8u;
        // 0x462adc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462AD8u, 0x462AE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462AE0u;
label_462ae0:
    // 0x462ae0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x462ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_462ae4:
    // 0x462ae4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x462ae4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462ae8:
    // 0x462ae8: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x462ae8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_462aec:
    // 0x462aec: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x462aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_462af0:
    // 0x462af0: 0x40f809  jalr        $v0
label_462af4:
    if (ctx->pc == 0x462AF4u) {
        ctx->pc = 0x462AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462AF0u;
        // 0x462af4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462AF8u;
        goto label_462af8;
    }
    ctx->pc = 0x462AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462AF8u);
        ctx->pc = 0x462AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462AF0u;
        // 0x462af4: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462AF0u, 0x462AF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462AF8u;
label_462af8:
    // 0x462af8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x462af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_462afc:
    // 0x462afc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x462afcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462b00:
    // 0x462b00: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x462b00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_462b04:
    // 0x462b04: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x462b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_462b08:
    // 0x462b08: 0x40f809  jalr        $v0
label_462b0c:
    if (ctx->pc == 0x462B0Cu) {
        ctx->pc = 0x462B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462B08u;
        // 0x462b0c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462B10u;
        goto label_462b10;
    }
    ctx->pc = 0x462B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462B10u);
        ctx->pc = 0x462B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462B08u;
        // 0x462b0c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462B08u, 0x462B10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462B10u;
label_462b10:
    // 0x462b10: 0x8fc40044  lw          $a0, 0x44($fp)
    ctx->pc = 0x462b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 68)));
label_462b14:
    // 0x462b14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x462b14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_462b18:
    // 0x462b18: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x462b18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_462b1c:
    // 0x462b1c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x462b1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462b20:
    // 0x462b20: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x462b20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_462b24:
    // 0x462b24: 0xc102924  jal         func_40A490
label_462b28:
    if (ctx->pc == 0x462B28u) {
        ctx->pc = 0x462B2Cu;
        goto label_462b2c;
    }
    ctx->pc = 0x462B24u;
    SET_GPR_U32(ctx, 31, 0x462B2Cu);
    ctx->pc = 0x40A490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A490u, 0x462B24u, 0x462B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462B2Cu;
label_462b2c:
    // 0x462b2c: 0xafc20038  sw          $v0, 0x38($fp)
    ctx->pc = 0x462b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 56), GPR_U32(ctx, 2));
label_462b30:
    // 0x462b30: 0xc102b8e  jal         func_40AE38
label_462b34:
    if (ctx->pc == 0x462B34u) {
        ctx->pc = 0x462B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462B30u;
        // 0x462b34: 0x8fc40038  lw          $a0, 0x38($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462B38u;
        goto label_462b38;
    }
    ctx->pc = 0x462B30u;
    SET_GPR_U32(ctx, 31, 0x462B38u);
    ctx->pc = 0x462B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462B30u;
    // 0x462b34: 0x8fc40038  lw          $a0, 0x38($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40AE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40AE38u, 0x462B30u, 0x462B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462B38u;
label_462b38:
    // 0x462b38: 0xc209a88  jal         func_826A20
label_462b3c:
    if (ctx->pc == 0x462B3Cu) {
        ctx->pc = 0x462B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462B38u;
        // 0x462b3c: 0xafc2003c  sw          $v0, 0x3C($fp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462B40u;
        goto label_462b40;
    }
    ctx->pc = 0x462B38u;
    SET_GPR_U32(ctx, 31, 0x462B40u);
    ctx->pc = 0x462B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462B38u;
    // 0x462b3c: 0xafc2003c  sw          $v0, 0x3C($fp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 30), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826A20u, 0x462B38u, 0x462B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462B40u;
label_462b40:
    // 0x462b40: 0xc117170  jal         func_45C5C0
label_462b44:
    if (ctx->pc == 0x462B44u) {
        ctx->pc = 0x462B48u;
        goto label_462b48;
    }
    ctx->pc = 0x462B40u;
    SET_GPR_U32(ctx, 31, 0x462B48u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x462B40u, 0x462B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462B48u;
label_462b48:
    // 0x462b48: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x462b48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462b4c:
    // 0x462b4c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x462b4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_462b50:
    // 0x462b50: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x462b50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462b54:
    // 0x462b54: 0xc11600c  jal         func_458030
label_462b58:
    if (ctx->pc == 0x462B58u) {
        ctx->pc = 0x462B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462B54u;
        // 0x462b58: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462B5Cu;
        goto label_462b5c;
    }
    ctx->pc = 0x462B54u;
    SET_GPR_U32(ctx, 31, 0x462B5Cu);
    ctx->pc = 0x462B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462B54u;
    // 0x462b58: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x462B54u, 0x462B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462B5Cu;
label_462b5c:
    // 0x462b5c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x462b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_462b60:
    // 0x462b60: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x462b60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_462b64:
    // 0x462b64: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x462b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_462b68:
    // 0x462b68: 0x40f809  jalr        $v0
label_462b6c:
    if (ctx->pc == 0x462B6Cu) {
        ctx->pc = 0x462B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462B68u;
        // 0x462b6c: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462B70u;
        goto label_462b70;
    }
    ctx->pc = 0x462B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462B70u);
        ctx->pc = 0x462B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462B68u;
        // 0x462b6c: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462B68u, 0x462B70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462B70u;
label_462b70:
    // 0x462b70: 0x8fc5003c  lw          $a1, 0x3C($fp)
    ctx->pc = 0x462b70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 60)));
label_462b74:
    // 0x462b74: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x462b74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462b78:
    // 0x462b78: 0xc1029b8  jal         func_40A6E0
label_462b7c:
    if (ctx->pc == 0x462B7Cu) {
        ctx->pc = 0x462B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462B78u;
        // 0x462b7c: 0x8fc40038  lw          $a0, 0x38($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462B80u;
        goto label_462b80;
    }
    ctx->pc = 0x462B78u;
    SET_GPR_U32(ctx, 31, 0x462B80u);
    ctx->pc = 0x462B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462B78u;
    // 0x462b7c: 0x8fc40038  lw          $a0, 0x38($fp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A6E0u, 0x462B78u, 0x462B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462B80u;
label_462b80:
    // 0x462b80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x462b80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462b84:
    // 0x462b84: 0xc11608c  jal         func_458230
label_462b88:
    if (ctx->pc == 0x462B88u) {
        ctx->pc = 0x462B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462B84u;
        // 0x462b88: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462B8Cu;
        goto label_462b8c;
    }
    ctx->pc = 0x462B84u;
    SET_GPR_U32(ctx, 31, 0x462B8Cu);
    ctx->pc = 0x462B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462B84u;
    // 0x462b88: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x462B84u, 0x462B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462B8Cu;
label_462b8c:
    // 0x462b8c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x462b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_462b90:
    // 0x462b90: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x462b90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_462b94:
    // 0x462b94: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x462b94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_462b98:
    // 0x462b98: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x462b98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_462b9c:
    // 0x462b9c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x462b9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_462ba0:
    // 0x462ba0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x462ba0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_462ba4:
    // 0x462ba4: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x462ba4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_462ba8:
    // 0x462ba8: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x462ba8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_462bac:
    // 0x462bac: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x462bacu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_462bb0:
    // 0x462bb0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x462bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_462bb4:
    // 0x462bb4: 0x3e00008  jr          $ra
label_462bb8:
    if (ctx->pc == 0x462BB8u) {
        ctx->pc = 0x462BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462BB4u;
        // 0x462bb8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462BBCu;
        goto label_462bbc;
    }
    ctx->pc = 0x462BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462BB4u;
        // 0x462bb8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x462BBCu;
label_462bbc:
    // 0x462bbc: 0x0  nop
    ctx->pc = 0x462bbcu;
    // NOP
label_462bc0:
    // 0x462bc0: 0x3e00008  jr          $ra
label_462bc4:
    if (ctx->pc == 0x462BC4u) {
        ctx->pc = 0x462BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462BC0u;
        // 0x462bc4: 0xac85004c  sw          $a1, 0x4C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462BC8u;
        goto label_462bc8;
    }
    ctx->pc = 0x462BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462BC0u;
        // 0x462bc4: 0xac85004c  sw          $a1, 0x4C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x462BC8u;
label_462bc8:
    // 0x462bc8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x462bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_462bcc:
    // 0x462bcc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x462bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_462bd0:
    // 0x462bd0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x462bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_462bd4:
    // 0x462bd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x462bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_462bd8:
    // 0x462bd8: 0xc117170  jal         func_45C5C0
label_462bdc:
    if (ctx->pc == 0x462BDCu) {
        ctx->pc = 0x462BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462BD8u;
        // 0x462bdc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462BE0u;
        goto label_462be0;
    }
    ctx->pc = 0x462BD8u;
    SET_GPR_U32(ctx, 31, 0x462BE0u);
    ctx->pc = 0x462BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462BD8u;
    // 0x462bdc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x462BD8u, 0x462BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462BE0u;
label_462be0:
    // 0x462be0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x462be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462be4:
    // 0x462be4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x462be4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_462be8:
    // 0x462be8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x462be8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462bec:
    // 0x462bec: 0xc11600c  jal         func_458030
label_462bf0:
    if (ctx->pc == 0x462BF0u) {
        ctx->pc = 0x462BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462BECu;
        // 0x462bf0: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462BF4u;
        goto label_462bf4;
    }
    ctx->pc = 0x462BECu;
    SET_GPR_U32(ctx, 31, 0x462BF4u);
    ctx->pc = 0x462BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462BECu;
    // 0x462bf0: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x462BECu, 0x462BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462BF4u;
label_462bf4:
    // 0x462bf4: 0xc102b8e  jal         func_40AE38
label_462bf8:
    if (ctx->pc == 0x462BF8u) {
        ctx->pc = 0x462BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462BF4u;
        // 0x462bf8: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462BFCu;
        goto label_462bfc;
    }
    ctx->pc = 0x462BF4u;
    SET_GPR_U32(ctx, 31, 0x462BFCu);
    ctx->pc = 0x462BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462BF4u;
    // 0x462bf8: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40AE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40AE38u, 0x462BF4u, 0x462BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462BFCu;
label_462bfc:
    // 0x462bfc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x462bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_462c00:
    // 0x462c00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x462c00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_462c04:
    // 0x462c04: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x462c04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_462c08:
    // 0x462c08: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x462c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_462c0c:
    // 0x462c0c: 0x40f809  jalr        $v0
label_462c10:
    if (ctx->pc == 0x462C10u) {
        ctx->pc = 0x462C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462C0Cu;
        // 0x462c10: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462C14u;
        goto label_462c14;
    }
    ctx->pc = 0x462C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x462C14u);
        ctx->pc = 0x462C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462C0Cu;
        // 0x462c10: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462C0Cu, 0x462C14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x462C14u;
label_462c14:
    // 0x462c14: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x462c14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_462c18:
    // 0x462c18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x462c18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_462c1c:
    // 0x462c1c: 0xc1029b8  jal         func_40A6E0
label_462c20:
    if (ctx->pc == 0x462C20u) {
        ctx->pc = 0x462C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462C1Cu;
        // 0x462c20: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462C24u;
        goto label_462c24;
    }
    ctx->pc = 0x462C1Cu;
    SET_GPR_U32(ctx, 31, 0x462C24u);
    ctx->pc = 0x462C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462C1Cu;
    // 0x462c20: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A6E0u, 0x462C1Cu, 0x462C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462C24u;
label_462c24:
    // 0x462c24: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x462c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_462c28:
    // 0x462c28: 0xc11608c  jal         func_458230
label_462c2c:
    if (ctx->pc == 0x462C2Cu) {
        ctx->pc = 0x462C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462C28u;
        // 0x462c2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462C30u;
        goto label_462c30;
    }
    ctx->pc = 0x462C28u;
    SET_GPR_U32(ctx, 31, 0x462C30u);
    ctx->pc = 0x462C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x462C28u;
    // 0x462c2c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x462C28u, 0x462C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x462C30u;
label_462c30:
    // 0x462c30: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x462c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_462c34:
    // 0x462c34: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x462c34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_462c38:
    // 0x462c38: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x462c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_462c3c:
    // 0x462c3c: 0x3e00008  jr          $ra
label_462c40:
    if (ctx->pc == 0x462C40u) {
        ctx->pc = 0x462C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462C3Cu;
        // 0x462c40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x462C44u;
        goto label_462c44;
    }
    ctx->pc = 0x462C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x462C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x462C3Cu;
        // 0x462c40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x462C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x462C44u;
label_462c44:
    // 0x462c44: 0x0  nop
    ctx->pc = 0x462c44u;
    // NOP
}
