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

// Function: sub_003B4CA0
// Address: 0x3b4ca0 - 0x3b5748
void sub_003B4CA0_0x3b4ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B4CA0_0x3b4ca0");
#endif

    switch (ctx->pc) {
        case 0x3b4ca0u: goto label_3b4ca0;
        case 0x3b4ca4u: goto label_3b4ca4;
        case 0x3b4ca8u: goto label_3b4ca8;
        case 0x3b4cacu: goto label_3b4cac;
        case 0x3b4cb0u: goto label_3b4cb0;
        case 0x3b4cb4u: goto label_3b4cb4;
        case 0x3b4cb8u: goto label_3b4cb8;
        case 0x3b4cbcu: goto label_3b4cbc;
        case 0x3b4cc0u: goto label_3b4cc0;
        case 0x3b4cc4u: goto label_3b4cc4;
        case 0x3b4cc8u: goto label_3b4cc8;
        case 0x3b4cccu: goto label_3b4ccc;
        case 0x3b4cd0u: goto label_3b4cd0;
        case 0x3b4cd4u: goto label_3b4cd4;
        case 0x3b4cd8u: goto label_3b4cd8;
        case 0x3b4cdcu: goto label_3b4cdc;
        case 0x3b4ce0u: goto label_3b4ce0;
        case 0x3b4ce4u: goto label_3b4ce4;
        case 0x3b4ce8u: goto label_3b4ce8;
        case 0x3b4cecu: goto label_3b4cec;
        case 0x3b4cf0u: goto label_3b4cf0;
        case 0x3b4cf4u: goto label_3b4cf4;
        case 0x3b4cf8u: goto label_3b4cf8;
        case 0x3b4cfcu: goto label_3b4cfc;
        case 0x3b4d00u: goto label_3b4d00;
        case 0x3b4d04u: goto label_3b4d04;
        case 0x3b4d08u: goto label_3b4d08;
        case 0x3b4d0cu: goto label_3b4d0c;
        case 0x3b4d10u: goto label_3b4d10;
        case 0x3b4d14u: goto label_3b4d14;
        case 0x3b4d18u: goto label_3b4d18;
        case 0x3b4d1cu: goto label_3b4d1c;
        case 0x3b4d20u: goto label_3b4d20;
        case 0x3b4d24u: goto label_3b4d24;
        case 0x3b4d28u: goto label_3b4d28;
        case 0x3b4d2cu: goto label_3b4d2c;
        case 0x3b4d30u: goto label_3b4d30;
        case 0x3b4d34u: goto label_3b4d34;
        case 0x3b4d38u: goto label_3b4d38;
        case 0x3b4d3cu: goto label_3b4d3c;
        case 0x3b4d40u: goto label_3b4d40;
        case 0x3b4d44u: goto label_3b4d44;
        case 0x3b4d48u: goto label_3b4d48;
        case 0x3b4d4cu: goto label_3b4d4c;
        case 0x3b4d50u: goto label_3b4d50;
        case 0x3b4d54u: goto label_3b4d54;
        case 0x3b4d58u: goto label_3b4d58;
        case 0x3b4d5cu: goto label_3b4d5c;
        case 0x3b4d60u: goto label_3b4d60;
        case 0x3b4d64u: goto label_3b4d64;
        case 0x3b4d68u: goto label_3b4d68;
        case 0x3b4d6cu: goto label_3b4d6c;
        case 0x3b4d70u: goto label_3b4d70;
        case 0x3b4d74u: goto label_3b4d74;
        case 0x3b4d78u: goto label_3b4d78;
        case 0x3b4d7cu: goto label_3b4d7c;
        case 0x3b4d80u: goto label_3b4d80;
        case 0x3b4d84u: goto label_3b4d84;
        case 0x3b4d88u: goto label_3b4d88;
        case 0x3b4d8cu: goto label_3b4d8c;
        case 0x3b4d90u: goto label_3b4d90;
        case 0x3b4d94u: goto label_3b4d94;
        case 0x3b4d98u: goto label_3b4d98;
        case 0x3b4d9cu: goto label_3b4d9c;
        case 0x3b4da0u: goto label_3b4da0;
        case 0x3b4da4u: goto label_3b4da4;
        case 0x3b4da8u: goto label_3b4da8;
        case 0x3b4dacu: goto label_3b4dac;
        case 0x3b4db0u: goto label_3b4db0;
        case 0x3b4db4u: goto label_3b4db4;
        case 0x3b4db8u: goto label_3b4db8;
        case 0x3b4dbcu: goto label_3b4dbc;
        case 0x3b4dc0u: goto label_3b4dc0;
        case 0x3b4dc4u: goto label_3b4dc4;
        case 0x3b4dc8u: goto label_3b4dc8;
        case 0x3b4dccu: goto label_3b4dcc;
        case 0x3b4dd0u: goto label_3b4dd0;
        case 0x3b4dd4u: goto label_3b4dd4;
        case 0x3b4dd8u: goto label_3b4dd8;
        case 0x3b4ddcu: goto label_3b4ddc;
        case 0x3b4de0u: goto label_3b4de0;
        case 0x3b4de4u: goto label_3b4de4;
        case 0x3b4de8u: goto label_3b4de8;
        case 0x3b4decu: goto label_3b4dec;
        case 0x3b4df0u: goto label_3b4df0;
        case 0x3b4df4u: goto label_3b4df4;
        case 0x3b4df8u: goto label_3b4df8;
        case 0x3b4dfcu: goto label_3b4dfc;
        case 0x3b4e00u: goto label_3b4e00;
        case 0x3b4e04u: goto label_3b4e04;
        case 0x3b4e08u: goto label_3b4e08;
        case 0x3b4e0cu: goto label_3b4e0c;
        case 0x3b4e10u: goto label_3b4e10;
        case 0x3b4e14u: goto label_3b4e14;
        case 0x3b4e18u: goto label_3b4e18;
        case 0x3b4e1cu: goto label_3b4e1c;
        case 0x3b4e20u: goto label_3b4e20;
        case 0x3b4e24u: goto label_3b4e24;
        case 0x3b4e28u: goto label_3b4e28;
        case 0x3b4e2cu: goto label_3b4e2c;
        case 0x3b4e30u: goto label_3b4e30;
        case 0x3b4e34u: goto label_3b4e34;
        case 0x3b4e38u: goto label_3b4e38;
        case 0x3b4e3cu: goto label_3b4e3c;
        case 0x3b4e40u: goto label_3b4e40;
        case 0x3b4e44u: goto label_3b4e44;
        case 0x3b4e48u: goto label_3b4e48;
        case 0x3b4e4cu: goto label_3b4e4c;
        case 0x3b4e50u: goto label_3b4e50;
        case 0x3b4e54u: goto label_3b4e54;
        case 0x3b4e58u: goto label_3b4e58;
        case 0x3b4e5cu: goto label_3b4e5c;
        case 0x3b4e60u: goto label_3b4e60;
        case 0x3b4e64u: goto label_3b4e64;
        case 0x3b4e68u: goto label_3b4e68;
        case 0x3b4e6cu: goto label_3b4e6c;
        case 0x3b4e70u: goto label_3b4e70;
        case 0x3b4e74u: goto label_3b4e74;
        case 0x3b4e78u: goto label_3b4e78;
        case 0x3b4e7cu: goto label_3b4e7c;
        case 0x3b4e80u: goto label_3b4e80;
        case 0x3b4e84u: goto label_3b4e84;
        case 0x3b4e88u: goto label_3b4e88;
        case 0x3b4e8cu: goto label_3b4e8c;
        case 0x3b4e90u: goto label_3b4e90;
        case 0x3b4e94u: goto label_3b4e94;
        case 0x3b4e98u: goto label_3b4e98;
        case 0x3b4e9cu: goto label_3b4e9c;
        case 0x3b4ea0u: goto label_3b4ea0;
        case 0x3b4ea4u: goto label_3b4ea4;
        case 0x3b4ea8u: goto label_3b4ea8;
        case 0x3b4eacu: goto label_3b4eac;
        case 0x3b4eb0u: goto label_3b4eb0;
        case 0x3b4eb4u: goto label_3b4eb4;
        case 0x3b4eb8u: goto label_3b4eb8;
        case 0x3b4ebcu: goto label_3b4ebc;
        case 0x3b4ec0u: goto label_3b4ec0;
        case 0x3b4ec4u: goto label_3b4ec4;
        case 0x3b4ec8u: goto label_3b4ec8;
        case 0x3b4eccu: goto label_3b4ecc;
        case 0x3b4ed0u: goto label_3b4ed0;
        case 0x3b4ed4u: goto label_3b4ed4;
        case 0x3b4ed8u: goto label_3b4ed8;
        case 0x3b4edcu: goto label_3b4edc;
        case 0x3b4ee0u: goto label_3b4ee0;
        case 0x3b4ee4u: goto label_3b4ee4;
        case 0x3b4ee8u: goto label_3b4ee8;
        case 0x3b4eecu: goto label_3b4eec;
        case 0x3b4ef0u: goto label_3b4ef0;
        case 0x3b4ef4u: goto label_3b4ef4;
        case 0x3b4ef8u: goto label_3b4ef8;
        case 0x3b4efcu: goto label_3b4efc;
        case 0x3b4f00u: goto label_3b4f00;
        case 0x3b4f04u: goto label_3b4f04;
        case 0x3b4f08u: goto label_3b4f08;
        case 0x3b4f0cu: goto label_3b4f0c;
        case 0x3b4f10u: goto label_3b4f10;
        case 0x3b4f14u: goto label_3b4f14;
        case 0x3b4f18u: goto label_3b4f18;
        case 0x3b4f1cu: goto label_3b4f1c;
        case 0x3b4f20u: goto label_3b4f20;
        case 0x3b4f24u: goto label_3b4f24;
        case 0x3b4f28u: goto label_3b4f28;
        case 0x3b4f2cu: goto label_3b4f2c;
        case 0x3b4f30u: goto label_3b4f30;
        case 0x3b4f34u: goto label_3b4f34;
        case 0x3b4f38u: goto label_3b4f38;
        case 0x3b4f3cu: goto label_3b4f3c;
        case 0x3b4f40u: goto label_3b4f40;
        case 0x3b4f44u: goto label_3b4f44;
        case 0x3b4f48u: goto label_3b4f48;
        case 0x3b4f4cu: goto label_3b4f4c;
        case 0x3b4f50u: goto label_3b4f50;
        case 0x3b4f54u: goto label_3b4f54;
        case 0x3b4f58u: goto label_3b4f58;
        case 0x3b4f5cu: goto label_3b4f5c;
        case 0x3b4f60u: goto label_3b4f60;
        case 0x3b4f64u: goto label_3b4f64;
        case 0x3b4f68u: goto label_3b4f68;
        case 0x3b4f6cu: goto label_3b4f6c;
        case 0x3b4f70u: goto label_3b4f70;
        case 0x3b4f74u: goto label_3b4f74;
        case 0x3b4f78u: goto label_3b4f78;
        case 0x3b4f7cu: goto label_3b4f7c;
        case 0x3b4f80u: goto label_3b4f80;
        case 0x3b4f84u: goto label_3b4f84;
        case 0x3b4f88u: goto label_3b4f88;
        case 0x3b4f8cu: goto label_3b4f8c;
        case 0x3b4f90u: goto label_3b4f90;
        case 0x3b4f94u: goto label_3b4f94;
        case 0x3b4f98u: goto label_3b4f98;
        case 0x3b4f9cu: goto label_3b4f9c;
        case 0x3b4fa0u: goto label_3b4fa0;
        case 0x3b4fa4u: goto label_3b4fa4;
        case 0x3b4fa8u: goto label_3b4fa8;
        case 0x3b4facu: goto label_3b4fac;
        case 0x3b4fb0u: goto label_3b4fb0;
        case 0x3b4fb4u: goto label_3b4fb4;
        case 0x3b4fb8u: goto label_3b4fb8;
        case 0x3b4fbcu: goto label_3b4fbc;
        case 0x3b4fc0u: goto label_3b4fc0;
        case 0x3b4fc4u: goto label_3b4fc4;
        case 0x3b4fc8u: goto label_3b4fc8;
        case 0x3b4fccu: goto label_3b4fcc;
        case 0x3b4fd0u: goto label_3b4fd0;
        case 0x3b4fd4u: goto label_3b4fd4;
        case 0x3b4fd8u: goto label_3b4fd8;
        case 0x3b4fdcu: goto label_3b4fdc;
        case 0x3b4fe0u: goto label_3b4fe0;
        case 0x3b4fe4u: goto label_3b4fe4;
        case 0x3b4fe8u: goto label_3b4fe8;
        case 0x3b4fecu: goto label_3b4fec;
        case 0x3b4ff0u: goto label_3b4ff0;
        case 0x3b4ff4u: goto label_3b4ff4;
        case 0x3b4ff8u: goto label_3b4ff8;
        case 0x3b4ffcu: goto label_3b4ffc;
        case 0x3b5000u: goto label_3b5000;
        case 0x3b5004u: goto label_3b5004;
        case 0x3b5008u: goto label_3b5008;
        case 0x3b500cu: goto label_3b500c;
        case 0x3b5010u: goto label_3b5010;
        case 0x3b5014u: goto label_3b5014;
        case 0x3b5018u: goto label_3b5018;
        case 0x3b501cu: goto label_3b501c;
        case 0x3b5020u: goto label_3b5020;
        case 0x3b5024u: goto label_3b5024;
        case 0x3b5028u: goto label_3b5028;
        case 0x3b502cu: goto label_3b502c;
        case 0x3b5030u: goto label_3b5030;
        case 0x3b5034u: goto label_3b5034;
        case 0x3b5038u: goto label_3b5038;
        case 0x3b503cu: goto label_3b503c;
        case 0x3b5040u: goto label_3b5040;
        case 0x3b5044u: goto label_3b5044;
        case 0x3b5048u: goto label_3b5048;
        case 0x3b504cu: goto label_3b504c;
        case 0x3b5050u: goto label_3b5050;
        case 0x3b5054u: goto label_3b5054;
        case 0x3b5058u: goto label_3b5058;
        case 0x3b505cu: goto label_3b505c;
        case 0x3b5060u: goto label_3b5060;
        case 0x3b5064u: goto label_3b5064;
        case 0x3b5068u: goto label_3b5068;
        case 0x3b506cu: goto label_3b506c;
        case 0x3b5070u: goto label_3b5070;
        case 0x3b5074u: goto label_3b5074;
        case 0x3b5078u: goto label_3b5078;
        case 0x3b507cu: goto label_3b507c;
        case 0x3b5080u: goto label_3b5080;
        case 0x3b5084u: goto label_3b5084;
        case 0x3b5088u: goto label_3b5088;
        case 0x3b508cu: goto label_3b508c;
        case 0x3b5090u: goto label_3b5090;
        case 0x3b5094u: goto label_3b5094;
        case 0x3b5098u: goto label_3b5098;
        case 0x3b509cu: goto label_3b509c;
        case 0x3b50a0u: goto label_3b50a0;
        case 0x3b50a4u: goto label_3b50a4;
        case 0x3b50a8u: goto label_3b50a8;
        case 0x3b50acu: goto label_3b50ac;
        case 0x3b50b0u: goto label_3b50b0;
        case 0x3b50b4u: goto label_3b50b4;
        case 0x3b50b8u: goto label_3b50b8;
        case 0x3b50bcu: goto label_3b50bc;
        case 0x3b50c0u: goto label_3b50c0;
        case 0x3b50c4u: goto label_3b50c4;
        case 0x3b50c8u: goto label_3b50c8;
        case 0x3b50ccu: goto label_3b50cc;
        case 0x3b50d0u: goto label_3b50d0;
        case 0x3b50d4u: goto label_3b50d4;
        case 0x3b50d8u: goto label_3b50d8;
        case 0x3b50dcu: goto label_3b50dc;
        case 0x3b50e0u: goto label_3b50e0;
        case 0x3b50e4u: goto label_3b50e4;
        case 0x3b50e8u: goto label_3b50e8;
        case 0x3b50ecu: goto label_3b50ec;
        case 0x3b50f0u: goto label_3b50f0;
        case 0x3b50f4u: goto label_3b50f4;
        case 0x3b50f8u: goto label_3b50f8;
        case 0x3b50fcu: goto label_3b50fc;
        case 0x3b5100u: goto label_3b5100;
        case 0x3b5104u: goto label_3b5104;
        case 0x3b5108u: goto label_3b5108;
        case 0x3b510cu: goto label_3b510c;
        case 0x3b5110u: goto label_3b5110;
        case 0x3b5114u: goto label_3b5114;
        case 0x3b5118u: goto label_3b5118;
        case 0x3b511cu: goto label_3b511c;
        case 0x3b5120u: goto label_3b5120;
        case 0x3b5124u: goto label_3b5124;
        case 0x3b5128u: goto label_3b5128;
        case 0x3b512cu: goto label_3b512c;
        case 0x3b5130u: goto label_3b5130;
        case 0x3b5134u: goto label_3b5134;
        case 0x3b5138u: goto label_3b5138;
        case 0x3b513cu: goto label_3b513c;
        case 0x3b5140u: goto label_3b5140;
        case 0x3b5144u: goto label_3b5144;
        case 0x3b5148u: goto label_3b5148;
        case 0x3b514cu: goto label_3b514c;
        case 0x3b5150u: goto label_3b5150;
        case 0x3b5154u: goto label_3b5154;
        case 0x3b5158u: goto label_3b5158;
        case 0x3b515cu: goto label_3b515c;
        case 0x3b5160u: goto label_3b5160;
        case 0x3b5164u: goto label_3b5164;
        case 0x3b5168u: goto label_3b5168;
        case 0x3b516cu: goto label_3b516c;
        case 0x3b5170u: goto label_3b5170;
        case 0x3b5174u: goto label_3b5174;
        case 0x3b5178u: goto label_3b5178;
        case 0x3b517cu: goto label_3b517c;
        case 0x3b5180u: goto label_3b5180;
        case 0x3b5184u: goto label_3b5184;
        case 0x3b5188u: goto label_3b5188;
        case 0x3b518cu: goto label_3b518c;
        case 0x3b5190u: goto label_3b5190;
        case 0x3b5194u: goto label_3b5194;
        case 0x3b5198u: goto label_3b5198;
        case 0x3b519cu: goto label_3b519c;
        case 0x3b51a0u: goto label_3b51a0;
        case 0x3b51a4u: goto label_3b51a4;
        case 0x3b51a8u: goto label_3b51a8;
        case 0x3b51acu: goto label_3b51ac;
        case 0x3b51b0u: goto label_3b51b0;
        case 0x3b51b4u: goto label_3b51b4;
        case 0x3b51b8u: goto label_3b51b8;
        case 0x3b51bcu: goto label_3b51bc;
        case 0x3b51c0u: goto label_3b51c0;
        case 0x3b51c4u: goto label_3b51c4;
        case 0x3b51c8u: goto label_3b51c8;
        case 0x3b51ccu: goto label_3b51cc;
        case 0x3b51d0u: goto label_3b51d0;
        case 0x3b51d4u: goto label_3b51d4;
        case 0x3b51d8u: goto label_3b51d8;
        case 0x3b51dcu: goto label_3b51dc;
        case 0x3b51e0u: goto label_3b51e0;
        case 0x3b51e4u: goto label_3b51e4;
        case 0x3b51e8u: goto label_3b51e8;
        case 0x3b51ecu: goto label_3b51ec;
        case 0x3b51f0u: goto label_3b51f0;
        case 0x3b51f4u: goto label_3b51f4;
        case 0x3b51f8u: goto label_3b51f8;
        case 0x3b51fcu: goto label_3b51fc;
        case 0x3b5200u: goto label_3b5200;
        case 0x3b5204u: goto label_3b5204;
        case 0x3b5208u: goto label_3b5208;
        case 0x3b520cu: goto label_3b520c;
        case 0x3b5210u: goto label_3b5210;
        case 0x3b5214u: goto label_3b5214;
        case 0x3b5218u: goto label_3b5218;
        case 0x3b521cu: goto label_3b521c;
        case 0x3b5220u: goto label_3b5220;
        case 0x3b5224u: goto label_3b5224;
        case 0x3b5228u: goto label_3b5228;
        case 0x3b522cu: goto label_3b522c;
        case 0x3b5230u: goto label_3b5230;
        case 0x3b5234u: goto label_3b5234;
        case 0x3b5238u: goto label_3b5238;
        case 0x3b523cu: goto label_3b523c;
        case 0x3b5240u: goto label_3b5240;
        case 0x3b5244u: goto label_3b5244;
        case 0x3b5248u: goto label_3b5248;
        case 0x3b524cu: goto label_3b524c;
        case 0x3b5250u: goto label_3b5250;
        case 0x3b5254u: goto label_3b5254;
        case 0x3b5258u: goto label_3b5258;
        case 0x3b525cu: goto label_3b525c;
        case 0x3b5260u: goto label_3b5260;
        case 0x3b5264u: goto label_3b5264;
        case 0x3b5268u: goto label_3b5268;
        case 0x3b526cu: goto label_3b526c;
        case 0x3b5270u: goto label_3b5270;
        case 0x3b5274u: goto label_3b5274;
        case 0x3b5278u: goto label_3b5278;
        case 0x3b527cu: goto label_3b527c;
        case 0x3b5280u: goto label_3b5280;
        case 0x3b5284u: goto label_3b5284;
        case 0x3b5288u: goto label_3b5288;
        case 0x3b528cu: goto label_3b528c;
        case 0x3b5290u: goto label_3b5290;
        case 0x3b5294u: goto label_3b5294;
        case 0x3b5298u: goto label_3b5298;
        case 0x3b529cu: goto label_3b529c;
        case 0x3b52a0u: goto label_3b52a0;
        case 0x3b52a4u: goto label_3b52a4;
        case 0x3b52a8u: goto label_3b52a8;
        case 0x3b52acu: goto label_3b52ac;
        case 0x3b52b0u: goto label_3b52b0;
        case 0x3b52b4u: goto label_3b52b4;
        case 0x3b52b8u: goto label_3b52b8;
        case 0x3b52bcu: goto label_3b52bc;
        case 0x3b52c0u: goto label_3b52c0;
        case 0x3b52c4u: goto label_3b52c4;
        case 0x3b52c8u: goto label_3b52c8;
        case 0x3b52ccu: goto label_3b52cc;
        case 0x3b52d0u: goto label_3b52d0;
        case 0x3b52d4u: goto label_3b52d4;
        case 0x3b52d8u: goto label_3b52d8;
        case 0x3b52dcu: goto label_3b52dc;
        case 0x3b52e0u: goto label_3b52e0;
        case 0x3b52e4u: goto label_3b52e4;
        case 0x3b52e8u: goto label_3b52e8;
        case 0x3b52ecu: goto label_3b52ec;
        case 0x3b52f0u: goto label_3b52f0;
        case 0x3b52f4u: goto label_3b52f4;
        case 0x3b52f8u: goto label_3b52f8;
        case 0x3b52fcu: goto label_3b52fc;
        case 0x3b5300u: goto label_3b5300;
        case 0x3b5304u: goto label_3b5304;
        case 0x3b5308u: goto label_3b5308;
        case 0x3b530cu: goto label_3b530c;
        case 0x3b5310u: goto label_3b5310;
        case 0x3b5314u: goto label_3b5314;
        case 0x3b5318u: goto label_3b5318;
        case 0x3b531cu: goto label_3b531c;
        case 0x3b5320u: goto label_3b5320;
        case 0x3b5324u: goto label_3b5324;
        case 0x3b5328u: goto label_3b5328;
        case 0x3b532cu: goto label_3b532c;
        case 0x3b5330u: goto label_3b5330;
        case 0x3b5334u: goto label_3b5334;
        case 0x3b5338u: goto label_3b5338;
        case 0x3b533cu: goto label_3b533c;
        case 0x3b5340u: goto label_3b5340;
        case 0x3b5344u: goto label_3b5344;
        case 0x3b5348u: goto label_3b5348;
        case 0x3b534cu: goto label_3b534c;
        case 0x3b5350u: goto label_3b5350;
        case 0x3b5354u: goto label_3b5354;
        case 0x3b5358u: goto label_3b5358;
        case 0x3b535cu: goto label_3b535c;
        case 0x3b5360u: goto label_3b5360;
        case 0x3b5364u: goto label_3b5364;
        case 0x3b5368u: goto label_3b5368;
        case 0x3b536cu: goto label_3b536c;
        case 0x3b5370u: goto label_3b5370;
        case 0x3b5374u: goto label_3b5374;
        case 0x3b5378u: goto label_3b5378;
        case 0x3b537cu: goto label_3b537c;
        case 0x3b5380u: goto label_3b5380;
        case 0x3b5384u: goto label_3b5384;
        case 0x3b5388u: goto label_3b5388;
        case 0x3b538cu: goto label_3b538c;
        case 0x3b5390u: goto label_3b5390;
        case 0x3b5394u: goto label_3b5394;
        case 0x3b5398u: goto label_3b5398;
        case 0x3b539cu: goto label_3b539c;
        case 0x3b53a0u: goto label_3b53a0;
        case 0x3b53a4u: goto label_3b53a4;
        case 0x3b53a8u: goto label_3b53a8;
        case 0x3b53acu: goto label_3b53ac;
        case 0x3b53b0u: goto label_3b53b0;
        case 0x3b53b4u: goto label_3b53b4;
        case 0x3b53b8u: goto label_3b53b8;
        case 0x3b53bcu: goto label_3b53bc;
        case 0x3b53c0u: goto label_3b53c0;
        case 0x3b53c4u: goto label_3b53c4;
        case 0x3b53c8u: goto label_3b53c8;
        case 0x3b53ccu: goto label_3b53cc;
        case 0x3b53d0u: goto label_3b53d0;
        case 0x3b53d4u: goto label_3b53d4;
        case 0x3b53d8u: goto label_3b53d8;
        case 0x3b53dcu: goto label_3b53dc;
        case 0x3b53e0u: goto label_3b53e0;
        case 0x3b53e4u: goto label_3b53e4;
        case 0x3b53e8u: goto label_3b53e8;
        case 0x3b53ecu: goto label_3b53ec;
        case 0x3b53f0u: goto label_3b53f0;
        case 0x3b53f4u: goto label_3b53f4;
        case 0x3b53f8u: goto label_3b53f8;
        case 0x3b53fcu: goto label_3b53fc;
        case 0x3b5400u: goto label_3b5400;
        case 0x3b5404u: goto label_3b5404;
        case 0x3b5408u: goto label_3b5408;
        case 0x3b540cu: goto label_3b540c;
        case 0x3b5410u: goto label_3b5410;
        case 0x3b5414u: goto label_3b5414;
        case 0x3b5418u: goto label_3b5418;
        case 0x3b541cu: goto label_3b541c;
        case 0x3b5420u: goto label_3b5420;
        case 0x3b5424u: goto label_3b5424;
        case 0x3b5428u: goto label_3b5428;
        case 0x3b542cu: goto label_3b542c;
        case 0x3b5430u: goto label_3b5430;
        case 0x3b5434u: goto label_3b5434;
        case 0x3b5438u: goto label_3b5438;
        case 0x3b543cu: goto label_3b543c;
        case 0x3b5440u: goto label_3b5440;
        case 0x3b5444u: goto label_3b5444;
        case 0x3b5448u: goto label_3b5448;
        case 0x3b544cu: goto label_3b544c;
        case 0x3b5450u: goto label_3b5450;
        case 0x3b5454u: goto label_3b5454;
        case 0x3b5458u: goto label_3b5458;
        case 0x3b545cu: goto label_3b545c;
        case 0x3b5460u: goto label_3b5460;
        case 0x3b5464u: goto label_3b5464;
        case 0x3b5468u: goto label_3b5468;
        case 0x3b546cu: goto label_3b546c;
        case 0x3b5470u: goto label_3b5470;
        case 0x3b5474u: goto label_3b5474;
        case 0x3b5478u: goto label_3b5478;
        case 0x3b547cu: goto label_3b547c;
        case 0x3b5480u: goto label_3b5480;
        case 0x3b5484u: goto label_3b5484;
        case 0x3b5488u: goto label_3b5488;
        case 0x3b548cu: goto label_3b548c;
        case 0x3b5490u: goto label_3b5490;
        case 0x3b5494u: goto label_3b5494;
        case 0x3b5498u: goto label_3b5498;
        case 0x3b549cu: goto label_3b549c;
        case 0x3b54a0u: goto label_3b54a0;
        case 0x3b54a4u: goto label_3b54a4;
        case 0x3b54a8u: goto label_3b54a8;
        case 0x3b54acu: goto label_3b54ac;
        case 0x3b54b0u: goto label_3b54b0;
        case 0x3b54b4u: goto label_3b54b4;
        case 0x3b54b8u: goto label_3b54b8;
        case 0x3b54bcu: goto label_3b54bc;
        case 0x3b54c0u: goto label_3b54c0;
        case 0x3b54c4u: goto label_3b54c4;
        case 0x3b54c8u: goto label_3b54c8;
        case 0x3b54ccu: goto label_3b54cc;
        case 0x3b54d0u: goto label_3b54d0;
        case 0x3b54d4u: goto label_3b54d4;
        case 0x3b54d8u: goto label_3b54d8;
        case 0x3b54dcu: goto label_3b54dc;
        case 0x3b54e0u: goto label_3b54e0;
        case 0x3b54e4u: goto label_3b54e4;
        case 0x3b54e8u: goto label_3b54e8;
        case 0x3b54ecu: goto label_3b54ec;
        case 0x3b54f0u: goto label_3b54f0;
        case 0x3b54f4u: goto label_3b54f4;
        case 0x3b54f8u: goto label_3b54f8;
        case 0x3b54fcu: goto label_3b54fc;
        case 0x3b5500u: goto label_3b5500;
        case 0x3b5504u: goto label_3b5504;
        case 0x3b5508u: goto label_3b5508;
        case 0x3b550cu: goto label_3b550c;
        case 0x3b5510u: goto label_3b5510;
        case 0x3b5514u: goto label_3b5514;
        case 0x3b5518u: goto label_3b5518;
        case 0x3b551cu: goto label_3b551c;
        case 0x3b5520u: goto label_3b5520;
        case 0x3b5524u: goto label_3b5524;
        case 0x3b5528u: goto label_3b5528;
        case 0x3b552cu: goto label_3b552c;
        case 0x3b5530u: goto label_3b5530;
        case 0x3b5534u: goto label_3b5534;
        case 0x3b5538u: goto label_3b5538;
        case 0x3b553cu: goto label_3b553c;
        case 0x3b5540u: goto label_3b5540;
        case 0x3b5544u: goto label_3b5544;
        case 0x3b5548u: goto label_3b5548;
        case 0x3b554cu: goto label_3b554c;
        case 0x3b5550u: goto label_3b5550;
        case 0x3b5554u: goto label_3b5554;
        case 0x3b5558u: goto label_3b5558;
        case 0x3b555cu: goto label_3b555c;
        case 0x3b5560u: goto label_3b5560;
        case 0x3b5564u: goto label_3b5564;
        case 0x3b5568u: goto label_3b5568;
        case 0x3b556cu: goto label_3b556c;
        case 0x3b5570u: goto label_3b5570;
        case 0x3b5574u: goto label_3b5574;
        case 0x3b5578u: goto label_3b5578;
        case 0x3b557cu: goto label_3b557c;
        case 0x3b5580u: goto label_3b5580;
        case 0x3b5584u: goto label_3b5584;
        case 0x3b5588u: goto label_3b5588;
        case 0x3b558cu: goto label_3b558c;
        case 0x3b5590u: goto label_3b5590;
        case 0x3b5594u: goto label_3b5594;
        case 0x3b5598u: goto label_3b5598;
        case 0x3b559cu: goto label_3b559c;
        case 0x3b55a0u: goto label_3b55a0;
        case 0x3b55a4u: goto label_3b55a4;
        case 0x3b55a8u: goto label_3b55a8;
        case 0x3b55acu: goto label_3b55ac;
        case 0x3b55b0u: goto label_3b55b0;
        case 0x3b55b4u: goto label_3b55b4;
        case 0x3b55b8u: goto label_3b55b8;
        case 0x3b55bcu: goto label_3b55bc;
        case 0x3b55c0u: goto label_3b55c0;
        case 0x3b55c4u: goto label_3b55c4;
        case 0x3b55c8u: goto label_3b55c8;
        case 0x3b55ccu: goto label_3b55cc;
        case 0x3b55d0u: goto label_3b55d0;
        case 0x3b55d4u: goto label_3b55d4;
        case 0x3b55d8u: goto label_3b55d8;
        case 0x3b55dcu: goto label_3b55dc;
        case 0x3b55e0u: goto label_3b55e0;
        case 0x3b55e4u: goto label_3b55e4;
        case 0x3b55e8u: goto label_3b55e8;
        case 0x3b55ecu: goto label_3b55ec;
        case 0x3b55f0u: goto label_3b55f0;
        case 0x3b55f4u: goto label_3b55f4;
        case 0x3b55f8u: goto label_3b55f8;
        case 0x3b55fcu: goto label_3b55fc;
        case 0x3b5600u: goto label_3b5600;
        case 0x3b5604u: goto label_3b5604;
        case 0x3b5608u: goto label_3b5608;
        case 0x3b560cu: goto label_3b560c;
        case 0x3b5610u: goto label_3b5610;
        case 0x3b5614u: goto label_3b5614;
        case 0x3b5618u: goto label_3b5618;
        case 0x3b561cu: goto label_3b561c;
        case 0x3b5620u: goto label_3b5620;
        case 0x3b5624u: goto label_3b5624;
        case 0x3b5628u: goto label_3b5628;
        case 0x3b562cu: goto label_3b562c;
        case 0x3b5630u: goto label_3b5630;
        case 0x3b5634u: goto label_3b5634;
        case 0x3b5638u: goto label_3b5638;
        case 0x3b563cu: goto label_3b563c;
        case 0x3b5640u: goto label_3b5640;
        case 0x3b5644u: goto label_3b5644;
        case 0x3b5648u: goto label_3b5648;
        case 0x3b564cu: goto label_3b564c;
        case 0x3b5650u: goto label_3b5650;
        case 0x3b5654u: goto label_3b5654;
        case 0x3b5658u: goto label_3b5658;
        case 0x3b565cu: goto label_3b565c;
        case 0x3b5660u: goto label_3b5660;
        case 0x3b5664u: goto label_3b5664;
        case 0x3b5668u: goto label_3b5668;
        case 0x3b566cu: goto label_3b566c;
        case 0x3b5670u: goto label_3b5670;
        case 0x3b5674u: goto label_3b5674;
        case 0x3b5678u: goto label_3b5678;
        case 0x3b567cu: goto label_3b567c;
        case 0x3b5680u: goto label_3b5680;
        case 0x3b5684u: goto label_3b5684;
        case 0x3b5688u: goto label_3b5688;
        case 0x3b568cu: goto label_3b568c;
        case 0x3b5690u: goto label_3b5690;
        case 0x3b5694u: goto label_3b5694;
        case 0x3b5698u: goto label_3b5698;
        case 0x3b569cu: goto label_3b569c;
        case 0x3b56a0u: goto label_3b56a0;
        case 0x3b56a4u: goto label_3b56a4;
        case 0x3b56a8u: goto label_3b56a8;
        case 0x3b56acu: goto label_3b56ac;
        case 0x3b56b0u: goto label_3b56b0;
        case 0x3b56b4u: goto label_3b56b4;
        case 0x3b56b8u: goto label_3b56b8;
        case 0x3b56bcu: goto label_3b56bc;
        case 0x3b56c0u: goto label_3b56c0;
        case 0x3b56c4u: goto label_3b56c4;
        case 0x3b56c8u: goto label_3b56c8;
        case 0x3b56ccu: goto label_3b56cc;
        case 0x3b56d0u: goto label_3b56d0;
        case 0x3b56d4u: goto label_3b56d4;
        case 0x3b56d8u: goto label_3b56d8;
        case 0x3b56dcu: goto label_3b56dc;
        case 0x3b56e0u: goto label_3b56e0;
        case 0x3b56e4u: goto label_3b56e4;
        case 0x3b56e8u: goto label_3b56e8;
        case 0x3b56ecu: goto label_3b56ec;
        case 0x3b56f0u: goto label_3b56f0;
        case 0x3b56f4u: goto label_3b56f4;
        case 0x3b56f8u: goto label_3b56f8;
        case 0x3b56fcu: goto label_3b56fc;
        case 0x3b5700u: goto label_3b5700;
        case 0x3b5704u: goto label_3b5704;
        case 0x3b5708u: goto label_3b5708;
        case 0x3b570cu: goto label_3b570c;
        case 0x3b5710u: goto label_3b5710;
        case 0x3b5714u: goto label_3b5714;
        case 0x3b5718u: goto label_3b5718;
        case 0x3b571cu: goto label_3b571c;
        case 0x3b5720u: goto label_3b5720;
        case 0x3b5724u: goto label_3b5724;
        case 0x3b5728u: goto label_3b5728;
        case 0x3b572cu: goto label_3b572c;
        case 0x3b5730u: goto label_3b5730;
        case 0x3b5734u: goto label_3b5734;
        case 0x3b5738u: goto label_3b5738;
        case 0x3b573cu: goto label_3b573c;
        case 0x3b5740u: goto label_3b5740;
        case 0x3b5744u: goto label_3b5744;
        default: break;
    }

    ctx->pc = 0x3b4ca0u;

label_3b4ca0:
    // 0x3b4ca0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3b4ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_3b4ca4:
    // 0x3b4ca4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x3b4ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_3b4ca8:
    // 0x3b4ca8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3b4ca8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b4cac:
    // 0x3b4cac: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x3b4cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_3b4cb0:
    // 0x3b4cb0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x3b4cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_3b4cb4:
    // 0x3b4cb4: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x3b4cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_3b4cb8:
    // 0x3b4cb8: 0x26910008  addiu       $s1, $s4, 0x8
    ctx->pc = 0x3b4cb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_3b4cbc:
    // 0x3b4cbc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x3b4cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_3b4cc0:
    // 0x3b4cc0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x3b4cc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b4cc4:
    // 0x3b4cc4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x3b4cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_3b4cc8:
    // 0x3b4cc8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x3b4cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_3b4ccc:
    // 0x3b4ccc: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x3b4cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_3b4cd0:
    // 0x3b4cd0: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x3b4cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_3b4cd4:
    // 0x3b4cd4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3b4cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3b4cd8:
    // 0x3b4cd8: 0xc115cd0  jal         func_457340
label_3b4cdc:
    if (ctx->pc == 0x3B4CDCu) {
        ctx->pc = 0x3B4CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4CD8u;
        // 0x3b4cdc: 0x241e0004  addiu       $fp, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4CE0u;
        goto label_3b4ce0;
    }
    ctx->pc = 0x3B4CD8u;
    SET_GPR_U32(ctx, 31, 0x3B4CE0u);
    ctx->pc = 0x3B4CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4CD8u;
    // 0x3b4cdc: 0x241e0004  addiu       $fp, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3B4CD8u, 0x3B4CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4CE0u;
label_3b4ce0:
    // 0x3b4ce0: 0xc0d89e6  jal         func_362798
label_3b4ce4:
    if (ctx->pc == 0x3B4CE4u) {
        ctx->pc = 0x3B4CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4CE0u;
        // 0x3b4ce4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4CE8u;
        goto label_3b4ce8;
    }
    ctx->pc = 0x3B4CE0u;
    SET_GPR_U32(ctx, 31, 0x3B4CE8u);
    ctx->pc = 0x3B4CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4CE0u;
    // 0x3b4ce4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362798u, 0x3B4CE0u, 0x3B4CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4CE8u;
label_3b4ce8:
    // 0x3b4ce8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b4ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b4cec:
    // 0x3b4cec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b4cecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b4cf0:
    // 0x3b4cf0: 0x24421e90  addiu       $v0, $v0, 0x1E90
    ctx->pc = 0x3b4cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7824));
label_3b4cf4:
    // 0x3b4cf4: 0x24631eb0  addiu       $v1, $v1, 0x1EB0
    ctx->pc = 0x3b4cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7856));
label_3b4cf8:
    // 0x3b4cf8: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x3b4cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
label_3b4cfc:
    // 0x3b4cfc: 0x3c070019  lui         $a3, 0x19
    ctx->pc = 0x3b4cfcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25 << 16));
label_3b4d00:
    // 0x3b4d00: 0xae830004  sw          $v1, 0x4($s4)
    ctx->pc = 0x3b4d00u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
label_3b4d04:
    // 0x3b4d04: 0x3c080019  lui         $t0, 0x19
    ctx->pc = 0x3b4d04u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25 << 16));
label_3b4d08:
    // 0x3b4d08: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x3b4d08u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
label_3b4d0c:
    // 0x3b4d0c: 0x24e78338  addiu       $a3, $a3, -0x7CC8
    ctx->pc = 0x3b4d0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294935352));
label_3b4d10:
    // 0x3b4d10: 0xae800010  sw          $zero, 0x10($s4)
    ctx->pc = 0x3b4d10u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 0));
label_3b4d14:
    // 0x3b4d14: 0x25088350  addiu       $t0, $t0, -0x7CB0
    ctx->pc = 0x3b4d14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294935376));
label_3b4d18:
    // 0x3b4d18: 0xae800014  sw          $zero, 0x14($s4)
    ctx->pc = 0x3b4d18u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
label_3b4d1c:
    // 0x3b4d1c: 0x24050300  addiu       $a1, $zero, 0x300
    ctx->pc = 0x3b4d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
label_3b4d20:
    // 0x3b4d20: 0xae8001b4  sw          $zero, 0x1B4($s4)
    ctx->pc = 0x3b4d20u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 436), GPR_U32(ctx, 0));
label_3b4d24:
    // 0x3b4d24: 0x24060302  addiu       $a2, $zero, 0x302
    ctx->pc = 0x3b4d24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 770));
label_3b4d28:
    // 0x3b4d28: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3b4d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b4d2c:
    // 0x3b4d2c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3b4d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3b4d30:
    // 0x3b4d30: 0x8c690034  lw          $t1, 0x34($v1)
    ctx->pc = 0x3b4d30u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b4d34:
    // 0x3b4d34: 0xc0dab86  jal         func_36AE18
label_3b4d38:
    if (ctx->pc == 0x3B4D38u) {
        ctx->pc = 0x3B4D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4D34u;
        // 0x3b4d38: 0x8d240028  lw          $a0, 0x28($t1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4D3Cu;
        goto label_3b4d3c;
    }
    ctx->pc = 0x3B4D34u;
    SET_GPR_U32(ctx, 31, 0x3B4D3Cu);
    ctx->pc = 0x3B4D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4D34u;
    // 0x3b4d38: 0x8d240028  lw          $a0, 0x28($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36AE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36AE18u, 0x3B4D34u, 0x3B4D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4D3Cu;
label_3b4d3c:
    // 0x3b4d3c: 0x8f844550  lw          $a0, 0x4550($gp)
    ctx->pc = 0x3b4d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b4d40:
    // 0x3b4d40: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3b4d40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4d44:
    // 0x3b4d44: 0x8f85455c  lw          $a1, 0x455C($gp)
    ctx->pc = 0x3b4d44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17756)));
label_3b4d48:
    // 0x3b4d48: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x3b4d48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3b4d4c:
    // 0x3b4d4c: 0x278745d8  addiu       $a3, $gp, 0x45D8
    ctx->pc = 0x3b4d4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 17880));
label_3b4d50:
    // 0x3b4d50: 0xc0d8a4c  jal         func_362930
label_3b4d54:
    if (ctx->pc == 0x3B4D54u) {
        ctx->pc = 0x3B4D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4D50u;
        // 0x3b4d54: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4D58u;
        goto label_3b4d58;
    }
    ctx->pc = 0x3B4D50u;
    SET_GPR_U32(ctx, 31, 0x3B4D58u);
    ctx->pc = 0x3B4D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4D50u;
    // 0x3b4d54: 0x24090003  addiu       $t1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362930u, 0x3B4D50u, 0x3B4D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4D58u;
label_3b4d58:
    // 0x3b4d58: 0x8f844550  lw          $a0, 0x4550($gp)
    ctx->pc = 0x3b4d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b4d5c:
    // 0x3b4d5c: 0x3c080019  lui         $t0, 0x19
    ctx->pc = 0x3b4d5cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25 << 16));
label_3b4d60:
    // 0x3b4d60: 0x8f854564  lw          $a1, 0x4564($gp)
    ctx->pc = 0x3b4d60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17764)));
label_3b4d64:
    // 0x3b4d64: 0x25088240  addiu       $t0, $t0, -0x7DC0
    ctx->pc = 0x3b4d64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294935104));
label_3b4d68:
    // 0x3b4d68: 0xafbe0000  sw          $fp, 0x0($sp)
    ctx->pc = 0x3b4d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
label_3b4d6c:
    // 0x3b4d6c: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x3b4d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_3b4d70:
    // 0x3b4d70: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x3b4d70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_3b4d74:
    // 0x3b4d74: 0x2409003c  addiu       $t1, $zero, 0x3C
    ctx->pc = 0x3b4d74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_3b4d78:
    // 0x3b4d78: 0x240a003c  addiu       $t2, $zero, 0x3C
    ctx->pc = 0x3b4d78u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_3b4d7c:
    // 0x3b4d7c: 0xc0d7ea4  jal         func_35FA90
label_3b4d80:
    if (ctx->pc == 0x3B4D80u) {
        ctx->pc = 0x3B4D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4D7Cu;
        // 0x3b4d80: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4D84u;
        goto label_3b4d84;
    }
    ctx->pc = 0x3B4D7Cu;
    SET_GPR_U32(ctx, 31, 0x3B4D84u);
    ctx->pc = 0x3B4D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4D7Cu;
    // 0x3b4d80: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B4D7Cu, 0x3B4D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4D84u;
label_3b4d84:
    // 0x3b4d84: 0x8f844550  lw          $a0, 0x4550($gp)
    ctx->pc = 0x3b4d84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b4d88:
    // 0x3b4d88: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3b4d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3b4d8c:
    // 0x3b4d8c: 0x8f854568  lw          $a1, 0x4568($gp)
    ctx->pc = 0x3b4d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17768)));
label_3b4d90:
    // 0x3b4d90: 0x3c080019  lui         $t0, 0x19
    ctx->pc = 0x3b4d90u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25 << 16));
label_3b4d94:
    // 0x3b4d94: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3b4d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3b4d98:
    // 0x3b4d98: 0x250882d8  addiu       $t0, $t0, -0x7D28
    ctx->pc = 0x3b4d98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294935256));
label_3b4d9c:
    // 0x3b4d9c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3b4d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3b4da0:
    // 0x3b4da0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x3b4da0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3b4da4:
    // 0x3b4da4: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x3b4da4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3b4da8:
    // 0x3b4da8: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x3b4da8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3b4dac:
    // 0x3b4dac: 0xc0d7ea4  jal         func_35FA90
label_3b4db0:
    if (ctx->pc == 0x3B4DB0u) {
        ctx->pc = 0x3B4DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4DACu;
        // 0x3b4db0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4DB4u;
        goto label_3b4db4;
    }
    ctx->pc = 0x3B4DACu;
    SET_GPR_U32(ctx, 31, 0x3B4DB4u);
    ctx->pc = 0x3B4DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4DACu;
    // 0x3b4db0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B4DACu, 0x3B4DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4DB4u;
label_3b4db4:
    // 0x3b4db4: 0x8f844550  lw          $a0, 0x4550($gp)
    ctx->pc = 0x3b4db4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b4db8:
    // 0x3b4db8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x3b4db8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3b4dbc:
    // 0x3b4dbc: 0x8f85456c  lw          $a1, 0x456C($gp)
    ctx->pc = 0x3b4dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17772)));
label_3b4dc0:
    // 0x3b4dc0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x3b4dc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3b4dc4:
    // 0x3b4dc4: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x3b4dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_3b4dc8:
    // 0x3b4dc8: 0x278829e8  addiu       $t0, $gp, 0x29E8
    ctx->pc = 0x3b4dc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_3b4dcc:
    // 0x3b4dcc: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x3b4dccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b4dd0:
    // 0x3b4dd0: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x3b4dd0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b4dd4:
    // 0x3b4dd4: 0xc0d7ea4  jal         func_35FA90
label_3b4dd8:
    if (ctx->pc == 0x3B4DD8u) {
        ctx->pc = 0x3B4DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4DD4u;
        // 0x3b4dd8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4DDCu;
        goto label_3b4ddc;
    }
    ctx->pc = 0x3B4DD4u;
    SET_GPR_U32(ctx, 31, 0x3B4DDCu);
    ctx->pc = 0x3B4DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4DD4u;
    // 0x3b4dd8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B4DD4u, 0x3B4DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4DDCu;
label_3b4ddc:
    // 0x3b4ddc: 0x8f844550  lw          $a0, 0x4550($gp)
    ctx->pc = 0x3b4ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b4de0:
    // 0x3b4de0: 0x278829e8  addiu       $t0, $gp, 0x29E8
    ctx->pc = 0x3b4de0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_3b4de4:
    // 0x3b4de4: 0x8f854570  lw          $a1, 0x4570($gp)
    ctx->pc = 0x3b4de4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17776)));
label_3b4de8:
    // 0x3b4de8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x3b4de8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3b4dec:
    // 0x3b4dec: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x3b4decu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_3b4df0:
    // 0x3b4df0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x3b4df0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3b4df4:
    // 0x3b4df4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x3b4df4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b4df8:
    // 0x3b4df8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x3b4df8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b4dfc:
    // 0x3b4dfc: 0xc0d7ea4  jal         func_35FA90
label_3b4e00:
    if (ctx->pc == 0x3B4E00u) {
        ctx->pc = 0x3B4E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4DFCu;
        // 0x3b4e00: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4E04u;
        goto label_3b4e04;
    }
    ctx->pc = 0x3B4DFCu;
    SET_GPR_U32(ctx, 31, 0x3B4E04u);
    ctx->pc = 0x3B4E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4DFCu;
    // 0x3b4e00: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B4DFCu, 0x3B4E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4E04u;
label_3b4e04:
    // 0x3b4e04: 0x8f844550  lw          $a0, 0x4550($gp)
    ctx->pc = 0x3b4e04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b4e08:
    // 0x3b4e08: 0x3c080019  lui         $t0, 0x19
    ctx->pc = 0x3b4e08u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25 << 16));
label_3b4e0c:
    // 0x3b4e0c: 0x8f854574  lw          $a1, 0x4574($gp)
    ctx->pc = 0x3b4e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17780)));
label_3b4e10:
    // 0x3b4e10: 0x25088290  addiu       $t0, $t0, -0x7D70
    ctx->pc = 0x3b4e10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294935184));
label_3b4e14:
    // 0x3b4e14: 0xafbe0000  sw          $fp, 0x0($sp)
    ctx->pc = 0x3b4e14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
label_3b4e18:
    // 0x3b4e18: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x3b4e18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3b4e1c:
    // 0x3b4e1c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x3b4e1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3b4e20:
    // 0x3b4e20: 0x24090078  addiu       $t1, $zero, 0x78
    ctx->pc = 0x3b4e20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_3b4e24:
    // 0x3b4e24: 0x240a0078  addiu       $t2, $zero, 0x78
    ctx->pc = 0x3b4e24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_3b4e28:
    // 0x3b4e28: 0xc0d7ea4  jal         func_35FA90
label_3b4e2c:
    if (ctx->pc == 0x3B4E2Cu) {
        ctx->pc = 0x3B4E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4E28u;
        // 0x3b4e2c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4E30u;
        goto label_3b4e30;
    }
    ctx->pc = 0x3B4E28u;
    SET_GPR_U32(ctx, 31, 0x3B4E30u);
    ctx->pc = 0x3B4E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4E28u;
    // 0x3b4e2c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B4E28u, 0x3B4E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4E30u;
label_3b4e30:
    // 0x3b4e30: 0x8f844550  lw          $a0, 0x4550($gp)
    ctx->pc = 0x3b4e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b4e34:
    // 0x3b4e34: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x3b4e34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3b4e38:
    // 0x3b4e38: 0x8f854578  lw          $a1, 0x4578($gp)
    ctx->pc = 0x3b4e38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17784)));
label_3b4e3c:
    // 0x3b4e3c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x3b4e3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3b4e40:
    // 0x3b4e40: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x3b4e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_3b4e44:
    // 0x3b4e44: 0x278845c0  addiu       $t0, $gp, 0x45C0
    ctx->pc = 0x3b4e44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 17856));
label_3b4e48:
    // 0x3b4e48: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x3b4e48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b4e4c:
    // 0x3b4e4c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x3b4e4cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b4e50:
    // 0x3b4e50: 0xc0d7ea4  jal         func_35FA90
label_3b4e54:
    if (ctx->pc == 0x3B4E54u) {
        ctx->pc = 0x3B4E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4E50u;
        // 0x3b4e54: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4E58u;
        goto label_3b4e58;
    }
    ctx->pc = 0x3B4E50u;
    SET_GPR_U32(ctx, 31, 0x3B4E58u);
    ctx->pc = 0x3B4E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4E50u;
    // 0x3b4e54: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B4E50u, 0x3B4E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4E58u;
label_3b4e58:
    // 0x3b4e58: 0x8f844550  lw          $a0, 0x4550($gp)
    ctx->pc = 0x3b4e58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b4e5c:
    // 0x3b4e5c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3b4e5cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4e60:
    // 0x3b4e60: 0x8f85457c  lw          $a1, 0x457C($gp)
    ctx->pc = 0x3b4e60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17788)));
label_3b4e64:
    // 0x3b4e64: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x3b4e64u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4e68:
    // 0x3b4e68: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x3b4e68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_3b4e6c:
    // 0x3b4e6c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x3b4e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3b4e70:
    // 0x3b4e70: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x3b4e70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3b4e74:
    // 0x3b4e74: 0x278829e8  addiu       $t0, $gp, 0x29E8
    ctx->pc = 0x3b4e74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_3b4e78:
    // 0x3b4e78: 0xc0d7ea4  jal         func_35FA90
label_3b4e7c:
    if (ctx->pc == 0x3B4E7Cu) {
        ctx->pc = 0x3B4E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4E78u;
        // 0x3b4e7c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4E80u;
        goto label_3b4e80;
    }
    ctx->pc = 0x3B4E78u;
    SET_GPR_U32(ctx, 31, 0x3B4E80u);
    ctx->pc = 0x3B4E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4E78u;
    // 0x3b4e7c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B4E78u, 0x3B4E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4E80u;
label_3b4e80:
    // 0x3b4e80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b4e80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b4e84:
    // 0x3b4e84: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x3b4e84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
label_3b4e88:
    // 0x3b4e88: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x3b4e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3b4e8c:
    // 0x3b4e8c: 0xc117028  jal         func_45C0A0
label_3b4e90:
    if (ctx->pc == 0x3B4E90u) {
        ctx->pc = 0x3B4E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4E8Cu;
        // 0x3b4e90: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4E94u;
        goto label_3b4e94;
    }
    ctx->pc = 0x3B4E8Cu;
    SET_GPR_U32(ctx, 31, 0x3B4E94u);
    ctx->pc = 0x3B4E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4E8Cu;
    // 0x3b4e90: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x3B4E8Cu, 0x3B4E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4E94u;
label_3b4e94:
    // 0x3b4e94: 0x8f844550  lw          $a0, 0x4550($gp)
    ctx->pc = 0x3b4e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b4e98:
    // 0x3b4e98: 0x278745d8  addiu       $a3, $gp, 0x45D8
    ctx->pc = 0x3b4e98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 17880));
label_3b4e9c:
    // 0x3b4e9c: 0x8f854580  lw          $a1, 0x4580($gp)
    ctx->pc = 0x3b4e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17792)));
label_3b4ea0:
    // 0x3b4ea0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3b4ea0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4ea4:
    // 0x3b4ea4: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x3b4ea4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3b4ea8:
    // 0x3b4ea8: 0xc0d8a4c  jal         func_362930
label_3b4eac:
    if (ctx->pc == 0x3B4EACu) {
        ctx->pc = 0x3B4EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4EA8u;
        // 0x3b4eac: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4EB0u;
        goto label_3b4eb0;
    }
    ctx->pc = 0x3B4EA8u;
    SET_GPR_U32(ctx, 31, 0x3B4EB0u);
    ctx->pc = 0x3B4EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4EA8u;
    // 0x3b4eac: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362930u, 0x3B4EA8u, 0x3B4EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4EB0u;
label_3b4eb0:
    // 0x3b4eb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b4eb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b4eb4:
    // 0x3b4eb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3b4eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b4eb8:
    // 0x3b4eb8: 0xc0edc2c  jal         func_3B70B0
label_3b4ebc:
    if (ctx->pc == 0x3B4EBCu) {
        ctx->pc = 0x3B4EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4EB8u;
        // 0x3b4ebc: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4EC0u;
        goto label_3b4ec0;
    }
    ctx->pc = 0x3B4EB8u;
    SET_GPR_U32(ctx, 31, 0x3B4EC0u);
    ctx->pc = 0x3B4EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4EB8u;
    // 0x3b4ebc: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B70B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B70B0u, 0x3B4EB8u, 0x3B4EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4EC0u;
label_3b4ec0:
    // 0x3b4ec0: 0x8f844550  lw          $a0, 0x4550($gp)
    ctx->pc = 0x3b4ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b4ec4:
    // 0x3b4ec4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x3b4ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3b4ec8:
    // 0x3b4ec8: 0x8f854590  lw          $a1, 0x4590($gp)
    ctx->pc = 0x3b4ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17808)));
label_3b4ecc:
    // 0x3b4ecc: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3b4eccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3b4ed0:
    // 0x3b4ed0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3b4ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3b4ed4:
    // 0x3b4ed4: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x3b4ed4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3b4ed8:
    // 0x3b4ed8: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x3b4ed8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_3b4edc:
    // 0x3b4edc: 0x2508ebe8  addiu       $t0, $t0, -0x1418
    ctx->pc = 0x3b4edcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294962152));
label_3b4ee0:
    // 0x3b4ee0: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x3b4ee0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b4ee4:
    // 0x3b4ee4: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x3b4ee4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b4ee8:
    // 0x3b4ee8: 0xc0d7ea4  jal         func_35FA90
label_3b4eec:
    if (ctx->pc == 0x3B4EECu) {
        ctx->pc = 0x3B4EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4EE8u;
        // 0x3b4eec: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4EF0u;
        goto label_3b4ef0;
    }
    ctx->pc = 0x3B4EE8u;
    SET_GPR_U32(ctx, 31, 0x3B4EF0u);
    ctx->pc = 0x3B4EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4EE8u;
    // 0x3b4eec: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B4EE8u, 0x3B4EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4EF0u;
label_3b4ef0:
    // 0x3b4ef0: 0x3c160018  lui         $s6, 0x18
    ctx->pc = 0x3b4ef0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)24 << 16));
label_3b4ef4:
    // 0x3b4ef4: 0x8f844550  lw          $a0, 0x4550($gp)
    ctx->pc = 0x3b4ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b4ef8:
    // 0x3b4ef8: 0x26d6eaf8  addiu       $s6, $s6, -0x1508
    ctx->pc = 0x3b4ef8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294961912));
label_3b4efc:
    // 0x3b4efc: 0x8f854594  lw          $a1, 0x4594($gp)
    ctx->pc = 0x3b4efcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17812)));
label_3b4f00:
    // 0x3b4f00: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3b4f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3b4f04:
    // 0x3b4f04: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x3b4f04u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b4f08:
    // 0x3b4f08: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3b4f08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3b4f0c:
    // 0x3b4f0c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x3b4f0cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4f10:
    // 0x3b4f10: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x3b4f10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3b4f14:
    // 0x3b4f14: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x3b4f14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3b4f18:
    // 0x3b4f18: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x3b4f18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3b4f1c:
    // 0x3b4f1c: 0xc0d7ea4  jal         func_35FA90
label_3b4f20:
    if (ctx->pc == 0x3B4F20u) {
        ctx->pc = 0x3B4F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4F1Cu;
        // 0x3b4f20: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4F24u;
        goto label_3b4f24;
    }
    ctx->pc = 0x3B4F1Cu;
    SET_GPR_U32(ctx, 31, 0x3B4F24u);
    ctx->pc = 0x3B4F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4F1Cu;
    // 0x3b4f20: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B4F1Cu, 0x3B4F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4F24u;
label_3b4f24:
    // 0x3b4f24: 0x8f844554  lw          $a0, 0x4554($gp)
    ctx->pc = 0x3b4f24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b4f28:
    // 0x3b4f28: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x3b4f28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3b4f2c:
    // 0x3b4f2c: 0x8f854598  lw          $a1, 0x4598($gp)
    ctx->pc = 0x3b4f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17816)));
label_3b4f30:
    // 0x3b4f30: 0x278745d8  addiu       $a3, $gp, 0x45D8
    ctx->pc = 0x3b4f30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 17880));
label_3b4f34:
    // 0x3b4f34: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3b4f34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4f38:
    // 0x3b4f38: 0xc0d8a4c  jal         func_362930
label_3b4f3c:
    if (ctx->pc == 0x3B4F3Cu) {
        ctx->pc = 0x3B4F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4F38u;
        // 0x3b4f3c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4F40u;
        goto label_3b4f40;
    }
    ctx->pc = 0x3B4F38u;
    SET_GPR_U32(ctx, 31, 0x3B4F40u);
    ctx->pc = 0x3B4F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4F38u;
    // 0x3b4f3c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362930u, 0x3B4F38u, 0x3B4F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4F40u;
label_3b4f40:
    // 0x3b4f40: 0x3c150019  lui         $s5, 0x19
    ctx->pc = 0x3b4f40u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)25 << 16));
label_3b4f44:
    // 0x3b4f44: 0x8f844554  lw          $a0, 0x4554($gp)
    ctx->pc = 0x3b4f44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b4f48:
    // 0x3b4f48: 0x26b58268  addiu       $s5, $s5, -0x7D98
    ctx->pc = 0x3b4f48u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294935144));
label_3b4f4c:
    // 0x3b4f4c: 0x8f854564  lw          $a1, 0x4564($gp)
    ctx->pc = 0x3b4f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17764)));
label_3b4f50:
    // 0x3b4f50: 0xafbe0000  sw          $fp, 0x0($sp)
    ctx->pc = 0x3b4f50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
label_3b4f54:
    // 0x3b4f54: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x3b4f54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3b4f58:
    // 0x3b4f58: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x3b4f58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3b4f5c:
    // 0x3b4f5c: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x3b4f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3b4f60:
    // 0x3b4f60: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x3b4f60u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b4f64:
    // 0x3b4f64: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x3b4f64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b4f68:
    // 0x3b4f68: 0xc0d7ea4  jal         func_35FA90
label_3b4f6c:
    if (ctx->pc == 0x3B4F6Cu) {
        ctx->pc = 0x3B4F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4F68u;
        // 0x3b4f6c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4F70u;
        goto label_3b4f70;
    }
    ctx->pc = 0x3B4F68u;
    SET_GPR_U32(ctx, 31, 0x3B4F70u);
    ctx->pc = 0x3B4F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4F68u;
    // 0x3b4f6c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B4F68u, 0x3B4F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4F70u;
label_3b4f70:
    // 0x3b4f70: 0x3c130019  lui         $s3, 0x19
    ctx->pc = 0x3b4f70u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)25 << 16));
label_3b4f74:
    // 0x3b4f74: 0x8f844554  lw          $a0, 0x4554($gp)
    ctx->pc = 0x3b4f74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b4f78:
    // 0x3b4f78: 0x267382e8  addiu       $s3, $s3, -0x7D18
    ctx->pc = 0x3b4f78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294935272));
label_3b4f7c:
    // 0x3b4f7c: 0x8f85459c  lw          $a1, 0x459C($gp)
    ctx->pc = 0x3b4f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17820)));
label_3b4f80:
    // 0x3b4f80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3b4f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3b4f84:
    // 0x3b4f84: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3b4f84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b4f88:
    // 0x3b4f88: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3b4f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3b4f8c:
    // 0x3b4f8c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x3b4f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3b4f90:
    // 0x3b4f90: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x3b4f90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3b4f94:
    // 0x3b4f94: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x3b4f94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b4f98:
    // 0x3b4f98: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x3b4f98u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b4f9c:
    // 0x3b4f9c: 0xc0d7ea4  jal         func_35FA90
label_3b4fa0:
    if (ctx->pc == 0x3B4FA0u) {
        ctx->pc = 0x3B4FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4F9Cu;
        // 0x3b4fa0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4FA4u;
        goto label_3b4fa4;
    }
    ctx->pc = 0x3B4F9Cu;
    SET_GPR_U32(ctx, 31, 0x3B4FA4u);
    ctx->pc = 0x3B4FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4F9Cu;
    // 0x3b4fa0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B4F9Cu, 0x3B4FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4FA4u;
label_3b4fa4:
    // 0x3b4fa4: 0x3c170019  lui         $s7, 0x19
    ctx->pc = 0x3b4fa4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)25 << 16));
label_3b4fa8:
    // 0x3b4fa8: 0x8f844554  lw          $a0, 0x4554($gp)
    ctx->pc = 0x3b4fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b4fac:
    // 0x3b4fac: 0x26f782b0  addiu       $s7, $s7, -0x7D50
    ctx->pc = 0x3b4facu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294935216));
label_3b4fb0:
    // 0x3b4fb0: 0x8f8545a4  lw          $a1, 0x45A4($gp)
    ctx->pc = 0x3b4fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17828)));
label_3b4fb4:
    // 0x3b4fb4: 0xafbe0000  sw          $fp, 0x0($sp)
    ctx->pc = 0x3b4fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
label_3b4fb8:
    // 0x3b4fb8: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x3b4fb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3b4fbc:
    // 0x3b4fbc: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x3b4fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_3b4fc0:
    // 0x3b4fc0: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x3b4fc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_3b4fc4:
    // 0x3b4fc4: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x3b4fc4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b4fc8:
    // 0x3b4fc8: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x3b4fc8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b4fcc:
    // 0x3b4fcc: 0xc0d7ea4  jal         func_35FA90
label_3b4fd0:
    if (ctx->pc == 0x3B4FD0u) {
        ctx->pc = 0x3B4FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4FCCu;
        // 0x3b4fd0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4FD4u;
        goto label_3b4fd4;
    }
    ctx->pc = 0x3B4FCCu;
    SET_GPR_U32(ctx, 31, 0x3B4FD4u);
    ctx->pc = 0x3B4FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4FCCu;
    // 0x3b4fd0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B4FCCu, 0x3B4FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4FD4u;
label_3b4fd4:
    // 0x3b4fd4: 0x3c100019  lui         $s0, 0x19
    ctx->pc = 0x3b4fd4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)25 << 16));
label_3b4fd8:
    // 0x3b4fd8: 0x8f844554  lw          $a0, 0x4554($gp)
    ctx->pc = 0x3b4fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b4fdc:
    // 0x3b4fdc: 0x26108300  addiu       $s0, $s0, -0x7D00
    ctx->pc = 0x3b4fdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935296));
label_3b4fe0:
    // 0x3b4fe0: 0x8f8545a0  lw          $a1, 0x45A0($gp)
    ctx->pc = 0x3b4fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17824)));
label_3b4fe4:
    // 0x3b4fe4: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x3b4fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_3b4fe8:
    // 0x3b4fe8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3b4fe8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b4fec:
    // 0x3b4fec: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x3b4fecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3b4ff0:
    // 0x3b4ff0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x3b4ff0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3b4ff4:
    // 0x3b4ff4: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x3b4ff4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b4ff8:
    // 0x3b4ff8: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x3b4ff8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b4ffc:
    // 0x3b4ffc: 0xc0d7ea4  jal         func_35FA90
label_3b5000:
    if (ctx->pc == 0x3B5000u) {
        ctx->pc = 0x3B5000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4FFCu;
        // 0x3b5000: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5004u;
        goto label_3b5004;
    }
    ctx->pc = 0x3B4FFCu;
    SET_GPR_U32(ctx, 31, 0x3B5004u);
    ctx->pc = 0x3B5000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4FFCu;
    // 0x3b5000: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B4FFCu, 0x3B5004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5004u;
label_3b5004:
    // 0x3b5004: 0x3c110019  lui         $s1, 0x19
    ctx->pc = 0x3b5004u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)25 << 16));
label_3b5008:
    // 0x3b5008: 0x8f844554  lw          $a0, 0x4554($gp)
    ctx->pc = 0x3b5008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b500c:
    // 0x3b500c: 0x26318310  addiu       $s1, $s1, -0x7CF0
    ctx->pc = 0x3b500cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294935312));
label_3b5010:
    // 0x3b5010: 0x8f8545a8  lw          $a1, 0x45A8($gp)
    ctx->pc = 0x3b5010u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17832)));
label_3b5014:
    // 0x3b5014: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x3b5014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_3b5018:
    // 0x3b5018: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3b5018u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b501c:
    // 0x3b501c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x3b501cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3b5020:
    // 0x3b5020: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x3b5020u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3b5024:
    // 0x3b5024: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x3b5024u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b5028:
    // 0x3b5028: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x3b5028u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b502c:
    // 0x3b502c: 0xc0d7ea4  jal         func_35FA90
label_3b5030:
    if (ctx->pc == 0x3B5030u) {
        ctx->pc = 0x3B5030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B502Cu;
        // 0x3b5030: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5034u;
        goto label_3b5034;
    }
    ctx->pc = 0x3B502Cu;
    SET_GPR_U32(ctx, 31, 0x3B5034u);
    ctx->pc = 0x3B5030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B502Cu;
    // 0x3b5030: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B502Cu, 0x3B5034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5034u;
label_3b5034:
    // 0x3b5034: 0x8f844554  lw          $a0, 0x4554($gp)
    ctx->pc = 0x3b5034u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b5038:
    // 0x3b5038: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3b5038u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b503c:
    // 0x3b503c: 0x8f8545ac  lw          $a1, 0x45AC($gp)
    ctx->pc = 0x3b503cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17836)));
label_3b5040:
    // 0x3b5040: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x3b5040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3b5044:
    // 0x3b5044: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x3b5044u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_3b5048:
    // 0x3b5048: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x3b5048u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3b504c:
    // 0x3b504c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x3b504cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b5050:
    // 0x3b5050: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x3b5050u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b5054:
    // 0x3b5054: 0xc0d7ea4  jal         func_35FA90
label_3b5058:
    if (ctx->pc == 0x3B5058u) {
        ctx->pc = 0x3B5058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5054u;
        // 0x3b5058: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B505Cu;
        goto label_3b505c;
    }
    ctx->pc = 0x3B5054u;
    SET_GPR_U32(ctx, 31, 0x3B505Cu);
    ctx->pc = 0x3B5058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5054u;
    // 0x3b5058: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B5054u, 0x3B505Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B505Cu;
label_3b505c:
    // 0x3b505c: 0x8f844554  lw          $a0, 0x4554($gp)
    ctx->pc = 0x3b505cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b5060:
    // 0x3b5060: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x3b5060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3b5064:
    // 0x3b5064: 0x8f8545b0  lw          $a1, 0x45B0($gp)
    ctx->pc = 0x3b5064u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17840)));
label_3b5068:
    // 0x3b5068: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3b5068u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3b506c:
    // 0x3b506c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3b506cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3b5070:
    // 0x3b5070: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x3b5070u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3b5074:
    // 0x3b5074: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x3b5074u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_3b5078:
    // 0x3b5078: 0x2508ebe8  addiu       $t0, $t0, -0x1418
    ctx->pc = 0x3b5078u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294962152));
label_3b507c:
    // 0x3b507c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x3b507cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b5080:
    // 0x3b5080: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x3b5080u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b5084:
    // 0x3b5084: 0xc0d7ea4  jal         func_35FA90
label_3b5088:
    if (ctx->pc == 0x3B5088u) {
        ctx->pc = 0x3B5088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5084u;
        // 0x3b5088: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B508Cu;
        goto label_3b508c;
    }
    ctx->pc = 0x3B5084u;
    SET_GPR_U32(ctx, 31, 0x3B508Cu);
    ctx->pc = 0x3B5088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5084u;
    // 0x3b5088: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B5084u, 0x3B508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B508Cu;
label_3b508c:
    // 0x3b508c: 0x8f844554  lw          $a0, 0x4554($gp)
    ctx->pc = 0x3b508cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b5090:
    // 0x3b5090: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3b5090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3b5094:
    // 0x3b5094: 0x8f8545b4  lw          $a1, 0x45B4($gp)
    ctx->pc = 0x3b5094u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17844)));
label_3b5098:
    // 0x3b5098: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x3b5098u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3b509c:
    // 0x3b509c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3b509cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3b50a0:
    // 0x3b50a0: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x3b50a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b50a4:
    // 0x3b50a4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x3b50a4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b50a8:
    // 0x3b50a8: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x3b50a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3b50ac:
    // 0x3b50ac: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x3b50acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3b50b0:
    // 0x3b50b0: 0xc0d7ea4  jal         func_35FA90
label_3b50b4:
    if (ctx->pc == 0x3B50B4u) {
        ctx->pc = 0x3B50B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B50B0u;
        // 0x3b50b4: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B50B8u;
        goto label_3b50b8;
    }
    ctx->pc = 0x3B50B0u;
    SET_GPR_U32(ctx, 31, 0x3B50B8u);
    ctx->pc = 0x3B50B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B50B0u;
    // 0x3b50b4: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B50B0u, 0x3B50B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B50B8u;
label_3b50b8:
    // 0x3b50b8: 0x8f844558  lw          $a0, 0x4558($gp)
    ctx->pc = 0x3b50b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b50bc:
    // 0x3b50bc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3b50bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3b50c0:
    // 0x3b50c0: 0x8f854560  lw          $a1, 0x4560($gp)
    ctx->pc = 0x3b50c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17760)));
label_3b50c4:
    // 0x3b50c4: 0x278745d8  addiu       $a3, $gp, 0x45D8
    ctx->pc = 0x3b50c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 17880));
label_3b50c8:
    // 0x3b50c8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x3b50c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b50cc:
    // 0x3b50cc: 0xc0d8a4c  jal         func_362930
label_3b50d0:
    if (ctx->pc == 0x3B50D0u) {
        ctx->pc = 0x3B50D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B50CCu;
        // 0x3b50d0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B50D4u;
        goto label_3b50d4;
    }
    ctx->pc = 0x3B50CCu;
    SET_GPR_U32(ctx, 31, 0x3B50D4u);
    ctx->pc = 0x3B50D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B50CCu;
    // 0x3b50d0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362930u, 0x3B50CCu, 0x3B50D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B50D4u;
label_3b50d4:
    // 0x3b50d4: 0x8f844558  lw          $a0, 0x4558($gp)
    ctx->pc = 0x3b50d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b50d8:
    // 0x3b50d8: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x3b50d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3b50dc:
    // 0x3b50dc: 0x8f854564  lw          $a1, 0x4564($gp)
    ctx->pc = 0x3b50dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17764)));
label_3b50e0:
    // 0x3b50e0: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x3b50e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3b50e4:
    // 0x3b50e4: 0xafbe0000  sw          $fp, 0x0($sp)
    ctx->pc = 0x3b50e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
label_3b50e8:
    // 0x3b50e8: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x3b50e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3b50ec:
    // 0x3b50ec: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x3b50ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b50f0:
    // 0x3b50f0: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x3b50f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b50f4:
    // 0x3b50f4: 0xc0d7ea4  jal         func_35FA90
label_3b50f8:
    if (ctx->pc == 0x3B50F8u) {
        ctx->pc = 0x3B50F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B50F4u;
        // 0x3b50f8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B50FCu;
        goto label_3b50fc;
    }
    ctx->pc = 0x3B50F4u;
    SET_GPR_U32(ctx, 31, 0x3B50FCu);
    ctx->pc = 0x3B50F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B50F4u;
    // 0x3b50f8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B50F4u, 0x3B50FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B50FCu;
label_3b50fc:
    // 0x3b50fc: 0x8f844558  lw          $a0, 0x4558($gp)
    ctx->pc = 0x3b50fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b5100:
    // 0x3b5100: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3b5100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3b5104:
    // 0x3b5104: 0x8f854568  lw          $a1, 0x4568($gp)
    ctx->pc = 0x3b5104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17768)));
label_3b5108:
    // 0x3b5108: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3b5108u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b510c:
    // 0x3b510c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3b510cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3b5110:
    // 0x3b5110: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x3b5110u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3b5114:
    // 0x3b5114: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x3b5114u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3b5118:
    // 0x3b5118: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x3b5118u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b511c:
    // 0x3b511c: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x3b511cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b5120:
    // 0x3b5120: 0xc0d7ea4  jal         func_35FA90
label_3b5124:
    if (ctx->pc == 0x3B5124u) {
        ctx->pc = 0x3B5124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5120u;
        // 0x3b5124: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5128u;
        goto label_3b5128;
    }
    ctx->pc = 0x3B5120u;
    SET_GPR_U32(ctx, 31, 0x3B5128u);
    ctx->pc = 0x3B5124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5120u;
    // 0x3b5124: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B5120u, 0x3B5128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5128u;
label_3b5128:
    // 0x3b5128: 0x8f844558  lw          $a0, 0x4558($gp)
    ctx->pc = 0x3b5128u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b512c:
    // 0x3b512c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x3b512cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3b5130:
    // 0x3b5130: 0x8f85456c  lw          $a1, 0x456C($gp)
    ctx->pc = 0x3b5130u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17772)));
label_3b5134:
    // 0x3b5134: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x3b5134u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3b5138:
    // 0x3b5138: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x3b5138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_3b513c:
    // 0x3b513c: 0x278829e8  addiu       $t0, $gp, 0x29E8
    ctx->pc = 0x3b513cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_3b5140:
    // 0x3b5140: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x3b5140u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b5144:
    // 0x3b5144: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x3b5144u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b5148:
    // 0x3b5148: 0xc0d7ea4  jal         func_35FA90
label_3b514c:
    if (ctx->pc == 0x3B514Cu) {
        ctx->pc = 0x3B514Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5148u;
        // 0x3b514c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5150u;
        goto label_3b5150;
    }
    ctx->pc = 0x3B5148u;
    SET_GPR_U32(ctx, 31, 0x3B5150u);
    ctx->pc = 0x3B514Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5148u;
    // 0x3b514c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B5148u, 0x3B5150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5150u;
label_3b5150:
    // 0x3b5150: 0x8f844558  lw          $a0, 0x4558($gp)
    ctx->pc = 0x3b5150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b5154:
    // 0x3b5154: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x3b5154u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3b5158:
    // 0x3b5158: 0x8f854574  lw          $a1, 0x4574($gp)
    ctx->pc = 0x3b5158u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17780)));
label_3b515c:
    // 0x3b515c: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x3b515cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_3b5160:
    // 0x3b5160: 0xafbe0000  sw          $fp, 0x0($sp)
    ctx->pc = 0x3b5160u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
label_3b5164:
    // 0x3b5164: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x3b5164u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_3b5168:
    // 0x3b5168: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x3b5168u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b516c:
    // 0x3b516c: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x3b516cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b5170:
    // 0x3b5170: 0xc0d7ea4  jal         func_35FA90
label_3b5174:
    if (ctx->pc == 0x3B5174u) {
        ctx->pc = 0x3B5174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5170u;
        // 0x3b5174: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5178u;
        goto label_3b5178;
    }
    ctx->pc = 0x3B5170u;
    SET_GPR_U32(ctx, 31, 0x3B5178u);
    ctx->pc = 0x3B5174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5170u;
    // 0x3b5174: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B5170u, 0x3B5178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5178u;
label_3b5178:
    // 0x3b5178: 0x8f844558  lw          $a0, 0x4558($gp)
    ctx->pc = 0x3b5178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b517c:
    // 0x3b517c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3b517cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b5180:
    // 0x3b5180: 0x8f854578  lw          $a1, 0x4578($gp)
    ctx->pc = 0x3b5180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17784)));
label_3b5184:
    // 0x3b5184: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x3b5184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3b5188:
    // 0x3b5188: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x3b5188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_3b518c:
    // 0x3b518c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x3b518cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3b5190:
    // 0x3b5190: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x3b5190u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b5194:
    // 0x3b5194: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x3b5194u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b5198:
    // 0x3b5198: 0xc0d7ea4  jal         func_35FA90
label_3b519c:
    if (ctx->pc == 0x3B519Cu) {
        ctx->pc = 0x3B519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5198u;
        // 0x3b519c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B51A0u;
        goto label_3b51a0;
    }
    ctx->pc = 0x3B5198u;
    SET_GPR_U32(ctx, 31, 0x3B51A0u);
    ctx->pc = 0x3B519Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5198u;
    // 0x3b519c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B5198u, 0x3B51A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B51A0u;
label_3b51a0:
    // 0x3b51a0: 0x8f844558  lw          $a0, 0x4558($gp)
    ctx->pc = 0x3b51a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b51a4:
    // 0x3b51a4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x3b51a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3b51a8:
    // 0x3b51a8: 0x8f85457c  lw          $a1, 0x457C($gp)
    ctx->pc = 0x3b51a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17788)));
label_3b51ac:
    // 0x3b51ac: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x3b51acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3b51b0:
    // 0x3b51b0: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x3b51b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_3b51b4:
    // 0x3b51b4: 0x278829e8  addiu       $t0, $gp, 0x29E8
    ctx->pc = 0x3b51b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 10728));
label_3b51b8:
    // 0x3b51b8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3b51b8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b51bc:
    // 0x3b51bc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3b51bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b51c0:
    // 0x3b51c0: 0xc0d7ea4  jal         func_35FA90
label_3b51c4:
    if (ctx->pc == 0x3B51C4u) {
        ctx->pc = 0x3B51C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B51C0u;
        // 0x3b51c4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B51C8u;
        goto label_3b51c8;
    }
    ctx->pc = 0x3B51C0u;
    SET_GPR_U32(ctx, 31, 0x3B51C8u);
    ctx->pc = 0x3B51C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B51C0u;
    // 0x3b51c4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B51C0u, 0x3B51C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B51C8u;
label_3b51c8:
    // 0x3b51c8: 0x8f844558  lw          $a0, 0x4558($gp)
    ctx->pc = 0x3b51c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b51cc:
    // 0x3b51cc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x3b51ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_3b51d0:
    // 0x3b51d0: 0x8f854590  lw          $a1, 0x4590($gp)
    ctx->pc = 0x3b51d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17808)));
label_3b51d4:
    // 0x3b51d4: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x3b51d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b51d8:
    // 0x3b51d8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3b51d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3b51dc:
    // 0x3b51dc: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x3b51dcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b51e0:
    // 0x3b51e0: 0x3c080018  lui         $t0, 0x18
    ctx->pc = 0x3b51e0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24 << 16));
label_3b51e4:
    // 0x3b51e4: 0x2508ebe8  addiu       $t0, $t0, -0x1418
    ctx->pc = 0x3b51e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294962152));
label_3b51e8:
    // 0x3b51e8: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x3b51e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3b51ec:
    // 0x3b51ec: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x3b51ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3b51f0:
    // 0x3b51f0: 0xc0d7ea4  jal         func_35FA90
label_3b51f4:
    if (ctx->pc == 0x3B51F4u) {
        ctx->pc = 0x3B51F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B51F0u;
        // 0x3b51f4: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B51F8u;
        goto label_3b51f8;
    }
    ctx->pc = 0x3B51F0u;
    SET_GPR_U32(ctx, 31, 0x3B51F8u);
    ctx->pc = 0x3B51F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B51F0u;
    // 0x3b51f4: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35FA90u, 0x3B51F0u, 0x3B51F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B51F8u;
label_3b51f8:
    // 0x3b51f8: 0x8f844558  lw          $a0, 0x4558($gp)
    ctx->pc = 0x3b51f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b51fc:
    // 0x3b51fc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3b51fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b5200:
    // 0x3b5200: 0x8f8545b8  lw          $a1, 0x45B8($gp)
    ctx->pc = 0x3b5200u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17848)));
label_3b5204:
    // 0x3b5204: 0x24090005  addiu       $t1, $zero, 0x5
    ctx->pc = 0x3b5204u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3b5208:
    // 0x3b5208: 0x278745d8  addiu       $a3, $gp, 0x45D8
    ctx->pc = 0x3b5208u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 17880));
label_3b520c:
    // 0x3b520c: 0xc0d8a4c  jal         func_362930
label_3b5210:
    if (ctx->pc == 0x3B5210u) {
        ctx->pc = 0x3B5210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B520Cu;
        // 0x3b5210: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5214u;
        goto label_3b5214;
    }
    ctx->pc = 0x3B520Cu;
    SET_GPR_U32(ctx, 31, 0x3B5214u);
    ctx->pc = 0x3B5210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B520Cu;
    // 0x3b5210: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362930u, 0x3B520Cu, 0x3B5214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5214u;
label_3b5214:
    // 0x3b5214: 0xc117a02  jal         func_45E808
label_3b5218:
    if (ctx->pc == 0x3B5218u) {
        ctx->pc = 0x3B521Cu;
        goto label_3b521c;
    }
    ctx->pc = 0x3B5214u;
    SET_GPR_U32(ctx, 31, 0x3B521Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B5214u, 0x3B521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B521Cu;
label_3b521c:
    // 0x3b521c: 0xc117170  jal         func_45C5C0
label_3b5220:
    if (ctx->pc == 0x3B5220u) {
        ctx->pc = 0x3B5220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B521Cu;
        // 0x3b5220: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5224u;
        goto label_3b5224;
    }
    ctx->pc = 0x3B521Cu;
    SET_GPR_U32(ctx, 31, 0x3B5224u);
    ctx->pc = 0x3B5220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B521Cu;
    // 0x3b5220: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B521Cu, 0x3B5224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5224u;
label_3b5224:
    // 0x3b5224: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b5224u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5228:
    // 0x3b5228: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b5228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b522c:
    // 0x3b522c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b522cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b5230:
    // 0x3b5230: 0xc115ce6  jal         func_457398
label_3b5234:
    if (ctx->pc == 0x3B5234u) {
        ctx->pc = 0x3B5234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5230u;
        // 0x3b5234: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5238u;
        goto label_3b5238;
    }
    ctx->pc = 0x3B5230u;
    SET_GPR_U32(ctx, 31, 0x3B5238u);
    ctx->pc = 0x3B5234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5230u;
    // 0x3b5234: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B5230u, 0x3B5238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5238u;
label_3b5238:
    // 0x3b5238: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b5238u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b523c:
    // 0x3b523c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3b523cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3b5240:
    // 0x3b5240: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b5240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b5244:
    // 0x3b5244: 0xc0dd28c  jal         func_374A30
label_3b5248:
    if (ctx->pc == 0x3B5248u) {
        ctx->pc = 0x3B5248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5244u;
        // 0x3b5248: 0x24a58320  addiu       $a1, $a1, -0x7CE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935328));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B524Cu;
        goto label_3b524c;
    }
    ctx->pc = 0x3B5244u;
    SET_GPR_U32(ctx, 31, 0x3B524Cu);
    ctx->pc = 0x3B5248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5244u;
    // 0x3b5248: 0x24a58320  addiu       $a1, $a1, -0x7CE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374A30u, 0x3B5244u, 0x3B524Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B524Cu;
label_3b524c:
    // 0x3b524c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b524cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b5250:
    // 0x3b5250: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b5250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b5254:
    // 0x3b5254: 0x24631cd0  addiu       $v1, $v1, 0x1CD0
    ctx->pc = 0x3b5254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7376));
label_3b5258:
    // 0x3b5258: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b5258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b525c:
    // 0x3b525c: 0xc117a4c  jal         func_45E930
label_3b5260:
    if (ctx->pc == 0x3B5260u) {
        ctx->pc = 0x3B5260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B525Cu;
        // 0x3b5260: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5264u;
        goto label_3b5264;
    }
    ctx->pc = 0x3B525Cu;
    SET_GPR_U32(ctx, 31, 0x3B5264u);
    ctx->pc = 0x3B5260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B525Cu;
    // 0x3b5260: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B525Cu, 0x3B5264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5264u;
label_3b5264:
    // 0x3b5264: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b5264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5268:
    // 0x3b5268: 0x8e8401b4  lw          $a0, 0x1B4($s4)
    ctx->pc = 0x3b5268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 436)));
label_3b526c:
    // 0x3b526c: 0xc115d5a  jal         func_457568
label_3b5270:
    if (ctx->pc == 0x3B5270u) {
        ctx->pc = 0x3B5270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B526Cu;
        // 0x3b5270: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5274u;
        goto label_3b5274;
    }
    ctx->pc = 0x3B526Cu;
    SET_GPR_U32(ctx, 31, 0x3B5274u);
    ctx->pc = 0x3B5270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B526Cu;
    // 0x3b5270: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B526Cu, 0x3B5274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5274u;
label_3b5274:
    // 0x3b5274: 0xae9001b4  sw          $s0, 0x1B4($s4)
    ctx->pc = 0x3b5274u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 436), GPR_U32(ctx, 16));
label_3b5278:
    // 0x3b5278: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b5278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b527c:
    // 0x3b527c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3b527cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b5280:
    // 0x3b5280: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3b5280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3b5284:
    // 0x3b5284: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x3b5284u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b5288:
    // 0x3b5288: 0xc0d73fc  jal         func_35CFF0
label_3b528c:
    if (ctx->pc == 0x3B528Cu) {
        ctx->pc = 0x3B528Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5288u;
        // 0x3b528c: 0x8cc40010  lw          $a0, 0x10($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5290u;
        goto label_3b5290;
    }
    ctx->pc = 0x3B5288u;
    SET_GPR_U32(ctx, 31, 0x3B5290u);
    ctx->pc = 0x3B528Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5288u;
    // 0x3b528c: 0x8cc40010  lw          $a0, 0x10($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35CFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35CFF0u, 0x3B5288u, 0x3B5290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5290u;
label_3b5290:
    // 0x3b5290: 0x8f8545cc  lw          $a1, 0x45CC($gp)
    ctx->pc = 0x3b5290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17868)));
label_3b5294:
    // 0x3b5294: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3b5294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b5298:
    // 0x3b5298: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3b5298u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3b529c:
    // 0x3b529c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3b529cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3b52a0:
    // 0x3b52a0: 0x40f809  jalr        $v0
label_3b52a4:
    if (ctx->pc == 0x3B52A4u) {
        ctx->pc = 0x3B52A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B52A0u;
        // 0x3b52a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B52A8u;
        goto label_3b52a8;
    }
    ctx->pc = 0x3B52A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B52A8u);
        ctx->pc = 0x3B52A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B52A0u;
        // 0x3b52a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B52A0u, 0x3B52A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B52A8u;
label_3b52a8:
    // 0x3b52a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b52a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b52ac:
    // 0x3b52ac: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3b52acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3b52b0:
    // 0x3b52b0: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b52b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3b52b4:
    // 0x3b52b4: 0xa0f809  jalr        $a1
label_3b52b8:
    if (ctx->pc == 0x3B52B8u) {
        ctx->pc = 0x3B52B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B52B4u;
        // 0x3b52b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B52BCu;
        goto label_3b52bc;
    }
    ctx->pc = 0x3B52B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B52BCu);
        ctx->pc = 0x3B52B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B52B4u;
        // 0x3b52b8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B52B4u, 0x3B52BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B52BCu;
label_3b52bc:
    // 0x3b52bc: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3b52bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b52c0:
    // 0x3b52c0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x3b52c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3b52c4:
    // 0x3b52c4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x3b52c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3b52c8:
    // 0x3b52c8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x3b52c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3b52cc:
    // 0x3b52cc: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x3b52ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3b52d0:
    // 0x3b52d0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x3b52d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3b52d4:
    // 0x3b52d4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x3b52d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3b52d8:
    // 0x3b52d8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x3b52d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3b52dc:
    // 0x3b52dc: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x3b52dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3b52e0:
    // 0x3b52e0: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x3b52e0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b52e4:
    // 0x3b52e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3b52e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3b52e8:
    // 0x3b52e8: 0x3e00008  jr          $ra
label_3b52ec:
    if (ctx->pc == 0x3B52ECu) {
        ctx->pc = 0x3B52ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B52E8u;
        // 0x3b52ec: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B52F0u;
        goto label_3b52f0;
    }
    ctx->pc = 0x3B52E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B52ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B52E8u;
        // 0x3b52ec: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B52E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B52F0u;
label_3b52f0:
    // 0x3b52f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3b52f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3b52f4:
    // 0x3b52f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b52f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b52f8:
    // 0x3b52f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3b52f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3b52fc:
    // 0x3b52fc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b52fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b5300:
    // 0x3b5300: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3b5300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3b5304:
    // 0x3b5304: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b5304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b5308:
    // 0x3b5308: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3b5308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3b530c:
    // 0x3b530c: 0x24421e90  addiu       $v0, $v0, 0x1E90
    ctx->pc = 0x3b530cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7824));
label_3b5310:
    // 0x3b5310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b5310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b5314:
    // 0x3b5314: 0x24631eb0  addiu       $v1, $v1, 0x1EB0
    ctx->pc = 0x3b5314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7856));
label_3b5318:
    // 0x3b5318: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3b5318u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3b531c:
    // 0x3b531c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3b531cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b5320:
    // 0x3b5320: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3b5320u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3b5324:
    // 0x3b5324: 0x8f8545cc  lw          $a1, 0x45CC($gp)
    ctx->pc = 0x3b5324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17868)));
label_3b5328:
    // 0x3b5328: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3b5328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b532c:
    // 0x3b532c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3b532cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3b5330:
    // 0x3b5330: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3b5330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3b5334:
    // 0x3b5334: 0x40f809  jalr        $v0
label_3b5338:
    if (ctx->pc == 0x3B5338u) {
        ctx->pc = 0x3B5338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5334u;
        // 0x3b5338: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B533Cu;
        goto label_3b533c;
    }
    ctx->pc = 0x3B5334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B533Cu);
        ctx->pc = 0x3B5338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5334u;
        // 0x3b5338: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5334u, 0x3B533Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B533Cu;
label_3b533c:
    // 0x3b533c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b533cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b5340:
    // 0x3b5340: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b5340u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b5344:
    // 0x3b5344: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x3b5344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b5348:
    // 0x3b5348: 0xa0f809  jalr        $a1
label_3b534c:
    if (ctx->pc == 0x3B534Cu) {
        ctx->pc = 0x3B534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5348u;
        // 0x3b534c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5350u;
        goto label_3b5350;
    }
    ctx->pc = 0x3B5348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B5350u);
        ctx->pc = 0x3B534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5348u;
        // 0x3b534c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5348u, 0x3B5350u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5350u;
label_3b5350:
    // 0x3b5350: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3b5350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b5354:
    // 0x3b5354: 0x8e2501b4  lw          $a1, 0x1B4($s1)
    ctx->pc = 0x3b5354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 436)));
label_3b5358:
    // 0x3b5358: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3b5358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3b535c:
    // 0x3b535c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b535cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b5360:
    // 0x3b5360: 0xc0d740e  jal         func_35D038
label_3b5364:
    if (ctx->pc == 0x3B5364u) {
        ctx->pc = 0x3B5364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5360u;
        // 0x3b5364: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5368u;
        goto label_3b5368;
    }
    ctx->pc = 0x3B5360u;
    SET_GPR_U32(ctx, 31, 0x3B5368u);
    ctx->pc = 0x3B5364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5360u;
    // 0x3b5364: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D038u, 0x3B5360u, 0x3B5368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5368u;
label_3b5368:
    // 0x3b5368: 0xc115ad6  jal         func_456B58
label_3b536c:
    if (ctx->pc == 0x3B536Cu) {
        ctx->pc = 0x3B5370u;
        goto label_3b5370;
    }
    ctx->pc = 0x3B5368u;
    SET_GPR_U32(ctx, 31, 0x3B5370u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3B5368u, 0x3B5370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5370u;
label_3b5370:
    // 0x3b5370: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b5370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b5374:
    // 0x3b5374: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3b5374u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3b5378:
    // 0x3b5378: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3b5378u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3b537c:
    // 0x3b537c: 0xa0f809  jalr        $a1
label_3b5380:
    if (ctx->pc == 0x3B5380u) {
        ctx->pc = 0x3B5380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B537Cu;
        // 0x3b5380: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5384u;
        goto label_3b5384;
    }
    ctx->pc = 0x3B537Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B5384u);
        ctx->pc = 0x3B5380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B537Cu;
        // 0x3b5380: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B537Cu, 0x3B5384u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5384u;
label_3b5384:
    // 0x3b5384: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b5384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5388:
    // 0x3b5388: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b5388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b538c:
    // 0x3b538c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b538cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5390:
    // 0x3b5390: 0x8f86455c  lw          $a2, 0x455C($gp)
    ctx->pc = 0x3b5390u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17756)));
label_3b5394:
    // 0x3b5394: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5394u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5398:
    // 0x3b5398: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b539c:
    // 0x3b539c: 0x60f809  jalr        $v1
label_3b53a0:
    if (ctx->pc == 0x3B53A0u) {
        ctx->pc = 0x3B53A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B539Cu;
        // 0x3b53a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B53A4u;
        goto label_3b53a4;
    }
    ctx->pc = 0x3B539Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B53A4u);
        ctx->pc = 0x3B53A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B539Cu;
        // 0x3b53a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B539Cu, 0x3B53A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B53A4u;
label_3b53a4:
    // 0x3b53a4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b53a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b53a8:
    // 0x3b53a8: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b53a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b53ac:
    // 0x3b53ac: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b53acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b53b0:
    // 0x3b53b0: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b53b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b53b4:
    // 0x3b53b4: 0x8f864564  lw          $a2, 0x4564($gp)
    ctx->pc = 0x3b53b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17764)));
label_3b53b8:
    // 0x3b53b8: 0x60f809  jalr        $v1
label_3b53bc:
    if (ctx->pc == 0x3B53BCu) {
        ctx->pc = 0x3B53BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B53B8u;
        // 0x3b53bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B53C0u;
        goto label_3b53c0;
    }
    ctx->pc = 0x3B53B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B53C0u);
        ctx->pc = 0x3B53BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B53B8u;
        // 0x3b53bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B53B8u, 0x3B53C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B53C0u;
label_3b53c0:
    // 0x3b53c0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b53c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b53c4:
    // 0x3b53c4: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b53c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b53c8:
    // 0x3b53c8: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b53c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b53cc:
    // 0x3b53cc: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b53ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b53d0:
    // 0x3b53d0: 0x8f864568  lw          $a2, 0x4568($gp)
    ctx->pc = 0x3b53d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17768)));
label_3b53d4:
    // 0x3b53d4: 0x60f809  jalr        $v1
label_3b53d8:
    if (ctx->pc == 0x3B53D8u) {
        ctx->pc = 0x3B53D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B53D4u;
        // 0x3b53d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B53DCu;
        goto label_3b53dc;
    }
    ctx->pc = 0x3B53D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B53DCu);
        ctx->pc = 0x3B53D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B53D4u;
        // 0x3b53d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B53D4u, 0x3B53DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B53DCu;
label_3b53dc:
    // 0x3b53dc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b53dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b53e0:
    // 0x3b53e0: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b53e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b53e4:
    // 0x3b53e4: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b53e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b53e8:
    // 0x3b53e8: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b53e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b53ec:
    // 0x3b53ec: 0x8f86456c  lw          $a2, 0x456C($gp)
    ctx->pc = 0x3b53ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17772)));
label_3b53f0:
    // 0x3b53f0: 0x60f809  jalr        $v1
label_3b53f4:
    if (ctx->pc == 0x3B53F4u) {
        ctx->pc = 0x3B53F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B53F0u;
        // 0x3b53f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B53F8u;
        goto label_3b53f8;
    }
    ctx->pc = 0x3B53F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B53F8u);
        ctx->pc = 0x3B53F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B53F0u;
        // 0x3b53f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B53F0u, 0x3B53F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B53F8u;
label_3b53f8:
    // 0x3b53f8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b53f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b53fc:
    // 0x3b53fc: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b53fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b5400:
    // 0x3b5400: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5400u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5404:
    // 0x3b5404: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5408:
    // 0x3b5408: 0x8f864570  lw          $a2, 0x4570($gp)
    ctx->pc = 0x3b5408u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17776)));
label_3b540c:
    // 0x3b540c: 0x60f809  jalr        $v1
label_3b5410:
    if (ctx->pc == 0x3B5410u) {
        ctx->pc = 0x3B5410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B540Cu;
        // 0x3b5410: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5414u;
        goto label_3b5414;
    }
    ctx->pc = 0x3B540Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5414u);
        ctx->pc = 0x3B5410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B540Cu;
        // 0x3b5410: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B540Cu, 0x3B5414u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5414u;
label_3b5414:
    // 0x3b5414: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5418:
    // 0x3b5418: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b5418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b541c:
    // 0x3b541c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b541cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5420:
    // 0x3b5420: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5424:
    // 0x3b5424: 0x8f864574  lw          $a2, 0x4574($gp)
    ctx->pc = 0x3b5424u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17780)));
label_3b5428:
    // 0x3b5428: 0x60f809  jalr        $v1
label_3b542c:
    if (ctx->pc == 0x3B542Cu) {
        ctx->pc = 0x3B542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5428u;
        // 0x3b542c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5430u;
        goto label_3b5430;
    }
    ctx->pc = 0x3B5428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5430u);
        ctx->pc = 0x3B542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5428u;
        // 0x3b542c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5428u, 0x3B5430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5430u;
label_3b5430:
    // 0x3b5430: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5434:
    // 0x3b5434: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b5434u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b5438:
    // 0x3b5438: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5438u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b543c:
    // 0x3b543c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b543cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5440:
    // 0x3b5440: 0x8f864578  lw          $a2, 0x4578($gp)
    ctx->pc = 0x3b5440u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17784)));
label_3b5444:
    // 0x3b5444: 0x60f809  jalr        $v1
label_3b5448:
    if (ctx->pc == 0x3B5448u) {
        ctx->pc = 0x3B5448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5444u;
        // 0x3b5448: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B544Cu;
        goto label_3b544c;
    }
    ctx->pc = 0x3B5444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B544Cu);
        ctx->pc = 0x3B5448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5444u;
        // 0x3b5448: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5444u, 0x3B544Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B544Cu;
label_3b544c:
    // 0x3b544c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b544cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5450:
    // 0x3b5450: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b5450u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b5454:
    // 0x3b5454: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5454u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5458:
    // 0x3b5458: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b545c:
    // 0x3b545c: 0x8f86457c  lw          $a2, 0x457C($gp)
    ctx->pc = 0x3b545cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17788)));
label_3b5460:
    // 0x3b5460: 0x60f809  jalr        $v1
label_3b5464:
    if (ctx->pc == 0x3B5464u) {
        ctx->pc = 0x3B5464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5460u;
        // 0x3b5464: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5468u;
        goto label_3b5468;
    }
    ctx->pc = 0x3B5460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5468u);
        ctx->pc = 0x3B5464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5460u;
        // 0x3b5464: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5460u, 0x3B5468u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5468u;
label_3b5468:
    // 0x3b5468: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b546c:
    // 0x3b546c: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b546cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b5470:
    // 0x3b5470: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5470u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5474:
    // 0x3b5474: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5478:
    // 0x3b5478: 0x8f864580  lw          $a2, 0x4580($gp)
    ctx->pc = 0x3b5478u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17792)));
label_3b547c:
    // 0x3b547c: 0x60f809  jalr        $v1
label_3b5480:
    if (ctx->pc == 0x3B5480u) {
        ctx->pc = 0x3B5480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B547Cu;
        // 0x3b5480: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5484u;
        goto label_3b5484;
    }
    ctx->pc = 0x3B547Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5484u);
        ctx->pc = 0x3B5480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B547Cu;
        // 0x3b5480: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B547Cu, 0x3B5484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5484u;
label_3b5484:
    // 0x3b5484: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5488:
    // 0x3b5488: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b5488u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b548c:
    // 0x3b548c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b548cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5490:
    // 0x3b5490: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5494:
    // 0x3b5494: 0x8f864590  lw          $a2, 0x4590($gp)
    ctx->pc = 0x3b5494u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17808)));
label_3b5498:
    // 0x3b5498: 0x60f809  jalr        $v1
label_3b549c:
    if (ctx->pc == 0x3B549Cu) {
        ctx->pc = 0x3B549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5498u;
        // 0x3b549c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B54A0u;
        goto label_3b54a0;
    }
    ctx->pc = 0x3B5498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B54A0u);
        ctx->pc = 0x3B549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5498u;
        // 0x3b549c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5498u, 0x3B54A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B54A0u;
label_3b54a0:
    // 0x3b54a0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b54a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b54a4:
    // 0x3b54a4: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b54a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b54a8:
    // 0x3b54a8: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b54a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b54ac:
    // 0x3b54ac: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b54acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b54b0:
    // 0x3b54b0: 0x8f864594  lw          $a2, 0x4594($gp)
    ctx->pc = 0x3b54b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17812)));
label_3b54b4:
    // 0x3b54b4: 0x60f809  jalr        $v1
label_3b54b8:
    if (ctx->pc == 0x3B54B8u) {
        ctx->pc = 0x3B54B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B54B4u;
        // 0x3b54b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B54BCu;
        goto label_3b54bc;
    }
    ctx->pc = 0x3B54B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B54BCu);
        ctx->pc = 0x3B54B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B54B4u;
        // 0x3b54b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B54B4u, 0x3B54BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B54BCu;
label_3b54bc:
    // 0x3b54bc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b54bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b54c0:
    // 0x3b54c0: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b54c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b54c4:
    // 0x3b54c4: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b54c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b54c8:
    // 0x3b54c8: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b54c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b54cc:
    // 0x3b54cc: 0x8f864598  lw          $a2, 0x4598($gp)
    ctx->pc = 0x3b54ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17816)));
label_3b54d0:
    // 0x3b54d0: 0x60f809  jalr        $v1
label_3b54d4:
    if (ctx->pc == 0x3B54D4u) {
        ctx->pc = 0x3B54D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B54D0u;
        // 0x3b54d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B54D8u;
        goto label_3b54d8;
    }
    ctx->pc = 0x3B54D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B54D8u);
        ctx->pc = 0x3B54D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B54D0u;
        // 0x3b54d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B54D0u, 0x3B54D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B54D8u;
label_3b54d8:
    // 0x3b54d8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b54d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b54dc:
    // 0x3b54dc: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b54dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b54e0:
    // 0x3b54e0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b54e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b54e4:
    // 0x3b54e4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b54e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b54e8:
    // 0x3b54e8: 0x8f864564  lw          $a2, 0x4564($gp)
    ctx->pc = 0x3b54e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17764)));
label_3b54ec:
    // 0x3b54ec: 0x60f809  jalr        $v1
label_3b54f0:
    if (ctx->pc == 0x3B54F0u) {
        ctx->pc = 0x3B54F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B54ECu;
        // 0x3b54f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B54F4u;
        goto label_3b54f4;
    }
    ctx->pc = 0x3B54ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B54F4u);
        ctx->pc = 0x3B54F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B54ECu;
        // 0x3b54f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B54ECu, 0x3B54F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B54F4u;
label_3b54f4:
    // 0x3b54f4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b54f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b54f8:
    // 0x3b54f8: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b54f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b54fc:
    // 0x3b54fc: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b54fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5500:
    // 0x3b5500: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5504:
    // 0x3b5504: 0x8f86459c  lw          $a2, 0x459C($gp)
    ctx->pc = 0x3b5504u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17820)));
label_3b5508:
    // 0x3b5508: 0x60f809  jalr        $v1
label_3b550c:
    if (ctx->pc == 0x3B550Cu) {
        ctx->pc = 0x3B550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5508u;
        // 0x3b550c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5510u;
        goto label_3b5510;
    }
    ctx->pc = 0x3B5508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5510u);
        ctx->pc = 0x3B550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5508u;
        // 0x3b550c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5508u, 0x3B5510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5510u;
label_3b5510:
    // 0x3b5510: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5514:
    // 0x3b5514: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b5514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b5518:
    // 0x3b5518: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5518u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b551c:
    // 0x3b551c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b551cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5520:
    // 0x3b5520: 0x8f8645a0  lw          $a2, 0x45A0($gp)
    ctx->pc = 0x3b5520u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17824)));
label_3b5524:
    // 0x3b5524: 0x60f809  jalr        $v1
label_3b5528:
    if (ctx->pc == 0x3B5528u) {
        ctx->pc = 0x3B5528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5524u;
        // 0x3b5528: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B552Cu;
        goto label_3b552c;
    }
    ctx->pc = 0x3B5524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B552Cu);
        ctx->pc = 0x3B5528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5524u;
        // 0x3b5528: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5524u, 0x3B552Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B552Cu;
label_3b552c:
    // 0x3b552c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b552cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5530:
    // 0x3b5530: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b5530u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b5534:
    // 0x3b5534: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5534u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5538:
    // 0x3b5538: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b553c:
    // 0x3b553c: 0x8f8645a4  lw          $a2, 0x45A4($gp)
    ctx->pc = 0x3b553cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17828)));
label_3b5540:
    // 0x3b5540: 0x60f809  jalr        $v1
label_3b5544:
    if (ctx->pc == 0x3B5544u) {
        ctx->pc = 0x3B5544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5540u;
        // 0x3b5544: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5548u;
        goto label_3b5548;
    }
    ctx->pc = 0x3B5540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5548u);
        ctx->pc = 0x3B5544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5540u;
        // 0x3b5544: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5540u, 0x3B5548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5548u;
label_3b5548:
    // 0x3b5548: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b554c:
    // 0x3b554c: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b554cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b5550:
    // 0x3b5550: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5550u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5554:
    // 0x3b5554: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5558:
    // 0x3b5558: 0x8f8645a8  lw          $a2, 0x45A8($gp)
    ctx->pc = 0x3b5558u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17832)));
label_3b555c:
    // 0x3b555c: 0x60f809  jalr        $v1
label_3b5560:
    if (ctx->pc == 0x3B5560u) {
        ctx->pc = 0x3B5560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B555Cu;
        // 0x3b5560: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5564u;
        goto label_3b5564;
    }
    ctx->pc = 0x3B555Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5564u);
        ctx->pc = 0x3B5560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B555Cu;
        // 0x3b5560: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B555Cu, 0x3B5564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5564u;
label_3b5564:
    // 0x3b5564: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5568:
    // 0x3b5568: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b5568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b556c:
    // 0x3b556c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b556cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5570:
    // 0x3b5570: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5574:
    // 0x3b5574: 0x8f8645ac  lw          $a2, 0x45AC($gp)
    ctx->pc = 0x3b5574u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17836)));
label_3b5578:
    // 0x3b5578: 0x60f809  jalr        $v1
label_3b557c:
    if (ctx->pc == 0x3B557Cu) {
        ctx->pc = 0x3B557Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5578u;
        // 0x3b557c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5580u;
        goto label_3b5580;
    }
    ctx->pc = 0x3B5578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5580u);
        ctx->pc = 0x3B557Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5578u;
        // 0x3b557c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5578u, 0x3B5580u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5580u;
label_3b5580:
    // 0x3b5580: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5584:
    // 0x3b5584: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b5584u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b5588:
    // 0x3b5588: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5588u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b558c:
    // 0x3b558c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b558cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5590:
    // 0x3b5590: 0x8f8645b0  lw          $a2, 0x45B0($gp)
    ctx->pc = 0x3b5590u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17840)));
label_3b5594:
    // 0x3b5594: 0x60f809  jalr        $v1
label_3b5598:
    if (ctx->pc == 0x3B5598u) {
        ctx->pc = 0x3B5598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5594u;
        // 0x3b5598: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B559Cu;
        goto label_3b559c;
    }
    ctx->pc = 0x3B5594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B559Cu);
        ctx->pc = 0x3B5598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5594u;
        // 0x3b5598: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5594u, 0x3B559Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B559Cu;
label_3b559c:
    // 0x3b559c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b559cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b55a0:
    // 0x3b55a0: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b55a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b55a4:
    // 0x3b55a4: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b55a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b55a8:
    // 0x3b55a8: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b55a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b55ac:
    // 0x3b55ac: 0x8f8645b4  lw          $a2, 0x45B4($gp)
    ctx->pc = 0x3b55acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17844)));
label_3b55b0:
    // 0x3b55b0: 0x60f809  jalr        $v1
label_3b55b4:
    if (ctx->pc == 0x3B55B4u) {
        ctx->pc = 0x3B55B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B55B0u;
        // 0x3b55b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B55B8u;
        goto label_3b55b8;
    }
    ctx->pc = 0x3B55B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B55B8u);
        ctx->pc = 0x3B55B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B55B0u;
        // 0x3b55b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B55B0u, 0x3B55B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B55B8u;
label_3b55b8:
    // 0x3b55b8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b55b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b55bc:
    // 0x3b55bc: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b55bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b55c0:
    // 0x3b55c0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b55c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b55c4:
    // 0x3b55c4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b55c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b55c8:
    // 0x3b55c8: 0x8f864560  lw          $a2, 0x4560($gp)
    ctx->pc = 0x3b55c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17760)));
label_3b55cc:
    // 0x3b55cc: 0x60f809  jalr        $v1
label_3b55d0:
    if (ctx->pc == 0x3B55D0u) {
        ctx->pc = 0x3B55D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B55CCu;
        // 0x3b55d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B55D4u;
        goto label_3b55d4;
    }
    ctx->pc = 0x3B55CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B55D4u);
        ctx->pc = 0x3B55D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B55CCu;
        // 0x3b55d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B55CCu, 0x3B55D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B55D4u;
label_3b55d4:
    // 0x3b55d4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b55d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b55d8:
    // 0x3b55d8: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b55d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b55dc:
    // 0x3b55dc: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b55dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b55e0:
    // 0x3b55e0: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b55e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b55e4:
    // 0x3b55e4: 0x8f864564  lw          $a2, 0x4564($gp)
    ctx->pc = 0x3b55e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17764)));
label_3b55e8:
    // 0x3b55e8: 0x60f809  jalr        $v1
label_3b55ec:
    if (ctx->pc == 0x3B55ECu) {
        ctx->pc = 0x3B55ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B55E8u;
        // 0x3b55ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B55F0u;
        goto label_3b55f0;
    }
    ctx->pc = 0x3B55E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B55F0u);
        ctx->pc = 0x3B55ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B55E8u;
        // 0x3b55ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B55E8u, 0x3B55F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B55F0u;
label_3b55f0:
    // 0x3b55f0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b55f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b55f4:
    // 0x3b55f4: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b55f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b55f8:
    // 0x3b55f8: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b55f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b55fc:
    // 0x3b55fc: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b55fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5600:
    // 0x3b5600: 0x8f864568  lw          $a2, 0x4568($gp)
    ctx->pc = 0x3b5600u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17768)));
label_3b5604:
    // 0x3b5604: 0x60f809  jalr        $v1
label_3b5608:
    if (ctx->pc == 0x3B5608u) {
        ctx->pc = 0x3B5608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5604u;
        // 0x3b5608: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B560Cu;
        goto label_3b560c;
    }
    ctx->pc = 0x3B5604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B560Cu);
        ctx->pc = 0x3B5608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5604u;
        // 0x3b5608: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5604u, 0x3B560Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B560Cu;
label_3b560c:
    // 0x3b560c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b560cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5610:
    // 0x3b5610: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b5610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b5614:
    // 0x3b5614: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5614u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5618:
    // 0x3b5618: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b561c:
    // 0x3b561c: 0x8f86456c  lw          $a2, 0x456C($gp)
    ctx->pc = 0x3b561cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17772)));
label_3b5620:
    // 0x3b5620: 0x60f809  jalr        $v1
label_3b5624:
    if (ctx->pc == 0x3B5624u) {
        ctx->pc = 0x3B5624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5620u;
        // 0x3b5624: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5628u;
        goto label_3b5628;
    }
    ctx->pc = 0x3B5620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5628u);
        ctx->pc = 0x3B5624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5620u;
        // 0x3b5624: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5620u, 0x3B5628u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5628u;
label_3b5628:
    // 0x3b5628: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b562c:
    // 0x3b562c: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b562cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b5630:
    // 0x3b5630: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5630u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5634:
    // 0x3b5634: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5638:
    // 0x3b5638: 0x8f864574  lw          $a2, 0x4574($gp)
    ctx->pc = 0x3b5638u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17780)));
label_3b563c:
    // 0x3b563c: 0x60f809  jalr        $v1
label_3b5640:
    if (ctx->pc == 0x3B5640u) {
        ctx->pc = 0x3B5640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B563Cu;
        // 0x3b5640: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5644u;
        goto label_3b5644;
    }
    ctx->pc = 0x3B563Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5644u);
        ctx->pc = 0x3B5640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B563Cu;
        // 0x3b5640: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B563Cu, 0x3B5644u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5644u;
label_3b5644:
    // 0x3b5644: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5648:
    // 0x3b5648: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b5648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b564c:
    // 0x3b564c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b564cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5650:
    // 0x3b5650: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5654:
    // 0x3b5654: 0x8f864578  lw          $a2, 0x4578($gp)
    ctx->pc = 0x3b5654u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17784)));
label_3b5658:
    // 0x3b5658: 0x60f809  jalr        $v1
label_3b565c:
    if (ctx->pc == 0x3B565Cu) {
        ctx->pc = 0x3B565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5658u;
        // 0x3b565c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5660u;
        goto label_3b5660;
    }
    ctx->pc = 0x3B5658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5660u);
        ctx->pc = 0x3B565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5658u;
        // 0x3b565c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5658u, 0x3B5660u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5660u;
label_3b5660:
    // 0x3b5660: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5664:
    // 0x3b5664: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b5664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b5668:
    // 0x3b5668: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5668u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b566c:
    // 0x3b566c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b566cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5670:
    // 0x3b5670: 0x8f86457c  lw          $a2, 0x457C($gp)
    ctx->pc = 0x3b5670u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17788)));
label_3b5674:
    // 0x3b5674: 0x60f809  jalr        $v1
label_3b5678:
    if (ctx->pc == 0x3B5678u) {
        ctx->pc = 0x3B5678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5674u;
        // 0x3b5678: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B567Cu;
        goto label_3b567c;
    }
    ctx->pc = 0x3B5674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B567Cu);
        ctx->pc = 0x3B5678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5674u;
        // 0x3b5678: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5674u, 0x3B567Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B567Cu;
label_3b567c:
    // 0x3b567c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b567cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5680:
    // 0x3b5680: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b5680u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b5684:
    // 0x3b5684: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5684u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5688:
    // 0x3b5688: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b568c:
    // 0x3b568c: 0x8f864590  lw          $a2, 0x4590($gp)
    ctx->pc = 0x3b568cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17808)));
label_3b5690:
    // 0x3b5690: 0x60f809  jalr        $v1
label_3b5694:
    if (ctx->pc == 0x3B5694u) {
        ctx->pc = 0x3B5694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5690u;
        // 0x3b5694: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5698u;
        goto label_3b5698;
    }
    ctx->pc = 0x3B5690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5698u);
        ctx->pc = 0x3B5694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5690u;
        // 0x3b5694: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5690u, 0x3B5698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5698u;
label_3b5698:
    // 0x3b5698: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b569c:
    // 0x3b569c: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b569cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b56a0:
    // 0x3b56a0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b56a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b56a4:
    // 0x3b56a4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b56a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b56a8:
    // 0x3b56a8: 0x8f8645b8  lw          $a2, 0x45B8($gp)
    ctx->pc = 0x3b56a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17848)));
label_3b56ac:
    // 0x3b56ac: 0x60f809  jalr        $v1
label_3b56b0:
    if (ctx->pc == 0x3B56B0u) {
        ctx->pc = 0x3B56B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B56ACu;
        // 0x3b56b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B56B4u;
        goto label_3b56b4;
    }
    ctx->pc = 0x3B56ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B56B4u);
        ctx->pc = 0x3B56B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B56ACu;
        // 0x3b56b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B56ACu, 0x3B56B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B56B4u;
label_3b56b4:
    // 0x3b56b4: 0x8e2401b4  lw          $a0, 0x1B4($s1)
    ctx->pc = 0x3b56b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 436)));
label_3b56b8:
    // 0x3b56b8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3b56bc:
    if (ctx->pc == 0x3B56BCu) {
        ctx->pc = 0x3B56BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B56B8u;
        // 0x3b56bc: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B56C0u;
        goto label_3b56c0;
    }
    ctx->pc = 0x3B56B8u;
    {
        const bool branch_taken_0x3b56b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b56b8) {
            ctx->pc = 0x3B56BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B56B8u;
            // 0x3b56bc: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B56CCu;
            goto label_3b56cc;
        }
    }
    ctx->pc = 0x3B56C0u;
label_3b56c0:
    // 0x3b56c0: 0xc115d3c  jal         func_4574F0
label_3b56c4:
    if (ctx->pc == 0x3B56C4u) {
        ctx->pc = 0x3B56C8u;
        goto label_3b56c8;
    }
    ctx->pc = 0x3B56C0u;
    SET_GPR_U32(ctx, 31, 0x3B56C8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B56C0u, 0x3B56C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B56C8u;
label_3b56c8:
    // 0x3b56c8: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x3b56c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3b56cc:
    // 0x3b56cc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3b56d0:
    if (ctx->pc == 0x3B56D0u) {
        ctx->pc = 0x3B56D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B56CCu;
        // 0x3b56d0: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B56D4u;
        goto label_3b56d4;
    }
    ctx->pc = 0x3B56CCu;
    {
        const bool branch_taken_0x3b56cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b56cc) {
            ctx->pc = 0x3B56D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B56CCu;
            // 0x3b56d0: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B56E0u;
            goto label_3b56e0;
        }
    }
    ctx->pc = 0x3B56D4u;
label_3b56d4:
    // 0x3b56d4: 0xc115d3c  jal         func_4574F0
label_3b56d8:
    if (ctx->pc == 0x3B56D8u) {
        ctx->pc = 0x3B56DCu;
        goto label_3b56dc;
    }
    ctx->pc = 0x3B56D4u;
    SET_GPR_U32(ctx, 31, 0x3B56DCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B56D4u, 0x3B56DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B56DCu;
label_3b56dc:
    // 0x3b56dc: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3b56dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3b56e0:
    // 0x3b56e0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3b56e4:
    if (ctx->pc == 0x3B56E4u) {
        ctx->pc = 0x3B56E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B56E0u;
        // 0x3b56e4: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B56E8u;
        goto label_3b56e8;
    }
    ctx->pc = 0x3B56E0u;
    {
        const bool branch_taken_0x3b56e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b56e0) {
            ctx->pc = 0x3B56E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B56E0u;
            // 0x3b56e4: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B56F4u;
            goto label_3b56f4;
        }
    }
    ctx->pc = 0x3B56E8u;
label_3b56e8:
    // 0x3b56e8: 0xc115d3c  jal         func_4574F0
label_3b56ec:
    if (ctx->pc == 0x3B56ECu) {
        ctx->pc = 0x3B56F0u;
        goto label_3b56f0;
    }
    ctx->pc = 0x3B56E8u;
    SET_GPR_U32(ctx, 31, 0x3B56F0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B56E8u, 0x3B56F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B56F0u;
label_3b56f0:
    // 0x3b56f0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3b56f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3b56f4:
    // 0x3b56f4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3b56f8:
    if (ctx->pc == 0x3B56F8u) {
        ctx->pc = 0x3B56F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B56F4u;
        // 0x3b56f8: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B56FCu;
        goto label_3b56fc;
    }
    ctx->pc = 0x3B56F4u;
    {
        const bool branch_taken_0x3b56f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b56f4) {
            ctx->pc = 0x3B56F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B56F4u;
            // 0x3b56f8: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B5708u;
            goto label_3b5708;
        }
    }
    ctx->pc = 0x3B56FCu;
label_3b56fc:
    // 0x3b56fc: 0xc115d3c  jal         func_4574F0
label_3b5700:
    if (ctx->pc == 0x3B5700u) {
        ctx->pc = 0x3B5704u;
        goto label_3b5704;
    }
    ctx->pc = 0x3B56FCu;
    SET_GPR_U32(ctx, 31, 0x3B5704u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B56FCu, 0x3B5704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5704u;
label_3b5704:
    // 0x3b5704: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3b5704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3b5708:
    // 0x3b5708: 0xc0d89ec  jal         func_3627B0
label_3b570c:
    if (ctx->pc == 0x3B570Cu) {
        ctx->pc = 0x3B570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5708u;
        // 0x3b570c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5710u;
        goto label_3b5710;
    }
    ctx->pc = 0x3B5708u;
    SET_GPR_U32(ctx, 31, 0x3B5710u);
    ctx->pc = 0x3B570Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5708u;
    // 0x3b570c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627B0u, 0x3B5708u, 0x3B5710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5710u;
label_3b5710:
    // 0x3b5710: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b5710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b5714:
    // 0x3b5714: 0xc115cda  jal         func_457368
label_3b5718:
    if (ctx->pc == 0x3B5718u) {
        ctx->pc = 0x3B5718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5714u;
        // 0x3b5718: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B571Cu;
        goto label_3b571c;
    }
    ctx->pc = 0x3B5714u;
    SET_GPR_U32(ctx, 31, 0x3B571Cu);
    ctx->pc = 0x3B5718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5714u;
    // 0x3b5718: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3B5714u, 0x3B571Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B571Cu;
label_3b571c:
    // 0x3b571c: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3b571cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_3b5720:
    // 0x3b5720: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3b5724:
    if (ctx->pc == 0x3B5724u) {
        ctx->pc = 0x3B5724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5720u;
        // 0x3b5724: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5728u;
        goto label_3b5728;
    }
    ctx->pc = 0x3B5720u;
    {
        const bool branch_taken_0x3b5720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B5724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5720u;
        // 0x3b5724: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b5720) {
            ctx->pc = 0x3B5734u;
            goto label_3b5734;
        }
    }
    ctx->pc = 0x3B5728u;
label_3b5728:
    // 0x3b5728: 0xc115cfa  jal         func_4573E8
label_3b572c:
    if (ctx->pc == 0x3B572Cu) {
        ctx->pc = 0x3B572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5728u;
        // 0x3b572c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5730u;
        goto label_3b5730;
    }
    ctx->pc = 0x3B5728u;
    SET_GPR_U32(ctx, 31, 0x3B5730u);
    ctx->pc = 0x3B572Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5728u;
    // 0x3b572c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B5728u, 0x3B5730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5730u;
label_3b5730:
    // 0x3b5730: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3b5730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b5734:
    // 0x3b5734: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3b5734u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b5738:
    // 0x3b5738: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3b5738u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b573c:
    // 0x3b573c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b573cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b5740:
    // 0x3b5740: 0x3e00008  jr          $ra
label_3b5744:
    if (ctx->pc == 0x3B5744u) {
        ctx->pc = 0x3B5744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5740u;
        // 0x3b5744: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5748u;
        goto label_fallthrough_0x3b5740;
    }
    ctx->pc = 0x3B5740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B5744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5740u;
        // 0x3b5744: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b5740:
    ctx->pc = 0x3B5748u;
}
