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

// Function: sub_007D4C70
// Address: 0x7d4c70 - 0x7d52c0
void sub_007D4C70_0x7d4c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D4C70_0x7d4c70");
#endif

    switch (ctx->pc) {
        case 0x7d4c70u: goto label_7d4c70;
        case 0x7d4c74u: goto label_7d4c74;
        case 0x7d4c78u: goto label_7d4c78;
        case 0x7d4c7cu: goto label_7d4c7c;
        case 0x7d4c80u: goto label_7d4c80;
        case 0x7d4c84u: goto label_7d4c84;
        case 0x7d4c88u: goto label_7d4c88;
        case 0x7d4c8cu: goto label_7d4c8c;
        case 0x7d4c90u: goto label_7d4c90;
        case 0x7d4c94u: goto label_7d4c94;
        case 0x7d4c98u: goto label_7d4c98;
        case 0x7d4c9cu: goto label_7d4c9c;
        case 0x7d4ca0u: goto label_7d4ca0;
        case 0x7d4ca4u: goto label_7d4ca4;
        case 0x7d4ca8u: goto label_7d4ca8;
        case 0x7d4cacu: goto label_7d4cac;
        case 0x7d4cb0u: goto label_7d4cb0;
        case 0x7d4cb4u: goto label_7d4cb4;
        case 0x7d4cb8u: goto label_7d4cb8;
        case 0x7d4cbcu: goto label_7d4cbc;
        case 0x7d4cc0u: goto label_7d4cc0;
        case 0x7d4cc4u: goto label_7d4cc4;
        case 0x7d4cc8u: goto label_7d4cc8;
        case 0x7d4cccu: goto label_7d4ccc;
        case 0x7d4cd0u: goto label_7d4cd0;
        case 0x7d4cd4u: goto label_7d4cd4;
        case 0x7d4cd8u: goto label_7d4cd8;
        case 0x7d4cdcu: goto label_7d4cdc;
        case 0x7d4ce0u: goto label_7d4ce0;
        case 0x7d4ce4u: goto label_7d4ce4;
        case 0x7d4ce8u: goto label_7d4ce8;
        case 0x7d4cecu: goto label_7d4cec;
        case 0x7d4cf0u: goto label_7d4cf0;
        case 0x7d4cf4u: goto label_7d4cf4;
        case 0x7d4cf8u: goto label_7d4cf8;
        case 0x7d4cfcu: goto label_7d4cfc;
        case 0x7d4d00u: goto label_7d4d00;
        case 0x7d4d04u: goto label_7d4d04;
        case 0x7d4d08u: goto label_7d4d08;
        case 0x7d4d0cu: goto label_7d4d0c;
        case 0x7d4d10u: goto label_7d4d10;
        case 0x7d4d14u: goto label_7d4d14;
        case 0x7d4d18u: goto label_7d4d18;
        case 0x7d4d1cu: goto label_7d4d1c;
        case 0x7d4d20u: goto label_7d4d20;
        case 0x7d4d24u: goto label_7d4d24;
        case 0x7d4d28u: goto label_7d4d28;
        case 0x7d4d2cu: goto label_7d4d2c;
        case 0x7d4d30u: goto label_7d4d30;
        case 0x7d4d34u: goto label_7d4d34;
        case 0x7d4d38u: goto label_7d4d38;
        case 0x7d4d3cu: goto label_7d4d3c;
        case 0x7d4d40u: goto label_7d4d40;
        case 0x7d4d44u: goto label_7d4d44;
        case 0x7d4d48u: goto label_7d4d48;
        case 0x7d4d4cu: goto label_7d4d4c;
        case 0x7d4d50u: goto label_7d4d50;
        case 0x7d4d54u: goto label_7d4d54;
        case 0x7d4d58u: goto label_7d4d58;
        case 0x7d4d5cu: goto label_7d4d5c;
        case 0x7d4d60u: goto label_7d4d60;
        case 0x7d4d64u: goto label_7d4d64;
        case 0x7d4d68u: goto label_7d4d68;
        case 0x7d4d6cu: goto label_7d4d6c;
        case 0x7d4d70u: goto label_7d4d70;
        case 0x7d4d74u: goto label_7d4d74;
        case 0x7d4d78u: goto label_7d4d78;
        case 0x7d4d7cu: goto label_7d4d7c;
        case 0x7d4d80u: goto label_7d4d80;
        case 0x7d4d84u: goto label_7d4d84;
        case 0x7d4d88u: goto label_7d4d88;
        case 0x7d4d8cu: goto label_7d4d8c;
        case 0x7d4d90u: goto label_7d4d90;
        case 0x7d4d94u: goto label_7d4d94;
        case 0x7d4d98u: goto label_7d4d98;
        case 0x7d4d9cu: goto label_7d4d9c;
        case 0x7d4da0u: goto label_7d4da0;
        case 0x7d4da4u: goto label_7d4da4;
        case 0x7d4da8u: goto label_7d4da8;
        case 0x7d4dacu: goto label_7d4dac;
        case 0x7d4db0u: goto label_7d4db0;
        case 0x7d4db4u: goto label_7d4db4;
        case 0x7d4db8u: goto label_7d4db8;
        case 0x7d4dbcu: goto label_7d4dbc;
        case 0x7d4dc0u: goto label_7d4dc0;
        case 0x7d4dc4u: goto label_7d4dc4;
        case 0x7d4dc8u: goto label_7d4dc8;
        case 0x7d4dccu: goto label_7d4dcc;
        case 0x7d4dd0u: goto label_7d4dd0;
        case 0x7d4dd4u: goto label_7d4dd4;
        case 0x7d4dd8u: goto label_7d4dd8;
        case 0x7d4ddcu: goto label_7d4ddc;
        case 0x7d4de0u: goto label_7d4de0;
        case 0x7d4de4u: goto label_7d4de4;
        case 0x7d4de8u: goto label_7d4de8;
        case 0x7d4decu: goto label_7d4dec;
        case 0x7d4df0u: goto label_7d4df0;
        case 0x7d4df4u: goto label_7d4df4;
        case 0x7d4df8u: goto label_7d4df8;
        case 0x7d4dfcu: goto label_7d4dfc;
        case 0x7d4e00u: goto label_7d4e00;
        case 0x7d4e04u: goto label_7d4e04;
        case 0x7d4e08u: goto label_7d4e08;
        case 0x7d4e0cu: goto label_7d4e0c;
        case 0x7d4e10u: goto label_7d4e10;
        case 0x7d4e14u: goto label_7d4e14;
        case 0x7d4e18u: goto label_7d4e18;
        case 0x7d4e1cu: goto label_7d4e1c;
        case 0x7d4e20u: goto label_7d4e20;
        case 0x7d4e24u: goto label_7d4e24;
        case 0x7d4e28u: goto label_7d4e28;
        case 0x7d4e2cu: goto label_7d4e2c;
        case 0x7d4e30u: goto label_7d4e30;
        case 0x7d4e34u: goto label_7d4e34;
        case 0x7d4e38u: goto label_7d4e38;
        case 0x7d4e3cu: goto label_7d4e3c;
        case 0x7d4e40u: goto label_7d4e40;
        case 0x7d4e44u: goto label_7d4e44;
        case 0x7d4e48u: goto label_7d4e48;
        case 0x7d4e4cu: goto label_7d4e4c;
        case 0x7d4e50u: goto label_7d4e50;
        case 0x7d4e54u: goto label_7d4e54;
        case 0x7d4e58u: goto label_7d4e58;
        case 0x7d4e5cu: goto label_7d4e5c;
        case 0x7d4e60u: goto label_7d4e60;
        case 0x7d4e64u: goto label_7d4e64;
        case 0x7d4e68u: goto label_7d4e68;
        case 0x7d4e6cu: goto label_7d4e6c;
        case 0x7d4e70u: goto label_7d4e70;
        case 0x7d4e74u: goto label_7d4e74;
        case 0x7d4e78u: goto label_7d4e78;
        case 0x7d4e7cu: goto label_7d4e7c;
        case 0x7d4e80u: goto label_7d4e80;
        case 0x7d4e84u: goto label_7d4e84;
        case 0x7d4e88u: goto label_7d4e88;
        case 0x7d4e8cu: goto label_7d4e8c;
        case 0x7d4e90u: goto label_7d4e90;
        case 0x7d4e94u: goto label_7d4e94;
        case 0x7d4e98u: goto label_7d4e98;
        case 0x7d4e9cu: goto label_7d4e9c;
        case 0x7d4ea0u: goto label_7d4ea0;
        case 0x7d4ea4u: goto label_7d4ea4;
        case 0x7d4ea8u: goto label_7d4ea8;
        case 0x7d4eacu: goto label_7d4eac;
        case 0x7d4eb0u: goto label_7d4eb0;
        case 0x7d4eb4u: goto label_7d4eb4;
        case 0x7d4eb8u: goto label_7d4eb8;
        case 0x7d4ebcu: goto label_7d4ebc;
        case 0x7d4ec0u: goto label_7d4ec0;
        case 0x7d4ec4u: goto label_7d4ec4;
        case 0x7d4ec8u: goto label_7d4ec8;
        case 0x7d4eccu: goto label_7d4ecc;
        case 0x7d4ed0u: goto label_7d4ed0;
        case 0x7d4ed4u: goto label_7d4ed4;
        case 0x7d4ed8u: goto label_7d4ed8;
        case 0x7d4edcu: goto label_7d4edc;
        case 0x7d4ee0u: goto label_7d4ee0;
        case 0x7d4ee4u: goto label_7d4ee4;
        case 0x7d4ee8u: goto label_7d4ee8;
        case 0x7d4eecu: goto label_7d4eec;
        case 0x7d4ef0u: goto label_7d4ef0;
        case 0x7d4ef4u: goto label_7d4ef4;
        case 0x7d4ef8u: goto label_7d4ef8;
        case 0x7d4efcu: goto label_7d4efc;
        case 0x7d4f00u: goto label_7d4f00;
        case 0x7d4f04u: goto label_7d4f04;
        case 0x7d4f08u: goto label_7d4f08;
        case 0x7d4f0cu: goto label_7d4f0c;
        case 0x7d4f10u: goto label_7d4f10;
        case 0x7d4f14u: goto label_7d4f14;
        case 0x7d4f18u: goto label_7d4f18;
        case 0x7d4f1cu: goto label_7d4f1c;
        case 0x7d4f20u: goto label_7d4f20;
        case 0x7d4f24u: goto label_7d4f24;
        case 0x7d4f28u: goto label_7d4f28;
        case 0x7d4f2cu: goto label_7d4f2c;
        case 0x7d4f30u: goto label_7d4f30;
        case 0x7d4f34u: goto label_7d4f34;
        case 0x7d4f38u: goto label_7d4f38;
        case 0x7d4f3cu: goto label_7d4f3c;
        case 0x7d4f40u: goto label_7d4f40;
        case 0x7d4f44u: goto label_7d4f44;
        case 0x7d4f48u: goto label_7d4f48;
        case 0x7d4f4cu: goto label_7d4f4c;
        case 0x7d4f50u: goto label_7d4f50;
        case 0x7d4f54u: goto label_7d4f54;
        case 0x7d4f58u: goto label_7d4f58;
        case 0x7d4f5cu: goto label_7d4f5c;
        case 0x7d4f60u: goto label_7d4f60;
        case 0x7d4f64u: goto label_7d4f64;
        case 0x7d4f68u: goto label_7d4f68;
        case 0x7d4f6cu: goto label_7d4f6c;
        case 0x7d4f70u: goto label_7d4f70;
        case 0x7d4f74u: goto label_7d4f74;
        case 0x7d4f78u: goto label_7d4f78;
        case 0x7d4f7cu: goto label_7d4f7c;
        case 0x7d4f80u: goto label_7d4f80;
        case 0x7d4f84u: goto label_7d4f84;
        case 0x7d4f88u: goto label_7d4f88;
        case 0x7d4f8cu: goto label_7d4f8c;
        case 0x7d4f90u: goto label_7d4f90;
        case 0x7d4f94u: goto label_7d4f94;
        case 0x7d4f98u: goto label_7d4f98;
        case 0x7d4f9cu: goto label_7d4f9c;
        case 0x7d4fa0u: goto label_7d4fa0;
        case 0x7d4fa4u: goto label_7d4fa4;
        case 0x7d4fa8u: goto label_7d4fa8;
        case 0x7d4facu: goto label_7d4fac;
        case 0x7d4fb0u: goto label_7d4fb0;
        case 0x7d4fb4u: goto label_7d4fb4;
        case 0x7d4fb8u: goto label_7d4fb8;
        case 0x7d4fbcu: goto label_7d4fbc;
        case 0x7d4fc0u: goto label_7d4fc0;
        case 0x7d4fc4u: goto label_7d4fc4;
        case 0x7d4fc8u: goto label_7d4fc8;
        case 0x7d4fccu: goto label_7d4fcc;
        case 0x7d4fd0u: goto label_7d4fd0;
        case 0x7d4fd4u: goto label_7d4fd4;
        case 0x7d4fd8u: goto label_7d4fd8;
        case 0x7d4fdcu: goto label_7d4fdc;
        case 0x7d4fe0u: goto label_7d4fe0;
        case 0x7d4fe4u: goto label_7d4fe4;
        case 0x7d4fe8u: goto label_7d4fe8;
        case 0x7d4fecu: goto label_7d4fec;
        case 0x7d4ff0u: goto label_7d4ff0;
        case 0x7d4ff4u: goto label_7d4ff4;
        case 0x7d4ff8u: goto label_7d4ff8;
        case 0x7d4ffcu: goto label_7d4ffc;
        case 0x7d5000u: goto label_7d5000;
        case 0x7d5004u: goto label_7d5004;
        case 0x7d5008u: goto label_7d5008;
        case 0x7d500cu: goto label_7d500c;
        case 0x7d5010u: goto label_7d5010;
        case 0x7d5014u: goto label_7d5014;
        case 0x7d5018u: goto label_7d5018;
        case 0x7d501cu: goto label_7d501c;
        case 0x7d5020u: goto label_7d5020;
        case 0x7d5024u: goto label_7d5024;
        case 0x7d5028u: goto label_7d5028;
        case 0x7d502cu: goto label_7d502c;
        case 0x7d5030u: goto label_7d5030;
        case 0x7d5034u: goto label_7d5034;
        case 0x7d5038u: goto label_7d5038;
        case 0x7d503cu: goto label_7d503c;
        case 0x7d5040u: goto label_7d5040;
        case 0x7d5044u: goto label_7d5044;
        case 0x7d5048u: goto label_7d5048;
        case 0x7d504cu: goto label_7d504c;
        case 0x7d5050u: goto label_7d5050;
        case 0x7d5054u: goto label_7d5054;
        case 0x7d5058u: goto label_7d5058;
        case 0x7d505cu: goto label_7d505c;
        case 0x7d5060u: goto label_7d5060;
        case 0x7d5064u: goto label_7d5064;
        case 0x7d5068u: goto label_7d5068;
        case 0x7d506cu: goto label_7d506c;
        case 0x7d5070u: goto label_7d5070;
        case 0x7d5074u: goto label_7d5074;
        case 0x7d5078u: goto label_7d5078;
        case 0x7d507cu: goto label_7d507c;
        case 0x7d5080u: goto label_7d5080;
        case 0x7d5084u: goto label_7d5084;
        case 0x7d5088u: goto label_7d5088;
        case 0x7d508cu: goto label_7d508c;
        case 0x7d5090u: goto label_7d5090;
        case 0x7d5094u: goto label_7d5094;
        case 0x7d5098u: goto label_7d5098;
        case 0x7d509cu: goto label_7d509c;
        case 0x7d50a0u: goto label_7d50a0;
        case 0x7d50a4u: goto label_7d50a4;
        case 0x7d50a8u: goto label_7d50a8;
        case 0x7d50acu: goto label_7d50ac;
        case 0x7d50b0u: goto label_7d50b0;
        case 0x7d50b4u: goto label_7d50b4;
        case 0x7d50b8u: goto label_7d50b8;
        case 0x7d50bcu: goto label_7d50bc;
        case 0x7d50c0u: goto label_7d50c0;
        case 0x7d50c4u: goto label_7d50c4;
        case 0x7d50c8u: goto label_7d50c8;
        case 0x7d50ccu: goto label_7d50cc;
        case 0x7d50d0u: goto label_7d50d0;
        case 0x7d50d4u: goto label_7d50d4;
        case 0x7d50d8u: goto label_7d50d8;
        case 0x7d50dcu: goto label_7d50dc;
        case 0x7d50e0u: goto label_7d50e0;
        case 0x7d50e4u: goto label_7d50e4;
        case 0x7d50e8u: goto label_7d50e8;
        case 0x7d50ecu: goto label_7d50ec;
        case 0x7d50f0u: goto label_7d50f0;
        case 0x7d50f4u: goto label_7d50f4;
        case 0x7d50f8u: goto label_7d50f8;
        case 0x7d50fcu: goto label_7d50fc;
        case 0x7d5100u: goto label_7d5100;
        case 0x7d5104u: goto label_7d5104;
        case 0x7d5108u: goto label_7d5108;
        case 0x7d510cu: goto label_7d510c;
        case 0x7d5110u: goto label_7d5110;
        case 0x7d5114u: goto label_7d5114;
        case 0x7d5118u: goto label_7d5118;
        case 0x7d511cu: goto label_7d511c;
        case 0x7d5120u: goto label_7d5120;
        case 0x7d5124u: goto label_7d5124;
        case 0x7d5128u: goto label_7d5128;
        case 0x7d512cu: goto label_7d512c;
        case 0x7d5130u: goto label_7d5130;
        case 0x7d5134u: goto label_7d5134;
        case 0x7d5138u: goto label_7d5138;
        case 0x7d513cu: goto label_7d513c;
        case 0x7d5140u: goto label_7d5140;
        case 0x7d5144u: goto label_7d5144;
        case 0x7d5148u: goto label_7d5148;
        case 0x7d514cu: goto label_7d514c;
        case 0x7d5150u: goto label_7d5150;
        case 0x7d5154u: goto label_7d5154;
        case 0x7d5158u: goto label_7d5158;
        case 0x7d515cu: goto label_7d515c;
        case 0x7d5160u: goto label_7d5160;
        case 0x7d5164u: goto label_7d5164;
        case 0x7d5168u: goto label_7d5168;
        case 0x7d516cu: goto label_7d516c;
        case 0x7d5170u: goto label_7d5170;
        case 0x7d5174u: goto label_7d5174;
        case 0x7d5178u: goto label_7d5178;
        case 0x7d517cu: goto label_7d517c;
        case 0x7d5180u: goto label_7d5180;
        case 0x7d5184u: goto label_7d5184;
        case 0x7d5188u: goto label_7d5188;
        case 0x7d518cu: goto label_7d518c;
        case 0x7d5190u: goto label_7d5190;
        case 0x7d5194u: goto label_7d5194;
        case 0x7d5198u: goto label_7d5198;
        case 0x7d519cu: goto label_7d519c;
        case 0x7d51a0u: goto label_7d51a0;
        case 0x7d51a4u: goto label_7d51a4;
        case 0x7d51a8u: goto label_7d51a8;
        case 0x7d51acu: goto label_7d51ac;
        case 0x7d51b0u: goto label_7d51b0;
        case 0x7d51b4u: goto label_7d51b4;
        case 0x7d51b8u: goto label_7d51b8;
        case 0x7d51bcu: goto label_7d51bc;
        case 0x7d51c0u: goto label_7d51c0;
        case 0x7d51c4u: goto label_7d51c4;
        case 0x7d51c8u: goto label_7d51c8;
        case 0x7d51ccu: goto label_7d51cc;
        case 0x7d51d0u: goto label_7d51d0;
        case 0x7d51d4u: goto label_7d51d4;
        case 0x7d51d8u: goto label_7d51d8;
        case 0x7d51dcu: goto label_7d51dc;
        case 0x7d51e0u: goto label_7d51e0;
        case 0x7d51e4u: goto label_7d51e4;
        case 0x7d51e8u: goto label_7d51e8;
        case 0x7d51ecu: goto label_7d51ec;
        case 0x7d51f0u: goto label_7d51f0;
        case 0x7d51f4u: goto label_7d51f4;
        case 0x7d51f8u: goto label_7d51f8;
        case 0x7d51fcu: goto label_7d51fc;
        case 0x7d5200u: goto label_7d5200;
        case 0x7d5204u: goto label_7d5204;
        case 0x7d5208u: goto label_7d5208;
        case 0x7d520cu: goto label_7d520c;
        case 0x7d5210u: goto label_7d5210;
        case 0x7d5214u: goto label_7d5214;
        case 0x7d5218u: goto label_7d5218;
        case 0x7d521cu: goto label_7d521c;
        case 0x7d5220u: goto label_7d5220;
        case 0x7d5224u: goto label_7d5224;
        case 0x7d5228u: goto label_7d5228;
        case 0x7d522cu: goto label_7d522c;
        case 0x7d5230u: goto label_7d5230;
        case 0x7d5234u: goto label_7d5234;
        case 0x7d5238u: goto label_7d5238;
        case 0x7d523cu: goto label_7d523c;
        case 0x7d5240u: goto label_7d5240;
        case 0x7d5244u: goto label_7d5244;
        case 0x7d5248u: goto label_7d5248;
        case 0x7d524cu: goto label_7d524c;
        case 0x7d5250u: goto label_7d5250;
        case 0x7d5254u: goto label_7d5254;
        case 0x7d5258u: goto label_7d5258;
        case 0x7d525cu: goto label_7d525c;
        case 0x7d5260u: goto label_7d5260;
        case 0x7d5264u: goto label_7d5264;
        case 0x7d5268u: goto label_7d5268;
        case 0x7d526cu: goto label_7d526c;
        case 0x7d5270u: goto label_7d5270;
        case 0x7d5274u: goto label_7d5274;
        case 0x7d5278u: goto label_7d5278;
        case 0x7d527cu: goto label_7d527c;
        case 0x7d5280u: goto label_7d5280;
        case 0x7d5284u: goto label_7d5284;
        case 0x7d5288u: goto label_7d5288;
        case 0x7d528cu: goto label_7d528c;
        case 0x7d5290u: goto label_7d5290;
        case 0x7d5294u: goto label_7d5294;
        case 0x7d5298u: goto label_7d5298;
        case 0x7d529cu: goto label_7d529c;
        case 0x7d52a0u: goto label_7d52a0;
        case 0x7d52a4u: goto label_7d52a4;
        case 0x7d52a8u: goto label_7d52a8;
        case 0x7d52acu: goto label_7d52ac;
        case 0x7d52b0u: goto label_7d52b0;
        case 0x7d52b4u: goto label_7d52b4;
        case 0x7d52b8u: goto label_7d52b8;
        case 0x7d52bcu: goto label_7d52bc;
        default: break;
    }

    ctx->pc = 0x7d4c70u;

label_7d4c70:
    // 0x7d4c70: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x7d4c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
label_7d4c74:
    // 0x7d4c74: 0x8f821e44  lw          $v0, 0x1E44($gp)
    ctx->pc = 0x7d4c74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7748)));
label_7d4c78:
    // 0x7d4c78: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x7d4c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
label_7d4c7c:
    // 0x7d4c7c: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x7d4c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
label_7d4c80:
    // 0x7d4c80: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x7d4c80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7d4c84:
    // 0x7d4c84: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x7d4c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
label_7d4c88:
    // 0x7d4c88: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7d4c88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d4c8c:
    // 0x7d4c8c: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x7d4c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
label_7d4c90:
    // 0x7d4c90: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x7d4c90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_7d4c94:
    // 0x7d4c94: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x7d4c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
label_7d4c98:
    // 0x7d4c98: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x7d4c98u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_7d4c9c:
    // 0x7d4c9c: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x7d4c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
label_7d4ca0:
    // 0x7d4ca0: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x7d4ca0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7d4ca4:
    // 0x7d4ca4: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x7d4ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
label_7d4ca8:
    // 0x7d4ca8: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x7d4ca8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7d4cac:
    // 0x7d4cac: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x7d4cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
label_7d4cb0:
    // 0x7d4cb0: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x7d4cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
label_7d4cb4:
    // 0x7d4cb4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x7d4cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_7d4cb8:
    // 0x7d4cb8: 0xafa6004c  sw          $a2, 0x4C($sp)
    ctx->pc = 0x7d4cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 6));
label_7d4cbc:
    // 0x7d4cbc: 0xafa80050  sw          $t0, 0x50($sp)
    ctx->pc = 0x7d4cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 8));
label_7d4cc0:
    // 0x7d4cc0: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x7d4cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
label_7d4cc4:
    // 0x7d4cc4: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x7d4cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
label_7d4cc8:
    // 0x7d4cc8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_7d4ccc:
    if (ctx->pc == 0x7D4CCCu) {
        ctx->pc = 0x7D4CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4CC8u;
        // 0x7d4ccc: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4CD0u;
        goto label_7d4cd0;
    }
    ctx->pc = 0x7D4CC8u;
    {
        const bool branch_taken_0x7d4cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4CC8u;
        // 0x7d4ccc: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4cc8) {
            ctx->pc = 0x7D4CECu;
            goto label_7d4cec;
        }
    }
    ctx->pc = 0x7D4CD0u;
label_7d4cd0:
    // 0x7d4cd0: 0xc1ed1a6  jal         func_7B4698
label_7d4cd4:
    if (ctx->pc == 0x7D4CD4u) {
        ctx->pc = 0x7D4CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4CD0u;
        // 0x7d4cd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4CD8u;
        goto label_7d4cd8;
    }
    ctx->pc = 0x7D4CD0u;
    SET_GPR_U32(ctx, 31, 0x7D4CD8u);
    ctx->pc = 0x7D4CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4CD0u;
    // 0x7d4cd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B4698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B4698u, 0x7D4CD0u, 0x7D4CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4CD8u;
label_7d4cd8:
    // 0x7d4cd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7d4cd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d4cdc:
    // 0x7d4cdc: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
label_7d4ce0:
    if (ctx->pc == 0x7D4CE0u) {
        ctx->pc = 0x7D4CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4CDCu;
        // 0x7d4ce0: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4CE4u;
        goto label_7d4ce4;
    }
    ctx->pc = 0x7D4CDCu;
    {
        const bool branch_taken_0x7d4cdc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D4CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4CDCu;
        // 0x7d4ce0: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4cdc) {
            ctx->pc = 0x7D4D0Cu;
            goto label_7d4d0c;
        }
    }
    ctx->pc = 0x7D4CE4u;
label_7d4ce4:
    // 0x7d4ce4: 0x1000013d  b           . + 4 + (0x13D << 2)
label_7d4ce8:
    if (ctx->pc == 0x7D4CE8u) {
        ctx->pc = 0x7D4CECu;
        goto label_7d4cec;
    }
    ctx->pc = 0x7D4CE4u;
    {
        const bool branch_taken_0x7d4ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d4ce4) {
            ctx->pc = 0x7D51DCu;
            goto label_7d51dc;
        }
    }
    ctx->pc = 0x7D4CECu;
label_7d4cec:
    // 0x7d4cec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d4cecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d4cf0:
    // 0x7d4cf0: 0x24050038  addiu       $a1, $zero, 0x38
    ctx->pc = 0x7d4cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
label_7d4cf4:
    // 0x7d4cf4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d4cf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d4cf8:
    // 0x7d4cf8: 0xc1f1cd0  jal         func_7C7340
label_7d4cfc:
    if (ctx->pc == 0x7D4CFCu) {
        ctx->pc = 0x7D4CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4CF8u;
        // 0x7d4cfc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4D00u;
        goto label_7d4d00;
    }
    ctx->pc = 0x7D4CF8u;
    SET_GPR_U32(ctx, 31, 0x7D4D00u);
    ctx->pc = 0x7D4CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4CF8u;
    // 0x7d4cfc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D4CF8u, 0x7D4D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4D00u;
label_7d4d00:
    // 0x7d4d00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7d4d00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d4d04:
    // 0x7d4d04: 0x12200135  beqz        $s1, . + 4 + (0x135 << 2)
label_7d4d08:
    if (ctx->pc == 0x7D4D08u) {
        ctx->pc = 0x7D4D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4D04u;
        // 0x7d4d08: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4D0Cu;
        goto label_7d4d0c;
    }
    ctx->pc = 0x7D4D04u;
    {
        const bool branch_taken_0x7d4d04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4D04u;
        // 0x7d4d08: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4d04) {
            ctx->pc = 0x7D51DCu;
            goto label_7d51dc;
        }
    }
    ctx->pc = 0x7D4D0Cu;
label_7d4d0c:
    // 0x7d4d0c: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x7d4d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
label_7d4d10:
    // 0x7d4d10: 0x26109720  addiu       $s0, $s0, -0x68E0
    ctx->pc = 0x7d4d10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940448));
label_7d4d14:
    // 0x7d4d14: 0xae340004  sw          $s4, 0x4($s1)
    ctx->pc = 0x7d4d14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 20));
label_7d4d18:
    // 0x7d4d18: 0xae36001c  sw          $s6, 0x1C($s1)
    ctx->pc = 0x7d4d18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 22));
label_7d4d1c:
    // 0x7d4d1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d4d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d4d20:
    // 0x7d4d20: 0xae350020  sw          $s5, 0x20($s1)
    ctx->pc = 0x7d4d20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 21));
label_7d4d24:
    // 0x7d4d24: 0xae330008  sw          $s3, 0x8($s1)
    ctx->pc = 0x7d4d24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 19));
label_7d4d28:
    // 0x7d4d28: 0xae3e000c  sw          $fp, 0xC($s1)
    ctx->pc = 0x7d4d28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 30));
label_7d4d2c:
    // 0x7d4d2c: 0xa220002c  sb          $zero, 0x2C($s1)
    ctx->pc = 0x7d4d2cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 44), (uint8_t)GPR_U32(ctx, 0));
label_7d4d30:
    // 0x7d4d30: 0xc1f824e  jal         func_7E0938
label_7d4d34:
    if (ctx->pc == 0x7D4D34u) {
        ctx->pc = 0x7D4D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4D30u;
        // 0x7d4d34: 0xae200034  sw          $zero, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4D38u;
        goto label_7d4d38;
    }
    ctx->pc = 0x7D4D30u;
    SET_GPR_U32(ctx, 31, 0x7D4D38u);
    ctx->pc = 0x7D4D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4D30u;
    // 0x7d4d34: 0xae200034  sw          $zero, 0x34($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D4D30u, 0x7D4D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4D38u;
label_7d4d38:
    // 0x7d4d38: 0x8f821e14  lw          $v0, 0x1E14($gp)
    ctx->pc = 0x7d4d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7700)));
label_7d4d3c:
    // 0x7d4d3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d4d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d4d40:
    // 0x7d4d40: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7d4d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7d4d44:
    // 0x7d4d44: 0xc1f8272  jal         func_7E09C8
label_7d4d48:
    if (ctx->pc == 0x7D4D48u) {
        ctx->pc = 0x7D4D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4D44u;
        // 0x7d4d48: 0xaf821e14  sw          $v0, 0x1E14($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7700), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4D4Cu;
        goto label_7d4d4c;
    }
    ctx->pc = 0x7D4D44u;
    SET_GPR_U32(ctx, 31, 0x7D4D4Cu);
    ctx->pc = 0x7D4D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4D44u;
    // 0x7d4d48: 0xaf821e14  sw          $v0, 0x1E14($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7700), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D4D44u, 0x7D4D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4D4Cu;
label_7d4d4c:
    // 0x7d4d4c: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x7d4d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_7d4d50:
    // 0x7d4d50: 0x93821e3c  lbu         $v0, 0x1E3C($gp)
    ctx->pc = 0x7d4d50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7740)));
label_7d4d54:
    // 0x7d4d54: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_7d4d58:
    if (ctx->pc == 0x7D4D58u) {
        ctx->pc = 0x7D4D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4D54u;
        // 0x7d4d58: 0xafa30058  sw          $v1, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4D5Cu;
        goto label_7d4d5c;
    }
    ctx->pc = 0x7D4D54u;
    {
        const bool branch_taken_0x7d4d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4D54u;
        // 0x7d4d58: 0xafa30058  sw          $v1, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4d54) {
            ctx->pc = 0x7D4DE0u;
            goto label_7d4de0;
        }
    }
    ctx->pc = 0x7D4D5Cu;
label_7d4d5c:
    // 0x7d4d5c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x7d4d5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7d4d60:
    // 0x7d4d60: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d4d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d4d64:
    // 0x7d4d64: 0xc1f6b0c  jal         func_7DAC30
label_7d4d68:
    if (ctx->pc == 0x7D4D68u) {
        ctx->pc = 0x7D4D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4D64u;
        // 0x7d4d68: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4D6Cu;
        goto label_7d4d6c;
    }
    ctx->pc = 0x7D4D64u;
    SET_GPR_U32(ctx, 31, 0x7D4D6Cu);
    ctx->pc = 0x7D4D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4D64u;
    // 0x7d4d68: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAC30u, 0x7D4D64u, 0x7D4D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4D6Cu;
label_7d4d6c:
    // 0x7d4d6c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_7d4d70:
    if (ctx->pc == 0x7D4D70u) {
        ctx->pc = 0x7D4D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4D6Cu;
        // 0x7d4d70: 0x8fa4004c  lw          $a0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4D74u;
        goto label_7d4d74;
    }
    ctx->pc = 0x7D4D6Cu;
    {
        const bool branch_taken_0x7d4d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4D6Cu;
        // 0x7d4d70: 0x8fa4004c  lw          $a0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4d6c) {
            ctx->pc = 0x7D4DE0u;
            goto label_7d4de0;
        }
    }
    ctx->pc = 0x7D4D74u;
label_7d4d74:
    // 0x7d4d74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d4d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d4d78:
    // 0x7d4d78: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x7d4d78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7d4d7c:
    // 0x7d4d7c: 0xae240018  sw          $a0, 0x18($s1)
    ctx->pc = 0x7d4d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 4));
label_7d4d80:
    // 0x7d4d80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d4d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d4d84:
    // 0x7d4d84: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x7d4d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_7d4d88:
    // 0x7d4d88: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x7d4d88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
label_7d4d8c:
    // 0x7d4d8c: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x7d4d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_7d4d90:
    // 0x7d4d90: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x7d4d90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
label_7d4d94:
    // 0x7d4d94: 0xae260014  sw          $a2, 0x14($s1)
    ctx->pc = 0x7d4d94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 6));
label_7d4d98:
    // 0x7d4d98: 0xc1f6b30  jal         func_7DACC0
label_7d4d9c:
    if (ctx->pc == 0x7D4D9Cu) {
        ctx->pc = 0x7D4D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4D98u;
        // 0x7d4d9c: 0xa6220024  sh          $v0, 0x24($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 36), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4DA0u;
        goto label_7d4da0;
    }
    ctx->pc = 0x7D4D98u;
    SET_GPR_U32(ctx, 31, 0x7D4DA0u);
    ctx->pc = 0x7D4D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4D98u;
    // 0x7d4d9c: 0xa6220024  sh          $v0, 0x24($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 36), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DACC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DACC0u, 0x7D4D98u, 0x7D4DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4DA0u;
label_7d4da0:
    // 0x7d4da0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7d4da0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d4da4:
    // 0x7d4da4: 0x600000a  bltz        $s0, . + 4 + (0xA << 2)
label_7d4da8:
    if (ctx->pc == 0x7D4DA8u) {
        ctx->pc = 0x7D4DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4DA4u;
        // 0x7d4da8: 0x3c08007d  lui         $t0, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)125 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4DACu;
        goto label_7d4dac;
    }
    ctx->pc = 0x7D4DA4u;
    {
        const bool branch_taken_0x7d4da4 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x7D4DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4DA4u;
        // 0x7d4da8: 0x3c08007d  lui         $t0, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)125 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4da4) {
            ctx->pc = 0x7D4DD0u;
            goto label_7d4dd0;
        }
    }
    ctx->pc = 0x7D4DACu;
label_7d4dac:
    // 0x7d4dac: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x7d4dacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_7d4db0:
    // 0x7d4db0: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x7d4db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_7d4db4:
    // 0x7d4db4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d4db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d4db8:
    // 0x7d4db8: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x7d4db8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_7d4dbc:
    // 0x7d4dbc: 0x25084238  addiu       $t0, $t0, 0x4238
    ctx->pc = 0x7d4dbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16952));
label_7d4dc0:
    // 0x7d4dc0: 0xc1edc08  jal         func_7B7020
label_7d4dc4:
    if (ctx->pc == 0x7D4DC4u) {
        ctx->pc = 0x7D4DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4DC0u;
        // 0x7d4dc4: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4DC8u;
        goto label_7d4dc8;
    }
    ctx->pc = 0x7D4DC0u;
    SET_GPR_U32(ctx, 31, 0x7D4DC8u);
    ctx->pc = 0x7D4DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4DC0u;
    // 0x7d4dc4: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7020u, 0x7D4DC0u, 0x7D4DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4DC8u;
label_7d4dc8:
    // 0x7d4dc8: 0x14400130  bnez        $v0, . + 4 + (0x130 << 2)
label_7d4dcc:
    if (ctx->pc == 0x7D4DCCu) {
        ctx->pc = 0x7D4DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4DC8u;
        // 0x7d4dcc: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4DD0u;
        goto label_7d4dd0;
    }
    ctx->pc = 0x7D4DC8u;
    {
        const bool branch_taken_0x7d4dc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D4DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4DC8u;
        // 0x7d4dcc: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4dc8) {
            ctx->pc = 0x7D528Cu;
            goto label_7d528c;
        }
    }
    ctx->pc = 0x7D4DD0u;
label_7d4dd0:
    // 0x7d4dd0: 0xc1f808e  jal         func_7E0238
label_7d4dd4:
    if (ctx->pc == 0x7D4DD4u) {
        ctx->pc = 0x7D4DD8u;
        goto label_7d4dd8;
    }
    ctx->pc = 0x7D4DD0u;
    SET_GPR_U32(ctx, 31, 0x7D4DD8u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D4DD0u, 0x7D4DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4DD8u;
label_7d4dd8:
    // 0x7d4dd8: 0x1000012b  b           . + 4 + (0x12B << 2)
label_7d4ddc:
    if (ctx->pc == 0x7D4DDCu) {
        ctx->pc = 0x7D4DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4DD8u;
        // 0x7d4ddc: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4DE0u;
        goto label_7d4de0;
    }
    ctx->pc = 0x7D4DD8u;
    {
        const bool branch_taken_0x7d4dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4DD8u;
        // 0x7d4ddc: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4dd8) {
            ctx->pc = 0x7D5288u;
            goto label_7d5288;
        }
    }
    ctx->pc = 0x7D4DE0u;
label_7d4de0:
    // 0x7d4de0: 0xa6200024  sh          $zero, 0x24($s1)
    ctx->pc = 0x7d4de0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 36), (uint16_t)GPR_U32(ctx, 0));
label_7d4de4:
    // 0x7d4de4: 0x27b50044  addiu       $s5, $sp, 0x44
    ctx->pc = 0x7d4de4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_7d4de8:
    // 0x7d4de8: 0x8e6200a0  lw          $v0, 0xA0($s3)
    ctx->pc = 0x7d4de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 160)));
label_7d4dec:
    // 0x7d4dec: 0x10400092  beqz        $v0, . + 4 + (0x92 << 2)
label_7d4df0:
    if (ctx->pc == 0x7D4DF0u) {
        ctx->pc = 0x7D4DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4DECu;
        // 0x7d4df0: 0x27b60048  addiu       $s6, $sp, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4DF4u;
        goto label_7d4df4;
    }
    ctx->pc = 0x7D4DECu;
    {
        const bool branch_taken_0x7d4dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4DECu;
        // 0x7d4df0: 0x27b60048  addiu       $s6, $sp, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4dec) {
            ctx->pc = 0x7D5038u;
            goto label_7d5038;
        }
    }
    ctx->pc = 0x7D4DF4u;
label_7d4df4:
    // 0x7d4df4: 0x8f821e30  lw          $v0, 0x1E30($gp)
    ctx->pc = 0x7d4df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7728)));
label_7d4df8:
    // 0x7d4df8: 0x1040008f  beqz        $v0, . + 4 + (0x8F << 2)
label_7d4dfc:
    if (ctx->pc == 0x7D4DFCu) {
        ctx->pc = 0x7D4DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4DF8u;
        // 0x7d4dfc: 0x8f821e34  lw          $v0, 0x1E34($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7732)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4E00u;
        goto label_7d4e00;
    }
    ctx->pc = 0x7D4DF8u;
    {
        const bool branch_taken_0x7d4df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4DF8u;
        // 0x7d4dfc: 0x8f821e34  lw          $v0, 0x1E34($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7732)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4df8) {
            ctx->pc = 0x7D5038u;
            goto label_7d5038;
        }
    }
    ctx->pc = 0x7D4E00u;
label_7d4e00:
    // 0x7d4e00: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7d4e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7d4e04:
    // 0x7d4e04: 0x8f851e38  lw          $a1, 0x1E38($gp)
    ctx->pc = 0x7d4e04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7736)));
label_7d4e08:
    // 0x7d4e08: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x7d4e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7d4e0c:
    // 0x7d4e0c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7d4e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_7d4e10:
    // 0x7d4e10: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x7d4e10u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_7d4e14:
    // 0x7d4e14: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x7d4e14u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_7d4e18:
    // 0x7d4e18: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7d4e18u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_7d4e1c:
    // 0x7d4e1c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x7d4e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_7d4e20:
    // 0x7d4e20: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x7d4e20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_7d4e24:
    // 0x7d4e24: 0x5445005d  bnel        $v0, $a1, . + 4 + (0x5D << 2)
label_7d4e28:
    if (ctx->pc == 0x7D4E28u) {
        ctx->pc = 0x7D4E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4E24u;
        // 0x7d4e28: 0xa220002d  sb          $zero, 0x2D($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 45), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4E2Cu;
        goto label_7d4e2c;
    }
    ctx->pc = 0x7D4E24u;
    {
        const bool branch_taken_0x7d4e24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7d4e24) {
            ctx->pc = 0x7D4E28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D4E24u;
            // 0x7d4e28: 0xa220002d  sb          $zero, 0x2D($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 45), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D4F9Cu;
            goto label_7d4f9c;
        }
    }
    ctx->pc = 0x7D4E2Cu;
label_7d4e2c:
    // 0x7d4e2c: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d4e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7d4e30:
    // 0x7d4e30: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7d4e30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7d4e34:
    // 0x7d4e34: 0x24839730  addiu       $v1, $a0, -0x68D0
    ctx->pc = 0x7d4e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940464));
label_7d4e38:
    // 0x7d4e38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d4e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7d4e3c:
    // 0x7d4e3c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x7d4e3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7d4e40:
    // 0x7d4e40: 0x9202002d  lbu         $v0, 0x2D($s0)
    ctx->pc = 0x7d4e40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 45)));
label_7d4e44:
    // 0x7d4e44: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
label_7d4e48:
    if (ctx->pc == 0x7D4E48u) {
        ctx->pc = 0x7D4E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4E44u;
        // 0x7d4e48: 0x8f891e1c  lw          $t1, 0x1E1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7708)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4E4Cu;
        goto label_7d4e4c;
    }
    ctx->pc = 0x7D4E44u;
    {
        const bool branch_taken_0x7d4e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D4E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4E44u;
        // 0x7d4e48: 0x8f891e1c  lw          $t1, 0x1E1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7708)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4e44) {
            ctx->pc = 0x7D4EE8u;
            goto label_7d4ee8;
        }
    }
    ctx->pc = 0x7D4E4Cu;
label_7d4e4c:
    // 0x7d4e4c: 0x8e120008  lw          $s2, 0x8($s0)
    ctx->pc = 0x7d4e4cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7d4e50:
    // 0x7d4e50: 0x12400025  beqz        $s2, . + 4 + (0x25 << 2)
label_7d4e54:
    if (ctx->pc == 0x7D4E54u) {
        ctx->pc = 0x7D4E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4E50u;
        // 0x7d4e54: 0x8e14000c  lw          $s4, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4E58u;
        goto label_7d4e58;
    }
    ctx->pc = 0x7D4E50u;
    {
        const bool branch_taken_0x7d4e50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4E50u;
        // 0x7d4e54: 0x8e14000c  lw          $s4, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4e50) {
            ctx->pc = 0x7D4EE8u;
            goto label_7d4ee8;
        }
    }
    ctx->pc = 0x7D4E58u;
label_7d4e58:
    // 0x7d4e58: 0xc1f802c  jal         func_7E00B0
label_7d4e5c:
    if (ctx->pc == 0x7D4E5Cu) {
        ctx->pc = 0x7D4E60u;
        goto label_7d4e60;
    }
    ctx->pc = 0x7D4E58u;
    SET_GPR_U32(ctx, 31, 0x7D4E60u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D4E58u, 0x7D4E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4E60u;
label_7d4e60:
    // 0x7d4e60: 0x8e430084  lw          $v1, 0x84($s2)
    ctx->pc = 0x7d4e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 132)));
label_7d4e64:
    // 0x7d4e64: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x7d4e64u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d4e68:
    // 0x7d4e68: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x7d4e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_7d4e6c:
    // 0x7d4e6c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d4e6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7d4e70:
    // 0x7d4e70: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x7d4e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
label_7d4e74:
    // 0x7d4e74: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_7d4e78:
    if (ctx->pc == 0x7D4E78u) {
        ctx->pc = 0x7D4E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4E74u;
        // 0x7d4e78: 0x8f891e1c  lw          $t1, 0x1E1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7708)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4E7Cu;
        goto label_7d4e7c;
    }
    ctx->pc = 0x7D4E74u;
    {
        const bool branch_taken_0x7d4e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4E74u;
        // 0x7d4e78: 0x8f891e1c  lw          $t1, 0x1E1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7708)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4e74) {
            ctx->pc = 0x7D4EE8u;
            goto label_7d4ee8;
        }
    }
    ctx->pc = 0x7D4E7Cu;
label_7d4e7c:
    // 0x7d4e7c: 0x0  nop
    ctx->pc = 0x7d4e7cu;
    // NOP
label_7d4e80:
    // 0x7d4e80: 0xc1f802c  jal         func_7E00B0
label_7d4e84:
    if (ctx->pc == 0x7D4E84u) {
        ctx->pc = 0x7D4E88u;
        goto label_7d4e88;
    }
    ctx->pc = 0x7D4E80u;
    SET_GPR_U32(ctx, 31, 0x7D4E88u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D4E80u, 0x7D4E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4E88u;
label_7d4e88:
    // 0x7d4e88: 0x8f831e24  lw          $v1, 0x1E24($gp)
    ctx->pc = 0x7d4e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7716)));
label_7d4e8c:
    // 0x7d4e8c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7d4e90:
    if (ctx->pc == 0x7D4E90u) {
        ctx->pc = 0x7D4E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4E8Cu;
        // 0x7d4e90: 0x571023  subu        $v0, $v0, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4E94u;
        goto label_7d4e94;
    }
    ctx->pc = 0x7D4E8Cu;
    {
        const bool branch_taken_0x7d4e8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4E8Cu;
        // 0x7d4e90: 0x571023  subu        $v0, $v0, $s7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4e8c) {
            ctx->pc = 0x7D4EA8u;
            goto label_7d4ea8;
        }
    }
    ctx->pc = 0x7D4E94u;
label_7d4e94:
    // 0x7d4e94: 0x2c424651  sltiu       $v0, $v0, 0x4651
    ctx->pc = 0x7d4e94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18001) ? 1 : 0);
label_7d4e98:
    // 0x7d4e98: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d4e9c:
    if (ctx->pc == 0x7D4E9Cu) {
        ctx->pc = 0x7D4EA0u;
        goto label_7d4ea0;
    }
    ctx->pc = 0x7D4E98u;
    {
        const bool branch_taken_0x7d4e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d4e98) {
            ctx->pc = 0x7D4EA8u;
            goto label_7d4ea8;
        }
    }
    ctx->pc = 0x7D4EA0u;
label_7d4ea0:
    // 0x7d4ea0: 0x60f809  jalr        $v1
label_7d4ea4:
    if (ctx->pc == 0x7D4EA4u) {
        ctx->pc = 0x7D4EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4EA0u;
        // 0x7d4ea4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4EA8u;
        goto label_7d4ea8;
    }
    ctx->pc = 0x7D4EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7D4EA8u);
        ctx->pc = 0x7D4EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4EA0u;
        // 0x7d4ea4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D4EA0u, 0x7D4EA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D4EA8u;
label_7d4ea8:
    // 0x7d4ea8: 0xc1ee066  jal         func_7B8198
label_7d4eac:
    if (ctx->pc == 0x7D4EACu) {
        ctx->pc = 0x7D4EB0u;
        goto label_7d4eb0;
    }
    ctx->pc = 0x7D4EA8u;
    SET_GPR_U32(ctx, 31, 0x7D4EB0u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7D4EA8u, 0x7D4EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4EB0u;
label_7d4eb0:
    // 0x7d4eb0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7d4eb4:
    if (ctx->pc == 0x7D4EB4u) {
        ctx->pc = 0x7D4EB8u;
        goto label_7d4eb8;
    }
    ctx->pc = 0x7D4EB0u;
    {
        const bool branch_taken_0x7d4eb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d4eb0) {
            ctx->pc = 0x7D4EC8u;
            goto label_7d4ec8;
        }
    }
    ctx->pc = 0x7D4EB8u;
label_7d4eb8:
    // 0x7d4eb8: 0xc1edfd8  jal         func_7B7F60
label_7d4ebc:
    if (ctx->pc == 0x7D4EBCu) {
        ctx->pc = 0x7D4EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4EB8u;
        // 0x7d4ebc: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4EC0u;
        goto label_7d4ec0;
    }
    ctx->pc = 0x7D4EB8u;
    SET_GPR_U32(ctx, 31, 0x7D4EC0u);
    ctx->pc = 0x7D4EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4EB8u;
    // 0x7d4ebc: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7D4EB8u, 0x7D4EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4EC0u;
label_7d4ec0:
    // 0x7d4ec0: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d4ec4:
    if (ctx->pc == 0x7D4EC4u) {
        ctx->pc = 0x7D4EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4EC0u;
        // 0x7d4ec4: 0x8e420084  lw          $v0, 0x84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4EC8u;
        goto label_7d4ec8;
    }
    ctx->pc = 0x7D4EC0u;
    {
        const bool branch_taken_0x7d4ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4EC0u;
        // 0x7d4ec4: 0x8e420084  lw          $v0, 0x84($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4ec0) {
            ctx->pc = 0x7D4ED4u;
            goto label_7d4ed4;
        }
    }
    ctx->pc = 0x7D4EC8u;
label_7d4ec8:
    // 0x7d4ec8: 0xc1f82bc  jal         func_7E0AF0
label_7d4ecc:
    if (ctx->pc == 0x7D4ECCu) {
        ctx->pc = 0x7D4ED0u;
        goto label_7d4ed0;
    }
    ctx->pc = 0x7D4EC8u;
    SET_GPR_U32(ctx, 31, 0x7D4ED0u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7D4EC8u, 0x7D4ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4ED0u;
label_7d4ed0:
    // 0x7d4ed0: 0x8e420084  lw          $v0, 0x84($s2)
    ctx->pc = 0x7d4ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 132)));
label_7d4ed4:
    // 0x7d4ed4: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x7d4ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_7d4ed8:
    // 0x7d4ed8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d4ed8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d4edc:
    // 0x7d4edc: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x7d4edcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_7d4ee0:
    // 0x7d4ee0: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
label_7d4ee4:
    if (ctx->pc == 0x7D4EE4u) {
        ctx->pc = 0x7D4EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4EE0u;
        // 0x7d4ee4: 0x8f891e1c  lw          $t1, 0x1E1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7708)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4EE8u;
        goto label_7d4ee8;
    }
    ctx->pc = 0x7D4EE0u;
    {
        const bool branch_taken_0x7d4ee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D4EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4EE0u;
        // 0x7d4ee4: 0x8f891e1c  lw          $t1, 0x1E1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7708)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4ee0) {
            ctx->pc = 0x7D4E80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d4e80;
        }
    }
    ctx->pc = 0x7D4EE8u;
label_7d4ee8:
    // 0x7d4ee8: 0x11200016  beqz        $t1, . + 4 + (0x16 << 2)
label_7d4eec:
    if (ctx->pc == 0x7D4EECu) {
        ctx->pc = 0x7D4EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4EE8u;
        // 0x7d4eec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4EF0u;
        goto label_7d4ef0;
    }
    ctx->pc = 0x7D4EE8u;
    {
        const bool branch_taken_0x7d4ee8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4EE8u;
        // 0x7d4eec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4ee8) {
            ctx->pc = 0x7D4F44u;
            goto label_7d4f44;
        }
    }
    ctx->pc = 0x7D4EF0u;
label_7d4ef0:
    // 0x7d4ef0: 0x8f841e30  lw          $a0, 0x1E30($gp)
    ctx->pc = 0x7d4ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7728)));
label_7d4ef4:
    // 0x7d4ef4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7d4ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7d4ef8:
    // 0x7d4ef8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7d4ef8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7d4efc:
    // 0x7d4efc: 0x8f881e20  lw          $t0, 0x1E20($gp)
    ctx->pc = 0x7d4efcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7712)));
label_7d4f00:
    // 0x7d4f00: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d4f00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d4f04:
    // 0x7d4f04: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7d4f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7d4f08:
    // 0x7d4f08: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7d4f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_7d4f0c:
    // 0x7d4f0c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x7d4f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_7d4f10:
    // 0x7d4f10: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7d4f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7d4f14:
    // 0x7d4f14: 0x8c430098  lw          $v1, 0x98($v0)
    ctx->pc = 0x7d4f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 152)));
label_7d4f18:
    // 0x7d4f18: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x7d4f18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_7d4f1c:
    // 0x7d4f1c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7d4f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_7d4f20:
    // 0x7d4f20: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x7d4f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_7d4f24:
    // 0x7d4f24: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x7d4f24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7d4f28:
    // 0x7d4f28: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x7d4f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
label_7d4f2c:
    // 0x7d4f2c: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x7d4f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_7d4f30:
    // 0x7d4f30: 0xafa4001c  sw          $a0, 0x1C($sp)
    ctx->pc = 0x7d4f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 4));
label_7d4f34:
    // 0x7d4f34: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x7d4f34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
label_7d4f38:
    // 0x7d4f38: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7d4f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7d4f3c:
    // 0x7d4f3c: 0x120f809  jalr        $t1
label_7d4f40:
    if (ctx->pc == 0x7D4F40u) {
        ctx->pc = 0x7D4F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4F3Cu;
        // 0x7d4f40: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4F44u;
        goto label_7d4f44;
    }
    ctx->pc = 0x7D4F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x7D4F44u);
        ctx->pc = 0x7D4F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4F3Cu;
        // 0x7d4f40: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D4F3Cu, 0x7D4F44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D4F44u;
label_7d4f44:
    // 0x7d4f44: 0x8f821e38  lw          $v0, 0x1E38($gp)
    ctx->pc = 0x7d4f44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7736)));
label_7d4f48:
    // 0x7d4f48: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7d4f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7d4f4c:
    // 0x7d4f4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7d4f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7d4f50:
    // 0x7d4f50: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x7d4f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_7d4f54:
    // 0x7d4f54: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_7d4f58:
    if (ctx->pc == 0x7D4F58u) {
        ctx->pc = 0x7D4F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4F54u;
        // 0x7d4f58: 0xaf821e38  sw          $v0, 0x1E38($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7736), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4F5Cu;
        goto label_7d4f5c;
    }
    ctx->pc = 0x7D4F54u;
    {
        const bool branch_taken_0x7d4f54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4F54u;
        // 0x7d4f58: 0xaf821e38  sw          $v0, 0x1E38($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7736), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4f54) {
            ctx->pc = 0x7D4F74u;
            goto label_7d4f74;
        }
    }
    ctx->pc = 0x7D4F5Cu;
label_7d4f5c:
    // 0x7d4f5c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7d4f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7d4f60:
    // 0x7d4f60: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x7d4f60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7d4f64:
    // 0x7d4f64: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x7d4f64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7d4f68:
    // 0x7d4f68: 0x8e070030  lw          $a3, 0x30($s0)
    ctx->pc = 0x7d4f68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_7d4f6c:
    // 0x7d4f6c: 0x60f809  jalr        $v1
label_7d4f70:
    if (ctx->pc == 0x7D4F70u) {
        ctx->pc = 0x7D4F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4F6Cu;
        // 0x7d4f70: 0x8e080004  lw          $t0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4F74u;
        goto label_7d4f74;
    }
    ctx->pc = 0x7D4F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7D4F74u);
        ctx->pc = 0x7D4F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4F6Cu;
        // 0x7d4f70: 0x8e080004  lw          $t0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D4F6Cu, 0x7D4F74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D4F74u;
label_7d4f74:
    // 0x7d4f74: 0x8f841e44  lw          $a0, 0x1E44($gp)
    ctx->pc = 0x7d4f74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7748)));
label_7d4f78:
    // 0x7d4f78: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_7d4f7c:
    if (ctx->pc == 0x7D4F7Cu) {
        ctx->pc = 0x7D4F80u;
        goto label_7d4f80;
    }
    ctx->pc = 0x7D4F78u;
    {
        const bool branch_taken_0x7d4f78 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d4f78) {
            ctx->pc = 0x7D4F90u;
            goto label_7d4f90;
        }
    }
    ctx->pc = 0x7D4F80u;
label_7d4f80:
    // 0x7d4f80: 0xc1ed1be  jal         func_7B46F8
label_7d4f84:
    if (ctx->pc == 0x7D4F84u) {
        ctx->pc = 0x7D4F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4F80u;
        // 0x7d4f84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4F88u;
        goto label_7d4f88;
    }
    ctx->pc = 0x7D4F80u;
    SET_GPR_U32(ctx, 31, 0x7D4F88u);
    ctx->pc = 0x7D4F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4F80u;
    // 0x7d4f84: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B46F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B46F8u, 0x7D4F80u, 0x7D4F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4F88u;
label_7d4f88:
    // 0x7d4f88: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d4f8c:
    if (ctx->pc == 0x7D4F8Cu) {
        ctx->pc = 0x7D4F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4F88u;
        // 0x7d4f8c: 0xa220002d  sb          $zero, 0x2D($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 45), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4F90u;
        goto label_7d4f90;
    }
    ctx->pc = 0x7D4F88u;
    {
        const bool branch_taken_0x7d4f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4F88u;
        // 0x7d4f8c: 0xa220002d  sb          $zero, 0x2D($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 45), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4f88) {
            ctx->pc = 0x7D4F9Cu;
            goto label_7d4f9c;
        }
    }
    ctx->pc = 0x7D4F90u;
label_7d4f90:
    // 0x7d4f90: 0xc1f1cd8  jal         func_7C7360
label_7d4f94:
    if (ctx->pc == 0x7D4F94u) {
        ctx->pc = 0x7D4F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4F90u;
        // 0x7d4f94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4F98u;
        goto label_7d4f98;
    }
    ctx->pc = 0x7D4F90u;
    SET_GPR_U32(ctx, 31, 0x7D4F98u);
    ctx->pc = 0x7D4F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D4F90u;
    // 0x7d4f94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D4F90u, 0x7D4F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D4F98u;
label_7d4f98:
    // 0x7d4f98: 0xa220002d  sb          $zero, 0x2D($s1)
    ctx->pc = 0x7d4f98u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 45), (uint8_t)GPR_U32(ctx, 0));
label_7d4f9c:
    // 0x7d4f9c: 0xae200030  sw          $zero, 0x30($s1)
    ctx->pc = 0x7d4f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 0));
label_7d4fa0:
    // 0x7d4fa0: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x7d4fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_7d4fa4:
    // 0x7d4fa4: 0x8e6400a4  lw          $a0, 0xA4($s3)
    ctx->pc = 0x7d4fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 164)));
label_7d4fa8:
    // 0x7d4fa8: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x7d4fa8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_7d4fac:
    // 0x7d4fac: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_7d4fb0:
    if (ctx->pc == 0x7D4FB0u) {
        ctx->pc = 0x7D4FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4FACu;
        // 0x7d4fb0: 0x8e6600ac  lw          $a2, 0xAC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4FB4u;
        goto label_7d4fb4;
    }
    ctx->pc = 0x7D4FACu;
    {
        const bool branch_taken_0x7d4fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d4fac) {
            ctx->pc = 0x7D4FB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D4FACu;
            // 0x7d4fb0: 0x8e6600ac  lw          $a2, 0xAC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 172)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D4FC0u;
            goto label_7d4fc0;
        }
    }
    ctx->pc = 0x7D4FB4u;
label_7d4fb4:
    // 0x7d4fb4: 0x8e6200a0  lw          $v0, 0xA0($s3)
    ctx->pc = 0x7d4fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 160)));
label_7d4fb8:
    // 0x7d4fb8: 0x10000012  b           . + 4 + (0x12 << 2)
label_7d4fbc:
    if (ctx->pc == 0x7D4FBCu) {
        ctx->pc = 0x7D4FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4FB8u;
        // 0x7d4fbc: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4FC0u;
        goto label_7d4fc0;
    }
    ctx->pc = 0x7D4FB8u;
    {
        const bool branch_taken_0x7d4fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4FB8u;
        // 0x7d4fbc: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4fb8) {
            ctx->pc = 0x7D5004u;
            goto label_7d5004;
        }
    }
    ctx->pc = 0x7D4FC0u;
label_7d4fc0:
    // 0x7d4fc0: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x7d4fc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_7d4fc4:
    // 0x7d4fc4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7d4fc8:
    if (ctx->pc == 0x7D4FC8u) {
        ctx->pc = 0x7D4FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4FC4u;
        // 0x7d4fc8: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4FCCu;
        goto label_7d4fcc;
    }
    ctx->pc = 0x7D4FC4u;
    {
        const bool branch_taken_0x7d4fc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D4FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4FC4u;
        // 0x7d4fc8: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4fc4) {
            ctx->pc = 0x7D4FD8u;
            goto label_7d4fd8;
        }
    }
    ctx->pc = 0x7D4FCCu;
label_7d4fcc:
    // 0x7d4fcc: 0x8e6200a8  lw          $v0, 0xA8($s3)
    ctx->pc = 0x7d4fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
label_7d4fd0:
    // 0x7d4fd0: 0x1000000c  b           . + 4 + (0xC << 2)
label_7d4fd4:
    if (ctx->pc == 0x7D4FD4u) {
        ctx->pc = 0x7D4FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4FD0u;
        // 0x7d4fd4: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4FD8u;
        goto label_7d4fd8;
    }
    ctx->pc = 0x7D4FD0u;
    {
        const bool branch_taken_0x7d4fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D4FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4FD0u;
        // 0x7d4fd4: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d4fd0) {
            ctx->pc = 0x7D5004u;
            goto label_7d5004;
        }
    }
    ctx->pc = 0x7D4FD8u;
label_7d4fd8:
    // 0x7d4fd8: 0x8e6500a0  lw          $a1, 0xA0($s3)
    ctx->pc = 0x7d4fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 160)));
label_7d4fdc:
    // 0x7d4fdc: 0x8e6300a8  lw          $v1, 0xA8($s3)
    ctx->pc = 0x7d4fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 168)));
label_7d4fe0:
    // 0x7d4fe0: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x7d4fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_7d4fe4:
    // 0x7d4fe4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_7d4fe8:
    if (ctx->pc == 0x7D4FE8u) {
        ctx->pc = 0x7D4FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D4FE4u;
        // 0x7d4fe8: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D4FECu;
        goto label_7d4fec;
    }
    ctx->pc = 0x7D4FE4u;
    {
        const bool branch_taken_0x7d4fe4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d4fe4) {
            ctx->pc = 0x7D4FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D4FE4u;
            // 0x7d4fe8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D4FECu;
            goto label_7d4fec;
        }
    }
    ctx->pc = 0x7D4FECu;
label_7d4fec:
    // 0x7d4fec: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x7d4fecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_7d4ff0:
    // 0x7d4ff0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7d4ff0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7d4ff4:
    // 0x7d4ff4: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x7d4ff4u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_7d4ff8:
    // 0x7d4ff8: 0x1012  mflo        $v0
    ctx->pc = 0x7d4ff8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_7d4ffc:
    // 0x7d4ffc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x7d4ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_7d5000:
    // 0x7d5000: 0xae250034  sw          $a1, 0x34($s1)
    ctx->pc = 0x7d5000u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 5));
label_7d5004:
    // 0x7d5004: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7d5004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7d5008:
    // 0x7d5008: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x7d5008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7d500c:
    // 0x7d500c: 0x24469730  addiu       $a2, $v0, -0x68D0
    ctx->pc = 0x7d500cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940464));
label_7d5010:
    // 0x7d5010: 0x8f851e30  lw          $a1, 0x1E30($gp)
    ctx->pc = 0x7d5010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7728)));
label_7d5014:
    // 0x7d5014: 0x8f821e34  lw          $v0, 0x1E34($gp)
    ctx->pc = 0x7d5014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7732)));
label_7d5018:
    // 0x7d5018: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x7d5018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_7d501c:
    // 0x7d501c: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x7d501cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7d5020:
    // 0x7d5020: 0xae240034  sw          $a0, 0x34($s1)
    ctx->pc = 0x7d5020u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 4));
label_7d5024:
    // 0x7d5024: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7d5024u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7d5028:
    // 0x7d5028: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x7d5028u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
label_7d502c:
    // 0x7d502c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7d502cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_7d5030:
    // 0x7d5030: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x7d5030u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_7d5034:
    // 0x7d5034: 0xaf831e34  sw          $v1, 0x1E34($gp)
    ctx->pc = 0x7d5034u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7732), GPR_U32(ctx, 3));
label_7d5038:
    // 0x7d5038: 0x8f8a1e1c  lw          $t2, 0x1E1C($gp)
    ctx->pc = 0x7d5038u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7708)));
label_7d503c:
    // 0x7d503c: 0x11400014  beqz        $t2, . + 4 + (0x14 << 2)
label_7d5040:
    if (ctx->pc == 0x7D5040u) {
        ctx->pc = 0x7D5040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D503Cu;
        // 0x7d5040: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D5044u;
        goto label_7d5044;
    }
    ctx->pc = 0x7D503Cu;
    {
        const bool branch_taken_0x7d503c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D503Cu;
        // 0x7d5040: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d503c) {
            ctx->pc = 0x7D5090u;
            goto label_7d5090;
        }
    }
    ctx->pc = 0x7D5044u;
label_7d5044:
    // 0x7d5044: 0x8e670004  lw          $a3, 0x4($s3)
    ctx->pc = 0x7d5044u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_7d5048:
    // 0x7d5048: 0x8e680098  lw          $t0, 0x98($s3)
    ctx->pc = 0x7d5048u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 152)));
label_7d504c:
    // 0x7d504c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d504cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d5050:
    // 0x7d5050: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x7d5050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_7d5054:
    // 0x7d5054: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x7d5054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7d5058:
    // 0x7d5058: 0xafa70024  sw          $a3, 0x24($sp)
    ctx->pc = 0x7d5058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 7));
label_7d505c:
    // 0x7d505c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x7d505cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7d5060:
    // 0x7d5060: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x7d5060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
label_7d5064:
    // 0x7d5064: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7d5064u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d5068:
    // 0x7d5068: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x7d5068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_7d506c:
    // 0x7d506c: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x7d506cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
label_7d5070:
    // 0x7d5070: 0x8f891e30  lw          $t1, 0x1E30($gp)
    ctx->pc = 0x7d5070u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7728)));
label_7d5074:
    // 0x7d5074: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x7d5074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7d5078:
    // 0x7d5078: 0x8f881e20  lw          $t0, 0x1E20($gp)
    ctx->pc = 0x7d5078u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7712)));
label_7d507c:
    // 0x7d507c: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x7d507cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
label_7d5080:
    // 0x7d5080: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x7d5080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_7d5084:
    // 0x7d5084: 0xafa9003c  sw          $t1, 0x3C($sp)
    ctx->pc = 0x7d5084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 9));
label_7d5088:
    // 0x7d5088: 0x140f809  jalr        $t2
label_7d508c:
    if (ctx->pc == 0x7D508Cu) {
        ctx->pc = 0x7D508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5088u;
        // 0x7d508c: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D5090u;
        goto label_7d5090;
    }
    ctx->pc = 0x7D5088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 10);
        SET_GPR_U32(ctx, 31, 0x7D5090u);
        ctx->pc = 0x7D508Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5088u;
        // 0x7d508c: 0xafa30038  sw          $v1, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D5088u, 0x7D5090u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D5090u;
label_7d5090:
    // 0x7d5090: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x7d5090u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_7d5094:
    // 0x7d5094: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7d5094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7d5098:
    // 0x7d5098: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x7d5098u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7d509c:
    // 0x7d509c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d509cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d50a0:
    // 0x7d50a0: 0xc1f4f80  jal         func_7D3E00
label_7d50a4:
    if (ctx->pc == 0x7D50A4u) {
        ctx->pc = 0x7D50A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D50A0u;
        // 0x7d50a4: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D50A8u;
        goto label_7d50a8;
    }
    ctx->pc = 0x7D50A0u;
    SET_GPR_U32(ctx, 31, 0x7D50A8u);
    ctx->pc = 0x7D50A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D50A0u;
    // 0x7d50a4: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3E00u, 0x7D50A0u, 0x7D50A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D50A8u;
label_7d50a8:
    // 0x7d50a8: 0x8e63003c  lw          $v1, 0x3C($s3)
    ctx->pc = 0x7d50a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
label_7d50ac:
    // 0x7d50ac: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x7d50acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_7d50b0:
    // 0x7d50b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7d50b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7d50b4:
    // 0x7d50b4: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x7d50b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
label_7d50b8:
    // 0x7d50b8: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x7d50b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
label_7d50bc:
    // 0x7d50bc: 0x93831e2c  lbu         $v1, 0x1E2C($gp)
    ctx->pc = 0x7d50bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7724)));
label_7d50c0:
    // 0x7d50c0: 0x5060000f  beql        $v1, $zero, . + 4 + (0xF << 2)
label_7d50c4:
    if (ctx->pc == 0x7D50C4u) {
        ctx->pc = 0x7D50C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D50C0u;
        // 0x7d50c4: 0x8e700000  lw          $s0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D50C8u;
        goto label_7d50c8;
    }
    ctx->pc = 0x7D50C0u;
    {
        const bool branch_taken_0x7d50c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d50c0) {
            ctx->pc = 0x7D50C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D50C0u;
            // 0x7d50c4: 0x8e700000  lw          $s0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D5100u;
            goto label_7d5100;
        }
    }
    ctx->pc = 0x7D50C8u;
label_7d50c8:
    // 0x7d50c8: 0x8e640090  lw          $a0, 0x90($s3)
    ctx->pc = 0x7d50c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 144)));
label_7d50cc:
    // 0x7d50cc: 0x480000b  bltz        $a0, . + 4 + (0xB << 2)
label_7d50d0:
    if (ctx->pc == 0x7D50D0u) {
        ctx->pc = 0x7D50D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D50CCu;
        // 0x7d50d0: 0x1e1880  sll         $v1, $fp, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D50D4u;
        goto label_7d50d4;
    }
    ctx->pc = 0x7D50CCu;
    {
        const bool branch_taken_0x7d50cc = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7D50D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D50CCu;
        // 0x7d50d0: 0x1e1880  sll         $v1, $fp, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d50cc) {
            ctx->pc = 0x7D50FCu;
            goto label_7d50fc;
        }
    }
    ctx->pc = 0x7D50D4u;
label_7d50d4:
    // 0x7d50d4: 0x8e620094  lw          $v0, 0x94($s3)
    ctx->pc = 0x7d50d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 148)));
label_7d50d8:
    // 0x7d50d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d50d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d50dc:
    // 0x7d50dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7d50dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7d50e0:
    // 0x7d50e0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7d50e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7d50e4:
    // 0x7d50e4: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_7d50e8:
    if (ctx->pc == 0x7D50E8u) {
        ctx->pc = 0x7D50E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D50E4u;
        // 0x7d50e8: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D50ECu;
        goto label_7d50ec;
    }
    ctx->pc = 0x7D50E4u;
    {
        const bool branch_taken_0x7d50e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D50E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D50E4u;
        // 0x7d50e8: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d50e4) {
            ctx->pc = 0x7D5104u;
            goto label_7d5104;
        }
    }
    ctx->pc = 0x7D50ECu;
label_7d50ec:
    // 0x7d50ec: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x7d50ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7d50f0:
    // 0x7d50f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d50f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7d50f4:
    // 0x7d50f4: 0x10000002  b           . + 4 + (0x2 << 2)
label_7d50f8:
    if (ctx->pc == 0x7D50F8u) {
        ctx->pc = 0x7D50F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D50F4u;
        // 0x7d50f8: 0xa222002c  sb          $v0, 0x2C($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 44), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D50FCu;
        goto label_7d50fc;
    }
    ctx->pc = 0x7D50F4u;
    {
        const bool branch_taken_0x7d50f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D50F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D50F4u;
        // 0x7d50f8: 0xa222002c  sb          $v0, 0x2C($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 44), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d50f4) {
            ctx->pc = 0x7D5100u;
            goto label_7d5100;
        }
    }
    ctx->pc = 0x7D50FCu;
label_7d50fc:
    // 0x7d50fc: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x7d50fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_7d5100:
    // 0x7d5100: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x7d5100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_7d5104:
    // 0x7d5104: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d5104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d5108:
    // 0x7d5108: 0xc1edb4a  jal         func_7B6D28
label_7d510c:
    if (ctx->pc == 0x7D510Cu) {
        ctx->pc = 0x7D510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5108u;
        // 0x7d510c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D5110u;
        goto label_7d5110;
    }
    ctx->pc = 0x7D5108u;
    SET_GPR_U32(ctx, 31, 0x7D5110u);
    ctx->pc = 0x7D510Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5108u;
    // 0x7d510c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7D5108u, 0x7D5110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5110u;
label_7d5110:
    // 0x7d5110: 0x8e620060  lw          $v0, 0x60($s3)
    ctx->pc = 0x7d5110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
label_7d5114:
    // 0x7d5114: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7d5118:
    if (ctx->pc == 0x7D5118u) {
        ctx->pc = 0x7D5118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5114u;
        // 0x7d5118: 0x5e1021  addu        $v0, $v0, $fp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D511Cu;
        goto label_7d511c;
    }
    ctx->pc = 0x7D5114u;
    {
        const bool branch_taken_0x7d5114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5114u;
        // 0x7d5118: 0x5e1021  addu        $v0, $v0, $fp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5114) {
            ctx->pc = 0x7D5124u;
            goto label_7d5124;
        }
    }
    ctx->pc = 0x7D511Cu;
label_7d511c:
    // 0x7d511c: 0x10000002  b           . + 4 + (0x2 << 2)
label_7d5120:
    if (ctx->pc == 0x7D5120u) {
        ctx->pc = 0x7D5120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D511Cu;
        // 0x7d5120: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D5124u;
        goto label_7d5124;
    }
    ctx->pc = 0x7D511Cu;
    {
        const bool branch_taken_0x7d511c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D511Cu;
        // 0x7d5120: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d511c) {
            ctx->pc = 0x7D5128u;
            goto label_7d5128;
        }
    }
    ctx->pc = 0x7D5124u;
label_7d5124:
    // 0x7d5124: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7d5124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d5128:
    // 0x7d5128: 0x1080001c  beqz        $a0, . + 4 + (0x1C << 2)
label_7d512c:
    if (ctx->pc == 0x7D512Cu) {
        ctx->pc = 0x7D512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5128u;
        // 0x7d512c: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D5130u;
        goto label_7d5130;
    }
    ctx->pc = 0x7D5128u;
    {
        const bool branch_taken_0x7d5128 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5128u;
        // 0x7d512c: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5128) {
            ctx->pc = 0x7D519Cu;
            goto label_7d519c;
        }
    }
    ctx->pc = 0x7D5130u;
label_7d5130:
    // 0x7d5130: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x7d5130u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_7d5134:
    // 0x7d5134: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x7d5134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_7d5138:
    // 0x7d5138: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x7d5138u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
label_7d513c:
    // 0x7d513c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x7d513cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_7d5140:
    // 0x7d5140: 0xc20f4d4  jal         func_83D350
label_7d5144:
    if (ctx->pc == 0x7D5144u) {
        ctx->pc = 0x7D5144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5140u;
        // 0x7d5144: 0xae230014  sw          $v1, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D5148u;
        goto label_7d5148;
    }
    ctx->pc = 0x7D5140u;
    SET_GPR_U32(ctx, 31, 0x7D5148u);
    ctx->pc = 0x7D5144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5140u;
    // 0x7d5144: 0xae230014  sw          $v1, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D350u, 0x7D5140u, 0x7D5148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5148u;
label_7d5148:
    // 0x7d5148: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_7d514c:
    if (ctx->pc == 0x7D514Cu) {
        ctx->pc = 0x7D514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5148u;
        // 0x7d514c: 0x3c02007d  lui         $v0, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)125 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D5150u;
        goto label_7d5150;
    }
    ctx->pc = 0x7D5148u;
    {
        const bool branch_taken_0x7d5148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5148u;
        // 0x7d514c: 0x3c02007d  lui         $v0, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)125 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5148) {
            ctx->pc = 0x7D5174u;
            goto label_7d5174;
        }
    }
    ctx->pc = 0x7D5150u;
label_7d5150:
    // 0x7d5150: 0xa220002c  sb          $zero, 0x2C($s1)
    ctx->pc = 0x7d5150u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 44), (uint8_t)GPR_U32(ctx, 0));
label_7d5154:
    // 0x7d5154: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d5154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d5158:
    // 0x7d5158: 0x24474238  addiu       $a3, $v0, 0x4238
    ctx->pc = 0x7d5158u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 16952));
label_7d515c:
    // 0x7d515c: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x7d515cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_7d5160:
    // 0x7d5160: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x7d5160u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d5164:
    // 0x7d5164: 0xc1f500a  jal         func_7D4028
label_7d5168:
    if (ctx->pc == 0x7D5168u) {
        ctx->pc = 0x7D5168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5164u;
        // 0x7d5168: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D516Cu;
        goto label_7d516c;
    }
    ctx->pc = 0x7D5164u;
    SET_GPR_U32(ctx, 31, 0x7D516Cu);
    ctx->pc = 0x7D5168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5164u;
    // 0x7d5168: 0x8fa50048  lw          $a1, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D4028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D4028u, 0x7D5164u, 0x7D516Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D516Cu;
label_7d516c:
    // 0x7d516c: 0x10000019  b           . + 4 + (0x19 << 2)
label_7d5170:
    if (ctx->pc == 0x7D5170u) {
        ctx->pc = 0x7D5174u;
        goto label_7d5174;
    }
    ctx->pc = 0x7D516Cu;
    {
        const bool branch_taken_0x7d516c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d516c) {
            ctx->pc = 0x7D51D4u;
            goto label_7d51d4;
        }
    }
    ctx->pc = 0x7D5174u;
label_7d5174:
    // 0x7d5174: 0x3c03007d  lui         $v1, 0x7D
    ctx->pc = 0x7d5174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)125 << 16));
label_7d5178:
    // 0x7d5178: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x7d5178u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_7d517c:
    // 0x7d517c: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x7d517cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_7d5180:
    // 0x7d5180: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d5180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d5184:
    // 0x7d5184: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x7d5184u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_7d5188:
    // 0x7d5188: 0x24684238  addiu       $t0, $v1, 0x4238
    ctx->pc = 0x7d5188u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 16952));
label_7d518c:
    // 0x7d518c: 0xc1edc08  jal         func_7B7020
label_7d5190:
    if (ctx->pc == 0x7D5190u) {
        ctx->pc = 0x7D5190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D518Cu;
        // 0x7d5190: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D5194u;
        goto label_7d5194;
    }
    ctx->pc = 0x7D518Cu;
    SET_GPR_U32(ctx, 31, 0x7D5194u);
    ctx->pc = 0x7D5190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D518Cu;
    // 0x7d5190: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7020u, 0x7D518Cu, 0x7D5194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5194u;
label_7d5194:
    // 0x7d5194: 0x1000000f  b           . + 4 + (0xF << 2)
label_7d5198:
    if (ctx->pc == 0x7D5198u) {
        ctx->pc = 0x7D519Cu;
        goto label_7d519c;
    }
    ctx->pc = 0x7D5194u;
    {
        const bool branch_taken_0x7d5194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d5194) {
            ctx->pc = 0x7D51D4u;
            goto label_7d51d4;
        }
    }
    ctx->pc = 0x7D519Cu;
label_7d519c:
    // 0x7d519c: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x7d519cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_7d51a0:
    // 0x7d51a0: 0x3c02007d  lui         $v0, 0x7D
    ctx->pc = 0x7d51a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)125 << 16));
label_7d51a4:
    // 0x7d51a4: 0x24484238  addiu       $t0, $v0, 0x4238
    ctx->pc = 0x7d51a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 16952));
label_7d51a8:
    // 0x7d51a8: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x7d51a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d51ac:
    // 0x7d51ac: 0xae240018  sw          $a0, 0x18($s1)
    ctx->pc = 0x7d51acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 4));
label_7d51b0:
    // 0x7d51b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d51b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d51b4:
    // 0x7d51b4: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x7d51b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_7d51b8:
    // 0x7d51b8: 0x8fa5004c  lw          $a1, 0x4C($sp)
    ctx->pc = 0x7d51b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_7d51bc:
    // 0x7d51bc: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x7d51bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_7d51c0:
    // 0x7d51c0: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x7d51c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
label_7d51c4:
    // 0x7d51c4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x7d51c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_7d51c8:
    // 0x7d51c8: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x7d51c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
label_7d51cc:
    // 0x7d51cc: 0xc1edc08  jal         func_7B7020
label_7d51d0:
    if (ctx->pc == 0x7D51D0u) {
        ctx->pc = 0x7D51D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D51CCu;
        // 0x7d51d0: 0x8fa60040  lw          $a2, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D51D4u;
        goto label_7d51d4;
    }
    ctx->pc = 0x7D51CCu;
    SET_GPR_U32(ctx, 31, 0x7D51D4u);
    ctx->pc = 0x7D51D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D51CCu;
    // 0x7d51d0: 0x8fa60040  lw          $a2, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7020u, 0x7D51CCu, 0x7D51D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D51D4u;
label_7d51d4:
    // 0x7d51d4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7d51d8:
    if (ctx->pc == 0x7D51D8u) {
        ctx->pc = 0x7D51DCu;
        goto label_7d51dc;
    }
    ctx->pc = 0x7D51D4u;
    {
        const bool branch_taken_0x7d51d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d51d4) {
            ctx->pc = 0x7D51E8u;
            goto label_7d51e8;
        }
    }
    ctx->pc = 0x7D51DCu;
label_7d51dc:
    // 0x7d51dc: 0xc1f808e  jal         func_7E0238
label_7d51e0:
    if (ctx->pc == 0x7D51E0u) {
        ctx->pc = 0x7D51E4u;
        goto label_7d51e4;
    }
    ctx->pc = 0x7D51DCu;
    SET_GPR_U32(ctx, 31, 0x7D51E4u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D51DCu, 0x7D51E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D51E4u;
label_7d51e4:
    // 0x7d51e4: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x7d51e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
label_7d51e8:
    // 0x7d51e8: 0xc1f8062  jal         func_7E0188
label_7d51ec:
    if (ctx->pc == 0x7D51ECu) {
        ctx->pc = 0x7D51ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D51E8u;
        // 0x7d51ec: 0x8fa40054  lw          $a0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D51F0u;
        goto label_7d51f0;
    }
    ctx->pc = 0x7D51E8u;
    SET_GPR_U32(ctx, 31, 0x7D51F0u);
    ctx->pc = 0x7D51ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D51E8u;
    // 0x7d51ec: 0x8fa40054  lw          $a0, 0x54($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D51E8u, 0x7D51F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D51F0u;
label_7d51f0:
    // 0x7d51f0: 0x8e6300a0  lw          $v1, 0xA0($s3)
    ctx->pc = 0x7d51f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 160)));
label_7d51f4:
    // 0x7d51f4: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
label_7d51f8:
    if (ctx->pc == 0x7D51F8u) {
        ctx->pc = 0x7D51F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D51F4u;
        // 0x7d51f8: 0x8f821e30  lw          $v0, 0x1E30($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7728)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D51FCu;
        goto label_7d51fc;
    }
    ctx->pc = 0x7D51F4u;
    {
        const bool branch_taken_0x7d51f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D51F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D51F4u;
        // 0x7d51f8: 0x8f821e30  lw          $v0, 0x1E30($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d51f4) {
            ctx->pc = 0x7D5288u;
            goto label_7d5288;
        }
    }
    ctx->pc = 0x7D51FCu;
label_7d51fc:
    // 0x7d51fc: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_7d5200:
    if (ctx->pc == 0x7D5200u) {
        ctx->pc = 0x7D5200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D51FCu;
        // 0x7d5200: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D5204u;
        goto label_7d5204;
    }
    ctx->pc = 0x7D51FCu;
    {
        const bool branch_taken_0x7d51fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D5200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D51FCu;
        // 0x7d5200: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d51fc) {
            ctx->pc = 0x7D528Cu;
            goto label_7d528c;
        }
    }
    ctx->pc = 0x7D5204u;
label_7d5204:
    // 0x7d5204: 0x12600022  beqz        $s3, . + 4 + (0x22 << 2)
label_7d5208:
    if (ctx->pc == 0x7D5208u) {
        ctx->pc = 0x7D5208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5204u;
        // 0x7d5208: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D520Cu;
        goto label_7d520c;
    }
    ctx->pc = 0x7D5204u;
    {
        const bool branch_taken_0x7d5204 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5204u;
        // 0x7d5208: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5204) {
            ctx->pc = 0x7D5290u;
            goto label_7d5290;
        }
    }
    ctx->pc = 0x7D520Cu;
label_7d520c:
    // 0x7d520c: 0xc1f802c  jal         func_7E00B0
label_7d5210:
    if (ctx->pc == 0x7D5210u) {
        ctx->pc = 0x7D5214u;
        goto label_7d5214;
    }
    ctx->pc = 0x7D520Cu;
    SET_GPR_U32(ctx, 31, 0x7D5214u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D520Cu, 0x7D5214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5214u;
label_7d5214:
    // 0x7d5214: 0x10000016  b           . + 4 + (0x16 << 2)
label_7d5218:
    if (ctx->pc == 0x7D5218u) {
        ctx->pc = 0x7D5218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5214u;
        // 0x7d5218: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D521Cu;
        goto label_7d521c;
    }
    ctx->pc = 0x7D5214u;
    {
        const bool branch_taken_0x7d5214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5214u;
        // 0x7d5218: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5214) {
            ctx->pc = 0x7D5270u;
            goto label_7d5270;
        }
    }
    ctx->pc = 0x7D521Cu;
label_7d521c:
    // 0x7d521c: 0x0  nop
    ctx->pc = 0x7d521cu;
    // NOP
label_7d5220:
    // 0x7d5220: 0xc1f802c  jal         func_7E00B0
label_7d5224:
    if (ctx->pc == 0x7D5224u) {
        ctx->pc = 0x7D5228u;
        goto label_7d5228;
    }
    ctx->pc = 0x7D5220u;
    SET_GPR_U32(ctx, 31, 0x7D5228u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D5220u, 0x7D5228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5228u;
label_7d5228:
    // 0x7d5228: 0x8f831e24  lw          $v1, 0x1E24($gp)
    ctx->pc = 0x7d5228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7716)));
label_7d522c:
    // 0x7d522c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7d5230:
    if (ctx->pc == 0x7D5230u) {
        ctx->pc = 0x7D5230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D522Cu;
        // 0x7d5230: 0x501023  subu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D5234u;
        goto label_7d5234;
    }
    ctx->pc = 0x7D522Cu;
    {
        const bool branch_taken_0x7d522c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D522Cu;
        // 0x7d5230: 0x501023  subu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d522c) {
            ctx->pc = 0x7D5248u;
            goto label_7d5248;
        }
    }
    ctx->pc = 0x7D5234u;
label_7d5234:
    // 0x7d5234: 0x2c424651  sltiu       $v0, $v0, 0x4651
    ctx->pc = 0x7d5234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18001) ? 1 : 0);
label_7d5238:
    // 0x7d5238: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d523c:
    if (ctx->pc == 0x7D523Cu) {
        ctx->pc = 0x7D5240u;
        goto label_7d5240;
    }
    ctx->pc = 0x7D5238u;
    {
        const bool branch_taken_0x7d5238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d5238) {
            ctx->pc = 0x7D5248u;
            goto label_7d5248;
        }
    }
    ctx->pc = 0x7D5240u;
label_7d5240:
    // 0x7d5240: 0x60f809  jalr        $v1
label_7d5244:
    if (ctx->pc == 0x7D5244u) {
        ctx->pc = 0x7D5244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5240u;
        // 0x7d5244: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D5248u;
        goto label_7d5248;
    }
    ctx->pc = 0x7D5240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7D5248u);
        ctx->pc = 0x7D5244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5240u;
        // 0x7d5244: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D5240u, 0x7D5248u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D5248u;
label_7d5248:
    // 0x7d5248: 0xc1ee066  jal         func_7B8198
label_7d524c:
    if (ctx->pc == 0x7D524Cu) {
        ctx->pc = 0x7D5250u;
        goto label_7d5250;
    }
    ctx->pc = 0x7D5248u;
    SET_GPR_U32(ctx, 31, 0x7D5250u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7D5248u, 0x7D5250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5250u;
label_7d5250:
    // 0x7d5250: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7d5254:
    if (ctx->pc == 0x7D5254u) {
        ctx->pc = 0x7D5258u;
        goto label_7d5258;
    }
    ctx->pc = 0x7D5250u;
    {
        const bool branch_taken_0x7d5250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d5250) {
            ctx->pc = 0x7D5268u;
            goto label_7d5268;
        }
    }
    ctx->pc = 0x7D5258u;
label_7d5258:
    // 0x7d5258: 0xc1edfd8  jal         func_7B7F60
label_7d525c:
    if (ctx->pc == 0x7D525Cu) {
        ctx->pc = 0x7D525Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5258u;
        // 0x7d525c: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D5260u;
        goto label_7d5260;
    }
    ctx->pc = 0x7D5258u;
    SET_GPR_U32(ctx, 31, 0x7D5260u);
    ctx->pc = 0x7D525Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D5258u;
    // 0x7d525c: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7D5258u, 0x7D5260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5260u;
label_7d5260:
    // 0x7d5260: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d5264:
    if (ctx->pc == 0x7D5264u) {
        ctx->pc = 0x7D5264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5260u;
        // 0x7d5264: 0x8e620084  lw          $v0, 0x84($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D5268u;
        goto label_7d5268;
    }
    ctx->pc = 0x7D5260u;
    {
        const bool branch_taken_0x7d5260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D5264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D5260u;
        // 0x7d5264: 0x8e620084  lw          $v0, 0x84($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d5260) {
            ctx->pc = 0x7D5274u;
            goto label_7d5274;
        }
    }
    ctx->pc = 0x7D5268u;
label_7d5268:
    // 0x7d5268: 0xc1f82bc  jal         func_7E0AF0
label_7d526c:
    if (ctx->pc == 0x7D526Cu) {
        ctx->pc = 0x7D5270u;
        goto label_7d5270;
    }
    ctx->pc = 0x7D5268u;
    SET_GPR_U32(ctx, 31, 0x7D5270u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7D5268u, 0x7D5270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D5270u;
label_7d5270:
    // 0x7d5270: 0x8e620084  lw          $v0, 0x84($s3)
    ctx->pc = 0x7d5270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 132)));
label_7d5274:
    // 0x7d5274: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x7d5274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
label_7d5278:
    // 0x7d5278: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d5278u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d527c:
    // 0x7d527c: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x7d527cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_7d5280:
    // 0x7d5280: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
label_7d5284:
    if (ctx->pc == 0x7D5284u) {
        ctx->pc = 0x7D5288u;
        goto label_7d5288;
    }
    ctx->pc = 0x7D5280u;
    {
        const bool branch_taken_0x7d5280 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d5280) {
            ctx->pc = 0x7D5220u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d5220;
        }
    }
    ctx->pc = 0x7D5288u;
label_7d5288:
    // 0x7d5288: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x7d5288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_7d528c:
    // 0x7d528c: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x7d528cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_7d5290:
    // 0x7d5290: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x7d5290u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_7d5294:
    // 0x7d5294: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x7d5294u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_7d5298:
    // 0x7d5298: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x7d5298u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_7d529c:
    // 0x7d529c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x7d529cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7d52a0:
    // 0x7d52a0: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x7d52a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7d52a4:
    // 0x7d52a4: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x7d52a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7d52a8:
    // 0x7d52a8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x7d52a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7d52ac:
    // 0x7d52ac: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x7d52acu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7d52b0:
    // 0x7d52b0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x7d52b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_7d52b4:
    // 0x7d52b4: 0x3e00008  jr          $ra
label_7d52b8:
    if (ctx->pc == 0x7D52B8u) {
        ctx->pc = 0x7D52B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D52B4u;
        // 0x7d52b8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D52BCu;
        goto label_7d52bc;
    }
    ctx->pc = 0x7D52B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D52B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D52B4u;
        // 0x7d52b8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D52B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D52BCu;
label_7d52bc:
    // 0x7d52bc: 0x0  nop
    ctx->pc = 0x7d52bcu;
    // NOP
}
