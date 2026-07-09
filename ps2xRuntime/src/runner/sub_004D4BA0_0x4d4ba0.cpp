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

// Function: sub_004D4BA0
// Address: 0x4d4ba0 - 0x4d6458
void sub_004D4BA0_0x4d4ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D4BA0_0x4d4ba0");
#endif

    switch (ctx->pc) {
        case 0x4d4ba0u: goto label_4d4ba0;
        case 0x4d4ba4u: goto label_4d4ba4;
        case 0x4d4ba8u: goto label_4d4ba8;
        case 0x4d4bacu: goto label_4d4bac;
        case 0x4d4bb0u: goto label_4d4bb0;
        case 0x4d4bb4u: goto label_4d4bb4;
        case 0x4d4bb8u: goto label_4d4bb8;
        case 0x4d4bbcu: goto label_4d4bbc;
        case 0x4d4bc0u: goto label_4d4bc0;
        case 0x4d4bc4u: goto label_4d4bc4;
        case 0x4d4bc8u: goto label_4d4bc8;
        case 0x4d4bccu: goto label_4d4bcc;
        case 0x4d4bd0u: goto label_4d4bd0;
        case 0x4d4bd4u: goto label_4d4bd4;
        case 0x4d4bd8u: goto label_4d4bd8;
        case 0x4d4bdcu: goto label_4d4bdc;
        case 0x4d4be0u: goto label_4d4be0;
        case 0x4d4be4u: goto label_4d4be4;
        case 0x4d4be8u: goto label_4d4be8;
        case 0x4d4becu: goto label_4d4bec;
        case 0x4d4bf0u: goto label_4d4bf0;
        case 0x4d4bf4u: goto label_4d4bf4;
        case 0x4d4bf8u: goto label_4d4bf8;
        case 0x4d4bfcu: goto label_4d4bfc;
        case 0x4d4c00u: goto label_4d4c00;
        case 0x4d4c04u: goto label_4d4c04;
        case 0x4d4c08u: goto label_4d4c08;
        case 0x4d4c0cu: goto label_4d4c0c;
        case 0x4d4c10u: goto label_4d4c10;
        case 0x4d4c14u: goto label_4d4c14;
        case 0x4d4c18u: goto label_4d4c18;
        case 0x4d4c1cu: goto label_4d4c1c;
        case 0x4d4c20u: goto label_4d4c20;
        case 0x4d4c24u: goto label_4d4c24;
        case 0x4d4c28u: goto label_4d4c28;
        case 0x4d4c2cu: goto label_4d4c2c;
        case 0x4d4c30u: goto label_4d4c30;
        case 0x4d4c34u: goto label_4d4c34;
        case 0x4d4c38u: goto label_4d4c38;
        case 0x4d4c3cu: goto label_4d4c3c;
        case 0x4d4c40u: goto label_4d4c40;
        case 0x4d4c44u: goto label_4d4c44;
        case 0x4d4c48u: goto label_4d4c48;
        case 0x4d4c4cu: goto label_4d4c4c;
        case 0x4d4c50u: goto label_4d4c50;
        case 0x4d4c54u: goto label_4d4c54;
        case 0x4d4c58u: goto label_4d4c58;
        case 0x4d4c5cu: goto label_4d4c5c;
        case 0x4d4c60u: goto label_4d4c60;
        case 0x4d4c64u: goto label_4d4c64;
        case 0x4d4c68u: goto label_4d4c68;
        case 0x4d4c6cu: goto label_4d4c6c;
        case 0x4d4c70u: goto label_4d4c70;
        case 0x4d4c74u: goto label_4d4c74;
        case 0x4d4c78u: goto label_4d4c78;
        case 0x4d4c7cu: goto label_4d4c7c;
        case 0x4d4c80u: goto label_4d4c80;
        case 0x4d4c84u: goto label_4d4c84;
        case 0x4d4c88u: goto label_4d4c88;
        case 0x4d4c8cu: goto label_4d4c8c;
        case 0x4d4c90u: goto label_4d4c90;
        case 0x4d4c94u: goto label_4d4c94;
        case 0x4d4c98u: goto label_4d4c98;
        case 0x4d4c9cu: goto label_4d4c9c;
        case 0x4d4ca0u: goto label_4d4ca0;
        case 0x4d4ca4u: goto label_4d4ca4;
        case 0x4d4ca8u: goto label_4d4ca8;
        case 0x4d4cacu: goto label_4d4cac;
        case 0x4d4cb0u: goto label_4d4cb0;
        case 0x4d4cb4u: goto label_4d4cb4;
        case 0x4d4cb8u: goto label_4d4cb8;
        case 0x4d4cbcu: goto label_4d4cbc;
        case 0x4d4cc0u: goto label_4d4cc0;
        case 0x4d4cc4u: goto label_4d4cc4;
        case 0x4d4cc8u: goto label_4d4cc8;
        case 0x4d4cccu: goto label_4d4ccc;
        case 0x4d4cd0u: goto label_4d4cd0;
        case 0x4d4cd4u: goto label_4d4cd4;
        case 0x4d4cd8u: goto label_4d4cd8;
        case 0x4d4cdcu: goto label_4d4cdc;
        case 0x4d4ce0u: goto label_4d4ce0;
        case 0x4d4ce4u: goto label_4d4ce4;
        case 0x4d4ce8u: goto label_4d4ce8;
        case 0x4d4cecu: goto label_4d4cec;
        case 0x4d4cf0u: goto label_4d4cf0;
        case 0x4d4cf4u: goto label_4d4cf4;
        case 0x4d4cf8u: goto label_4d4cf8;
        case 0x4d4cfcu: goto label_4d4cfc;
        case 0x4d4d00u: goto label_4d4d00;
        case 0x4d4d04u: goto label_4d4d04;
        case 0x4d4d08u: goto label_4d4d08;
        case 0x4d4d0cu: goto label_4d4d0c;
        case 0x4d4d10u: goto label_4d4d10;
        case 0x4d4d14u: goto label_4d4d14;
        case 0x4d4d18u: goto label_4d4d18;
        case 0x4d4d1cu: goto label_4d4d1c;
        case 0x4d4d20u: goto label_4d4d20;
        case 0x4d4d24u: goto label_4d4d24;
        case 0x4d4d28u: goto label_4d4d28;
        case 0x4d4d2cu: goto label_4d4d2c;
        case 0x4d4d30u: goto label_4d4d30;
        case 0x4d4d34u: goto label_4d4d34;
        case 0x4d4d38u: goto label_4d4d38;
        case 0x4d4d3cu: goto label_4d4d3c;
        case 0x4d4d40u: goto label_4d4d40;
        case 0x4d4d44u: goto label_4d4d44;
        case 0x4d4d48u: goto label_4d4d48;
        case 0x4d4d4cu: goto label_4d4d4c;
        case 0x4d4d50u: goto label_4d4d50;
        case 0x4d4d54u: goto label_4d4d54;
        case 0x4d4d58u: goto label_4d4d58;
        case 0x4d4d5cu: goto label_4d4d5c;
        case 0x4d4d60u: goto label_4d4d60;
        case 0x4d4d64u: goto label_4d4d64;
        case 0x4d4d68u: goto label_4d4d68;
        case 0x4d4d6cu: goto label_4d4d6c;
        case 0x4d4d70u: goto label_4d4d70;
        case 0x4d4d74u: goto label_4d4d74;
        case 0x4d4d78u: goto label_4d4d78;
        case 0x4d4d7cu: goto label_4d4d7c;
        case 0x4d4d80u: goto label_4d4d80;
        case 0x4d4d84u: goto label_4d4d84;
        case 0x4d4d88u: goto label_4d4d88;
        case 0x4d4d8cu: goto label_4d4d8c;
        case 0x4d4d90u: goto label_4d4d90;
        case 0x4d4d94u: goto label_4d4d94;
        case 0x4d4d98u: goto label_4d4d98;
        case 0x4d4d9cu: goto label_4d4d9c;
        case 0x4d4da0u: goto label_4d4da0;
        case 0x4d4da4u: goto label_4d4da4;
        case 0x4d4da8u: goto label_4d4da8;
        case 0x4d4dacu: goto label_4d4dac;
        case 0x4d4db0u: goto label_4d4db0;
        case 0x4d4db4u: goto label_4d4db4;
        case 0x4d4db8u: goto label_4d4db8;
        case 0x4d4dbcu: goto label_4d4dbc;
        case 0x4d4dc0u: goto label_4d4dc0;
        case 0x4d4dc4u: goto label_4d4dc4;
        case 0x4d4dc8u: goto label_4d4dc8;
        case 0x4d4dccu: goto label_4d4dcc;
        case 0x4d4dd0u: goto label_4d4dd0;
        case 0x4d4dd4u: goto label_4d4dd4;
        case 0x4d4dd8u: goto label_4d4dd8;
        case 0x4d4ddcu: goto label_4d4ddc;
        case 0x4d4de0u: goto label_4d4de0;
        case 0x4d4de4u: goto label_4d4de4;
        case 0x4d4de8u: goto label_4d4de8;
        case 0x4d4decu: goto label_4d4dec;
        case 0x4d4df0u: goto label_4d4df0;
        case 0x4d4df4u: goto label_4d4df4;
        case 0x4d4df8u: goto label_4d4df8;
        case 0x4d4dfcu: goto label_4d4dfc;
        case 0x4d4e00u: goto label_4d4e00;
        case 0x4d4e04u: goto label_4d4e04;
        case 0x4d4e08u: goto label_4d4e08;
        case 0x4d4e0cu: goto label_4d4e0c;
        case 0x4d4e10u: goto label_4d4e10;
        case 0x4d4e14u: goto label_4d4e14;
        case 0x4d4e18u: goto label_4d4e18;
        case 0x4d4e1cu: goto label_4d4e1c;
        case 0x4d4e20u: goto label_4d4e20;
        case 0x4d4e24u: goto label_4d4e24;
        case 0x4d4e28u: goto label_4d4e28;
        case 0x4d4e2cu: goto label_4d4e2c;
        case 0x4d4e30u: goto label_4d4e30;
        case 0x4d4e34u: goto label_4d4e34;
        case 0x4d4e38u: goto label_4d4e38;
        case 0x4d4e3cu: goto label_4d4e3c;
        case 0x4d4e40u: goto label_4d4e40;
        case 0x4d4e44u: goto label_4d4e44;
        case 0x4d4e48u: goto label_4d4e48;
        case 0x4d4e4cu: goto label_4d4e4c;
        case 0x4d4e50u: goto label_4d4e50;
        case 0x4d4e54u: goto label_4d4e54;
        case 0x4d4e58u: goto label_4d4e58;
        case 0x4d4e5cu: goto label_4d4e5c;
        case 0x4d4e60u: goto label_4d4e60;
        case 0x4d4e64u: goto label_4d4e64;
        case 0x4d4e68u: goto label_4d4e68;
        case 0x4d4e6cu: goto label_4d4e6c;
        case 0x4d4e70u: goto label_4d4e70;
        case 0x4d4e74u: goto label_4d4e74;
        case 0x4d4e78u: goto label_4d4e78;
        case 0x4d4e7cu: goto label_4d4e7c;
        case 0x4d4e80u: goto label_4d4e80;
        case 0x4d4e84u: goto label_4d4e84;
        case 0x4d4e88u: goto label_4d4e88;
        case 0x4d4e8cu: goto label_4d4e8c;
        case 0x4d4e90u: goto label_4d4e90;
        case 0x4d4e94u: goto label_4d4e94;
        case 0x4d4e98u: goto label_4d4e98;
        case 0x4d4e9cu: goto label_4d4e9c;
        case 0x4d4ea0u: goto label_4d4ea0;
        case 0x4d4ea4u: goto label_4d4ea4;
        case 0x4d4ea8u: goto label_4d4ea8;
        case 0x4d4eacu: goto label_4d4eac;
        case 0x4d4eb0u: goto label_4d4eb0;
        case 0x4d4eb4u: goto label_4d4eb4;
        case 0x4d4eb8u: goto label_4d4eb8;
        case 0x4d4ebcu: goto label_4d4ebc;
        case 0x4d4ec0u: goto label_4d4ec0;
        case 0x4d4ec4u: goto label_4d4ec4;
        case 0x4d4ec8u: goto label_4d4ec8;
        case 0x4d4eccu: goto label_4d4ecc;
        case 0x4d4ed0u: goto label_4d4ed0;
        case 0x4d4ed4u: goto label_4d4ed4;
        case 0x4d4ed8u: goto label_4d4ed8;
        case 0x4d4edcu: goto label_4d4edc;
        case 0x4d4ee0u: goto label_4d4ee0;
        case 0x4d4ee4u: goto label_4d4ee4;
        case 0x4d4ee8u: goto label_4d4ee8;
        case 0x4d4eecu: goto label_4d4eec;
        case 0x4d4ef0u: goto label_4d4ef0;
        case 0x4d4ef4u: goto label_4d4ef4;
        case 0x4d4ef8u: goto label_4d4ef8;
        case 0x4d4efcu: goto label_4d4efc;
        case 0x4d4f00u: goto label_4d4f00;
        case 0x4d4f04u: goto label_4d4f04;
        case 0x4d4f08u: goto label_4d4f08;
        case 0x4d4f0cu: goto label_4d4f0c;
        case 0x4d4f10u: goto label_4d4f10;
        case 0x4d4f14u: goto label_4d4f14;
        case 0x4d4f18u: goto label_4d4f18;
        case 0x4d4f1cu: goto label_4d4f1c;
        case 0x4d4f20u: goto label_4d4f20;
        case 0x4d4f24u: goto label_4d4f24;
        case 0x4d4f28u: goto label_4d4f28;
        case 0x4d4f2cu: goto label_4d4f2c;
        case 0x4d4f30u: goto label_4d4f30;
        case 0x4d4f34u: goto label_4d4f34;
        case 0x4d4f38u: goto label_4d4f38;
        case 0x4d4f3cu: goto label_4d4f3c;
        case 0x4d4f40u: goto label_4d4f40;
        case 0x4d4f44u: goto label_4d4f44;
        case 0x4d4f48u: goto label_4d4f48;
        case 0x4d4f4cu: goto label_4d4f4c;
        case 0x4d4f50u: goto label_4d4f50;
        case 0x4d4f54u: goto label_4d4f54;
        case 0x4d4f58u: goto label_4d4f58;
        case 0x4d4f5cu: goto label_4d4f5c;
        case 0x4d4f60u: goto label_4d4f60;
        case 0x4d4f64u: goto label_4d4f64;
        case 0x4d4f68u: goto label_4d4f68;
        case 0x4d4f6cu: goto label_4d4f6c;
        case 0x4d4f70u: goto label_4d4f70;
        case 0x4d4f74u: goto label_4d4f74;
        case 0x4d4f78u: goto label_4d4f78;
        case 0x4d4f7cu: goto label_4d4f7c;
        case 0x4d4f80u: goto label_4d4f80;
        case 0x4d4f84u: goto label_4d4f84;
        case 0x4d4f88u: goto label_4d4f88;
        case 0x4d4f8cu: goto label_4d4f8c;
        case 0x4d4f90u: goto label_4d4f90;
        case 0x4d4f94u: goto label_4d4f94;
        case 0x4d4f98u: goto label_4d4f98;
        case 0x4d4f9cu: goto label_4d4f9c;
        case 0x4d4fa0u: goto label_4d4fa0;
        case 0x4d4fa4u: goto label_4d4fa4;
        case 0x4d4fa8u: goto label_4d4fa8;
        case 0x4d4facu: goto label_4d4fac;
        case 0x4d4fb0u: goto label_4d4fb0;
        case 0x4d4fb4u: goto label_4d4fb4;
        case 0x4d4fb8u: goto label_4d4fb8;
        case 0x4d4fbcu: goto label_4d4fbc;
        case 0x4d4fc0u: goto label_4d4fc0;
        case 0x4d4fc4u: goto label_4d4fc4;
        case 0x4d4fc8u: goto label_4d4fc8;
        case 0x4d4fccu: goto label_4d4fcc;
        case 0x4d4fd0u: goto label_4d4fd0;
        case 0x4d4fd4u: goto label_4d4fd4;
        case 0x4d4fd8u: goto label_4d4fd8;
        case 0x4d4fdcu: goto label_4d4fdc;
        case 0x4d4fe0u: goto label_4d4fe0;
        case 0x4d4fe4u: goto label_4d4fe4;
        case 0x4d4fe8u: goto label_4d4fe8;
        case 0x4d4fecu: goto label_4d4fec;
        case 0x4d4ff0u: goto label_4d4ff0;
        case 0x4d4ff4u: goto label_4d4ff4;
        case 0x4d4ff8u: goto label_4d4ff8;
        case 0x4d4ffcu: goto label_4d4ffc;
        case 0x4d5000u: goto label_4d5000;
        case 0x4d5004u: goto label_4d5004;
        case 0x4d5008u: goto label_4d5008;
        case 0x4d500cu: goto label_4d500c;
        case 0x4d5010u: goto label_4d5010;
        case 0x4d5014u: goto label_4d5014;
        case 0x4d5018u: goto label_4d5018;
        case 0x4d501cu: goto label_4d501c;
        case 0x4d5020u: goto label_4d5020;
        case 0x4d5024u: goto label_4d5024;
        case 0x4d5028u: goto label_4d5028;
        case 0x4d502cu: goto label_4d502c;
        case 0x4d5030u: goto label_4d5030;
        case 0x4d5034u: goto label_4d5034;
        case 0x4d5038u: goto label_4d5038;
        case 0x4d503cu: goto label_4d503c;
        case 0x4d5040u: goto label_4d5040;
        case 0x4d5044u: goto label_4d5044;
        case 0x4d5048u: goto label_4d5048;
        case 0x4d504cu: goto label_4d504c;
        case 0x4d5050u: goto label_4d5050;
        case 0x4d5054u: goto label_4d5054;
        case 0x4d5058u: goto label_4d5058;
        case 0x4d505cu: goto label_4d505c;
        case 0x4d5060u: goto label_4d5060;
        case 0x4d5064u: goto label_4d5064;
        case 0x4d5068u: goto label_4d5068;
        case 0x4d506cu: goto label_4d506c;
        case 0x4d5070u: goto label_4d5070;
        case 0x4d5074u: goto label_4d5074;
        case 0x4d5078u: goto label_4d5078;
        case 0x4d507cu: goto label_4d507c;
        case 0x4d5080u: goto label_4d5080;
        case 0x4d5084u: goto label_4d5084;
        case 0x4d5088u: goto label_4d5088;
        case 0x4d508cu: goto label_4d508c;
        case 0x4d5090u: goto label_4d5090;
        case 0x4d5094u: goto label_4d5094;
        case 0x4d5098u: goto label_4d5098;
        case 0x4d509cu: goto label_4d509c;
        case 0x4d50a0u: goto label_4d50a0;
        case 0x4d50a4u: goto label_4d50a4;
        case 0x4d50a8u: goto label_4d50a8;
        case 0x4d50acu: goto label_4d50ac;
        case 0x4d50b0u: goto label_4d50b0;
        case 0x4d50b4u: goto label_4d50b4;
        case 0x4d50b8u: goto label_4d50b8;
        case 0x4d50bcu: goto label_4d50bc;
        case 0x4d50c0u: goto label_4d50c0;
        case 0x4d50c4u: goto label_4d50c4;
        case 0x4d50c8u: goto label_4d50c8;
        case 0x4d50ccu: goto label_4d50cc;
        case 0x4d50d0u: goto label_4d50d0;
        case 0x4d50d4u: goto label_4d50d4;
        case 0x4d50d8u: goto label_4d50d8;
        case 0x4d50dcu: goto label_4d50dc;
        case 0x4d50e0u: goto label_4d50e0;
        case 0x4d50e4u: goto label_4d50e4;
        case 0x4d50e8u: goto label_4d50e8;
        case 0x4d50ecu: goto label_4d50ec;
        case 0x4d50f0u: goto label_4d50f0;
        case 0x4d50f4u: goto label_4d50f4;
        case 0x4d50f8u: goto label_4d50f8;
        case 0x4d50fcu: goto label_4d50fc;
        case 0x4d5100u: goto label_4d5100;
        case 0x4d5104u: goto label_4d5104;
        case 0x4d5108u: goto label_4d5108;
        case 0x4d510cu: goto label_4d510c;
        case 0x4d5110u: goto label_4d5110;
        case 0x4d5114u: goto label_4d5114;
        case 0x4d5118u: goto label_4d5118;
        case 0x4d511cu: goto label_4d511c;
        case 0x4d5120u: goto label_4d5120;
        case 0x4d5124u: goto label_4d5124;
        case 0x4d5128u: goto label_4d5128;
        case 0x4d512cu: goto label_4d512c;
        case 0x4d5130u: goto label_4d5130;
        case 0x4d5134u: goto label_4d5134;
        case 0x4d5138u: goto label_4d5138;
        case 0x4d513cu: goto label_4d513c;
        case 0x4d5140u: goto label_4d5140;
        case 0x4d5144u: goto label_4d5144;
        case 0x4d5148u: goto label_4d5148;
        case 0x4d514cu: goto label_4d514c;
        case 0x4d5150u: goto label_4d5150;
        case 0x4d5154u: goto label_4d5154;
        case 0x4d5158u: goto label_4d5158;
        case 0x4d515cu: goto label_4d515c;
        case 0x4d5160u: goto label_4d5160;
        case 0x4d5164u: goto label_4d5164;
        case 0x4d5168u: goto label_4d5168;
        case 0x4d516cu: goto label_4d516c;
        case 0x4d5170u: goto label_4d5170;
        case 0x4d5174u: goto label_4d5174;
        case 0x4d5178u: goto label_4d5178;
        case 0x4d517cu: goto label_4d517c;
        case 0x4d5180u: goto label_4d5180;
        case 0x4d5184u: goto label_4d5184;
        case 0x4d5188u: goto label_4d5188;
        case 0x4d518cu: goto label_4d518c;
        case 0x4d5190u: goto label_4d5190;
        case 0x4d5194u: goto label_4d5194;
        case 0x4d5198u: goto label_4d5198;
        case 0x4d519cu: goto label_4d519c;
        case 0x4d51a0u: goto label_4d51a0;
        case 0x4d51a4u: goto label_4d51a4;
        case 0x4d51a8u: goto label_4d51a8;
        case 0x4d51acu: goto label_4d51ac;
        case 0x4d51b0u: goto label_4d51b0;
        case 0x4d51b4u: goto label_4d51b4;
        case 0x4d51b8u: goto label_4d51b8;
        case 0x4d51bcu: goto label_4d51bc;
        case 0x4d51c0u: goto label_4d51c0;
        case 0x4d51c4u: goto label_4d51c4;
        case 0x4d51c8u: goto label_4d51c8;
        case 0x4d51ccu: goto label_4d51cc;
        case 0x4d51d0u: goto label_4d51d0;
        case 0x4d51d4u: goto label_4d51d4;
        case 0x4d51d8u: goto label_4d51d8;
        case 0x4d51dcu: goto label_4d51dc;
        case 0x4d51e0u: goto label_4d51e0;
        case 0x4d51e4u: goto label_4d51e4;
        case 0x4d51e8u: goto label_4d51e8;
        case 0x4d51ecu: goto label_4d51ec;
        case 0x4d51f0u: goto label_4d51f0;
        case 0x4d51f4u: goto label_4d51f4;
        case 0x4d51f8u: goto label_4d51f8;
        case 0x4d51fcu: goto label_4d51fc;
        case 0x4d5200u: goto label_4d5200;
        case 0x4d5204u: goto label_4d5204;
        case 0x4d5208u: goto label_4d5208;
        case 0x4d520cu: goto label_4d520c;
        case 0x4d5210u: goto label_4d5210;
        case 0x4d5214u: goto label_4d5214;
        case 0x4d5218u: goto label_4d5218;
        case 0x4d521cu: goto label_4d521c;
        case 0x4d5220u: goto label_4d5220;
        case 0x4d5224u: goto label_4d5224;
        case 0x4d5228u: goto label_4d5228;
        case 0x4d522cu: goto label_4d522c;
        case 0x4d5230u: goto label_4d5230;
        case 0x4d5234u: goto label_4d5234;
        case 0x4d5238u: goto label_4d5238;
        case 0x4d523cu: goto label_4d523c;
        case 0x4d5240u: goto label_4d5240;
        case 0x4d5244u: goto label_4d5244;
        case 0x4d5248u: goto label_4d5248;
        case 0x4d524cu: goto label_4d524c;
        case 0x4d5250u: goto label_4d5250;
        case 0x4d5254u: goto label_4d5254;
        case 0x4d5258u: goto label_4d5258;
        case 0x4d525cu: goto label_4d525c;
        case 0x4d5260u: goto label_4d5260;
        case 0x4d5264u: goto label_4d5264;
        case 0x4d5268u: goto label_4d5268;
        case 0x4d526cu: goto label_4d526c;
        case 0x4d5270u: goto label_4d5270;
        case 0x4d5274u: goto label_4d5274;
        case 0x4d5278u: goto label_4d5278;
        case 0x4d527cu: goto label_4d527c;
        case 0x4d5280u: goto label_4d5280;
        case 0x4d5284u: goto label_4d5284;
        case 0x4d5288u: goto label_4d5288;
        case 0x4d528cu: goto label_4d528c;
        case 0x4d5290u: goto label_4d5290;
        case 0x4d5294u: goto label_4d5294;
        case 0x4d5298u: goto label_4d5298;
        case 0x4d529cu: goto label_4d529c;
        case 0x4d52a0u: goto label_4d52a0;
        case 0x4d52a4u: goto label_4d52a4;
        case 0x4d52a8u: goto label_4d52a8;
        case 0x4d52acu: goto label_4d52ac;
        case 0x4d52b0u: goto label_4d52b0;
        case 0x4d52b4u: goto label_4d52b4;
        case 0x4d52b8u: goto label_4d52b8;
        case 0x4d52bcu: goto label_4d52bc;
        case 0x4d52c0u: goto label_4d52c0;
        case 0x4d52c4u: goto label_4d52c4;
        case 0x4d52c8u: goto label_4d52c8;
        case 0x4d52ccu: goto label_4d52cc;
        case 0x4d52d0u: goto label_4d52d0;
        case 0x4d52d4u: goto label_4d52d4;
        case 0x4d52d8u: goto label_4d52d8;
        case 0x4d52dcu: goto label_4d52dc;
        case 0x4d52e0u: goto label_4d52e0;
        case 0x4d52e4u: goto label_4d52e4;
        case 0x4d52e8u: goto label_4d52e8;
        case 0x4d52ecu: goto label_4d52ec;
        case 0x4d52f0u: goto label_4d52f0;
        case 0x4d52f4u: goto label_4d52f4;
        case 0x4d52f8u: goto label_4d52f8;
        case 0x4d52fcu: goto label_4d52fc;
        case 0x4d5300u: goto label_4d5300;
        case 0x4d5304u: goto label_4d5304;
        case 0x4d5308u: goto label_4d5308;
        case 0x4d530cu: goto label_4d530c;
        case 0x4d5310u: goto label_4d5310;
        case 0x4d5314u: goto label_4d5314;
        case 0x4d5318u: goto label_4d5318;
        case 0x4d531cu: goto label_4d531c;
        case 0x4d5320u: goto label_4d5320;
        case 0x4d5324u: goto label_4d5324;
        case 0x4d5328u: goto label_4d5328;
        case 0x4d532cu: goto label_4d532c;
        case 0x4d5330u: goto label_4d5330;
        case 0x4d5334u: goto label_4d5334;
        case 0x4d5338u: goto label_4d5338;
        case 0x4d533cu: goto label_4d533c;
        case 0x4d5340u: goto label_4d5340;
        case 0x4d5344u: goto label_4d5344;
        case 0x4d5348u: goto label_4d5348;
        case 0x4d534cu: goto label_4d534c;
        case 0x4d5350u: goto label_4d5350;
        case 0x4d5354u: goto label_4d5354;
        case 0x4d5358u: goto label_4d5358;
        case 0x4d535cu: goto label_4d535c;
        case 0x4d5360u: goto label_4d5360;
        case 0x4d5364u: goto label_4d5364;
        case 0x4d5368u: goto label_4d5368;
        case 0x4d536cu: goto label_4d536c;
        case 0x4d5370u: goto label_4d5370;
        case 0x4d5374u: goto label_4d5374;
        case 0x4d5378u: goto label_4d5378;
        case 0x4d537cu: goto label_4d537c;
        case 0x4d5380u: goto label_4d5380;
        case 0x4d5384u: goto label_4d5384;
        case 0x4d5388u: goto label_4d5388;
        case 0x4d538cu: goto label_4d538c;
        case 0x4d5390u: goto label_4d5390;
        case 0x4d5394u: goto label_4d5394;
        case 0x4d5398u: goto label_4d5398;
        case 0x4d539cu: goto label_4d539c;
        case 0x4d53a0u: goto label_4d53a0;
        case 0x4d53a4u: goto label_4d53a4;
        case 0x4d53a8u: goto label_4d53a8;
        case 0x4d53acu: goto label_4d53ac;
        case 0x4d53b0u: goto label_4d53b0;
        case 0x4d53b4u: goto label_4d53b4;
        case 0x4d53b8u: goto label_4d53b8;
        case 0x4d53bcu: goto label_4d53bc;
        case 0x4d53c0u: goto label_4d53c0;
        case 0x4d53c4u: goto label_4d53c4;
        case 0x4d53c8u: goto label_4d53c8;
        case 0x4d53ccu: goto label_4d53cc;
        case 0x4d53d0u: goto label_4d53d0;
        case 0x4d53d4u: goto label_4d53d4;
        case 0x4d53d8u: goto label_4d53d8;
        case 0x4d53dcu: goto label_4d53dc;
        case 0x4d53e0u: goto label_4d53e0;
        case 0x4d53e4u: goto label_4d53e4;
        case 0x4d53e8u: goto label_4d53e8;
        case 0x4d53ecu: goto label_4d53ec;
        case 0x4d53f0u: goto label_4d53f0;
        case 0x4d53f4u: goto label_4d53f4;
        case 0x4d53f8u: goto label_4d53f8;
        case 0x4d53fcu: goto label_4d53fc;
        case 0x4d5400u: goto label_4d5400;
        case 0x4d5404u: goto label_4d5404;
        case 0x4d5408u: goto label_4d5408;
        case 0x4d540cu: goto label_4d540c;
        case 0x4d5410u: goto label_4d5410;
        case 0x4d5414u: goto label_4d5414;
        case 0x4d5418u: goto label_4d5418;
        case 0x4d541cu: goto label_4d541c;
        case 0x4d5420u: goto label_4d5420;
        case 0x4d5424u: goto label_4d5424;
        case 0x4d5428u: goto label_4d5428;
        case 0x4d542cu: goto label_4d542c;
        case 0x4d5430u: goto label_4d5430;
        case 0x4d5434u: goto label_4d5434;
        case 0x4d5438u: goto label_4d5438;
        case 0x4d543cu: goto label_4d543c;
        case 0x4d5440u: goto label_4d5440;
        case 0x4d5444u: goto label_4d5444;
        case 0x4d5448u: goto label_4d5448;
        case 0x4d544cu: goto label_4d544c;
        case 0x4d5450u: goto label_4d5450;
        case 0x4d5454u: goto label_4d5454;
        case 0x4d5458u: goto label_4d5458;
        case 0x4d545cu: goto label_4d545c;
        case 0x4d5460u: goto label_4d5460;
        case 0x4d5464u: goto label_4d5464;
        case 0x4d5468u: goto label_4d5468;
        case 0x4d546cu: goto label_4d546c;
        case 0x4d5470u: goto label_4d5470;
        case 0x4d5474u: goto label_4d5474;
        case 0x4d5478u: goto label_4d5478;
        case 0x4d547cu: goto label_4d547c;
        case 0x4d5480u: goto label_4d5480;
        case 0x4d5484u: goto label_4d5484;
        case 0x4d5488u: goto label_4d5488;
        case 0x4d548cu: goto label_4d548c;
        case 0x4d5490u: goto label_4d5490;
        case 0x4d5494u: goto label_4d5494;
        case 0x4d5498u: goto label_4d5498;
        case 0x4d549cu: goto label_4d549c;
        case 0x4d54a0u: goto label_4d54a0;
        case 0x4d54a4u: goto label_4d54a4;
        case 0x4d54a8u: goto label_4d54a8;
        case 0x4d54acu: goto label_4d54ac;
        case 0x4d54b0u: goto label_4d54b0;
        case 0x4d54b4u: goto label_4d54b4;
        case 0x4d54b8u: goto label_4d54b8;
        case 0x4d54bcu: goto label_4d54bc;
        case 0x4d54c0u: goto label_4d54c0;
        case 0x4d54c4u: goto label_4d54c4;
        case 0x4d54c8u: goto label_4d54c8;
        case 0x4d54ccu: goto label_4d54cc;
        case 0x4d54d0u: goto label_4d54d0;
        case 0x4d54d4u: goto label_4d54d4;
        case 0x4d54d8u: goto label_4d54d8;
        case 0x4d54dcu: goto label_4d54dc;
        case 0x4d54e0u: goto label_4d54e0;
        case 0x4d54e4u: goto label_4d54e4;
        case 0x4d54e8u: goto label_4d54e8;
        case 0x4d54ecu: goto label_4d54ec;
        case 0x4d54f0u: goto label_4d54f0;
        case 0x4d54f4u: goto label_4d54f4;
        case 0x4d54f8u: goto label_4d54f8;
        case 0x4d54fcu: goto label_4d54fc;
        case 0x4d5500u: goto label_4d5500;
        case 0x4d5504u: goto label_4d5504;
        case 0x4d5508u: goto label_4d5508;
        case 0x4d550cu: goto label_4d550c;
        case 0x4d5510u: goto label_4d5510;
        case 0x4d5514u: goto label_4d5514;
        case 0x4d5518u: goto label_4d5518;
        case 0x4d551cu: goto label_4d551c;
        case 0x4d5520u: goto label_4d5520;
        case 0x4d5524u: goto label_4d5524;
        case 0x4d5528u: goto label_4d5528;
        case 0x4d552cu: goto label_4d552c;
        case 0x4d5530u: goto label_4d5530;
        case 0x4d5534u: goto label_4d5534;
        case 0x4d5538u: goto label_4d5538;
        case 0x4d553cu: goto label_4d553c;
        case 0x4d5540u: goto label_4d5540;
        case 0x4d5544u: goto label_4d5544;
        case 0x4d5548u: goto label_4d5548;
        case 0x4d554cu: goto label_4d554c;
        case 0x4d5550u: goto label_4d5550;
        case 0x4d5554u: goto label_4d5554;
        case 0x4d5558u: goto label_4d5558;
        case 0x4d555cu: goto label_4d555c;
        case 0x4d5560u: goto label_4d5560;
        case 0x4d5564u: goto label_4d5564;
        case 0x4d5568u: goto label_4d5568;
        case 0x4d556cu: goto label_4d556c;
        case 0x4d5570u: goto label_4d5570;
        case 0x4d5574u: goto label_4d5574;
        case 0x4d5578u: goto label_4d5578;
        case 0x4d557cu: goto label_4d557c;
        case 0x4d5580u: goto label_4d5580;
        case 0x4d5584u: goto label_4d5584;
        case 0x4d5588u: goto label_4d5588;
        case 0x4d558cu: goto label_4d558c;
        case 0x4d5590u: goto label_4d5590;
        case 0x4d5594u: goto label_4d5594;
        case 0x4d5598u: goto label_4d5598;
        case 0x4d559cu: goto label_4d559c;
        case 0x4d55a0u: goto label_4d55a0;
        case 0x4d55a4u: goto label_4d55a4;
        case 0x4d55a8u: goto label_4d55a8;
        case 0x4d55acu: goto label_4d55ac;
        case 0x4d55b0u: goto label_4d55b0;
        case 0x4d55b4u: goto label_4d55b4;
        case 0x4d55b8u: goto label_4d55b8;
        case 0x4d55bcu: goto label_4d55bc;
        case 0x4d55c0u: goto label_4d55c0;
        case 0x4d55c4u: goto label_4d55c4;
        case 0x4d55c8u: goto label_4d55c8;
        case 0x4d55ccu: goto label_4d55cc;
        case 0x4d55d0u: goto label_4d55d0;
        case 0x4d55d4u: goto label_4d55d4;
        case 0x4d55d8u: goto label_4d55d8;
        case 0x4d55dcu: goto label_4d55dc;
        case 0x4d55e0u: goto label_4d55e0;
        case 0x4d55e4u: goto label_4d55e4;
        case 0x4d55e8u: goto label_4d55e8;
        case 0x4d55ecu: goto label_4d55ec;
        case 0x4d55f0u: goto label_4d55f0;
        case 0x4d55f4u: goto label_4d55f4;
        case 0x4d55f8u: goto label_4d55f8;
        case 0x4d55fcu: goto label_4d55fc;
        case 0x4d5600u: goto label_4d5600;
        case 0x4d5604u: goto label_4d5604;
        case 0x4d5608u: goto label_4d5608;
        case 0x4d560cu: goto label_4d560c;
        case 0x4d5610u: goto label_4d5610;
        case 0x4d5614u: goto label_4d5614;
        case 0x4d5618u: goto label_4d5618;
        case 0x4d561cu: goto label_4d561c;
        case 0x4d5620u: goto label_4d5620;
        case 0x4d5624u: goto label_4d5624;
        case 0x4d5628u: goto label_4d5628;
        case 0x4d562cu: goto label_4d562c;
        case 0x4d5630u: goto label_4d5630;
        case 0x4d5634u: goto label_4d5634;
        case 0x4d5638u: goto label_4d5638;
        case 0x4d563cu: goto label_4d563c;
        case 0x4d5640u: goto label_4d5640;
        case 0x4d5644u: goto label_4d5644;
        case 0x4d5648u: goto label_4d5648;
        case 0x4d564cu: goto label_4d564c;
        case 0x4d5650u: goto label_4d5650;
        case 0x4d5654u: goto label_4d5654;
        case 0x4d5658u: goto label_4d5658;
        case 0x4d565cu: goto label_4d565c;
        case 0x4d5660u: goto label_4d5660;
        case 0x4d5664u: goto label_4d5664;
        case 0x4d5668u: goto label_4d5668;
        case 0x4d566cu: goto label_4d566c;
        case 0x4d5670u: goto label_4d5670;
        case 0x4d5674u: goto label_4d5674;
        case 0x4d5678u: goto label_4d5678;
        case 0x4d567cu: goto label_4d567c;
        case 0x4d5680u: goto label_4d5680;
        case 0x4d5684u: goto label_4d5684;
        case 0x4d5688u: goto label_4d5688;
        case 0x4d568cu: goto label_4d568c;
        case 0x4d5690u: goto label_4d5690;
        case 0x4d5694u: goto label_4d5694;
        case 0x4d5698u: goto label_4d5698;
        case 0x4d569cu: goto label_4d569c;
        case 0x4d56a0u: goto label_4d56a0;
        case 0x4d56a4u: goto label_4d56a4;
        case 0x4d56a8u: goto label_4d56a8;
        case 0x4d56acu: goto label_4d56ac;
        case 0x4d56b0u: goto label_4d56b0;
        case 0x4d56b4u: goto label_4d56b4;
        case 0x4d56b8u: goto label_4d56b8;
        case 0x4d56bcu: goto label_4d56bc;
        case 0x4d56c0u: goto label_4d56c0;
        case 0x4d56c4u: goto label_4d56c4;
        case 0x4d56c8u: goto label_4d56c8;
        case 0x4d56ccu: goto label_4d56cc;
        case 0x4d56d0u: goto label_4d56d0;
        case 0x4d56d4u: goto label_4d56d4;
        case 0x4d56d8u: goto label_4d56d8;
        case 0x4d56dcu: goto label_4d56dc;
        case 0x4d56e0u: goto label_4d56e0;
        case 0x4d56e4u: goto label_4d56e4;
        case 0x4d56e8u: goto label_4d56e8;
        case 0x4d56ecu: goto label_4d56ec;
        case 0x4d56f0u: goto label_4d56f0;
        case 0x4d56f4u: goto label_4d56f4;
        case 0x4d56f8u: goto label_4d56f8;
        case 0x4d56fcu: goto label_4d56fc;
        case 0x4d5700u: goto label_4d5700;
        case 0x4d5704u: goto label_4d5704;
        case 0x4d5708u: goto label_4d5708;
        case 0x4d570cu: goto label_4d570c;
        case 0x4d5710u: goto label_4d5710;
        case 0x4d5714u: goto label_4d5714;
        case 0x4d5718u: goto label_4d5718;
        case 0x4d571cu: goto label_4d571c;
        case 0x4d5720u: goto label_4d5720;
        case 0x4d5724u: goto label_4d5724;
        case 0x4d5728u: goto label_4d5728;
        case 0x4d572cu: goto label_4d572c;
        case 0x4d5730u: goto label_4d5730;
        case 0x4d5734u: goto label_4d5734;
        case 0x4d5738u: goto label_4d5738;
        case 0x4d573cu: goto label_4d573c;
        case 0x4d5740u: goto label_4d5740;
        case 0x4d5744u: goto label_4d5744;
        case 0x4d5748u: goto label_4d5748;
        case 0x4d574cu: goto label_4d574c;
        case 0x4d5750u: goto label_4d5750;
        case 0x4d5754u: goto label_4d5754;
        case 0x4d5758u: goto label_4d5758;
        case 0x4d575cu: goto label_4d575c;
        case 0x4d5760u: goto label_4d5760;
        case 0x4d5764u: goto label_4d5764;
        case 0x4d5768u: goto label_4d5768;
        case 0x4d576cu: goto label_4d576c;
        case 0x4d5770u: goto label_4d5770;
        case 0x4d5774u: goto label_4d5774;
        case 0x4d5778u: goto label_4d5778;
        case 0x4d577cu: goto label_4d577c;
        case 0x4d5780u: goto label_4d5780;
        case 0x4d5784u: goto label_4d5784;
        case 0x4d5788u: goto label_4d5788;
        case 0x4d578cu: goto label_4d578c;
        case 0x4d5790u: goto label_4d5790;
        case 0x4d5794u: goto label_4d5794;
        case 0x4d5798u: goto label_4d5798;
        case 0x4d579cu: goto label_4d579c;
        case 0x4d57a0u: goto label_4d57a0;
        case 0x4d57a4u: goto label_4d57a4;
        case 0x4d57a8u: goto label_4d57a8;
        case 0x4d57acu: goto label_4d57ac;
        case 0x4d57b0u: goto label_4d57b0;
        case 0x4d57b4u: goto label_4d57b4;
        case 0x4d57b8u: goto label_4d57b8;
        case 0x4d57bcu: goto label_4d57bc;
        case 0x4d57c0u: goto label_4d57c0;
        case 0x4d57c4u: goto label_4d57c4;
        case 0x4d57c8u: goto label_4d57c8;
        case 0x4d57ccu: goto label_4d57cc;
        case 0x4d57d0u: goto label_4d57d0;
        case 0x4d57d4u: goto label_4d57d4;
        case 0x4d57d8u: goto label_4d57d8;
        case 0x4d57dcu: goto label_4d57dc;
        case 0x4d57e0u: goto label_4d57e0;
        case 0x4d57e4u: goto label_4d57e4;
        case 0x4d57e8u: goto label_4d57e8;
        case 0x4d57ecu: goto label_4d57ec;
        case 0x4d57f0u: goto label_4d57f0;
        case 0x4d57f4u: goto label_4d57f4;
        case 0x4d57f8u: goto label_4d57f8;
        case 0x4d57fcu: goto label_4d57fc;
        case 0x4d5800u: goto label_4d5800;
        case 0x4d5804u: goto label_4d5804;
        case 0x4d5808u: goto label_4d5808;
        case 0x4d580cu: goto label_4d580c;
        case 0x4d5810u: goto label_4d5810;
        case 0x4d5814u: goto label_4d5814;
        case 0x4d5818u: goto label_4d5818;
        case 0x4d581cu: goto label_4d581c;
        case 0x4d5820u: goto label_4d5820;
        case 0x4d5824u: goto label_4d5824;
        case 0x4d5828u: goto label_4d5828;
        case 0x4d582cu: goto label_4d582c;
        case 0x4d5830u: goto label_4d5830;
        case 0x4d5834u: goto label_4d5834;
        case 0x4d5838u: goto label_4d5838;
        case 0x4d583cu: goto label_4d583c;
        case 0x4d5840u: goto label_4d5840;
        case 0x4d5844u: goto label_4d5844;
        case 0x4d5848u: goto label_4d5848;
        case 0x4d584cu: goto label_4d584c;
        case 0x4d5850u: goto label_4d5850;
        case 0x4d5854u: goto label_4d5854;
        case 0x4d5858u: goto label_4d5858;
        case 0x4d585cu: goto label_4d585c;
        case 0x4d5860u: goto label_4d5860;
        case 0x4d5864u: goto label_4d5864;
        case 0x4d5868u: goto label_4d5868;
        case 0x4d586cu: goto label_4d586c;
        case 0x4d5870u: goto label_4d5870;
        case 0x4d5874u: goto label_4d5874;
        case 0x4d5878u: goto label_4d5878;
        case 0x4d587cu: goto label_4d587c;
        case 0x4d5880u: goto label_4d5880;
        case 0x4d5884u: goto label_4d5884;
        case 0x4d5888u: goto label_4d5888;
        case 0x4d588cu: goto label_4d588c;
        case 0x4d5890u: goto label_4d5890;
        case 0x4d5894u: goto label_4d5894;
        case 0x4d5898u: goto label_4d5898;
        case 0x4d589cu: goto label_4d589c;
        case 0x4d58a0u: goto label_4d58a0;
        case 0x4d58a4u: goto label_4d58a4;
        case 0x4d58a8u: goto label_4d58a8;
        case 0x4d58acu: goto label_4d58ac;
        case 0x4d58b0u: goto label_4d58b0;
        case 0x4d58b4u: goto label_4d58b4;
        case 0x4d58b8u: goto label_4d58b8;
        case 0x4d58bcu: goto label_4d58bc;
        case 0x4d58c0u: goto label_4d58c0;
        case 0x4d58c4u: goto label_4d58c4;
        case 0x4d58c8u: goto label_4d58c8;
        case 0x4d58ccu: goto label_4d58cc;
        case 0x4d58d0u: goto label_4d58d0;
        case 0x4d58d4u: goto label_4d58d4;
        case 0x4d58d8u: goto label_4d58d8;
        case 0x4d58dcu: goto label_4d58dc;
        case 0x4d58e0u: goto label_4d58e0;
        case 0x4d58e4u: goto label_4d58e4;
        case 0x4d58e8u: goto label_4d58e8;
        case 0x4d58ecu: goto label_4d58ec;
        case 0x4d58f0u: goto label_4d58f0;
        case 0x4d58f4u: goto label_4d58f4;
        case 0x4d58f8u: goto label_4d58f8;
        case 0x4d58fcu: goto label_4d58fc;
        case 0x4d5900u: goto label_4d5900;
        case 0x4d5904u: goto label_4d5904;
        case 0x4d5908u: goto label_4d5908;
        case 0x4d590cu: goto label_4d590c;
        case 0x4d5910u: goto label_4d5910;
        case 0x4d5914u: goto label_4d5914;
        case 0x4d5918u: goto label_4d5918;
        case 0x4d591cu: goto label_4d591c;
        case 0x4d5920u: goto label_4d5920;
        case 0x4d5924u: goto label_4d5924;
        case 0x4d5928u: goto label_4d5928;
        case 0x4d592cu: goto label_4d592c;
        case 0x4d5930u: goto label_4d5930;
        case 0x4d5934u: goto label_4d5934;
        case 0x4d5938u: goto label_4d5938;
        case 0x4d593cu: goto label_4d593c;
        case 0x4d5940u: goto label_4d5940;
        case 0x4d5944u: goto label_4d5944;
        case 0x4d5948u: goto label_4d5948;
        case 0x4d594cu: goto label_4d594c;
        case 0x4d5950u: goto label_4d5950;
        case 0x4d5954u: goto label_4d5954;
        case 0x4d5958u: goto label_4d5958;
        case 0x4d595cu: goto label_4d595c;
        case 0x4d5960u: goto label_4d5960;
        case 0x4d5964u: goto label_4d5964;
        case 0x4d5968u: goto label_4d5968;
        case 0x4d596cu: goto label_4d596c;
        case 0x4d5970u: goto label_4d5970;
        case 0x4d5974u: goto label_4d5974;
        case 0x4d5978u: goto label_4d5978;
        case 0x4d597cu: goto label_4d597c;
        case 0x4d5980u: goto label_4d5980;
        case 0x4d5984u: goto label_4d5984;
        case 0x4d5988u: goto label_4d5988;
        case 0x4d598cu: goto label_4d598c;
        case 0x4d5990u: goto label_4d5990;
        case 0x4d5994u: goto label_4d5994;
        case 0x4d5998u: goto label_4d5998;
        case 0x4d599cu: goto label_4d599c;
        case 0x4d59a0u: goto label_4d59a0;
        case 0x4d59a4u: goto label_4d59a4;
        case 0x4d59a8u: goto label_4d59a8;
        case 0x4d59acu: goto label_4d59ac;
        case 0x4d59b0u: goto label_4d59b0;
        case 0x4d59b4u: goto label_4d59b4;
        case 0x4d59b8u: goto label_4d59b8;
        case 0x4d59bcu: goto label_4d59bc;
        case 0x4d59c0u: goto label_4d59c0;
        case 0x4d59c4u: goto label_4d59c4;
        case 0x4d59c8u: goto label_4d59c8;
        case 0x4d59ccu: goto label_4d59cc;
        case 0x4d59d0u: goto label_4d59d0;
        case 0x4d59d4u: goto label_4d59d4;
        case 0x4d59d8u: goto label_4d59d8;
        case 0x4d59dcu: goto label_4d59dc;
        case 0x4d59e0u: goto label_4d59e0;
        case 0x4d59e4u: goto label_4d59e4;
        case 0x4d59e8u: goto label_4d59e8;
        case 0x4d59ecu: goto label_4d59ec;
        case 0x4d59f0u: goto label_4d59f0;
        case 0x4d59f4u: goto label_4d59f4;
        case 0x4d59f8u: goto label_4d59f8;
        case 0x4d59fcu: goto label_4d59fc;
        case 0x4d5a00u: goto label_4d5a00;
        case 0x4d5a04u: goto label_4d5a04;
        case 0x4d5a08u: goto label_4d5a08;
        case 0x4d5a0cu: goto label_4d5a0c;
        case 0x4d5a10u: goto label_4d5a10;
        case 0x4d5a14u: goto label_4d5a14;
        case 0x4d5a18u: goto label_4d5a18;
        case 0x4d5a1cu: goto label_4d5a1c;
        case 0x4d5a20u: goto label_4d5a20;
        case 0x4d5a24u: goto label_4d5a24;
        case 0x4d5a28u: goto label_4d5a28;
        case 0x4d5a2cu: goto label_4d5a2c;
        case 0x4d5a30u: goto label_4d5a30;
        case 0x4d5a34u: goto label_4d5a34;
        case 0x4d5a38u: goto label_4d5a38;
        case 0x4d5a3cu: goto label_4d5a3c;
        case 0x4d5a40u: goto label_4d5a40;
        case 0x4d5a44u: goto label_4d5a44;
        case 0x4d5a48u: goto label_4d5a48;
        case 0x4d5a4cu: goto label_4d5a4c;
        case 0x4d5a50u: goto label_4d5a50;
        case 0x4d5a54u: goto label_4d5a54;
        case 0x4d5a58u: goto label_4d5a58;
        case 0x4d5a5cu: goto label_4d5a5c;
        case 0x4d5a60u: goto label_4d5a60;
        case 0x4d5a64u: goto label_4d5a64;
        case 0x4d5a68u: goto label_4d5a68;
        case 0x4d5a6cu: goto label_4d5a6c;
        case 0x4d5a70u: goto label_4d5a70;
        case 0x4d5a74u: goto label_4d5a74;
        case 0x4d5a78u: goto label_4d5a78;
        case 0x4d5a7cu: goto label_4d5a7c;
        case 0x4d5a80u: goto label_4d5a80;
        case 0x4d5a84u: goto label_4d5a84;
        case 0x4d5a88u: goto label_4d5a88;
        case 0x4d5a8cu: goto label_4d5a8c;
        case 0x4d5a90u: goto label_4d5a90;
        case 0x4d5a94u: goto label_4d5a94;
        case 0x4d5a98u: goto label_4d5a98;
        case 0x4d5a9cu: goto label_4d5a9c;
        case 0x4d5aa0u: goto label_4d5aa0;
        case 0x4d5aa4u: goto label_4d5aa4;
        case 0x4d5aa8u: goto label_4d5aa8;
        case 0x4d5aacu: goto label_4d5aac;
        case 0x4d5ab0u: goto label_4d5ab0;
        case 0x4d5ab4u: goto label_4d5ab4;
        case 0x4d5ab8u: goto label_4d5ab8;
        case 0x4d5abcu: goto label_4d5abc;
        case 0x4d5ac0u: goto label_4d5ac0;
        case 0x4d5ac4u: goto label_4d5ac4;
        case 0x4d5ac8u: goto label_4d5ac8;
        case 0x4d5accu: goto label_4d5acc;
        case 0x4d5ad0u: goto label_4d5ad0;
        case 0x4d5ad4u: goto label_4d5ad4;
        case 0x4d5ad8u: goto label_4d5ad8;
        case 0x4d5adcu: goto label_4d5adc;
        case 0x4d5ae0u: goto label_4d5ae0;
        case 0x4d5ae4u: goto label_4d5ae4;
        case 0x4d5ae8u: goto label_4d5ae8;
        case 0x4d5aecu: goto label_4d5aec;
        case 0x4d5af0u: goto label_4d5af0;
        case 0x4d5af4u: goto label_4d5af4;
        case 0x4d5af8u: goto label_4d5af8;
        case 0x4d5afcu: goto label_4d5afc;
        case 0x4d5b00u: goto label_4d5b00;
        case 0x4d5b04u: goto label_4d5b04;
        case 0x4d5b08u: goto label_4d5b08;
        case 0x4d5b0cu: goto label_4d5b0c;
        case 0x4d5b10u: goto label_4d5b10;
        case 0x4d5b14u: goto label_4d5b14;
        case 0x4d5b18u: goto label_4d5b18;
        case 0x4d5b1cu: goto label_4d5b1c;
        case 0x4d5b20u: goto label_4d5b20;
        case 0x4d5b24u: goto label_4d5b24;
        case 0x4d5b28u: goto label_4d5b28;
        case 0x4d5b2cu: goto label_4d5b2c;
        case 0x4d5b30u: goto label_4d5b30;
        case 0x4d5b34u: goto label_4d5b34;
        case 0x4d5b38u: goto label_4d5b38;
        case 0x4d5b3cu: goto label_4d5b3c;
        case 0x4d5b40u: goto label_4d5b40;
        case 0x4d5b44u: goto label_4d5b44;
        case 0x4d5b48u: goto label_4d5b48;
        case 0x4d5b4cu: goto label_4d5b4c;
        case 0x4d5b50u: goto label_4d5b50;
        case 0x4d5b54u: goto label_4d5b54;
        case 0x4d5b58u: goto label_4d5b58;
        case 0x4d5b5cu: goto label_4d5b5c;
        case 0x4d5b60u: goto label_4d5b60;
        case 0x4d5b64u: goto label_4d5b64;
        case 0x4d5b68u: goto label_4d5b68;
        case 0x4d5b6cu: goto label_4d5b6c;
        case 0x4d5b70u: goto label_4d5b70;
        case 0x4d5b74u: goto label_4d5b74;
        case 0x4d5b78u: goto label_4d5b78;
        case 0x4d5b7cu: goto label_4d5b7c;
        case 0x4d5b80u: goto label_4d5b80;
        case 0x4d5b84u: goto label_4d5b84;
        case 0x4d5b88u: goto label_4d5b88;
        case 0x4d5b8cu: goto label_4d5b8c;
        case 0x4d5b90u: goto label_4d5b90;
        case 0x4d5b94u: goto label_4d5b94;
        case 0x4d5b98u: goto label_4d5b98;
        case 0x4d5b9cu: goto label_4d5b9c;
        case 0x4d5ba0u: goto label_4d5ba0;
        case 0x4d5ba4u: goto label_4d5ba4;
        case 0x4d5ba8u: goto label_4d5ba8;
        case 0x4d5bacu: goto label_4d5bac;
        case 0x4d5bb0u: goto label_4d5bb0;
        case 0x4d5bb4u: goto label_4d5bb4;
        case 0x4d5bb8u: goto label_4d5bb8;
        case 0x4d5bbcu: goto label_4d5bbc;
        case 0x4d5bc0u: goto label_4d5bc0;
        case 0x4d5bc4u: goto label_4d5bc4;
        case 0x4d5bc8u: goto label_4d5bc8;
        case 0x4d5bccu: goto label_4d5bcc;
        case 0x4d5bd0u: goto label_4d5bd0;
        case 0x4d5bd4u: goto label_4d5bd4;
        case 0x4d5bd8u: goto label_4d5bd8;
        case 0x4d5bdcu: goto label_4d5bdc;
        case 0x4d5be0u: goto label_4d5be0;
        case 0x4d5be4u: goto label_4d5be4;
        case 0x4d5be8u: goto label_4d5be8;
        case 0x4d5becu: goto label_4d5bec;
        case 0x4d5bf0u: goto label_4d5bf0;
        case 0x4d5bf4u: goto label_4d5bf4;
        case 0x4d5bf8u: goto label_4d5bf8;
        case 0x4d5bfcu: goto label_4d5bfc;
        case 0x4d5c00u: goto label_4d5c00;
        case 0x4d5c04u: goto label_4d5c04;
        case 0x4d5c08u: goto label_4d5c08;
        case 0x4d5c0cu: goto label_4d5c0c;
        case 0x4d5c10u: goto label_4d5c10;
        case 0x4d5c14u: goto label_4d5c14;
        case 0x4d5c18u: goto label_4d5c18;
        case 0x4d5c1cu: goto label_4d5c1c;
        case 0x4d5c20u: goto label_4d5c20;
        case 0x4d5c24u: goto label_4d5c24;
        case 0x4d5c28u: goto label_4d5c28;
        case 0x4d5c2cu: goto label_4d5c2c;
        case 0x4d5c30u: goto label_4d5c30;
        case 0x4d5c34u: goto label_4d5c34;
        case 0x4d5c38u: goto label_4d5c38;
        case 0x4d5c3cu: goto label_4d5c3c;
        case 0x4d5c40u: goto label_4d5c40;
        case 0x4d5c44u: goto label_4d5c44;
        case 0x4d5c48u: goto label_4d5c48;
        case 0x4d5c4cu: goto label_4d5c4c;
        case 0x4d5c50u: goto label_4d5c50;
        case 0x4d5c54u: goto label_4d5c54;
        case 0x4d5c58u: goto label_4d5c58;
        case 0x4d5c5cu: goto label_4d5c5c;
        case 0x4d5c60u: goto label_4d5c60;
        case 0x4d5c64u: goto label_4d5c64;
        case 0x4d5c68u: goto label_4d5c68;
        case 0x4d5c6cu: goto label_4d5c6c;
        case 0x4d5c70u: goto label_4d5c70;
        case 0x4d5c74u: goto label_4d5c74;
        case 0x4d5c78u: goto label_4d5c78;
        case 0x4d5c7cu: goto label_4d5c7c;
        case 0x4d5c80u: goto label_4d5c80;
        case 0x4d5c84u: goto label_4d5c84;
        case 0x4d5c88u: goto label_4d5c88;
        case 0x4d5c8cu: goto label_4d5c8c;
        case 0x4d5c90u: goto label_4d5c90;
        case 0x4d5c94u: goto label_4d5c94;
        case 0x4d5c98u: goto label_4d5c98;
        case 0x4d5c9cu: goto label_4d5c9c;
        case 0x4d5ca0u: goto label_4d5ca0;
        case 0x4d5ca4u: goto label_4d5ca4;
        case 0x4d5ca8u: goto label_4d5ca8;
        case 0x4d5cacu: goto label_4d5cac;
        case 0x4d5cb0u: goto label_4d5cb0;
        case 0x4d5cb4u: goto label_4d5cb4;
        case 0x4d5cb8u: goto label_4d5cb8;
        case 0x4d5cbcu: goto label_4d5cbc;
        case 0x4d5cc0u: goto label_4d5cc0;
        case 0x4d5cc4u: goto label_4d5cc4;
        case 0x4d5cc8u: goto label_4d5cc8;
        case 0x4d5cccu: goto label_4d5ccc;
        case 0x4d5cd0u: goto label_4d5cd0;
        case 0x4d5cd4u: goto label_4d5cd4;
        case 0x4d5cd8u: goto label_4d5cd8;
        case 0x4d5cdcu: goto label_4d5cdc;
        case 0x4d5ce0u: goto label_4d5ce0;
        case 0x4d5ce4u: goto label_4d5ce4;
        case 0x4d5ce8u: goto label_4d5ce8;
        case 0x4d5cecu: goto label_4d5cec;
        case 0x4d5cf0u: goto label_4d5cf0;
        case 0x4d5cf4u: goto label_4d5cf4;
        case 0x4d5cf8u: goto label_4d5cf8;
        case 0x4d5cfcu: goto label_4d5cfc;
        case 0x4d5d00u: goto label_4d5d00;
        case 0x4d5d04u: goto label_4d5d04;
        case 0x4d5d08u: goto label_4d5d08;
        case 0x4d5d0cu: goto label_4d5d0c;
        case 0x4d5d10u: goto label_4d5d10;
        case 0x4d5d14u: goto label_4d5d14;
        case 0x4d5d18u: goto label_4d5d18;
        case 0x4d5d1cu: goto label_4d5d1c;
        case 0x4d5d20u: goto label_4d5d20;
        case 0x4d5d24u: goto label_4d5d24;
        case 0x4d5d28u: goto label_4d5d28;
        case 0x4d5d2cu: goto label_4d5d2c;
        case 0x4d5d30u: goto label_4d5d30;
        case 0x4d5d34u: goto label_4d5d34;
        case 0x4d5d38u: goto label_4d5d38;
        case 0x4d5d3cu: goto label_4d5d3c;
        case 0x4d5d40u: goto label_4d5d40;
        case 0x4d5d44u: goto label_4d5d44;
        case 0x4d5d48u: goto label_4d5d48;
        case 0x4d5d4cu: goto label_4d5d4c;
        case 0x4d5d50u: goto label_4d5d50;
        case 0x4d5d54u: goto label_4d5d54;
        case 0x4d5d58u: goto label_4d5d58;
        case 0x4d5d5cu: goto label_4d5d5c;
        case 0x4d5d60u: goto label_4d5d60;
        case 0x4d5d64u: goto label_4d5d64;
        case 0x4d5d68u: goto label_4d5d68;
        case 0x4d5d6cu: goto label_4d5d6c;
        case 0x4d5d70u: goto label_4d5d70;
        case 0x4d5d74u: goto label_4d5d74;
        case 0x4d5d78u: goto label_4d5d78;
        case 0x4d5d7cu: goto label_4d5d7c;
        case 0x4d5d80u: goto label_4d5d80;
        case 0x4d5d84u: goto label_4d5d84;
        case 0x4d5d88u: goto label_4d5d88;
        case 0x4d5d8cu: goto label_4d5d8c;
        case 0x4d5d90u: goto label_4d5d90;
        case 0x4d5d94u: goto label_4d5d94;
        case 0x4d5d98u: goto label_4d5d98;
        case 0x4d5d9cu: goto label_4d5d9c;
        case 0x4d5da0u: goto label_4d5da0;
        case 0x4d5da4u: goto label_4d5da4;
        case 0x4d5da8u: goto label_4d5da8;
        case 0x4d5dacu: goto label_4d5dac;
        case 0x4d5db0u: goto label_4d5db0;
        case 0x4d5db4u: goto label_4d5db4;
        case 0x4d5db8u: goto label_4d5db8;
        case 0x4d5dbcu: goto label_4d5dbc;
        case 0x4d5dc0u: goto label_4d5dc0;
        case 0x4d5dc4u: goto label_4d5dc4;
        case 0x4d5dc8u: goto label_4d5dc8;
        case 0x4d5dccu: goto label_4d5dcc;
        case 0x4d5dd0u: goto label_4d5dd0;
        case 0x4d5dd4u: goto label_4d5dd4;
        case 0x4d5dd8u: goto label_4d5dd8;
        case 0x4d5ddcu: goto label_4d5ddc;
        case 0x4d5de0u: goto label_4d5de0;
        case 0x4d5de4u: goto label_4d5de4;
        case 0x4d5de8u: goto label_4d5de8;
        case 0x4d5decu: goto label_4d5dec;
        case 0x4d5df0u: goto label_4d5df0;
        case 0x4d5df4u: goto label_4d5df4;
        case 0x4d5df8u: goto label_4d5df8;
        case 0x4d5dfcu: goto label_4d5dfc;
        case 0x4d5e00u: goto label_4d5e00;
        case 0x4d5e04u: goto label_4d5e04;
        case 0x4d5e08u: goto label_4d5e08;
        case 0x4d5e0cu: goto label_4d5e0c;
        case 0x4d5e10u: goto label_4d5e10;
        case 0x4d5e14u: goto label_4d5e14;
        case 0x4d5e18u: goto label_4d5e18;
        case 0x4d5e1cu: goto label_4d5e1c;
        case 0x4d5e20u: goto label_4d5e20;
        case 0x4d5e24u: goto label_4d5e24;
        case 0x4d5e28u: goto label_4d5e28;
        case 0x4d5e2cu: goto label_4d5e2c;
        case 0x4d5e30u: goto label_4d5e30;
        case 0x4d5e34u: goto label_4d5e34;
        case 0x4d5e38u: goto label_4d5e38;
        case 0x4d5e3cu: goto label_4d5e3c;
        case 0x4d5e40u: goto label_4d5e40;
        case 0x4d5e44u: goto label_4d5e44;
        case 0x4d5e48u: goto label_4d5e48;
        case 0x4d5e4cu: goto label_4d5e4c;
        case 0x4d5e50u: goto label_4d5e50;
        case 0x4d5e54u: goto label_4d5e54;
        case 0x4d5e58u: goto label_4d5e58;
        case 0x4d5e5cu: goto label_4d5e5c;
        case 0x4d5e60u: goto label_4d5e60;
        case 0x4d5e64u: goto label_4d5e64;
        case 0x4d5e68u: goto label_4d5e68;
        case 0x4d5e6cu: goto label_4d5e6c;
        case 0x4d5e70u: goto label_4d5e70;
        case 0x4d5e74u: goto label_4d5e74;
        case 0x4d5e78u: goto label_4d5e78;
        case 0x4d5e7cu: goto label_4d5e7c;
        case 0x4d5e80u: goto label_4d5e80;
        case 0x4d5e84u: goto label_4d5e84;
        case 0x4d5e88u: goto label_4d5e88;
        case 0x4d5e8cu: goto label_4d5e8c;
        case 0x4d5e90u: goto label_4d5e90;
        case 0x4d5e94u: goto label_4d5e94;
        case 0x4d5e98u: goto label_4d5e98;
        case 0x4d5e9cu: goto label_4d5e9c;
        case 0x4d5ea0u: goto label_4d5ea0;
        case 0x4d5ea4u: goto label_4d5ea4;
        case 0x4d5ea8u: goto label_4d5ea8;
        case 0x4d5eacu: goto label_4d5eac;
        case 0x4d5eb0u: goto label_4d5eb0;
        case 0x4d5eb4u: goto label_4d5eb4;
        case 0x4d5eb8u: goto label_4d5eb8;
        case 0x4d5ebcu: goto label_4d5ebc;
        case 0x4d5ec0u: goto label_4d5ec0;
        case 0x4d5ec4u: goto label_4d5ec4;
        case 0x4d5ec8u: goto label_4d5ec8;
        case 0x4d5eccu: goto label_4d5ecc;
        case 0x4d5ed0u: goto label_4d5ed0;
        case 0x4d5ed4u: goto label_4d5ed4;
        case 0x4d5ed8u: goto label_4d5ed8;
        case 0x4d5edcu: goto label_4d5edc;
        case 0x4d5ee0u: goto label_4d5ee0;
        case 0x4d5ee4u: goto label_4d5ee4;
        case 0x4d5ee8u: goto label_4d5ee8;
        case 0x4d5eecu: goto label_4d5eec;
        case 0x4d5ef0u: goto label_4d5ef0;
        case 0x4d5ef4u: goto label_4d5ef4;
        case 0x4d5ef8u: goto label_4d5ef8;
        case 0x4d5efcu: goto label_4d5efc;
        case 0x4d5f00u: goto label_4d5f00;
        case 0x4d5f04u: goto label_4d5f04;
        case 0x4d5f08u: goto label_4d5f08;
        case 0x4d5f0cu: goto label_4d5f0c;
        case 0x4d5f10u: goto label_4d5f10;
        case 0x4d5f14u: goto label_4d5f14;
        case 0x4d5f18u: goto label_4d5f18;
        case 0x4d5f1cu: goto label_4d5f1c;
        case 0x4d5f20u: goto label_4d5f20;
        case 0x4d5f24u: goto label_4d5f24;
        case 0x4d5f28u: goto label_4d5f28;
        case 0x4d5f2cu: goto label_4d5f2c;
        case 0x4d5f30u: goto label_4d5f30;
        case 0x4d5f34u: goto label_4d5f34;
        case 0x4d5f38u: goto label_4d5f38;
        case 0x4d5f3cu: goto label_4d5f3c;
        case 0x4d5f40u: goto label_4d5f40;
        case 0x4d5f44u: goto label_4d5f44;
        case 0x4d5f48u: goto label_4d5f48;
        case 0x4d5f4cu: goto label_4d5f4c;
        case 0x4d5f50u: goto label_4d5f50;
        case 0x4d5f54u: goto label_4d5f54;
        case 0x4d5f58u: goto label_4d5f58;
        case 0x4d5f5cu: goto label_4d5f5c;
        case 0x4d5f60u: goto label_4d5f60;
        case 0x4d5f64u: goto label_4d5f64;
        case 0x4d5f68u: goto label_4d5f68;
        case 0x4d5f6cu: goto label_4d5f6c;
        case 0x4d5f70u: goto label_4d5f70;
        case 0x4d5f74u: goto label_4d5f74;
        case 0x4d5f78u: goto label_4d5f78;
        case 0x4d5f7cu: goto label_4d5f7c;
        case 0x4d5f80u: goto label_4d5f80;
        case 0x4d5f84u: goto label_4d5f84;
        case 0x4d5f88u: goto label_4d5f88;
        case 0x4d5f8cu: goto label_4d5f8c;
        case 0x4d5f90u: goto label_4d5f90;
        case 0x4d5f94u: goto label_4d5f94;
        case 0x4d5f98u: goto label_4d5f98;
        case 0x4d5f9cu: goto label_4d5f9c;
        case 0x4d5fa0u: goto label_4d5fa0;
        case 0x4d5fa4u: goto label_4d5fa4;
        case 0x4d5fa8u: goto label_4d5fa8;
        case 0x4d5facu: goto label_4d5fac;
        case 0x4d5fb0u: goto label_4d5fb0;
        case 0x4d5fb4u: goto label_4d5fb4;
        case 0x4d5fb8u: goto label_4d5fb8;
        case 0x4d5fbcu: goto label_4d5fbc;
        case 0x4d5fc0u: goto label_4d5fc0;
        case 0x4d5fc4u: goto label_4d5fc4;
        case 0x4d5fc8u: goto label_4d5fc8;
        case 0x4d5fccu: goto label_4d5fcc;
        case 0x4d5fd0u: goto label_4d5fd0;
        case 0x4d5fd4u: goto label_4d5fd4;
        case 0x4d5fd8u: goto label_4d5fd8;
        case 0x4d5fdcu: goto label_4d5fdc;
        case 0x4d5fe0u: goto label_4d5fe0;
        case 0x4d5fe4u: goto label_4d5fe4;
        case 0x4d5fe8u: goto label_4d5fe8;
        case 0x4d5fecu: goto label_4d5fec;
        case 0x4d5ff0u: goto label_4d5ff0;
        case 0x4d5ff4u: goto label_4d5ff4;
        case 0x4d5ff8u: goto label_4d5ff8;
        case 0x4d5ffcu: goto label_4d5ffc;
        case 0x4d6000u: goto label_4d6000;
        case 0x4d6004u: goto label_4d6004;
        case 0x4d6008u: goto label_4d6008;
        case 0x4d600cu: goto label_4d600c;
        case 0x4d6010u: goto label_4d6010;
        case 0x4d6014u: goto label_4d6014;
        case 0x4d6018u: goto label_4d6018;
        case 0x4d601cu: goto label_4d601c;
        case 0x4d6020u: goto label_4d6020;
        case 0x4d6024u: goto label_4d6024;
        case 0x4d6028u: goto label_4d6028;
        case 0x4d602cu: goto label_4d602c;
        case 0x4d6030u: goto label_4d6030;
        case 0x4d6034u: goto label_4d6034;
        case 0x4d6038u: goto label_4d6038;
        case 0x4d603cu: goto label_4d603c;
        case 0x4d6040u: goto label_4d6040;
        case 0x4d6044u: goto label_4d6044;
        case 0x4d6048u: goto label_4d6048;
        case 0x4d604cu: goto label_4d604c;
        case 0x4d6050u: goto label_4d6050;
        case 0x4d6054u: goto label_4d6054;
        case 0x4d6058u: goto label_4d6058;
        case 0x4d605cu: goto label_4d605c;
        case 0x4d6060u: goto label_4d6060;
        case 0x4d6064u: goto label_4d6064;
        case 0x4d6068u: goto label_4d6068;
        case 0x4d606cu: goto label_4d606c;
        case 0x4d6070u: goto label_4d6070;
        case 0x4d6074u: goto label_4d6074;
        case 0x4d6078u: goto label_4d6078;
        case 0x4d607cu: goto label_4d607c;
        case 0x4d6080u: goto label_4d6080;
        case 0x4d6084u: goto label_4d6084;
        case 0x4d6088u: goto label_4d6088;
        case 0x4d608cu: goto label_4d608c;
        case 0x4d6090u: goto label_4d6090;
        case 0x4d6094u: goto label_4d6094;
        case 0x4d6098u: goto label_4d6098;
        case 0x4d609cu: goto label_4d609c;
        case 0x4d60a0u: goto label_4d60a0;
        case 0x4d60a4u: goto label_4d60a4;
        case 0x4d60a8u: goto label_4d60a8;
        case 0x4d60acu: goto label_4d60ac;
        case 0x4d60b0u: goto label_4d60b0;
        case 0x4d60b4u: goto label_4d60b4;
        case 0x4d60b8u: goto label_4d60b8;
        case 0x4d60bcu: goto label_4d60bc;
        case 0x4d60c0u: goto label_4d60c0;
        case 0x4d60c4u: goto label_4d60c4;
        case 0x4d60c8u: goto label_4d60c8;
        case 0x4d60ccu: goto label_4d60cc;
        case 0x4d60d0u: goto label_4d60d0;
        case 0x4d60d4u: goto label_4d60d4;
        case 0x4d60d8u: goto label_4d60d8;
        case 0x4d60dcu: goto label_4d60dc;
        case 0x4d60e0u: goto label_4d60e0;
        case 0x4d60e4u: goto label_4d60e4;
        case 0x4d60e8u: goto label_4d60e8;
        case 0x4d60ecu: goto label_4d60ec;
        case 0x4d60f0u: goto label_4d60f0;
        case 0x4d60f4u: goto label_4d60f4;
        case 0x4d60f8u: goto label_4d60f8;
        case 0x4d60fcu: goto label_4d60fc;
        case 0x4d6100u: goto label_4d6100;
        case 0x4d6104u: goto label_4d6104;
        case 0x4d6108u: goto label_4d6108;
        case 0x4d610cu: goto label_4d610c;
        case 0x4d6110u: goto label_4d6110;
        case 0x4d6114u: goto label_4d6114;
        case 0x4d6118u: goto label_4d6118;
        case 0x4d611cu: goto label_4d611c;
        case 0x4d6120u: goto label_4d6120;
        case 0x4d6124u: goto label_4d6124;
        case 0x4d6128u: goto label_4d6128;
        case 0x4d612cu: goto label_4d612c;
        case 0x4d6130u: goto label_4d6130;
        case 0x4d6134u: goto label_4d6134;
        case 0x4d6138u: goto label_4d6138;
        case 0x4d613cu: goto label_4d613c;
        case 0x4d6140u: goto label_4d6140;
        case 0x4d6144u: goto label_4d6144;
        case 0x4d6148u: goto label_4d6148;
        case 0x4d614cu: goto label_4d614c;
        case 0x4d6150u: goto label_4d6150;
        case 0x4d6154u: goto label_4d6154;
        case 0x4d6158u: goto label_4d6158;
        case 0x4d615cu: goto label_4d615c;
        case 0x4d6160u: goto label_4d6160;
        case 0x4d6164u: goto label_4d6164;
        case 0x4d6168u: goto label_4d6168;
        case 0x4d616cu: goto label_4d616c;
        case 0x4d6170u: goto label_4d6170;
        case 0x4d6174u: goto label_4d6174;
        case 0x4d6178u: goto label_4d6178;
        case 0x4d617cu: goto label_4d617c;
        case 0x4d6180u: goto label_4d6180;
        case 0x4d6184u: goto label_4d6184;
        case 0x4d6188u: goto label_4d6188;
        case 0x4d618cu: goto label_4d618c;
        case 0x4d6190u: goto label_4d6190;
        case 0x4d6194u: goto label_4d6194;
        case 0x4d6198u: goto label_4d6198;
        case 0x4d619cu: goto label_4d619c;
        case 0x4d61a0u: goto label_4d61a0;
        case 0x4d61a4u: goto label_4d61a4;
        case 0x4d61a8u: goto label_4d61a8;
        case 0x4d61acu: goto label_4d61ac;
        case 0x4d61b0u: goto label_4d61b0;
        case 0x4d61b4u: goto label_4d61b4;
        case 0x4d61b8u: goto label_4d61b8;
        case 0x4d61bcu: goto label_4d61bc;
        case 0x4d61c0u: goto label_4d61c0;
        case 0x4d61c4u: goto label_4d61c4;
        case 0x4d61c8u: goto label_4d61c8;
        case 0x4d61ccu: goto label_4d61cc;
        case 0x4d61d0u: goto label_4d61d0;
        case 0x4d61d4u: goto label_4d61d4;
        case 0x4d61d8u: goto label_4d61d8;
        case 0x4d61dcu: goto label_4d61dc;
        case 0x4d61e0u: goto label_4d61e0;
        case 0x4d61e4u: goto label_4d61e4;
        case 0x4d61e8u: goto label_4d61e8;
        case 0x4d61ecu: goto label_4d61ec;
        case 0x4d61f0u: goto label_4d61f0;
        case 0x4d61f4u: goto label_4d61f4;
        case 0x4d61f8u: goto label_4d61f8;
        case 0x4d61fcu: goto label_4d61fc;
        case 0x4d6200u: goto label_4d6200;
        case 0x4d6204u: goto label_4d6204;
        case 0x4d6208u: goto label_4d6208;
        case 0x4d620cu: goto label_4d620c;
        case 0x4d6210u: goto label_4d6210;
        case 0x4d6214u: goto label_4d6214;
        case 0x4d6218u: goto label_4d6218;
        case 0x4d621cu: goto label_4d621c;
        case 0x4d6220u: goto label_4d6220;
        case 0x4d6224u: goto label_4d6224;
        case 0x4d6228u: goto label_4d6228;
        case 0x4d622cu: goto label_4d622c;
        case 0x4d6230u: goto label_4d6230;
        case 0x4d6234u: goto label_4d6234;
        case 0x4d6238u: goto label_4d6238;
        case 0x4d623cu: goto label_4d623c;
        case 0x4d6240u: goto label_4d6240;
        case 0x4d6244u: goto label_4d6244;
        case 0x4d6248u: goto label_4d6248;
        case 0x4d624cu: goto label_4d624c;
        case 0x4d6250u: goto label_4d6250;
        case 0x4d6254u: goto label_4d6254;
        case 0x4d6258u: goto label_4d6258;
        case 0x4d625cu: goto label_4d625c;
        case 0x4d6260u: goto label_4d6260;
        case 0x4d6264u: goto label_4d6264;
        case 0x4d6268u: goto label_4d6268;
        case 0x4d626cu: goto label_4d626c;
        case 0x4d6270u: goto label_4d6270;
        case 0x4d6274u: goto label_4d6274;
        case 0x4d6278u: goto label_4d6278;
        case 0x4d627cu: goto label_4d627c;
        case 0x4d6280u: goto label_4d6280;
        case 0x4d6284u: goto label_4d6284;
        case 0x4d6288u: goto label_4d6288;
        case 0x4d628cu: goto label_4d628c;
        case 0x4d6290u: goto label_4d6290;
        case 0x4d6294u: goto label_4d6294;
        case 0x4d6298u: goto label_4d6298;
        case 0x4d629cu: goto label_4d629c;
        case 0x4d62a0u: goto label_4d62a0;
        case 0x4d62a4u: goto label_4d62a4;
        case 0x4d62a8u: goto label_4d62a8;
        case 0x4d62acu: goto label_4d62ac;
        case 0x4d62b0u: goto label_4d62b0;
        case 0x4d62b4u: goto label_4d62b4;
        case 0x4d62b8u: goto label_4d62b8;
        case 0x4d62bcu: goto label_4d62bc;
        case 0x4d62c0u: goto label_4d62c0;
        case 0x4d62c4u: goto label_4d62c4;
        case 0x4d62c8u: goto label_4d62c8;
        case 0x4d62ccu: goto label_4d62cc;
        case 0x4d62d0u: goto label_4d62d0;
        case 0x4d62d4u: goto label_4d62d4;
        case 0x4d62d8u: goto label_4d62d8;
        case 0x4d62dcu: goto label_4d62dc;
        case 0x4d62e0u: goto label_4d62e0;
        case 0x4d62e4u: goto label_4d62e4;
        case 0x4d62e8u: goto label_4d62e8;
        case 0x4d62ecu: goto label_4d62ec;
        case 0x4d62f0u: goto label_4d62f0;
        case 0x4d62f4u: goto label_4d62f4;
        case 0x4d62f8u: goto label_4d62f8;
        case 0x4d62fcu: goto label_4d62fc;
        case 0x4d6300u: goto label_4d6300;
        case 0x4d6304u: goto label_4d6304;
        case 0x4d6308u: goto label_4d6308;
        case 0x4d630cu: goto label_4d630c;
        case 0x4d6310u: goto label_4d6310;
        case 0x4d6314u: goto label_4d6314;
        case 0x4d6318u: goto label_4d6318;
        case 0x4d631cu: goto label_4d631c;
        case 0x4d6320u: goto label_4d6320;
        case 0x4d6324u: goto label_4d6324;
        case 0x4d6328u: goto label_4d6328;
        case 0x4d632cu: goto label_4d632c;
        case 0x4d6330u: goto label_4d6330;
        case 0x4d6334u: goto label_4d6334;
        case 0x4d6338u: goto label_4d6338;
        case 0x4d633cu: goto label_4d633c;
        case 0x4d6340u: goto label_4d6340;
        case 0x4d6344u: goto label_4d6344;
        case 0x4d6348u: goto label_4d6348;
        case 0x4d634cu: goto label_4d634c;
        case 0x4d6350u: goto label_4d6350;
        case 0x4d6354u: goto label_4d6354;
        case 0x4d6358u: goto label_4d6358;
        case 0x4d635cu: goto label_4d635c;
        case 0x4d6360u: goto label_4d6360;
        case 0x4d6364u: goto label_4d6364;
        case 0x4d6368u: goto label_4d6368;
        case 0x4d636cu: goto label_4d636c;
        case 0x4d6370u: goto label_4d6370;
        case 0x4d6374u: goto label_4d6374;
        case 0x4d6378u: goto label_4d6378;
        case 0x4d637cu: goto label_4d637c;
        case 0x4d6380u: goto label_4d6380;
        case 0x4d6384u: goto label_4d6384;
        case 0x4d6388u: goto label_4d6388;
        case 0x4d638cu: goto label_4d638c;
        case 0x4d6390u: goto label_4d6390;
        case 0x4d6394u: goto label_4d6394;
        case 0x4d6398u: goto label_4d6398;
        case 0x4d639cu: goto label_4d639c;
        case 0x4d63a0u: goto label_4d63a0;
        case 0x4d63a4u: goto label_4d63a4;
        case 0x4d63a8u: goto label_4d63a8;
        case 0x4d63acu: goto label_4d63ac;
        case 0x4d63b0u: goto label_4d63b0;
        case 0x4d63b4u: goto label_4d63b4;
        case 0x4d63b8u: goto label_4d63b8;
        case 0x4d63bcu: goto label_4d63bc;
        case 0x4d63c0u: goto label_4d63c0;
        case 0x4d63c4u: goto label_4d63c4;
        case 0x4d63c8u: goto label_4d63c8;
        case 0x4d63ccu: goto label_4d63cc;
        case 0x4d63d0u: goto label_4d63d0;
        case 0x4d63d4u: goto label_4d63d4;
        case 0x4d63d8u: goto label_4d63d8;
        case 0x4d63dcu: goto label_4d63dc;
        case 0x4d63e0u: goto label_4d63e0;
        case 0x4d63e4u: goto label_4d63e4;
        case 0x4d63e8u: goto label_4d63e8;
        case 0x4d63ecu: goto label_4d63ec;
        case 0x4d63f0u: goto label_4d63f0;
        case 0x4d63f4u: goto label_4d63f4;
        case 0x4d63f8u: goto label_4d63f8;
        case 0x4d63fcu: goto label_4d63fc;
        case 0x4d6400u: goto label_4d6400;
        case 0x4d6404u: goto label_4d6404;
        case 0x4d6408u: goto label_4d6408;
        case 0x4d640cu: goto label_4d640c;
        case 0x4d6410u: goto label_4d6410;
        case 0x4d6414u: goto label_4d6414;
        case 0x4d6418u: goto label_4d6418;
        case 0x4d641cu: goto label_4d641c;
        case 0x4d6420u: goto label_4d6420;
        case 0x4d6424u: goto label_4d6424;
        case 0x4d6428u: goto label_4d6428;
        case 0x4d642cu: goto label_4d642c;
        case 0x4d6430u: goto label_4d6430;
        case 0x4d6434u: goto label_4d6434;
        case 0x4d6438u: goto label_4d6438;
        case 0x4d643cu: goto label_4d643c;
        case 0x4d6440u: goto label_4d6440;
        case 0x4d6444u: goto label_4d6444;
        case 0x4d6448u: goto label_4d6448;
        case 0x4d644cu: goto label_4d644c;
        case 0x4d6450u: goto label_4d6450;
        case 0x4d6454u: goto label_4d6454;
        default: break;
    }

    ctx->pc = 0x4d4ba0u;

label_4d4ba0:
    // 0x4d4ba0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4d4ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_4d4ba4:
    // 0x4d4ba4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4d4ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_4d4ba8:
    // 0x4d4ba8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4d4ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_4d4bac:
    // 0x4d4bac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4d4bacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d4bb0:
    // 0x4d4bb0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4d4bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_4d4bb4:
    // 0x4d4bb4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4d4bb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d4bb8:
    // 0x4d4bb8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4d4bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_4d4bbc:
    // 0x4d4bbc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x4d4bbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d4bc0:
    // 0x4d4bc0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4d4bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_4d4bc4:
    // 0x4d4bc4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4d4bc4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d4bc8:
    // 0x4d4bc8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4d4bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_4d4bcc:
    // 0x4d4bcc: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x4d4bccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4d4bd0:
    // 0x4d4bd0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4d4bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_4d4bd4:
    // 0x4d4bd4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4d4bd4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d4bd8:
    // 0x4d4bd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4d4bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4d4bdc:
    // 0x4d4bdc: 0x24160028  addiu       $s6, $zero, 0x28
    ctx->pc = 0x4d4bdcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_4d4be0:
    // 0x4d4be0: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x4d4be0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
label_4d4be4:
    // 0x4d4be4: 0x0  nop
    ctx->pc = 0x4d4be4u;
    // NOP
label_4d4be8:
    // 0x4d4be8: 0xc1782b6  jal         func_5E0AD8
label_4d4bec:
    if (ctx->pc == 0x4D4BECu) {
        ctx->pc = 0x4D4BF0u;
        goto label_4d4bf0;
    }
    ctx->pc = 0x4D4BE8u;
    SET_GPR_U32(ctx, 31, 0x4D4BF0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4D4BE8u, 0x4D4BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4BF0u;
label_4d4bf0:
    // 0x4d4bf0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d4bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d4bf4:
    // 0x4d4bf4: 0xc14fc3c  jal         func_53F0F0
label_4d4bf8:
    if (ctx->pc == 0x4D4BF8u) {
        ctx->pc = 0x4D4BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4BF4u;
        // 0x4d4bf8: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4BFCu;
        goto label_4d4bfc;
    }
    ctx->pc = 0x4D4BF4u;
    SET_GPR_U32(ctx, 31, 0x4D4BFCu);
    ctx->pc = 0x4D4BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4BF4u;
    // 0x4d4bf8: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D4BF4u, 0x4D4BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4BFCu;
label_4d4bfc:
    // 0x4d4bfc: 0x8c43031c  lw          $v1, 0x31C($v0)
    ctx->pc = 0x4d4bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
label_4d4c00:
    // 0x4d4c00: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4d4c00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_4d4c04:
    // 0x4d4c04: 0x54560010  bnel        $v0, $s6, . + 4 + (0x10 << 2)
label_4d4c08:
    if (ctx->pc == 0x4D4C08u) {
        ctx->pc = 0x4D4C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4C04u;
        // 0x4d4c08: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4C0Cu;
        goto label_4d4c0c;
    }
    ctx->pc = 0x4D4C04u;
    {
        const bool branch_taken_0x4d4c04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x4d4c04) {
            ctx->pc = 0x4D4C08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4C04u;
            // 0x4d4c08: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4C48u;
            goto label_4d4c48;
        }
    }
    ctx->pc = 0x4D4C0Cu;
label_4d4c0c:
    // 0x4d4c0c: 0x90630001  lbu         $v1, 0x1($v1)
    ctx->pc = 0x4d4c0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_4d4c10:
    // 0x4d4c10: 0x1075000b  beq         $v1, $s5, . + 4 + (0xB << 2)
label_4d4c14:
    if (ctx->pc == 0x4D4C14u) {
        ctx->pc = 0x4D4C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4C10u;
        // 0x4d4c14: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4C18u;
        goto label_4d4c18;
    }
    ctx->pc = 0x4D4C10u;
    {
        const bool branch_taken_0x4d4c10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x4D4C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4C10u;
        // 0x4d4c14: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4c10) {
            ctx->pc = 0x4D4C40u;
            goto label_4d4c40;
        }
    }
    ctx->pc = 0x4D4C18u;
label_4d4c18:
    // 0x4d4c18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_4d4c1c:
    if (ctx->pc == 0x4D4C1Cu) {
        ctx->pc = 0x4D4C20u;
        goto label_4d4c20;
    }
    ctx->pc = 0x4D4C18u;
    {
        const bool branch_taken_0x4d4c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d4c18) {
            ctx->pc = 0x4D4C30u;
            goto label_4d4c30;
        }
    }
    ctx->pc = 0x4D4C20u;
label_4d4c20:
    // 0x4d4c20: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
label_4d4c24:
    if (ctx->pc == 0x4D4C24u) {
        ctx->pc = 0x4D4C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4C20u;
        // 0x4d4c24: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4C28u;
        goto label_4d4c28;
    }
    ctx->pc = 0x4D4C20u;
    {
        const bool branch_taken_0x4d4c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d4c20) {
            ctx->pc = 0x4D4C24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4C20u;
            // 0x4d4c24: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4C44u;
            goto label_4d4c44;
        }
    }
    ctx->pc = 0x4D4C28u;
label_4d4c28:
    // 0x4d4c28: 0x10000007  b           . + 4 + (0x7 << 2)
label_4d4c2c:
    if (ctx->pc == 0x4D4C2Cu) {
        ctx->pc = 0x4D4C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4C28u;
        // 0x4d4c2c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4C30u;
        goto label_4d4c30;
    }
    ctx->pc = 0x4D4C28u;
    {
        const bool branch_taken_0x4d4c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4C28u;
        // 0x4d4c2c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4c28) {
            ctx->pc = 0x4D4C48u;
            goto label_4d4c48;
        }
    }
    ctx->pc = 0x4D4C30u;
label_4d4c30:
    // 0x4d4c30: 0x50740004  beql        $v1, $s4, . + 4 + (0x4 << 2)
label_4d4c34:
    if (ctx->pc == 0x4D4C34u) {
        ctx->pc = 0x4D4C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4C30u;
        // 0x4d4c34: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4C38u;
        goto label_4d4c38;
    }
    ctx->pc = 0x4D4C30u;
    {
        const bool branch_taken_0x4d4c30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        if (branch_taken_0x4d4c30) {
            ctx->pc = 0x4D4C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4C30u;
            // 0x4d4c34: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4C44u;
            goto label_4d4c44;
        }
    }
    ctx->pc = 0x4D4C38u;
label_4d4c38:
    // 0x4d4c38: 0x10000003  b           . + 4 + (0x3 << 2)
label_4d4c3c:
    if (ctx->pc == 0x4D4C3Cu) {
        ctx->pc = 0x4D4C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4C38u;
        // 0x4d4c3c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4C40u;
        goto label_4d4c40;
    }
    ctx->pc = 0x4D4C38u;
    {
        const bool branch_taken_0x4d4c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4C38u;
        // 0x4d4c3c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4c38) {
            ctx->pc = 0x4D4C48u;
            goto label_4d4c48;
        }
    }
    ctx->pc = 0x4D4C40u;
label_4d4c40:
    // 0x4d4c40: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4d4c40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d4c44:
    // 0x4d4c44: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4d4c44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4d4c48:
    // 0x4d4c48: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x4d4c48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_4d4c4c:
    // 0x4d4c4c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
label_4d4c50:
    if (ctx->pc == 0x4D4C50u) {
        ctx->pc = 0x4D4C54u;
        goto label_4d4c54;
    }
    ctx->pc = 0x4D4C4Cu;
    {
        const bool branch_taken_0x4d4c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d4c4c) {
            ctx->pc = 0x4D4BE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d4be8;
        }
    }
    ctx->pc = 0x4D4C54u;
label_4d4c54:
    // 0x4d4c54: 0x16400023  bnez        $s2, . + 4 + (0x23 << 2)
label_4d4c58:
    if (ctx->pc == 0x4D4C58u) {
        ctx->pc = 0x4D4C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4C54u;
        // 0x4d4c58: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4C5Cu;
        goto label_4d4c5c;
    }
    ctx->pc = 0x4D4C54u;
    {
        const bool branch_taken_0x4d4c54 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D4C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4C54u;
        // 0x4d4c58: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4c54) {
            ctx->pc = 0x4D4CE4u;
            goto label_4d4ce4;
        }
    }
    ctx->pc = 0x4D4C5Cu;
label_4d4c5c:
    // 0x4d4c5c: 0x1220001c  beqz        $s1, . + 4 + (0x1C << 2)
label_4d4c60:
    if (ctx->pc == 0x4D4C60u) {
        ctx->pc = 0x4D4C64u;
        goto label_4d4c64;
    }
    ctx->pc = 0x4D4C5Cu;
    {
        const bool branch_taken_0x4d4c5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d4c5c) {
            ctx->pc = 0x4D4CD0u;
            goto label_4d4cd0;
        }
    }
    ctx->pc = 0x4D4C64u;
label_4d4c64:
    // 0x4d4c64: 0x1260001a  beqz        $s3, . + 4 + (0x1A << 2)
label_4d4c68:
    if (ctx->pc == 0x4D4C68u) {
        ctx->pc = 0x4D4C6Cu;
        goto label_4d4c6c;
    }
    ctx->pc = 0x4D4C64u;
    {
        const bool branch_taken_0x4d4c64 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d4c64) {
            ctx->pc = 0x4D4CD0u;
            goto label_4d4cd0;
        }
    }
    ctx->pc = 0x4D4C6Cu;
label_4d4c6c:
    // 0x4d4c6c: 0xc16dc0c  jal         func_5B7030
label_4d4c70:
    if (ctx->pc == 0x4D4C70u) {
        ctx->pc = 0x4D4C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4C6Cu;
        // 0x4d4c70: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4C74u;
        goto label_4d4c74;
    }
    ctx->pc = 0x4D4C6Cu;
    SET_GPR_U32(ctx, 31, 0x4D4C74u);
    ctx->pc = 0x4D4C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4C6Cu;
    // 0x4d4c70: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4D4C6Cu, 0x4D4C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4C74u;
label_4d4c74:
    // 0x4d4c74: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4d4c74u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4d4c78:
    // 0x4d4c78: 0xc1782b0  jal         func_5E0AC0
label_4d4c7c:
    if (ctx->pc == 0x4D4C7Cu) {
        ctx->pc = 0x4D4C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4C78u;
        // 0x4d4c7c: 0x24540130  addiu       $s4, $v0, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4C80u;
        goto label_4d4c80;
    }
    ctx->pc = 0x4D4C78u;
    SET_GPR_U32(ctx, 31, 0x4D4C80u);
    ctx->pc = 0x4D4C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4C78u;
    // 0x4d4c7c: 0x24540130  addiu       $s4, $v0, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4D4C78u, 0x4D4C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4C80u;
label_4d4c80:
    // 0x4d4c80: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4d4c80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d4c84:
    // 0x4d4c84: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4d4c84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d4c88:
    // 0x4d4c88: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4d4c88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d4c8c:
    // 0x4d4c8c: 0x2901021  addu        $v0, $s4, $s0
    ctx->pc = 0x4d4c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
label_4d4c90:
    // 0x4d4c90: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4d4c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4d4c94:
    // 0x4d4c94: 0xc14fc3c  jal         func_53F0F0
label_4d4c98:
    if (ctx->pc == 0x4D4C98u) {
        ctx->pc = 0x4D4C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4C94u;
        // 0x4d4c98: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4C9Cu;
        goto label_4d4c9c;
    }
    ctx->pc = 0x4D4C94u;
    SET_GPR_U32(ctx, 31, 0x4D4C9Cu);
    ctx->pc = 0x4D4C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4C94u;
    // 0x4d4c98: 0x90450000  lbu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D4C94u, 0x4D4C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4C9Cu;
label_4d4c9c:
    // 0x4d4c9c: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x4d4c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d4ca0:
    // 0x4d4ca0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4d4ca0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d4ca4:
    // 0x4d4ca4: 0x0  nop
    ctx->pc = 0x4d4ca4u;
    // NOP
label_4d4ca8:
    // 0x4d4ca8: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
label_4d4cac:
    if (ctx->pc == 0x4D4CACu) {
        ctx->pc = 0x4D4CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4CA8u;
        // 0x4d4cac: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4CB0u;
        goto label_4d4cb0;
    }
    ctx->pc = 0x4D4CA8u;
    {
        const bool branch_taken_0x4d4ca8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d4ca8) {
            ctx->pc = 0x4D4CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4CA8u;
            // 0x4d4cac: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4CB4u;
            goto label_4d4cb4;
        }
    }
    ctx->pc = 0x4D4CB0u;
label_4d4cb0:
    // 0x4d4cb0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4d4cb0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4d4cb4:
    // 0x4d4cb4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4d4cb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4d4cb8:
    // 0x4d4cb8: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x4d4cb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_4d4cbc:
    // 0x4d4cbc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_4d4cc0:
    if (ctx->pc == 0x4D4CC0u) {
        ctx->pc = 0x4D4CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4CBCu;
        // 0x4d4cc0: 0x2901021  addu        $v0, $s4, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4CC4u;
        goto label_4d4cc4;
    }
    ctx->pc = 0x4D4CBCu;
    {
        const bool branch_taken_0x4d4cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D4CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4CBCu;
        // 0x4d4cc0: 0x2901021  addu        $v0, $s4, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4cbc) {
            ctx->pc = 0x4D4C90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d4c90;
        }
    }
    ctx->pc = 0x4D4CC4u;
label_4d4cc4:
    // 0x4d4cc4: 0x251102b  sltu        $v0, $s2, $s1
    ctx->pc = 0x4d4cc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_4d4cc8:
    // 0x4d4cc8: 0x10000006  b           . + 4 + (0x6 << 2)
label_4d4ccc:
    if (ctx->pc == 0x4D4CCCu) {
        ctx->pc = 0x4D4CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4CC8u;
        // 0x4d4ccc: 0x38430001  xori        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4CD0u;
        goto label_4d4cd0;
    }
    ctx->pc = 0x4D4CC8u;
    {
        const bool branch_taken_0x4d4cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4CC8u;
        // 0x4d4ccc: 0x38430001  xori        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4cc8) {
            ctx->pc = 0x4D4CE4u;
            goto label_4d4ce4;
        }
    }
    ctx->pc = 0x4D4CD0u;
label_4d4cd0:
    // 0x4d4cd0: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_4d4cd4:
    if (ctx->pc == 0x4D4CD4u) {
        ctx->pc = 0x4D4CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4CD0u;
        // 0x4d4cd4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4CD8u;
        goto label_4d4cd8;
    }
    ctx->pc = 0x4D4CD0u;
    {
        const bool branch_taken_0x4d4cd0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D4CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4CD0u;
        // 0x4d4cd4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4cd0) {
            ctx->pc = 0x4D4CE4u;
            goto label_4d4ce4;
        }
    }
    ctx->pc = 0x4D4CD8u;
label_4d4cd8:
    // 0x4d4cd8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4d4cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4d4cdc:
    // 0x4d4cdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d4cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d4ce0:
    // 0x4d4ce0: 0x53180b  movn        $v1, $v0, $s3
    ctx->pc = 0x4d4ce0u;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_4d4ce4:
    // 0x4d4ce4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4d4ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4d4ce8:
    // 0x4d4ce8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x4d4ce8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_4d4cec:
    // 0x4d4cec: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4d4cecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4d4cf0:
    // 0x4d4cf0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4d4cf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4d4cf4:
    // 0x4d4cf4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4d4cf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4d4cf8:
    // 0x4d4cf8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4d4cf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4d4cfc:
    // 0x4d4cfc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4d4cfcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4d4d00:
    // 0x4d4d00: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4d4d00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4d4d04:
    // 0x4d4d04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4d4d04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4d4d08:
    // 0x4d4d08: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x4d4d08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_4d4d0c:
    // 0x4d4d0c: 0x3e00008  jr          $ra
label_4d4d10:
    if (ctx->pc == 0x4D4D10u) {
        ctx->pc = 0x4D4D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4D0Cu;
        // 0x4d4d10: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4D14u;
        goto label_4d4d14;
    }
    ctx->pc = 0x4D4D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D4D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4D0Cu;
        // 0x4d4d10: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D4D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D4D14u;
label_4d4d14:
    // 0x4d4d14: 0x0  nop
    ctx->pc = 0x4d4d14u;
    // NOP
label_4d4d18:
    // 0x4d4d18: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4d4d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_4d4d1c:
    // 0x4d4d1c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4d4d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_4d4d20:
    // 0x4d4d20: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x4d4d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_4d4d24:
    // 0x4d4d24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4d4d24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4d4d28:
    // 0x4d4d28: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4d4d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_4d4d2c:
    // 0x4d4d2c: 0x26340150  addiu       $s4, $s1, 0x150
    ctx->pc = 0x4d4d2cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
label_4d4d30:
    // 0x4d4d30: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4d4d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_4d4d34:
    // 0x4d4d34: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4d4d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_4d4d38:
    // 0x4d4d38: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x4d4d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_4d4d3c:
    // 0x4d4d3c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x4d4d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_4d4d40:
    // 0x4d4d40: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x4d4d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_4d4d44:
    // 0x4d4d44: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x4d4d44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_4d4d48:
    // 0x4d4d48: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4d4d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_4d4d4c:
    // 0x4d4d4c: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x4d4d4cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
label_4d4d50:
    // 0x4d4d50: 0xc16dc0c  jal         func_5B7030
label_4d4d54:
    if (ctx->pc == 0x4D4D54u) {
        ctx->pc = 0x4D4D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4D50u;
        // 0x4d4d54: 0xa680001c  sh          $zero, 0x1C($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 28), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4D58u;
        goto label_4d4d58;
    }
    ctx->pc = 0x4D4D50u;
    SET_GPR_U32(ctx, 31, 0x4D4D58u);
    ctx->pc = 0x4D4D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4D50u;
    // 0x4d4d54: 0xa680001c  sh          $zero, 0x1C($s4) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 20), 28), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4D4D50u, 0x4D4D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4D58u;
label_4d4d58:
    // 0x4d4d58: 0xa2800021  sb          $zero, 0x21($s4)
    ctx->pc = 0x4d4d58u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 33), (uint8_t)GPR_U32(ctx, 0));
label_4d4d5c:
    // 0x4d4d5c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4d4d5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d4d60:
    // 0x4d4d60: 0x92420186  lbu         $v0, 0x186($s2)
    ctx->pc = 0x4d4d60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 390)));
label_4d4d64:
    // 0x4d4d64: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
label_4d4d68:
    if (ctx->pc == 0x4D4D68u) {
        ctx->pc = 0x4D4D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4D64u;
        // 0x4d4d68: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4D6Cu;
        goto label_4d4d6c;
    }
    ctx->pc = 0x4D4D64u;
    {
        const bool branch_taken_0x4d4d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d4d64) {
            ctx->pc = 0x4D4D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4D64u;
            // 0x4d4d68: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4D98u;
            goto label_4d4d98;
        }
    }
    ctx->pc = 0x4D4D6Cu;
label_4d4d6c:
    // 0x4d4d6c: 0xc16dc0c  jal         func_5B7030
label_4d4d70:
    if (ctx->pc == 0x4D4D70u) {
        ctx->pc = 0x4D4D74u;
        goto label_4d4d74;
    }
    ctx->pc = 0x4D4D6Cu;
    SET_GPR_U32(ctx, 31, 0x4D4D74u);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4D4D6Cu, 0x4D4D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4D74u;
label_4d4d74:
    // 0x4d4d74: 0x84430180  lh          $v1, 0x180($v0)
    ctx->pc = 0x4d4d74u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 384)));
label_4d4d78:
    // 0x4d4d78: 0x4620007  bltzl       $v1, . + 4 + (0x7 << 2)
label_4d4d7c:
    if (ctx->pc == 0x4D4D7Cu) {
        ctx->pc = 0x4D4D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4D78u;
        // 0x4d4d7c: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4D80u;
        goto label_4d4d80;
    }
    ctx->pc = 0x4D4D78u;
    {
        const bool branch_taken_0x4d4d78 = (GPR_S32(ctx, 3) < 0);
        if (branch_taken_0x4d4d78) {
            ctx->pc = 0x4D4D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4D78u;
            // 0x4d4d7c: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4D98u;
            goto label_4d4d98;
        }
    }
    ctx->pc = 0x4D4D80u;
label_4d4d80:
    // 0x4d4d80: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x4d4d80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_4d4d84:
    // 0x4d4d84: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x4d4d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_4d4d88:
    // 0x4d4d88: 0x90500160  lbu         $s0, 0x160($v0)
    ctx->pc = 0x4d4d88u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 352)));
label_4d4d8c:
    // 0x4d4d8c: 0x3a0300ff  xori        $v1, $s0, 0xFF
    ctx->pc = 0x4d4d8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)255);
label_4d4d90:
    // 0x4d4d90: 0x10000002  b           . + 4 + (0x2 << 2)
label_4d4d94:
    if (ctx->pc == 0x4D4D94u) {
        ctx->pc = 0x4D4D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4D90u;
        // 0x4d4d94: 0x3800a  movz        $s0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4D98u;
        goto label_4d4d98;
    }
    ctx->pc = 0x4D4D90u;
    {
        const bool branch_taken_0x4d4d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4D90u;
        // 0x4d4d94: 0x3800a  movz        $s0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4d90) {
            ctx->pc = 0x4D4D9Cu;
            goto label_4d4d9c;
        }
    }
    ctx->pc = 0x4D4D98u;
label_4d4d98:
    // 0x4d4d98: 0x90500001  lbu         $s0, 0x1($v0)
    ctx->pc = 0x4d4d98u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_4d4d9c:
    // 0x4d4d9c: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x4d4d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_4d4da0:
    // 0x4d4da0: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
label_4d4da4:
    if (ctx->pc == 0x4D4DA4u) {
        ctx->pc = 0x4D4DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4DA0u;
        // 0x4d4da4: 0x240200fd  addiu       $v0, $zero, 0xFD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4DA8u;
        goto label_4d4da8;
    }
    ctx->pc = 0x4D4DA0u;
    {
        const bool branch_taken_0x4d4da0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D4DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4DA0u;
        // 0x4d4da4: 0x240200fd  addiu       $v0, $zero, 0xFD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4da0) {
            ctx->pc = 0x4D4DD4u;
            goto label_4d4dd4;
        }
    }
    ctx->pc = 0x4D4DA8u;
label_4d4da8:
    // 0x4d4da8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d4da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4d4dac:
    // 0x4d4dac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d4dacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d4db0:
    // 0x4d4db0: 0xc1eb53a  jal         func_7AD4E8
label_4d4db4:
    if (ctx->pc == 0x4D4DB4u) {
        ctx->pc = 0x4D4DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4DB0u;
        // 0x4d4db4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4DB8u;
        goto label_4d4db8;
    }
    ctx->pc = 0x4D4DB0u;
    SET_GPR_U32(ctx, 31, 0x4D4DB8u);
    ctx->pc = 0x4D4DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4DB0u;
    // 0x4d4db4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4D4DB0u, 0x4D4DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4DB8u;
label_4d4db8:
    // 0x4d4db8: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x4d4db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_4d4dbc:
    // 0x4d4dbc: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d4dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d4dc0:
    // 0x4d4dc0: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x4d4dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_4d4dc4:
    // 0x4d4dc4: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4d4dc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_4d4dc8:
    // 0x4d4dc8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4d4dc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d4dcc:
    // 0x4d4dcc: 0x1000000a  b           . + 4 + (0xA << 2)
label_4d4dd0:
    if (ctx->pc == 0x4D4DD0u) {
        ctx->pc = 0x4D4DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4DCCu;
        // 0x4d4dd0: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4DD4u;
        goto label_4d4dd4;
    }
    ctx->pc = 0x4D4DCCu;
    {
        const bool branch_taken_0x4d4dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4DCCu;
        // 0x4d4dd0: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4dcc) {
            ctx->pc = 0x4D4DF8u;
            goto label_4d4df8;
        }
    }
    ctx->pc = 0x4D4DD4u;
label_4d4dd4:
    // 0x4d4dd4: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
label_4d4dd8:
    if (ctx->pc == 0x4D4DD8u) {
        ctx->pc = 0x4D4DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4DD4u;
        // 0x4d4dd8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4DDCu;
        goto label_4d4ddc;
    }
    ctx->pc = 0x4D4DD4u;
    {
        const bool branch_taken_0x4d4dd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D4DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4DD4u;
        // 0x4d4dd8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4dd4) {
            ctx->pc = 0x4D4E0Cu;
            goto label_4d4e0c;
        }
    }
    ctx->pc = 0x4D4DDCu;
label_4d4ddc:
    // 0x4d4ddc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d4ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d4de0:
    // 0x4d4de0: 0xc1eb53a  jal         func_7AD4E8
label_4d4de4:
    if (ctx->pc == 0x4D4DE4u) {
        ctx->pc = 0x4D4DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4DE0u;
        // 0x4d4de4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4DE8u;
        goto label_4d4de8;
    }
    ctx->pc = 0x4D4DE0u;
    SET_GPR_U32(ctx, 31, 0x4D4DE8u);
    ctx->pc = 0x4D4DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4DE0u;
    // 0x4d4de4: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4D4DE0u, 0x4D4DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4DE8u;
label_4d4de8:
    // 0x4d4de8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4d4de8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4d4dec:
    // 0x4d4dec: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d4decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d4df0:
    // 0x4d4df0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4d4df0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_4d4df4:
    // 0x4d4df4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4d4df4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d4df8:
    // 0x4d4df8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d4df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d4dfc:
    // 0x4d4dfc: 0xc12e198  jal         func_4B8660
label_4d4e00:
    if (ctx->pc == 0x4D4E00u) {
        ctx->pc = 0x4D4E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4DFCu;
        // 0x4d4e00: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4E04u;
        goto label_4d4e04;
    }
    ctx->pc = 0x4D4DFCu;
    SET_GPR_U32(ctx, 31, 0x4D4E04u);
    ctx->pc = 0x4D4E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4DFCu;
    // 0x4d4e00: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4D4DFCu, 0x4D4E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4E04u;
label_4d4e04:
    // 0x4d4e04: 0x10000172  b           . + 4 + (0x172 << 2)
label_4d4e08:
    if (ctx->pc == 0x4D4E08u) {
        ctx->pc = 0x4D4E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E04u;
        // 0x4d4e08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4E0Cu;
        goto label_4d4e0c;
    }
    ctx->pc = 0x4D4E04u;
    {
        const bool branch_taken_0x4d4e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E04u;
        // 0x4d4e08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4e04) {
            ctx->pc = 0x4D53D0u;
            goto label_4d53d0;
        }
    }
    ctx->pc = 0x4D4E0Cu;
label_4d4e0c:
    // 0x4d4e0c: 0x1200002c  beqz        $s0, . + 4 + (0x2C << 2)
label_4d4e10:
    if (ctx->pc == 0x4D4E10u) {
        ctx->pc = 0x4D4E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E0Cu;
        // 0x4d4e10: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4E14u;
        goto label_4d4e14;
    }
    ctx->pc = 0x4D4E0Cu;
    {
        const bool branch_taken_0x4d4e0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E0Cu;
        // 0x4d4e10: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4e0c) {
            ctx->pc = 0x4D4EC0u;
            goto label_4d4ec0;
        }
    }
    ctx->pc = 0x4D4E14u;
label_4d4e14:
    // 0x4d4e14: 0xc1782b0  jal         func_5E0AC0
label_4d4e18:
    if (ctx->pc == 0x4D4E18u) {
        ctx->pc = 0x4D4E1Cu;
        goto label_4d4e1c;
    }
    ctx->pc = 0x4D4E14u;
    SET_GPR_U32(ctx, 31, 0x4D4E1Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4D4E14u, 0x4D4E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4E1Cu;
label_4d4e1c:
    // 0x4d4e1c: 0x2121821  addu        $v1, $s0, $s2
    ctx->pc = 0x4d4e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_4d4e20:
    // 0x4d4e20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d4e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d4e24:
    // 0x4d4e24: 0xc14fc3c  jal         func_53F0F0
label_4d4e28:
    if (ctx->pc == 0x4D4E28u) {
        ctx->pc = 0x4D4E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E24u;
        // 0x4d4e28: 0x9065012f  lbu         $a1, 0x12F($v1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 303)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4E2Cu;
        goto label_4d4e2c;
    }
    ctx->pc = 0x4D4E24u;
    SET_GPR_U32(ctx, 31, 0x4D4E2Cu);
    ctx->pc = 0x4D4E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4E24u;
    // 0x4d4e28: 0x9065012f  lbu         $a1, 0x12F($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 303)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D4E24u, 0x4D4E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4E2Cu;
label_4d4e2c:
    // 0x4d4e2c: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d4e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d4e30:
    // 0x4d4e30: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4d4e30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d4e34:
    // 0x4d4e34: 0xa0700001  sb          $s0, 0x1($v1)
    ctx->pc = 0x4d4e34u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 16));
label_4d4e38:
    // 0x4d4e38: 0xc16a496  jal         func_5A9258
label_4d4e3c:
    if (ctx->pc == 0x4D4E3Cu) {
        ctx->pc = 0x4D4E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E38u;
        // 0x4d4e3c: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4E40u;
        goto label_4d4e40;
    }
    ctx->pc = 0x4D4E38u;
    SET_GPR_U32(ctx, 31, 0x4D4E40u);
    ctx->pc = 0x4D4E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4E38u;
    // 0x4d4e3c: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D4E38u, 0x4D4E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4E40u;
label_4d4e40:
    // 0x4d4e40: 0x92650002  lbu         $a1, 0x2($s3)
    ctx->pc = 0x4d4e40u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
label_4d4e44:
    // 0x4d4e44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d4e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d4e48:
    // 0x4d4e48: 0xc16805c  jal         func_5A0170
label_4d4e4c:
    if (ctx->pc == 0x4D4E4Cu) {
        ctx->pc = 0x4D4E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E48u;
        // 0x4d4e4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4E50u;
        goto label_4d4e50;
    }
    ctx->pc = 0x4D4E48u;
    SET_GPR_U32(ctx, 31, 0x4D4E50u);
    ctx->pc = 0x4D4E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4E48u;
    // 0x4d4e4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4D4E48u, 0x4D4E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4E50u;
label_4d4e50:
    // 0x4d4e50: 0x90430022  lbu         $v1, 0x22($v0)
    ctx->pc = 0x4d4e50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 34)));
label_4d4e54:
    // 0x4d4e54: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4d4e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4d4e58:
    // 0x4d4e58: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
label_4d4e5c:
    if (ctx->pc == 0x4D4E5Cu) {
        ctx->pc = 0x4D4E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E58u;
        // 0x4d4e5c: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4E60u;
        goto label_4d4e60;
    }
    ctx->pc = 0x4D4E58u;
    {
        const bool branch_taken_0x4d4e58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D4E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E58u;
        // 0x4d4e5c: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4e58) {
            ctx->pc = 0x4D4EC8u;
            goto label_4d4ec8;
        }
    }
    ctx->pc = 0x4D4E60u;
label_4d4e60:
    // 0x4d4e60: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d4e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d4e64:
    // 0x4d4e64: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x4d4e64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
label_4d4e68:
    // 0x4d4e68: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
label_4d4e6c:
    if (ctx->pc == 0x4D4E6Cu) {
        ctx->pc = 0x4D4E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E68u;
        // 0x4d4e6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4E70u;
        goto label_4d4e70;
    }
    ctx->pc = 0x4D4E68u;
    {
        const bool branch_taken_0x4d4e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D4E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E68u;
        // 0x4d4e6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4e68) {
            ctx->pc = 0x4D4ECCu;
            goto label_4d4ecc;
        }
    }
    ctx->pc = 0x4D4E70u;
label_4d4e70:
    // 0x4d4e70: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x4d4e70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d4e74:
    // 0x4d4e74: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4d4e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d4e78:
    // 0x4d4e78: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x4d4e78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
label_4d4e7c:
    // 0x4d4e7c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d4e7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_4d4e80:
    // 0x4d4e80: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d4e80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_4d4e84:
    // 0x4d4e84: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x4d4e84u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
label_4d4e88:
    // 0x4d4e88: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4d4e88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d4e8c:
    // 0x4d4e8c: 0x0  nop
    ctx->pc = 0x4d4e8cu;
    // NOP
label_4d4e90:
    // 0x4d4e90: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_4d4e94:
    if (ctx->pc == 0x4D4E94u) {
        ctx->pc = 0x4D4E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E90u;
        // 0x4d4e94: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4E98u;
        goto label_4d4e98;
    }
    ctx->pc = 0x4D4E90u;
    {
        const bool branch_taken_0x4d4e90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D4E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E90u;
        // 0x4d4e94: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4e90) {
            ctx->pc = 0x4D4EA0u;
            goto label_4d4ea0;
        }
    }
    ctx->pc = 0x4D4E98u;
label_4d4e98:
    // 0x4d4e98: 0x10000009  b           . + 4 + (0x9 << 2)
label_4d4e9c:
    if (ctx->pc == 0x4D4E9Cu) {
        ctx->pc = 0x4D4E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E98u;
        // 0x4d4e9c: 0xa0620003  sb          $v0, 0x3($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4EA0u;
        goto label_4d4ea0;
    }
    ctx->pc = 0x4D4E98u;
    {
        const bool branch_taken_0x4d4e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4E98u;
        // 0x4d4e9c: 0xa0620003  sb          $v0, 0x3($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4e98) {
            ctx->pc = 0x4D4EC0u;
            goto label_4d4ec0;
        }
    }
    ctx->pc = 0x4D4EA0u;
label_4d4ea0:
    // 0x4d4ea0: 0x3c0140b0  lui         $at, 0x40B0
    ctx->pc = 0x4d4ea0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16560 << 16));
label_4d4ea4:
    // 0x4d4ea4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d4ea4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d4ea8:
    // 0x4d4ea8: 0x0  nop
    ctx->pc = 0x4d4ea8u;
    // NOP
label_4d4eac:
    // 0x4d4eac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d4eacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d4eb0:
    // 0x4d4eb0: 0x0  nop
    ctx->pc = 0x4d4eb0u;
    // NOP
label_4d4eb4:
    // 0x4d4eb4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_4d4eb8:
    if (ctx->pc == 0x4D4EB8u) {
        ctx->pc = 0x4D4EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4EB4u;
        // 0x4d4eb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4EBCu;
        goto label_4d4ebc;
    }
    ctx->pc = 0x4D4EB4u;
    {
        const bool branch_taken_0x4d4eb4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D4EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4EB4u;
        // 0x4d4eb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4eb4) {
            ctx->pc = 0x4D4EC0u;
            goto label_4d4ec0;
        }
    }
    ctx->pc = 0x4D4EBCu;
label_4d4ebc:
    // 0x4d4ebc: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x4d4ebcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
label_4d4ec0:
    // 0x4d4ec0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4d4ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_4d4ec4:
    // 0x4d4ec4: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4d4ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28576)));
label_4d4ec8:
    // 0x4d4ec8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d4ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d4ecc:
    // 0x4d4ecc: 0xc16d2c2  jal         func_5B4B08
label_4d4ed0:
    if (ctx->pc == 0x4D4ED0u) {
        ctx->pc = 0x4D4ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4ECCu;
        // 0x4d4ed0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4ED4u;
        goto label_4d4ed4;
    }
    ctx->pc = 0x4D4ECCu;
    SET_GPR_U32(ctx, 31, 0x4D4ED4u);
    ctx->pc = 0x4D4ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4ECCu;
    // 0x4d4ed0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B4B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B4B08u, 0x4D4ECCu, 0x4D4ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4ED4u;
label_4d4ed4:
    // 0x4d4ed4: 0x126000f7  beqz        $s3, . + 4 + (0xF7 << 2)
label_4d4ed8:
    if (ctx->pc == 0x4D4ED8u) {
        ctx->pc = 0x4D4ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4ED4u;
        // 0x4d4ed8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4EDCu;
        goto label_4d4edc;
    }
    ctx->pc = 0x4D4ED4u;
    {
        const bool branch_taken_0x4d4ed4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4ED4u;
        // 0x4d4ed8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4ed4) {
            ctx->pc = 0x4D52B4u;
            goto label_4d52b4;
        }
    }
    ctx->pc = 0x4D4EDCu;
label_4d4edc:
    // 0x4d4edc: 0x92430184  lbu         $v1, 0x184($s2)
    ctx->pc = 0x4d4edcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 388)));
label_4d4ee0:
    // 0x4d4ee0: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x4d4ee0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_4d4ee4:
    // 0x4d4ee4: 0x106200f3  beq         $v1, $v0, . + 4 + (0xF3 << 2)
label_4d4ee8:
    if (ctx->pc == 0x4D4EE8u) {
        ctx->pc = 0x4D4EECu;
        goto label_4d4eec;
    }
    ctx->pc = 0x4D4EE4u;
    {
        const bool branch_taken_0x4d4ee4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4d4ee4) {
            ctx->pc = 0x4D52B4u;
            goto label_4d52b4;
        }
    }
    ctx->pc = 0x4D4EECu;
label_4d4eec:
    // 0x4d4eec: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x4d4eecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
label_4d4ef0:
    // 0x4d4ef0: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x4d4ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
label_4d4ef4:
    // 0x4d4ef4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4d4ef4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_4d4ef8:
    // 0x4d4ef8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_4d4efc:
    if (ctx->pc == 0x4D4EFCu) {
        ctx->pc = 0x4D4F00u;
        goto label_4d4f00;
    }
    ctx->pc = 0x4D4EF8u;
    {
        const bool branch_taken_0x4d4ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d4ef8) {
            ctx->pc = 0x4D4F14u;
            goto label_4d4f14;
        }
    }
    ctx->pc = 0x4D4F00u;
label_4d4f00:
    // 0x4d4f00: 0xc187750  jal         func_61DD40
label_4d4f04:
    if (ctx->pc == 0x4D4F04u) {
        ctx->pc = 0x4D4F08u;
        goto label_4d4f08;
    }
    ctx->pc = 0x4D4F00u;
    SET_GPR_U32(ctx, 31, 0x4D4F08u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4D4F00u, 0x4D4F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4F08u;
label_4d4f08:
    // 0x4d4f08: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4d4f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4d4f0c:
    // 0x4d4f0c: 0x14430087  bne         $v0, $v1, . + 4 + (0x87 << 2)
label_4d4f10:
    if (ctx->pc == 0x4D4F10u) {
        ctx->pc = 0x4D4F14u;
        goto label_4d4f14;
    }
    ctx->pc = 0x4D4F0Cu;
    {
        const bool branch_taken_0x4d4f0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d4f0c) {
            ctx->pc = 0x4D512Cu;
            goto label_4d512c;
        }
    }
    ctx->pc = 0x4D4F14u;
label_4d4f14:
    // 0x4d4f14: 0xc16dc16  jal         func_5B7058
label_4d4f18:
    if (ctx->pc == 0x4D4F18u) {
        ctx->pc = 0x4D4F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4F14u;
        // 0x4d4f18: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4F1Cu;
        goto label_4d4f1c;
    }
    ctx->pc = 0x4D4F14u;
    SET_GPR_U32(ctx, 31, 0x4D4F1Cu);
    ctx->pc = 0x4D4F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4F14u;
    // 0x4d4f18: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4D4F14u, 0x4D4F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4F1Cu;
label_4d4f1c:
    // 0x4d4f1c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x4d4f1cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d4f20:
    // 0x4d4f20: 0xc1782b0  jal         func_5E0AC0
label_4d4f24:
    if (ctx->pc == 0x4D4F24u) {
        ctx->pc = 0x4D4F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4F20u;
        // 0x4d4f24: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4F28u;
        goto label_4d4f28;
    }
    ctx->pc = 0x4D4F20u;
    SET_GPR_U32(ctx, 31, 0x4D4F28u);
    ctx->pc = 0x4D4F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4F20u;
    // 0x4d4f24: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4D4F20u, 0x4D4F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4F28u;
label_4d4f28:
    // 0x4d4f28: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4d4f28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d4f2c:
    // 0x4d4f2c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4d4f2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d4f30:
    // 0x4d4f30: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x4d4f30u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d4f34:
    // 0x4d4f34: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x4d4f34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_4d4f38:
    // 0x4d4f38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d4f38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d4f3c:
    // 0x4d4f3c: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x4d4f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
label_4d4f40:
    // 0x4d4f40: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x4d4f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4d4f44:
    // 0x4d4f44: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_4d4f48:
    if (ctx->pc == 0x4D4F48u) {
        ctx->pc = 0x4D4F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4F44u;
        // 0x4d4f48: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4F4Cu;
        goto label_4d4f4c;
    }
    ctx->pc = 0x4D4F44u;
    {
        const bool branch_taken_0x4d4f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D4F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4F44u;
        // 0x4d4f48: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4f44) {
            ctx->pc = 0x4D4F74u;
            goto label_4d4f74;
        }
    }
    ctx->pc = 0x4D4F4Cu;
label_4d4f4c:
    // 0x4d4f4c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4d4f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4d4f50:
    // 0x4d4f50: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d4f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4d4f54:
    // 0x4d4f54: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x4d4f54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_4d4f58:
    // 0x4d4f58: 0xc16afce  jal         func_5ABF38
label_4d4f5c:
    if (ctx->pc == 0x4D4F5Cu) {
        ctx->pc = 0x4D4F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4F58u;
        // 0x4d4f5c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4F60u;
        goto label_4d4f60;
    }
    ctx->pc = 0x4D4F58u;
    SET_GPR_U32(ctx, 31, 0x4D4F60u);
    ctx->pc = 0x4D4F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4F58u;
    // 0x4d4f5c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4D4F58u, 0x4D4F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4F60u;
label_4d4f60:
    // 0x4d4f60: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4d4f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_4d4f64:
    // 0x4d4f64: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
label_4d4f68:
    if (ctx->pc == 0x4D4F68u) {
        ctx->pc = 0x4D4F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4F64u;
        // 0x4d4f68: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4F6Cu;
        goto label_4d4f6c;
    }
    ctx->pc = 0x4D4F64u;
    {
        const bool branch_taken_0x4d4f64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D4F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4F64u;
        // 0x4d4f68: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4f64) {
            ctx->pc = 0x4D4FD0u;
            goto label_4d4fd0;
        }
    }
    ctx->pc = 0x4D4F6Cu;
label_4d4f6c:
    // 0x4d4f6c: 0x1000000e  b           . + 4 + (0xE << 2)
label_4d4f70:
    if (ctx->pc == 0x4D4F70u) {
        ctx->pc = 0x4D4F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4F6Cu;
        // 0x4d4f70: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4F74u;
        goto label_4d4f74;
    }
    ctx->pc = 0x4D4F6Cu;
    {
        const bool branch_taken_0x4d4f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4F6Cu;
        // 0x4d4f70: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4f6c) {
            ctx->pc = 0x4D4FA8u;
            goto label_4d4fa8;
        }
    }
    ctx->pc = 0x4D4F74u;
label_4d4f74:
    // 0x4d4f74: 0x14430011  bne         $v0, $v1, . + 4 + (0x11 << 2)
label_4d4f78:
    if (ctx->pc == 0x4D4F78u) {
        ctx->pc = 0x4D4F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4F74u;
        // 0x4d4f78: 0x2f01821  addu        $v1, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4F7Cu;
        goto label_4d4f7c;
    }
    ctx->pc = 0x4D4F74u;
    {
        const bool branch_taken_0x4d4f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4D4F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4F74u;
        // 0x4d4f78: 0x2f01821  addu        $v1, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4f74) {
            ctx->pc = 0x4D4FBCu;
            goto label_4d4fbc;
        }
    }
    ctx->pc = 0x4D4F7Cu;
label_4d4f7c:
    // 0x4d4f7c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4d4f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_4d4f80:
    // 0x4d4f80: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x4d4f80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 30192)));
label_4d4f84:
    // 0x4d4f84: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x4d4f84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
label_4d4f88:
    // 0x4d4f88: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_4d4f8c:
    if (ctx->pc == 0x4D4F8Cu) {
        ctx->pc = 0x4D4F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4F88u;
        // 0x4d4f8c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4F90u;
        goto label_4d4f90;
    }
    ctx->pc = 0x4D4F88u;
    {
        const bool branch_taken_0x4d4f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d4f88) {
            ctx->pc = 0x4D4F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D4F88u;
            // 0x4d4f8c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D4FC0u;
            goto label_4d4fc0;
        }
    }
    ctx->pc = 0x4D4F90u;
label_4d4f90:
    // 0x4d4f90: 0xc18cd60  jal         func_633580
label_4d4f94:
    if (ctx->pc == 0x4D4F94u) {
        ctx->pc = 0x4D4F98u;
        goto label_4d4f98;
    }
    ctx->pc = 0x4D4F90u;
    SET_GPR_U32(ctx, 31, 0x4D4F98u);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4D4F90u, 0x4D4F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4F98u;
label_4d4f98:
    // 0x4d4f98: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
label_4d4f9c:
    if (ctx->pc == 0x4D4F9Cu) {
        ctx->pc = 0x4D4F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4F98u;
        // 0x4d4f9c: 0x2f01821  addu        $v1, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4FA0u;
        goto label_4d4fa0;
    }
    ctx->pc = 0x4D4F98u;
    {
        const bool branch_taken_0x4d4f98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D4F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4F98u;
        // 0x4d4f9c: 0x2f01821  addu        $v1, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4f98) {
            ctx->pc = 0x4D4FBCu;
            goto label_4d4fbc;
        }
    }
    ctx->pc = 0x4D4FA0u;
label_4d4fa0:
    // 0x4d4fa0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4d4fa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4d4fa4:
    // 0x4d4fa4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d4fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4d4fa8:
    // 0x4d4fa8: 0xc14fc3c  jal         func_53F0F0
label_4d4fac:
    if (ctx->pc == 0x4D4FACu) {
        ctx->pc = 0x4D4FB0u;
        goto label_4d4fb0;
    }
    ctx->pc = 0x4D4FA8u;
    SET_GPR_U32(ctx, 31, 0x4D4FB0u);
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D4FA8u, 0x4D4FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4FB0u;
label_4d4fb0:
    // 0x4d4fb0: 0x531026  xor         $v0, $v0, $s3
    ctx->pc = 0x4d4fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 19));
label_4d4fb4:
    // 0x4d4fb4: 0x10000006  b           . + 4 + (0x6 << 2)
label_4d4fb8:
    if (ctx->pc == 0x4D4FB8u) {
        ctx->pc = 0x4D4FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4FB4u;
        // 0x4d4fb8: 0x3c2b00a  movz        $s6, $fp, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4FBCu;
        goto label_4d4fbc;
    }
    ctx->pc = 0x4D4FB4u;
    {
        const bool branch_taken_0x4d4fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4FB4u;
        // 0x4d4fb8: 0x3c2b00a  movz        $s6, $fp, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4fb4) {
            ctx->pc = 0x4D4FD0u;
            goto label_4d4fd0;
        }
    }
    ctx->pc = 0x4D4FBCu;
label_4d4fbc:
    // 0x4d4fbc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4d4fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4d4fc0:
    // 0x4d4fc0: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x4d4fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_4d4fc4:
    // 0x4d4fc4: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x4d4fc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_4d4fc8:
    // 0x4d4fc8: 0x3c2180a  movz        $v1, $fp, $v0
    ctx->pc = 0x4d4fc8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 30));
label_4d4fcc:
    // 0x4d4fcc: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4d4fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_4d4fd0:
    // 0x4d4fd0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x4d4fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4d4fd4:
    // 0x4d4fd4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4d4fd4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4d4fd8:
    // 0x4d4fd8: 0x2e430005  sltiu       $v1, $s2, 0x5
    ctx->pc = 0x4d4fd8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_4d4fdc:
    // 0x4d4fdc: 0x1460ffd6  bnez        $v1, . + 4 + (-0x2A << 2)
label_4d4fe0:
    if (ctx->pc == 0x4D4FE0u) {
        ctx->pc = 0x4D4FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4FDCu;
        // 0x4d4fe0: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4FE4u;
        goto label_4d4fe4;
    }
    ctx->pc = 0x4D4FDCu;
    {
        const bool branch_taken_0x4d4fdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D4FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4FDCu;
        // 0x4d4fe0: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4fdc) {
            ctx->pc = 0x4D4F38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d4f38;
        }
    }
    ctx->pc = 0x4D4FE4u;
label_4d4fe4:
    // 0x4d4fe4: 0x12c00013  beqz        $s6, . + 4 + (0x13 << 2)
label_4d4fe8:
    if (ctx->pc == 0x4D4FE8u) {
        ctx->pc = 0x4D4FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4FE4u;
        // 0x4d4fe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4FECu;
        goto label_4d4fec;
    }
    ctx->pc = 0x4D4FE4u;
    {
        const bool branch_taken_0x4d4fe4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D4FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4FE4u;
        // 0x4d4fe8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d4fe4) {
            ctx->pc = 0x4D5034u;
            goto label_4d5034;
        }
    }
    ctx->pc = 0x4D4FECu;
label_4d4fec:
    // 0x4d4fec: 0xc1d07c8  jal         func_741F20
label_4d4ff0:
    if (ctx->pc == 0x4D4FF0u) {
        ctx->pc = 0x4D4FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D4FECu;
        // 0x4d4ff0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D4FF4u;
        goto label_4d4ff4;
    }
    ctx->pc = 0x4D4FECu;
    SET_GPR_U32(ctx, 31, 0x4D4FF4u);
    ctx->pc = 0x4D4FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D4FECu;
    // 0x4d4ff0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4D4FECu, 0x4D4FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D4FF4u;
label_4d4ff4:
    // 0x4d4ff4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d4ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_4d4ff8:
    // 0x4d4ff8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d4ff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4d4ffc:
    // 0x4d4ffc: 0x0  nop
    ctx->pc = 0x4d4ffcu;
    // NOP
label_4d5000:
    // 0x4d5000: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d5000u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d5004:
    // 0x4d5004: 0x0  nop
    ctx->pc = 0x4d5004u;
    // NOP
label_4d5008:
    // 0x4d5008: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_4d500c:
    if (ctx->pc == 0x4D500Cu) {
        ctx->pc = 0x4D500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5008u;
        // 0x4d500c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5010u;
        goto label_4d5010;
    }
    ctx->pc = 0x4D5008u;
    {
        const bool branch_taken_0x4d5008 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d5008) {
            ctx->pc = 0x4D500Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5008u;
            // 0x4d500c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5010u;
            goto label_4d5010;
        }
    }
    ctx->pc = 0x4D5010u;
label_4d5010:
    // 0x4d5010: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d5010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
label_4d5014:
    // 0x4d5014: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d5014u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_4d5018:
    // 0x4d5018: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4d5018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4d501c:
    // 0x4d501c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d501cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d5020:
    // 0x4d5020: 0xc131fdc  jal         func_4C7F70
label_4d5024:
    if (ctx->pc == 0x4D5024u) {
        ctx->pc = 0x4D5024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5020u;
        // 0x4d5024: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5028u;
        goto label_4d5028;
    }
    ctx->pc = 0x4D5020u;
    SET_GPR_U32(ctx, 31, 0x4D5028u);
    ctx->pc = 0x4D5024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5020u;
    // 0x4d5024: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C7F70u, 0x4D5020u, 0x4D5028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5028u;
label_4d5028:
    // 0x4d5028: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4d5028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d502c:
    // 0x4d502c: 0x104300e8  beq         $v0, $v1, . + 4 + (0xE8 << 2)
label_4d5030:
    if (ctx->pc == 0x4D5030u) {
        ctx->pc = 0x4D5030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D502Cu;
        // 0x4d5030: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5034u;
        goto label_4d5034;
    }
    ctx->pc = 0x4D502Cu;
    {
        const bool branch_taken_0x4d502c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D5030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D502Cu;
        // 0x4d5030: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d502c) {
            ctx->pc = 0x4D53D0u;
            goto label_4d53d0;
        }
    }
    ctx->pc = 0x4D5034u;
label_4d5034:
    // 0x4d5034: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x4d5034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_4d5038:
    // 0x4d5038: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_4d503c:
    if (ctx->pc == 0x4D503Cu) {
        ctx->pc = 0x4D503Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5038u;
        // 0x4d503c: 0x8e23031c  lw          $v1, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5040u;
        goto label_4d5040;
    }
    ctx->pc = 0x4D5038u;
    {
        const bool branch_taken_0x4d5038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d5038) {
            ctx->pc = 0x4D503Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5038u;
            // 0x4d503c: 0x8e23031c  lw          $v1, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5058u;
            goto label_4d5058;
        }
    }
    ctx->pc = 0x4D5040u;
label_4d5040:
    // 0x4d5040: 0xc183808  jal         func_60E020
label_4d5044:
    if (ctx->pc == 0x4D5044u) {
        ctx->pc = 0x4D5048u;
        goto label_4d5048;
    }
    ctx->pc = 0x4D5040u;
    SET_GPR_U32(ctx, 31, 0x4D5048u);
    ctx->pc = 0x60E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E020u, 0x4D5040u, 0x4D5048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5048u;
label_4d5048:
    // 0x4d5048: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4d5048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4d504c:
    // 0x4d504c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
label_4d5050:
    if (ctx->pc == 0x4D5050u) {
        ctx->pc = 0x4D5054u;
        goto label_4d5054;
    }
    ctx->pc = 0x4D504Cu;
    {
        const bool branch_taken_0x4d504c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4d504c) {
            ctx->pc = 0x4D5068u;
            goto label_4d5068;
        }
    }
    ctx->pc = 0x4D5054u;
label_4d5054:
    // 0x4d5054: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d5054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d5058:
    // 0x4d5058: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4d5058u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_4d505c:
    // 0x4d505c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4d505cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_4d5060:
    // 0x4d5060: 0x10400094  beqz        $v0, . + 4 + (0x94 << 2)
label_4d5064:
    if (ctx->pc == 0x4D5064u) {
        ctx->pc = 0x4D5064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5060u;
        // 0x4d5064: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5068u;
        goto label_4d5068;
    }
    ctx->pc = 0x4D5060u;
    {
        const bool branch_taken_0x4d5060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5060u;
        // 0x4d5064: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5060) {
            ctx->pc = 0x4D52B4u;
            goto label_4d52b4;
        }
    }
    ctx->pc = 0x4D5068u;
label_4d5068:
    // 0x4d5068: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d5068u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_4d506c:
    // 0x4d506c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4d506cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4d5070:
    // 0x4d5070: 0xc1d07c8  jal         func_741F20
label_4d5074:
    if (ctx->pc == 0x4D5074u) {
        ctx->pc = 0x4D5074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5070u;
        // 0x4d5074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5078u;
        goto label_4d5078;
    }
    ctx->pc = 0x4D5070u;
    SET_GPR_U32(ctx, 31, 0x4D5078u);
    ctx->pc = 0x4D5074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5070u;
    // 0x4d5074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4D5070u, 0x4D5078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5078u;
label_4d5078:
    // 0x4d5078: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4d5078u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d507c:
    // 0x4d507c: 0x0  nop
    ctx->pc = 0x4d507cu;
    // NOP
label_4d5080:
    // 0x4d5080: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_4d5084:
    if (ctx->pc == 0x4D5084u) {
        ctx->pc = 0x4D5084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5080u;
        // 0x4d5084: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5088u;
        goto label_4d5088;
    }
    ctx->pc = 0x4D5080u;
    {
        const bool branch_taken_0x4d5080 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D5084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5080u;
        // 0x4d5084: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5080) {
            ctx->pc = 0x4D508Cu;
            goto label_4d508c;
        }
    }
    ctx->pc = 0x4D5088u;
label_4d5088:
    // 0x4d5088: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4d5088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d508c:
    // 0x4d508c: 0xc16da52  jal         func_5B6948
label_4d5090:
    if (ctx->pc == 0x4D5090u) {
        ctx->pc = 0x4D5094u;
        goto label_4d5094;
    }
    ctx->pc = 0x4D508Cu;
    SET_GPR_U32(ctx, 31, 0x4D5094u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x4D508Cu, 0x4D5094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5094u;
label_4d5094:
    // 0x4d5094: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_4d5098:
    if (ctx->pc == 0x4D5098u) {
        ctx->pc = 0x4D5098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5094u;
        // 0x4d5098: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D509Cu;
        goto label_4d509c;
    }
    ctx->pc = 0x4D5094u;
    {
        const bool branch_taken_0x4d5094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D5098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5094u;
        // 0x4d5098: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5094) {
            ctx->pc = 0x4D5108u;
            goto label_4d5108;
        }
    }
    ctx->pc = 0x4D509Cu;
label_4d509c:
    // 0x4d509c: 0xc16a496  jal         func_5A9258
label_4d50a0:
    if (ctx->pc == 0x4D50A0u) {
        ctx->pc = 0x4D50A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D509Cu;
        // 0x4d50a0: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D50A4u;
        goto label_4d50a4;
    }
    ctx->pc = 0x4D509Cu;
    SET_GPR_U32(ctx, 31, 0x4D50A4u);
    ctx->pc = 0x4D50A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D509Cu;
    // 0x4d50a0: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D509Cu, 0x4D50A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D50A4u;
label_4d50a4:
    // 0x4d50a4: 0x92650002  lbu         $a1, 0x2($s3)
    ctx->pc = 0x4d50a4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
label_4d50a8:
    // 0x4d50a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d50a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d50ac:
    // 0x4d50ac: 0xc16805c  jal         func_5A0170
label_4d50b0:
    if (ctx->pc == 0x4D50B0u) {
        ctx->pc = 0x4D50B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D50ACu;
        // 0x4d50b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D50B4u;
        goto label_4d50b4;
    }
    ctx->pc = 0x4D50ACu;
    SET_GPR_U32(ctx, 31, 0x4D50B4u);
    ctx->pc = 0x4D50B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D50ACu;
    // 0x4d50b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4D50ACu, 0x4D50B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D50B4u;
label_4d50b4:
    // 0x4d50b4: 0x90430022  lbu         $v1, 0x22($v0)
    ctx->pc = 0x4d50b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 34)));
label_4d50b8:
    // 0x4d50b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4d50b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4d50bc:
    // 0x4d50bc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_4d50c0:
    if (ctx->pc == 0x4D50C0u) {
        ctx->pc = 0x4D50C4u;
        goto label_4d50c4;
    }
    ctx->pc = 0x4D50BCu;
    {
        const bool branch_taken_0x4d50bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4d50bc) {
            ctx->pc = 0x4D50D8u;
            goto label_4d50d8;
        }
    }
    ctx->pc = 0x4D50C4u;
label_4d50c4:
    // 0x4d50c4: 0xc183808  jal         func_60E020
label_4d50c8:
    if (ctx->pc == 0x4D50C8u) {
        ctx->pc = 0x4D50CCu;
        goto label_4d50cc;
    }
    ctx->pc = 0x4D50C4u;
    SET_GPR_U32(ctx, 31, 0x4D50CCu);
    ctx->pc = 0x60E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E020u, 0x4D50C4u, 0x4D50CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D50CCu;
label_4d50cc:
    // 0x4d50cc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4d50ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4d50d0:
    // 0x4d50d0: 0x14430078  bne         $v0, $v1, . + 4 + (0x78 << 2)
label_4d50d4:
    if (ctx->pc == 0x4D50D4u) {
        ctx->pc = 0x4D50D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D50D0u;
        // 0x4d50d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D50D8u;
        goto label_4d50d8;
    }
    ctx->pc = 0x4D50D0u;
    {
        const bool branch_taken_0x4d50d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4D50D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D50D0u;
        // 0x4d50d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d50d0) {
            ctx->pc = 0x4D52B4u;
            goto label_4d52b4;
        }
    }
    ctx->pc = 0x4D50D8u;
label_4d50d8:
    // 0x4d50d8: 0xc183cee  jal         func_60F3B8
label_4d50dc:
    if (ctx->pc == 0x4D50DCu) {
        ctx->pc = 0x4D50E0u;
        goto label_4d50e0;
    }
    ctx->pc = 0x4D50D8u;
    SET_GPR_U32(ctx, 31, 0x4D50E0u);
    ctx->pc = 0x60F3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F3B8u, 0x4D50D8u, 0x4D50E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D50E0u;
label_4d50e0:
    // 0x4d50e0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4d50e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_4d50e4:
    // 0x4d50e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_4d50e8:
    if (ctx->pc == 0x4D50E8u) {
        ctx->pc = 0x4D50E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D50E4u;
        // 0x4d50e8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D50ECu;
        goto label_4d50ec;
    }
    ctx->pc = 0x4D50E4u;
    {
        const bool branch_taken_0x4d50e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D50E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D50E4u;
        // 0x4d50e8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d50e4) {
            ctx->pc = 0x4D50F4u;
            goto label_4d50f4;
        }
    }
    ctx->pc = 0x4D50ECu;
label_4d50ec:
    // 0x4d50ec: 0x10000069  b           . + 4 + (0x69 << 2)
label_4d50f0:
    if (ctx->pc == 0x4D50F0u) {
        ctx->pc = 0x4D50F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D50ECu;
        // 0x4d50f0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D50F4u;
        goto label_4d50f4;
    }
    ctx->pc = 0x4D50ECu;
    {
        const bool branch_taken_0x4d50ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D50F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D50ECu;
        // 0x4d50f0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d50ec) {
            ctx->pc = 0x4D5294u;
            goto label_4d5294;
        }
    }
    ctx->pc = 0x4D50F4u;
label_4d50f4:
    // 0x4d50f4: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4d50f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
label_4d50f8:
    // 0x4d50f8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4d50f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
label_4d50fc:
    // 0x4d50fc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d50fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_4d5100:
    // 0x4d5100: 0x10000064  b           . + 4 + (0x64 << 2)
label_4d5104:
    if (ctx->pc == 0x4D5104u) {
        ctx->pc = 0x4D5104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5100u;
        // 0x4d5104: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5108u;
        goto label_4d5108;
    }
    ctx->pc = 0x4D5100u;
    {
        const bool branch_taken_0x4d5100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5100u;
        // 0x4d5104: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5100) {
            ctx->pc = 0x4D5294u;
            goto label_4d5294;
        }
    }
    ctx->pc = 0x4D5108u;
label_4d5108:
    // 0x4d5108: 0xc134bc6  jal         func_4D2F18
label_4d510c:
    if (ctx->pc == 0x4D510Cu) {
        ctx->pc = 0x4D510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5108u;
        // 0x4d510c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5110u;
        goto label_4d5110;
    }
    ctx->pc = 0x4D5108u;
    SET_GPR_U32(ctx, 31, 0x4D5110u);
    ctx->pc = 0x4D510Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5108u;
    // 0x4d510c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D2F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D2F18u, 0x4D5108u, 0x4D5110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5110u;
label_4d5110:
    // 0x4d5110: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
label_4d5114:
    if (ctx->pc == 0x4D5114u) {
        ctx->pc = 0x4D5114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5110u;
        // 0x4d5114: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5118u;
        goto label_4d5118;
    }
    ctx->pc = 0x4D5110u;
    {
        const bool branch_taken_0x4d5110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5110u;
        // 0x4d5114: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5110) {
            ctx->pc = 0x4D52B0u;
            goto label_4d52b0;
        }
    }
    ctx->pc = 0x4D5118u;
label_4d5118:
    // 0x4d5118: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d5118u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_4d511c:
    // 0x4d511c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d511cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_4d5120:
    // 0x4d5120: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4d5120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4d5124:
    // 0x4d5124: 0x1000005d  b           . + 4 + (0x5D << 2)
label_4d5128:
    if (ctx->pc == 0x4D5128u) {
        ctx->pc = 0x4D5128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5124u;
        // 0x4d5128: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D512Cu;
        goto label_4d512c;
    }
    ctx->pc = 0x4D5124u;
    {
        const bool branch_taken_0x4d5124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5124u;
        // 0x4d5128: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5124) {
            ctx->pc = 0x4D529Cu;
            goto label_4d529c;
        }
    }
    ctx->pc = 0x4D512Cu;
label_4d512c:
    // 0x4d512c: 0xc16dc16  jal         func_5B7058
label_4d5130:
    if (ctx->pc == 0x4D5130u) {
        ctx->pc = 0x4D5130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D512Cu;
        // 0x4d5130: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5134u;
        goto label_4d5134;
    }
    ctx->pc = 0x4D512Cu;
    SET_GPR_U32(ctx, 31, 0x4D5134u);
    ctx->pc = 0x4D5130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D512Cu;
    // 0x4d5130: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4D512Cu, 0x4D5134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5134u;
label_4d5134:
    // 0x4d5134: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4d5134u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d5138:
    // 0x4d5138: 0xc1782b0  jal         func_5E0AC0
label_4d513c:
    if (ctx->pc == 0x4D513Cu) {
        ctx->pc = 0x4D513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5138u;
        // 0x4d513c: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5140u;
        goto label_4d5140;
    }
    ctx->pc = 0x4D5138u;
    SET_GPR_U32(ctx, 31, 0x4D5140u);
    ctx->pc = 0x4D513Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5138u;
    // 0x4d513c: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4D5138u, 0x4D5140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5140u;
label_4d5140:
    // 0x4d5140: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4d5140u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d5144:
    // 0x4d5144: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4d5144u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d5148:
    // 0x4d5148: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4d5148u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d514c:
    // 0x4d514c: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x4d514cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_4d5150:
    // 0x4d5150: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d5150u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d5154:
    // 0x4d5154: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x4d5154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_4d5158:
    // 0x4d5158: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x4d5158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4d515c:
    // 0x4d515c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_4d5160:
    if (ctx->pc == 0x4D5160u) {
        ctx->pc = 0x4D5160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D515Cu;
        // 0x4d5160: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5164u;
        goto label_4d5164;
    }
    ctx->pc = 0x4D515Cu;
    {
        const bool branch_taken_0x4d515c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D515Cu;
        // 0x4d5160: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d515c) {
            ctx->pc = 0x4D517Cu;
            goto label_4d517c;
        }
    }
    ctx->pc = 0x4D5164u;
label_4d5164:
    // 0x4d5164: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
label_4d5168:
    if (ctx->pc == 0x4D5168u) {
        ctx->pc = 0x4D5168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5164u;
        // 0x4d5168: 0x2d01821  addu        $v1, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D516Cu;
        goto label_4d516c;
    }
    ctx->pc = 0x4D5164u;
    {
        const bool branch_taken_0x4d5164 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4D5168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5164u;
        // 0x4d5168: 0x2d01821  addu        $v1, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5164) {
            ctx->pc = 0x4D51B0u;
            goto label_4d51b0;
        }
    }
    ctx->pc = 0x4D516Cu;
label_4d516c:
    // 0x4d516c: 0xc18cd60  jal         func_633580
label_4d5170:
    if (ctx->pc == 0x4D5170u) {
        ctx->pc = 0x4D5170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D516Cu;
        // 0x4d5170: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5174u;
        goto label_4d5174;
    }
    ctx->pc = 0x4D516Cu;
    SET_GPR_U32(ctx, 31, 0x4D5174u);
    ctx->pc = 0x4D5170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D516Cu;
    // 0x4d5170: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4D516Cu, 0x4D5174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5174u;
label_4d5174:
    // 0x4d5174: 0x1622000e  bne         $s1, $v0, . + 4 + (0xE << 2)
label_4d5178:
    if (ctx->pc == 0x4D5178u) {
        ctx->pc = 0x4D5178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5174u;
        // 0x4d5178: 0x2d01821  addu        $v1, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D517Cu;
        goto label_4d517c;
    }
    ctx->pc = 0x4D5174u;
    {
        const bool branch_taken_0x4d5174 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D5178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5174u;
        // 0x4d5178: 0x2d01821  addu        $v1, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5174) {
            ctx->pc = 0x4D51B0u;
            goto label_4d51b0;
        }
    }
    ctx->pc = 0x4D517Cu;
label_4d517c:
    // 0x4d517c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4d517cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4d5180:
    // 0x4d5180: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d5180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4d5184:
    // 0x4d5184: 0x27a60011  addiu       $a2, $sp, 0x11
    ctx->pc = 0x4d5184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
label_4d5188:
    // 0x4d5188: 0xc16afce  jal         func_5ABF38
label_4d518c:
    if (ctx->pc == 0x4D518Cu) {
        ctx->pc = 0x4D518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5188u;
        // 0x4d518c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5190u;
        goto label_4d5190;
    }
    ctx->pc = 0x4D5188u;
    SET_GPR_U32(ctx, 31, 0x4D5190u);
    ctx->pc = 0x4D518Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5188u;
    // 0x4d518c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4D5188u, 0x4D5190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5190u;
label_4d5190:
    // 0x4d5190: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4d5190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_4d5194:
    // 0x4d5194: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
label_4d5198:
    if (ctx->pc == 0x4D5198u) {
        ctx->pc = 0x4D5198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5194u;
        // 0x4d5198: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D519Cu;
        goto label_4d519c;
    }
    ctx->pc = 0x4D5194u;
    {
        const bool branch_taken_0x4d5194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D5198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5194u;
        // 0x4d5198: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5194) {
            ctx->pc = 0x4D51C4u;
            goto label_4d51c4;
        }
    }
    ctx->pc = 0x4D519Cu;
label_4d519c:
    // 0x4d519c: 0xc14fc3c  jal         func_53F0F0
label_4d51a0:
    if (ctx->pc == 0x4D51A0u) {
        ctx->pc = 0x4D51A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D519Cu;
        // 0x4d51a0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D51A4u;
        goto label_4d51a4;
    }
    ctx->pc = 0x4D519Cu;
    SET_GPR_U32(ctx, 31, 0x4D51A4u);
    ctx->pc = 0x4D51A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D519Cu;
    // 0x4d51a0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4D519Cu, 0x4D51A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D51A4u;
label_4d51a4:
    // 0x4d51a4: 0x531026  xor         $v0, $v0, $s3
    ctx->pc = 0x4d51a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 19));
label_4d51a8:
    // 0x4d51a8: 0x10000006  b           . + 4 + (0x6 << 2)
label_4d51ac:
    if (ctx->pc == 0x4D51ACu) {
        ctx->pc = 0x4D51ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D51A8u;
        // 0x4d51ac: 0x2e2f00a  movz        $fp, $s7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D51B0u;
        goto label_4d51b0;
    }
    ctx->pc = 0x4D51A8u;
    {
        const bool branch_taken_0x4d51a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D51ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D51A8u;
        // 0x4d51ac: 0x2e2f00a  movz        $fp, $s7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 30, GPR_VEC(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d51a8) {
            ctx->pc = 0x4D51C4u;
            goto label_4d51c4;
        }
    }
    ctx->pc = 0x4D51B0u;
label_4d51b0:
    // 0x4d51b0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4d51b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4d51b4:
    // 0x4d51b4: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x4d51b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_4d51b8:
    // 0x4d51b8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x4d51b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_4d51bc:
    // 0x4d51bc: 0x2e2180a  movz        $v1, $s7, $v0
    ctx->pc = 0x4d51bcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 23));
label_4d51c0:
    // 0x4d51c0: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x4d51c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
label_4d51c4:
    // 0x4d51c4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x4d51c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4d51c8:
    // 0x4d51c8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4d51c8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4d51cc:
    // 0x4d51cc: 0x2e430005  sltiu       $v1, $s2, 0x5
    ctx->pc = 0x4d51ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_4d51d0:
    // 0x4d51d0: 0x1460ffdf  bnez        $v1, . + 4 + (-0x21 << 2)
label_4d51d4:
    if (ctx->pc == 0x4D51D4u) {
        ctx->pc = 0x4D51D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D51D0u;
        // 0x4d51d4: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D51D8u;
        goto label_4d51d8;
    }
    ctx->pc = 0x4D51D0u;
    {
        const bool branch_taken_0x4d51d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D51D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D51D0u;
        // 0x4d51d4: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d51d0) {
            ctx->pc = 0x4D5150u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d5150;
        }
    }
    ctx->pc = 0x4D51D8u;
label_4d51d8:
    // 0x4d51d8: 0x13c00013  beqz        $fp, . + 4 + (0x13 << 2)
label_4d51dc:
    if (ctx->pc == 0x4D51DCu) {
        ctx->pc = 0x4D51DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D51D8u;
        // 0x4d51dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D51E0u;
        goto label_4d51e0;
    }
    ctx->pc = 0x4D51D8u;
    {
        const bool branch_taken_0x4d51d8 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D51DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D51D8u;
        // 0x4d51dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d51d8) {
            ctx->pc = 0x4D5228u;
            goto label_4d5228;
        }
    }
    ctx->pc = 0x4D51E0u;
label_4d51e0:
    // 0x4d51e0: 0xc1d07c8  jal         func_741F20
label_4d51e4:
    if (ctx->pc == 0x4D51E4u) {
        ctx->pc = 0x4D51E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D51E0u;
        // 0x4d51e4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D51E8u;
        goto label_4d51e8;
    }
    ctx->pc = 0x4D51E0u;
    SET_GPR_U32(ctx, 31, 0x4D51E8u);
    ctx->pc = 0x4D51E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D51E0u;
    // 0x4d51e4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4D51E0u, 0x4D51E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D51E8u;
label_4d51e8:
    // 0x4d51e8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d51e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_4d51ec:
    // 0x4d51ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d51ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4d51f0:
    // 0x4d51f0: 0x0  nop
    ctx->pc = 0x4d51f0u;
    // NOP
label_4d51f4:
    // 0x4d51f4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d51f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d51f8:
    // 0x4d51f8: 0x0  nop
    ctx->pc = 0x4d51f8u;
    // NOP
label_4d51fc:
    // 0x4d51fc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_4d5200:
    if (ctx->pc == 0x4D5200u) {
        ctx->pc = 0x4D5200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D51FCu;
        // 0x4d5200: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5204u;
        goto label_4d5204;
    }
    ctx->pc = 0x4D51FCu;
    {
        const bool branch_taken_0x4d51fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d51fc) {
            ctx->pc = 0x4D5200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D51FCu;
            // 0x4d5200: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5204u;
            goto label_4d5204;
        }
    }
    ctx->pc = 0x4D5204u;
label_4d5204:
    // 0x4d5204: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d5204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
label_4d5208:
    // 0x4d5208: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d5208u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_4d520c:
    // 0x4d520c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4d520cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4d5210:
    // 0x4d5210: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d5210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d5214:
    // 0x4d5214: 0xc131fdc  jal         func_4C7F70
label_4d5218:
    if (ctx->pc == 0x4D5218u) {
        ctx->pc = 0x4D5218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5214u;
        // 0x4d5218: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D521Cu;
        goto label_4d521c;
    }
    ctx->pc = 0x4D5214u;
    SET_GPR_U32(ctx, 31, 0x4D521Cu);
    ctx->pc = 0x4D5218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5214u;
    // 0x4d5218: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C7F70u, 0x4D5214u, 0x4D521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D521Cu;
label_4d521c:
    // 0x4d521c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4d521cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d5220:
    // 0x4d5220: 0x1043006b  beq         $v0, $v1, . + 4 + (0x6B << 2)
label_4d5224:
    if (ctx->pc == 0x4D5224u) {
        ctx->pc = 0x4D5224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5220u;
        // 0x4d5224: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5228u;
        goto label_4d5228;
    }
    ctx->pc = 0x4D5220u;
    {
        const bool branch_taken_0x4d5220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D5224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5220u;
        // 0x4d5224: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5220) {
            ctx->pc = 0x4D53D0u;
            goto label_4d53d0;
        }
    }
    ctx->pc = 0x4D5228u;
label_4d5228:
    // 0x4d5228: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x4d5228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_4d522c:
    // 0x4d522c: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
label_4d5230:
    if (ctx->pc == 0x4D5230u) {
        ctx->pc = 0x4D5230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D522Cu;
        // 0x4d5230: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5234u;
        goto label_4d5234;
    }
    ctx->pc = 0x4D522Cu;
    {
        const bool branch_taken_0x4d522c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D5230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D522Cu;
        // 0x4d5230: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d522c) {
            ctx->pc = 0x4D52B4u;
            goto label_4d52b4;
        }
    }
    ctx->pc = 0x4D5234u;
label_4d5234:
    // 0x4d5234: 0xc183808  jal         func_60E020
label_4d5238:
    if (ctx->pc == 0x4D5238u) {
        ctx->pc = 0x4D523Cu;
        goto label_4d523c;
    }
    ctx->pc = 0x4D5234u;
    SET_GPR_U32(ctx, 31, 0x4D523Cu);
    ctx->pc = 0x60E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E020u, 0x4D5234u, 0x4D523Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D523Cu;
label_4d523c:
    // 0x4d523c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4d523cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4d5240:
    // 0x4d5240: 0x1443001c  bne         $v0, $v1, . + 4 + (0x1C << 2)
label_4d5244:
    if (ctx->pc == 0x4D5244u) {
        ctx->pc = 0x4D5244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5240u;
        // 0x4d5244: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5248u;
        goto label_4d5248;
    }
    ctx->pc = 0x4D5240u;
    {
        const bool branch_taken_0x4d5240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4D5244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5240u;
        // 0x4d5244: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5240) {
            ctx->pc = 0x4D52B4u;
            goto label_4d52b4;
        }
    }
    ctx->pc = 0x4D5248u;
label_4d5248:
    // 0x4d5248: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x4d5248u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
label_4d524c:
    // 0x4d524c: 0x2442fff3  addiu       $v0, $v0, -0xD
    ctx->pc = 0x4d524cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
label_4d5250:
    // 0x4d5250: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4d5250u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_4d5254:
    // 0x4d5254: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_4d5258:
    if (ctx->pc == 0x4D5258u) {
        ctx->pc = 0x4D525Cu;
        goto label_4d525c;
    }
    ctx->pc = 0x4D5254u;
    {
        const bool branch_taken_0x4d5254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d5254) {
            ctx->pc = 0x4D52B4u;
            goto label_4d52b4;
        }
    }
    ctx->pc = 0x4D525Cu;
label_4d525c:
    // 0x4d525c: 0xc1472da  jal         func_51CB68
label_4d5260:
    if (ctx->pc == 0x4D5260u) {
        ctx->pc = 0x4D5264u;
        goto label_4d5264;
    }
    ctx->pc = 0x4D525Cu;
    SET_GPR_U32(ctx, 31, 0x4D5264u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D525Cu, 0x4D5264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5264u;
label_4d5264:
    // 0x4d5264: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d5264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d5268:
    // 0x4d5268: 0xc14750a  jal         func_51D428
label_4d526c:
    if (ctx->pc == 0x4D526Cu) {
        ctx->pc = 0x4D526Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5268u;
        // 0x4d526c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5270u;
        goto label_4d5270;
    }
    ctx->pc = 0x4D5268u;
    SET_GPR_U32(ctx, 31, 0x4D5270u);
    ctx->pc = 0x4D526Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5268u;
    // 0x4d526c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4D5268u, 0x4D5270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5270u;
label_4d5270:
    // 0x4d5270: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4d5270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d5274:
    // 0x4d5274: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x4d5274u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_4d5278:
    // 0x4d5278: 0x30660001  andi        $a2, $v1, 0x1
    ctx->pc = 0x4d5278u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_4d527c:
    // 0x4d527c: 0x14c00002  bnez        $a2, . + 4 + (0x2 << 2)
label_4d5280:
    if (ctx->pc == 0x4D5280u) {
        ctx->pc = 0x4D5280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D527Cu;
        // 0x4d5280: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5284u;
        goto label_4d5284;
    }
    ctx->pc = 0x4D527Cu;
    {
        const bool branch_taken_0x4d527c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D5280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D527Cu;
        // 0x4d5280: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d527c) {
            ctx->pc = 0x4D5288u;
            goto label_4d5288;
        }
    }
    ctx->pc = 0x4D5284u;
label_4d5284:
    // 0x4d5284: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4d5284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d5288:
    // 0x4d5288: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4d5288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
label_4d528c:
    // 0x4d528c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4d528cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_4d5290:
    // 0x4d5290: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d5290u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_4d5294:
    // 0x4d5294: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d5294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d5298:
    // 0x4d5298: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4d5298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4d529c:
    // 0x4d529c: 0xc131fdc  jal         func_4C7F70
label_4d52a0:
    if (ctx->pc == 0x4D52A0u) {
        ctx->pc = 0x4D52A4u;
        goto label_4d52a4;
    }
    ctx->pc = 0x4D529Cu;
    SET_GPR_U32(ctx, 31, 0x4D52A4u);
    ctx->pc = 0x4C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C7F70u, 0x4D529Cu, 0x4D52A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D52A4u;
label_4d52a4:
    // 0x4d52a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4d52a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d52a8:
    // 0x4d52a8: 0x10430049  beq         $v0, $v1, . + 4 + (0x49 << 2)
label_4d52ac:
    if (ctx->pc == 0x4D52ACu) {
        ctx->pc = 0x4D52ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D52A8u;
        // 0x4d52ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D52B0u;
        goto label_4d52b0;
    }
    ctx->pc = 0x4D52A8u;
    {
        const bool branch_taken_0x4d52a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D52ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D52A8u;
        // 0x4d52ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d52a8) {
            ctx->pc = 0x4D53D0u;
            goto label_4d53d0;
        }
    }
    ctx->pc = 0x4D52B0u;
label_4d52b0:
    // 0x4d52b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4d52b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4d52b4:
    // 0x4d52b4: 0xc14df54  jal         func_537D50
label_4d52b8:
    if (ctx->pc == 0x4D52B8u) {
        ctx->pc = 0x4D52B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D52B4u;
        // 0x4d52b8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D52BCu;
        goto label_4d52bc;
    }
    ctx->pc = 0x4D52B4u;
    SET_GPR_U32(ctx, 31, 0x4D52BCu);
    ctx->pc = 0x4D52B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D52B4u;
    // 0x4d52b8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4D52B4u, 0x4D52BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D52BCu;
label_4d52bc:
    // 0x4d52bc: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d52bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d52c0:
    // 0x4d52c0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4d52c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d52c4:
    // 0x4d52c4: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4d52c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
label_4d52c8:
    // 0x4d52c8: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4d52c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
label_4d52cc:
    // 0x4d52cc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d52ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4d52d0:
    // 0x4d52d0: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x4d52d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_4d52d4:
    // 0x4d52d4: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x4d52d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
label_4d52d8:
    // 0x4d52d8: 0xa2840020  sb          $a0, 0x20($s4)
    ctx->pc = 0x4d52d8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 32), (uint8_t)GPR_U32(ctx, 4));
label_4d52dc:
    // 0x4d52dc: 0xa282001f  sb          $v0, 0x1F($s4)
    ctx->pc = 0x4d52dcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 31), (uint8_t)GPR_U32(ctx, 2));
label_4d52e0:
    // 0x4d52e0: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d52e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d52e4:
    // 0x4d52e4: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4d52e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_4d52e8:
    // 0x4d52e8: 0xa280001e  sb          $zero, 0x1E($s4)
    ctx->pc = 0x4d52e8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 30), (uint8_t)GPR_U32(ctx, 0));
label_4d52ec:
    // 0x4d52ec: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x4d52ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_4d52f0:
    // 0x4d52f0: 0xa2820022  sb          $v0, 0x22($s4)
    ctx->pc = 0x4d52f0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 34), (uint8_t)GPR_U32(ctx, 2));
label_4d52f4:
    // 0x4d52f4: 0x8e2301c8  lw          $v1, 0x1C8($s1)
    ctx->pc = 0x4d52f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
label_4d52f8:
    // 0x4d52f8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4d52f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
label_4d52fc:
    // 0x4d52fc: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4d52fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 1), 4294942708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d5300:
    // 0x4d5300: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x4d5300u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
label_4d5304:
    // 0x4d5304: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4d5304u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_4d5308:
    // 0x4d5308: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4d5308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
label_4d530c:
    // 0x4d530c: 0xae82000c  sw          $v0, 0xC($s4)
    ctx->pc = 0x4d530cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
label_4d5310:
    // 0x4d5310: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x4d5310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d5314:
    // 0x4d5314: 0xa2800028  sb          $zero, 0x28($s4)
    ctx->pc = 0x4d5314u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 40), (uint8_t)GPR_U32(ctx, 0));
label_4d5318:
    // 0x4d5318: 0x0  nop
    ctx->pc = 0x4d5318u;
    // NOP
label_4d531c:
    // 0x4d531c: 0x0  nop
    ctx->pc = 0x4d531cu;
    // NOP
label_4d5320:
    // 0x4d5320: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4d5320u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
label_4d5324:
    // 0x4d5324: 0xa2800029  sb          $zero, 0x29($s4)
    ctx->pc = 0x4d5324u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 41), (uint8_t)GPR_U32(ctx, 0));
label_4d5328:
    // 0x4d5328: 0xa2800024  sb          $zero, 0x24($s4)
    ctx->pc = 0x4d5328u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 36), (uint8_t)GPR_U32(ctx, 0));
label_4d532c:
    // 0x4d532c: 0xae800004  sw          $zero, 0x4($s4)
    ctx->pc = 0x4d532cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 0));
label_4d5330:
    // 0x4d5330: 0xa2800025  sb          $zero, 0x25($s4)
    ctx->pc = 0x4d5330u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 37), (uint8_t)GPR_U32(ctx, 0));
label_4d5334:
    // 0x4d5334: 0xa2800026  sb          $zero, 0x26($s4)
    ctx->pc = 0x4d5334u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 38), (uint8_t)GPR_U32(ctx, 0));
label_4d5338:
    // 0x4d5338: 0xa280002a  sb          $zero, 0x2A($s4)
    ctx->pc = 0x4d5338u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 42), (uint8_t)GPR_U32(ctx, 0));
label_4d533c:
    // 0x4d533c: 0xae800014  sw          $zero, 0x14($s4)
    ctx->pc = 0x4d533cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
label_4d5340:
    // 0x4d5340: 0xe6810010  swc1        $f1, 0x10($s4)
    ctx->pc = 0x4d5340u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 16), bits); }
label_4d5344:
    // 0x4d5344: 0xc181624  jal         func_605890
label_4d5348:
    if (ctx->pc == 0x4D5348u) {
        ctx->pc = 0x4D5348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5344u;
        // 0x4d5348: 0xa2850023  sb          $a1, 0x23($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 35), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D534Cu;
        goto label_4d534c;
    }
    ctx->pc = 0x4D5344u;
    SET_GPR_U32(ctx, 31, 0x4D534Cu);
    ctx->pc = 0x4D5348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5344u;
    // 0x4d5348: 0xa2850023  sb          $a1, 0x23($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 35), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x4D5344u, 0x4D534Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D534Cu;
label_4d534c:
    // 0x4d534c: 0x2c42001e  sltiu       $v0, $v0, 0x1E
    ctx->pc = 0x4d534cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
label_4d5350:
    // 0x4d5350: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_4d5354:
    if (ctx->pc == 0x4D5354u) {
        ctx->pc = 0x4D5354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5350u;
        // 0x4d5354: 0x240200c8  addiu       $v0, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5358u;
        goto label_4d5358;
    }
    ctx->pc = 0x4D5350u;
    {
        const bool branch_taken_0x4d5350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5350u;
        // 0x4d5354: 0x240200c8  addiu       $v0, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5350) {
            ctx->pc = 0x4D5360u;
            goto label_4d5360;
        }
    }
    ctx->pc = 0x4D5358u;
label_4d5358:
    // 0x4d5358: 0x10000002  b           . + 4 + (0x2 << 2)
label_4d535c:
    if (ctx->pc == 0x4D535Cu) {
        ctx->pc = 0x4D535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5358u;
        // 0x4d535c: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5360u;
        goto label_4d5360;
    }
    ctx->pc = 0x4D5358u;
    {
        const bool branch_taken_0x4d5358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5358u;
        // 0x4d535c: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5358) {
            ctx->pc = 0x4D5364u;
            goto label_4d5364;
        }
    }
    ctx->pc = 0x4D5360u;
label_4d5360:
    // 0x4d5360: 0xae800018  sw          $zero, 0x18($s4)
    ctx->pc = 0x4d5360u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 0));
label_4d5364:
    // 0x4d5364: 0xc16dc0c  jal         func_5B7030
label_4d5368:
    if (ctx->pc == 0x4D5368u) {
        ctx->pc = 0x4D536Cu;
        goto label_4d536c;
    }
    ctx->pc = 0x4D5364u;
    SET_GPR_U32(ctx, 31, 0x4D536Cu);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4D5364u, 0x4D536Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D536Cu;
label_4d536c:
    // 0x4d536c: 0x84430180  lh          $v1, 0x180($v0)
    ctx->pc = 0x4d536cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 384)));
label_4d5370:
    // 0x4d5370: 0x4630005  bgezl       $v1, . + 4 + (0x5 << 2)
label_4d5374:
    if (ctx->pc == 0x4D5374u) {
        ctx->pc = 0x4D5374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5370u;
        // 0x4d5374: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5378u;
        goto label_4d5378;
    }
    ctx->pc = 0x4D5370u;
    {
        const bool branch_taken_0x4d5370 = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x4d5370) {
            ctx->pc = 0x4D5374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5370u;
            // 0x4d5374: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5388u;
            goto label_4d5388;
        }
    }
    ctx->pc = 0x4D5378u;
label_4d5378:
    // 0x4d5378: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x4d5378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_4d537c:
    // 0x4d537c: 0xa2800020  sb          $zero, 0x20($s4)
    ctx->pc = 0x4d537cu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 32), (uint8_t)GPR_U32(ctx, 0));
label_4d5380:
    // 0x4d5380: 0xae820014  sw          $v0, 0x14($s4)
    ctx->pc = 0x4d5380u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 2));
label_4d5384:
    // 0x4d5384: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4d5384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4d5388:
    // 0x4d5388: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4d5388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
label_4d538c:
    // 0x4d538c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_4d5390:
    if (ctx->pc == 0x4D5390u) {
        ctx->pc = 0x4D5390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D538Cu;
        // 0x4d5390: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5394u;
        goto label_4d5394;
    }
    ctx->pc = 0x4D538Cu;
    {
        const bool branch_taken_0x4d538c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D538Cu;
        // 0x4d5390: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d538c) {
            ctx->pc = 0x4D53D0u;
            goto label_4d53d0;
        }
    }
    ctx->pc = 0x4D5394u;
label_4d5394:
    // 0x4d5394: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x4d5394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_4d5398:
    // 0x4d5398: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x4d5398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_4d539c:
    // 0x4d539c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_4d53a0:
    if (ctx->pc == 0x4D53A0u) {
        ctx->pc = 0x4D53A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D539Cu;
        // 0x4d53a0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D53A4u;
        goto label_4d53a4;
    }
    ctx->pc = 0x4D539Cu;
    {
        const bool branch_taken_0x4d539c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D53A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D539Cu;
        // 0x4d53a0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d539c) {
            ctx->pc = 0x4D53A8u;
            goto label_4d53a8;
        }
    }
    ctx->pc = 0x4D53A4u;
label_4d53a4:
    // 0x4d53a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4d53a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d53a8:
    // 0x4d53a8: 0xa2240214  sb          $a0, 0x214($s1)
    ctx->pc = 0x4d53a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 4));
label_4d53ac:
    // 0x4d53ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d53acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d53b0:
    // 0x4d53b0: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x4d53b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_4d53b4:
    // 0x4d53b4: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4d53b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
label_4d53b8:
    // 0x4d53b8: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x4d53b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_4d53bc:
    // 0x4d53bc: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x4d53bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
label_4d53c0:
    // 0x4d53c0: 0xc185eee  jal         func_617BB8
label_4d53c4:
    if (ctx->pc == 0x4D53C4u) {
        ctx->pc = 0x4D53C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D53C0u;
        // 0x4d53c4: 0xc68c0010  lwc1        $f12, 0x10($s4) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D53C8u;
        goto label_4d53c8;
    }
    ctx->pc = 0x4D53C0u;
    SET_GPR_U32(ctx, 31, 0x4D53C8u);
    ctx->pc = 0x4D53C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D53C0u;
    // 0x4d53c4: 0xc68c0010  lwc1        $f12, 0x10($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x617BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617BB8u, 0x4D53C0u, 0x4D53C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D53C8u;
label_4d53c8:
    // 0x4d53c8: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x4d53c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
label_4d53cc:
    // 0x4d53cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4d53ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d53d0:
    // 0x4d53d0: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4d53d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_4d53d4:
    // 0x4d53d4: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4d53d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_4d53d8:
    // 0x4d53d8: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4d53d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4d53dc:
    // 0x4d53dc: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x4d53dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4d53e0:
    // 0x4d53e0: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x4d53e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4d53e4:
    // 0x4d53e4: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x4d53e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4d53e8:
    // 0x4d53e8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x4d53e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4d53ec:
    // 0x4d53ec: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x4d53ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4d53f0:
    // 0x4d53f0: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x4d53f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4d53f4:
    // 0x4d53f4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4d53f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_4d53f8:
    // 0x4d53f8: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x4d53f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_4d53fc:
    // 0x4d53fc: 0x3e00008  jr          $ra
label_4d5400:
    if (ctx->pc == 0x4D5400u) {
        ctx->pc = 0x4D5400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D53FCu;
        // 0x4d5400: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5404u;
        goto label_4d5404;
    }
    ctx->pc = 0x4D53FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D5400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D53FCu;
        // 0x4d5400: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D53FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D5404u;
label_4d5404:
    // 0x4d5404: 0x0  nop
    ctx->pc = 0x4d5404u;
    // NOP
label_4d5408:
    // 0x4d5408: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x4d5408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_4d540c:
    // 0x4d540c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x4d540cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_4d5410:
    // 0x4d5410: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4d5410u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4d5414:
    // 0x4d5414: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x4d5414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_4d5418:
    // 0x4d5418: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4d5418u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_4d541c:
    // 0x4d541c: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4d541cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28576)));
label_4d5420:
    // 0x4d5420: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d5420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d5424:
    // 0x4d5424: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x4d5424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_4d5428:
    // 0x4d5428: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x4d5428u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
label_4d542c:
    // 0x4d542c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x4d542cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_4d5430:
    // 0x4d5430: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4d5430u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d5434:
    // 0x4d5434: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x4d5434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_4d5438:
    // 0x4d5438: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x4d5438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_4d543c:
    // 0x4d543c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x4d543cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_4d5440:
    // 0x4d5440: 0xc16d128  jal         func_5B44A0
label_4d5444:
    if (ctx->pc == 0x4D5444u) {
        ctx->pc = 0x4D5444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5440u;
        // 0x4d5444: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5448u;
        goto label_4d5448;
    }
    ctx->pc = 0x4D5440u;
    SET_GPR_U32(ctx, 31, 0x4D5448u);
    ctx->pc = 0x4D5444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5440u;
    // 0x4d5444: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B44A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B44A0u, 0x4D5440u, 0x4D5448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5448u;
label_4d5448:
    // 0x4d5448: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d5448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d544c:
    // 0x4d544c: 0xc12fe9a  jal         func_4BFA68
label_4d5450:
    if (ctx->pc == 0x4D5450u) {
        ctx->pc = 0x4D5450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D544Cu;
        // 0x4d5450: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5454u;
        goto label_4d5454;
    }
    ctx->pc = 0x4D544Cu;
    SET_GPR_U32(ctx, 31, 0x4D5454u);
    ctx->pc = 0x4D5450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D544Cu;
    // 0x4d5450: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4D544Cu, 0x4D5454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5454u;
label_4d5454:
    // 0x4d5454: 0xc185eaa  jal         func_617AA8
label_4d5458:
    if (ctx->pc == 0x4D5458u) {
        ctx->pc = 0x4D5458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5454u;
        // 0x4d5458: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D545Cu;
        goto label_4d545c;
    }
    ctx->pc = 0x4D5454u;
    SET_GPR_U32(ctx, 31, 0x4D545Cu);
    ctx->pc = 0x4D5458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5454u;
    // 0x4d5458: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617AA8u, 0x4D5454u, 0x4D545Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D545Cu;
label_4d545c:
    // 0x4d545c: 0x54400035  bnel        $v0, $zero, . + 4 + (0x35 << 2)
label_4d5460:
    if (ctx->pc == 0x4D5460u) {
        ctx->pc = 0x4D5460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D545Cu;
        // 0x4d5460: 0x9242001e  lbu         $v0, 0x1E($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 30)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5464u;
        goto label_4d5464;
    }
    ctx->pc = 0x4D545Cu;
    {
        const bool branch_taken_0x4d545c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d545c) {
            ctx->pc = 0x4D5460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D545Cu;
            // 0x4d5460: 0x9242001e  lbu         $v0, 0x1E($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 30)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5534u;
            goto label_4d5534;
        }
    }
    ctx->pc = 0x4D5464u;
label_4d5464:
    // 0x4d5464: 0xc1472da  jal         func_51CB68
label_4d5468:
    if (ctx->pc == 0x4D5468u) {
        ctx->pc = 0x4D546Cu;
        goto label_4d546c;
    }
    ctx->pc = 0x4D5464u;
    SET_GPR_U32(ctx, 31, 0x4D546Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D5464u, 0x4D546Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D546Cu;
label_4d546c:
    // 0x4d546c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d546cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d5470:
    // 0x4d5470: 0xc1487e4  jal         func_521F90
label_4d5474:
    if (ctx->pc == 0x4D5474u) {
        ctx->pc = 0x4D5474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5470u;
        // 0x4d5474: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5478u;
        goto label_4d5478;
    }
    ctx->pc = 0x4D5470u;
    SET_GPR_U32(ctx, 31, 0x4D5478u);
    ctx->pc = 0x4D5474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5470u;
    // 0x4d5474: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4D5470u, 0x4D5478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5478u;
label_4d5478:
    // 0x4d5478: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4d5478u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d547c:
    // 0x4d547c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4d547cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_4d5480:
    // 0x4d5480: 0x5662002c  bnel        $s3, $v0, . + 4 + (0x2C << 2)
label_4d5484:
    if (ctx->pc == 0x4D5484u) {
        ctx->pc = 0x4D5484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5480u;
        // 0x4d5484: 0x9242001e  lbu         $v0, 0x1E($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 30)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5488u;
        goto label_4d5488;
    }
    ctx->pc = 0x4D5480u;
    {
        const bool branch_taken_0x4d5480 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d5480) {
            ctx->pc = 0x4D5484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5480u;
            // 0x4d5484: 0x9242001e  lbu         $v0, 0x1E($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 30)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5534u;
            goto label_4d5534;
        }
    }
    ctx->pc = 0x4D5488u;
label_4d5488:
    // 0x4d5488: 0xc1782b0  jal         func_5E0AC0
label_4d548c:
    if (ctx->pc == 0x4D548Cu) {
        ctx->pc = 0x4D548Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5488u;
        // 0x4d548c: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
        SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5490u;
        goto label_4d5490;
    }
    ctx->pc = 0x4D5488u;
    SET_GPR_U32(ctx, 31, 0x4D5490u);
    ctx->pc = 0x4D548Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5488u;
    // 0x4d548c: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4D5488u, 0x4D5490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5490u;
label_4d5490:
    // 0x4d5490: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_4d5494:
    if (ctx->pc == 0x4D5494u) {
        ctx->pc = 0x4D5498u;
        goto label_4d5498;
    }
    ctx->pc = 0x4D5490u;
    {
        const bool branch_taken_0x4d5490 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4d5490) {
            ctx->pc = 0x4D54A8u;
            goto label_4d54a8;
        }
    }
    ctx->pc = 0x4D5498u;
label_4d5498:
    // 0x4d5498: 0xc16daf6  jal         func_5B6BD8
label_4d549c:
    if (ctx->pc == 0x4D549Cu) {
        ctx->pc = 0x4D54A0u;
        goto label_4d54a0;
    }
    ctx->pc = 0x4D5498u;
    SET_GPR_U32(ctx, 31, 0x4D54A0u);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x4D5498u, 0x4D54A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D54A0u;
label_4d54a0:
    // 0x4d54a0: 0x50400024  beql        $v0, $zero, . + 4 + (0x24 << 2)
label_4d54a4:
    if (ctx->pc == 0x4D54A4u) {
        ctx->pc = 0x4D54A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D54A0u;
        // 0x4d54a4: 0x9242001e  lbu         $v0, 0x1E($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 30)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D54A8u;
        goto label_4d54a8;
    }
    ctx->pc = 0x4D54A0u;
    {
        const bool branch_taken_0x4d54a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d54a0) {
            ctx->pc = 0x4D54A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D54A0u;
            // 0x4d54a4: 0x9242001e  lbu         $v0, 0x1E($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 30)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5534u;
            goto label_4d5534;
        }
    }
    ctx->pc = 0x4D54A8u;
label_4d54a8:
    // 0x4d54a8: 0xc1472da  jal         func_51CB68
label_4d54ac:
    if (ctx->pc == 0x4D54ACu) {
        ctx->pc = 0x4D54ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D54A8u;
        // 0x4d54ac: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D54B0u;
        goto label_4d54b0;
    }
    ctx->pc = 0x4D54A8u;
    SET_GPR_U32(ctx, 31, 0x4D54B0u);
    ctx->pc = 0x4D54ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D54A8u;
    // 0x4d54ac: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D54A8u, 0x4D54B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D54B0u;
label_4d54b0:
    // 0x4d54b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d54b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d54b4:
    // 0x4d54b4: 0xc14750a  jal         func_51D428
label_4d54b8:
    if (ctx->pc == 0x4D54B8u) {
        ctx->pc = 0x4D54B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D54B4u;
        // 0x4d54b8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D54BCu;
        goto label_4d54bc;
    }
    ctx->pc = 0x4D54B4u;
    SET_GPR_U32(ctx, 31, 0x4D54BCu);
    ctx->pc = 0x4D54B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D54B4u;
    // 0x4d54b8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4D54B4u, 0x4D54BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D54BCu;
label_4d54bc:
    // 0x4d54bc: 0xc16daf6  jal         func_5B6BD8
label_4d54c0:
    if (ctx->pc == 0x4D54C0u) {
        ctx->pc = 0x4D54C4u;
        goto label_4d54c4;
    }
    ctx->pc = 0x4D54BCu;
    SET_GPR_U32(ctx, 31, 0x4D54C4u);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x4D54BCu, 0x4D54C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D54C4u;
label_4d54c4:
    // 0x4d54c4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_4d54c8:
    if (ctx->pc == 0x4D54C8u) {
        ctx->pc = 0x4D54C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D54C4u;
        // 0x4d54c8: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D54CCu;
        goto label_4d54cc;
    }
    ctx->pc = 0x4D54C4u;
    {
        const bool branch_taken_0x4d54c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D54C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D54C4u;
        // 0x4d54c8: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d54c4) {
            ctx->pc = 0x4D54F8u;
            goto label_4d54f8;
        }
    }
    ctx->pc = 0x4D54CCu;
label_4d54cc:
    // 0x4d54cc: 0x1053000a  beq         $v0, $s3, . + 4 + (0xA << 2)
label_4d54d0:
    if (ctx->pc == 0x4D54D0u) {
        ctx->pc = 0x4D54D4u;
        goto label_4d54d4;
    }
    ctx->pc = 0x4D54CCu;
    {
        const bool branch_taken_0x4d54cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x4d54cc) {
            ctx->pc = 0x4D54F8u;
            goto label_4d54f8;
        }
    }
    ctx->pc = 0x4D54D4u;
label_4d54d4:
    // 0x4d54d4: 0xc17835c  jal         func_5E0D70
label_4d54d8:
    if (ctx->pc == 0x4D54D8u) {
        ctx->pc = 0x4D54DCu;
        goto label_4d54dc;
    }
    ctx->pc = 0x4D54D4u;
    SET_GPR_U32(ctx, 31, 0x4D54DCu);
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x4D54D4u, 0x4D54DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D54DCu;
label_4d54dc:
    // 0x4d54dc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_4d54e0:
    if (ctx->pc == 0x4D54E0u) {
        ctx->pc = 0x4D54E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D54DCu;
        // 0x4d54e0: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D54E4u;
        goto label_4d54e4;
    }
    ctx->pc = 0x4D54DCu;
    {
        const bool branch_taken_0x4d54dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D54E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D54DCu;
        // 0x4d54e0: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d54dc) {
            ctx->pc = 0x4D54F8u;
            goto label_4d54f8;
        }
    }
    ctx->pc = 0x4D54E4u;
label_4d54e4:
    // 0x4d54e4: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x4d54e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d54e8:
    // 0x4d54e8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d54e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d54ec:
    // 0x4d54ec: 0x0  nop
    ctx->pc = 0x4d54ecu;
    // NOP
label_4d54f0:
    // 0x4d54f0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_4d54f4:
    if (ctx->pc == 0x4D54F4u) {
        ctx->pc = 0x4D54F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D54F0u;
        // 0x4d54f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D54F8u;
        goto label_4d54f8;
    }
    ctx->pc = 0x4D54F0u;
    {
        const bool branch_taken_0x4d54f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d54f0) {
            ctx->pc = 0x4D54F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D54F0u;
            // 0x4d54f4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D54F8u;
            goto label_4d54f8;
        }
    }
    ctx->pc = 0x4D54F8u;
label_4d54f8:
    // 0x4d54f8: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_4d54fc:
    if (ctx->pc == 0x4D54FCu) {
        ctx->pc = 0x4D54FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D54F8u;
        // 0x4d54fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5500u;
        goto label_4d5500;
    }
    ctx->pc = 0x4D54F8u;
    {
        const bool branch_taken_0x4d54f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D54FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D54F8u;
        // 0x4d54fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d54f8) {
            ctx->pc = 0x4D5530u;
            goto label_4d5530;
        }
    }
    ctx->pc = 0x4D5500u;
label_4d5500:
    // 0x4d5500: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d5500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d5504:
    // 0x4d5504: 0xc1eb53a  jal         func_7AD4E8
label_4d5508:
    if (ctx->pc == 0x4D5508u) {
        ctx->pc = 0x4D5508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5504u;
        // 0x4d5508: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D550Cu;
        goto label_4d550c;
    }
    ctx->pc = 0x4D5504u;
    SET_GPR_U32(ctx, 31, 0x4D550Cu);
    ctx->pc = 0x4D5508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5504u;
    // 0x4d5508: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4D5504u, 0x4D550Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D550Cu;
label_4d550c:
    // 0x4d550c: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x4d550cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_4d5510:
    // 0x4d5510: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d5510u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d5514:
    // 0x4d5514: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4d5514u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_4d5518:
    // 0x4d5518: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4d5518u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d551c:
    // 0x4d551c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d551cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d5520:
    // 0x4d5520: 0xc12e2d4  jal         func_4B8B50
label_4d5524:
    if (ctx->pc == 0x4D5524u) {
        ctx->pc = 0x4D5524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5520u;
        // 0x4d5524: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5528u;
        goto label_4d5528;
    }
    ctx->pc = 0x4D5520u;
    SET_GPR_U32(ctx, 31, 0x4D5528u);
    ctx->pc = 0x4D5524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5520u;
    // 0x4d5524: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4D5520u, 0x4D5528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5528u;
label_4d5528:
    // 0x4d5528: 0x100003b8  b           . + 4 + (0x3B8 << 2)
label_4d552c:
    if (ctx->pc == 0x4D552Cu) {
        ctx->pc = 0x4D552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5528u;
        // 0x4d552c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5530u;
        goto label_4d5530;
    }
    ctx->pc = 0x4D5528u;
    {
        const bool branch_taken_0x4d5528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5528u;
        // 0x4d552c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5528) {
            ctx->pc = 0x4D640Cu;
            goto label_4d640c;
        }
    }
    ctx->pc = 0x4D5530u;
label_4d5530:
    // 0x4d5530: 0x9242001e  lbu         $v0, 0x1E($s2)
    ctx->pc = 0x4d5530u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 30)));
label_4d5534:
    // 0x4d5534: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4d5534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_4d5538:
    // 0x4d5538: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x4d5538u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
label_4d553c:
    // 0x4d553c: 0x461000f  bgez        $v1, . + 4 + (0xF << 2)
label_4d5540:
    if (ctx->pc == 0x4D5540u) {
        ctx->pc = 0x4D5540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D553Cu;
        // 0x4d5540: 0xa242001e  sb          $v0, 0x1E($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 30), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5544u;
        goto label_4d5544;
    }
    ctx->pc = 0x4D553Cu;
    {
        const bool branch_taken_0x4d553c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x4D5540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D553Cu;
        // 0x4d5540: 0xa242001e  sb          $v0, 0x1E($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 30), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d553c) {
            ctx->pc = 0x4D557Cu;
            goto label_4d557c;
        }
    }
    ctx->pc = 0x4D5544u;
label_4d5544:
    // 0x4d5544: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x4d5544u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
label_4d5548:
    // 0x4d5548: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x4d5548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_4d554c:
    // 0x4d554c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d554cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d5550:
    // 0x4d5550: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4d5550u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d5554:
    // 0x4d5554: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x4d5554u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_4d5558:
    // 0x4d5558: 0xc1d07e8  jal         func_741FA0
label_4d555c:
    if (ctx->pc == 0x4D555Cu) {
        ctx->pc = 0x4D555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5558u;
        // 0x4d555c: 0x52942  srl         $a1, $a1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5560u;
        goto label_4d5560;
    }
    ctx->pc = 0x4D5558u;
    SET_GPR_U32(ctx, 31, 0x4D5560u);
    ctx->pc = 0x4D555Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5558u;
    // 0x4d555c: 0x52942  srl         $a1, $a1, 5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4D5558u, 0x4D5560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5560u;
label_4d5560:
    // 0x4d5560: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4d5560u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_4d5564:
    // 0x4d5564: 0xc1868ca  jal         func_61A328
label_4d5568:
    if (ctx->pc == 0x4D5568u) {
        ctx->pc = 0x4D5568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5564u;
        // 0x4d5568: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D556Cu;
        goto label_4d556c;
    }
    ctx->pc = 0x4D5564u;
    SET_GPR_U32(ctx, 31, 0x4D556Cu);
    ctx->pc = 0x4D5568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5564u;
    // 0x4d5568: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A328u, 0x4D5564u, 0x4D556Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D556Cu;
label_4d556c:
    // 0x4d556c: 0x9243001e  lbu         $v1, 0x1E($s2)
    ctx->pc = 0x4d556cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 30)));
label_4d5570:
    // 0x4d5570: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x4d5570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_4d5574:
    // 0x4d5574: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4d5574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4d5578:
    // 0x4d5578: 0xa243001e  sb          $v1, 0x1E($s2)
    ctx->pc = 0x4d5578u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 30), (uint8_t)GPR_U32(ctx, 3));
label_4d557c:
    // 0x4d557c: 0x92420025  lbu         $v0, 0x25($s2)
    ctx->pc = 0x4d557cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 37)));
label_4d5580:
    // 0x4d5580: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_4d5584:
    if (ctx->pc == 0x4D5584u) {
        ctx->pc = 0x4D5584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5580u;
        // 0x4d5584: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5588u;
        goto label_4d5588;
    }
    ctx->pc = 0x4D5580u;
    {
        const bool branch_taken_0x4d5580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5580u;
        // 0x4d5584: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5580) {
            ctx->pc = 0x4D558Cu;
            goto label_4d558c;
        }
    }
    ctx->pc = 0x4D5588u;
label_4d5588:
    // 0x4d5588: 0xa2420025  sb          $v0, 0x25($s2)
    ctx->pc = 0x4d5588u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 37), (uint8_t)GPR_U32(ctx, 2));
label_4d558c:
    // 0x4d558c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4d558cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4d5590:
    // 0x4d5590: 0xc14df20  jal         func_537C80
label_4d5594:
    if (ctx->pc == 0x4D5594u) {
        ctx->pc = 0x4D5594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5590u;
        // 0x4d5594: 0x3c1000ff  lui         $s0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5598u;
        goto label_4d5598;
    }
    ctx->pc = 0x4D5590u;
    SET_GPR_U32(ctx, 31, 0x4D5598u);
    ctx->pc = 0x4D5594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5590u;
    // 0x4d5594: 0x3c1000ff  lui         $s0, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4D5590u, 0x4D5598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5598u;
label_4d5598:
    // 0x4d5598: 0x92240002  lbu         $a0, 0x2($s1)
    ctx->pc = 0x4d5598u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
label_4d559c:
    // 0x4d559c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4d559cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d55a0:
    // 0x4d55a0: 0xc18441e  jal         func_611078
label_4d55a4:
    if (ctx->pc == 0x4D55A4u) {
        ctx->pc = 0x4D55A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D55A0u;
        // 0x4d55a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D55A8u;
        goto label_4d55a8;
    }
    ctx->pc = 0x4D55A0u;
    SET_GPR_U32(ctx, 31, 0x4D55A8u);
    ctx->pc = 0x4D55A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D55A0u;
    // 0x4d55a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x611078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611078u, 0x4D55A0u, 0x4D55A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D55A8u;
label_4d55a8:
    // 0x4d55a8: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
label_4d55ac:
    if (ctx->pc == 0x4D55ACu) {
        ctx->pc = 0x4D55ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D55A8u;
        // 0x4d55ac: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D55B0u;
        goto label_4d55b0;
    }
    ctx->pc = 0x4D55A8u;
    {
        const bool branch_taken_0x4d55a8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D55ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D55A8u;
        // 0x4d55ac: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d55a8) {
            ctx->pc = 0x4D55DCu;
            goto label_4d55dc;
        }
    }
    ctx->pc = 0x4D55B0u;
label_4d55b0:
    // 0x4d55b0: 0xc184416  jal         func_611058
label_4d55b4:
    if (ctx->pc == 0x4D55B4u) {
        ctx->pc = 0x4D55B8u;
        goto label_4d55b8;
    }
    ctx->pc = 0x4D55B0u;
    SET_GPR_U32(ctx, 31, 0x4D55B8u);
    ctx->pc = 0x611058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611058u, 0x4D55B0u, 0x4D55B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D55B8u;
label_4d55b8:
    // 0x4d55b8: 0x56620008  bnel        $s3, $v0, . + 4 + (0x8 << 2)
label_4d55bc:
    if (ctx->pc == 0x4D55BCu) {
        ctx->pc = 0x4D55BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D55B8u;
        // 0x4d55bc: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D55C0u;
        goto label_4d55c0;
    }
    ctx->pc = 0x4D55B8u;
    {
        const bool branch_taken_0x4d55b8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d55b8) {
            ctx->pc = 0x4D55BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D55B8u;
            // 0x4d55bc: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D55DCu;
            goto label_4d55dc;
        }
    }
    ctx->pc = 0x4D55C0u;
label_4d55c0:
    // 0x4d55c0: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x4d55c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4d55c4:
    // 0x4d55c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4d55c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d55c8:
    // 0x4d55c8: 0x902024  and         $a0, $a0, $s0
    ctx->pc = 0x4d55c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 16));
label_4d55cc:
    // 0x4d55cc: 0xc18441e  jal         func_611078
label_4d55d0:
    if (ctx->pc == 0x4D55D0u) {
        ctx->pc = 0x4D55D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D55CCu;
        // 0x4d55d0: 0x42402  srl         $a0, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D55D4u;
        goto label_4d55d4;
    }
    ctx->pc = 0x4D55CCu;
    SET_GPR_U32(ctx, 31, 0x4D55D4u);
    ctx->pc = 0x4D55D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D55CCu;
    // 0x4d55d0: 0x42402  srl         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x611078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611078u, 0x4D55CCu, 0x4D55D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D55D4u;
label_4d55d4:
    // 0x4d55d4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4d55d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_4d55d8:
    // 0x4d55d8: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4d55d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28576)));
label_4d55dc:
    // 0x4d55dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d55dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d55e0:
    // 0x4d55e0: 0xc16d1da  jal         func_5B4768
label_4d55e4:
    if (ctx->pc == 0x4D55E4u) {
        ctx->pc = 0x4D55E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D55E0u;
        // 0x4d55e4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D55E8u;
        goto label_4d55e8;
    }
    ctx->pc = 0x4D55E0u;
    SET_GPR_U32(ctx, 31, 0x4D55E8u);
    ctx->pc = 0x4D55E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D55E0u;
    // 0x4d55e4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B4768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B4768u, 0x4D55E0u, 0x4D55E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D55E8u;
label_4d55e8:
    // 0x4d55e8: 0x92420028  lbu         $v0, 0x28($s2)
    ctx->pc = 0x4d55e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 40)));
label_4d55ec:
    // 0x4d55ec: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
label_4d55f0:
    if (ctx->pc == 0x4D55F0u) {
        ctx->pc = 0x4D55F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D55ECu;
        // 0x4d55f0: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D55F4u;
        goto label_4d55f4;
    }
    ctx->pc = 0x4D55ECu;
    {
        const bool branch_taken_0x4d55ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d55ec) {
            ctx->pc = 0x4D55F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D55ECu;
            // 0x4d55f0: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5650u;
            goto label_4d5650;
        }
    }
    ctx->pc = 0x4D55F4u;
label_4d55f4:
    // 0x4d55f4: 0x52600016  beql        $s3, $zero, . + 4 + (0x16 << 2)
label_4d55f8:
    if (ctx->pc == 0x4D55F8u) {
        ctx->pc = 0x4D55F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D55F4u;
        // 0x4d55f8: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D55FCu;
        goto label_4d55fc;
    }
    ctx->pc = 0x4D55F4u;
    {
        const bool branch_taken_0x4d55f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d55f4) {
            ctx->pc = 0x4D55F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D55F4u;
            // 0x4d55f8: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5650u;
            goto label_4d5650;
        }
    }
    ctx->pc = 0x4D55FCu;
label_4d55fc:
    // 0x4d55fc: 0xc18194c  jal         func_606530
label_4d5600:
    if (ctx->pc == 0x4D5600u) {
        ctx->pc = 0x4D5600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D55FCu;
        // 0x4d5600: 0x8e64031c  lw          $a0, 0x31C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5604u;
        goto label_4d5604;
    }
    ctx->pc = 0x4D55FCu;
    SET_GPR_U32(ctx, 31, 0x4D5604u);
    ctx->pc = 0x4D5600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D55FCu;
    // 0x4d5600: 0x8e64031c  lw          $a0, 0x31C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606530u, 0x4D55FCu, 0x4D5604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5604u;
label_4d5604:
    // 0x4d5604: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_4d5608:
    if (ctx->pc == 0x4D5608u) {
        ctx->pc = 0x4D5608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5604u;
        // 0x4d5608: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D560Cu;
        goto label_4d560c;
    }
    ctx->pc = 0x4D5604u;
    {
        const bool branch_taken_0x4d5604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5604u;
        // 0x4d5608: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5604) {
            ctx->pc = 0x4D564Cu;
            goto label_4d564c;
        }
    }
    ctx->pc = 0x4D560Cu;
label_4d560c:
    // 0x4d560c: 0x86220ba0  lh          $v0, 0xBA0($s1)
    ctx->pc = 0x4d560cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
label_4d5610:
    // 0x4d5610: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x4d5610u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
label_4d5614:
    // 0x4d5614: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x4d5614u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
label_4d5618:
    // 0x4d5618: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d5618u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d561c:
    // 0x4d561c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x4d561cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4d5620:
    // 0x4d5620: 0x0  nop
    ctx->pc = 0x4d5620u;
    // NOP
label_4d5624:
    // 0x4d5624: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x4d5624u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_4d5628:
    // 0x4d5628: 0xc1d07c8  jal         func_741F20
label_4d562c:
    if (ctx->pc == 0x4D562Cu) {
        ctx->pc = 0x4D562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5628u;
        // 0x4d562c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5630u;
        goto label_4d5630;
    }
    ctx->pc = 0x4D5628u;
    SET_GPR_U32(ctx, 31, 0x4D5630u);
    ctx->pc = 0x4D562Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5628u;
    // 0x4d562c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4D5628u, 0x4D5630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5630u;
label_4d5630:
    // 0x4d5630: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4d5630u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d5634:
    // 0x4d5634: 0x0  nop
    ctx->pc = 0x4d5634u;
    // NOP
label_4d5638:
    // 0x4d5638: 0x45000002  bc1f        . + 4 + (0x2 << 2)
label_4d563c:
    if (ctx->pc == 0x4D563Cu) {
        ctx->pc = 0x4D563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5638u;
        // 0x4d563c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5640u;
        goto label_4d5640;
    }
    ctx->pc = 0x4D5638u;
    {
        const bool branch_taken_0x4d5638 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5638u;
        // 0x4d563c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5638) {
            ctx->pc = 0x4D5644u;
            goto label_4d5644;
        }
    }
    ctx->pc = 0x4D5640u;
label_4d5640:
    // 0x4d5640: 0xa2420029  sb          $v0, 0x29($s2)
    ctx->pc = 0x4d5640u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 41), (uint8_t)GPR_U32(ctx, 2));
label_4d5644:
    // 0x4d5644: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d5644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d5648:
    // 0x4d5648: 0xa2420028  sb          $v0, 0x28($s2)
    ctx->pc = 0x4d5648u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 40), (uint8_t)GPR_U32(ctx, 2));
label_4d564c:
    // 0x4d564c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4d564cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4d5650:
    // 0x4d5650: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4d5650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
label_4d5654:
    // 0x4d5654: 0x544001e2  bnel        $v0, $zero, . + 4 + (0x1E2 << 2)
label_4d5658:
    if (ctx->pc == 0x4D5658u) {
        ctx->pc = 0x4D5658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5654u;
        // 0x4d5658: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D565Cu;
        goto label_4d565c;
    }
    ctx->pc = 0x4D5654u;
    {
        const bool branch_taken_0x4d5654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d5654) {
            ctx->pc = 0x4D5658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5654u;
            // 0x4d5658: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5DE0u;
            goto label_4d5de0;
        }
    }
    ctx->pc = 0x4D565Cu;
label_4d565c:
    // 0x4d565c: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x4d565cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_4d5660:
    // 0x4d5660: 0x240300c8  addiu       $v1, $zero, 0xC8
    ctx->pc = 0x4d5660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
label_4d5664:
    // 0x4d5664: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4d5664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_4d5668:
    // 0x4d5668: 0x2c4400c9  sltiu       $a0, $v0, 0xC9
    ctx->pc = 0x4d5668u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)201) ? 1 : 0);
label_4d566c:
    // 0x4d566c: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x4d566cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_4d5670:
    // 0x4d5670: 0xc16dc0c  jal         func_5B7030
label_4d5674:
    if (ctx->pc == 0x4D5674u) {
        ctx->pc = 0x4D5674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5670u;
        // 0x4d5674: 0xae430018  sw          $v1, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5678u;
        goto label_4d5678;
    }
    ctx->pc = 0x4D5670u;
    SET_GPR_U32(ctx, 31, 0x4D5678u);
    ctx->pc = 0x4D5674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5670u;
    // 0x4d5674: 0xae430018  sw          $v1, 0x18($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4D5670u, 0x4D5678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5678u;
label_4d5678:
    // 0x4d5678: 0x52a001d9  beql        $s5, $zero, . + 4 + (0x1D9 << 2)
label_4d567c:
    if (ctx->pc == 0x4D567Cu) {
        ctx->pc = 0x4D567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5678u;
        // 0x4d567c: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5680u;
        goto label_4d5680;
    }
    ctx->pc = 0x4D5678u;
    {
        const bool branch_taken_0x4d5678 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d5678) {
            ctx->pc = 0x4D567Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5678u;
            // 0x4d567c: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5DE0u;
            goto label_4d5de0;
        }
    }
    ctx->pc = 0x4D5680u;
label_4d5680:
    // 0x4d5680: 0x56600092  bnel        $s3, $zero, . + 4 + (0x92 << 2)
label_4d5684:
    if (ctx->pc == 0x4D5684u) {
        ctx->pc = 0x4D5684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5680u;
        // 0x4d5684: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5688u;
        goto label_4d5688;
    }
    ctx->pc = 0x4D5680u;
    {
        const bool branch_taken_0x4d5680 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d5680) {
            ctx->pc = 0x4D5684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5680u;
            // 0x4d5684: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D58CCu;
            goto label_4d58cc;
        }
    }
    ctx->pc = 0x4D5688u;
label_4d5688:
    // 0x4d5688: 0xc16d9a6  jal         func_5B6698
label_4d568c:
    if (ctx->pc == 0x4D568Cu) {
        ctx->pc = 0x4D5690u;
        goto label_4d5690;
    }
    ctx->pc = 0x4D5688u;
    SET_GPR_U32(ctx, 31, 0x4D5690u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4D5688u, 0x4D5690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5690u;
label_4d5690:
    // 0x4d5690: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_4d5694:
    if (ctx->pc == 0x4D5694u) {
        ctx->pc = 0x4D5698u;
        goto label_4d5698;
    }
    ctx->pc = 0x4D5690u;
    {
        const bool branch_taken_0x4d5690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d5690) {
            ctx->pc = 0x4D56E4u;
            goto label_4d56e4;
        }
    }
    ctx->pc = 0x4D5698u;
label_4d5698:
    // 0x4d5698: 0xc1842cc  jal         func_610B30
label_4d569c:
    if (ctx->pc == 0x4D569Cu) {
        ctx->pc = 0x4D56A0u;
        goto label_4d56a0;
    }
    ctx->pc = 0x4D5698u;
    SET_GPR_U32(ctx, 31, 0x4D56A0u);
    ctx->pc = 0x610B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610B30u, 0x4D5698u, 0x4D56A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D56A0u;
label_4d56a0:
    // 0x4d56a0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_4d56a4:
    if (ctx->pc == 0x4D56A4u) {
        ctx->pc = 0x4D56A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D56A0u;
        // 0x4d56a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D56A8u;
        goto label_4d56a8;
    }
    ctx->pc = 0x4D56A0u;
    {
        const bool branch_taken_0x4d56a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D56A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D56A0u;
        // 0x4d56a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d56a0) {
            ctx->pc = 0x4D56E4u;
            goto label_4d56e4;
        }
    }
    ctx->pc = 0x4D56A8u;
label_4d56a8:
    // 0x4d56a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d56a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d56ac:
    // 0x4d56ac: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4d56acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4d56b0:
    // 0x4d56b0: 0xc1eb53a  jal         func_7AD4E8
label_4d56b4:
    if (ctx->pc == 0x4D56B4u) {
        ctx->pc = 0x4D56B8u;
        goto label_4d56b8;
    }
    ctx->pc = 0x4D56B0u;
    SET_GPR_U32(ctx, 31, 0x4D56B8u);
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4D56B0u, 0x4D56B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D56B8u;
label_4d56b8:
    // 0x4d56b8: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x4d56b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_4d56bc:
    // 0x4d56bc: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d56bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d56c0:
    // 0x4d56c0: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x4d56c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
label_4d56c4:
    // 0x4d56c4: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4d56c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_4d56c8:
    // 0x4d56c8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4d56c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d56cc:
    // 0x4d56cc: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4d56ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_4d56d0:
    // 0x4d56d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d56d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d56d4:
    // 0x4d56d4: 0xc12e198  jal         func_4B8660
label_4d56d8:
    if (ctx->pc == 0x4D56D8u) {
        ctx->pc = 0x4D56D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D56D4u;
        // 0x4d56d8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D56DCu;
        goto label_4d56dc;
    }
    ctx->pc = 0x4D56D4u;
    SET_GPR_U32(ctx, 31, 0x4D56DCu);
    ctx->pc = 0x4D56D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D56D4u;
    // 0x4d56d8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4D56D4u, 0x4D56DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D56DCu;
label_4d56dc:
    // 0x4d56dc: 0x1000034b  b           . + 4 + (0x34B << 2)
label_4d56e0:
    if (ctx->pc == 0x4D56E0u) {
        ctx->pc = 0x4D56E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D56DCu;
        // 0x4d56e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D56E4u;
        goto label_4d56e4;
    }
    ctx->pc = 0x4D56DCu;
    {
        const bool branch_taken_0x4d56dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D56E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D56DCu;
        // 0x4d56e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d56dc) {
            ctx->pc = 0x4D640Cu;
            goto label_4d640c;
        }
    }
    ctx->pc = 0x4D56E4u;
label_4d56e4:
    // 0x4d56e4: 0xc17819c  jal         func_5E0670
label_4d56e8:
    if (ctx->pc == 0x4D56E8u) {
        ctx->pc = 0x4D56ECu;
        goto label_4d56ec;
    }
    ctx->pc = 0x4D56E4u;
    SET_GPR_U32(ctx, 31, 0x4D56ECu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D56E4u, 0x4D56ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D56ECu;
label_4d56ec:
    // 0x4d56ec: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d56ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_4d56f0:
    // 0x4d56f0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4d56f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
label_4d56f4:
    // 0x4d56f4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d56f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_4d56f8:
    // 0x4d56f8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d56f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_4d56fc:
    // 0x4d56fc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d56fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_4d5700:
    // 0x4d5700: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4d5700u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_4d5704:
    // 0x4d5704: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4d5704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_4d5708:
    // 0x4d5708: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4d5708u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_4d570c:
    // 0x4d570c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4d570cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4d5710:
    // 0x4d5710: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x4d5710u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_4d5714:
    // 0x4d5714: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x4d5714u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_4d5718:
    // 0x4d5718: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x4d5718u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_4d571c:
    // 0x4d571c: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x4d571cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4d5720:
    // 0x4d5720: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4d5720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_4d5724:
    // 0x4d5724: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x4d5724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
label_4d5728:
    // 0x4d5728: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4d5728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d572c:
    // 0x4d572c: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4d572cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d5730:
    // 0x4d5730: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4d5730u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_4d5734:
    // 0x4d5734: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x4d5734u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_4d5738:
    // 0x4d5738: 0xc1fcf06  jal         func_7F3C18
label_4d573c:
    if (ctx->pc == 0x4D573Cu) {
        ctx->pc = 0x4D573Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5738u;
        // 0x4d573c: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5740u;
        goto label_4d5740;
    }
    ctx->pc = 0x4D5738u;
    SET_GPR_U32(ctx, 31, 0x4D5740u);
    ctx->pc = 0x4D573Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5738u;
    // 0x4d573c: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D5738u, 0x4D5740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5740u;
label_4d5740:
    // 0x4d5740: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4d5740u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_4d5744:
    // 0x4d5744: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4d5744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d5748:
    // 0x4d5748: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d5748u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d574c:
    // 0x4d574c: 0x0  nop
    ctx->pc = 0x4d574cu;
    // NOP
label_4d5750:
    // 0x4d5750: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_4d5754:
    if (ctx->pc == 0x4D5754u) {
        ctx->pc = 0x4D5754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5750u;
        // 0x4d5754: 0xe7a20014  swc1        $f2, 0x14($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5758u;
        goto label_4d5758;
    }
    ctx->pc = 0x4D5750u;
    {
        const bool branch_taken_0x4d5750 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d5750) {
            ctx->pc = 0x4D5754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5750u;
            // 0x4d5754: 0xe7a20014  swc1        $f2, 0x14($sp) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5758u;
            goto label_4d5758;
        }
    }
    ctx->pc = 0x4D5758u;
label_4d5758:
    // 0x4d5758: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4d5758u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d575c:
    // 0x4d575c: 0x3c014268  lui         $at, 0x4268
    ctx->pc = 0x4d575cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17000 << 16));
label_4d5760:
    // 0x4d5760: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d5760u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d5764:
    // 0x4d5764: 0x0  nop
    ctx->pc = 0x4d5764u;
    // NOP
label_4d5768:
    // 0x4d5768: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d5768u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d576c:
    // 0x4d576c: 0x0  nop
    ctx->pc = 0x4d576cu;
    // NOP
label_4d5770:
    // 0x4d5770: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_4d5774:
    if (ctx->pc == 0x4D5774u) {
        ctx->pc = 0x4D5774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5770u;
        // 0x4d5774: 0xe7a20014  swc1        $f2, 0x14($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5778u;
        goto label_4d5778;
    }
    ctx->pc = 0x4D5770u;
    {
        const bool branch_taken_0x4d5770 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d5770) {
            ctx->pc = 0x4D5774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5770u;
            // 0x4d5774: 0xe7a20014  swc1        $f2, 0x14($sp) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5778u;
            goto label_4d5778;
        }
    }
    ctx->pc = 0x4D5778u;
label_4d5778:
    // 0x4d5778: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4d5778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_4d577c:
    // 0x4d577c: 0xc1f0ee4  jal         func_7C3B90
label_4d5780:
    if (ctx->pc == 0x4D5780u) {
        ctx->pc = 0x4D5780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D577Cu;
        // 0x4d5780: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5784u;
        goto label_4d5784;
    }
    ctx->pc = 0x4D577Cu;
    SET_GPR_U32(ctx, 31, 0x4D5784u);
    ctx->pc = 0x4D5780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D577Cu;
    // 0x4d5780: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D577Cu, 0x4D5784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5784u;
label_4d5784:
    // 0x4d5784: 0x3c0300c0  lui         $v1, 0xC0
    ctx->pc = 0x4d5784u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)192 << 16));
label_4d5788:
    // 0x4d5788: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4d5788u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_4d578c:
    // 0x4d578c: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x4d578cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
label_4d5790:
    // 0x4d5790: 0xc135068  jal         func_4D41A0
label_4d5794:
    if (ctx->pc == 0x4D5794u) {
        ctx->pc = 0x4D5794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5790u;
        // 0x4d5794: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5798u;
        goto label_4d5798;
    }
    ctx->pc = 0x4D5790u;
    SET_GPR_U32(ctx, 31, 0x4D5798u);
    ctx->pc = 0x4D5794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5790u;
    // 0x4d5794: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D41A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D41A0u, 0x4D5790u, 0x4D5798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5798u;
label_4d5798:
    // 0x4d5798: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4d5798u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d579c:
    // 0x4d579c: 0x12600014  beqz        $s3, . + 4 + (0x14 << 2)
label_4d57a0:
    if (ctx->pc == 0x4D57A0u) {
        ctx->pc = 0x4D57A4u;
        goto label_4d57a4;
    }
    ctx->pc = 0x4D579Cu;
    {
        const bool branch_taken_0x4d579c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d579c) {
            ctx->pc = 0x4D57F0u;
            goto label_4d57f0;
        }
    }
    ctx->pc = 0x4D57A4u;
label_4d57a4:
    // 0x4d57a4: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x4d57a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
label_4d57a8:
    // 0x4d57a8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4d57a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
label_4d57ac:
    // 0x4d57ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d57acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d57b0:
    // 0x4d57b0: 0xc187774  jal         func_61DDD0
label_4d57b4:
    if (ctx->pc == 0x4D57B4u) {
        ctx->pc = 0x4D57B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D57B0u;
        // 0x4d57b4: 0xe6400010  swc1        $f0, 0x10($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D57B8u;
        goto label_4d57b8;
    }
    ctx->pc = 0x4D57B0u;
    SET_GPR_U32(ctx, 31, 0x4D57B8u);
    ctx->pc = 0x4D57B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D57B0u;
    // 0x4d57b4: 0xe6400010  swc1        $f0, 0x10($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x4D57B0u, 0x4D57B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D57B8u;
label_4d57b8:
    // 0x4d57b8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_4d57bc:
    if (ctx->pc == 0x4D57BCu) {
        ctx->pc = 0x4D57BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D57B8u;
        // 0x4d57bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D57C0u;
        goto label_4d57c0;
    }
    ctx->pc = 0x4D57B8u;
    {
        const bool branch_taken_0x4d57b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D57BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D57B8u;
        // 0x4d57bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d57b8) {
            ctx->pc = 0x4D57E0u;
            goto label_4d57e0;
        }
    }
    ctx->pc = 0x4D57C0u;
label_4d57c0:
    // 0x4d57c0: 0xc18777c  jal         func_61DDF0
label_4d57c4:
    if (ctx->pc == 0x4D57C4u) {
        ctx->pc = 0x4D57C8u;
        goto label_4d57c8;
    }
    ctx->pc = 0x4D57C0u;
    SET_GPR_U32(ctx, 31, 0x4D57C8u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x4D57C0u, 0x4D57C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D57C8u;
label_4d57c8:
    // 0x4d57c8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_4d57cc:
    if (ctx->pc == 0x4D57CCu) {
        ctx->pc = 0x4D57CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D57C8u;
        // 0x4d57cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D57D0u;
        goto label_4d57d0;
    }
    ctx->pc = 0x4D57C8u;
    {
        const bool branch_taken_0x4d57c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D57CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D57C8u;
        // 0x4d57cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d57c8) {
            ctx->pc = 0x4D57E0u;
            goto label_4d57e0;
        }
    }
    ctx->pc = 0x4D57D0u;
label_4d57d0:
    // 0x4d57d0: 0xc14df20  jal         func_537C80
label_4d57d4:
    if (ctx->pc == 0x4D57D4u) {
        ctx->pc = 0x4D57D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D57D0u;
        // 0x4d57d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D57D8u;
        goto label_4d57d8;
    }
    ctx->pc = 0x4D57D0u;
    SET_GPR_U32(ctx, 31, 0x4D57D8u);
    ctx->pc = 0x4D57D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D57D0u;
    // 0x4d57d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4D57D0u, 0x4D57D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D57D8u;
label_4d57d8:
    // 0x4d57d8: 0x1000014d  b           . + 4 + (0x14D << 2)
label_4d57dc:
    if (ctx->pc == 0x4D57DCu) {
        ctx->pc = 0x4D57DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D57D8u;
        // 0x4d57dc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D57E0u;
        goto label_4d57e0;
    }
    ctx->pc = 0x4D57D8u;
    {
        const bool branch_taken_0x4d57d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D57DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D57D8u;
        // 0x4d57dc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d57d8) {
            ctx->pc = 0x4D5D10u;
            goto label_4d5d10;
        }
    }
    ctx->pc = 0x4D57E0u;
label_4d57e0:
    // 0x4d57e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4d57e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4d57e4:
    // 0x4d57e4: 0xa2420020  sb          $v0, 0x20($s2)
    ctx->pc = 0x4d57e4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 32), (uint8_t)GPR_U32(ctx, 2));
label_4d57e8:
    // 0x4d57e8: 0x1000010f  b           . + 4 + (0x10F << 2)
label_4d57ec:
    if (ctx->pc == 0x4D57ECu) {
        ctx->pc = 0x4D57ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D57E8u;
        // 0x4d57ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D57F0u;
        goto label_4d57f0;
    }
    ctx->pc = 0x4D57E8u;
    {
        const bool branch_taken_0x4d57e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D57ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D57E8u;
        // 0x4d57ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d57e8) {
            ctx->pc = 0x4D5C28u;
            goto label_4d5c28;
        }
    }
    ctx->pc = 0x4D57F0u;
label_4d57f0:
    // 0x4d57f0: 0xc134fce  jal         func_4D3F38
label_4d57f4:
    if (ctx->pc == 0x4D57F4u) {
        ctx->pc = 0x4D57F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D57F0u;
        // 0x4d57f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D57F8u;
        goto label_4d57f8;
    }
    ctx->pc = 0x4D57F0u;
    SET_GPR_U32(ctx, 31, 0x4D57F8u);
    ctx->pc = 0x4D57F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D57F0u;
    // 0x4d57f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D3F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D3F38u, 0x4D57F0u, 0x4D57F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D57F8u;
label_4d57f8:
    // 0x4d57f8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4d57f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d57fc:
    // 0x4d57fc: 0x12600023  beqz        $s3, . + 4 + (0x23 << 2)
label_4d5800:
    if (ctx->pc == 0x4D5800u) {
        ctx->pc = 0x4D5804u;
        goto label_4d5804;
    }
    ctx->pc = 0x4D57FCu;
    {
        const bool branch_taken_0x4d57fc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d57fc) {
            ctx->pc = 0x4D588Cu;
            goto label_4d588c;
        }
    }
    ctx->pc = 0x4D5804u;
label_4d5804:
    // 0x4d5804: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x4d5804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d5808:
    // 0x4d5808: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d5808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
label_4d580c:
    // 0x4d580c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d580cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4d5810:
    // 0x4d5810: 0xc66201b4  lwc1        $f2, 0x1B4($s3)
    ctx->pc = 0x4d5810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4d5814:
    // 0x4d5814: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d5814u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_4d5818:
    // 0x4d5818: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d5818u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d581c:
    // 0x4d581c: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x4d581cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
label_4d5820:
    // 0x4d5820: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4d5820u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
label_4d5824:
    // 0x4d5824: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d5824u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d5828:
    // 0x4d5828: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
label_4d582c:
    if (ctx->pc == 0x4D582Cu) {
        ctx->pc = 0x4D582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5828u;
        // 0x4d582c: 0xe6400010  swc1        $f0, 0x10($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5830u;
        goto label_4d5830;
    }
    ctx->pc = 0x4D5828u;
    {
        const bool branch_taken_0x4d5828 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d5828) {
            ctx->pc = 0x4D582Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5828u;
            // 0x4d582c: 0xe6400010  swc1        $f0, 0x10($s2) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5840u;
            goto label_4d5840;
        }
    }
    ctx->pc = 0x4D5830u;
label_4d5830:
    // 0x4d5830: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d5830u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_4d5834:
    // 0x4d5834: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d5834u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d5838:
    // 0x4d5838: 0x0  nop
    ctx->pc = 0x4d5838u;
    // NOP
label_4d583c:
    // 0x4d583c: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x4d583cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
label_4d5840:
    // 0x4d5840: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x4d5840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d5844:
    // 0x4d5844: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d5844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d5848:
    // 0x4d5848: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4d5848u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
label_4d584c:
    // 0x4d584c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d584cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_4d5850:
    // 0x4d5850: 0xa2420020  sb          $v0, 0x20($s2)
    ctx->pc = 0x4d5850u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 32), (uint8_t)GPR_U32(ctx, 2));
label_4d5854:
    // 0x4d5854: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x4d5854u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
label_4d5858:
    // 0x4d5858: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x4d5858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d585c:
    // 0x4d585c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d585cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d5860:
    // 0x4d5860: 0x0  nop
    ctx->pc = 0x4d5860u;
    // NOP
label_4d5864:
    // 0x4d5864: 0x45000008  bc1f        . + 4 + (0x8 << 2)
label_4d5868:
    if (ctx->pc == 0x4D5868u) {
        ctx->pc = 0x4D5868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5864u;
        // 0x4d5868: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D586Cu;
        goto label_4d586c;
    }
    ctx->pc = 0x4D5864u;
    {
        const bool branch_taken_0x4d5864 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D5868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5864u;
        // 0x4d5868: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5864) {
            ctx->pc = 0x4D5888u;
            goto label_4d5888;
        }
    }
    ctx->pc = 0x4D586Cu;
label_4d586c:
    // 0x4d586c: 0xc14df54  jal         func_537D50
label_4d5870:
    if (ctx->pc == 0x4D5870u) {
        ctx->pc = 0x4D5870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D586Cu;
        // 0x4d5870: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5874u;
        goto label_4d5874;
    }
    ctx->pc = 0x4D586Cu;
    SET_GPR_U32(ctx, 31, 0x4D5874u);
    ctx->pc = 0x4D5870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D586Cu;
    // 0x4d5870: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4D586Cu, 0x4D5874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5874u;
label_4d5874:
    // 0x4d5874: 0xc189a64  jal         func_626990
label_4d5878:
    if (ctx->pc == 0x4D5878u) {
        ctx->pc = 0x4D5878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5874u;
        // 0x4d5878: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D587Cu;
        goto label_4d587c;
    }
    ctx->pc = 0x4D5874u;
    SET_GPR_U32(ctx, 31, 0x4D587Cu);
    ctx->pc = 0x4D5878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5874u;
    // 0x4d5878: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x4D5874u, 0x4D587Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D587Cu;
label_4d587c:
    // 0x4d587c: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d587cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d5880:
    // 0x4d5880: 0x10000002  b           . + 4 + (0x2 << 2)
label_4d5884:
    if (ctx->pc == 0x4D5884u) {
        ctx->pc = 0x4D5884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5880u;
        // 0x4d5884: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5888u;
        goto label_4d5888;
    }
    ctx->pc = 0x4D5880u;
    {
        const bool branch_taken_0x4d5880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5880u;
        // 0x4d5884: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5880) {
            ctx->pc = 0x4D588Cu;
            goto label_4d588c;
        }
    }
    ctx->pc = 0x4D5888u;
label_4d5888:
    // 0x4d5888: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4d5888u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d588c:
    // 0x4d588c: 0xc1fcd82  jal         func_7F3608
label_4d5890:
    if (ctx->pc == 0x4D5890u) {
        ctx->pc = 0x4D5890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D588Cu;
        // 0x4d5890: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5894u;
        goto label_4d5894;
    }
    ctx->pc = 0x4D588Cu;
    SET_GPR_U32(ctx, 31, 0x4D5894u);
    ctx->pc = 0x4D5890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D588Cu;
    // 0x4d5890: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D588Cu, 0x4D5894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5894u;
label_4d5894:
    // 0x4d5894: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4d5894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
label_4d5898:
    // 0x4d5898: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d5898u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4d589c:
    // 0x4d589c: 0x0  nop
    ctx->pc = 0x4d589cu;
    // NOP
label_4d58a0:
    // 0x4d58a0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d58a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d58a4:
    // 0x4d58a4: 0x0  nop
    ctx->pc = 0x4d58a4u;
    // NOP
label_4d58a8:
    // 0x4d58a8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_4d58ac:
    if (ctx->pc == 0x4D58ACu) {
        ctx->pc = 0x4D58B0u;
        goto label_4d58b0;
    }
    ctx->pc = 0x4D58A8u;
    {
        const bool branch_taken_0x4d58a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d58a8) {
            ctx->pc = 0x4D58B8u;
            goto label_4d58b8;
        }
    }
    ctx->pc = 0x4D58B0u;
label_4d58b0:
    // 0x4d58b0: 0x10000117  b           . + 4 + (0x117 << 2)
label_4d58b4:
    if (ctx->pc == 0x4D58B4u) {
        ctx->pc = 0x4D58B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D58B0u;
        // 0x4d58b4: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D58B8u;
        goto label_4d58b8;
    }
    ctx->pc = 0x4D58B0u;
    {
        const bool branch_taken_0x4d58b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D58B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D58B0u;
        // 0x4d58b4: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d58b0) {
            ctx->pc = 0x4D5D10u;
            goto label_4d5d10;
        }
    }
    ctx->pc = 0x4D58B8u;
label_4d58b8:
    // 0x4d58b8: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x4d58b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
label_4d58bc:
    // 0x4d58bc: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4d58bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
label_4d58c0:
    // 0x4d58c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d58c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d58c4:
    // 0x4d58c4: 0x10000112  b           . + 4 + (0x112 << 2)
label_4d58c8:
    if (ctx->pc == 0x4D58C8u) {
        ctx->pc = 0x4D58C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D58C4u;
        // 0x4d58c8: 0xe6400010  swc1        $f0, 0x10($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D58CCu;
        goto label_4d58cc;
    }
    ctx->pc = 0x4D58C4u;
    {
        const bool branch_taken_0x4d58c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D58C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D58C4u;
        // 0x4d58c8: 0xe6400010  swc1        $f0, 0x10($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d58c4) {
            ctx->pc = 0x4D5D10u;
            goto label_4d5d10;
        }
    }
    ctx->pc = 0x4D58CCu;
label_4d58cc:
    // 0x4d58cc: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x4d58ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
label_4d58d0:
    // 0x4d58d0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4d58d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_4d58d4:
    // 0x4d58d4: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
label_4d58d8:
    if (ctx->pc == 0x4D58D8u) {
        ctx->pc = 0x4D58DCu;
        goto label_4d58dc;
    }
    ctx->pc = 0x4D58D4u;
    {
        const bool branch_taken_0x4d58d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d58d4) {
            ctx->pc = 0x4D5964u;
            goto label_4d5964;
        }
    }
    ctx->pc = 0x4D58DCu;
label_4d58dc:
    // 0x4d58dc: 0xc185eaa  jal         func_617AA8
label_4d58e0:
    if (ctx->pc == 0x4D58E0u) {
        ctx->pc = 0x4D58E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D58DCu;
        // 0x4d58e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D58E4u;
        goto label_4d58e4;
    }
    ctx->pc = 0x4D58DCu;
    SET_GPR_U32(ctx, 31, 0x4D58E4u);
    ctx->pc = 0x4D58E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D58DCu;
    // 0x4d58e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617AA8u, 0x4D58DCu, 0x4D58E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D58E4u;
label_4d58e4:
    // 0x4d58e4: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_4d58e8:
    if (ctx->pc == 0x4D58E8u) {
        ctx->pc = 0x4D58ECu;
        goto label_4d58ec;
    }
    ctx->pc = 0x4D58E4u;
    {
        const bool branch_taken_0x4d58e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d58e4) {
            ctx->pc = 0x4D5964u;
            goto label_4d5964;
        }
    }
    ctx->pc = 0x4D58ECu;
label_4d58ec:
    // 0x4d58ec: 0xc17819c  jal         func_5E0670
label_4d58f0:
    if (ctx->pc == 0x4D58F0u) {
        ctx->pc = 0x4D58F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D58ECu;
        // 0x4d58f0: 0x267001b0  addiu       $s0, $s3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D58F4u;
        goto label_4d58f4;
    }
    ctx->pc = 0x4D58ECu;
    SET_GPR_U32(ctx, 31, 0x4D58F4u);
    ctx->pc = 0x4D58F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D58ECu;
    // 0x4d58f0: 0x267001b0  addiu       $s0, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D58ECu, 0x4D58F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D58F4u;
label_4d58f4:
    // 0x4d58f4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d58f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_4d58f8:
    // 0x4d58f8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d58f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_4d58fc:
    // 0x4d58fc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d58fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_4d5900:
    // 0x4d5900: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4d5900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_4d5904:
    // 0x4d5904: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4d5904u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_4d5908:
    // 0x4d5908: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x4d5908u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d590c:
    // 0x4d590c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4d590cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d5910:
    // 0x4d5910: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d5910u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d5914:
    // 0x4d5914: 0x0  nop
    ctx->pc = 0x4d5914u;
    // NOP
label_4d5918:
    // 0x4d5918: 0x4500000b  bc1f        . + 4 + (0xB << 2)
label_4d591c:
    if (ctx->pc == 0x4D591Cu) {
        ctx->pc = 0x4D591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5918u;
        // 0x4d591c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5920u;
        goto label_4d5920;
    }
    ctx->pc = 0x4D5918u;
    {
        const bool branch_taken_0x4d5918 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5918u;
        // 0x4d591c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5918) {
            ctx->pc = 0x4D5948u;
            goto label_4d5948;
        }
    }
    ctx->pc = 0x4D5920u;
label_4d5920:
    // 0x4d5920: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d5920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4d5924:
    // 0x4d5924: 0xc1fcf7e  jal         func_7F3DF8
label_4d5928:
    if (ctx->pc == 0x4D5928u) {
        ctx->pc = 0x4D5928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5924u;
        // 0x4d5928: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D592Cu;
        goto label_4d592c;
    }
    ctx->pc = 0x4D5924u;
    SET_GPR_U32(ctx, 31, 0x4D592Cu);
    ctx->pc = 0x4D5928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5924u;
    // 0x4d5928: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D5924u, 0x4D592Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D592Cu;
label_4d592c:
    // 0x4d592c: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4d592cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
label_4d5930:
    // 0x4d5930: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d5930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4d5934:
    // 0x4d5934: 0x0  nop
    ctx->pc = 0x4d5934u;
    // NOP
label_4d5938:
    // 0x4d5938: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4d5938u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d593c:
    // 0x4d593c: 0x0  nop
    ctx->pc = 0x4d593cu;
    // NOP
label_4d5940:
    // 0x4d5940: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_4d5944:
    if (ctx->pc == 0x4D5944u) {
        ctx->pc = 0x4D5944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5940u;
        // 0x4d5944: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5948u;
        goto label_4d5948;
    }
    ctx->pc = 0x4D5940u;
    {
        const bool branch_taken_0x4d5940 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d5940) {
            ctx->pc = 0x4D5944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5940u;
            // 0x4d5944: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5948u;
            goto label_4d5948;
        }
    }
    ctx->pc = 0x4D5948u;
label_4d5948:
    // 0x4d5948: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
label_4d594c:
    if (ctx->pc == 0x4D594Cu) {
        ctx->pc = 0x4D5950u;
        goto label_4d5950;
    }
    ctx->pc = 0x4D5948u;
    {
        const bool branch_taken_0x4d5948 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d5948) {
            ctx->pc = 0x4D5964u;
            goto label_4d5964;
        }
    }
    ctx->pc = 0x4D5950u;
label_4d5950:
    // 0x4d5950: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4d5950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4d5954:
    // 0x4d5954: 0x3c02fffd  lui         $v0, 0xFFFD
    ctx->pc = 0x4d5954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65533 << 16));
label_4d5958:
    // 0x4d5958: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d5958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_4d595c:
    // 0x4d595c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4d595cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_4d5960:
    // 0x4d5960: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4d5960u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
label_4d5964:
    // 0x4d5964: 0xc16dc0c  jal         func_5B7030
label_4d5968:
    if (ctx->pc == 0x4D5968u) {
        ctx->pc = 0x4D596Cu;
        goto label_4d596c;
    }
    ctx->pc = 0x4D5964u;
    SET_GPR_U32(ctx, 31, 0x4D596Cu);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4D5964u, 0x4D596Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D596Cu;
label_4d596c:
    // 0x4d596c: 0x84430180  lh          $v1, 0x180($v0)
    ctx->pc = 0x4d596cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 384)));
label_4d5970:
    // 0x4d5970: 0x46100e7  bgez        $v1, . + 4 + (0xE7 << 2)
label_4d5974:
    if (ctx->pc == 0x4D5974u) {
        ctx->pc = 0x4D5974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5970u;
        // 0x4d5974: 0x3c030002  lui         $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5978u;
        goto label_4d5978;
    }
    ctx->pc = 0x4D5970u;
    {
        const bool branch_taken_0x4d5970 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x4D5974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5970u;
        // 0x4d5974: 0x3c030002  lui         $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5970) {
            ctx->pc = 0x4D5D10u;
            goto label_4d5d10;
        }
    }
    ctx->pc = 0x4D5978u;
label_4d5978:
    // 0x4d5978: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4d5978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4d597c:
    // 0x4d597c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4d597cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_4d5980:
    // 0x4d5980: 0x104300e3  beq         $v0, $v1, . + 4 + (0xE3 << 2)
label_4d5984:
    if (ctx->pc == 0x4D5984u) {
        ctx->pc = 0x4D5988u;
        goto label_4d5988;
    }
    ctx->pc = 0x4D5980u;
    {
        const bool branch_taken_0x4d5980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4d5980) {
            ctx->pc = 0x4D5D10u;
            goto label_4d5d10;
        }
    }
    ctx->pc = 0x4D5988u;
label_4d5988:
    // 0x4d5988: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d5988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d598c:
    // 0x4d598c: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4d598cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_4d5990:
    // 0x4d5990: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x4d5990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_4d5994:
    // 0x4d5994: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4d5994u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_4d5998:
    // 0x4d5998: 0x104000dd  beqz        $v0, . + 4 + (0xDD << 2)
label_4d599c:
    if (ctx->pc == 0x4D599Cu) {
        ctx->pc = 0x4D59A0u;
        goto label_4d59a0;
    }
    ctx->pc = 0x4D5998u;
    {
        const bool branch_taken_0x4d5998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d5998) {
            ctx->pc = 0x4D5D10u;
            goto label_4d5d10;
        }
    }
    ctx->pc = 0x4D59A0u;
label_4d59a0:
    // 0x4d59a0: 0xc16d9a6  jal         func_5B6698
label_4d59a4:
    if (ctx->pc == 0x4D59A4u) {
        ctx->pc = 0x4D59A8u;
        goto label_4d59a8;
    }
    ctx->pc = 0x4D59A0u;
    SET_GPR_U32(ctx, 31, 0x4D59A8u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x4D59A0u, 0x4D59A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D59A8u;
label_4d59a8:
    // 0x4d59a8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_4d59ac:
    if (ctx->pc == 0x4D59ACu) {
        ctx->pc = 0x4D59ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D59A8u;
        // 0x4d59ac: 0x8e620400  lw          $v0, 0x400($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1024)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D59B0u;
        goto label_4d59b0;
    }
    ctx->pc = 0x4D59A8u;
    {
        const bool branch_taken_0x4d59a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d59a8) {
            ctx->pc = 0x4D59ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D59A8u;
            // 0x4d59ac: 0x8e620400  lw          $v0, 0x400($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D59C4u;
            goto label_4d59c4;
        }
    }
    ctx->pc = 0x4D59B0u;
label_4d59b0:
    // 0x4d59b0: 0xc16d99c  jal         func_5B6670
label_4d59b4:
    if (ctx->pc == 0x4D59B4u) {
        ctx->pc = 0x4D59B8u;
        goto label_4d59b8;
    }
    ctx->pc = 0x4D59B0u;
    SET_GPR_U32(ctx, 31, 0x4D59B8u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4D59B0u, 0x4D59B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D59B8u;
label_4d59b8:
    // 0x4d59b8: 0x104000d5  beqz        $v0, . + 4 + (0xD5 << 2)
label_4d59bc:
    if (ctx->pc == 0x4D59BCu) {
        ctx->pc = 0x4D59C0u;
        goto label_4d59c0;
    }
    ctx->pc = 0x4D59B8u;
    {
        const bool branch_taken_0x4d59b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d59b8) {
            ctx->pc = 0x4D5D10u;
            goto label_4d5d10;
        }
    }
    ctx->pc = 0x4D59C0u;
label_4d59c0:
    // 0x4d59c0: 0x8e620400  lw          $v0, 0x400($s3)
    ctx->pc = 0x4d59c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1024)));
label_4d59c4:
    // 0x4d59c4: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_4d59c8:
    if (ctx->pc == 0x4D59C8u) {
        ctx->pc = 0x4D59C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D59C4u;
        // 0x4d59c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D59CCu;
        goto label_4d59cc;
    }
    ctx->pc = 0x4D59C4u;
    {
        const bool branch_taken_0x4d59c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D59C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D59C4u;
        // 0x4d59c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d59c4) {
            ctx->pc = 0x4D5A44u;
            goto label_4d5a44;
        }
    }
    ctx->pc = 0x4D59CCu;
label_4d59cc:
    // 0x4d59cc: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x4d59ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
label_4d59d0:
    // 0x4d59d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4d59d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d59d4:
    // 0x4d59d4: 0xc12e358  jal         func_4B8D60
label_4d59d8:
    if (ctx->pc == 0x4D59D8u) {
        ctx->pc = 0x4D59D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D59D4u;
        // 0x4d59d8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D59DCu;
        goto label_4d59dc;
    }
    ctx->pc = 0x4D59D4u;
    SET_GPR_U32(ctx, 31, 0x4D59DCu);
    ctx->pc = 0x4D59D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D59D4u;
    // 0x4d59d8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4D59D4u, 0x4D59DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D59DCu;
label_4d59dc:
    // 0x4d59dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d59dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d59e0:
    // 0x4d59e0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4d59e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_4d59e4:
    // 0x4d59e4: 0x16020017  bne         $s0, $v0, . + 4 + (0x17 << 2)
label_4d59e8:
    if (ctx->pc == 0x4D59E8u) {
        ctx->pc = 0x4D59E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D59E4u;
        // 0x4d59e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D59ECu;
        goto label_4d59ec;
    }
    ctx->pc = 0x4D59E4u;
    {
        const bool branch_taken_0x4d59e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D59E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D59E4u;
        // 0x4d59e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d59e4) {
            ctx->pc = 0x4D5A44u;
            goto label_4d5a44;
        }
    }
    ctx->pc = 0x4D59ECu;
label_4d59ec:
    // 0x4d59ec: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x4d59ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
label_4d59f0:
    // 0x4d59f0: 0x2406002f  addiu       $a2, $zero, 0x2F
    ctx->pc = 0x4d59f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_4d59f4:
    // 0x4d59f4: 0xc12e358  jal         func_4B8D60
label_4d59f8:
    if (ctx->pc == 0x4D59F8u) {
        ctx->pc = 0x4D59F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D59F4u;
        // 0x4d59f8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D59FCu;
        goto label_4d59fc;
    }
    ctx->pc = 0x4D59F4u;
    SET_GPR_U32(ctx, 31, 0x4D59FCu);
    ctx->pc = 0x4D59F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D59F4u;
    // 0x4d59f8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4D59F4u, 0x4D59FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D59FCu;
label_4d59fc:
    // 0x4d59fc: 0x14500011  bne         $v0, $s0, . + 4 + (0x11 << 2)
label_4d5a00:
    if (ctx->pc == 0x4D5A00u) {
        ctx->pc = 0x4D5A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D59FCu;
        // 0x4d5a00: 0x24030020  addiu       $v1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5A04u;
        goto label_4d5a04;
    }
    ctx->pc = 0x4D59FCu;
    {
        const bool branch_taken_0x4d59fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x4D5A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D59FCu;
        // 0x4d5a00: 0x24030020  addiu       $v1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d59fc) {
            ctx->pc = 0x4D5A44u;
            goto label_4d5a44;
        }
    }
    ctx->pc = 0x4D5A04u;
label_4d5a04:
    // 0x4d5a04: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4d5a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
label_4d5a08:
    // 0x4d5a08: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4d5a08u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_4d5a0c:
    // 0x4d5a0c: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
label_4d5a10:
    if (ctx->pc == 0x4D5A10u) {
        ctx->pc = 0x4D5A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5A0Cu;
        // 0x4d5a10: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5A14u;
        goto label_4d5a14;
    }
    ctx->pc = 0x4D5A0Cu;
    {
        const bool branch_taken_0x4d5a0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D5A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5A0Cu;
        // 0x4d5a10: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5a0c) {
            ctx->pc = 0x4D5A24u;
            goto label_4d5a24;
        }
    }
    ctx->pc = 0x4D5A14u;
label_4d5a14:
    // 0x4d5a14: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
label_4d5a18:
    if (ctx->pc == 0x4D5A18u) {
        ctx->pc = 0x4D5A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5A14u;
        // 0x4d5a18: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5A1Cu;
        goto label_4d5a1c;
    }
    ctx->pc = 0x4D5A14u;
    {
        const bool branch_taken_0x4d5a14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D5A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5A14u;
        // 0x4d5a18: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5a14) {
            ctx->pc = 0x4D5A24u;
            goto label_4d5a24;
        }
    }
    ctx->pc = 0x4D5A1Cu;
label_4d5a1c:
    // 0x4d5a1c: 0x148200bc  bne         $a0, $v0, . + 4 + (0xBC << 2)
label_4d5a20:
    if (ctx->pc == 0x4D5A20u) {
        ctx->pc = 0x4D5A24u;
        goto label_4d5a24;
    }
    ctx->pc = 0x4D5A1Cu;
    {
        const bool branch_taken_0x4d5a1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d5a1c) {
            ctx->pc = 0x4D5D10u;
            goto label_4d5d10;
        }
    }
    ctx->pc = 0x4D5A24u;
label_4d5a24:
    // 0x4d5a24: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x4d5a24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
label_4d5a28:
    // 0x4d5a28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d5a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d5a2c:
    // 0x4d5a2c: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x4d5a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_4d5a30:
    // 0x4d5a30: 0xc12e358  jal         func_4B8D60
label_4d5a34:
    if (ctx->pc == 0x4D5A34u) {
        ctx->pc = 0x4D5A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5A30u;
        // 0x4d5a34: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5A38u;
        goto label_4d5a38;
    }
    ctx->pc = 0x4D5A30u;
    SET_GPR_U32(ctx, 31, 0x4D5A38u);
    ctx->pc = 0x4D5A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5A30u;
    // 0x4d5a34: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4D5A30u, 0x4D5A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5A38u;
label_4d5a38:
    // 0x4d5a38: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4d5a38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_4d5a3c:
    // 0x4d5a3c: 0x144300b4  bne         $v0, $v1, . + 4 + (0xB4 << 2)
label_4d5a40:
    if (ctx->pc == 0x4D5A40u) {
        ctx->pc = 0x4D5A44u;
        goto label_4d5a44;
    }
    ctx->pc = 0x4D5A3Cu;
    {
        const bool branch_taken_0x4d5a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d5a3c) {
            ctx->pc = 0x4D5D10u;
            goto label_4d5d10;
        }
    }
    ctx->pc = 0x4D5A44u;
label_4d5a44:
    // 0x4d5a44: 0xc18194c  jal         func_606530
label_4d5a48:
    if (ctx->pc == 0x4D5A48u) {
        ctx->pc = 0x4D5A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5A44u;
        // 0x4d5a48: 0x8e64031c  lw          $a0, 0x31C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5A4Cu;
        goto label_4d5a4c;
    }
    ctx->pc = 0x4D5A44u;
    SET_GPR_U32(ctx, 31, 0x4D5A4Cu);
    ctx->pc = 0x4D5A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5A44u;
    // 0x4d5a48: 0x8e64031c  lw          $a0, 0x31C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606530u, 0x4D5A44u, 0x4D5A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5A4Cu;
label_4d5a4c:
    // 0x4d5a4c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_4d5a50:
    if (ctx->pc == 0x4D5A50u) {
        ctx->pc = 0x4D5A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5A4Cu;
        // 0x4d5a50: 0x92420029  lbu         $v0, 0x29($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 41)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5A54u;
        goto label_4d5a54;
    }
    ctx->pc = 0x4D5A4Cu;
    {
        const bool branch_taken_0x4d5a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5A4Cu;
        // 0x4d5a50: 0x92420029  lbu         $v0, 0x29($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 41)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5a4c) {
            ctx->pc = 0x4D5A5Cu;
            goto label_4d5a5c;
        }
    }
    ctx->pc = 0x4D5A54u;
label_4d5a54:
    // 0x4d5a54: 0x104000ae  beqz        $v0, . + 4 + (0xAE << 2)
label_4d5a58:
    if (ctx->pc == 0x4D5A58u) {
        ctx->pc = 0x4D5A5Cu;
        goto label_4d5a5c;
    }
    ctx->pc = 0x4D5A54u;
    {
        const bool branch_taken_0x4d5a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d5a54) {
            ctx->pc = 0x4D5D10u;
            goto label_4d5d10;
        }
    }
    ctx->pc = 0x4D5A5Cu;
label_4d5a5c:
    // 0x4d5a5c: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_4d5a60:
    if (ctx->pc == 0x4D5A60u) {
        ctx->pc = 0x4D5A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5A5Cu;
        // 0x4d5a60: 0x92220b30  lbu         $v0, 0xB30($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5A64u;
        goto label_4d5a64;
    }
    ctx->pc = 0x4D5A5Cu;
    {
        const bool branch_taken_0x4d5a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d5a5c) {
            ctx->pc = 0x4D5A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5A5Cu;
            // 0x4d5a60: 0x92220b30  lbu         $v0, 0xB30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5A98u;
            goto label_4d5a98;
        }
    }
    ctx->pc = 0x4D5A64u;
label_4d5a64:
    // 0x4d5a64: 0xc189a64  jal         func_626990
label_4d5a68:
    if (ctx->pc == 0x4D5A68u) {
        ctx->pc = 0x4D5A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5A64u;
        // 0x4d5a68: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5A6Cu;
        goto label_4d5a6c;
    }
    ctx->pc = 0x4D5A64u;
    SET_GPR_U32(ctx, 31, 0x4D5A6Cu);
    ctx->pc = 0x4D5A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5A64u;
    // 0x4d5a68: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x4D5A64u, 0x4D5A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5A6Cu;
label_4d5a6c:
    // 0x4d5a6c: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d5a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d5a70:
    // 0x4d5a70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d5a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4d5a74:
    // 0x4d5a74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d5a74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d5a78:
    // 0x4d5a78: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4d5a78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4d5a7c:
    // 0x4d5a7c: 0xc1eb53a  jal         func_7AD4E8
label_4d5a80:
    if (ctx->pc == 0x4D5A80u) {
        ctx->pc = 0x4D5A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5A7Cu;
        // 0x4d5a80: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5A84u;
        goto label_4d5a84;
    }
    ctx->pc = 0x4D5A7Cu;
    SET_GPR_U32(ctx, 31, 0x4D5A84u);
    ctx->pc = 0x4D5A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5A7Cu;
    // 0x4d5a80: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4D5A7Cu, 0x4D5A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5A84u;
label_4d5a84:
    // 0x4d5a84: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4d5a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4d5a88:
    // 0x4d5a88: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d5a88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d5a8c:
    // 0x4d5a8c: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4d5a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_4d5a90:
    // 0x4d5a90: 0x1000ff0f  b           . + 4 + (-0xF1 << 2)
label_4d5a94:
    if (ctx->pc == 0x4D5A94u) {
        ctx->pc = 0x4D5A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5A90u;
        // 0x4d5a94: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5A98u;
        goto label_4d5a98;
    }
    ctx->pc = 0x4D5A90u;
    {
        const bool branch_taken_0x4d5a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5A90u;
        // 0x4d5a94: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5a90) {
            ctx->pc = 0x4D56D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d56d0;
        }
    }
    ctx->pc = 0x4D5A98u;
label_4d5a98:
    // 0x4d5a98: 0x2444fff3  addiu       $a0, $v0, -0xD
    ctx->pc = 0x4d5a98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967283));
label_4d5a9c:
    // 0x4d5a9c: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x4d5a9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_4d5aa0:
    // 0x4d5aa0: 0x1060009b  beqz        $v1, . + 4 + (0x9B << 2)
label_4d5aa4:
    if (ctx->pc == 0x4D5AA4u) {
        ctx->pc = 0x4D5AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5AA0u;
        // 0x4d5aa4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5AA8u;
        goto label_4d5aa8;
    }
    ctx->pc = 0x4D5AA0u;
    {
        const bool branch_taken_0x4d5aa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5AA0u;
        // 0x4d5aa4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5aa0) {
            ctx->pc = 0x4D5D10u;
            goto label_4d5d10;
        }
    }
    ctx->pc = 0x4D5AA8u;
label_4d5aa8:
    // 0x4d5aa8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4d5aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_4d5aac:
    // 0x4d5aac: 0x24420f90  addiu       $v0, $v0, 0xF90
    ctx->pc = 0x4d5aacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3984));
label_4d5ab0:
    // 0x4d5ab0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4d5ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4d5ab4:
    // 0x4d5ab4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4d5ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4d5ab8:
    // 0x4d5ab8: 0x800008  jr          $a0
label_4d5abc:
    if (ctx->pc == 0x4D5ABCu) {
        ctx->pc = 0x4D5AC0u;
        goto label_4d5ac0;
    }
    ctx->pc = 0x4D5AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4D5AC0u: goto label_4d5ac0;
            case 0x4D5AF4u: goto label_4d5af4;
            case 0x4D5BB8u: goto label_4d5bb8;
            case 0x4D5C44u: goto label_4d5c44;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D5AB8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4D5AC0u;
label_4d5ac0:
    // 0x4d5ac0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d5ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d5ac4:
    // 0x4d5ac4: 0xc1350c0  jal         func_4D4300
label_4d5ac8:
    if (ctx->pc == 0x4D5AC8u) {
        ctx->pc = 0x4D5AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5AC4u;
        // 0x4d5ac8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5ACCu;
        goto label_4d5acc;
    }
    ctx->pc = 0x4D5AC4u;
    SET_GPR_U32(ctx, 31, 0x4D5ACCu);
    ctx->pc = 0x4D5AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5AC4u;
    // 0x4d5ac8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D4300u, 0x4D5AC4u, 0x4D5ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5ACCu;
label_4d5acc:
    // 0x4d5acc: 0x54400054  bnel        $v0, $zero, . + 4 + (0x54 << 2)
label_4d5ad0:
    if (ctx->pc == 0x4D5AD0u) {
        ctx->pc = 0x4D5AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5ACCu;
        // 0x4d5ad0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5AD4u;
        goto label_4d5ad4;
    }
    ctx->pc = 0x4D5ACCu;
    {
        const bool branch_taken_0x4d5acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d5acc) {
            ctx->pc = 0x4D5AD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5ACCu;
            // 0x4d5ad0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5C20u;
            goto label_4d5c20;
        }
    }
    ctx->pc = 0x4D5AD4u;
label_4d5ad4:
    // 0x4d5ad4: 0xc189a64  jal         func_626990
label_4d5ad8:
    if (ctx->pc == 0x4D5AD8u) {
        ctx->pc = 0x4D5AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5AD4u;
        // 0x4d5ad8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5ADCu;
        goto label_4d5adc;
    }
    ctx->pc = 0x4D5AD4u;
    SET_GPR_U32(ctx, 31, 0x4D5ADCu);
    ctx->pc = 0x4D5AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5AD4u;
    // 0x4d5ad8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x4D5AD4u, 0x4D5ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5ADCu;
label_4d5adc:
    // 0x4d5adc: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d5adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d5ae0:
    // 0x4d5ae0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d5ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4d5ae4:
    // 0x4d5ae4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d5ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d5ae8:
    // 0x4d5ae8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4d5ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4d5aec:
    // 0x4d5aec: 0x1000fef0  b           . + 4 + (-0x110 << 2)
label_4d5af0:
    if (ctx->pc == 0x4D5AF0u) {
        ctx->pc = 0x4D5AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5AECu;
        // 0x4d5af0: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5AF4u;
        goto label_4d5af4;
    }
    ctx->pc = 0x4D5AECu;
    {
        const bool branch_taken_0x4d5aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5AECu;
        // 0x4d5af0: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5aec) {
            ctx->pc = 0x4D56B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d56b0;
        }
    }
    ctx->pc = 0x4D5AF4u;
label_4d5af4:
    // 0x4d5af4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d5af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d5af8:
    // 0x4d5af8: 0xc1350c0  jal         func_4D4300
label_4d5afc:
    if (ctx->pc == 0x4D5AFCu) {
        ctx->pc = 0x4D5AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5AF8u;
        // 0x4d5afc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5B00u;
        goto label_4d5b00;
    }
    ctx->pc = 0x4D5AF8u;
    SET_GPR_U32(ctx, 31, 0x4D5B00u);
    ctx->pc = 0x4D5AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5AF8u;
    // 0x4d5afc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D4300u, 0x4D5AF8u, 0x4D5B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5B00u;
label_4d5b00:
    // 0x4d5b00: 0x54400047  bnel        $v0, $zero, . + 4 + (0x47 << 2)
label_4d5b04:
    if (ctx->pc == 0x4D5B04u) {
        ctx->pc = 0x4D5B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5B00u;
        // 0x4d5b04: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5B08u;
        goto label_4d5b08;
    }
    ctx->pc = 0x4D5B00u;
    {
        const bool branch_taken_0x4d5b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d5b00) {
            ctx->pc = 0x4D5B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5B00u;
            // 0x4d5b04: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5C20u;
            goto label_4d5c20;
        }
    }
    ctx->pc = 0x4D5B08u;
label_4d5b08:
    // 0x4d5b08: 0xc183faa  jal         func_60FEA8
label_4d5b0c:
    if (ctx->pc == 0x4D5B0Cu) {
        ctx->pc = 0x4D5B10u;
        goto label_4d5b10;
    }
    ctx->pc = 0x4D5B08u;
    SET_GPR_U32(ctx, 31, 0x4D5B10u);
    ctx->pc = 0x60FEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEA8u, 0x4D5B08u, 0x4D5B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5B10u;
label_4d5b10:
    // 0x4d5b10: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x4d5b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_4d5b14:
    // 0x4d5b14: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4d5b14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_4d5b18:
    // 0x4d5b18: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_4d5b1c:
    if (ctx->pc == 0x4D5B1Cu) {
        ctx->pc = 0x4D5B20u;
        goto label_4d5b20;
    }
    ctx->pc = 0x4D5B18u;
    {
        const bool branch_taken_0x4d5b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d5b18) {
            ctx->pc = 0x4D5B40u;
            goto label_4d5b40;
        }
    }
    ctx->pc = 0x4D5B20u;
label_4d5b20:
    // 0x4d5b20: 0xc189a64  jal         func_626990
label_4d5b24:
    if (ctx->pc == 0x4D5B24u) {
        ctx->pc = 0x4D5B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5B20u;
        // 0x4d5b24: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5B28u;
        goto label_4d5b28;
    }
    ctx->pc = 0x4D5B20u;
    SET_GPR_U32(ctx, 31, 0x4D5B28u);
    ctx->pc = 0x4D5B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5B20u;
    // 0x4d5b24: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x4D5B20u, 0x4D5B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5B28u;
label_4d5b28:
    // 0x4d5b28: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d5b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d5b2c:
    // 0x4d5b2c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d5b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4d5b30:
    // 0x4d5b30: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d5b30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d5b34:
    // 0x4d5b34: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4d5b34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4d5b38:
    // 0x4d5b38: 0x1000fedd  b           . + 4 + (-0x123 << 2)
label_4d5b3c:
    if (ctx->pc == 0x4D5B3Cu) {
        ctx->pc = 0x4D5B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5B38u;
        // 0x4d5b3c: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5B40u;
        goto label_4d5b40;
    }
    ctx->pc = 0x4D5B38u;
    {
        const bool branch_taken_0x4d5b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5B38u;
        // 0x4d5b3c: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5b38) {
            ctx->pc = 0x4D56B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d56b0;
        }
    }
    ctx->pc = 0x4D5B40u;
label_4d5b40:
    // 0x4d5b40: 0xc16ce12  jal         func_5B3848
label_4d5b44:
    if (ctx->pc == 0x4D5B44u) {
        ctx->pc = 0x4D5B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5B40u;
        // 0x4d5b44: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5B48u;
        goto label_4d5b48;
    }
    ctx->pc = 0x4D5B40u;
    SET_GPR_U32(ctx, 31, 0x4D5B48u);
    ctx->pc = 0x4D5B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5B40u;
    // 0x4d5b44: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3848u, 0x4D5B40u, 0x4D5B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5B48u;
label_4d5b48:
    // 0x4d5b48: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4d5b48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
label_4d5b4c:
    // 0x4d5b4c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d5b4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4d5b50:
    // 0x4d5b50: 0x0  nop
    ctx->pc = 0x4d5b50u;
    // NOP
label_4d5b54:
    // 0x4d5b54: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d5b54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d5b58:
    // 0x4d5b58: 0x0  nop
    ctx->pc = 0x4d5b58u;
    // NOP
label_4d5b5c:
    // 0x4d5b5c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
label_4d5b60:
    if (ctx->pc == 0x4D5B60u) {
        ctx->pc = 0x4D5B64u;
        goto label_4d5b64;
    }
    ctx->pc = 0x4D5B5Cu;
    {
        const bool branch_taken_0x4d5b5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d5b5c) {
            ctx->pc = 0x4D5B84u;
            goto label_4d5b84;
        }
    }
    ctx->pc = 0x4D5B64u;
label_4d5b64:
    // 0x4d5b64: 0xc189a64  jal         func_626990
label_4d5b68:
    if (ctx->pc == 0x4D5B68u) {
        ctx->pc = 0x4D5B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5B64u;
        // 0x4d5b68: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5B6Cu;
        goto label_4d5b6c;
    }
    ctx->pc = 0x4D5B64u;
    SET_GPR_U32(ctx, 31, 0x4D5B6Cu);
    ctx->pc = 0x4D5B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5B64u;
    // 0x4d5b68: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x4D5B64u, 0x4D5B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5B6Cu;
label_4d5b6c:
    // 0x4d5b6c: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d5b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d5b70:
    // 0x4d5b70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d5b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4d5b74:
    // 0x4d5b74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d5b74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d5b78:
    // 0x4d5b78: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4d5b78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4d5b7c:
    // 0x4d5b7c: 0x1000fecc  b           . + 4 + (-0x134 << 2)
label_4d5b80:
    if (ctx->pc == 0x4D5B80u) {
        ctx->pc = 0x4D5B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5B7Cu;
        // 0x4d5b80: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5B84u;
        goto label_4d5b84;
    }
    ctx->pc = 0x4D5B7Cu;
    {
        const bool branch_taken_0x4d5b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5B7Cu;
        // 0x4d5b80: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5b7c) {
            ctx->pc = 0x4D56B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d56b0;
        }
    }
    ctx->pc = 0x4D5B84u;
label_4d5b84:
    // 0x4d5b84: 0xc189a64  jal         func_626990
label_4d5b88:
    if (ctx->pc == 0x4D5B88u) {
        ctx->pc = 0x4D5B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5B84u;
        // 0x4d5b88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5B8Cu;
        goto label_4d5b8c;
    }
    ctx->pc = 0x4D5B84u;
    SET_GPR_U32(ctx, 31, 0x4D5B8Cu);
    ctx->pc = 0x4D5B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5B84u;
    // 0x4d5b88: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x4D5B84u, 0x4D5B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5B8Cu;
label_4d5b8c:
    // 0x4d5b8c: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d5b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d5b90:
    // 0x4d5b90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d5b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4d5b94:
    // 0x4d5b94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d5b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d5b98:
    // 0x4d5b98: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4d5b98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4d5b9c:
    // 0x4d5b9c: 0xc1eb53a  jal         func_7AD4E8
label_4d5ba0:
    if (ctx->pc == 0x4D5BA0u) {
        ctx->pc = 0x4D5BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5B9Cu;
        // 0x4d5ba0: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5BA4u;
        goto label_4d5ba4;
    }
    ctx->pc = 0x4D5B9Cu;
    SET_GPR_U32(ctx, 31, 0x4D5BA4u);
    ctx->pc = 0x4D5BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5B9Cu;
    // 0x4d5ba0: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4D5B9Cu, 0x4D5BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5BA4u;
label_4d5ba4:
    // 0x4d5ba4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4d5ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4d5ba8:
    // 0x4d5ba8: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d5ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d5bac:
    // 0x4d5bac: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4d5bacu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_4d5bb0:
    // 0x4d5bb0: 0x1000fec7  b           . + 4 + (-0x139 << 2)
label_4d5bb4:
    if (ctx->pc == 0x4D5BB4u) {
        ctx->pc = 0x4D5BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5BB0u;
        // 0x4d5bb4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5BB8u;
        goto label_4d5bb8;
    }
    ctx->pc = 0x4D5BB0u;
    {
        const bool branch_taken_0x4d5bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5BB0u;
        // 0x4d5bb4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5bb0) {
            ctx->pc = 0x4D56D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d56d0;
        }
    }
    ctx->pc = 0x4D5BB8u;
label_4d5bb8:
    // 0x4d5bb8: 0xc183faa  jal         func_60FEA8
label_4d5bbc:
    if (ctx->pc == 0x4D5BBCu) {
        ctx->pc = 0x4D5BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5BB8u;
        // 0x4d5bbc: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5BC0u;
        goto label_4d5bc0;
    }
    ctx->pc = 0x4D5BB8u;
    SET_GPR_U32(ctx, 31, 0x4D5BC0u);
    ctx->pc = 0x4D5BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5BB8u;
    // 0x4d5bbc: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEA8u, 0x4D5BB8u, 0x4D5BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5BC0u;
label_4d5bc0:
    // 0x4d5bc0: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
label_4d5bc4:
    if (ctx->pc == 0x4D5BC4u) {
        ctx->pc = 0x4D5BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5BC0u;
        // 0x4d5bc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5BC8u;
        goto label_4d5bc8;
    }
    ctx->pc = 0x4D5BC0u;
    {
        const bool branch_taken_0x4d5bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x4D5BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5BC0u;
        // 0x4d5bc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5bc0) {
            ctx->pc = 0x4D5BD8u;
            goto label_4d5bd8;
        }
    }
    ctx->pc = 0x4D5BC8u;
label_4d5bc8:
    // 0x4d5bc8: 0xc183fb2  jal         func_60FEC8
label_4d5bcc:
    if (ctx->pc == 0x4D5BCCu) {
        ctx->pc = 0x4D5BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5BC8u;
        // 0x4d5bcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5BD0u;
        goto label_4d5bd0;
    }
    ctx->pc = 0x4D5BC8u;
    SET_GPR_U32(ctx, 31, 0x4D5BD0u);
    ctx->pc = 0x4D5BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5BC8u;
    // 0x4d5bcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEC8u, 0x4D5BC8u, 0x4D5BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5BD0u;
label_4d5bd0:
    // 0x4d5bd0: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_4d5bd4:
    if (ctx->pc == 0x4D5BD4u) {
        ctx->pc = 0x4D5BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5BD0u;
        // 0x4d5bd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5BD8u;
        goto label_4d5bd8;
    }
    ctx->pc = 0x4D5BD0u;
    {
        const bool branch_taken_0x4d5bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D5BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5BD0u;
        // 0x4d5bd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5bd0) {
            ctx->pc = 0x4D5C44u;
            goto label_4d5c44;
        }
    }
    ctx->pc = 0x4D5BD8u;
label_4d5bd8:
    // 0x4d5bd8: 0xc1350c0  jal         func_4D4300
label_4d5bdc:
    if (ctx->pc == 0x4D5BDCu) {
        ctx->pc = 0x4D5BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5BD8u;
        // 0x4d5bdc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5BE0u;
        goto label_4d5be0;
    }
    ctx->pc = 0x4D5BD8u;
    SET_GPR_U32(ctx, 31, 0x4D5BE0u);
    ctx->pc = 0x4D5BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5BD8u;
    // 0x4d5bdc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D4300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D4300u, 0x4D5BD8u, 0x4D5BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5BE0u;
label_4d5be0:
    // 0x4d5be0: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_4d5be4:
    if (ctx->pc == 0x4D5BE4u) {
        ctx->pc = 0x4D5BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5BE0u;
        // 0x4d5be4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5BE8u;
        goto label_4d5be8;
    }
    ctx->pc = 0x4D5BE0u;
    {
        const bool branch_taken_0x4d5be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d5be0) {
            ctx->pc = 0x4D5BE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5BE0u;
            // 0x4d5be4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5C20u;
            goto label_4d5c20;
        }
    }
    ctx->pc = 0x4D5BE8u;
label_4d5be8:
    // 0x4d5be8: 0xc189a64  jal         func_626990
label_4d5bec:
    if (ctx->pc == 0x4D5BECu) {
        ctx->pc = 0x4D5BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5BE8u;
        // 0x4d5bec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5BF0u;
        goto label_4d5bf0;
    }
    ctx->pc = 0x4D5BE8u;
    SET_GPR_U32(ctx, 31, 0x4D5BF0u);
    ctx->pc = 0x4D5BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5BE8u;
    // 0x4d5bec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x4D5BE8u, 0x4D5BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5BF0u;
label_4d5bf0:
    // 0x4d5bf0: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d5bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d5bf4:
    // 0x4d5bf4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d5bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4d5bf8:
    // 0x4d5bf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d5bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d5bfc:
    // 0x4d5bfc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4d5bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4d5c00:
    // 0x4d5c00: 0xc1eb53a  jal         func_7AD4E8
label_4d5c04:
    if (ctx->pc == 0x4D5C04u) {
        ctx->pc = 0x4D5C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5C00u;
        // 0x4d5c04: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5C08u;
        goto label_4d5c08;
    }
    ctx->pc = 0x4D5C00u;
    SET_GPR_U32(ctx, 31, 0x4D5C08u);
    ctx->pc = 0x4D5C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5C00u;
    // 0x4d5c04: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4D5C00u, 0x4D5C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5C08u;
label_4d5c08:
    // 0x4d5c08: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d5c08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d5c0c:
    // 0x4d5c0c: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x4d5c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_4d5c10:
    // 0x4d5c10: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4d5c10u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_4d5c14:
    // 0x4d5c14: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4d5c14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d5c18:
    // 0x4d5c18: 0x1000fead  b           . + 4 + (-0x153 << 2)
label_4d5c1c:
    if (ctx->pc == 0x4D5C1Cu) {
        ctx->pc = 0x4D5C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5C18u;
        // 0x4d5c1c: 0xa3b00001  sb          $s0, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5C20u;
        goto label_4d5c20;
    }
    ctx->pc = 0x4D5C18u;
    {
        const bool branch_taken_0x4d5c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5C18u;
        // 0x4d5c1c: 0xa3b00001  sb          $s0, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5c18) {
            ctx->pc = 0x4D56D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d56d0;
        }
    }
    ctx->pc = 0x4D5C20u;
label_4d5c20:
    // 0x4d5c20: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d5c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4d5c24:
    // 0x4d5c24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4d5c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4d5c28:
    // 0x4d5c28: 0xc14df54  jal         func_537D50
label_4d5c2c:
    if (ctx->pc == 0x4D5C2Cu) {
        ctx->pc = 0x4D5C30u;
        goto label_4d5c30;
    }
    ctx->pc = 0x4D5C28u;
    SET_GPR_U32(ctx, 31, 0x4D5C30u);
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4D5C28u, 0x4D5C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5C30u;
label_4d5c30:
    // 0x4d5c30: 0xc189a64  jal         func_626990
label_4d5c34:
    if (ctx->pc == 0x4D5C34u) {
        ctx->pc = 0x4D5C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5C30u;
        // 0x4d5c34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5C38u;
        goto label_4d5c38;
    }
    ctx->pc = 0x4D5C30u;
    SET_GPR_U32(ctx, 31, 0x4D5C38u);
    ctx->pc = 0x4D5C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5C30u;
    // 0x4d5c34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x4D5C30u, 0x4D5C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5C38u;
label_4d5c38:
    // 0x4d5c38: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d5c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d5c3c:
    // 0x4d5c3c: 0x10000034  b           . + 4 + (0x34 << 2)
label_4d5c40:
    if (ctx->pc == 0x4D5C40u) {
        ctx->pc = 0x4D5C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5C3Cu;
        // 0x4d5c40: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5C44u;
        goto label_4d5c44;
    }
    ctx->pc = 0x4D5C3Cu;
    {
        const bool branch_taken_0x4d5c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5C3Cu;
        // 0x4d5c40: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5c3c) {
            ctx->pc = 0x4D5D10u;
            goto label_4d5d10;
        }
    }
    ctx->pc = 0x4D5C44u;
label_4d5c44:
    // 0x4d5c44: 0xc1d07c8  jal         func_741F20
label_4d5c48:
    if (ctx->pc == 0x4D5C48u) {
        ctx->pc = 0x4D5C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5C44u;
        // 0x4d5c48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5C4Cu;
        goto label_4d5c4c;
    }
    ctx->pc = 0x4D5C44u;
    SET_GPR_U32(ctx, 31, 0x4D5C4Cu);
    ctx->pc = 0x4D5C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5C44u;
    // 0x4d5c48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4D5C44u, 0x4D5C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5C4Cu;
label_4d5c4c:
    // 0x4d5c4c: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x4d5c4cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_4d5c50:
    // 0x4d5c50: 0x3c013ea8  lui         $at, 0x3EA8
    ctx->pc = 0x4d5c50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
label_4d5c54:
    // 0x4d5c54: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x4d5c54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
label_4d5c58:
    // 0x4d5c58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d5c58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d5c5c:
    // 0x4d5c5c: 0x0  nop
    ctx->pc = 0x4d5c5cu;
    // NOP
label_4d5c60:
    // 0x4d5c60: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d5c60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d5c64:
    // 0x4d5c64: 0x0  nop
    ctx->pc = 0x4d5c64u;
    // NOP
label_4d5c68:
    // 0x4d5c68: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_4d5c6c:
    if (ctx->pc == 0x4D5C6Cu) {
        ctx->pc = 0x4D5C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5C68u;
        // 0x4d5c6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5C70u;
        goto label_4d5c70;
    }
    ctx->pc = 0x4D5C68u;
    {
        const bool branch_taken_0x4d5c68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D5C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5C68u;
        // 0x4d5c6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5c68) {
            ctx->pc = 0x4D5C80u;
            goto label_4d5c80;
        }
    }
    ctx->pc = 0x4D5C70u;
label_4d5c70:
    // 0x4d5c70: 0xc14df54  jal         func_537D50
label_4d5c74:
    if (ctx->pc == 0x4D5C74u) {
        ctx->pc = 0x4D5C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5C70u;
        // 0x4d5c74: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5C78u;
        goto label_4d5c78;
    }
    ctx->pc = 0x4D5C70u;
    SET_GPR_U32(ctx, 31, 0x4D5C78u);
    ctx->pc = 0x4D5C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5C70u;
    // 0x4d5c74: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4D5C70u, 0x4D5C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5C78u;
label_4d5c78:
    // 0x4d5c78: 0x10000025  b           . + 4 + (0x25 << 2)
label_4d5c7c:
    if (ctx->pc == 0x4D5C7Cu) {
        ctx->pc = 0x4D5C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5C78u;
        // 0x4d5c7c: 0xa2400020  sb          $zero, 0x20($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 32), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5C80u;
        goto label_4d5c80;
    }
    ctx->pc = 0x4D5C78u;
    {
        const bool branch_taken_0x4d5c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5C78u;
        // 0x4d5c7c: 0xa2400020  sb          $zero, 0x20($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 32), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5c78) {
            ctx->pc = 0x4D5D10u;
            goto label_4d5d10;
        }
    }
    ctx->pc = 0x4D5C80u;
label_4d5c80:
    // 0x4d5c80: 0x3c013f28  lui         $at, 0x3F28
    ctx->pc = 0x4d5c80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16168 << 16));
label_4d5c84:
    // 0x4d5c84: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x4d5c84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
label_4d5c88:
    // 0x4d5c88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d5c88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d5c8c:
    // 0x4d5c8c: 0x0  nop
    ctx->pc = 0x4d5c8cu;
    // NOP
label_4d5c90:
    // 0x4d5c90: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d5c90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d5c94:
    // 0x4d5c94: 0x0  nop
    ctx->pc = 0x4d5c94u;
    // NOP
label_4d5c98:
    // 0x4d5c98: 0x45000010  bc1f        . + 4 + (0x10 << 2)
label_4d5c9c:
    if (ctx->pc == 0x4D5C9Cu) {
        ctx->pc = 0x4D5CA0u;
        goto label_4d5ca0;
    }
    ctx->pc = 0x4D5C98u;
    {
        const bool branch_taken_0x4d5c98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d5c98) {
            ctx->pc = 0x4D5CDCu;
            goto label_4d5cdc;
        }
    }
    ctx->pc = 0x4D5CA0u;
label_4d5ca0:
    // 0x4d5ca0: 0xc189a64  jal         func_626990
label_4d5ca4:
    if (ctx->pc == 0x4D5CA4u) {
        ctx->pc = 0x4D5CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5CA0u;
        // 0x4d5ca4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5CA8u;
        goto label_4d5ca8;
    }
    ctx->pc = 0x4D5CA0u;
    SET_GPR_U32(ctx, 31, 0x4D5CA8u);
    ctx->pc = 0x4D5CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5CA0u;
    // 0x4d5ca4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x4D5CA0u, 0x4D5CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5CA8u;
label_4d5ca8:
    // 0x4d5ca8: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d5ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d5cac:
    // 0x4d5cac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d5cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4d5cb0:
    // 0x4d5cb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d5cb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d5cb4:
    // 0x4d5cb4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4d5cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4d5cb8:
    // 0x4d5cb8: 0xc1eb53a  jal         func_7AD4E8
label_4d5cbc:
    if (ctx->pc == 0x4D5CBCu) {
        ctx->pc = 0x4D5CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5CB8u;
        // 0x4d5cbc: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5CC0u;
        goto label_4d5cc0;
    }
    ctx->pc = 0x4D5CB8u;
    SET_GPR_U32(ctx, 31, 0x4D5CC0u);
    ctx->pc = 0x4D5CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5CB8u;
    // 0x4d5cbc: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4D5CB8u, 0x4D5CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5CC0u;
label_4d5cc0:
    // 0x4d5cc0: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x4d5cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_4d5cc4:
    // 0x4d5cc4: 0xc1352e8  jal         func_4D4BA0
label_4d5cc8:
    if (ctx->pc == 0x4D5CC8u) {
        ctx->pc = 0x4D5CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5CC4u;
        // 0x4d5cc8: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5CCCu;
        goto label_4d5ccc;
    }
    ctx->pc = 0x4D5CC4u;
    SET_GPR_U32(ctx, 31, 0x4D5CCCu);
    ctx->pc = 0x4D5CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5CC4u;
    // 0x4d5cc8: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D4BA0u;
    goto label_4d4ba0;
    ctx->pc = 0x4D5CCCu;
label_4d5ccc:
    // 0x4d5ccc: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d5cccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d5cd0:
    // 0x4d5cd0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4d5cd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d5cd4:
    // 0x4d5cd4: 0x1000fe7e  b           . + 4 + (-0x182 << 2)
label_4d5cd8:
    if (ctx->pc == 0x4D5CD8u) {
        ctx->pc = 0x4D5CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5CD4u;
        // 0x4d5cd8: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5CDCu;
        goto label_4d5cdc;
    }
    ctx->pc = 0x4D5CD4u;
    {
        const bool branch_taken_0x4d5cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5CD4u;
        // 0x4d5cd8: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5cd4) {
            ctx->pc = 0x4D56D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d56d0;
        }
    }
    ctx->pc = 0x4D5CDCu;
label_4d5cdc:
    // 0x4d5cdc: 0xc189a64  jal         func_626990
label_4d5ce0:
    if (ctx->pc == 0x4D5CE0u) {
        ctx->pc = 0x4D5CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5CDCu;
        // 0x4d5ce0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5CE4u;
        goto label_4d5ce4;
    }
    ctx->pc = 0x4D5CDCu;
    SET_GPR_U32(ctx, 31, 0x4D5CE4u);
    ctx->pc = 0x4D5CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5CDCu;
    // 0x4d5ce0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x626990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x626990u, 0x4D5CDCu, 0x4D5CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5CE4u;
label_4d5ce4:
    // 0x4d5ce4: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4d5ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d5ce8:
    // 0x4d5ce8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d5ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4d5cec:
    // 0x4d5cec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d5cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d5cf0:
    // 0x4d5cf0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4d5cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4d5cf4:
    // 0x4d5cf4: 0xc1eb53a  jal         func_7AD4E8
label_4d5cf8:
    if (ctx->pc == 0x4D5CF8u) {
        ctx->pc = 0x4D5CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5CF4u;
        // 0x4d5cf8: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5CFCu;
        goto label_4d5cfc;
    }
    ctx->pc = 0x4D5CF4u;
    SET_GPR_U32(ctx, 31, 0x4D5CFCu);
    ctx->pc = 0x4D5CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5CF4u;
    // 0x4d5cf8: 0xa0620001  sb          $v0, 0x1($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4D5CF4u, 0x4D5CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5CFCu;
label_4d5cfc:
    // 0x4d5cfc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4d5cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4d5d00:
    // 0x4d5d00: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d5d00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d5d04:
    // 0x4d5d04: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4d5d04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_4d5d08:
    // 0x4d5d08: 0x1000fe71  b           . + 4 + (-0x18F << 2)
label_4d5d0c:
    if (ctx->pc == 0x4D5D0Cu) {
        ctx->pc = 0x4D5D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5D08u;
        // 0x4d5d0c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5D10u;
        goto label_4d5d10;
    }
    ctx->pc = 0x4D5D08u;
    {
        const bool branch_taken_0x4d5d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5D08u;
        // 0x4d5d0c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5d08) {
            ctx->pc = 0x4D56D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d56d0;
        }
    }
    ctx->pc = 0x4D5D10u;
label_4d5d10:
    // 0x4d5d10: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
label_4d5d14:
    if (ctx->pc == 0x4D5D14u) {
        ctx->pc = 0x4D5D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5D10u;
        // 0x4d5d14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5D18u;
        goto label_4d5d18;
    }
    ctx->pc = 0x4D5D10u;
    {
        const bool branch_taken_0x4d5d10 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5D10u;
        // 0x4d5d14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5d10) {
            ctx->pc = 0x4D5D50u;
            goto label_4d5d50;
        }
    }
    ctx->pc = 0x4D5D18u;
label_4d5d18:
    // 0x4d5d18: 0xc134bc6  jal         func_4D2F18
label_4d5d1c:
    if (ctx->pc == 0x4D5D1Cu) {
        ctx->pc = 0x4D5D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5D18u;
        // 0x4d5d1c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5D20u;
        goto label_4d5d20;
    }
    ctx->pc = 0x4D5D18u;
    SET_GPR_U32(ctx, 31, 0x4D5D20u);
    ctx->pc = 0x4D5D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5D18u;
    // 0x4d5d1c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D2F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D2F18u, 0x4D5D18u, 0x4D5D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5D20u;
label_4d5d20:
    // 0x4d5d20: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_4d5d24:
    if (ctx->pc == 0x4D5D24u) {
        ctx->pc = 0x4D5D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5D20u;
        // 0x4d5d24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5D28u;
        goto label_4d5d28;
    }
    ctx->pc = 0x4D5D20u;
    {
        const bool branch_taken_0x4d5d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5D20u;
        // 0x4d5d24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5d20) {
            ctx->pc = 0x4D5D50u;
            goto label_4d5d50;
        }
    }
    ctx->pc = 0x4D5D28u;
label_4d5d28:
    // 0x4d5d28: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d5d28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_4d5d2c:
    // 0x4d5d2c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d5d2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_4d5d30:
    // 0x4d5d30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4d5d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4d5d34:
    // 0x4d5d34: 0xc131fdc  jal         func_4C7F70
label_4d5d38:
    if (ctx->pc == 0x4D5D38u) {
        ctx->pc = 0x4D5D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5D34u;
        // 0x4d5d38: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5D3Cu;
        goto label_4d5d3c;
    }
    ctx->pc = 0x4D5D34u;
    SET_GPR_U32(ctx, 31, 0x4D5D3Cu);
    ctx->pc = 0x4D5D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5D34u;
    // 0x4d5d38: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C7F70u, 0x4D5D34u, 0x4D5D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5D3Cu;
label_4d5d3c:
    // 0x4d5d3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4d5d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d5d40:
    // 0x4d5d40: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
label_4d5d44:
    if (ctx->pc == 0x4D5D44u) {
        ctx->pc = 0x4D5D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5D40u;
        // 0x4d5d44: 0x92420020  lbu         $v0, 0x20($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5D48u;
        goto label_4d5d48;
    }
    ctx->pc = 0x4D5D40u;
    {
        const bool branch_taken_0x4d5d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d5d40) {
            ctx->pc = 0x4D5D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5D40u;
            // 0x4d5d44: 0x92420020  lbu         $v0, 0x20($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5D54u;
            goto label_4d5d54;
        }
    }
    ctx->pc = 0x4D5D48u;
label_4d5d48:
    // 0x4d5d48: 0x100001b0  b           . + 4 + (0x1B0 << 2)
label_4d5d4c:
    if (ctx->pc == 0x4D5D4Cu) {
        ctx->pc = 0x4D5D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5D48u;
        // 0x4d5d4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5D50u;
        goto label_4d5d50;
    }
    ctx->pc = 0x4D5D48u;
    {
        const bool branch_taken_0x4d5d48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5D48u;
        // 0x4d5d4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5d48) {
            ctx->pc = 0x4D640Cu;
            goto label_4d640c;
        }
    }
    ctx->pc = 0x4D5D50u;
label_4d5d50:
    // 0x4d5d50: 0x92420020  lbu         $v0, 0x20($s2)
    ctx->pc = 0x4d5d50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32)));
label_4d5d54:
    // 0x4d5d54: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_4d5d58:
    if (ctx->pc == 0x4D5D58u) {
        ctx->pc = 0x4D5D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5D54u;
        // 0x4d5d58: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5D5Cu;
        goto label_4d5d5c;
    }
    ctx->pc = 0x4D5D54u;
    {
        const bool branch_taken_0x4d5d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5D54u;
        // 0x4d5d58: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5d54) {
            ctx->pc = 0x4D5D94u;
            goto label_4d5d94;
        }
    }
    ctx->pc = 0x4D5D5Cu;
label_4d5d5c:
    // 0x4d5d5c: 0x9243001f  lbu         $v1, 0x1F($s2)
    ctx->pc = 0x4d5d5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 31)));
label_4d5d60:
    // 0x4d5d60: 0x2442b598  addiu       $v0, $v0, -0x4A68
    ctx->pc = 0x4d5d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948248));
label_4d5d64:
    // 0x4d5d64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4d5d64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_4d5d68:
    // 0x4d5d68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4d5d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4d5d6c:
    // 0x4d5d6c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4d5d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4d5d70:
    // 0x4d5d70: 0x40f809  jalr        $v0
label_4d5d74:
    if (ctx->pc == 0x4D5D74u) {
        ctx->pc = 0x4D5D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5D70u;
        // 0x4d5d74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5D78u;
        goto label_4d5d78;
    }
    ctx->pc = 0x4D5D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4D5D78u);
        ctx->pc = 0x4D5D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5D70u;
        // 0x4d5d74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D5D70u, 0x4D5D78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4D5D78u;
label_4d5d78:
    // 0x4d5d78: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x4d5d78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4d5d7c:
    // 0x4d5d7c: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
label_4d5d80:
    if (ctx->pc == 0x4D5D80u) {
        ctx->pc = 0x4D5D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5D7Cu;
        // 0x4d5d80: 0xa2420020  sb          $v0, 0x20($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 32), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5D84u;
        goto label_4d5d84;
    }
    ctx->pc = 0x4D5D7Cu;
    {
        const bool branch_taken_0x4d5d7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D5D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5D7Cu;
        // 0x4d5d80: 0xa2420020  sb          $v0, 0x20($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 32), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5d7c) {
            ctx->pc = 0x4D5D88u;
            goto label_4d5d88;
        }
    }
    ctx->pc = 0x4D5D84u;
label_4d5d84:
    // 0x4d5d84: 0xa240001e  sb          $zero, 0x1E($s2)
    ctx->pc = 0x4d5d84u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 30), (uint8_t)GPR_U32(ctx, 0));
label_4d5d88:
    // 0x4d5d88: 0x92420020  lbu         $v0, 0x20($s2)
    ctx->pc = 0x4d5d88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32)));
label_4d5d8c:
    // 0x4d5d8c: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
label_4d5d90:
    if (ctx->pc == 0x4D5D90u) {
        ctx->pc = 0x4D5D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5D8Cu;
        // 0x4d5d90: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5D94u;
        goto label_4d5d94;
    }
    ctx->pc = 0x4D5D8Cu;
    {
        const bool branch_taken_0x4d5d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d5d8c) {
            ctx->pc = 0x4D5D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5D8Cu;
            // 0x4d5d90: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5DE0u;
            goto label_4d5de0;
        }
    }
    ctx->pc = 0x4D5D94u;
label_4d5d94:
    // 0x4d5d94: 0x12600011  beqz        $s3, . + 4 + (0x11 << 2)
label_4d5d98:
    if (ctx->pc == 0x4D5D98u) {
        ctx->pc = 0x4D5D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5D94u;
        // 0x4d5d98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5D9Cu;
        goto label_4d5d9c;
    }
    ctx->pc = 0x4D5D94u;
    {
        const bool branch_taken_0x4d5d94 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5D94u;
        // 0x4d5d98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5d94) {
            ctx->pc = 0x4D5DDCu;
            goto label_4d5ddc;
        }
    }
    ctx->pc = 0x4D5D9Cu;
label_4d5d9c:
    // 0x4d5d9c: 0x92500023  lbu         $s0, 0x23($s2)
    ctx->pc = 0x4d5d9cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
label_4d5da0:
    // 0x4d5da0: 0xc1349b4  jal         func_4D26D0
label_4d5da4:
    if (ctx->pc == 0x4D5DA4u) {
        ctx->pc = 0x4D5DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5DA0u;
        // 0x4d5da4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5DA8u;
        goto label_4d5da8;
    }
    ctx->pc = 0x4D5DA0u;
    SET_GPR_U32(ctx, 31, 0x4D5DA8u);
    ctx->pc = 0x4D5DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5DA0u;
    // 0x4d5da4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D26D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D26D0u, 0x4D5DA0u, 0x4D5DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5DA8u;
label_4d5da8:
    // 0x4d5da8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4d5da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4d5dac:
    // 0x4d5dac: 0x12030009  beq         $s0, $v1, . + 4 + (0x9 << 2)
label_4d5db0:
    if (ctx->pc == 0x4D5DB0u) {
        ctx->pc = 0x4D5DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5DACu;
        // 0x4d5db0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5DB4u;
        goto label_4d5db4;
    }
    ctx->pc = 0x4D5DACu;
    {
        const bool branch_taken_0x4d5dac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D5DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5DACu;
        // 0x4d5db0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5dac) {
            ctx->pc = 0x4D5DD4u;
            goto label_4d5dd4;
        }
    }
    ctx->pc = 0x4D5DB4u;
label_4d5db4:
    // 0x4d5db4: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x4d5db4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
label_4d5db8:
    // 0x4d5db8: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
label_4d5dbc:
    if (ctx->pc == 0x4D5DBCu) {
        ctx->pc = 0x4D5DC0u;
        goto label_4d5dc0;
    }
    ctx->pc = 0x4D5DB8u;
    {
        const bool branch_taken_0x4d5db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d5db8) {
            ctx->pc = 0x4D5DD4u;
            goto label_4d5dd4;
        }
    }
    ctx->pc = 0x4D5DC0u;
label_4d5dc0:
    // 0x4d5dc0: 0xc135172  jal         func_4D45C8
label_4d5dc4:
    if (ctx->pc == 0x4D5DC4u) {
        ctx->pc = 0x4D5DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5DC0u;
        // 0x4d5dc4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5DC8u;
        goto label_4d5dc8;
    }
    ctx->pc = 0x4D5DC0u;
    SET_GPR_U32(ctx, 31, 0x4D5DC8u);
    ctx->pc = 0x4D5DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5DC0u;
    // 0x4d5dc4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D45C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D45C8u, 0x4D5DC0u, 0x4D5DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5DC8u;
label_4d5dc8:
    // 0x4d5dc8: 0x14400190  bnez        $v0, . + 4 + (0x190 << 2)
label_4d5dcc:
    if (ctx->pc == 0x4D5DCCu) {
        ctx->pc = 0x4D5DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5DC8u;
        // 0x4d5dcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5DD0u;
        goto label_4d5dd0;
    }
    ctx->pc = 0x4D5DC8u;
    {
        const bool branch_taken_0x4d5dc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D5DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5DC8u;
        // 0x4d5dcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5dc8) {
            ctx->pc = 0x4D640Cu;
            goto label_4d640c;
        }
    }
    ctx->pc = 0x4D5DD0u;
label_4d5dd0:
    // 0x4d5dd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d5dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d5dd4:
    // 0x4d5dd4: 0xc134cba  jal         func_4D32E8
label_4d5dd8:
    if (ctx->pc == 0x4D5DD8u) {
        ctx->pc = 0x4D5DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5DD4u;
        // 0x4d5dd8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5DDCu;
        goto label_4d5ddc;
    }
    ctx->pc = 0x4D5DD4u;
    SET_GPR_U32(ctx, 31, 0x4D5DDCu);
    ctx->pc = 0x4D5DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5DD4u;
    // 0x4d5dd8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D32E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D32E8u, 0x4D5DD4u, 0x4D5DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5DDCu;
label_4d5ddc:
    // 0x4d5ddc: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x4d5ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4d5de0:
    // 0x4d5de0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d5de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d5de4:
    // 0x4d5de4: 0xc185dfc  jal         func_6177F0
label_4d5de8:
    if (ctx->pc == 0x4D5DE8u) {
        ctx->pc = 0x4D5DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5DE4u;
        // 0x4d5de8: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5DECu;
        goto label_4d5dec;
    }
    ctx->pc = 0x4D5DE4u;
    SET_GPR_U32(ctx, 31, 0x4D5DECu);
    ctx->pc = 0x4D5DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5DE4u;
    // 0x4d5de8: 0x8e460008  lw          $a2, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6177F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6177F0u, 0x4D5DE4u, 0x4D5DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5DECu;
label_4d5dec:
    // 0x4d5dec: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
label_4d5df0:
    if (ctx->pc == 0x4D5DF0u) {
        ctx->pc = 0x4D5DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5DECu;
        // 0x4d5df0: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5DF4u;
        goto label_4d5df4;
    }
    ctx->pc = 0x4D5DECu;
    {
        const bool branch_taken_0x4d5dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d5dec) {
            ctx->pc = 0x4D5DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5DECu;
            // 0x4d5df0: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5E44u;
            goto label_4d5e44;
        }
    }
    ctx->pc = 0x4D5DF4u;
label_4d5df4:
    // 0x4d5df4: 0xc16d99c  jal         func_5B6670
label_4d5df8:
    if (ctx->pc == 0x4D5DF8u) {
        ctx->pc = 0x4D5DFCu;
        goto label_4d5dfc;
    }
    ctx->pc = 0x4D5DF4u;
    SET_GPR_U32(ctx, 31, 0x4D5DFCu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4D5DF4u, 0x4D5DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5DFCu;
label_4d5dfc:
    // 0x4d5dfc: 0x10400182  beqz        $v0, . + 4 + (0x182 << 2)
label_4d5e00:
    if (ctx->pc == 0x4D5E00u) {
        ctx->pc = 0x4D5E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5DFCu;
        // 0x4d5e00: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5E04u;
        goto label_4d5e04;
    }
    ctx->pc = 0x4D5DFCu;
    {
        const bool branch_taken_0x4d5dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5DFCu;
        // 0x4d5e00: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5dfc) {
            ctx->pc = 0x4D6408u;
            goto label_4d6408;
        }
    }
    ctx->pc = 0x4D5E04u;
label_4d5e04:
    // 0x4d5e04: 0x9623046a  lhu         $v1, 0x46A($s1)
    ctx->pc = 0x4d5e04u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1130)));
label_4d5e08:
    // 0x4d5e08: 0x14620180  bne         $v1, $v0, . + 4 + (0x180 << 2)
label_4d5e0c:
    if (ctx->pc == 0x4D5E0Cu) {
        ctx->pc = 0x4D5E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5E08u;
        // 0x4d5e0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5E10u;
        goto label_4d5e10;
    }
    ctx->pc = 0x4D5E08u;
    {
        const bool branch_taken_0x4d5e08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D5E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5E08u;
        // 0x4d5e0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5e08) {
            ctx->pc = 0x4D640Cu;
            goto label_4d640c;
        }
    }
    ctx->pc = 0x4D5E10u;
label_4d5e10:
    // 0x4d5e10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d5e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4d5e14:
    // 0x4d5e14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d5e14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d5e18:
    // 0x4d5e18: 0xc1eb53a  jal         func_7AD4E8
label_4d5e1c:
    if (ctx->pc == 0x4D5E1Cu) {
        ctx->pc = 0x4D5E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5E18u;
        // 0x4d5e1c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5E20u;
        goto label_4d5e20;
    }
    ctx->pc = 0x4D5E18u;
    SET_GPR_U32(ctx, 31, 0x4D5E20u);
    ctx->pc = 0x4D5E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5E18u;
    // 0x4d5e1c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4D5E18u, 0x4D5E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5E20u;
label_4d5e20:
    // 0x4d5e20: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4d5e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4d5e24:
    // 0x4d5e24: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d5e24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d5e28:
    // 0x4d5e28: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4d5e28u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_4d5e2c:
    // 0x4d5e2c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4d5e2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d5e30:
    // 0x4d5e30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d5e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d5e34:
    // 0x4d5e34: 0xc12e198  jal         func_4B8660
label_4d5e38:
    if (ctx->pc == 0x4D5E38u) {
        ctx->pc = 0x4D5E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5E34u;
        // 0x4d5e38: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5E3Cu;
        goto label_4d5e3c;
    }
    ctx->pc = 0x4D5E34u;
    SET_GPR_U32(ctx, 31, 0x4D5E3Cu);
    ctx->pc = 0x4D5E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5E34u;
    // 0x4d5e38: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4D5E34u, 0x4D5E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5E3Cu;
label_4d5e3c:
    // 0x4d5e3c: 0x10000173  b           . + 4 + (0x173 << 2)
label_4d5e40:
    if (ctx->pc == 0x4D5E40u) {
        ctx->pc = 0x4D5E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5E3Cu;
        // 0x4d5e40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5E44u;
        goto label_4d5e44;
    }
    ctx->pc = 0x4D5E3Cu;
    {
        const bool branch_taken_0x4d5e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5E3Cu;
        // 0x4d5e40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5e3c) {
            ctx->pc = 0x4D640Cu;
            goto label_4d640c;
        }
    }
    ctx->pc = 0x4D5E44u;
label_4d5e44:
    // 0x4d5e44: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4d5e44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
label_4d5e48:
    // 0x4d5e48: 0x1440016a  bnez        $v0, . + 4 + (0x16A << 2)
label_4d5e4c:
    if (ctx->pc == 0x4D5E4Cu) {
        ctx->pc = 0x4D5E50u;
        goto label_4d5e50;
    }
    ctx->pc = 0x4D5E48u;
    {
        const bool branch_taken_0x4d5e48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d5e48) {
            ctx->pc = 0x4D63F4u;
            goto label_4d63f4;
        }
    }
    ctx->pc = 0x4D5E50u;
label_4d5e50:
    // 0x4d5e50: 0xc16dc0c  jal         func_5B7030
label_4d5e54:
    if (ctx->pc == 0x4D5E54u) {
        ctx->pc = 0x4D5E58u;
        goto label_4d5e58;
    }
    ctx->pc = 0x4D5E50u;
    SET_GPR_U32(ctx, 31, 0x4D5E58u);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4D5E50u, 0x4D5E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5E58u;
label_4d5e58:
    // 0x4d5e58: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x4d5e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_4d5e5c:
    // 0x4d5e5c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x4d5e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_4d5e60:
    // 0x4d5e60: 0x12a00119  beqz        $s5, . + 4 + (0x119 << 2)
label_4d5e64:
    if (ctx->pc == 0x4D5E64u) {
        ctx->pc = 0x4D5E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5E60u;
        // 0x4d5e64: 0xae430014  sw          $v1, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5E68u;
        goto label_4d5e68;
    }
    ctx->pc = 0x4D5E60u;
    {
        const bool branch_taken_0x4d5e60 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5E60u;
        // 0x4d5e64: 0xae430014  sw          $v1, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5e60) {
            ctx->pc = 0x4D62C8u;
            goto label_4d62c8;
        }
    }
    ctx->pc = 0x4D5E68u;
label_4d5e68:
    // 0x4d5e68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d5e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d5e6c:
    // 0x4d5e6c: 0xc13514c  jal         func_4D4530
label_4d5e70:
    if (ctx->pc == 0x4D5E70u) {
        ctx->pc = 0x4D5E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5E6Cu;
        // 0x4d5e70: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5E74u;
        goto label_4d5e74;
    }
    ctx->pc = 0x4D5E6Cu;
    SET_GPR_U32(ctx, 31, 0x4D5E74u);
    ctx->pc = 0x4D5E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5E6Cu;
    // 0x4d5e70: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D4530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D4530u, 0x4D5E6Cu, 0x4D5E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5E74u;
label_4d5e74:
    // 0x4d5e74: 0x92450027  lbu         $a1, 0x27($s2)
    ctx->pc = 0x4d5e74u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 39)));
label_4d5e78:
    // 0x4d5e78: 0xc18357a  jal         func_60D5E8
label_4d5e7c:
    if (ctx->pc == 0x4D5E7Cu) {
        ctx->pc = 0x4D5E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5E78u;
        // 0x4d5e7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5E80u;
        goto label_4d5e80;
    }
    ctx->pc = 0x4D5E78u;
    SET_GPR_U32(ctx, 31, 0x4D5E80u);
    ctx->pc = 0x4D5E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5E78u;
    // 0x4d5e7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60D5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D5E8u, 0x4D5E78u, 0x4D5E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5E80u;
label_4d5e80:
    // 0x4d5e80: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4d5e80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d5e84:
    // 0x4d5e84: 0x2a820003  slti        $v0, $s4, 0x3
    ctx->pc = 0x4d5e84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)3) ? 1 : 0);
label_4d5e88:
    // 0x4d5e88: 0x144000d8  bnez        $v0, . + 4 + (0xD8 << 2)
label_4d5e8c:
    if (ctx->pc == 0x4D5E8Cu) {
        ctx->pc = 0x4D5E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5E88u;
        // 0x4d5e8c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5E90u;
        goto label_4d5e90;
    }
    ctx->pc = 0x4D5E88u;
    {
        const bool branch_taken_0x4d5e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D5E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5E88u;
        // 0x4d5e8c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5e88) {
            ctx->pc = 0x4D61ECu;
            goto label_4d61ec;
        }
    }
    ctx->pc = 0x4D5E90u;
label_4d5e90:
    // 0x4d5e90: 0x128200a3  beq         $s4, $v0, . + 4 + (0xA3 << 2)
label_4d5e94:
    if (ctx->pc == 0x4D5E94u) {
        ctx->pc = 0x4D5E98u;
        goto label_4d5e98;
    }
    ctx->pc = 0x4D5E90u;
    {
        const bool branch_taken_0x4d5e90 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x4d5e90) {
            ctx->pc = 0x4D6120u;
            goto label_4d6120;
        }
    }
    ctx->pc = 0x4D5E98u;
label_4d5e98:
    // 0x4d5e98: 0xc17819c  jal         func_5E0670
label_4d5e9c:
    if (ctx->pc == 0x4D5E9Cu) {
        ctx->pc = 0x4D5EA0u;
        goto label_4d5ea0;
    }
    ctx->pc = 0x4D5E98u;
    SET_GPR_U32(ctx, 31, 0x4D5EA0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D5E98u, 0x4D5EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5EA0u;
label_4d5ea0:
    // 0x4d5ea0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d5ea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_4d5ea4:
    // 0x4d5ea4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4d5ea4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
label_4d5ea8:
    // 0x4d5ea8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d5ea8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4d5eac:
    // 0x4d5eac: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d5eacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_4d5eb0:
    // 0x4d5eb0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d5eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_4d5eb4:
    // 0x4d5eb4: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4d5eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_4d5eb8:
    // 0x4d5eb8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4d5eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_4d5ebc:
    // 0x4d5ebc: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x4d5ebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d5ec0:
    // 0x4d5ec0: 0x96300ba0  lhu         $s0, 0xBA0($s1)
    ctx->pc = 0x4d5ec0u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2976)));
label_4d5ec4:
    // 0x4d5ec4: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
label_4d5ec8:
    if (ctx->pc == 0x4D5EC8u) {
        ctx->pc = 0x4D5EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5EC4u;
        // 0x4d5ec8: 0x46000d01  sub.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5ECCu;
        goto label_4d5ecc;
    }
    ctx->pc = 0x4D5EC4u;
    {
        const bool branch_taken_0x4d5ec4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5EC4u;
        // 0x4d5ec8: 0x46000d01  sub.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5ec4) {
            ctx->pc = 0x4D5F28u;
            goto label_4d5f28;
        }
    }
    ctx->pc = 0x4D5ECCu;
label_4d5ecc:
    // 0x4d5ecc: 0x12600016  beqz        $s3, . + 4 + (0x16 << 2)
label_4d5ed0:
    if (ctx->pc == 0x4D5ED0u) {
        ctx->pc = 0x4D5ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5ECCu;
        // 0x4d5ed0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5ED4u;
        goto label_4d5ed4;
    }
    ctx->pc = 0x4D5ECCu;
    {
        const bool branch_taken_0x4d5ecc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5ECCu;
        // 0x4d5ed0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5ecc) {
            ctx->pc = 0x4D5F28u;
            goto label_4d5f28;
        }
    }
    ctx->pc = 0x4D5ED4u;
label_4d5ed4:
    // 0x4d5ed4: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x4d5ed4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
label_4d5ed8:
    // 0x4d5ed8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_4d5edc:
    if (ctx->pc == 0x4D5EDCu) {
        ctx->pc = 0x4D5EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5ED8u;
        // 0x4d5edc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5EE0u;
        goto label_4d5ee0;
    }
    ctx->pc = 0x4D5ED8u;
    {
        const bool branch_taken_0x4d5ed8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D5EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5ED8u;
        // 0x4d5edc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5ed8) {
            ctx->pc = 0x4D5EECu;
            goto label_4d5eec;
        }
    }
    ctx->pc = 0x4D5EE0u;
label_4d5ee0:
    // 0x4d5ee0: 0x92630b30  lbu         $v1, 0xB30($s3)
    ctx->pc = 0x4d5ee0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
label_4d5ee4:
    // 0x4d5ee4: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
label_4d5ee8:
    if (ctx->pc == 0x4D5EE8u) {
        ctx->pc = 0x4D5EECu;
        goto label_4d5eec;
    }
    ctx->pc = 0x4D5EE4u;
    {
        const bool branch_taken_0x4d5ee4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d5ee4) {
            ctx->pc = 0x4D5F28u;
            goto label_4d5f28;
        }
    }
    ctx->pc = 0x4D5EECu;
label_4d5eec:
    // 0x4d5eec: 0xc181624  jal         func_605890
label_4d5ef0:
    if (ctx->pc == 0x4D5EF0u) {
        ctx->pc = 0x4D5EF4u;
        goto label_4d5ef4;
    }
    ctx->pc = 0x4D5EECu;
    SET_GPR_U32(ctx, 31, 0x4D5EF4u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x4D5EECu, 0x4D5EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5EF4u;
label_4d5ef4:
    // 0x4d5ef4: 0x2c420096  sltiu       $v0, $v0, 0x96
    ctx->pc = 0x4d5ef4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)150) ? 1 : 0);
label_4d5ef8:
    // 0x4d5ef8: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_4d5efc:
    if (ctx->pc == 0x4D5EFCu) {
        ctx->pc = 0x4D5EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5EF8u;
        // 0x4d5efc: 0x108082  srl         $s0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5F00u;
        goto label_4d5f00;
    }
    ctx->pc = 0x4D5EF8u;
    {
        const bool branch_taken_0x4d5ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d5ef8) {
            ctx->pc = 0x4D5EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5EF8u;
            // 0x4d5efc: 0x108082  srl         $s0, $s0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5F28u;
            goto label_4d5f28;
        }
    }
    ctx->pc = 0x4D5F00u;
label_4d5f00:
    // 0x4d5f00: 0xc16d9b0  jal         func_5B66C0
label_4d5f04:
    if (ctx->pc == 0x4D5F04u) {
        ctx->pc = 0x4D5F08u;
        goto label_4d5f08;
    }
    ctx->pc = 0x4D5F00u;
    SET_GPR_U32(ctx, 31, 0x4D5F08u);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x4D5F00u, 0x4D5F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5F08u;
label_4d5f08:
    // 0x4d5f08: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_4d5f0c:
    if (ctx->pc == 0x4D5F0Cu) {
        ctx->pc = 0x4D5F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5F08u;
        // 0x4d5f0c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5F10u;
        goto label_4d5f10;
    }
    ctx->pc = 0x4D5F08u;
    {
        const bool branch_taken_0x4d5f08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d5f08) {
            ctx->pc = 0x4D5F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5F08u;
            // 0x4d5f0c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5F28u;
            goto label_4d5f28;
        }
    }
    ctx->pc = 0x4D5F10u;
label_4d5f10:
    // 0x4d5f10: 0x8e62031c  lw          $v0, 0x31C($s3)
    ctx->pc = 0x4d5f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
label_4d5f14:
    // 0x4d5f14: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x4d5f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_4d5f18:
    // 0x4d5f18: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d5f18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_4d5f1c:
    // 0x4d5f1c: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
label_4d5f20:
    if (ctx->pc == 0x4D5F20u) {
        ctx->pc = 0x4D5F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5F1Cu;
        // 0x4d5f20: 0x108082  srl         $s0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5F24u;
        goto label_4d5f24;
    }
    ctx->pc = 0x4D5F1Cu;
    {
        const bool branch_taken_0x4d5f1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4D5F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5F1Cu;
        // 0x4d5f20: 0x108082  srl         $s0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5f1c) {
            ctx->pc = 0x4D5F28u;
            goto label_4d5f28;
        }
    }
    ctx->pc = 0x4D5F24u;
label_4d5f24:
    // 0x4d5f24: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4d5f24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d5f28:
    // 0x4d5f28: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x4d5f28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
label_4d5f2c:
    // 0x4d5f2c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d5f2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d5f30:
    // 0x4d5f30: 0x0  nop
    ctx->pc = 0x4d5f30u;
    // NOP
label_4d5f34:
    // 0x4d5f34: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4d5f34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d5f38:
    // 0x4d5f38: 0x0  nop
    ctx->pc = 0x4d5f38u;
    // NOP
label_4d5f3c:
    // 0x4d5f3c: 0x45000019  bc1f        . + 4 + (0x19 << 2)
label_4d5f40:
    if (ctx->pc == 0x4D5F40u) {
        ctx->pc = 0x4D5F44u;
        goto label_4d5f44;
    }
    ctx->pc = 0x4D5F3Cu;
    {
        const bool branch_taken_0x4d5f3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d5f3c) {
            ctx->pc = 0x4D5FA4u;
            goto label_4d5fa4;
        }
    }
    ctx->pc = 0x4D5F44u;
label_4d5f44:
    // 0x4d5f44: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4d5f44u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
label_4d5f48:
    // 0x4d5f48: 0x44032000  mfc1        $v1, $f4
    ctx->pc = 0x4d5f48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_4d5f4c:
    // 0x4d5f4c: 0x46140041  sub.s       $f1, $f0, $f20
    ctx->pc = 0x4d5f4cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
label_4d5f50:
    // 0x4d5f50: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x4d5f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_4d5f54:
    // 0x4d5f54: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4d5f54u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
label_4d5f58:
    // 0x4d5f58: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x4d5f58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_4d5f5c:
    // 0x4d5f5c: 0x5840000b  blezl       $v0, . + 4 + (0xB << 2)
label_4d5f60:
    if (ctx->pc == 0x4D5F60u) {
        ctx->pc = 0x4D5F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5F5Cu;
        // 0x4d5f60: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5F64u;
        goto label_4d5f64;
    }
    ctx->pc = 0x4D5F5Cu;
    {
        const bool branch_taken_0x4d5f5c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x4d5f5c) {
            ctx->pc = 0x4D5F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5F5Cu;
            // 0x4d5f60: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5F8Cu;
            goto label_4d5f8c;
        }
    }
    ctx->pc = 0x4D5F64u;
label_4d5f64:
    // 0x4d5f64: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4d5f64u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
label_4d5f68:
    // 0x4d5f68: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x4d5f68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_4d5f6c:
    // 0x4d5f6c: 0x21a00  sll         $v1, $v0, 8
    ctx->pc = 0x4d5f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_4d5f70:
    // 0x4d5f70: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_4d5f74:
    if (ctx->pc == 0x4D5F74u) {
        ctx->pc = 0x4D5F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5F70u;
        // 0x4d5f74: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5F78u;
        goto label_4d5f78;
    }
    ctx->pc = 0x4D5F70u;
    {
        const bool branch_taken_0x4d5f70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d5f70) {
            ctx->pc = 0x4D5F74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5F70u;
            // 0x4d5f74: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5F78u;
            goto label_4d5f78;
        }
    }
    ctx->pc = 0x4D5F78u;
label_4d5f78:
    // 0x4d5f78: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x4d5f78u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_4d5f7c:
    // 0x4d5f7c: 0x64001a  div         $zero, $v1, $a0
    ctx->pc = 0x4d5f7cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_4d5f80:
    // 0x4d5f80: 0x1812  mflo        $v1
    ctx->pc = 0x4d5f80u;
    SET_GPR_U64(ctx, 3, ctx->lo);
label_4d5f84:
    // 0x4d5f84: 0x10000006  b           . + 4 + (0x6 << 2)
label_4d5f88:
    if (ctx->pc == 0x4D5F88u) {
        ctx->pc = 0x4D5F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5F84u;
        // 0x4d5f88: 0x2031021  addu        $v0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5F8Cu;
        goto label_4d5f8c;
    }
    ctx->pc = 0x4D5F84u;
    {
        const bool branch_taken_0x4d5f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D5F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5F84u;
        // 0x4d5f88: 0x2031021  addu        $v0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d5f84) {
            ctx->pc = 0x4D5FA0u;
            goto label_4d5fa0;
        }
    }
    ctx->pc = 0x4D5F8Cu;
label_4d5f8c:
    // 0x4d5f8c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_4d5f90:
    if (ctx->pc == 0x4D5F90u) {
        ctx->pc = 0x4D5F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5F8Cu;
        // 0x4d5f90: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5F94u;
        goto label_4d5f94;
    }
    ctx->pc = 0x4D5F8Cu;
    {
        const bool branch_taken_0x4d5f8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d5f8c) {
            ctx->pc = 0x4D5F90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D5F8Cu;
            // 0x4d5f90: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D5F94u;
            goto label_4d5f94;
        }
    }
    ctx->pc = 0x4D5F94u;
label_4d5f94:
    // 0x4d5f94: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x4d5f94u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_4d5f98:
    // 0x4d5f98: 0x1012  mflo        $v0
    ctx->pc = 0x4d5f98u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_4d5f9c:
    // 0x4d5f9c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4d5f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_4d5fa0:
    // 0x4d5fa0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4d5fa0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_4d5fa4:
    // 0x4d5fa4: 0xc15146e  jal         func_5451B8
label_4d5fa8:
    if (ctx->pc == 0x4D5FA8u) {
        ctx->pc = 0x4D5FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5FA4u;
        // 0x4d5fa8: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5FACu;
        goto label_4d5fac;
    }
    ctx->pc = 0x4D5FA4u;
    SET_GPR_U32(ctx, 31, 0x4D5FACu);
    ctx->pc = 0x4D5FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5FA4u;
    // 0x4d5fa8: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4D5FA4u, 0x4D5FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5FACu;
label_4d5fac:
    // 0x4d5fac: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4d5facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_4d5fb0:
    // 0x4d5fb0: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
label_4d5fb4:
    if (ctx->pc == 0x4D5FB4u) {
        ctx->pc = 0x4D5FB8u;
        goto label_4d5fb8;
    }
    ctx->pc = 0x4D5FB0u;
    {
        const bool branch_taken_0x4d5fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d5fb0) {
            ctx->pc = 0x4D5FE0u;
            goto label_4d5fe0;
        }
    }
    ctx->pc = 0x4D5FB8u;
label_4d5fb8:
    // 0x4d5fb8: 0xc16cdfe  jal         func_5B37F8
label_4d5fbc:
    if (ctx->pc == 0x4D5FBCu) {
        ctx->pc = 0x4D5FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5FB8u;
        // 0x4d5fbc: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5FC0u;
        goto label_4d5fc0;
    }
    ctx->pc = 0x4D5FB8u;
    SET_GPR_U32(ctx, 31, 0x4D5FC0u);
    ctx->pc = 0x4D5FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5FB8u;
    // 0x4d5fbc: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B37F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B37F8u, 0x4D5FB8u, 0x4D5FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5FC0u;
label_4d5fc0:
    // 0x4d5fc0: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x4d5fc0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4d5fc4:
    // 0x4d5fc4: 0x0  nop
    ctx->pc = 0x4d5fc4u;
    // NOP
label_4d5fc8:
    // 0x4d5fc8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4d5fc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
label_4d5fcc:
    // 0x4d5fcc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4d5fccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_4d5fd0:
    // 0x4d5fd0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4d5fd0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_4d5fd4:
    // 0x4d5fd4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x4d5fd4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_4d5fd8:
    // 0x4d5fd8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4d5fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_4d5fdc:
    // 0x4d5fdc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4d5fdcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_4d5fe0:
    // 0x4d5fe0: 0xc1782b6  jal         func_5E0AD8
label_4d5fe4:
    if (ctx->pc == 0x4D5FE4u) {
        ctx->pc = 0x4D5FE8u;
        goto label_4d5fe8;
    }
    ctx->pc = 0x4D5FE0u;
    SET_GPR_U32(ctx, 31, 0x4D5FE8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4D5FE0u, 0x4D5FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5FE8u;
label_4d5fe8:
    // 0x4d5fe8: 0xc16a496  jal         func_5A9258
label_4d5fec:
    if (ctx->pc == 0x4D5FECu) {
        ctx->pc = 0x4D5FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5FE8u;
        // 0x4d5fec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5FF0u;
        goto label_4d5ff0;
    }
    ctx->pc = 0x4D5FE8u;
    SET_GPR_U32(ctx, 31, 0x4D5FF0u);
    ctx->pc = 0x4D5FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5FE8u;
    // 0x4d5fec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D5FE8u, 0x4D5FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5FF0u;
label_4d5ff0:
    // 0x4d5ff0: 0xc16db44  jal         func_5B6D10
label_4d5ff4:
    if (ctx->pc == 0x4D5FF4u) {
        ctx->pc = 0x4D5FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D5FF0u;
        // 0x4d5ff4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D5FF8u;
        goto label_4d5ff8;
    }
    ctx->pc = 0x4D5FF0u;
    SET_GPR_U32(ctx, 31, 0x4D5FF8u);
    ctx->pc = 0x4D5FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D5FF0u;
    // 0x4d5ff4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6D10u, 0x4D5FF0u, 0x4D5FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D5FF8u;
label_4d5ff8:
    // 0x4d5ff8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_4d5ffc:
    if (ctx->pc == 0x4D5FFCu) {
        ctx->pc = 0x4D6000u;
        goto label_4d6000;
    }
    ctx->pc = 0x4D5FF8u;
    {
        const bool branch_taken_0x4d5ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d5ff8) {
            ctx->pc = 0x4D6020u;
            goto label_4d6020;
        }
    }
    ctx->pc = 0x4D6000u;
label_4d6000:
    // 0x4d6000: 0xc186736  jal         func_619CD8
label_4d6004:
    if (ctx->pc == 0x4D6004u) {
        ctx->pc = 0x4D6004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6000u;
        // 0x4d6004: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6008u;
        goto label_4d6008;
    }
    ctx->pc = 0x4D6000u;
    SET_GPR_U32(ctx, 31, 0x4D6008u);
    ctx->pc = 0x4D6004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6000u;
    // 0x4d6004: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x4D6000u, 0x4D6008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6008u;
label_4d6008:
    // 0x4d6008: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4d6008u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d600c:
    // 0x4d600c: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x4d600cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_4d6010:
    // 0x4d6010: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_4d6014:
    if (ctx->pc == 0x4D6014u) {
        ctx->pc = 0x4D6014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6010u;
        // 0x4d6014: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6018u;
        goto label_4d6018;
    }
    ctx->pc = 0x4D6010u;
    {
        const bool branch_taken_0x4d6010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6010u;
        // 0x4d6014: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6010) {
            ctx->pc = 0x4D6020u;
            goto label_4d6020;
        }
    }
    ctx->pc = 0x4D6018u;
label_4d6018:
    // 0x4d6018: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_4d601c:
    if (ctx->pc == 0x4D601Cu) {
        ctx->pc = 0x4D601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6018u;
        // 0x4d601c: 0x108042  srl         $s0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6020u;
        goto label_4d6020;
    }
    ctx->pc = 0x4D6018u;
    {
        const bool branch_taken_0x4d6018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d6018) {
            ctx->pc = 0x4D601Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6018u;
            // 0x4d601c: 0x108042  srl         $s0, $s0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6020u;
            goto label_4d6020;
        }
    }
    ctx->pc = 0x4D6020u;
label_4d6020:
    // 0x4d6020: 0xc1472da  jal         func_51CB68
label_4d6024:
    if (ctx->pc == 0x4D6024u) {
        ctx->pc = 0x4D6028u;
        goto label_4d6028;
    }
    ctx->pc = 0x4D6020u;
    SET_GPR_U32(ctx, 31, 0x4D6028u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D6020u, 0x4D6028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6028u;
label_4d6028:
    // 0x4d6028: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d6028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d602c:
    // 0x4d602c: 0xc14750a  jal         func_51D428
label_4d6030:
    if (ctx->pc == 0x4D6030u) {
        ctx->pc = 0x4D6030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D602Cu;
        // 0x4d6030: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6034u;
        goto label_4d6034;
    }
    ctx->pc = 0x4D602Cu;
    SET_GPR_U32(ctx, 31, 0x4D6034u);
    ctx->pc = 0x4D6030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D602Cu;
    // 0x4d6030: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4D602Cu, 0x4D6034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6034u;
label_4d6034:
    // 0x4d6034: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x4d6034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4d6038:
    // 0x4d6038: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d6038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d603c:
    // 0x4d603c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4d603cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d6040:
    // 0x4d6040: 0xc1672a0  jal         func_59CA80
label_4d6044:
    if (ctx->pc == 0x4D6044u) {
        ctx->pc = 0x4D6044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6040u;
        // 0x4d6044: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6048u;
        goto label_4d6048;
    }
    ctx->pc = 0x4D6040u;
    SET_GPR_U32(ctx, 31, 0x4D6048u);
    ctx->pc = 0x4D6044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6040u;
    // 0x4d6044: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4D6040u, 0x4D6048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6048u;
label_4d6048:
    // 0x4d6048: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
label_4d604c:
    if (ctx->pc == 0x4D604Cu) {
        ctx->pc = 0x4D604Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6048u;
        // 0x4d604c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6050u;
        goto label_4d6050;
    }
    ctx->pc = 0x4D6048u;
    {
        const bool branch_taken_0x4d6048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D604Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6048u;
        // 0x4d604c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6048) {
            ctx->pc = 0x4D60B4u;
            goto label_4d60b4;
        }
    }
    ctx->pc = 0x4D6050u;
label_4d6050:
    // 0x4d6050: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d6054:
    // 0x4d6054: 0xc1d07e8  jal         func_741FA0
label_4d6058:
    if (ctx->pc == 0x4D6058u) {
        ctx->pc = 0x4D6058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6054u;
        // 0x4d6058: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D605Cu;
        goto label_4d605c;
    }
    ctx->pc = 0x4D6054u;
    SET_GPR_U32(ctx, 31, 0x4D605Cu);
    ctx->pc = 0x4D6058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6054u;
    // 0x4d6058: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4D6054u, 0x4D605Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D605Cu;
label_4d605c:
    // 0x4d605c: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x4d605cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_4d6060:
    // 0x4d6060: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_4d6064:
    if (ctx->pc == 0x4D6064u) {
        ctx->pc = 0x4D6064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6060u;
        // 0x4d6064: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6068u;
        goto label_4d6068;
    }
    ctx->pc = 0x4D6060u;
    {
        const bool branch_taken_0x4d6060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D6064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6060u;
        // 0x4d6064: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6060) {
            ctx->pc = 0x4D60B4u;
            goto label_4d60b4;
        }
    }
    ctx->pc = 0x4D6068u;
label_4d6068:
    // 0x4d6068: 0xc17819c  jal         func_5E0670
label_4d606c:
    if (ctx->pc == 0x4D606Cu) {
        ctx->pc = 0x4D6070u;
        goto label_4d6070;
    }
    ctx->pc = 0x4D6068u;
    SET_GPR_U32(ctx, 31, 0x4D6070u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D6068u, 0x4D6070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6070u;
label_4d6070:
    // 0x4d6070: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d6070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
label_4d6074:
    // 0x4d6074: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4d6074u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
label_4d6078:
    // 0x4d6078: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d6078u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_4d607c:
    // 0x4d607c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d607cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_4d6080:
    // 0x4d6080: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d6080u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_4d6084:
    // 0x4d6084: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4d6084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_4d6088:
    // 0x4d6088: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4d6088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_4d608c:
    // 0x4d608c: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x4d608cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d6090:
    // 0x4d6090: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4d6090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4d6094:
    // 0x4d6094: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4d6094u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_4d6098:
    // 0x4d6098: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d6098u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d609c:
    // 0x4d609c: 0x0  nop
    ctx->pc = 0x4d609cu;
    // NOP
label_4d60a0:
    // 0x4d60a0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_4d60a4:
    if (ctx->pc == 0x4D60A4u) {
        ctx->pc = 0x4D60A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D60A0u;
        // 0x4d60a4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D60A8u;
        goto label_4d60a8;
    }
    ctx->pc = 0x4D60A0u;
    {
        const bool branch_taken_0x4d60a0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D60A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D60A0u;
        // 0x4d60a4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d60a0) {
            ctx->pc = 0x4D60ACu;
            goto label_4d60ac;
        }
    }
    ctx->pc = 0x4D60A8u;
label_4d60a8:
    // 0x4d60a8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4d60a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d60ac:
    // 0x4d60ac: 0x1060004f  beqz        $v1, . + 4 + (0x4F << 2)
label_4d60b0:
    if (ctx->pc == 0x4D60B0u) {
        ctx->pc = 0x4D60B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D60ACu;
        // 0x4d60b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D60B4u;
        goto label_4d60b4;
    }
    ctx->pc = 0x4D60ACu;
    {
        const bool branch_taken_0x4d60ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D60B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D60ACu;
        // 0x4d60b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d60ac) {
            ctx->pc = 0x4D61ECu;
            goto label_4d61ec;
        }
    }
    ctx->pc = 0x4D60B4u;
label_4d60b4:
    // 0x4d60b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d60b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d60b8:
    // 0x4d60b8: 0xc1eb53a  jal         func_7AD4E8
label_4d60bc:
    if (ctx->pc == 0x4D60BCu) {
        ctx->pc = 0x4D60BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D60B8u;
        // 0x4d60bc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D60C0u;
        goto label_4d60c0;
    }
    ctx->pc = 0x4D60B8u;
    SET_GPR_U32(ctx, 31, 0x4D60C0u);
    ctx->pc = 0x4D60BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D60B8u;
    // 0x4d60bc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4D60B8u, 0x4D60C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D60C0u;
label_4d60c0:
    // 0x4d60c0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4d60c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4d60c4:
    // 0x4d60c4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4d60c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_4d60c8:
    // 0x4d60c8: 0x1682000a  bne         $s4, $v0, . + 4 + (0xA << 2)
label_4d60cc:
    if (ctx->pc == 0x4D60CCu) {
        ctx->pc = 0x4D60CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D60C8u;
        // 0x4d60cc: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D60D0u;
        goto label_4d60d0;
    }
    ctx->pc = 0x4D60C8u;
    {
        const bool branch_taken_0x4d60c8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D60CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D60C8u;
        // 0x4d60cc: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d60c8) {
            ctx->pc = 0x4D60F4u;
            goto label_4d60f4;
        }
    }
    ctx->pc = 0x4D60D0u;
label_4d60d0:
    // 0x4d60d0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4d60d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d60d4:
    // 0x4d60d4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d60d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d60d8:
    // 0x4d60d8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4d60d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d60dc:
    // 0x4d60dc: 0xa3b00002  sb          $s0, 0x2($sp)
    ctx->pc = 0x4d60dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 16));
label_4d60e0:
    // 0x4d60e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d60e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d60e4:
    // 0x4d60e4: 0xc12e198  jal         func_4B8660
label_4d60e8:
    if (ctx->pc == 0x4D60E8u) {
        ctx->pc = 0x4D60E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D60E4u;
        // 0x4d60e8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D60ECu;
        goto label_4d60ec;
    }
    ctx->pc = 0x4D60E4u;
    SET_GPR_U32(ctx, 31, 0x4D60ECu);
    ctx->pc = 0x4D60E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D60E4u;
    // 0x4d60e8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4D60E4u, 0x4D60ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D60ECu;
label_4d60ec:
    // 0x4d60ec: 0x100000c6  b           . + 4 + (0xC6 << 2)
label_4d60f0:
    if (ctx->pc == 0x4D60F0u) {
        ctx->pc = 0x4D60F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D60ECu;
        // 0x4d60f0: 0xa2500027  sb          $s0, 0x27($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 39), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D60F4u;
        goto label_4d60f4;
    }
    ctx->pc = 0x4D60ECu;
    {
        const bool branch_taken_0x4d60ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D60F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D60ECu;
        // 0x4d60f0: 0xa2500027  sb          $s0, 0x27($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 39), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d60ec) {
            ctx->pc = 0x4D6408u;
            goto label_4d6408;
        }
    }
    ctx->pc = 0x4D60F4u;
label_4d60f4:
    // 0x4d60f4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d60f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d60f8:
    // 0x4d60f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d60f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d60fc:
    // 0x4d60fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4d60fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4d6100:
    // 0x4d6100: 0xc12e2d4  jal         func_4B8B50
label_4d6104:
    if (ctx->pc == 0x4D6104u) {
        ctx->pc = 0x4D6104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6100u;
        // 0x4d6104: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6108u;
        goto label_4d6108;
    }
    ctx->pc = 0x4D6100u;
    SET_GPR_U32(ctx, 31, 0x4D6108u);
    ctx->pc = 0x4D6104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6100u;
    // 0x4d6104: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4D6100u, 0x4D6108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6108u;
label_4d6108:
    // 0x4d6108: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4d6108u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
label_4d610c:
    // 0x4d610c: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4d610cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28576)));
label_4d6110:
    // 0x4d6110: 0xc16d128  jal         func_5B44A0
label_4d6114:
    if (ctx->pc == 0x4D6114u) {
        ctx->pc = 0x4D6114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6110u;
        // 0x4d6114: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6118u;
        goto label_4d6118;
    }
    ctx->pc = 0x4D6110u;
    SET_GPR_U32(ctx, 31, 0x4D6118u);
    ctx->pc = 0x4D6114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6110u;
    // 0x4d6114: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B44A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B44A0u, 0x4D6110u, 0x4D6118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6118u;
label_4d6118:
    // 0x4d6118: 0x100000bc  b           . + 4 + (0xBC << 2)
label_4d611c:
    if (ctx->pc == 0x4D611Cu) {
        ctx->pc = 0x4D611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6118u;
        // 0x4d611c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6120u;
        goto label_4d6120;
    }
    ctx->pc = 0x4D6118u;
    {
        const bool branch_taken_0x4d6118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6118u;
        // 0x4d611c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6118) {
            ctx->pc = 0x4D640Cu;
            goto label_4d640c;
        }
    }
    ctx->pc = 0x4D6120u;
label_4d6120:
    // 0x4d6120: 0xc1782c2  jal         func_5E0B08
label_4d6124:
    if (ctx->pc == 0x4D6124u) {
        ctx->pc = 0x4D6128u;
        goto label_4d6128;
    }
    ctx->pc = 0x4D6120u;
    SET_GPR_U32(ctx, 31, 0x4D6128u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x4D6120u, 0x4D6128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6128u;
label_4d6128:
    // 0x4d6128: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d6128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d612c:
    // 0x4d612c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d612cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d6130:
    // 0x4d6130: 0xc14fc6c  jal         func_53F1B0
label_4d6134:
    if (ctx->pc == 0x4D6134u) {
        ctx->pc = 0x4D6134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6130u;
        // 0x4d6134: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6138u;
        goto label_4d6138;
    }
    ctx->pc = 0x4D6130u;
    SET_GPR_U32(ctx, 31, 0x4D6138u);
    ctx->pc = 0x4D6134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6130u;
    // 0x4d6134: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x4D6130u, 0x4D6138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6138u;
label_4d6138:
    // 0x4d6138: 0xc184416  jal         func_611058
label_4d613c:
    if (ctx->pc == 0x4D613Cu) {
        ctx->pc = 0x4D613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6138u;
        // 0x4d613c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6140u;
        goto label_4d6140;
    }
    ctx->pc = 0x4D6138u;
    SET_GPR_U32(ctx, 31, 0x4D6140u);
    ctx->pc = 0x4D613Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6138u;
    // 0x4d613c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x611058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611058u, 0x4D6138u, 0x4D6140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6140u;
label_4d6140:
    // 0x4d6140: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d6140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d6144:
    // 0x4d6144: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
label_4d6148:
    if (ctx->pc == 0x4D6148u) {
        ctx->pc = 0x4D614Cu;
        goto label_4d614c;
    }
    ctx->pc = 0x4D6144u;
    {
        const bool branch_taken_0x4d6144 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d6144) {
            ctx->pc = 0x4D618Cu;
            goto label_4d618c;
        }
    }
    ctx->pc = 0x4D614Cu;
label_4d614c:
    // 0x4d614c: 0x1280000f  beqz        $s4, . + 4 + (0xF << 2)
label_4d6150:
    if (ctx->pc == 0x4D6150u) {
        ctx->pc = 0x4D6150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D614Cu;
        // 0x4d6150: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6154u;
        goto label_4d6154;
    }
    ctx->pc = 0x4D614Cu;
    {
        const bool branch_taken_0x4d614c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D614Cu;
        // 0x4d6150: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d614c) {
            ctx->pc = 0x4D618Cu;
            goto label_4d618c;
        }
    }
    ctx->pc = 0x4D6154u;
label_4d6154:
    // 0x4d6154: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d6154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d6158:
    // 0x4d6158: 0xc183d0e  jal         func_60F438
label_4d615c:
    if (ctx->pc == 0x4D615Cu) {
        ctx->pc = 0x4D615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6158u;
        // 0x4d615c: 0x3c060020  lui         $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6160u;
        goto label_4d6160;
    }
    ctx->pc = 0x4D6158u;
    SET_GPR_U32(ctx, 31, 0x4D6160u);
    ctx->pc = 0x4D615Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6158u;
    // 0x4d615c: 0x3c060020  lui         $a2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F438u, 0x4D6158u, 0x4D6160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6160u;
label_4d6160:
    // 0x4d6160: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_4d6164:
    if (ctx->pc == 0x4D6164u) {
        ctx->pc = 0x4D6168u;
        goto label_4d6168;
    }
    ctx->pc = 0x4D6160u;
    {
        const bool branch_taken_0x4d6160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d6160) {
            ctx->pc = 0x4D618Cu;
            goto label_4d618c;
        }
    }
    ctx->pc = 0x4D6168u;
label_4d6168:
    // 0x4d6168: 0xc1474a8  jal         func_51D2A0
label_4d616c:
    if (ctx->pc == 0x4D616Cu) {
        ctx->pc = 0x4D6170u;
        goto label_4d6170;
    }
    ctx->pc = 0x4D6168u;
    SET_GPR_U32(ctx, 31, 0x4D6170u);
    ctx->pc = 0x51D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2A0u, 0x4D6168u, 0x4D6170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6170u;
label_4d6170:
    // 0x4d6170: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
label_4d6174:
    if (ctx->pc == 0x4D6174u) {
        ctx->pc = 0x4D6174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6170u;
        // 0x4d6174: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6178u;
        goto label_4d6178;
    }
    ctx->pc = 0x4D6170u;
    {
        const bool branch_taken_0x4d6170 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D6174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6170u;
        // 0x4d6174: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6170) {
            ctx->pc = 0x4D618Cu;
            goto label_4d618c;
        }
    }
    ctx->pc = 0x4D6178u;
label_4d6178:
    // 0x4d6178: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4d6178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4d617c:
    // 0x4d617c: 0xc185da0  jal         func_617680
label_4d6180:
    if (ctx->pc == 0x4D6180u) {
        ctx->pc = 0x4D6180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D617Cu;
        // 0x4d6180: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6184u;
        goto label_4d6184;
    }
    ctx->pc = 0x4D617Cu;
    SET_GPR_U32(ctx, 31, 0x4D6184u);
    ctx->pc = 0x4D6180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D617Cu;
    // 0x4d6180: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x4D617Cu, 0x4D6184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6184u;
label_4d6184:
    // 0x4d6184: 0x144000a1  bnez        $v0, . + 4 + (0xA1 << 2)
label_4d6188:
    if (ctx->pc == 0x4D6188u) {
        ctx->pc = 0x4D6188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6184u;
        // 0x4d6188: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D618Cu;
        goto label_4d618c;
    }
    ctx->pc = 0x4D6184u;
    {
        const bool branch_taken_0x4d6184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D6188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6184u;
        // 0x4d6188: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6184) {
            ctx->pc = 0x4D640Cu;
            goto label_4d640c;
        }
    }
    ctx->pc = 0x4D618Cu;
label_4d618c:
    // 0x4d618c: 0xc183d98  jal         func_60F660
label_4d6190:
    if (ctx->pc == 0x4D6190u) {
        ctx->pc = 0x4D6190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D618Cu;
        // 0x4d6190: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6194u;
        goto label_4d6194;
    }
    ctx->pc = 0x4D618Cu;
    SET_GPR_U32(ctx, 31, 0x4D6194u);
    ctx->pc = 0x4D6190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D618Cu;
    // 0x4d6190: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F660u, 0x4D618Cu, 0x4D6194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6194u;
label_4d6194:
    // 0x4d6194: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_4d6198:
    if (ctx->pc == 0x4D6198u) {
        ctx->pc = 0x4D6198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6194u;
        // 0x4d6198: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D619Cu;
        goto label_4d619c;
    }
    ctx->pc = 0x4D6194u;
    {
        const bool branch_taken_0x4d6194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D6198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6194u;
        // 0x4d6198: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6194) {
            ctx->pc = 0x4D61B4u;
            goto label_4d61b4;
        }
    }
    ctx->pc = 0x4D619Cu;
label_4d619c:
    // 0x4d619c: 0x12600013  beqz        $s3, . + 4 + (0x13 << 2)
label_4d61a0:
    if (ctx->pc == 0x4D61A0u) {
        ctx->pc = 0x4D61A4u;
        goto label_4d61a4;
    }
    ctx->pc = 0x4D619Cu;
    {
        const bool branch_taken_0x4d619c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d619c) {
            ctx->pc = 0x4D61ECu;
            goto label_4d61ec;
        }
    }
    ctx->pc = 0x4D61A4u;
label_4d61a4:
    // 0x4d61a4: 0xc147480  jal         func_51D200
label_4d61a8:
    if (ctx->pc == 0x4D61A8u) {
        ctx->pc = 0x4D61ACu;
        goto label_4d61ac;
    }
    ctx->pc = 0x4D61A4u;
    SET_GPR_U32(ctx, 31, 0x4D61ACu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4D61A4u, 0x4D61ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D61ACu;
label_4d61ac:
    // 0x4d61ac: 0x1662000f  bne         $s3, $v0, . + 4 + (0xF << 2)
label_4d61b0:
    if (ctx->pc == 0x4D61B0u) {
        ctx->pc = 0x4D61B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D61ACu;
        // 0x4d61b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D61B4u;
        goto label_4d61b4;
    }
    ctx->pc = 0x4D61ACu;
    {
        const bool branch_taken_0x4d61ac = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D61B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D61ACu;
        // 0x4d61b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d61ac) {
            ctx->pc = 0x4D61ECu;
            goto label_4d61ec;
        }
    }
    ctx->pc = 0x4D61B4u;
label_4d61b4:
    // 0x4d61b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4d61b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d61b8:
    // 0x4d61b8: 0xc1eb53a  jal         func_7AD4E8
label_4d61bc:
    if (ctx->pc == 0x4D61BCu) {
        ctx->pc = 0x4D61BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D61B8u;
        // 0x4d61bc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D61C0u;
        goto label_4d61c0;
    }
    ctx->pc = 0x4D61B8u;
    SET_GPR_U32(ctx, 31, 0x4D61C0u);
    ctx->pc = 0x4D61BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D61B8u;
    // 0x4d61bc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4D61B8u, 0x4D61C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D61C0u;
label_4d61c0:
    // 0x4d61c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4d61c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4d61c4:
    // 0x4d61c4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4d61c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_4d61c8:
    // 0x4d61c8: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4d61c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_4d61cc:
    // 0x4d61cc: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4d61ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_4d61d0:
    // 0x4d61d0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4d61d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d61d4:
    // 0x4d61d4: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4d61d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_4d61d8:
    // 0x4d61d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d61d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d61dc:
    // 0x4d61dc: 0xc12e2d4  jal         func_4B8B50
label_4d61e0:
    if (ctx->pc == 0x4D61E0u) {
        ctx->pc = 0x4D61E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D61DCu;
        // 0x4d61e0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D61E4u;
        goto label_4d61e4;
    }
    ctx->pc = 0x4D61DCu;
    SET_GPR_U32(ctx, 31, 0x4D61E4u);
    ctx->pc = 0x4D61E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D61DCu;
    // 0x4d61e0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4D61DCu, 0x4D61E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D61E4u;
label_4d61e4:
    // 0x4d61e4: 0x10000089  b           . + 4 + (0x89 << 2)
label_4d61e8:
    if (ctx->pc == 0x4D61E8u) {
        ctx->pc = 0x4D61E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D61E4u;
        // 0x4d61e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D61ECu;
        goto label_4d61ec;
    }
    ctx->pc = 0x4D61E4u;
    {
        const bool branch_taken_0x4d61e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D61E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D61E4u;
        // 0x4d61e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d61e4) {
            ctx->pc = 0x4D640Cu;
            goto label_4d640c;
        }
    }
    ctx->pc = 0x4D61ECu;
label_4d61ec:
    // 0x4d61ec: 0xc1472da  jal         func_51CB68
label_4d61f0:
    if (ctx->pc == 0x4D61F0u) {
        ctx->pc = 0x4D61F4u;
        goto label_4d61f4;
    }
    ctx->pc = 0x4D61ECu;
    SET_GPR_U32(ctx, 31, 0x4D61F4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D61ECu, 0x4D61F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D61F4u;
label_4d61f4:
    // 0x4d61f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d61f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d61f8:
    // 0x4d61f8: 0xc1487e4  jal         func_521F90
label_4d61fc:
    if (ctx->pc == 0x4D61FCu) {
        ctx->pc = 0x4D61FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D61F8u;
        // 0x4d61fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6200u;
        goto label_4d6200;
    }
    ctx->pc = 0x4D61F8u;
    SET_GPR_U32(ctx, 31, 0x4D6200u);
    ctx->pc = 0x4D61FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D61F8u;
    // 0x4d61fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4D61F8u, 0x4D6200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6200u;
label_4d6200:
    // 0x4d6200: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4d6200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4d6204:
    // 0x4d6204: 0x14430029  bne         $v0, $v1, . + 4 + (0x29 << 2)
label_4d6208:
    if (ctx->pc == 0x4D6208u) {
        ctx->pc = 0x4D620Cu;
        goto label_4d620c;
    }
    ctx->pc = 0x4D6204u;
    {
        const bool branch_taken_0x4d6204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d6204) {
            ctx->pc = 0x4D62ACu;
            goto label_4d62ac;
        }
    }
    ctx->pc = 0x4D620Cu;
label_4d620c:
    // 0x4d620c: 0x1260002e  beqz        $s3, . + 4 + (0x2E << 2)
label_4d6210:
    if (ctx->pc == 0x4D6210u) {
        ctx->pc = 0x4D6214u;
        goto label_4d6214;
    }
    ctx->pc = 0x4D620Cu;
    {
        const bool branch_taken_0x4d620c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d620c) {
            ctx->pc = 0x4D62C8u;
            goto label_4d62c8;
        }
    }
    ctx->pc = 0x4D6214u;
label_4d6214:
    // 0x4d6214: 0xc1472da  jal         func_51CB68
label_4d6218:
    if (ctx->pc == 0x4D6218u) {
        ctx->pc = 0x4D621Cu;
        goto label_4d621c;
    }
    ctx->pc = 0x4D6214u;
    SET_GPR_U32(ctx, 31, 0x4D621Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D6214u, 0x4D621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D621Cu;
label_4d621c:
    // 0x4d621c: 0xc147494  jal         func_51D250
label_4d6220:
    if (ctx->pc == 0x4D6220u) {
        ctx->pc = 0x4D6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D621Cu;
        // 0x4d6220: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6224u;
        goto label_4d6224;
    }
    ctx->pc = 0x4D621Cu;
    SET_GPR_U32(ctx, 31, 0x4D6224u);
    ctx->pc = 0x4D6220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D621Cu;
    // 0x4d6220: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x4D621Cu, 0x4D6224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6224u;
label_4d6224:
    // 0x4d6224: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_4d6228:
    if (ctx->pc == 0x4D6228u) {
        ctx->pc = 0x4D6228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6224u;
        // 0x4d6228: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D622Cu;
        goto label_4d622c;
    }
    ctx->pc = 0x4D6224u;
    {
        const bool branch_taken_0x4d6224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6224u;
        // 0x4d6228: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6224) {
            ctx->pc = 0x4D62ACu;
            goto label_4d62ac;
        }
    }
    ctx->pc = 0x4D622Cu;
label_4d622c:
    // 0x4d622c: 0xc1fcf7e  jal         func_7F3DF8
label_4d6230:
    if (ctx->pc == 0x4D6230u) {
        ctx->pc = 0x4D6230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D622Cu;
        // 0x4d6230: 0x262401b0  addiu       $a0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6234u;
        goto label_4d6234;
    }
    ctx->pc = 0x4D622Cu;
    SET_GPR_U32(ctx, 31, 0x4D6234u);
    ctx->pc = 0x4D6230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D622Cu;
    // 0x4d6230: 0x262401b0  addiu       $a0, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D622Cu, 0x4D6234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6234u;
label_4d6234:
    // 0x4d6234: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x4d6234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
label_4d6238:
    // 0x4d6238: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d6238u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4d623c:
    // 0x4d623c: 0x0  nop
    ctx->pc = 0x4d623cu;
    // NOP
label_4d6240:
    // 0x4d6240: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d6240u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d6244:
    // 0x4d6244: 0x0  nop
    ctx->pc = 0x4d6244u;
    // NOP
label_4d6248:
    // 0x4d6248: 0x45000018  bc1f        . + 4 + (0x18 << 2)
label_4d624c:
    if (ctx->pc == 0x4D624Cu) {
        ctx->pc = 0x4D6250u;
        goto label_4d6250;
    }
    ctx->pc = 0x4D6248u;
    {
        const bool branch_taken_0x4d6248 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d6248) {
            ctx->pc = 0x4D62ACu;
            goto label_4d62ac;
        }
    }
    ctx->pc = 0x4D6250u;
label_4d6250:
    // 0x4d6250: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4d6250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4d6254:
    // 0x4d6254: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x4d6254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_4d6258:
    // 0x4d6258: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_4d625c:
    if (ctx->pc == 0x4D625Cu) {
        ctx->pc = 0x4D625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6258u;
        // 0x4d625c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6260u;
        goto label_4d6260;
    }
    ctx->pc = 0x4D6258u;
    {
        const bool branch_taken_0x4d6258 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D625Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6258u;
        // 0x4d625c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6258) {
            ctx->pc = 0x4D6264u;
            goto label_4d6264;
        }
    }
    ctx->pc = 0x4D6260u;
label_4d6260:
    // 0x4d6260: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4d6260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d6264:
    // 0x4d6264: 0xa2240214  sb          $a0, 0x214($s1)
    ctx->pc = 0x4d6264u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 4));
label_4d6268:
    // 0x4d6268: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d6268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d626c:
    // 0x4d626c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4d626cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4d6270:
    // 0x4d6270: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4d6270u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
label_4d6274:
    // 0x4d6274: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x4d6274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_4d6278:
    // 0x4d6278: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x4d6278u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
label_4d627c:
    // 0x4d627c: 0xc185eee  jal         func_617BB8
label_4d6280:
    if (ctx->pc == 0x4D6280u) {
        ctx->pc = 0x4D6280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D627Cu;
        // 0x4d6280: 0xc64c0010  lwc1        $f12, 0x10($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6284u;
        goto label_4d6284;
    }
    ctx->pc = 0x4D627Cu;
    SET_GPR_U32(ctx, 31, 0x4D6284u);
    ctx->pc = 0x4D6280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D627Cu;
    // 0x4d6280: 0xc64c0010  lwc1        $f12, 0x10($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x617BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617BB8u, 0x4D627Cu, 0x4D6284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6284u;
label_4d6284:
    // 0x4d6284: 0xc1472da  jal         func_51CB68
label_4d6288:
    if (ctx->pc == 0x4D6288u) {
        ctx->pc = 0x4D6288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6284u;
        // 0x4d6288: 0xe6200208  swc1        $f0, 0x208($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D628Cu;
        goto label_4d628c;
    }
    ctx->pc = 0x4D6284u;
    SET_GPR_U32(ctx, 31, 0x4D628Cu);
    ctx->pc = 0x4D6288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6284u;
    // 0x4d6288: 0xe6200208  swc1        $f0, 0x208($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D6284u, 0x4D628Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D628Cu;
label_4d628c:
    // 0x4d628c: 0x92480021  lbu         $t0, 0x21($s2)
    ctx->pc = 0x4d628cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 33)));
label_4d6290:
    // 0x4d6290: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4d6290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d6294:
    // 0x4d6294: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d6294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d6298:
    // 0x4d6298: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4d6298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4d629c:
    // 0x4d629c: 0xc135916  jal         func_4D6458
label_4d62a0:
    if (ctx->pc == 0x4D62A0u) {
        ctx->pc = 0x4D62A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D629Cu;
        // 0x4d62a0: 0x2647001c  addiu       $a3, $s2, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D62A4u;
        goto label_4d62a4;
    }
    ctx->pc = 0x4D629Cu;
    SET_GPR_U32(ctx, 31, 0x4D62A4u);
    ctx->pc = 0x4D62A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D629Cu;
    // 0x4d62a0: 0x2647001c  addiu       $a3, $s2, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D6458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D6458u, 0x4D629Cu, 0x4D62A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D62A4u;
label_4d62a4:
    // 0x4d62a4: 0xa2420021  sb          $v0, 0x21($s2)
    ctx->pc = 0x4d62a4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 33), (uint8_t)GPR_U32(ctx, 2));
label_4d62a8:
    // 0x4d62a8: 0xa2220215  sb          $v0, 0x215($s1)
    ctx->pc = 0x4d62a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 2));
label_4d62ac:
    // 0x4d62ac: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
label_4d62b0:
    if (ctx->pc == 0x4D62B0u) {
        ctx->pc = 0x4D62B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D62ACu;
        // 0x4d62b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D62B4u;
        goto label_4d62b4;
    }
    ctx->pc = 0x4D62ACu;
    {
        const bool branch_taken_0x4d62ac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D62B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D62ACu;
        // 0x4d62b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d62ac) {
            ctx->pc = 0x4D62C8u;
            goto label_4d62c8;
        }
    }
    ctx->pc = 0x4D62B4u;
label_4d62b4:
    // 0x4d62b4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4d62b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4d62b8:
    // 0x4d62b8: 0xc1351b0  jal         func_4D46C0
label_4d62bc:
    if (ctx->pc == 0x4D62BCu) {
        ctx->pc = 0x4D62BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D62B8u;
        // 0x4d62bc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D62C0u;
        goto label_4d62c0;
    }
    ctx->pc = 0x4D62B8u;
    SET_GPR_U32(ctx, 31, 0x4D62C0u);
    ctx->pc = 0x4D62BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D62B8u;
    // 0x4d62bc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D46C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D46C0u, 0x4D62B8u, 0x4D62C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D62C0u;
label_4d62c0:
    // 0x4d62c0: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
label_4d62c4:
    if (ctx->pc == 0x4D62C4u) {
        ctx->pc = 0x4D62C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D62C0u;
        // 0x4d62c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D62C8u;
        goto label_4d62c8;
    }
    ctx->pc = 0x4D62C0u;
    {
        const bool branch_taken_0x4d62c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D62C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D62C0u;
        // 0x4d62c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d62c0) {
            ctx->pc = 0x4D640Cu;
            goto label_4d640c;
        }
    }
    ctx->pc = 0x4D62C8u;
label_4d62c8:
    // 0x4d62c8: 0xc1782b0  jal         func_5E0AC0
label_4d62cc:
    if (ctx->pc == 0x4D62CCu) {
        ctx->pc = 0x4D62D0u;
        goto label_4d62d0;
    }
    ctx->pc = 0x4D62C8u;
    SET_GPR_U32(ctx, 31, 0x4D62D0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4D62C8u, 0x4D62D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D62D0u;
label_4d62d0:
    // 0x4d62d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d62d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d62d4:
    // 0x4d62d4: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x4d62d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
label_4d62d8:
    // 0x4d62d8: 0xc11d91a  jal         func_476468
label_4d62dc:
    if (ctx->pc == 0x4D62DCu) {
        ctx->pc = 0x4D62DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D62D8u;
        // 0x4d62dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D62E0u;
        goto label_4d62e0;
    }
    ctx->pc = 0x4D62D8u;
    SET_GPR_U32(ctx, 31, 0x4D62E0u);
    ctx->pc = 0x4D62DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D62D8u;
    // 0x4d62dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x4D62D8u, 0x4D62E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D62E0u;
label_4d62e0:
    // 0x4d62e0: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_4d62e4:
    if (ctx->pc == 0x4D62E4u) {
        ctx->pc = 0x4D62E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D62E0u;
        // 0x4d62e4: 0x8e43000c  lw          $v1, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D62E8u;
        goto label_4d62e8;
    }
    ctx->pc = 0x4D62E0u;
    {
        const bool branch_taken_0x4d62e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d62e0) {
            ctx->pc = 0x4D62E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D62E0u;
            // 0x4d62e4: 0x8e43000c  lw          $v1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6308u;
            goto label_4d6308;
        }
    }
    ctx->pc = 0x4D62E8u;
label_4d62e8:
    // 0x4d62e8: 0xc6400010  lwc1        $f0, 0x10($s2)
    ctx->pc = 0x4d62e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d62ec:
    // 0x4d62ec: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4d62ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
label_4d62f0:
    // 0x4d62f0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4d62f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_4d62f4:
    // 0x4d62f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d62f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4d62f8:
    // 0x4d62f8: 0x0  nop
    ctx->pc = 0x4d62f8u;
    // NOP
label_4d62fc:
    // 0x4d62fc: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x4d62fcu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
label_4d6300:
    // 0x4d6300: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x4d6300u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
label_4d6304:
    // 0x4d6304: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4d6304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4d6308:
    // 0x4d6308: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x4d6308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_4d630c:
    // 0x4d630c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_4d6310:
    if (ctx->pc == 0x4D6310u) {
        ctx->pc = 0x4D6310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D630Cu;
        // 0x4d6310: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6314u;
        goto label_4d6314;
    }
    ctx->pc = 0x4D630Cu;
    {
        const bool branch_taken_0x4d630c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D6310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D630Cu;
        // 0x4d6310: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d630c) {
            ctx->pc = 0x4D6318u;
            goto label_4d6318;
        }
    }
    ctx->pc = 0x4D6314u;
label_4d6314:
    // 0x4d6314: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4d6314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d6318:
    // 0x4d6318: 0xa2240214  sb          $a0, 0x214($s1)
    ctx->pc = 0x4d6318u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 4));
label_4d631c:
    // 0x4d631c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d631cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d6320:
    // 0x4d6320: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4d6320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4d6324:
    // 0x4d6324: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4d6324u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
label_4d6328:
    // 0x4d6328: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x4d6328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_4d632c:
    // 0x4d632c: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x4d632cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
label_4d6330:
    // 0x4d6330: 0xc185eee  jal         func_617BB8
label_4d6334:
    if (ctx->pc == 0x4D6334u) {
        ctx->pc = 0x4D6334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6330u;
        // 0x4d6334: 0xc64c0010  lwc1        $f12, 0x10($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6338u;
        goto label_4d6338;
    }
    ctx->pc = 0x4D6330u;
    SET_GPR_U32(ctx, 31, 0x4D6338u);
    ctx->pc = 0x4D6334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6330u;
    // 0x4d6334: 0xc64c0010  lwc1        $f12, 0x10($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x617BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617BB8u, 0x4D6330u, 0x4D6338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6338u;
label_4d6338:
    // 0x4d6338: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x4d6338u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
label_4d633c:
    // 0x4d633c: 0x92420021  lbu         $v0, 0x21($s2)
    ctx->pc = 0x4d633cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 33)));
label_4d6340:
    // 0x4d6340: 0xa2220215  sb          $v0, 0x215($s1)
    ctx->pc = 0x4d6340u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 2));
label_4d6344:
    // 0x4d6344: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x4d6344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_4d6348:
    // 0x4d6348: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4d6348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4d634c:
    // 0x4d634c: 0x14a20029  bne         $a1, $v0, . + 4 + (0x29 << 2)
label_4d6350:
    if (ctx->pc == 0x4D6350u) {
        ctx->pc = 0x4D6350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D634Cu;
        // 0x4d6350: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6354u;
        goto label_4d6354;
    }
    ctx->pc = 0x4D634Cu;
    {
        const bool branch_taken_0x4d634c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D6350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D634Cu;
        // 0x4d6350: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d634c) {
            ctx->pc = 0x4D63F4u;
            goto label_4d63f4;
        }
    }
    ctx->pc = 0x4D6354u;
label_4d6354:
    // 0x4d6354: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x4d6354u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
label_4d6358:
    // 0x4d6358: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x4d6358u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
label_4d635c:
    // 0x4d635c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d635cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_4d6360:
    // 0x4d6360: 0xc62201cc  lwc1        $f2, 0x1CC($s1)
    ctx->pc = 0x4d6360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4d6364:
    // 0x4d6364: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4d6364u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_4d6368:
    // 0x4d6368: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d6368u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4d636c:
    // 0x4d636c: 0x0  nop
    ctx->pc = 0x4d636cu;
    // NOP
label_4d6370:
    // 0x4d6370: 0x45000020  bc1f        . + 4 + (0x20 << 2)
label_4d6374:
    if (ctx->pc == 0x4D6374u) {
        ctx->pc = 0x4D6378u;
        goto label_4d6378;
    }
    ctx->pc = 0x4D6370u;
    {
        const bool branch_taken_0x4d6370 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d6370) {
            ctx->pc = 0x4D63F4u;
            goto label_4d63f4;
        }
    }
    ctx->pc = 0x4D6378u;
label_4d6378:
    // 0x4d6378: 0xc1f0f3e  jal         func_7C3CF8
label_4d637c:
    if (ctx->pc == 0x4D637Cu) {
        ctx->pc = 0x4D637Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6378u;
        // 0x4d637c: 0x8e2401d0  lw          $a0, 0x1D0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6380u;
        goto label_4d6380;
    }
    ctx->pc = 0x4D6378u;
    SET_GPR_U32(ctx, 31, 0x4D6380u);
    ctx->pc = 0x4D637Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6378u;
    // 0x4d637c: 0x8e2401d0  lw          $a0, 0x1D0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D6378u, 0x4D6380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6380u;
label_4d6380:
    // 0x4d6380: 0x3c030071  lui         $v1, 0x71
    ctx->pc = 0x4d6380u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)113 << 16));
label_4d6384:
    // 0x4d6384: 0x3463c71c  ori         $v1, $v1, 0xC71C
    ctx->pc = 0x4d6384u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50972);
label_4d6388:
    // 0x4d6388: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d6388u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_4d638c:
    // 0x4d638c: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
label_4d6390:
    if (ctx->pc == 0x4D6390u) {
        ctx->pc = 0x4D6394u;
        goto label_4d6394;
    }
    ctx->pc = 0x4D638Cu;
    {
        const bool branch_taken_0x4d638c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d638c) {
            ctx->pc = 0x4D63F4u;
            goto label_4d63f4;
        }
    }
    ctx->pc = 0x4D6394u;
label_4d6394:
    // 0x4d6394: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x4d6394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
label_4d6398:
    // 0x4d6398: 0xc1f0f3e  jal         func_7C3CF8
label_4d639c:
    if (ctx->pc == 0x4D639Cu) {
        ctx->pc = 0x4D639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6398u;
        // 0x4d639c: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D63A0u;
        goto label_4d63a0;
    }
    ctx->pc = 0x4D6398u;
    SET_GPR_U32(ctx, 31, 0x4D63A0u);
    ctx->pc = 0x4D639Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6398u;
    // 0x4d639c: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D6398u, 0x4D63A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D63A0u;
label_4d63a0:
    // 0x4d63a0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x4d63a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_4d63a4:
    // 0x4d63a4: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x4d63a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
label_4d63a8:
    // 0x4d63a8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d63a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_4d63ac:
    // 0x4d63ac: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
label_4d63b0:
    if (ctx->pc == 0x4D63B0u) {
        ctx->pc = 0x4D63B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D63ACu;
        // 0x4d63b0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D63B4u;
        goto label_4d63b4;
    }
    ctx->pc = 0x4D63ACu;
    {
        const bool branch_taken_0x4d63ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D63B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D63ACu;
        // 0x4d63b0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d63ac) {
            ctx->pc = 0x4D63F4u;
            goto label_4d63f4;
        }
    }
    ctx->pc = 0x4D63B4u;
label_4d63b4:
    // 0x4d63b4: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4d63b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4d63b8:
    // 0x4d63b8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x4d63b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_4d63bc:
    // 0x4d63bc: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_4d63c0:
    if (ctx->pc == 0x4D63C0u) {
        ctx->pc = 0x4D63C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D63BCu;
        // 0x4d63c0: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D63C4u;
        goto label_4d63c4;
    }
    ctx->pc = 0x4D63BCu;
    {
        const bool branch_taken_0x4d63bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D63C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D63BCu;
        // 0x4d63c0: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d63bc) {
            ctx->pc = 0x4D63C8u;
            goto label_4d63c8;
        }
    }
    ctx->pc = 0x4D63C4u;
label_4d63c4:
    // 0x4d63c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4d63c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4d63c8:
    // 0x4d63c8: 0xa2240214  sb          $a0, 0x214($s1)
    ctx->pc = 0x4d63c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 4));
label_4d63cc:
    // 0x4d63cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4d63ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4d63d0:
    // 0x4d63d0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4d63d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_4d63d4:
    // 0x4d63d4: 0xae22020c  sw          $v0, 0x20C($s1)
    ctx->pc = 0x4d63d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 2));
label_4d63d8:
    // 0x4d63d8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x4d63d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_4d63dc:
    // 0x4d63dc: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x4d63dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
label_4d63e0:
    // 0x4d63e0: 0xc185eee  jal         func_617BB8
label_4d63e4:
    if (ctx->pc == 0x4D63E4u) {
        ctx->pc = 0x4D63E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D63E0u;
        // 0x4d63e4: 0xc64c0010  lwc1        $f12, 0x10($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D63E8u;
        goto label_4d63e8;
    }
    ctx->pc = 0x4D63E0u;
    SET_GPR_U32(ctx, 31, 0x4D63E8u);
    ctx->pc = 0x4D63E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D63E0u;
    // 0x4d63e4: 0xc64c0010  lwc1        $f12, 0x10($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x617BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617BB8u, 0x4D63E0u, 0x4D63E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D63E8u;
label_4d63e8:
    // 0x4d63e8: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x4d63e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
label_4d63ec:
    // 0x4d63ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4d63ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_4d63f0:
    // 0x4d63f0: 0xa242001e  sb          $v0, 0x1E($s2)
    ctx->pc = 0x4d63f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 30), (uint8_t)GPR_U32(ctx, 2));
label_4d63f4:
    // 0x4d63f4: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
label_4d63f8:
    if (ctx->pc == 0x4D63F8u) {
        ctx->pc = 0x4D63F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D63F4u;
        // 0x4d63f8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D63FCu;
        goto label_4d63fc;
    }
    ctx->pc = 0x4D63F4u;
    {
        const bool branch_taken_0x4d63f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D63F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D63F4u;
        // 0x4d63f8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d63f4) {
            ctx->pc = 0x4D6408u;
            goto label_4d6408;
        }
    }
    ctx->pc = 0x4D63FCu;
label_4d63fc:
    // 0x4d63fc: 0x92630008  lbu         $v1, 0x8($s3)
    ctx->pc = 0x4d63fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 8)));
label_4d6400:
    // 0x4d6400: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
label_4d6404:
    if (ctx->pc == 0x4D6404u) {
        ctx->pc = 0x4D6404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6400u;
        // 0x4d6404: 0xa240001e  sb          $zero, 0x1E($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 30), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6408u;
        goto label_4d6408;
    }
    ctx->pc = 0x4D6400u;
    {
        const bool branch_taken_0x4d6400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d6400) {
            ctx->pc = 0x4D6404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6400u;
            // 0x4d6404: 0xa240001e  sb          $zero, 0x1E($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 30), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6408u;
            goto label_4d6408;
        }
    }
    ctx->pc = 0x4D6408u;
label_4d6408:
    // 0x4d6408: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4d6408u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d640c:
    // 0x4d640c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x4d640cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_4d6410:
    // 0x4d6410: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x4d6410u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4d6414:
    // 0x4d6414: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x4d6414u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_4d6418:
    // 0x4d6418: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x4d6418u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4d641c:
    // 0x4d641c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x4d641cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4d6420:
    // 0x4d6420: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x4d6420u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4d6424:
    // 0x4d6424: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x4d6424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_4d6428:
    // 0x4d6428: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x4d6428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_4d642c:
    // 0x4d642c: 0x3e00008  jr          $ra
label_4d6430:
    if (ctx->pc == 0x4D6430u) {
        ctx->pc = 0x4D6430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D642Cu;
        // 0x4d6430: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6434u;
        goto label_4d6434;
    }
    ctx->pc = 0x4D642Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D6430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D642Cu;
        // 0x4d6430: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D642Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D6434u;
label_4d6434:
    // 0x4d6434: 0x0  nop
    ctx->pc = 0x4d6434u;
    // NOP
label_4d6438:
    // 0x4d6438: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x4d6438u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_4d643c:
    // 0x4d643c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_4d6440:
    if (ctx->pc == 0x4D6440u) {
        ctx->pc = 0x4D6440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D643Cu;
        // 0x4d6440: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6444u;
        goto label_4d6444;
    }
    ctx->pc = 0x4D643Cu;
    {
        const bool branch_taken_0x4d643c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D643Cu;
        // 0x4d6440: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d643c) {
            ctx->pc = 0x4D644Cu;
            goto label_4d644c;
        }
    }
    ctx->pc = 0x4D6444u;
label_4d6444:
    // 0x4d6444: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4d6444u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_4d6448:
    // 0x4d6448: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x4d6448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4d644c:
    // 0x4d644c: 0x3e00008  jr          $ra
label_4d6450:
    if (ctx->pc == 0x4D6450u) {
        ctx->pc = 0x4D6450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D644Cu;
        // 0x4d6450: 0xa0830001  sb          $v1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4D6454u;
        goto label_4d6454;
    }
    ctx->pc = 0x4D644Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D6450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D644Cu;
        // 0x4d6450: 0xa0830001  sb          $v1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D644Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D6454u;
label_4d6454:
    // 0x4d6454: 0x0  nop
    ctx->pc = 0x4d6454u;
    // NOP
}
