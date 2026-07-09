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

// Function: sub_003C4BB0
// Address: 0x3c4bb0 - 0x3c53b0
void sub_003C4BB0_0x3c4bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C4BB0_0x3c4bb0");
#endif

    switch (ctx->pc) {
        case 0x3c4bb0u: goto label_3c4bb0;
        case 0x3c4bb4u: goto label_3c4bb4;
        case 0x3c4bb8u: goto label_3c4bb8;
        case 0x3c4bbcu: goto label_3c4bbc;
        case 0x3c4bc0u: goto label_3c4bc0;
        case 0x3c4bc4u: goto label_3c4bc4;
        case 0x3c4bc8u: goto label_3c4bc8;
        case 0x3c4bccu: goto label_3c4bcc;
        case 0x3c4bd0u: goto label_3c4bd0;
        case 0x3c4bd4u: goto label_3c4bd4;
        case 0x3c4bd8u: goto label_3c4bd8;
        case 0x3c4bdcu: goto label_3c4bdc;
        case 0x3c4be0u: goto label_3c4be0;
        case 0x3c4be4u: goto label_3c4be4;
        case 0x3c4be8u: goto label_3c4be8;
        case 0x3c4becu: goto label_3c4bec;
        case 0x3c4bf0u: goto label_3c4bf0;
        case 0x3c4bf4u: goto label_3c4bf4;
        case 0x3c4bf8u: goto label_3c4bf8;
        case 0x3c4bfcu: goto label_3c4bfc;
        case 0x3c4c00u: goto label_3c4c00;
        case 0x3c4c04u: goto label_3c4c04;
        case 0x3c4c08u: goto label_3c4c08;
        case 0x3c4c0cu: goto label_3c4c0c;
        case 0x3c4c10u: goto label_3c4c10;
        case 0x3c4c14u: goto label_3c4c14;
        case 0x3c4c18u: goto label_3c4c18;
        case 0x3c4c1cu: goto label_3c4c1c;
        case 0x3c4c20u: goto label_3c4c20;
        case 0x3c4c24u: goto label_3c4c24;
        case 0x3c4c28u: goto label_3c4c28;
        case 0x3c4c2cu: goto label_3c4c2c;
        case 0x3c4c30u: goto label_3c4c30;
        case 0x3c4c34u: goto label_3c4c34;
        case 0x3c4c38u: goto label_3c4c38;
        case 0x3c4c3cu: goto label_3c4c3c;
        case 0x3c4c40u: goto label_3c4c40;
        case 0x3c4c44u: goto label_3c4c44;
        case 0x3c4c48u: goto label_3c4c48;
        case 0x3c4c4cu: goto label_3c4c4c;
        case 0x3c4c50u: goto label_3c4c50;
        case 0x3c4c54u: goto label_3c4c54;
        case 0x3c4c58u: goto label_3c4c58;
        case 0x3c4c5cu: goto label_3c4c5c;
        case 0x3c4c60u: goto label_3c4c60;
        case 0x3c4c64u: goto label_3c4c64;
        case 0x3c4c68u: goto label_3c4c68;
        case 0x3c4c6cu: goto label_3c4c6c;
        case 0x3c4c70u: goto label_3c4c70;
        case 0x3c4c74u: goto label_3c4c74;
        case 0x3c4c78u: goto label_3c4c78;
        case 0x3c4c7cu: goto label_3c4c7c;
        case 0x3c4c80u: goto label_3c4c80;
        case 0x3c4c84u: goto label_3c4c84;
        case 0x3c4c88u: goto label_3c4c88;
        case 0x3c4c8cu: goto label_3c4c8c;
        case 0x3c4c90u: goto label_3c4c90;
        case 0x3c4c94u: goto label_3c4c94;
        case 0x3c4c98u: goto label_3c4c98;
        case 0x3c4c9cu: goto label_3c4c9c;
        case 0x3c4ca0u: goto label_3c4ca0;
        case 0x3c4ca4u: goto label_3c4ca4;
        case 0x3c4ca8u: goto label_3c4ca8;
        case 0x3c4cacu: goto label_3c4cac;
        case 0x3c4cb0u: goto label_3c4cb0;
        case 0x3c4cb4u: goto label_3c4cb4;
        case 0x3c4cb8u: goto label_3c4cb8;
        case 0x3c4cbcu: goto label_3c4cbc;
        case 0x3c4cc0u: goto label_3c4cc0;
        case 0x3c4cc4u: goto label_3c4cc4;
        case 0x3c4cc8u: goto label_3c4cc8;
        case 0x3c4cccu: goto label_3c4ccc;
        case 0x3c4cd0u: goto label_3c4cd0;
        case 0x3c4cd4u: goto label_3c4cd4;
        case 0x3c4cd8u: goto label_3c4cd8;
        case 0x3c4cdcu: goto label_3c4cdc;
        case 0x3c4ce0u: goto label_3c4ce0;
        case 0x3c4ce4u: goto label_3c4ce4;
        case 0x3c4ce8u: goto label_3c4ce8;
        case 0x3c4cecu: goto label_3c4cec;
        case 0x3c4cf0u: goto label_3c4cf0;
        case 0x3c4cf4u: goto label_3c4cf4;
        case 0x3c4cf8u: goto label_3c4cf8;
        case 0x3c4cfcu: goto label_3c4cfc;
        case 0x3c4d00u: goto label_3c4d00;
        case 0x3c4d04u: goto label_3c4d04;
        case 0x3c4d08u: goto label_3c4d08;
        case 0x3c4d0cu: goto label_3c4d0c;
        case 0x3c4d10u: goto label_3c4d10;
        case 0x3c4d14u: goto label_3c4d14;
        case 0x3c4d18u: goto label_3c4d18;
        case 0x3c4d1cu: goto label_3c4d1c;
        case 0x3c4d20u: goto label_3c4d20;
        case 0x3c4d24u: goto label_3c4d24;
        case 0x3c4d28u: goto label_3c4d28;
        case 0x3c4d2cu: goto label_3c4d2c;
        case 0x3c4d30u: goto label_3c4d30;
        case 0x3c4d34u: goto label_3c4d34;
        case 0x3c4d38u: goto label_3c4d38;
        case 0x3c4d3cu: goto label_3c4d3c;
        case 0x3c4d40u: goto label_3c4d40;
        case 0x3c4d44u: goto label_3c4d44;
        case 0x3c4d48u: goto label_3c4d48;
        case 0x3c4d4cu: goto label_3c4d4c;
        case 0x3c4d50u: goto label_3c4d50;
        case 0x3c4d54u: goto label_3c4d54;
        case 0x3c4d58u: goto label_3c4d58;
        case 0x3c4d5cu: goto label_3c4d5c;
        case 0x3c4d60u: goto label_3c4d60;
        case 0x3c4d64u: goto label_3c4d64;
        case 0x3c4d68u: goto label_3c4d68;
        case 0x3c4d6cu: goto label_3c4d6c;
        case 0x3c4d70u: goto label_3c4d70;
        case 0x3c4d74u: goto label_3c4d74;
        case 0x3c4d78u: goto label_3c4d78;
        case 0x3c4d7cu: goto label_3c4d7c;
        case 0x3c4d80u: goto label_3c4d80;
        case 0x3c4d84u: goto label_3c4d84;
        case 0x3c4d88u: goto label_3c4d88;
        case 0x3c4d8cu: goto label_3c4d8c;
        case 0x3c4d90u: goto label_3c4d90;
        case 0x3c4d94u: goto label_3c4d94;
        case 0x3c4d98u: goto label_3c4d98;
        case 0x3c4d9cu: goto label_3c4d9c;
        case 0x3c4da0u: goto label_3c4da0;
        case 0x3c4da4u: goto label_3c4da4;
        case 0x3c4da8u: goto label_3c4da8;
        case 0x3c4dacu: goto label_3c4dac;
        case 0x3c4db0u: goto label_3c4db0;
        case 0x3c4db4u: goto label_3c4db4;
        case 0x3c4db8u: goto label_3c4db8;
        case 0x3c4dbcu: goto label_3c4dbc;
        case 0x3c4dc0u: goto label_3c4dc0;
        case 0x3c4dc4u: goto label_3c4dc4;
        case 0x3c4dc8u: goto label_3c4dc8;
        case 0x3c4dccu: goto label_3c4dcc;
        case 0x3c4dd0u: goto label_3c4dd0;
        case 0x3c4dd4u: goto label_3c4dd4;
        case 0x3c4dd8u: goto label_3c4dd8;
        case 0x3c4ddcu: goto label_3c4ddc;
        case 0x3c4de0u: goto label_3c4de0;
        case 0x3c4de4u: goto label_3c4de4;
        case 0x3c4de8u: goto label_3c4de8;
        case 0x3c4decu: goto label_3c4dec;
        case 0x3c4df0u: goto label_3c4df0;
        case 0x3c4df4u: goto label_3c4df4;
        case 0x3c4df8u: goto label_3c4df8;
        case 0x3c4dfcu: goto label_3c4dfc;
        case 0x3c4e00u: goto label_3c4e00;
        case 0x3c4e04u: goto label_3c4e04;
        case 0x3c4e08u: goto label_3c4e08;
        case 0x3c4e0cu: goto label_3c4e0c;
        case 0x3c4e10u: goto label_3c4e10;
        case 0x3c4e14u: goto label_3c4e14;
        case 0x3c4e18u: goto label_3c4e18;
        case 0x3c4e1cu: goto label_3c4e1c;
        case 0x3c4e20u: goto label_3c4e20;
        case 0x3c4e24u: goto label_3c4e24;
        case 0x3c4e28u: goto label_3c4e28;
        case 0x3c4e2cu: goto label_3c4e2c;
        case 0x3c4e30u: goto label_3c4e30;
        case 0x3c4e34u: goto label_3c4e34;
        case 0x3c4e38u: goto label_3c4e38;
        case 0x3c4e3cu: goto label_3c4e3c;
        case 0x3c4e40u: goto label_3c4e40;
        case 0x3c4e44u: goto label_3c4e44;
        case 0x3c4e48u: goto label_3c4e48;
        case 0x3c4e4cu: goto label_3c4e4c;
        case 0x3c4e50u: goto label_3c4e50;
        case 0x3c4e54u: goto label_3c4e54;
        case 0x3c4e58u: goto label_3c4e58;
        case 0x3c4e5cu: goto label_3c4e5c;
        case 0x3c4e60u: goto label_3c4e60;
        case 0x3c4e64u: goto label_3c4e64;
        case 0x3c4e68u: goto label_3c4e68;
        case 0x3c4e6cu: goto label_3c4e6c;
        case 0x3c4e70u: goto label_3c4e70;
        case 0x3c4e74u: goto label_3c4e74;
        case 0x3c4e78u: goto label_3c4e78;
        case 0x3c4e7cu: goto label_3c4e7c;
        case 0x3c4e80u: goto label_3c4e80;
        case 0x3c4e84u: goto label_3c4e84;
        case 0x3c4e88u: goto label_3c4e88;
        case 0x3c4e8cu: goto label_3c4e8c;
        case 0x3c4e90u: goto label_3c4e90;
        case 0x3c4e94u: goto label_3c4e94;
        case 0x3c4e98u: goto label_3c4e98;
        case 0x3c4e9cu: goto label_3c4e9c;
        case 0x3c4ea0u: goto label_3c4ea0;
        case 0x3c4ea4u: goto label_3c4ea4;
        case 0x3c4ea8u: goto label_3c4ea8;
        case 0x3c4eacu: goto label_3c4eac;
        case 0x3c4eb0u: goto label_3c4eb0;
        case 0x3c4eb4u: goto label_3c4eb4;
        case 0x3c4eb8u: goto label_3c4eb8;
        case 0x3c4ebcu: goto label_3c4ebc;
        case 0x3c4ec0u: goto label_3c4ec0;
        case 0x3c4ec4u: goto label_3c4ec4;
        case 0x3c4ec8u: goto label_3c4ec8;
        case 0x3c4eccu: goto label_3c4ecc;
        case 0x3c4ed0u: goto label_3c4ed0;
        case 0x3c4ed4u: goto label_3c4ed4;
        case 0x3c4ed8u: goto label_3c4ed8;
        case 0x3c4edcu: goto label_3c4edc;
        case 0x3c4ee0u: goto label_3c4ee0;
        case 0x3c4ee4u: goto label_3c4ee4;
        case 0x3c4ee8u: goto label_3c4ee8;
        case 0x3c4eecu: goto label_3c4eec;
        case 0x3c4ef0u: goto label_3c4ef0;
        case 0x3c4ef4u: goto label_3c4ef4;
        case 0x3c4ef8u: goto label_3c4ef8;
        case 0x3c4efcu: goto label_3c4efc;
        case 0x3c4f00u: goto label_3c4f00;
        case 0x3c4f04u: goto label_3c4f04;
        case 0x3c4f08u: goto label_3c4f08;
        case 0x3c4f0cu: goto label_3c4f0c;
        case 0x3c4f10u: goto label_3c4f10;
        case 0x3c4f14u: goto label_3c4f14;
        case 0x3c4f18u: goto label_3c4f18;
        case 0x3c4f1cu: goto label_3c4f1c;
        case 0x3c4f20u: goto label_3c4f20;
        case 0x3c4f24u: goto label_3c4f24;
        case 0x3c4f28u: goto label_3c4f28;
        case 0x3c4f2cu: goto label_3c4f2c;
        case 0x3c4f30u: goto label_3c4f30;
        case 0x3c4f34u: goto label_3c4f34;
        case 0x3c4f38u: goto label_3c4f38;
        case 0x3c4f3cu: goto label_3c4f3c;
        case 0x3c4f40u: goto label_3c4f40;
        case 0x3c4f44u: goto label_3c4f44;
        case 0x3c4f48u: goto label_3c4f48;
        case 0x3c4f4cu: goto label_3c4f4c;
        case 0x3c4f50u: goto label_3c4f50;
        case 0x3c4f54u: goto label_3c4f54;
        case 0x3c4f58u: goto label_3c4f58;
        case 0x3c4f5cu: goto label_3c4f5c;
        case 0x3c4f60u: goto label_3c4f60;
        case 0x3c4f64u: goto label_3c4f64;
        case 0x3c4f68u: goto label_3c4f68;
        case 0x3c4f6cu: goto label_3c4f6c;
        case 0x3c4f70u: goto label_3c4f70;
        case 0x3c4f74u: goto label_3c4f74;
        case 0x3c4f78u: goto label_3c4f78;
        case 0x3c4f7cu: goto label_3c4f7c;
        case 0x3c4f80u: goto label_3c4f80;
        case 0x3c4f84u: goto label_3c4f84;
        case 0x3c4f88u: goto label_3c4f88;
        case 0x3c4f8cu: goto label_3c4f8c;
        case 0x3c4f90u: goto label_3c4f90;
        case 0x3c4f94u: goto label_3c4f94;
        case 0x3c4f98u: goto label_3c4f98;
        case 0x3c4f9cu: goto label_3c4f9c;
        case 0x3c4fa0u: goto label_3c4fa0;
        case 0x3c4fa4u: goto label_3c4fa4;
        case 0x3c4fa8u: goto label_3c4fa8;
        case 0x3c4facu: goto label_3c4fac;
        case 0x3c4fb0u: goto label_3c4fb0;
        case 0x3c4fb4u: goto label_3c4fb4;
        case 0x3c4fb8u: goto label_3c4fb8;
        case 0x3c4fbcu: goto label_3c4fbc;
        case 0x3c4fc0u: goto label_3c4fc0;
        case 0x3c4fc4u: goto label_3c4fc4;
        case 0x3c4fc8u: goto label_3c4fc8;
        case 0x3c4fccu: goto label_3c4fcc;
        case 0x3c4fd0u: goto label_3c4fd0;
        case 0x3c4fd4u: goto label_3c4fd4;
        case 0x3c4fd8u: goto label_3c4fd8;
        case 0x3c4fdcu: goto label_3c4fdc;
        case 0x3c4fe0u: goto label_3c4fe0;
        case 0x3c4fe4u: goto label_3c4fe4;
        case 0x3c4fe8u: goto label_3c4fe8;
        case 0x3c4fecu: goto label_3c4fec;
        case 0x3c4ff0u: goto label_3c4ff0;
        case 0x3c4ff4u: goto label_3c4ff4;
        case 0x3c4ff8u: goto label_3c4ff8;
        case 0x3c4ffcu: goto label_3c4ffc;
        case 0x3c5000u: goto label_3c5000;
        case 0x3c5004u: goto label_3c5004;
        case 0x3c5008u: goto label_3c5008;
        case 0x3c500cu: goto label_3c500c;
        case 0x3c5010u: goto label_3c5010;
        case 0x3c5014u: goto label_3c5014;
        case 0x3c5018u: goto label_3c5018;
        case 0x3c501cu: goto label_3c501c;
        case 0x3c5020u: goto label_3c5020;
        case 0x3c5024u: goto label_3c5024;
        case 0x3c5028u: goto label_3c5028;
        case 0x3c502cu: goto label_3c502c;
        case 0x3c5030u: goto label_3c5030;
        case 0x3c5034u: goto label_3c5034;
        case 0x3c5038u: goto label_3c5038;
        case 0x3c503cu: goto label_3c503c;
        case 0x3c5040u: goto label_3c5040;
        case 0x3c5044u: goto label_3c5044;
        case 0x3c5048u: goto label_3c5048;
        case 0x3c504cu: goto label_3c504c;
        case 0x3c5050u: goto label_3c5050;
        case 0x3c5054u: goto label_3c5054;
        case 0x3c5058u: goto label_3c5058;
        case 0x3c505cu: goto label_3c505c;
        case 0x3c5060u: goto label_3c5060;
        case 0x3c5064u: goto label_3c5064;
        case 0x3c5068u: goto label_3c5068;
        case 0x3c506cu: goto label_3c506c;
        case 0x3c5070u: goto label_3c5070;
        case 0x3c5074u: goto label_3c5074;
        case 0x3c5078u: goto label_3c5078;
        case 0x3c507cu: goto label_3c507c;
        case 0x3c5080u: goto label_3c5080;
        case 0x3c5084u: goto label_3c5084;
        case 0x3c5088u: goto label_3c5088;
        case 0x3c508cu: goto label_3c508c;
        case 0x3c5090u: goto label_3c5090;
        case 0x3c5094u: goto label_3c5094;
        case 0x3c5098u: goto label_3c5098;
        case 0x3c509cu: goto label_3c509c;
        case 0x3c50a0u: goto label_3c50a0;
        case 0x3c50a4u: goto label_3c50a4;
        case 0x3c50a8u: goto label_3c50a8;
        case 0x3c50acu: goto label_3c50ac;
        case 0x3c50b0u: goto label_3c50b0;
        case 0x3c50b4u: goto label_3c50b4;
        case 0x3c50b8u: goto label_3c50b8;
        case 0x3c50bcu: goto label_3c50bc;
        case 0x3c50c0u: goto label_3c50c0;
        case 0x3c50c4u: goto label_3c50c4;
        case 0x3c50c8u: goto label_3c50c8;
        case 0x3c50ccu: goto label_3c50cc;
        case 0x3c50d0u: goto label_3c50d0;
        case 0x3c50d4u: goto label_3c50d4;
        case 0x3c50d8u: goto label_3c50d8;
        case 0x3c50dcu: goto label_3c50dc;
        case 0x3c50e0u: goto label_3c50e0;
        case 0x3c50e4u: goto label_3c50e4;
        case 0x3c50e8u: goto label_3c50e8;
        case 0x3c50ecu: goto label_3c50ec;
        case 0x3c50f0u: goto label_3c50f0;
        case 0x3c50f4u: goto label_3c50f4;
        case 0x3c50f8u: goto label_3c50f8;
        case 0x3c50fcu: goto label_3c50fc;
        case 0x3c5100u: goto label_3c5100;
        case 0x3c5104u: goto label_3c5104;
        case 0x3c5108u: goto label_3c5108;
        case 0x3c510cu: goto label_3c510c;
        case 0x3c5110u: goto label_3c5110;
        case 0x3c5114u: goto label_3c5114;
        case 0x3c5118u: goto label_3c5118;
        case 0x3c511cu: goto label_3c511c;
        case 0x3c5120u: goto label_3c5120;
        case 0x3c5124u: goto label_3c5124;
        case 0x3c5128u: goto label_3c5128;
        case 0x3c512cu: goto label_3c512c;
        case 0x3c5130u: goto label_3c5130;
        case 0x3c5134u: goto label_3c5134;
        case 0x3c5138u: goto label_3c5138;
        case 0x3c513cu: goto label_3c513c;
        case 0x3c5140u: goto label_3c5140;
        case 0x3c5144u: goto label_3c5144;
        case 0x3c5148u: goto label_3c5148;
        case 0x3c514cu: goto label_3c514c;
        case 0x3c5150u: goto label_3c5150;
        case 0x3c5154u: goto label_3c5154;
        case 0x3c5158u: goto label_3c5158;
        case 0x3c515cu: goto label_3c515c;
        case 0x3c5160u: goto label_3c5160;
        case 0x3c5164u: goto label_3c5164;
        case 0x3c5168u: goto label_3c5168;
        case 0x3c516cu: goto label_3c516c;
        case 0x3c5170u: goto label_3c5170;
        case 0x3c5174u: goto label_3c5174;
        case 0x3c5178u: goto label_3c5178;
        case 0x3c517cu: goto label_3c517c;
        case 0x3c5180u: goto label_3c5180;
        case 0x3c5184u: goto label_3c5184;
        case 0x3c5188u: goto label_3c5188;
        case 0x3c518cu: goto label_3c518c;
        case 0x3c5190u: goto label_3c5190;
        case 0x3c5194u: goto label_3c5194;
        case 0x3c5198u: goto label_3c5198;
        case 0x3c519cu: goto label_3c519c;
        case 0x3c51a0u: goto label_3c51a0;
        case 0x3c51a4u: goto label_3c51a4;
        case 0x3c51a8u: goto label_3c51a8;
        case 0x3c51acu: goto label_3c51ac;
        case 0x3c51b0u: goto label_3c51b0;
        case 0x3c51b4u: goto label_3c51b4;
        case 0x3c51b8u: goto label_3c51b8;
        case 0x3c51bcu: goto label_3c51bc;
        case 0x3c51c0u: goto label_3c51c0;
        case 0x3c51c4u: goto label_3c51c4;
        case 0x3c51c8u: goto label_3c51c8;
        case 0x3c51ccu: goto label_3c51cc;
        case 0x3c51d0u: goto label_3c51d0;
        case 0x3c51d4u: goto label_3c51d4;
        case 0x3c51d8u: goto label_3c51d8;
        case 0x3c51dcu: goto label_3c51dc;
        case 0x3c51e0u: goto label_3c51e0;
        case 0x3c51e4u: goto label_3c51e4;
        case 0x3c51e8u: goto label_3c51e8;
        case 0x3c51ecu: goto label_3c51ec;
        case 0x3c51f0u: goto label_3c51f0;
        case 0x3c51f4u: goto label_3c51f4;
        case 0x3c51f8u: goto label_3c51f8;
        case 0x3c51fcu: goto label_3c51fc;
        case 0x3c5200u: goto label_3c5200;
        case 0x3c5204u: goto label_3c5204;
        case 0x3c5208u: goto label_3c5208;
        case 0x3c520cu: goto label_3c520c;
        case 0x3c5210u: goto label_3c5210;
        case 0x3c5214u: goto label_3c5214;
        case 0x3c5218u: goto label_3c5218;
        case 0x3c521cu: goto label_3c521c;
        case 0x3c5220u: goto label_3c5220;
        case 0x3c5224u: goto label_3c5224;
        case 0x3c5228u: goto label_3c5228;
        case 0x3c522cu: goto label_3c522c;
        case 0x3c5230u: goto label_3c5230;
        case 0x3c5234u: goto label_3c5234;
        case 0x3c5238u: goto label_3c5238;
        case 0x3c523cu: goto label_3c523c;
        case 0x3c5240u: goto label_3c5240;
        case 0x3c5244u: goto label_3c5244;
        case 0x3c5248u: goto label_3c5248;
        case 0x3c524cu: goto label_3c524c;
        case 0x3c5250u: goto label_3c5250;
        case 0x3c5254u: goto label_3c5254;
        case 0x3c5258u: goto label_3c5258;
        case 0x3c525cu: goto label_3c525c;
        case 0x3c5260u: goto label_3c5260;
        case 0x3c5264u: goto label_3c5264;
        case 0x3c5268u: goto label_3c5268;
        case 0x3c526cu: goto label_3c526c;
        case 0x3c5270u: goto label_3c5270;
        case 0x3c5274u: goto label_3c5274;
        case 0x3c5278u: goto label_3c5278;
        case 0x3c527cu: goto label_3c527c;
        case 0x3c5280u: goto label_3c5280;
        case 0x3c5284u: goto label_3c5284;
        case 0x3c5288u: goto label_3c5288;
        case 0x3c528cu: goto label_3c528c;
        case 0x3c5290u: goto label_3c5290;
        case 0x3c5294u: goto label_3c5294;
        case 0x3c5298u: goto label_3c5298;
        case 0x3c529cu: goto label_3c529c;
        case 0x3c52a0u: goto label_3c52a0;
        case 0x3c52a4u: goto label_3c52a4;
        case 0x3c52a8u: goto label_3c52a8;
        case 0x3c52acu: goto label_3c52ac;
        case 0x3c52b0u: goto label_3c52b0;
        case 0x3c52b4u: goto label_3c52b4;
        case 0x3c52b8u: goto label_3c52b8;
        case 0x3c52bcu: goto label_3c52bc;
        case 0x3c52c0u: goto label_3c52c0;
        case 0x3c52c4u: goto label_3c52c4;
        case 0x3c52c8u: goto label_3c52c8;
        case 0x3c52ccu: goto label_3c52cc;
        case 0x3c52d0u: goto label_3c52d0;
        case 0x3c52d4u: goto label_3c52d4;
        case 0x3c52d8u: goto label_3c52d8;
        case 0x3c52dcu: goto label_3c52dc;
        case 0x3c52e0u: goto label_3c52e0;
        case 0x3c52e4u: goto label_3c52e4;
        case 0x3c52e8u: goto label_3c52e8;
        case 0x3c52ecu: goto label_3c52ec;
        case 0x3c52f0u: goto label_3c52f0;
        case 0x3c52f4u: goto label_3c52f4;
        case 0x3c52f8u: goto label_3c52f8;
        case 0x3c52fcu: goto label_3c52fc;
        case 0x3c5300u: goto label_3c5300;
        case 0x3c5304u: goto label_3c5304;
        case 0x3c5308u: goto label_3c5308;
        case 0x3c530cu: goto label_3c530c;
        case 0x3c5310u: goto label_3c5310;
        case 0x3c5314u: goto label_3c5314;
        case 0x3c5318u: goto label_3c5318;
        case 0x3c531cu: goto label_3c531c;
        case 0x3c5320u: goto label_3c5320;
        case 0x3c5324u: goto label_3c5324;
        case 0x3c5328u: goto label_3c5328;
        case 0x3c532cu: goto label_3c532c;
        case 0x3c5330u: goto label_3c5330;
        case 0x3c5334u: goto label_3c5334;
        case 0x3c5338u: goto label_3c5338;
        case 0x3c533cu: goto label_3c533c;
        case 0x3c5340u: goto label_3c5340;
        case 0x3c5344u: goto label_3c5344;
        case 0x3c5348u: goto label_3c5348;
        case 0x3c534cu: goto label_3c534c;
        case 0x3c5350u: goto label_3c5350;
        case 0x3c5354u: goto label_3c5354;
        case 0x3c5358u: goto label_3c5358;
        case 0x3c535cu: goto label_3c535c;
        case 0x3c5360u: goto label_3c5360;
        case 0x3c5364u: goto label_3c5364;
        case 0x3c5368u: goto label_3c5368;
        case 0x3c536cu: goto label_3c536c;
        case 0x3c5370u: goto label_3c5370;
        case 0x3c5374u: goto label_3c5374;
        case 0x3c5378u: goto label_3c5378;
        case 0x3c537cu: goto label_3c537c;
        case 0x3c5380u: goto label_3c5380;
        case 0x3c5384u: goto label_3c5384;
        case 0x3c5388u: goto label_3c5388;
        case 0x3c538cu: goto label_3c538c;
        case 0x3c5390u: goto label_3c5390;
        case 0x3c5394u: goto label_3c5394;
        case 0x3c5398u: goto label_3c5398;
        case 0x3c539cu: goto label_3c539c;
        case 0x3c53a0u: goto label_3c53a0;
        case 0x3c53a4u: goto label_3c53a4;
        case 0x3c53a8u: goto label_3c53a8;
        case 0x3c53acu: goto label_3c53ac;
        default: break;
    }

    ctx->pc = 0x3c4bb0u;

label_3c4bb0:
    // 0x3c4bb0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3c4bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3c4bb4:
    // 0x3c4bb4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3c4bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3c4bb8:
    // 0x3c4bb8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3c4bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3c4bbc:
    // 0x3c4bbc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c4bbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c4bc0:
    // 0x3c4bc0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3c4bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3c4bc4:
    // 0x3c4bc4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3c4bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3c4bc8:
    // 0x3c4bc8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3c4bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3c4bcc:
    // 0x3c4bcc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4bccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c4bd0:
    // 0x3c4bd0: 0xc115cd0  jal         func_457340
label_3c4bd4:
    if (ctx->pc == 0x3C4BD4u) {
        ctx->pc = 0x3C4BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4BD0u;
        // 0x3c4bd4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4BD8u;
        goto label_3c4bd8;
    }
    ctx->pc = 0x3C4BD0u;
    SET_GPR_U32(ctx, 31, 0x3C4BD8u);
    ctx->pc = 0x3C4BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4BD0u;
    // 0x3c4bd4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3C4BD0u, 0x3C4BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4BD8u;
label_3c4bd8:
    // 0x3c4bd8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c4bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c4bdc:
    // 0x3c4bdc: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x3c4bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
label_3c4be0:
    // 0x3c4be0: 0x24633328  addiu       $v1, $v1, 0x3328
    ctx->pc = 0x3c4be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13096));
label_3c4be4:
    // 0x3c4be4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x3c4be4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_3c4be8:
    // 0x3c4be8: 0xc117a02  jal         func_45E808
label_3c4bec:
    if (ctx->pc == 0x3C4BECu) {
        ctx->pc = 0x3C4BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4BE8u;
        // 0x3c4bec: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4BF0u;
        goto label_3c4bf0;
    }
    ctx->pc = 0x3C4BE8u;
    SET_GPR_U32(ctx, 31, 0x3C4BF0u);
    ctx->pc = 0x3C4BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4BE8u;
    // 0x3c4bec: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C4BE8u, 0x3C4BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4BF0u;
label_3c4bf0:
    // 0x3c4bf0: 0xc117170  jal         func_45C5C0
label_3c4bf4:
    if (ctx->pc == 0x3C4BF4u) {
        ctx->pc = 0x3C4BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4BF0u;
        // 0x3c4bf4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4BF8u;
        goto label_3c4bf8;
    }
    ctx->pc = 0x3C4BF0u;
    SET_GPR_U32(ctx, 31, 0x3C4BF8u);
    ctx->pc = 0x3C4BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4BF0u;
    // 0x3c4bf4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C4BF0u, 0x3C4BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4BF8u;
label_3c4bf8:
    // 0x3c4bf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c4bf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c4bfc:
    // 0x3c4bfc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c4bfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c4c00:
    // 0x3c4c00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c4c00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c4c04:
    // 0x3c4c04: 0xc115ce6  jal         func_457398
label_3c4c08:
    if (ctx->pc == 0x3C4C08u) {
        ctx->pc = 0x3C4C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4C04u;
        // 0x3c4c08: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4C0Cu;
        goto label_3c4c0c;
    }
    ctx->pc = 0x3C4C04u;
    SET_GPR_U32(ctx, 31, 0x3C4C0Cu);
    ctx->pc = 0x3C4C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4C04u;
    // 0x3c4c08: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C4C04u, 0x3C4C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4C0Cu;
label_3c4c0c:
    // 0x3c4c0c: 0x8f854a7c  lw          $a1, 0x4A7C($gp)
    ctx->pc = 0x3c4c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19068)));
label_3c4c10:
    // 0x3c4c10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c4c10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c4c14:
    // 0x3c4c14: 0x26130008  addiu       $s3, $s0, 0x8
    ctx->pc = 0x3c4c14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3c4c18:
    // 0x3c4c18: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c4c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c4c1c:
    // 0x3c4c1c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3c4c1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3c4c20:
    // 0x3c4c20: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3c4c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3c4c24:
    // 0x3c4c24: 0x40f809  jalr        $v0
label_3c4c28:
    if (ctx->pc == 0x3C4C28u) {
        ctx->pc = 0x3C4C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4C24u;
        // 0x3c4c28: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4C2Cu;
        goto label_3c4c2c;
    }
    ctx->pc = 0x3C4C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C4C2Cu);
        ctx->pc = 0x3C4C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4C24u;
        // 0x3c4c28: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4C24u, 0x3C4C2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4C2Cu;
label_3c4c2c:
    // 0x3c4c2c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c4c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c4c30:
    // 0x3c4c30: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3c4c30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3c4c34:
    // 0x3c4c34: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3c4c34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3c4c38:
    // 0x3c4c38: 0xa0f809  jalr        $a1
label_3c4c3c:
    if (ctx->pc == 0x3C4C3Cu) {
        ctx->pc = 0x3C4C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4C38u;
        // 0x3c4c3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4C40u;
        goto label_3c4c40;
    }
    ctx->pc = 0x3C4C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C4C40u);
        ctx->pc = 0x3C4C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4C38u;
        // 0x3c4c3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4C38u, 0x3C4C40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4C40u;
label_3c4c40:
    // 0x3c4c40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c4c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c4c44:
    // 0x3c4c44: 0xc115cd0  jal         func_457340
label_3c4c48:
    if (ctx->pc == 0x3C4C48u) {
        ctx->pc = 0x3C4C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4C44u;
        // 0x3c4c48: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4C4Cu;
        goto label_3c4c4c;
    }
    ctx->pc = 0x3C4C44u;
    SET_GPR_U32(ctx, 31, 0x3C4C4Cu);
    ctx->pc = 0x3C4C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4C44u;
    // 0x3c4c48: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3C4C44u, 0x3C4C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4C4Cu;
label_3c4c4c:
    // 0x3c4c4c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c4c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c4c50:
    // 0x3c4c50: 0x24633128  addiu       $v1, $v1, 0x3128
    ctx->pc = 0x3c4c50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12584));
label_3c4c54:
    // 0x3c4c54: 0xc117170  jal         func_45C5C0
label_3c4c58:
    if (ctx->pc == 0x3C4C58u) {
        ctx->pc = 0x3C4C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4C54u;
        // 0x3c4c58: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4C5Cu;
        goto label_3c4c5c;
    }
    ctx->pc = 0x3C4C54u;
    SET_GPR_U32(ctx, 31, 0x3C4C5Cu);
    ctx->pc = 0x3C4C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4C54u;
    // 0x3c4c58: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C4C54u, 0x3C4C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4C5Cu;
label_3c4c5c:
    // 0x3c4c5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c4c5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c4c60:
    // 0x3c4c60: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3c4c60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c4c64:
    // 0x3c4c64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3c4c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c4c68:
    // 0x3c4c68: 0xc116ece  jal         func_45BB38
label_3c4c6c:
    if (ctx->pc == 0x3C4C6Cu) {
        ctx->pc = 0x3C4C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4C68u;
        // 0x3c4c6c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4C70u;
        goto label_3c4c70;
    }
    ctx->pc = 0x3C4C68u;
    SET_GPR_U32(ctx, 31, 0x3C4C70u);
    ctx->pc = 0x3C4C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4C68u;
    // 0x3c4c6c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3C4C68u, 0x3C4C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4C70u;
label_3c4c70:
    // 0x3c4c70: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3c4c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3c4c74:
    // 0x3c4c74: 0xc117a4c  jal         func_45E930
label_3c4c78:
    if (ctx->pc == 0x3C4C78u) {
        ctx->pc = 0x3C4C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4C74u;
        // 0x3c4c78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4C7Cu;
        goto label_3c4c7c;
    }
    ctx->pc = 0x3C4C74u;
    SET_GPR_U32(ctx, 31, 0x3C4C7Cu);
    ctx->pc = 0x3C4C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4C74u;
    // 0x3c4c78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C4C74u, 0x3C4C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4C7Cu;
label_3c4c7c:
    // 0x3c4c7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c4c7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c4c80:
    // 0x3c4c80: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3c4c80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3c4c84:
    // 0x3c4c84: 0xc115d5a  jal         func_457568
label_3c4c88:
    if (ctx->pc == 0x3C4C88u) {
        ctx->pc = 0x3C4C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4C84u;
        // 0x3c4c88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4C8Cu;
        goto label_3c4c8c;
    }
    ctx->pc = 0x3C4C84u;
    SET_GPR_U32(ctx, 31, 0x3C4C8Cu);
    ctx->pc = 0x3C4C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4C84u;
    // 0x3c4c88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C4C84u, 0x3C4C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4C8Cu;
label_3c4c8c:
    // 0x3c4c8c: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x3c4c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_3c4c90:
    // 0x3c4c90: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3c4c90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c4c94:
    // 0x3c4c94: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3c4c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3c4c98:
    // 0x3c4c98: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3c4c98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c4c9c:
    // 0x3c4c9c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3c4c9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c4ca0:
    // 0x3c4ca0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3c4ca0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4ca4:
    // 0x3c4ca4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3c4ca4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4ca8:
    // 0x3c4ca8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4cac:
    // 0x3c4cac: 0x3e00008  jr          $ra
label_3c4cb0:
    if (ctx->pc == 0x3C4CB0u) {
        ctx->pc = 0x3C4CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4CACu;
        // 0x3c4cb0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4CB4u;
        goto label_3c4cb4;
    }
    ctx->pc = 0x3C4CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4CACu;
        // 0x3c4cb0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4CB4u;
label_3c4cb4:
    // 0x3c4cb4: 0x0  nop
    ctx->pc = 0x3c4cb4u;
    // NOP
label_3c4cb8:
    // 0x3c4cb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c4cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c4cbc:
    // 0x3c4cbc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c4cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c4cc0:
    // 0x3c4cc0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c4cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c4cc4:
    // 0x3c4cc4: 0x24423328  addiu       $v0, $v0, 0x3328
    ctx->pc = 0x3c4cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13096));
label_3c4cc8:
    // 0x3c4cc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c4cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c4ccc:
    // 0x3c4ccc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c4cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c4cd0:
    // 0x3c4cd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c4cd4:
    // 0x3c4cd4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3c4cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3c4cd8:
    // 0x3c4cd8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3c4cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3c4cdc:
    // 0x3c4cdc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3c4ce0:
    if (ctx->pc == 0x3C4CE0u) {
        ctx->pc = 0x3C4CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4CDCu;
        // 0x3c4ce0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4CE4u;
        goto label_3c4ce4;
    }
    ctx->pc = 0x3C4CDCu;
    {
        const bool branch_taken_0x3c4cdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4CDCu;
        // 0x3c4ce0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4cdc) {
            ctx->pc = 0x3C4CECu;
            goto label_3c4cec;
        }
    }
    ctx->pc = 0x3C4CE4u;
label_3c4ce4:
    // 0x3c4ce4: 0xc115d3c  jal         func_4574F0
label_3c4ce8:
    if (ctx->pc == 0x3C4CE8u) {
        ctx->pc = 0x3C4CECu;
        goto label_3c4cec;
    }
    ctx->pc = 0x3C4CE4u;
    SET_GPR_U32(ctx, 31, 0x3C4CECu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C4CE4u, 0x3C4CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4CECu;
label_3c4cec:
    // 0x3c4cec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c4cecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c4cf0:
    // 0x3c4cf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c4cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c4cf4:
    // 0x3c4cf4: 0x24423360  addiu       $v0, $v0, 0x3360
    ctx->pc = 0x3c4cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13152));
label_3c4cf8:
    // 0x3c4cf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c4cf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c4cfc:
    // 0x3c4cfc: 0xc115cda  jal         func_457368
label_3c4d00:
    if (ctx->pc == 0x3C4D00u) {
        ctx->pc = 0x3C4D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4CFCu;
        // 0x3c4d00: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4D04u;
        goto label_3c4d04;
    }
    ctx->pc = 0x3C4CFCu;
    SET_GPR_U32(ctx, 31, 0x3C4D04u);
    ctx->pc = 0x3C4D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4CFCu;
    // 0x3c4d00: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C4CFCu, 0x3C4D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4D04u;
label_3c4d04:
    // 0x3c4d04: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c4d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c4d08:
    // 0x3c4d08: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c4d0c:
    if (ctx->pc == 0x3C4D0Cu) {
        ctx->pc = 0x3C4D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4D08u;
        // 0x3c4d0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4D10u;
        goto label_3c4d10;
    }
    ctx->pc = 0x3C4D08u;
    {
        const bool branch_taken_0x3c4d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c4d08) {
            ctx->pc = 0x3C4D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C4D08u;
            // 0x3c4d0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C4D1Cu;
            goto label_3c4d1c;
        }
    }
    ctx->pc = 0x3C4D10u;
label_3c4d10:
    // 0x3c4d10: 0xc115cfa  jal         func_4573E8
label_3c4d14:
    if (ctx->pc == 0x3C4D14u) {
        ctx->pc = 0x3C4D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4D10u;
        // 0x3c4d14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4D18u;
        goto label_3c4d18;
    }
    ctx->pc = 0x3C4D10u;
    SET_GPR_U32(ctx, 31, 0x3C4D18u);
    ctx->pc = 0x3C4D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4D10u;
    // 0x3c4d14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C4D10u, 0x3C4D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4D18u;
label_3c4d18:
    // 0x3c4d18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c4d18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4d1c:
    // 0x3c4d1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c4d1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4d20:
    // 0x3c4d20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4d24:
    // 0x3c4d24: 0x3e00008  jr          $ra
label_3c4d28:
    if (ctx->pc == 0x3C4D28u) {
        ctx->pc = 0x3C4D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4D24u;
        // 0x3c4d28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4D2Cu;
        goto label_3c4d2c;
    }
    ctx->pc = 0x3C4D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4D24u;
        // 0x3c4d28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4D2Cu;
label_3c4d2c:
    // 0x3c4d2c: 0x0  nop
    ctx->pc = 0x3c4d2cu;
    // NOP
label_3c4d30:
    // 0x3c4d30: 0x3e00008  jr          $ra
label_3c4d34:
    if (ctx->pc == 0x3C4D34u) {
        ctx->pc = 0x3C4D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4D30u;
        // 0x3c4d34: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4D38u;
        goto label_3c4d38;
    }
    ctx->pc = 0x3C4D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4D30u;
        // 0x3c4d34: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4D38u;
label_3c4d38:
    // 0x3c4d38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c4d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c4d3c:
    // 0x3c4d3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c4d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c4d40:
    // 0x3c4d40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c4d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c4d44:
    // 0x3c4d44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c4d44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c4d48:
    // 0x3c4d48: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c4d48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c4d4c:
    // 0x3c4d4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4d4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c4d50:
    // 0x3c4d50: 0xc115cda  jal         func_457368
label_3c4d54:
    if (ctx->pc == 0x3C4D54u) {
        ctx->pc = 0x3C4D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4D50u;
        // 0x3c4d54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4D58u;
        goto label_3c4d58;
    }
    ctx->pc = 0x3C4D50u;
    SET_GPR_U32(ctx, 31, 0x3C4D58u);
    ctx->pc = 0x3C4D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4D50u;
    // 0x3c4d54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C4D50u, 0x3C4D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4D58u;
label_3c4d58:
    // 0x3c4d58: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c4d58u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3c4d5c:
    // 0x3c4d5c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3c4d60:
    if (ctx->pc == 0x3C4D60u) {
        ctx->pc = 0x3C4D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4D5Cu;
        // 0x3c4d60: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4D64u;
        goto label_3c4d64;
    }
    ctx->pc = 0x3C4D5Cu;
    {
        const bool branch_taken_0x3c4d5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4D5Cu;
        // 0x3c4d60: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4d5c) {
            ctx->pc = 0x3C4D70u;
            goto label_3c4d70;
        }
    }
    ctx->pc = 0x3C4D64u;
label_3c4d64:
    // 0x3c4d64: 0xc115cfa  jal         func_4573E8
label_3c4d68:
    if (ctx->pc == 0x3C4D68u) {
        ctx->pc = 0x3C4D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4D64u;
        // 0x3c4d68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4D6Cu;
        goto label_3c4d6c;
    }
    ctx->pc = 0x3C4D64u;
    SET_GPR_U32(ctx, 31, 0x3C4D6Cu);
    ctx->pc = 0x3C4D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4D64u;
    // 0x3c4d68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C4D64u, 0x3C4D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4D6Cu;
label_3c4d6c:
    // 0x3c4d6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c4d6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4d70:
    // 0x3c4d70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c4d70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4d74:
    // 0x3c4d74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4d78:
    // 0x3c4d78: 0x3e00008  jr          $ra
label_3c4d7c:
    if (ctx->pc == 0x3C4D7Cu) {
        ctx->pc = 0x3C4D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4D78u;
        // 0x3c4d7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4D80u;
        goto label_3c4d80;
    }
    ctx->pc = 0x3C4D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4D78u;
        // 0x3c4d7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4D80u;
label_3c4d80:
    // 0x3c4d80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c4d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c4d84:
    // 0x3c4d84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c4d88:
    // 0x3c4d88: 0xc0f0ae2  jal         func_3C2B88
label_3c4d8c:
    if (ctx->pc == 0x3C4D8Cu) {
        ctx->pc = 0x3C4D90u;
        goto label_3c4d90;
    }
    ctx->pc = 0x3C4D88u;
    SET_GPR_U32(ctx, 31, 0x3C4D90u);
    ctx->pc = 0x3C2B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B88u, 0x3C4D88u, 0x3C4D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4D90u;
label_3c4d90:
    // 0x3c4d90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4d90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4d94:
    // 0x3c4d94: 0x3e00008  jr          $ra
label_3c4d98:
    if (ctx->pc == 0x3C4D98u) {
        ctx->pc = 0x3C4D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4D94u;
        // 0x3c4d98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4D9Cu;
        goto label_3c4d9c;
    }
    ctx->pc = 0x3C4D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4D94u;
        // 0x3c4d98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4D9Cu;
label_3c4d9c:
    // 0x3c4d9c: 0x0  nop
    ctx->pc = 0x3c4d9cu;
    // NOP
label_3c4da0:
    // 0x3c4da0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c4da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c4da4:
    // 0x3c4da4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c4da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c4da8:
    // 0x3c4da8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c4da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c4dac:
    // 0x3c4dac: 0x24422e68  addiu       $v0, $v0, 0x2E68
    ctx->pc = 0x3c4dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11880));
label_3c4db0:
    // 0x3c4db0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c4db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c4db4:
    // 0x3c4db4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c4db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c4db8:
    // 0x3c4db8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c4dbc:
    // 0x3c4dbc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3c4dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3c4dc0:
    // 0x3c4dc0: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3c4dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3c4dc4:
    // 0x3c4dc4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3c4dc8:
    if (ctx->pc == 0x3C4DC8u) {
        ctx->pc = 0x3C4DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4DC4u;
        // 0x3c4dc8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4DCCu;
        goto label_3c4dcc;
    }
    ctx->pc = 0x3C4DC4u;
    {
        const bool branch_taken_0x3c4dc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4DC4u;
        // 0x3c4dc8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4dc4) {
            ctx->pc = 0x3C4DD4u;
            goto label_3c4dd4;
        }
    }
    ctx->pc = 0x3C4DCCu;
label_3c4dcc:
    // 0x3c4dcc: 0xc115d3c  jal         func_4574F0
label_3c4dd0:
    if (ctx->pc == 0x3C4DD0u) {
        ctx->pc = 0x3C4DD4u;
        goto label_3c4dd4;
    }
    ctx->pc = 0x3C4DCCu;
    SET_GPR_U32(ctx, 31, 0x3C4DD4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C4DCCu, 0x3C4DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4DD4u;
label_3c4dd4:
    // 0x3c4dd4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c4dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c4dd8:
    // 0x3c4dd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c4dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c4ddc:
    // 0x3c4ddc: 0x24422e98  addiu       $v0, $v0, 0x2E98
    ctx->pc = 0x3c4ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11928));
label_3c4de0:
    // 0x3c4de0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c4de0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c4de4:
    // 0x3c4de4: 0xc115cda  jal         func_457368
label_3c4de8:
    if (ctx->pc == 0x3C4DE8u) {
        ctx->pc = 0x3C4DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4DE4u;
        // 0x3c4de8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4DECu;
        goto label_3c4dec;
    }
    ctx->pc = 0x3C4DE4u;
    SET_GPR_U32(ctx, 31, 0x3C4DECu);
    ctx->pc = 0x3C4DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4DE4u;
    // 0x3c4de8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C4DE4u, 0x3C4DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4DECu;
label_3c4dec:
    // 0x3c4dec: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c4decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c4df0:
    // 0x3c4df0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c4df4:
    if (ctx->pc == 0x3C4DF4u) {
        ctx->pc = 0x3C4DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4DF0u;
        // 0x3c4df4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4DF8u;
        goto label_3c4df8;
    }
    ctx->pc = 0x3C4DF0u;
    {
        const bool branch_taken_0x3c4df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c4df0) {
            ctx->pc = 0x3C4DF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C4DF0u;
            // 0x3c4df4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C4E04u;
            goto label_3c4e04;
        }
    }
    ctx->pc = 0x3C4DF8u;
label_3c4df8:
    // 0x3c4df8: 0xc115cfa  jal         func_4573E8
label_3c4dfc:
    if (ctx->pc == 0x3C4DFCu) {
        ctx->pc = 0x3C4DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4DF8u;
        // 0x3c4dfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4E00u;
        goto label_3c4e00;
    }
    ctx->pc = 0x3C4DF8u;
    SET_GPR_U32(ctx, 31, 0x3C4E00u);
    ctx->pc = 0x3C4DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4DF8u;
    // 0x3c4dfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C4DF8u, 0x3C4E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4E00u;
label_3c4e00:
    // 0x3c4e00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c4e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4e04:
    // 0x3c4e04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c4e04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4e08:
    // 0x3c4e08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4e0c:
    // 0x3c4e0c: 0x3e00008  jr          $ra
label_3c4e10:
    if (ctx->pc == 0x3C4E10u) {
        ctx->pc = 0x3C4E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4E0Cu;
        // 0x3c4e10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4E14u;
        goto label_3c4e14;
    }
    ctx->pc = 0x3C4E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4E0Cu;
        // 0x3c4e10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4E14u;
label_3c4e14:
    // 0x3c4e14: 0x0  nop
    ctx->pc = 0x3c4e14u;
    // NOP
label_3c4e18:
    // 0x3c4e18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c4e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c4e1c:
    // 0x3c4e1c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c4e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c4e20:
    // 0x3c4e20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c4e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c4e24:
    // 0x3c4e24: 0x24422e98  addiu       $v0, $v0, 0x2E98
    ctx->pc = 0x3c4e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11928));
label_3c4e28:
    // 0x3c4e28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c4e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c4e2c:
    // 0x3c4e2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c4e2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c4e30:
    // 0x3c4e30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c4e34:
    // 0x3c4e34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c4e34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c4e38:
    // 0x3c4e38: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c4e38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3c4e3c:
    // 0x3c4e3c: 0xc115cda  jal         func_457368
label_3c4e40:
    if (ctx->pc == 0x3C4E40u) {
        ctx->pc = 0x3C4E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4E3Cu;
        // 0x3c4e40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4E44u;
        goto label_3c4e44;
    }
    ctx->pc = 0x3C4E3Cu;
    SET_GPR_U32(ctx, 31, 0x3C4E44u);
    ctx->pc = 0x3C4E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4E3Cu;
    // 0x3c4e40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C4E3Cu, 0x3C4E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4E44u;
label_3c4e44:
    // 0x3c4e44: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c4e44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3c4e48:
    // 0x3c4e48: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3c4e4c:
    if (ctx->pc == 0x3C4E4Cu) {
        ctx->pc = 0x3C4E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4E48u;
        // 0x3c4e4c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4E50u;
        goto label_3c4e50;
    }
    ctx->pc = 0x3C4E48u;
    {
        const bool branch_taken_0x3c4e48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4E48u;
        // 0x3c4e4c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4e48) {
            ctx->pc = 0x3C4E5Cu;
            goto label_3c4e5c;
        }
    }
    ctx->pc = 0x3C4E50u;
label_3c4e50:
    // 0x3c4e50: 0xc115cfa  jal         func_4573E8
label_3c4e54:
    if (ctx->pc == 0x3C4E54u) {
        ctx->pc = 0x3C4E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4E50u;
        // 0x3c4e54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4E58u;
        goto label_3c4e58;
    }
    ctx->pc = 0x3C4E50u;
    SET_GPR_U32(ctx, 31, 0x3C4E58u);
    ctx->pc = 0x3C4E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4E50u;
    // 0x3c4e54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C4E50u, 0x3C4E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4E58u;
label_3c4e58:
    // 0x3c4e58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c4e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4e5c:
    // 0x3c4e5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c4e5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4e60:
    // 0x3c4e60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4e64:
    // 0x3c4e64: 0x3e00008  jr          $ra
label_3c4e68:
    if (ctx->pc == 0x3C4E68u) {
        ctx->pc = 0x3C4E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4E64u;
        // 0x3c4e68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4E6Cu;
        goto label_3c4e6c;
    }
    ctx->pc = 0x3C4E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4E64u;
        // 0x3c4e68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4E6Cu;
label_3c4e6c:
    // 0x3c4e6c: 0x0  nop
    ctx->pc = 0x3c4e6cu;
    // NOP
label_3c4e70:
    // 0x3c4e70: 0x3e00008  jr          $ra
label_3c4e74:
    if (ctx->pc == 0x3C4E74u) {
        ctx->pc = 0x3C4E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4E70u;
        // 0x3c4e74: 0x8c820060  lw          $v0, 0x60($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4E78u;
        goto label_3c4e78;
    }
    ctx->pc = 0x3C4E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4E70u;
        // 0x3c4e74: 0x8c820060  lw          $v0, 0x60($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4E78u;
label_3c4e78:
    // 0x3c4e78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c4e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c4e7c:
    // 0x3c4e7c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c4e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c4e80:
    // 0x3c4e80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c4e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c4e84:
    // 0x3c4e84: 0x24422ec8  addiu       $v0, $v0, 0x2EC8
    ctx->pc = 0x3c4e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11976));
label_3c4e88:
    // 0x3c4e88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c4e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c4e8c:
    // 0x3c4e8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c4e8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c4e90:
    // 0x3c4e90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c4e90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c4e94:
    // 0x3c4e94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c4e98:
    // 0x3c4e98: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c4e98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3c4e9c:
    // 0x3c4e9c: 0x26240044  addiu       $a0, $s1, 0x44
    ctx->pc = 0x3c4e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
label_3c4ea0:
    // 0x3c4ea0: 0xc117b14  jal         func_45EC50
label_3c4ea4:
    if (ctx->pc == 0x3C4EA4u) {
        ctx->pc = 0x3C4EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4EA0u;
        // 0x3c4ea4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4EA8u;
        goto label_3c4ea8;
    }
    ctx->pc = 0x3C4EA0u;
    SET_GPR_U32(ctx, 31, 0x3C4EA8u);
    ctx->pc = 0x3C4EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4EA0u;
    // 0x3c4ea4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x3C4EA0u, 0x3C4EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4EA8u;
label_3c4ea8:
    // 0x3c4ea8: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x3c4ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_3c4eac:
    // 0x3c4eac: 0xc117b14  jal         func_45EC50
label_3c4eb0:
    if (ctx->pc == 0x3C4EB0u) {
        ctx->pc = 0x3C4EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4EACu;
        // 0x3c4eb0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4EB4u;
        goto label_3c4eb4;
    }
    ctx->pc = 0x3C4EACu;
    SET_GPR_U32(ctx, 31, 0x3C4EB4u);
    ctx->pc = 0x3C4EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4EACu;
    // 0x3c4eb0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x3C4EACu, 0x3C4EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4EB4u;
label_3c4eb4:
    // 0x3c4eb4: 0x2624001c  addiu       $a0, $s1, 0x1C
    ctx->pc = 0x3c4eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_3c4eb8:
    // 0x3c4eb8: 0xc117b14  jal         func_45EC50
label_3c4ebc:
    if (ctx->pc == 0x3C4EBCu) {
        ctx->pc = 0x3C4EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4EB8u;
        // 0x3c4ebc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4EC0u;
        goto label_3c4ec0;
    }
    ctx->pc = 0x3C4EB8u;
    SET_GPR_U32(ctx, 31, 0x3C4EC0u);
    ctx->pc = 0x3C4EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4EB8u;
    // 0x3c4ebc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x3C4EB8u, 0x3C4EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4EC0u;
label_3c4ec0:
    // 0x3c4ec0: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3c4ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3c4ec4:
    // 0x3c4ec4: 0xc117b14  jal         func_45EC50
label_3c4ec8:
    if (ctx->pc == 0x3C4EC8u) {
        ctx->pc = 0x3C4EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4EC4u;
        // 0x3c4ec8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4ECCu;
        goto label_3c4ecc;
    }
    ctx->pc = 0x3C4EC4u;
    SET_GPR_U32(ctx, 31, 0x3C4ECCu);
    ctx->pc = 0x3C4EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4EC4u;
    // 0x3c4ec8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x3C4EC4u, 0x3C4ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4ECCu;
label_3c4ecc:
    // 0x3c4ecc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c4eccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c4ed0:
    // 0x3c4ed0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c4ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c4ed4:
    // 0x3c4ed4: 0x24422f18  addiu       $v0, $v0, 0x2F18
    ctx->pc = 0x3c4ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12056));
label_3c4ed8:
    // 0x3c4ed8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c4ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c4edc:
    // 0x3c4edc: 0xc115cda  jal         func_457368
label_3c4ee0:
    if (ctx->pc == 0x3C4EE0u) {
        ctx->pc = 0x3C4EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4EDCu;
        // 0x3c4ee0: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4EE4u;
        goto label_3c4ee4;
    }
    ctx->pc = 0x3C4EDCu;
    SET_GPR_U32(ctx, 31, 0x3C4EE4u);
    ctx->pc = 0x3C4EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4EDCu;
    // 0x3c4ee0: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C4EDCu, 0x3C4EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4EE4u;
label_3c4ee4:
    // 0x3c4ee4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c4ee4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3c4ee8:
    // 0x3c4ee8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3c4eec:
    if (ctx->pc == 0x3C4EECu) {
        ctx->pc = 0x3C4EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4EE8u;
        // 0x3c4eec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4EF0u;
        goto label_3c4ef0;
    }
    ctx->pc = 0x3C4EE8u;
    {
        const bool branch_taken_0x3c4ee8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4EE8u;
        // 0x3c4eec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4ee8) {
            ctx->pc = 0x3C4EFCu;
            goto label_3c4efc;
        }
    }
    ctx->pc = 0x3C4EF0u;
label_3c4ef0:
    // 0x3c4ef0: 0xc115cfa  jal         func_4573E8
label_3c4ef4:
    if (ctx->pc == 0x3C4EF4u) {
        ctx->pc = 0x3C4EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4EF0u;
        // 0x3c4ef4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4EF8u;
        goto label_3c4ef8;
    }
    ctx->pc = 0x3C4EF0u;
    SET_GPR_U32(ctx, 31, 0x3C4EF8u);
    ctx->pc = 0x3C4EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4EF0u;
    // 0x3c4ef4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C4EF0u, 0x3C4EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4EF8u;
label_3c4ef8:
    // 0x3c4ef8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c4ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4efc:
    // 0x3c4efc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c4efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4f00:
    // 0x3c4f00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4f04:
    // 0x3c4f04: 0x3e00008  jr          $ra
label_3c4f08:
    if (ctx->pc == 0x3C4F08u) {
        ctx->pc = 0x3C4F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4F04u;
        // 0x3c4f08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4F0Cu;
        goto label_3c4f0c;
    }
    ctx->pc = 0x3C4F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4F04u;
        // 0x3c4f08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4F0Cu;
label_3c4f0c:
    // 0x3c4f0c: 0x0  nop
    ctx->pc = 0x3c4f0cu;
    // NOP
label_3c4f10:
    // 0x3c4f10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c4f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c4f14:
    // 0x3c4f14: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c4f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c4f18:
    // 0x3c4f18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c4f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c4f1c:
    // 0x3c4f1c: 0x24422f18  addiu       $v0, $v0, 0x2F18
    ctx->pc = 0x3c4f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12056));
label_3c4f20:
    // 0x3c4f20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c4f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c4f24:
    // 0x3c4f24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c4f24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c4f28:
    // 0x3c4f28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c4f2c:
    // 0x3c4f2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c4f2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c4f30:
    // 0x3c4f30: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c4f30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3c4f34:
    // 0x3c4f34: 0xc115cda  jal         func_457368
label_3c4f38:
    if (ctx->pc == 0x3C4F38u) {
        ctx->pc = 0x3C4F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4F34u;
        // 0x3c4f38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4F3Cu;
        goto label_3c4f3c;
    }
    ctx->pc = 0x3C4F34u;
    SET_GPR_U32(ctx, 31, 0x3C4F3Cu);
    ctx->pc = 0x3C4F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4F34u;
    // 0x3c4f38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C4F34u, 0x3C4F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4F3Cu;
label_3c4f3c:
    // 0x3c4f3c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c4f3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3c4f40:
    // 0x3c4f40: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3c4f44:
    if (ctx->pc == 0x3C4F44u) {
        ctx->pc = 0x3C4F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4F40u;
        // 0x3c4f44: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4F48u;
        goto label_3c4f48;
    }
    ctx->pc = 0x3C4F40u;
    {
        const bool branch_taken_0x3c4f40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4F40u;
        // 0x3c4f44: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4f40) {
            ctx->pc = 0x3C4F54u;
            goto label_3c4f54;
        }
    }
    ctx->pc = 0x3C4F48u;
label_3c4f48:
    // 0x3c4f48: 0xc115cfa  jal         func_4573E8
label_3c4f4c:
    if (ctx->pc == 0x3C4F4Cu) {
        ctx->pc = 0x3C4F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4F48u;
        // 0x3c4f4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4F50u;
        goto label_3c4f50;
    }
    ctx->pc = 0x3C4F48u;
    SET_GPR_U32(ctx, 31, 0x3C4F50u);
    ctx->pc = 0x3C4F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4F48u;
    // 0x3c4f4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C4F48u, 0x3C4F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4F50u;
label_3c4f50:
    // 0x3c4f50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c4f50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4f54:
    // 0x3c4f54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c4f54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4f58:
    // 0x3c4f58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4f5c:
    // 0x3c4f5c: 0x3e00008  jr          $ra
label_3c4f60:
    if (ctx->pc == 0x3C4F60u) {
        ctx->pc = 0x3C4F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4F5Cu;
        // 0x3c4f60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4F64u;
        goto label_3c4f64;
    }
    ctx->pc = 0x3C4F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4F5Cu;
        // 0x3c4f60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4F64u;
label_3c4f64:
    // 0x3c4f64: 0x0  nop
    ctx->pc = 0x3c4f64u;
    // NOP
label_3c4f68:
    // 0x3c4f68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c4f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c4f6c:
    // 0x3c4f6c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c4f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c4f70:
    // 0x3c4f70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c4f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c4f74:
    // 0x3c4f74: 0x244230d8  addiu       $v0, $v0, 0x30D8
    ctx->pc = 0x3c4f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12504));
label_3c4f78:
    // 0x3c4f78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c4f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c4f7c:
    // 0x3c4f7c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c4f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c4f80:
    // 0x3c4f80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c4f84:
    // 0x3c4f84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c4f84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c4f88:
    // 0x3c4f88: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c4f88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3c4f8c:
    // 0x3c4f8c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3c4f8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3c4f90:
    // 0x3c4f90: 0xc116ff8  jal         func_45BFE0
label_3c4f94:
    if (ctx->pc == 0x3C4F94u) {
        ctx->pc = 0x3C4F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4F90u;
        // 0x3c4f94: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4F98u;
        goto label_3c4f98;
    }
    ctx->pc = 0x3C4F90u;
    SET_GPR_U32(ctx, 31, 0x3C4F98u);
    ctx->pc = 0x3C4F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4F90u;
    // 0x3c4f94: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x3C4F90u, 0x3C4F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4F98u;
label_3c4f98:
    // 0x3c4f98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c4f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c4f9c:
    // 0x3c4f9c: 0xc115cda  jal         func_457368
label_3c4fa0:
    if (ctx->pc == 0x3C4FA0u) {
        ctx->pc = 0x3C4FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4F9Cu;
        // 0x3c4fa0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4FA4u;
        goto label_3c4fa4;
    }
    ctx->pc = 0x3C4F9Cu;
    SET_GPR_U32(ctx, 31, 0x3C4FA4u);
    ctx->pc = 0x3C4FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4F9Cu;
    // 0x3c4fa0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C4F9Cu, 0x3C4FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4FA4u;
label_3c4fa4:
    // 0x3c4fa4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c4fa4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3c4fa8:
    // 0x3c4fa8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3c4fac:
    if (ctx->pc == 0x3C4FACu) {
        ctx->pc = 0x3C4FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4FA8u;
        // 0x3c4fac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4FB0u;
        goto label_3c4fb0;
    }
    ctx->pc = 0x3C4FA8u;
    {
        const bool branch_taken_0x3c4fa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4FA8u;
        // 0x3c4fac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4fa8) {
            ctx->pc = 0x3C4FBCu;
            goto label_3c4fbc;
        }
    }
    ctx->pc = 0x3C4FB0u;
label_3c4fb0:
    // 0x3c4fb0: 0xc115cfa  jal         func_4573E8
label_3c4fb4:
    if (ctx->pc == 0x3C4FB4u) {
        ctx->pc = 0x3C4FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4FB0u;
        // 0x3c4fb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4FB8u;
        goto label_3c4fb8;
    }
    ctx->pc = 0x3C4FB0u;
    SET_GPR_U32(ctx, 31, 0x3C4FB8u);
    ctx->pc = 0x3C4FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4FB0u;
    // 0x3c4fb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C4FB0u, 0x3C4FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4FB8u;
label_3c4fb8:
    // 0x3c4fb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c4fb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4fbc:
    // 0x3c4fbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c4fbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4fc0:
    // 0x3c4fc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4fc4:
    // 0x3c4fc4: 0x3e00008  jr          $ra
label_3c4fc8:
    if (ctx->pc == 0x3C4FC8u) {
        ctx->pc = 0x3C4FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4FC4u;
        // 0x3c4fc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4FCCu;
        goto label_3c4fcc;
    }
    ctx->pc = 0x3C4FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4FC4u;
        // 0x3c4fc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4FCCu;
label_3c4fcc:
    // 0x3c4fcc: 0x0  nop
    ctx->pc = 0x3c4fccu;
    // NOP
label_3c4fd0:
    // 0x3c4fd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c4fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c4fd4:
    // 0x3c4fd4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3c4fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c4fd8:
    // 0x3c4fd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c4fdc:
    // 0x3c4fdc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3c4fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3c4fe0:
    // 0x3c4fe0: 0x84430098  lh          $v1, 0x98($v0)
    ctx->pc = 0x3c4fe0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 152)));
label_3c4fe4:
    // 0x3c4fe4: 0x8c46009c  lw          $a2, 0x9C($v0)
    ctx->pc = 0x3c4fe4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
label_3c4fe8:
    // 0x3c4fe8: 0xc0f809  jalr        $a2
label_3c4fec:
    if (ctx->pc == 0x3C4FECu) {
        ctx->pc = 0x3C4FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4FE8u;
        // 0x3c4fec: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4FF0u;
        goto label_3c4ff0;
    }
    ctx->pc = 0x3C4FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3C4FF0u);
        ctx->pc = 0x3C4FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4FE8u;
        // 0x3c4fec: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4FE8u, 0x3C4FF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4FF0u;
label_3c4ff0:
    // 0x3c4ff0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4ff4:
    // 0x3c4ff4: 0x3e00008  jr          $ra
label_3c4ff8:
    if (ctx->pc == 0x3C4FF8u) {
        ctx->pc = 0x3C4FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4FF4u;
        // 0x3c4ff8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4FFCu;
        goto label_3c4ffc;
    }
    ctx->pc = 0x3C4FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4FF4u;
        // 0x3c4ff8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4FFCu;
label_3c4ffc:
    // 0x3c4ffc: 0x0  nop
    ctx->pc = 0x3c4ffcu;
    // NOP
label_3c5000:
    // 0x3c5000: 0x3e00008  jr          $ra
label_3c5004:
    if (ctx->pc == 0x3C5004u) {
        ctx->pc = 0x3C5004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5000u;
        // 0x3c5004: 0x8c820084  lw          $v0, 0x84($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5008u;
        goto label_3c5008;
    }
    ctx->pc = 0x3C5000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5000u;
        // 0x3c5004: 0x8c820084  lw          $v0, 0x84($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5008u;
label_3c5008:
    // 0x3c5008: 0x3e00008  jr          $ra
label_3c500c:
    if (ctx->pc == 0x3C500Cu) {
        ctx->pc = 0x3C5010u;
        goto label_3c5010;
    }
    ctx->pc = 0x3C5008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5010u;
label_3c5010:
    // 0x3c5010: 0x3e00008  jr          $ra
label_3c5014:
    if (ctx->pc == 0x3C5014u) {
        ctx->pc = 0x3C5018u;
        goto label_3c5018;
    }
    ctx->pc = 0x3C5010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5018u;
label_3c5018:
    // 0x3c5018: 0x3e00008  jr          $ra
label_3c501c:
    if (ctx->pc == 0x3C501Cu) {
        ctx->pc = 0x3C5020u;
        goto label_3c5020;
    }
    ctx->pc = 0x3C5018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5020u;
label_3c5020:
    // 0x3c5020: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c5020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c5024:
    // 0x3c5024: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x3c5024u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3c5028:
    // 0x3c5028: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c5028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c502c:
    // 0x3c502c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c502cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c5030:
    // 0x3c5030: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c5030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c5034:
    // 0x3c5034: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3c5034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c5038:
    // 0x3c5038: 0x84440130  lh          $a0, 0x130($v0)
    ctx->pc = 0x3c5038u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 304)));
label_3c503c:
    // 0x3c503c: 0x8c430134  lw          $v1, 0x134($v0)
    ctx->pc = 0x3c503cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 308)));
label_3c5040:
    // 0x3c5040: 0x60f809  jalr        $v1
label_3c5044:
    if (ctx->pc == 0x3C5044u) {
        ctx->pc = 0x3C5044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5040u;
        // 0x3c5044: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5048u;
        goto label_3c5048;
    }
    ctx->pc = 0x3C5040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C5048u);
        ctx->pc = 0x3C5044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5040u;
        // 0x3c5044: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5040u, 0x3C5048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C5048u;
label_3c5048:
    // 0x3c5048: 0x8f854a7c  lw          $a1, 0x4A7C($gp)
    ctx->pc = 0x3c5048u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19068)));
label_3c504c:
    // 0x3c504c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c504cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c5050:
    // 0x3c5050: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3c5050u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3c5054:
    // 0x3c5054: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3c5054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3c5058:
    // 0x3c5058: 0x40f809  jalr        $v0
label_3c505c:
    if (ctx->pc == 0x3C505Cu) {
        ctx->pc = 0x3C505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5058u;
        // 0x3c505c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5060u;
        goto label_3c5060;
    }
    ctx->pc = 0x3C5058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C5060u);
        ctx->pc = 0x3C505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5058u;
        // 0x3c505c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5058u, 0x3C5060u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C5060u;
label_3c5060:
    // 0x3c5060: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c5060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c5064:
    // 0x3c5064: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c5064u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c5068:
    // 0x3c5068: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3c5068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c506c:
    // 0x3c506c: 0xa0f809  jalr        $a1
label_3c5070:
    if (ctx->pc == 0x3C5070u) {
        ctx->pc = 0x3C5070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C506Cu;
        // 0x3c5070: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5074u;
        goto label_3c5074;
    }
    ctx->pc = 0x3C506Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C5074u);
        ctx->pc = 0x3C5070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C506Cu;
        // 0x3c5070: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C506Cu, 0x3C5074u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C5074u;
label_3c5074:
    // 0x3c5074: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3c5074u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3c5078:
    // 0x3c5078: 0xc0ccd82  jal         func_333608
label_3c507c:
    if (ctx->pc == 0x3C507Cu) {
        ctx->pc = 0x3C507Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5078u;
        // 0x3c507c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5080u;
        goto label_3c5080;
    }
    ctx->pc = 0x3C5078u;
    SET_GPR_U32(ctx, 31, 0x3C5080u);
    ctx->pc = 0x3C507Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5078u;
    // 0x3c507c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333608u, 0x3C5078u, 0x3C5080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5080u;
label_3c5080:
    // 0x3c5080: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c5080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c5084:
    // 0x3c5084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c5088:
    // 0x3c5088: 0x3e00008  jr          $ra
label_3c508c:
    if (ctx->pc == 0x3C508Cu) {
        ctx->pc = 0x3C508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5088u;
        // 0x3c508c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5090u;
        goto label_3c5090;
    }
    ctx->pc = 0x3C5088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5088u;
        // 0x3c508c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5090u;
label_3c5090:
    // 0x3c5090: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c5090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c5094:
    // 0x3c5094: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c5094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c5098:
    // 0x3c5098: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c5098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c509c:
    // 0x3c509c: 0x24422f88  addiu       $v0, $v0, 0x2F88
    ctx->pc = 0x3c509cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12168));
label_3c50a0:
    // 0x3c50a0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c50a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c50a4:
    // 0x3c50a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c50a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c50a8:
    // 0x3c50a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c50a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c50ac:
    // 0x3c50ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c50acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c50b0:
    // 0x3c50b0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c50b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3c50b4:
    // 0x3c50b4: 0xc0d24f4  jal         func_3493D0
label_3c50b8:
    if (ctx->pc == 0x3C50B8u) {
        ctx->pc = 0x3C50B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C50B4u;
        // 0x3c50b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C50BCu;
        goto label_3c50bc;
    }
    ctx->pc = 0x3C50B4u;
    SET_GPR_U32(ctx, 31, 0x3C50BCu);
    ctx->pc = 0x3C50B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C50B4u;
    // 0x3c50b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3493D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3493D0u, 0x3C50B4u, 0x3C50BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C50BCu;
label_3c50bc:
    // 0x3c50bc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c50bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3c50c0:
    // 0x3c50c0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3c50c4:
    if (ctx->pc == 0x3C50C4u) {
        ctx->pc = 0x3C50C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C50C0u;
        // 0x3c50c4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C50C8u;
        goto label_3c50c8;
    }
    ctx->pc = 0x3C50C0u;
    {
        const bool branch_taken_0x3c50c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C50C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C50C0u;
        // 0x3c50c4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c50c0) {
            ctx->pc = 0x3C50D4u;
            goto label_3c50d4;
        }
    }
    ctx->pc = 0x3C50C8u;
label_3c50c8:
    // 0x3c50c8: 0xc115cfa  jal         func_4573E8
label_3c50cc:
    if (ctx->pc == 0x3C50CCu) {
        ctx->pc = 0x3C50CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C50C8u;
        // 0x3c50cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C50D0u;
        goto label_3c50d0;
    }
    ctx->pc = 0x3C50C8u;
    SET_GPR_U32(ctx, 31, 0x3C50D0u);
    ctx->pc = 0x3C50CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C50C8u;
    // 0x3c50cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C50C8u, 0x3C50D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C50D0u;
label_3c50d0:
    // 0x3c50d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c50d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c50d4:
    // 0x3c50d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c50d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c50d8:
    // 0x3c50d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c50d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c50dc:
    // 0x3c50dc: 0x3e00008  jr          $ra
label_3c50e0:
    if (ctx->pc == 0x3C50E0u) {
        ctx->pc = 0x3C50E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C50DCu;
        // 0x3c50e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C50E4u;
        goto label_3c50e4;
    }
    ctx->pc = 0x3C50DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C50E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C50DCu;
        // 0x3c50e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C50DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C50E4u;
label_3c50e4:
    // 0x3c50e4: 0x0  nop
    ctx->pc = 0x3c50e4u;
    // NOP
label_3c50e8:
    // 0x3c50e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c50e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c50ec:
    // 0x3c50ec: 0x8f844a78  lw          $a0, 0x4A78($gp)
    ctx->pc = 0x3c50ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19064)));
label_3c50f0:
    // 0x3c50f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c50f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c50f4:
    // 0x3c50f4: 0xc0f0ae2  jal         func_3C2B88
label_3c50f8:
    if (ctx->pc == 0x3C50F8u) {
        ctx->pc = 0x3C50FCu;
        goto label_3c50fc;
    }
    ctx->pc = 0x3C50F4u;
    SET_GPR_U32(ctx, 31, 0x3C50FCu);
    ctx->pc = 0x3C2B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B88u, 0x3C50F4u, 0x3C50FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C50FCu;
label_3c50fc:
    // 0x3c50fc: 0xc0f0ec8  jal         func_3C3B20
label_3c5100:
    if (ctx->pc == 0x3C5100u) {
        ctx->pc = 0x3C5100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C50FCu;
        // 0x3c5100: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5104u;
        goto label_3c5104;
    }
    ctx->pc = 0x3C50FCu;
    SET_GPR_U32(ctx, 31, 0x3C5104u);
    ctx->pc = 0x3C5100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C50FCu;
    // 0x3c5100: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C3B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C3B20u, 0x3C50FCu, 0x3C5104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5104u;
label_3c5104:
    // 0x3c5104: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c5108:
    // 0x3c5108: 0x3e00008  jr          $ra
label_3c510c:
    if (ctx->pc == 0x3C510Cu) {
        ctx->pc = 0x3C510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5108u;
        // 0x3c510c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5110u;
        goto label_3c5110;
    }
    ctx->pc = 0x3C5108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5108u;
        // 0x3c510c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5110u;
label_3c5110:
    // 0x3c5110: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c5110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c5114:
    // 0x3c5114: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c5114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c5118:
    // 0x3c5118: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c5118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c511c:
    // 0x3c511c: 0x24422f68  addiu       $v0, $v0, 0x2F68
    ctx->pc = 0x3c511cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12136));
label_3c5120:
    // 0x3c5120: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c5120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c5124:
    // 0x3c5124: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c5124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c5128:
    // 0x3c5128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c5128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c512c:
    // 0x3c512c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c512cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c5130:
    // 0x3c5130: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c5130u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3c5134:
    // 0x3c5134: 0xc1170ca  jal         func_45C328
label_3c5138:
    if (ctx->pc == 0x3C5138u) {
        ctx->pc = 0x3C5138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5134u;
        // 0x3c5138: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C513Cu;
        goto label_3c513c;
    }
    ctx->pc = 0x3C5134u;
    SET_GPR_U32(ctx, 31, 0x3C513Cu);
    ctx->pc = 0x3C5138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5134u;
    // 0x3c5138: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C328u, 0x3C5134u, 0x3C513Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C513Cu;
label_3c513c:
    // 0x3c513c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c513cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3c5140:
    // 0x3c5140: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3c5144:
    if (ctx->pc == 0x3C5144u) {
        ctx->pc = 0x3C5144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5140u;
        // 0x3c5144: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5148u;
        goto label_3c5148;
    }
    ctx->pc = 0x3C5140u;
    {
        const bool branch_taken_0x3c5140 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C5144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5140u;
        // 0x3c5144: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c5140) {
            ctx->pc = 0x3C5154u;
            goto label_3c5154;
        }
    }
    ctx->pc = 0x3C5148u;
label_3c5148:
    // 0x3c5148: 0xc115cfa  jal         func_4573E8
label_3c514c:
    if (ctx->pc == 0x3C514Cu) {
        ctx->pc = 0x3C514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5148u;
        // 0x3c514c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5150u;
        goto label_3c5150;
    }
    ctx->pc = 0x3C5148u;
    SET_GPR_U32(ctx, 31, 0x3C5150u);
    ctx->pc = 0x3C514Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5148u;
    // 0x3c514c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C5148u, 0x3C5150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5150u;
label_3c5150:
    // 0x3c5150: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c5150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c5154:
    // 0x3c5154: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c5154u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c5158:
    // 0x3c5158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c515c:
    // 0x3c515c: 0x3e00008  jr          $ra
label_3c5160:
    if (ctx->pc == 0x3C5160u) {
        ctx->pc = 0x3C5160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C515Cu;
        // 0x3c5160: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5164u;
        goto label_3c5164;
    }
    ctx->pc = 0x3C515Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C515Cu;
        // 0x3c5160: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C515Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5164u;
label_3c5164:
    // 0x3c5164: 0x0  nop
    ctx->pc = 0x3c5164u;
    // NOP
label_3c5168:
    // 0x3c5168: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c5168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c516c:
    // 0x3c516c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c516cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c5170:
    // 0x3c5170: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c5170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c5174:
    // 0x3c5174: 0x24423110  addiu       $v0, $v0, 0x3110
    ctx->pc = 0x3c5174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12560));
label_3c5178:
    // 0x3c5178: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c5178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c517c:
    // 0x3c517c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3c517cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c5180:
    // 0x3c5180: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c5180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c5184:
    // 0x3c5184: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x3c5184u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_3c5188:
    // 0x3c5188: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c5188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c518c:
    // 0x3c518c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c518cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c5190:
    // 0x3c5190: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3c5190u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_3c5194:
    // 0x3c5194: 0xc116f46  jal         func_45BD18
label_3c5198:
    if (ctx->pc == 0x3C5198u) {
        ctx->pc = 0x3C5198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5194u;
        // 0x3c5198: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C519Cu;
        goto label_3c519c;
    }
    ctx->pc = 0x3C5194u;
    SET_GPR_U32(ctx, 31, 0x3C519Cu);
    ctx->pc = 0x3C5198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5194u;
    // 0x3c5198: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x3C5194u, 0x3C519Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C519Cu;
label_3c519c:
    // 0x3c519c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c519cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c51a0:
    // 0x3c51a0: 0xc116ee4  jal         func_45BB90
label_3c51a4:
    if (ctx->pc == 0x3C51A4u) {
        ctx->pc = 0x3C51A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C51A0u;
        // 0x3c51a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C51A8u;
        goto label_3c51a8;
    }
    ctx->pc = 0x3C51A0u;
    SET_GPR_U32(ctx, 31, 0x3C51A8u);
    ctx->pc = 0x3C51A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C51A0u;
    // 0x3c51a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x3C51A0u, 0x3C51A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C51A8u;
label_3c51a8:
    // 0x3c51a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3c51a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c51ac:
    // 0x3c51ac: 0xc115cda  jal         func_457368
label_3c51b0:
    if (ctx->pc == 0x3C51B0u) {
        ctx->pc = 0x3C51B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C51ACu;
        // 0x3c51b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C51B4u;
        goto label_3c51b4;
    }
    ctx->pc = 0x3C51ACu;
    SET_GPR_U32(ctx, 31, 0x3C51B4u);
    ctx->pc = 0x3C51B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C51ACu;
    // 0x3c51b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C51ACu, 0x3C51B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C51B4u;
label_3c51b4:
    // 0x3c51b4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c51b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3c51b8:
    // 0x3c51b8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3c51bc:
    if (ctx->pc == 0x3C51BCu) {
        ctx->pc = 0x3C51BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C51B8u;
        // 0x3c51bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C51C0u;
        goto label_3c51c0;
    }
    ctx->pc = 0x3C51B8u;
    {
        const bool branch_taken_0x3c51b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C51BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C51B8u;
        // 0x3c51bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c51b8) {
            ctx->pc = 0x3C51CCu;
            goto label_3c51cc;
        }
    }
    ctx->pc = 0x3C51C0u;
label_3c51c0:
    // 0x3c51c0: 0xc115cfa  jal         func_4573E8
label_3c51c4:
    if (ctx->pc == 0x3C51C4u) {
        ctx->pc = 0x3C51C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C51C0u;
        // 0x3c51c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C51C8u;
        goto label_3c51c8;
    }
    ctx->pc = 0x3C51C0u;
    SET_GPR_U32(ctx, 31, 0x3C51C8u);
    ctx->pc = 0x3C51C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C51C0u;
    // 0x3c51c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C51C0u, 0x3C51C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C51C8u;
label_3c51c8:
    // 0x3c51c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c51c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c51cc:
    // 0x3c51cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c51ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c51d0:
    // 0x3c51d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c51d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c51d4:
    // 0x3c51d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c51d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c51d8:
    // 0x3c51d8: 0x3e00008  jr          $ra
label_3c51dc:
    if (ctx->pc == 0x3C51DCu) {
        ctx->pc = 0x3C51DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C51D8u;
        // 0x3c51dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C51E0u;
        goto label_3c51e0;
    }
    ctx->pc = 0x3C51D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C51DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C51D8u;
        // 0x3c51dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C51D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C51E0u;
label_3c51e0:
    // 0x3c51e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c51e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c51e4:
    // 0x3c51e4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c51e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c51e8:
    // 0x3c51e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c51e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c51ec:
    // 0x3c51ec: 0x24423128  addiu       $v0, $v0, 0x3128
    ctx->pc = 0x3c51ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12584));
label_3c51f0:
    // 0x3c51f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c51f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c51f4:
    // 0x3c51f4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3c51f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c51f8:
    // 0x3c51f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c51f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c51fc:
    // 0x3c51fc: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x3c51fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_3c5200:
    // 0x3c5200: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c5200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c5204:
    // 0x3c5204: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c5204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c5208:
    // 0x3c5208: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3c5208u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_3c520c:
    // 0x3c520c: 0xc116f46  jal         func_45BD18
label_3c5210:
    if (ctx->pc == 0x3C5210u) {
        ctx->pc = 0x3C5210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C520Cu;
        // 0x3c5210: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5214u;
        goto label_3c5214;
    }
    ctx->pc = 0x3C520Cu;
    SET_GPR_U32(ctx, 31, 0x3C5214u);
    ctx->pc = 0x3C5210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C520Cu;
    // 0x3c5210: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x3C520Cu, 0x3C5214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5214u;
label_3c5214:
    // 0x3c5214: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c5214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c5218:
    // 0x3c5218: 0xc116ee4  jal         func_45BB90
label_3c521c:
    if (ctx->pc == 0x3C521Cu) {
        ctx->pc = 0x3C521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5218u;
        // 0x3c521c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5220u;
        goto label_3c5220;
    }
    ctx->pc = 0x3C5218u;
    SET_GPR_U32(ctx, 31, 0x3C5220u);
    ctx->pc = 0x3C521Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5218u;
    // 0x3c521c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x3C5218u, 0x3C5220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5220u;
label_3c5220:
    // 0x3c5220: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3c5220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c5224:
    // 0x3c5224: 0xc115cda  jal         func_457368
label_3c5228:
    if (ctx->pc == 0x3C5228u) {
        ctx->pc = 0x3C5228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5224u;
        // 0x3c5228: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C522Cu;
        goto label_3c522c;
    }
    ctx->pc = 0x3C5224u;
    SET_GPR_U32(ctx, 31, 0x3C522Cu);
    ctx->pc = 0x3C5228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5224u;
    // 0x3c5228: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C5224u, 0x3C522Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C522Cu;
label_3c522c:
    // 0x3c522c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c522cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3c5230:
    // 0x3c5230: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_3c5234:
    if (ctx->pc == 0x3C5234u) {
        ctx->pc = 0x3C5234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5230u;
        // 0x3c5234: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5238u;
        goto label_3c5238;
    }
    ctx->pc = 0x3C5230u;
    {
        const bool branch_taken_0x3c5230 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C5234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5230u;
        // 0x3c5234: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c5230) {
            ctx->pc = 0x3C5244u;
            goto label_3c5244;
        }
    }
    ctx->pc = 0x3C5238u;
label_3c5238:
    // 0x3c5238: 0xc115cfa  jal         func_4573E8
label_3c523c:
    if (ctx->pc == 0x3C523Cu) {
        ctx->pc = 0x3C523Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5238u;
        // 0x3c523c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5240u;
        goto label_3c5240;
    }
    ctx->pc = 0x3C5238u;
    SET_GPR_U32(ctx, 31, 0x3C5240u);
    ctx->pc = 0x3C523Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5238u;
    // 0x3c523c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C5238u, 0x3C5240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5240u;
label_3c5240:
    // 0x3c5240: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c5240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c5244:
    // 0x3c5244: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c5244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c5248:
    // 0x3c5248: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c5248u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c524c:
    // 0x3c524c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c524cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c5250:
    // 0x3c5250: 0x3e00008  jr          $ra
label_3c5254:
    if (ctx->pc == 0x3C5254u) {
        ctx->pc = 0x3C5254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5250u;
        // 0x3c5254: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5258u;
        goto label_3c5258;
    }
    ctx->pc = 0x3C5250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5250u;
        // 0x3c5254: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5258u;
label_3c5258:
    // 0x3c5258: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3c5258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3c525c:
    // 0x3c525c: 0x0  nop
    ctx->pc = 0x3c525cu;
    // NOP
label_3c5260:
    // 0x3c5260: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3c5260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3c5264:
    // 0x3c5264: 0x0  nop
    ctx->pc = 0x3c5264u;
    // NOP
label_3c5268:
    // 0x3c5268: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3c5268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3c526c:
    // 0x3c526c: 0x0  nop
    ctx->pc = 0x3c526cu;
    // NOP
label_3c5270:
    // 0x3c5270: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3c5270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3c5274:
    // 0x3c5274: 0x0  nop
    ctx->pc = 0x3c5274u;
    // NOP
label_3c5278:
    // 0x3c5278: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3c5278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3c527c:
    // 0x3c527c: 0x0  nop
    ctx->pc = 0x3c527cu;
    // NOP
label_3c5280:
    // 0x3c5280: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3c5280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3c5284:
    // 0x3c5284: 0x0  nop
    ctx->pc = 0x3c5284u;
    // NOP
label_3c5288:
    // 0x3c5288: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x3c5288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_3c528c:
    // 0x3c528c: 0x0  nop
    ctx->pc = 0x3c528cu;
    // NOP
label_3c5290:
    // 0x3c5290: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c5290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c5294:
    // 0x3c5294: 0x0  nop
    ctx->pc = 0x3c5294u;
    // NOP
label_3c5298:
    // 0x3c5298: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c5298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c529c:
    // 0x3c529c: 0x0  nop
    ctx->pc = 0x3c529cu;
    // NOP
label_3c52a0:
    // 0x3c52a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c52a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c52a4:
    // 0x3c52a4: 0x0  nop
    ctx->pc = 0x3c52a4u;
    // NOP
label_3c52a8:
    // 0x3c52a8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c52a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c52ac:
    // 0x3c52ac: 0x0  nop
    ctx->pc = 0x3c52acu;
    // NOP
label_3c52b0:
    // 0x3c52b0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c52b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c52b4:
    // 0x3c52b4: 0x0  nop
    ctx->pc = 0x3c52b4u;
    // NOP
label_3c52b8:
    // 0x3c52b8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c52b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c52bc:
    // 0x3c52bc: 0x0  nop
    ctx->pc = 0x3c52bcu;
    // NOP
label_3c52c0:
    // 0x3c52c0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c52c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c52c4:
    // 0x3c52c4: 0x0  nop
    ctx->pc = 0x3c52c4u;
    // NOP
label_3c52c8:
    // 0x3c52c8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c52c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c52cc:
    // 0x3c52cc: 0x0  nop
    ctx->pc = 0x3c52ccu;
    // NOP
label_3c52d0:
    // 0x3c52d0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c52d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c52d4:
    // 0x3c52d4: 0x0  nop
    ctx->pc = 0x3c52d4u;
    // NOP
label_3c52d8:
    // 0x3c52d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c52d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c52dc:
    // 0x3c52dc: 0x0  nop
    ctx->pc = 0x3c52dcu;
    // NOP
label_3c52e0:
    // 0x3c52e0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c52e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c52e4:
    // 0x3c52e4: 0x0  nop
    ctx->pc = 0x3c52e4u;
    // NOP
label_3c52e8:
    // 0x3c52e8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x3c52e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_3c52ec:
    // 0x3c52ec: 0x0  nop
    ctx->pc = 0x3c52ecu;
    // NOP
label_3c52f0:
    // 0x3c52f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c52f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c52f4:
    // 0x3c52f4: 0x0  nop
    ctx->pc = 0x3c52f4u;
    // NOP
label_3c52f8:
    // 0x3c52f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c52f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c52fc:
    // 0x3c52fc: 0x0  nop
    ctx->pc = 0x3c52fcu;
    // NOP
label_3c5300:
    // 0x3c5300: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c5300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c5304:
    // 0x3c5304: 0x0  nop
    ctx->pc = 0x3c5304u;
    // NOP
label_3c5308:
    // 0x3c5308: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c5308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c530c:
    // 0x3c530c: 0x0  nop
    ctx->pc = 0x3c530cu;
    // NOP
label_3c5310:
    // 0x3c5310: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c5310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c5314:
    // 0x3c5314: 0x0  nop
    ctx->pc = 0x3c5314u;
    // NOP
label_3c5318:
    // 0x3c5318: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c5318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c531c:
    // 0x3c531c: 0x0  nop
    ctx->pc = 0x3c531cu;
    // NOP
label_3c5320:
    // 0x3c5320: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c5320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c5324:
    // 0x3c5324: 0x0  nop
    ctx->pc = 0x3c5324u;
    // NOP
label_3c5328:
    // 0x3c5328: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c5328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c532c:
    // 0x3c532c: 0x0  nop
    ctx->pc = 0x3c532cu;
    // NOP
label_3c5330:
    // 0x3c5330: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c5330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c5334:
    // 0x3c5334: 0x0  nop
    ctx->pc = 0x3c5334u;
    // NOP
label_3c5338:
    // 0x3c5338: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c5338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c533c:
    // 0x3c533c: 0x0  nop
    ctx->pc = 0x3c533cu;
    // NOP
label_3c5340:
    // 0x3c5340: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3c5340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c5344:
    // 0x3c5344: 0x0  nop
    ctx->pc = 0x3c5344u;
    // NOP
label_3c5348:
    // 0x3c5348: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3c5348u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_3c534c:
    // 0x3c534c: 0x0  nop
    ctx->pc = 0x3c534cu;
    // NOP
label_3c5350:
    // 0x3c5350: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3c5350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3c5354:
    // 0x3c5354: 0x0  nop
    ctx->pc = 0x3c5354u;
    // NOP
label_3c5358:
    // 0x3c5358: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3c5358u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_3c535c:
    // 0x3c535c: 0x0  nop
    ctx->pc = 0x3c535cu;
    // NOP
label_3c5360:
    // 0x3c5360: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3c5360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3c5364:
    // 0x3c5364: 0x0  nop
    ctx->pc = 0x3c5364u;
    // NOP
label_3c5368:
    // 0x3c5368: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3c5368u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_3c536c:
    // 0x3c536c: 0x0  nop
    ctx->pc = 0x3c536cu;
    // NOP
label_3c5370:
    // 0x3c5370: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3c5370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3c5374:
    // 0x3c5374: 0x0  nop
    ctx->pc = 0x3c5374u;
    // NOP
label_3c5378:
    // 0x3c5378: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3c5378u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_3c537c:
    // 0x3c537c: 0x0  nop
    ctx->pc = 0x3c537cu;
    // NOP
label_3c5380:
    // 0x3c5380: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3c5380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3c5384:
    // 0x3c5384: 0x0  nop
    ctx->pc = 0x3c5384u;
    // NOP
label_3c5388:
    // 0x3c5388: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3c5388u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_3c538c:
    // 0x3c538c: 0x0  nop
    ctx->pc = 0x3c538cu;
    // NOP
label_3c5390:
    // 0x3c5390: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3c5390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3c5394:
    // 0x3c5394: 0x0  nop
    ctx->pc = 0x3c5394u;
    // NOP
label_3c5398:
    // 0x3c5398: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3c5398u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_3c539c:
    // 0x3c539c: 0x0  nop
    ctx->pc = 0x3c539cu;
    // NOP
label_3c53a0:
    // 0x3c53a0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3c53a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3c53a4:
    // 0x3c53a4: 0x0  nop
    ctx->pc = 0x3c53a4u;
    // NOP
label_3c53a8:
    // 0x3c53a8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3c53a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3c53ac:
    // 0x3c53ac: 0x0  nop
    ctx->pc = 0x3c53acu;
    // NOP
}
