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

// Function: sub_003B3C38
// Address: 0x3b3c38 - 0x3b4208
void sub_003B3C38_0x3b3c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B3C38_0x3b3c38");
#endif

    switch (ctx->pc) {
        case 0x3b3c38u: goto label_3b3c38;
        case 0x3b3c3cu: goto label_3b3c3c;
        case 0x3b3c40u: goto label_3b3c40;
        case 0x3b3c44u: goto label_3b3c44;
        case 0x3b3c48u: goto label_3b3c48;
        case 0x3b3c4cu: goto label_3b3c4c;
        case 0x3b3c50u: goto label_3b3c50;
        case 0x3b3c54u: goto label_3b3c54;
        case 0x3b3c58u: goto label_3b3c58;
        case 0x3b3c5cu: goto label_3b3c5c;
        case 0x3b3c60u: goto label_3b3c60;
        case 0x3b3c64u: goto label_3b3c64;
        case 0x3b3c68u: goto label_3b3c68;
        case 0x3b3c6cu: goto label_3b3c6c;
        case 0x3b3c70u: goto label_3b3c70;
        case 0x3b3c74u: goto label_3b3c74;
        case 0x3b3c78u: goto label_3b3c78;
        case 0x3b3c7cu: goto label_3b3c7c;
        case 0x3b3c80u: goto label_3b3c80;
        case 0x3b3c84u: goto label_3b3c84;
        case 0x3b3c88u: goto label_3b3c88;
        case 0x3b3c8cu: goto label_3b3c8c;
        case 0x3b3c90u: goto label_3b3c90;
        case 0x3b3c94u: goto label_3b3c94;
        case 0x3b3c98u: goto label_3b3c98;
        case 0x3b3c9cu: goto label_3b3c9c;
        case 0x3b3ca0u: goto label_3b3ca0;
        case 0x3b3ca4u: goto label_3b3ca4;
        case 0x3b3ca8u: goto label_3b3ca8;
        case 0x3b3cacu: goto label_3b3cac;
        case 0x3b3cb0u: goto label_3b3cb0;
        case 0x3b3cb4u: goto label_3b3cb4;
        case 0x3b3cb8u: goto label_3b3cb8;
        case 0x3b3cbcu: goto label_3b3cbc;
        case 0x3b3cc0u: goto label_3b3cc0;
        case 0x3b3cc4u: goto label_3b3cc4;
        case 0x3b3cc8u: goto label_3b3cc8;
        case 0x3b3cccu: goto label_3b3ccc;
        case 0x3b3cd0u: goto label_3b3cd0;
        case 0x3b3cd4u: goto label_3b3cd4;
        case 0x3b3cd8u: goto label_3b3cd8;
        case 0x3b3cdcu: goto label_3b3cdc;
        case 0x3b3ce0u: goto label_3b3ce0;
        case 0x3b3ce4u: goto label_3b3ce4;
        case 0x3b3ce8u: goto label_3b3ce8;
        case 0x3b3cecu: goto label_3b3cec;
        case 0x3b3cf0u: goto label_3b3cf0;
        case 0x3b3cf4u: goto label_3b3cf4;
        case 0x3b3cf8u: goto label_3b3cf8;
        case 0x3b3cfcu: goto label_3b3cfc;
        case 0x3b3d00u: goto label_3b3d00;
        case 0x3b3d04u: goto label_3b3d04;
        case 0x3b3d08u: goto label_3b3d08;
        case 0x3b3d0cu: goto label_3b3d0c;
        case 0x3b3d10u: goto label_3b3d10;
        case 0x3b3d14u: goto label_3b3d14;
        case 0x3b3d18u: goto label_3b3d18;
        case 0x3b3d1cu: goto label_3b3d1c;
        case 0x3b3d20u: goto label_3b3d20;
        case 0x3b3d24u: goto label_3b3d24;
        case 0x3b3d28u: goto label_3b3d28;
        case 0x3b3d2cu: goto label_3b3d2c;
        case 0x3b3d30u: goto label_3b3d30;
        case 0x3b3d34u: goto label_3b3d34;
        case 0x3b3d38u: goto label_3b3d38;
        case 0x3b3d3cu: goto label_3b3d3c;
        case 0x3b3d40u: goto label_3b3d40;
        case 0x3b3d44u: goto label_3b3d44;
        case 0x3b3d48u: goto label_3b3d48;
        case 0x3b3d4cu: goto label_3b3d4c;
        case 0x3b3d50u: goto label_3b3d50;
        case 0x3b3d54u: goto label_3b3d54;
        case 0x3b3d58u: goto label_3b3d58;
        case 0x3b3d5cu: goto label_3b3d5c;
        case 0x3b3d60u: goto label_3b3d60;
        case 0x3b3d64u: goto label_3b3d64;
        case 0x3b3d68u: goto label_3b3d68;
        case 0x3b3d6cu: goto label_3b3d6c;
        case 0x3b3d70u: goto label_3b3d70;
        case 0x3b3d74u: goto label_3b3d74;
        case 0x3b3d78u: goto label_3b3d78;
        case 0x3b3d7cu: goto label_3b3d7c;
        case 0x3b3d80u: goto label_3b3d80;
        case 0x3b3d84u: goto label_3b3d84;
        case 0x3b3d88u: goto label_3b3d88;
        case 0x3b3d8cu: goto label_3b3d8c;
        case 0x3b3d90u: goto label_3b3d90;
        case 0x3b3d94u: goto label_3b3d94;
        case 0x3b3d98u: goto label_3b3d98;
        case 0x3b3d9cu: goto label_3b3d9c;
        case 0x3b3da0u: goto label_3b3da0;
        case 0x3b3da4u: goto label_3b3da4;
        case 0x3b3da8u: goto label_3b3da8;
        case 0x3b3dacu: goto label_3b3dac;
        case 0x3b3db0u: goto label_3b3db0;
        case 0x3b3db4u: goto label_3b3db4;
        case 0x3b3db8u: goto label_3b3db8;
        case 0x3b3dbcu: goto label_3b3dbc;
        case 0x3b3dc0u: goto label_3b3dc0;
        case 0x3b3dc4u: goto label_3b3dc4;
        case 0x3b3dc8u: goto label_3b3dc8;
        case 0x3b3dccu: goto label_3b3dcc;
        case 0x3b3dd0u: goto label_3b3dd0;
        case 0x3b3dd4u: goto label_3b3dd4;
        case 0x3b3dd8u: goto label_3b3dd8;
        case 0x3b3ddcu: goto label_3b3ddc;
        case 0x3b3de0u: goto label_3b3de0;
        case 0x3b3de4u: goto label_3b3de4;
        case 0x3b3de8u: goto label_3b3de8;
        case 0x3b3decu: goto label_3b3dec;
        case 0x3b3df0u: goto label_3b3df0;
        case 0x3b3df4u: goto label_3b3df4;
        case 0x3b3df8u: goto label_3b3df8;
        case 0x3b3dfcu: goto label_3b3dfc;
        case 0x3b3e00u: goto label_3b3e00;
        case 0x3b3e04u: goto label_3b3e04;
        case 0x3b3e08u: goto label_3b3e08;
        case 0x3b3e0cu: goto label_3b3e0c;
        case 0x3b3e10u: goto label_3b3e10;
        case 0x3b3e14u: goto label_3b3e14;
        case 0x3b3e18u: goto label_3b3e18;
        case 0x3b3e1cu: goto label_3b3e1c;
        case 0x3b3e20u: goto label_3b3e20;
        case 0x3b3e24u: goto label_3b3e24;
        case 0x3b3e28u: goto label_3b3e28;
        case 0x3b3e2cu: goto label_3b3e2c;
        case 0x3b3e30u: goto label_3b3e30;
        case 0x3b3e34u: goto label_3b3e34;
        case 0x3b3e38u: goto label_3b3e38;
        case 0x3b3e3cu: goto label_3b3e3c;
        case 0x3b3e40u: goto label_3b3e40;
        case 0x3b3e44u: goto label_3b3e44;
        case 0x3b3e48u: goto label_3b3e48;
        case 0x3b3e4cu: goto label_3b3e4c;
        case 0x3b3e50u: goto label_3b3e50;
        case 0x3b3e54u: goto label_3b3e54;
        case 0x3b3e58u: goto label_3b3e58;
        case 0x3b3e5cu: goto label_3b3e5c;
        case 0x3b3e60u: goto label_3b3e60;
        case 0x3b3e64u: goto label_3b3e64;
        case 0x3b3e68u: goto label_3b3e68;
        case 0x3b3e6cu: goto label_3b3e6c;
        case 0x3b3e70u: goto label_3b3e70;
        case 0x3b3e74u: goto label_3b3e74;
        case 0x3b3e78u: goto label_3b3e78;
        case 0x3b3e7cu: goto label_3b3e7c;
        case 0x3b3e80u: goto label_3b3e80;
        case 0x3b3e84u: goto label_3b3e84;
        case 0x3b3e88u: goto label_3b3e88;
        case 0x3b3e8cu: goto label_3b3e8c;
        case 0x3b3e90u: goto label_3b3e90;
        case 0x3b3e94u: goto label_3b3e94;
        case 0x3b3e98u: goto label_3b3e98;
        case 0x3b3e9cu: goto label_3b3e9c;
        case 0x3b3ea0u: goto label_3b3ea0;
        case 0x3b3ea4u: goto label_3b3ea4;
        case 0x3b3ea8u: goto label_3b3ea8;
        case 0x3b3eacu: goto label_3b3eac;
        case 0x3b3eb0u: goto label_3b3eb0;
        case 0x3b3eb4u: goto label_3b3eb4;
        case 0x3b3eb8u: goto label_3b3eb8;
        case 0x3b3ebcu: goto label_3b3ebc;
        case 0x3b3ec0u: goto label_3b3ec0;
        case 0x3b3ec4u: goto label_3b3ec4;
        case 0x3b3ec8u: goto label_3b3ec8;
        case 0x3b3eccu: goto label_3b3ecc;
        case 0x3b3ed0u: goto label_3b3ed0;
        case 0x3b3ed4u: goto label_3b3ed4;
        case 0x3b3ed8u: goto label_3b3ed8;
        case 0x3b3edcu: goto label_3b3edc;
        case 0x3b3ee0u: goto label_3b3ee0;
        case 0x3b3ee4u: goto label_3b3ee4;
        case 0x3b3ee8u: goto label_3b3ee8;
        case 0x3b3eecu: goto label_3b3eec;
        case 0x3b3ef0u: goto label_3b3ef0;
        case 0x3b3ef4u: goto label_3b3ef4;
        case 0x3b3ef8u: goto label_3b3ef8;
        case 0x3b3efcu: goto label_3b3efc;
        case 0x3b3f00u: goto label_3b3f00;
        case 0x3b3f04u: goto label_3b3f04;
        case 0x3b3f08u: goto label_3b3f08;
        case 0x3b3f0cu: goto label_3b3f0c;
        case 0x3b3f10u: goto label_3b3f10;
        case 0x3b3f14u: goto label_3b3f14;
        case 0x3b3f18u: goto label_3b3f18;
        case 0x3b3f1cu: goto label_3b3f1c;
        case 0x3b3f20u: goto label_3b3f20;
        case 0x3b3f24u: goto label_3b3f24;
        case 0x3b3f28u: goto label_3b3f28;
        case 0x3b3f2cu: goto label_3b3f2c;
        case 0x3b3f30u: goto label_3b3f30;
        case 0x3b3f34u: goto label_3b3f34;
        case 0x3b3f38u: goto label_3b3f38;
        case 0x3b3f3cu: goto label_3b3f3c;
        case 0x3b3f40u: goto label_3b3f40;
        case 0x3b3f44u: goto label_3b3f44;
        case 0x3b3f48u: goto label_3b3f48;
        case 0x3b3f4cu: goto label_3b3f4c;
        case 0x3b3f50u: goto label_3b3f50;
        case 0x3b3f54u: goto label_3b3f54;
        case 0x3b3f58u: goto label_3b3f58;
        case 0x3b3f5cu: goto label_3b3f5c;
        case 0x3b3f60u: goto label_3b3f60;
        case 0x3b3f64u: goto label_3b3f64;
        case 0x3b3f68u: goto label_3b3f68;
        case 0x3b3f6cu: goto label_3b3f6c;
        case 0x3b3f70u: goto label_3b3f70;
        case 0x3b3f74u: goto label_3b3f74;
        case 0x3b3f78u: goto label_3b3f78;
        case 0x3b3f7cu: goto label_3b3f7c;
        case 0x3b3f80u: goto label_3b3f80;
        case 0x3b3f84u: goto label_3b3f84;
        case 0x3b3f88u: goto label_3b3f88;
        case 0x3b3f8cu: goto label_3b3f8c;
        case 0x3b3f90u: goto label_3b3f90;
        case 0x3b3f94u: goto label_3b3f94;
        case 0x3b3f98u: goto label_3b3f98;
        case 0x3b3f9cu: goto label_3b3f9c;
        case 0x3b3fa0u: goto label_3b3fa0;
        case 0x3b3fa4u: goto label_3b3fa4;
        case 0x3b3fa8u: goto label_3b3fa8;
        case 0x3b3facu: goto label_3b3fac;
        case 0x3b3fb0u: goto label_3b3fb0;
        case 0x3b3fb4u: goto label_3b3fb4;
        case 0x3b3fb8u: goto label_3b3fb8;
        case 0x3b3fbcu: goto label_3b3fbc;
        case 0x3b3fc0u: goto label_3b3fc0;
        case 0x3b3fc4u: goto label_3b3fc4;
        case 0x3b3fc8u: goto label_3b3fc8;
        case 0x3b3fccu: goto label_3b3fcc;
        case 0x3b3fd0u: goto label_3b3fd0;
        case 0x3b3fd4u: goto label_3b3fd4;
        case 0x3b3fd8u: goto label_3b3fd8;
        case 0x3b3fdcu: goto label_3b3fdc;
        case 0x3b3fe0u: goto label_3b3fe0;
        case 0x3b3fe4u: goto label_3b3fe4;
        case 0x3b3fe8u: goto label_3b3fe8;
        case 0x3b3fecu: goto label_3b3fec;
        case 0x3b3ff0u: goto label_3b3ff0;
        case 0x3b3ff4u: goto label_3b3ff4;
        case 0x3b3ff8u: goto label_3b3ff8;
        case 0x3b3ffcu: goto label_3b3ffc;
        case 0x3b4000u: goto label_3b4000;
        case 0x3b4004u: goto label_3b4004;
        case 0x3b4008u: goto label_3b4008;
        case 0x3b400cu: goto label_3b400c;
        case 0x3b4010u: goto label_3b4010;
        case 0x3b4014u: goto label_3b4014;
        case 0x3b4018u: goto label_3b4018;
        case 0x3b401cu: goto label_3b401c;
        case 0x3b4020u: goto label_3b4020;
        case 0x3b4024u: goto label_3b4024;
        case 0x3b4028u: goto label_3b4028;
        case 0x3b402cu: goto label_3b402c;
        case 0x3b4030u: goto label_3b4030;
        case 0x3b4034u: goto label_3b4034;
        case 0x3b4038u: goto label_3b4038;
        case 0x3b403cu: goto label_3b403c;
        case 0x3b4040u: goto label_3b4040;
        case 0x3b4044u: goto label_3b4044;
        case 0x3b4048u: goto label_3b4048;
        case 0x3b404cu: goto label_3b404c;
        case 0x3b4050u: goto label_3b4050;
        case 0x3b4054u: goto label_3b4054;
        case 0x3b4058u: goto label_3b4058;
        case 0x3b405cu: goto label_3b405c;
        case 0x3b4060u: goto label_3b4060;
        case 0x3b4064u: goto label_3b4064;
        case 0x3b4068u: goto label_3b4068;
        case 0x3b406cu: goto label_3b406c;
        case 0x3b4070u: goto label_3b4070;
        case 0x3b4074u: goto label_3b4074;
        case 0x3b4078u: goto label_3b4078;
        case 0x3b407cu: goto label_3b407c;
        case 0x3b4080u: goto label_3b4080;
        case 0x3b4084u: goto label_3b4084;
        case 0x3b4088u: goto label_3b4088;
        case 0x3b408cu: goto label_3b408c;
        case 0x3b4090u: goto label_3b4090;
        case 0x3b4094u: goto label_3b4094;
        case 0x3b4098u: goto label_3b4098;
        case 0x3b409cu: goto label_3b409c;
        case 0x3b40a0u: goto label_3b40a0;
        case 0x3b40a4u: goto label_3b40a4;
        case 0x3b40a8u: goto label_3b40a8;
        case 0x3b40acu: goto label_3b40ac;
        case 0x3b40b0u: goto label_3b40b0;
        case 0x3b40b4u: goto label_3b40b4;
        case 0x3b40b8u: goto label_3b40b8;
        case 0x3b40bcu: goto label_3b40bc;
        case 0x3b40c0u: goto label_3b40c0;
        case 0x3b40c4u: goto label_3b40c4;
        case 0x3b40c8u: goto label_3b40c8;
        case 0x3b40ccu: goto label_3b40cc;
        case 0x3b40d0u: goto label_3b40d0;
        case 0x3b40d4u: goto label_3b40d4;
        case 0x3b40d8u: goto label_3b40d8;
        case 0x3b40dcu: goto label_3b40dc;
        case 0x3b40e0u: goto label_3b40e0;
        case 0x3b40e4u: goto label_3b40e4;
        case 0x3b40e8u: goto label_3b40e8;
        case 0x3b40ecu: goto label_3b40ec;
        case 0x3b40f0u: goto label_3b40f0;
        case 0x3b40f4u: goto label_3b40f4;
        case 0x3b40f8u: goto label_3b40f8;
        case 0x3b40fcu: goto label_3b40fc;
        case 0x3b4100u: goto label_3b4100;
        case 0x3b4104u: goto label_3b4104;
        case 0x3b4108u: goto label_3b4108;
        case 0x3b410cu: goto label_3b410c;
        case 0x3b4110u: goto label_3b4110;
        case 0x3b4114u: goto label_3b4114;
        case 0x3b4118u: goto label_3b4118;
        case 0x3b411cu: goto label_3b411c;
        case 0x3b4120u: goto label_3b4120;
        case 0x3b4124u: goto label_3b4124;
        case 0x3b4128u: goto label_3b4128;
        case 0x3b412cu: goto label_3b412c;
        case 0x3b4130u: goto label_3b4130;
        case 0x3b4134u: goto label_3b4134;
        case 0x3b4138u: goto label_3b4138;
        case 0x3b413cu: goto label_3b413c;
        case 0x3b4140u: goto label_3b4140;
        case 0x3b4144u: goto label_3b4144;
        case 0x3b4148u: goto label_3b4148;
        case 0x3b414cu: goto label_3b414c;
        case 0x3b4150u: goto label_3b4150;
        case 0x3b4154u: goto label_3b4154;
        case 0x3b4158u: goto label_3b4158;
        case 0x3b415cu: goto label_3b415c;
        case 0x3b4160u: goto label_3b4160;
        case 0x3b4164u: goto label_3b4164;
        case 0x3b4168u: goto label_3b4168;
        case 0x3b416cu: goto label_3b416c;
        case 0x3b4170u: goto label_3b4170;
        case 0x3b4174u: goto label_3b4174;
        case 0x3b4178u: goto label_3b4178;
        case 0x3b417cu: goto label_3b417c;
        case 0x3b4180u: goto label_3b4180;
        case 0x3b4184u: goto label_3b4184;
        case 0x3b4188u: goto label_3b4188;
        case 0x3b418cu: goto label_3b418c;
        case 0x3b4190u: goto label_3b4190;
        case 0x3b4194u: goto label_3b4194;
        case 0x3b4198u: goto label_3b4198;
        case 0x3b419cu: goto label_3b419c;
        case 0x3b41a0u: goto label_3b41a0;
        case 0x3b41a4u: goto label_3b41a4;
        case 0x3b41a8u: goto label_3b41a8;
        case 0x3b41acu: goto label_3b41ac;
        case 0x3b41b0u: goto label_3b41b0;
        case 0x3b41b4u: goto label_3b41b4;
        case 0x3b41b8u: goto label_3b41b8;
        case 0x3b41bcu: goto label_3b41bc;
        case 0x3b41c0u: goto label_3b41c0;
        case 0x3b41c4u: goto label_3b41c4;
        case 0x3b41c8u: goto label_3b41c8;
        case 0x3b41ccu: goto label_3b41cc;
        case 0x3b41d0u: goto label_3b41d0;
        case 0x3b41d4u: goto label_3b41d4;
        case 0x3b41d8u: goto label_3b41d8;
        case 0x3b41dcu: goto label_3b41dc;
        case 0x3b41e0u: goto label_3b41e0;
        case 0x3b41e4u: goto label_3b41e4;
        case 0x3b41e8u: goto label_3b41e8;
        case 0x3b41ecu: goto label_3b41ec;
        case 0x3b41f0u: goto label_3b41f0;
        case 0x3b41f4u: goto label_3b41f4;
        case 0x3b41f8u: goto label_3b41f8;
        case 0x3b41fcu: goto label_3b41fc;
        case 0x3b4200u: goto label_3b4200;
        case 0x3b4204u: goto label_3b4204;
        default: break;
    }

    ctx->pc = 0x3b3c38u;

label_3b3c38:
    // 0x3b3c38: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x3b3c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_3b3c3c:
    // 0x3b3c3c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x3b3c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_3b3c40:
    // 0x3b3c40: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3b3c40u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b3c44:
    // 0x3b3c44: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x3b3c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_3b3c48:
    // 0x3b3c48: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x3b3c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_3b3c4c:
    // 0x3b3c4c: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x3b3c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_3b3c50:
    // 0x3b3c50: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x3b3c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_3b3c54:
    // 0x3b3c54: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3b3c54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3b3c58:
    // 0x3b3c58: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x3b3c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_3b3c5c:
    // 0x3b3c5c: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x3b3c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_3b3c60:
    // 0x3b3c60: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x3b3c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_3b3c64:
    // 0x3b3c64: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x3b3c64u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3b3c68:
    // 0x3b3c68: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x3b3c68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
label_3b3c6c:
    // 0x3b3c6c: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x3b3c6cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_3b3c70:
    // 0x3b3c70: 0x8fb10138  lw          $s1, 0x138($sp)
    ctx->pc = 0x3b3c70u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
label_3b3c74:
    // 0x3b3c74: 0x8fb00140  lw          $s0, 0x140($sp)
    ctx->pc = 0x3b3c74u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
label_3b3c78:
    // 0x3b3c78: 0xafa70064  sw          $a3, 0x64($sp)
    ctx->pc = 0x3b3c78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 7));
label_3b3c7c:
    // 0x3b3c7c: 0x8fb30120  lw          $s3, 0x120($sp)
    ctx->pc = 0x3b3c7cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
label_3b3c80:
    // 0x3b3c80: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x3b3c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_3b3c84:
    // 0x3b3c84: 0xafa90068  sw          $t1, 0x68($sp)
    ctx->pc = 0x3b3c84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 9));
label_3b3c88:
    // 0x3b3c88: 0xafaa006c  sw          $t2, 0x6C($sp)
    ctx->pc = 0x3b3c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 10));
label_3b3c8c:
    // 0x3b3c8c: 0x8fb50128  lw          $s5, 0x128($sp)
    ctx->pc = 0x3b3c8cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_3b3c90:
    // 0x3b3c90: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x3b3c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_3b3c94:
    // 0x3b3c94: 0xc115cd0  jal         func_457340
label_3b3c98:
    if (ctx->pc == 0x3B3C98u) {
        ctx->pc = 0x3B3C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3C94u;
        // 0x3b3c98: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3C9Cu;
        goto label_3b3c9c;
    }
    ctx->pc = 0x3B3C94u;
    SET_GPR_U32(ctx, 31, 0x3B3C9Cu);
    ctx->pc = 0x3B3C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3C94u;
    // 0x3b3c98: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3B3C94u, 0x3B3C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3C9Cu;
label_3b3c9c:
    // 0x3b3c9c: 0xc1197a4  jal         func_465E90
label_3b3ca0:
    if (ctx->pc == 0x3B3CA0u) {
        ctx->pc = 0x3B3CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3C9Cu;
        // 0x3b3ca0: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3CA4u;
        goto label_3b3ca4;
    }
    ctx->pc = 0x3B3C9Cu;
    SET_GPR_U32(ctx, 31, 0x3B3CA4u);
    ctx->pc = 0x3B3CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3C9Cu;
    // 0x3b3ca0: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3B3C9Cu, 0x3B3CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3CA4u;
label_3b3ca4:
    // 0x3b3ca4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b3ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b3ca8:
    // 0x3b3ca8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b3ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b3cac:
    // 0x3b3cac: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x3b3cacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_3b3cb0:
    // 0x3b3cb0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3b3cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b3cb4:
    // 0x3b3cb4: 0x24631e00  addiu       $v1, $v1, 0x1E00
    ctx->pc = 0x3b3cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7680));
label_3b3cb8:
    // 0x3b3cb8: 0x24a51e30  addiu       $a1, $a1, 0x1E30
    ctx->pc = 0x3b3cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7728));
label_3b3cbc:
    // 0x3b3cbc: 0x24421dd8  addiu       $v0, $v0, 0x1DD8
    ctx->pc = 0x3b3cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7640));
label_3b3cc0:
    // 0x3b3cc0: 0xae92002c  sw          $s2, 0x2C($s4)
    ctx->pc = 0x3b3cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 18));
label_3b3cc4:
    // 0x3b3cc4: 0xae800014  sw          $zero, 0x14($s4)
    ctx->pc = 0x3b3cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
label_3b3cc8:
    // 0x3b3cc8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3b3cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b3ccc:
    // 0x3b3ccc: 0xae800018  sw          $zero, 0x18($s4)
    ctx->pc = 0x3b3cccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 0));
label_3b3cd0:
    // 0x3b3cd0: 0xae800028  sw          $zero, 0x28($s4)
    ctx->pc = 0x3b3cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 0));
label_3b3cd4:
    // 0x3b3cd4: 0xae900010  sw          $s0, 0x10($s4)
    ctx->pc = 0x3b3cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
label_3b3cd8:
    // 0x3b3cd8: 0xae91001c  sw          $s1, 0x1C($s4)
    ctx->pc = 0x3b3cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 17));
label_3b3cdc:
    // 0x3b3cdc: 0xae860024  sw          $a2, 0x24($s4)
    ctx->pc = 0x3b3cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 6));
label_3b3ce0:
    // 0x3b3ce0: 0xae860020  sw          $a2, 0x20($s4)
    ctx->pc = 0x3b3ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 6));
label_3b3ce4:
    // 0x3b3ce4: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x3b3ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
label_3b3ce8:
    // 0x3b3ce8: 0xae850004  sw          $a1, 0x4($s4)
    ctx->pc = 0x3b3ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 5));
label_3b3cec:
    // 0x3b3cec: 0xc115d28  jal         func_4574A0
label_3b3cf0:
    if (ctx->pc == 0x3B3CF0u) {
        ctx->pc = 0x3B3CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3CECu;
        // 0x3b3cf0: 0xae82000c  sw          $v0, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3CF4u;
        goto label_3b3cf4;
    }
    ctx->pc = 0x3B3CECu;
    SET_GPR_U32(ctx, 31, 0x3B3CF4u);
    ctx->pc = 0x3B3CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3CECu;
    // 0x3b3cf0: 0xae82000c  sw          $v0, 0xC($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3B3CECu, 0x3B3CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3CF4u;
label_3b3cf4:
    // 0x3b3cf4: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b3cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3b3cf8:
    // 0x3b3cf8: 0xc0ec210  jal         func_3B0840
label_3b3cfc:
    if (ctx->pc == 0x3B3CFCu) {
        ctx->pc = 0x3B3CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3CF8u;
        // 0x3b3cfc: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3D00u;
        goto label_3b3d00;
    }
    ctx->pc = 0x3B3CF8u;
    SET_GPR_U32(ctx, 31, 0x3B3D00u);
    ctx->pc = 0x3B3CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3CF8u;
    // 0x3b3cfc: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3B3CF8u, 0x3B3D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3D00u;
label_3b3d00:
    // 0x3b3d00: 0xc115ad6  jal         func_456B58
label_3b3d04:
    if (ctx->pc == 0x3B3D04u) {
        ctx->pc = 0x3B3D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3D00u;
        // 0x3b3d04: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3D08u;
        goto label_3b3d08;
    }
    ctx->pc = 0x3B3D00u;
    SET_GPR_U32(ctx, 31, 0x3B3D08u);
    ctx->pc = 0x3B3D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3D00u;
    // 0x3b3d04: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3B3D00u, 0x3B3D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3D08u;
label_3b3d08:
    // 0x3b3d08: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b3d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b3d0c:
    // 0x3b3d0c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3b3d0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3b3d10:
    // 0x3b3d10: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3b3d10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3b3d14:
    // 0x3b3d14: 0xa0f809  jalr        $a1
label_3b3d18:
    if (ctx->pc == 0x3B3D18u) {
        ctx->pc = 0x3B3D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3D14u;
        // 0x3b3d18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3D1Cu;
        goto label_3b3d1c;
    }
    ctx->pc = 0x3B3D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B3D1Cu);
        ctx->pc = 0x3B3D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3D14u;
        // 0x3b3d18: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3D14u, 0x3B3D1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3D1Cu;
label_3b3d1c:
    // 0x3b3d1c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b3d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b3d20:
    // 0x3b3d20: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3b3d20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3b3d24:
    // 0x3b3d24: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x3b3d24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3b3d28:
    // 0x3b3d28: 0xa0f809  jalr        $a1
label_3b3d2c:
    if (ctx->pc == 0x3B3D2Cu) {
        ctx->pc = 0x3B3D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3D28u;
        // 0x3b3d2c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3D30u;
        goto label_3b3d30;
    }
    ctx->pc = 0x3B3D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B3D30u);
        ctx->pc = 0x3B3D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3D28u;
        // 0x3b3d2c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3D28u, 0x3B3D30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3D30u;
label_3b3d30:
    // 0x3b3d30: 0xc117170  jal         func_45C5C0
label_3b3d34:
    if (ctx->pc == 0x3B3D34u) {
        ctx->pc = 0x3B3D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3D30u;
        // 0x3b3d34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3D38u;
        goto label_3b3d38;
    }
    ctx->pc = 0x3B3D30u;
    SET_GPR_U32(ctx, 31, 0x3B3D38u);
    ctx->pc = 0x3B3D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3D30u;
    // 0x3b3d34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B3D30u, 0x3B3D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3D38u;
label_3b3d38:
    // 0x3b3d38: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3b3d38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b3d3c:
    // 0x3b3d3c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3b3d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3b3d40:
    // 0x3b3d40: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x3b3d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3b3d44:
    // 0x3b3d44: 0xc11600c  jal         func_458030
label_3b3d48:
    if (ctx->pc == 0x3B3D48u) {
        ctx->pc = 0x3B3D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3D44u;
        // 0x3b3d48: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3D4Cu;
        goto label_3b3d4c;
    }
    ctx->pc = 0x3B3D44u;
    SET_GPR_U32(ctx, 31, 0x3B3D4Cu);
    ctx->pc = 0x3B3D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3D44u;
    // 0x3b3d48: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x3B3D44u, 0x3B3D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3D4Cu;
label_3b3d4c:
    // 0x3b3d4c: 0x8f8543e4  lw          $a1, 0x43E4($gp)
    ctx->pc = 0x3b3d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17380)));
label_3b3d50:
    // 0x3b3d50: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3b3d50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3b3d54:
    // 0x3b3d54: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3b3d54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3b3d58:
    // 0x3b3d58: 0xc1161a0  jal         func_458680
label_3b3d5c:
    if (ctx->pc == 0x3B3D5Cu) {
        ctx->pc = 0x3B3D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3D58u;
        // 0x3b3d5c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3D60u;
        goto label_3b3d60;
    }
    ctx->pc = 0x3B3D58u;
    SET_GPR_U32(ctx, 31, 0x3B3D60u);
    ctx->pc = 0x3B3D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3D58u;
    // 0x3b3d5c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3B3D58u, 0x3B3D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3D60u;
label_3b3d60:
    // 0x3b3d60: 0x56b6000d  bnel        $s5, $s6, . + 4 + (0xD << 2)
label_3b3d64:
    if (ctx->pc == 0x3B3D64u) {
        ctx->pc = 0x3B3D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3D60u;
        // 0x3b3d64: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3D68u;
        goto label_3b3d68;
    }
    ctx->pc = 0x3B3D60u;
    {
        const bool branch_taken_0x3b3d60 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 22));
        if (branch_taken_0x3b3d60) {
            ctx->pc = 0x3B3D64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B3D60u;
            // 0x3b3d64: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B3D98u;
            goto label_3b3d98;
        }
    }
    ctx->pc = 0x3B3D68u;
label_3b3d68:
    // 0x3b3d68: 0x8f8543f0  lw          $a1, 0x43F0($gp)
    ctx->pc = 0x3b3d68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17392)));
label_3b3d6c:
    // 0x3b3d6c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3b3d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3b3d70:
    // 0x3b3d70: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x3b3d70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b3d74:
    // 0x3b3d74: 0xc1161a0  jal         func_458680
label_3b3d78:
    if (ctx->pc == 0x3B3D78u) {
        ctx->pc = 0x3B3D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3D74u;
        // 0x3b3d78: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3D7Cu;
        goto label_3b3d7c;
    }
    ctx->pc = 0x3B3D74u;
    SET_GPR_U32(ctx, 31, 0x3B3D7Cu);
    ctx->pc = 0x3B3D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3D74u;
    // 0x3b3d78: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3B3D74u, 0x3B3D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3D7Cu;
label_3b3d7c:
    // 0x3b3d7c: 0x8f854400  lw          $a1, 0x4400($gp)
    ctx->pc = 0x3b3d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17408)));
label_3b3d80:
    // 0x3b3d80: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3b3d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3b3d84:
    // 0x3b3d84: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x3b3d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3b3d88:
    // 0x3b3d88: 0xc1161a0  jal         func_458680
label_3b3d8c:
    if (ctx->pc == 0x3B3D8Cu) {
        ctx->pc = 0x3B3D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3D88u;
        // 0x3b3d8c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3D90u;
        goto label_3b3d90;
    }
    ctx->pc = 0x3B3D88u;
    SET_GPR_U32(ctx, 31, 0x3B3D90u);
    ctx->pc = 0x3B3D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3D88u;
    // 0x3b3d8c: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3B3D88u, 0x3B3D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3D90u;
label_3b3d90:
    // 0x3b3d90: 0x10000013  b           . + 4 + (0x13 << 2)
label_3b3d94:
    if (ctx->pc == 0x3B3D94u) {
        ctx->pc = 0x3B3D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3D90u;
        // 0x3b3d94: 0x8f854404  lw          $a1, 0x4404($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17412)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3D98u;
        goto label_3b3d98;
    }
    ctx->pc = 0x3B3D90u;
    {
        const bool branch_taken_0x3b3d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3D90u;
        // 0x3b3d94: 0x8f854404  lw          $a1, 0x4404($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17412)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3d90) {
            ctx->pc = 0x3B3DE0u;
            goto label_3b3de0;
        }
    }
    ctx->pc = 0x3B3D98u;
label_3b3d98:
    // 0x3b3d98: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3b3d98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3b3d9c:
    // 0x3b3d9c: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x3b3d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3b3da0:
    // 0x3b3da0: 0x40f809  jalr        $v0
label_3b3da4:
    if (ctx->pc == 0x3B3DA4u) {
        ctx->pc = 0x3B3DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3DA0u;
        // 0x3b3da4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3DA8u;
        goto label_3b3da8;
    }
    ctx->pc = 0x3B3DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B3DA8u);
        ctx->pc = 0x3B3DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3DA0u;
        // 0x3b3da4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3DA0u, 0x3B3DA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3DA8u;
label_3b3da8:
    // 0x3b3da8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b3da8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b3dac:
    // 0x3b3dac: 0x8f8543f0  lw          $a1, 0x43F0($gp)
    ctx->pc = 0x3b3dacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17392)));
label_3b3db0:
    // 0x3b3db0: 0x2153023  subu        $a2, $s0, $s5
    ctx->pc = 0x3b3db0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
label_3b3db4:
    // 0x3b3db4: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3b3db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3b3db8:
    // 0x3b3db8: 0x2c6102a  slt         $v0, $s6, $a2
    ctx->pc = 0x3b3db8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_3b3dbc:
    // 0x3b3dbc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x3b3dbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3b3dc0:
    // 0x3b3dc0: 0xc1161a0  jal         func_458680
label_3b3dc4:
    if (ctx->pc == 0x3B3DC4u) {
        ctx->pc = 0x3B3DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3DC0u;
        // 0x3b3dc4: 0x2300a  movz        $a2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3DC8u;
        goto label_3b3dc8;
    }
    ctx->pc = 0x3B3DC0u;
    SET_GPR_U32(ctx, 31, 0x3B3DC8u);
    ctx->pc = 0x3B3DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3DC0u;
    // 0x3b3dc4: 0x2300a  movz        $a2, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3B3DC0u, 0x3B3DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3DC8u;
label_3b3dc8:
    // 0x3b3dc8: 0x8f854400  lw          $a1, 0x4400($gp)
    ctx->pc = 0x3b3dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17408)));
label_3b3dcc:
    // 0x3b3dcc: 0x2153021  addu        $a2, $s0, $s5
    ctx->pc = 0x3b3dccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
label_3b3dd0:
    // 0x3b3dd0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3b3dd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3b3dd4:
    // 0x3b3dd4: 0xc1161a0  jal         func_458680
label_3b3dd8:
    if (ctx->pc == 0x3B3DD8u) {
        ctx->pc = 0x3B3DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3DD4u;
        // 0x3b3dd8: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3DDCu;
        goto label_3b3ddc;
    }
    ctx->pc = 0x3B3DD4u;
    SET_GPR_U32(ctx, 31, 0x3B3DDCu);
    ctx->pc = 0x3B3DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3DD4u;
    // 0x3b3dd8: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3B3DD4u, 0x3B3DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3DDCu;
label_3b3ddc:
    // 0x3b3ddc: 0x8f854404  lw          $a1, 0x4404($gp)
    ctx->pc = 0x3b3ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17412)));
label_3b3de0:
    // 0x3b3de0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3b3de0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3b3de4:
    // 0x3b3de4: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x3b3de4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3b3de8:
    // 0x3b3de8: 0xc1161a0  jal         func_458680
label_3b3dec:
    if (ctx->pc == 0x3B3DECu) {
        ctx->pc = 0x3B3DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3DE8u;
        // 0x3b3dec: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3DF0u;
        goto label_3b3df0;
    }
    ctx->pc = 0x3B3DE8u;
    SET_GPR_U32(ctx, 31, 0x3B3DF0u);
    ctx->pc = 0x3B3DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3DE8u;
    // 0x3b3dec: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x3B3DE8u, 0x3B3DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3DF0u;
label_3b3df0:
    // 0x3b3df0: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x3b3df0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_3b3df4:
    // 0x3b3df4: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x3b3df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3b3df8:
    // 0x3b3df8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3b3df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3b3dfc:
    // 0x3b3dfc: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3b3dfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3b3e00:
    // 0x3b3e00: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x3b3e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3b3e04:
    // 0x3b3e04: 0x40f809  jalr        $v0
label_3b3e08:
    if (ctx->pc == 0x3B3E08u) {
        ctx->pc = 0x3B3E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3E04u;
        // 0x3b3e08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3E0Cu;
        goto label_3b3e0c;
    }
    ctx->pc = 0x3B3E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B3E0Cu);
        ctx->pc = 0x3B3E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3E04u;
        // 0x3b3e08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3E04u, 0x3B3E0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3E0Cu;
label_3b3e0c:
    // 0x3b3e0c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3b3e0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b3e10:
    // 0x3b3e10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3b3e10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b3e14:
    // 0x3b3e14: 0x8fa20118  lw          $v0, 0x118($sp)
    ctx->pc = 0x3b3e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
label_3b3e18:
    // 0x3b3e18: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
label_3b3e1c:
    if (ctx->pc == 0x3B3E1Cu) {
        ctx->pc = 0x3B3E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3E18u;
        // 0x3b3e1c: 0x3bc30001  xori        $v1, $fp, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3E20u;
        goto label_3b3e20;
    }
    ctx->pc = 0x3B3E18u;
    {
        const bool branch_taken_0x3b3e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x3B3E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3E18u;
        // 0x3b3e1c: 0x3bc30001  xori        $v1, $fp, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3e18) {
            ctx->pc = 0x3B3E28u;
            goto label_3b3e28;
        }
    }
    ctx->pc = 0x3B3E20u;
label_3b3e20:
    // 0x3b3e20: 0x3c100004  lui         $s0, 0x4
    ctx->pc = 0x3b3e20u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4 << 16));
label_3b3e24:
    // 0x3b3e24: 0x36100040  ori         $s0, $s0, 0x40
    ctx->pc = 0x3b3e24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
label_3b3e28:
    // 0x3b3e28: 0x36024000  ori         $v0, $s0, 0x4000
    ctx->pc = 0x3b3e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16384);
label_3b3e2c:
    // 0x3b3e2c: 0x8fa50110  lw          $a1, 0x110($sp)
    ctx->pc = 0x3b3e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_3b3e30:
    // 0x3b3e30: 0x14a40003  bne         $a1, $a0, . + 4 + (0x3 << 2)
label_3b3e34:
    if (ctx->pc == 0x3B3E34u) {
        ctx->pc = 0x3B3E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3E30u;
        // 0x3b3e34: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3E38u;
        goto label_3b3e38;
    }
    ctx->pc = 0x3B3E30u;
    {
        const bool branch_taken_0x3b3e30 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x3B3E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3E30u;
        // 0x3b3e34: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3e30) {
            ctx->pc = 0x3B3E40u;
            goto label_3b3e40;
        }
    }
    ctx->pc = 0x3B3E38u;
label_3b3e38:
    // 0x3b3e38: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x3b3e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
label_3b3e3c:
    // 0x3b3e3c: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x3b3e3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_3b3e40:
    // 0x3b3e40: 0x8e84002c  lw          $a0, 0x2C($s4)
    ctx->pc = 0x3b3e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
label_3b3e44:
    // 0x3b3e44: 0xc1eb99e  jal         func_7AE678
label_3b3e48:
    if (ctx->pc == 0x3B3E48u) {
        ctx->pc = 0x3B3E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3E44u;
        // 0x3b3e48: 0x36100004  ori         $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3E4Cu;
        goto label_3b3e4c;
    }
    ctx->pc = 0x3B3E44u;
    SET_GPR_U32(ctx, 31, 0x3B3E4Cu);
    ctx->pc = 0x3B3E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3E44u;
    // 0x3b3e48: 0x36100004  ori         $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3B3E44u, 0x3B3E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3E4Cu;
label_3b3e4c:
    // 0x3b3e4c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3b3e50:
    if (ctx->pc == 0x3B3E50u) {
        ctx->pc = 0x3B3E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3E4Cu;
        // 0x3b3e50: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3E54u;
        goto label_3b3e54;
    }
    ctx->pc = 0x3B3E4Cu;
    {
        const bool branch_taken_0x3b3e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3E4Cu;
        // 0x3b3e50: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3e4c) {
            ctx->pc = 0x3B3E58u;
            goto label_3b3e58;
        }
    }
    ctx->pc = 0x3B3E54u;
label_3b3e54:
    // 0x3b3e54: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x3b3e54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_3b3e58:
    // 0x3b3e58: 0x8fa80130  lw          $t0, 0x130($sp)
    ctx->pc = 0x3b3e58u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
label_3b3e5c:
    // 0x3b3e5c: 0x3c02656e  lui         $v0, 0x656E
    ctx->pc = 0x3b3e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25966 << 16));
label_3b3e60:
    // 0x3b3e60: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x3b3e60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_3b3e64:
    // 0x3b3e64: 0x34425553  ori         $v0, $v0, 0x5553
    ctx->pc = 0x3b3e64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21843);
label_3b3e68:
    // 0x3b3e68: 0x8d040004  lw          $a0, 0x4($t0)
    ctx->pc = 0x3b3e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3b3e6c:
    // 0x3b3e6c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x3b3e6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_3b3e70:
    // 0x3b3e70: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x3b3e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_3b3e74:
    // 0x3b3e74: 0x24e71d48  addiu       $a3, $a3, 0x1D48
    ctx->pc = 0x3b3e74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7496));
label_3b3e78:
    // 0x3b3e78: 0x8e86002c  lw          $a2, 0x2C($s4)
    ctx->pc = 0x3b3e78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
label_3b3e7c:
    // 0x3b3e7c: 0x2e0582d  daddu       $t3, $s7, $zero
    ctx->pc = 0x3b3e7cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3b3e80:
    // 0x3b3e80: 0x8fa8006c  lw          $t0, 0x6C($sp)
    ctx->pc = 0x3b3e80u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
label_3b3e84:
    // 0x3b3e84: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3b3e84u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b3e88:
    // 0x3b3e88: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x3b3e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_3b3e8c:
    // 0x3b3e8c: 0xafa80008  sw          $t0, 0x8($sp)
    ctx->pc = 0x3b3e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 8));
label_3b3e90:
    // 0x3b3e90: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x3b3e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
label_3b3e94:
    // 0x3b3e94: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3b3e94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b3e98:
    // 0x3b3e98: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x3b3e98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_3b3e9c:
    // 0x3b3e9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b3e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b3ea0:
    // 0x3b3ea0: 0x8faa0064  lw          $t2, 0x64($sp)
    ctx->pc = 0x3b3ea0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_3b3ea4:
    // 0x3b3ea4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3b3ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_3b3ea8:
    // 0x3b3ea8: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x3b3ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
label_3b3eac:
    // 0x3b3eac: 0xafb20028  sw          $s2, 0x28($sp)
    ctx->pc = 0x3b3eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
label_3b3eb0:
    // 0x3b3eb0: 0xc0fdade  jal         func_3F6B78
label_3b3eb4:
    if (ctx->pc == 0x3B3EB4u) {
        ctx->pc = 0x3B3EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3EB0u;
        // 0x3b3eb4: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3EB8u;
        goto label_3b3eb8;
    }
    ctx->pc = 0x3B3EB0u;
    SET_GPR_U32(ctx, 31, 0x3B3EB8u);
    ctx->pc = 0x3B3EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3EB0u;
    // 0x3b3eb4: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6B78u, 0x3B3EB0u, 0x3B3EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3EB8u;
label_3b3eb8:
    // 0x3b3eb8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_3b3ebc:
    if (ctx->pc == 0x3B3EBCu) {
        ctx->pc = 0x3B3EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3EB8u;
        // 0x3b3ebc: 0xae820030  sw          $v0, 0x30($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3EC0u;
        goto label_3b3ec0;
    }
    ctx->pc = 0x3B3EB8u;
    {
        const bool branch_taken_0x3b3eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B3EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3EB8u;
        // 0x3b3ebc: 0xae820030  sw          $v0, 0x30($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3eb8) {
            ctx->pc = 0x3B3EE8u;
            goto label_3b3ee8;
        }
    }
    ctx->pc = 0x3B3EC0u;
label_3b3ec0:
    // 0x3b3ec0: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x3b3ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_3b3ec4:
    // 0x3b3ec4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b3ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b3ec8:
    // 0x3b3ec8: 0x24a540d8  addiu       $a1, $a1, 0x40D8
    ctx->pc = 0x3b3ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16600));
label_3b3ecc:
    // 0x3b3ecc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3b3eccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b3ed0:
    // 0x3b3ed0: 0xc0fdcee  jal         func_3F73B8
label_3b3ed4:
    if (ctx->pc == 0x3B3ED4u) {
        ctx->pc = 0x3B3ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3ED0u;
        // 0x3b3ed4: 0x24077530  addiu       $a3, $zero, 0x7530 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3ED8u;
        goto label_3b3ed8;
    }
    ctx->pc = 0x3B3ED0u;
    SET_GPR_U32(ctx, 31, 0x3B3ED8u);
    ctx->pc = 0x3B3ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3ED0u;
    // 0x3b3ed4: 0x24077530  addiu       $a3, $zero, 0x7530 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F73B8u, 0x3B3ED0u, 0x3B3ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3ED8u;
label_3b3ed8:
    // 0x3b3ed8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3b3edc:
    if (ctx->pc == 0x3B3EDCu) {
        ctx->pc = 0x3B3EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3ED8u;
        // 0x3b3edc: 0xae820030  sw          $v0, 0x30($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3EE0u;
        goto label_3b3ee0;
    }
    ctx->pc = 0x3B3ED8u;
    {
        const bool branch_taken_0x3b3ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3ED8u;
        // 0x3b3edc: 0xae820030  sw          $v0, 0x30($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3ed8) {
            ctx->pc = 0x3B3EE8u;
            goto label_3b3ee8;
        }
    }
    ctx->pc = 0x3B3EE0u;
label_3b3ee0:
    // 0x3b3ee0: 0xc0fdd78  jal         func_3F75E0
label_3b3ee4:
    if (ctx->pc == 0x3B3EE4u) {
        ctx->pc = 0x3B3EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3EE0u;
        // 0x3b3ee4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3EE8u;
        goto label_3b3ee8;
    }
    ctx->pc = 0x3B3EE0u;
    SET_GPR_U32(ctx, 31, 0x3B3EE8u);
    ctx->pc = 0x3B3EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3EE0u;
    // 0x3b3ee4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3B3EE0u, 0x3B3EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3EE8u;
label_3b3ee8:
    // 0x3b3ee8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3b3ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3b3eec:
    // 0x3b3eec: 0xc11608c  jal         func_458230
label_3b3ef0:
    if (ctx->pc == 0x3B3EF0u) {
        ctx->pc = 0x3B3EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3EECu;
        // 0x3b3ef0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3EF4u;
        goto label_3b3ef4;
    }
    ctx->pc = 0x3B3EECu;
    SET_GPR_U32(ctx, 31, 0x3B3EF4u);
    ctx->pc = 0x3B3EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3EECu;
    // 0x3b3ef0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x3B3EECu, 0x3B3EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3EF4u;
label_3b3ef4:
    // 0x3b3ef4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3b3ef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b3ef8:
    // 0x3b3ef8: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x3b3ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_3b3efc:
    // 0x3b3efc: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x3b3efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_3b3f00:
    // 0x3b3f00: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x3b3f00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3b3f04:
    // 0x3b3f04: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x3b3f04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3b3f08:
    // 0x3b3f08: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x3b3f08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3b3f0c:
    // 0x3b3f0c: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x3b3f0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3b3f10:
    // 0x3b3f10: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x3b3f10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3b3f14:
    // 0x3b3f14: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x3b3f14u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3b3f18:
    // 0x3b3f18: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x3b3f18u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3b3f1c:
    // 0x3b3f1c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x3b3f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_3b3f20:
    // 0x3b3f20: 0x3e00008  jr          $ra
label_3b3f24:
    if (ctx->pc == 0x3B3F24u) {
        ctx->pc = 0x3B3F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3F20u;
        // 0x3b3f24: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3F28u;
        goto label_3b3f28;
    }
    ctx->pc = 0x3B3F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3F20u;
        // 0x3b3f24: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3F28u;
label_3b3f28:
    // 0x3b3f28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3b3f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3b3f2c:
    // 0x3b3f2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3b3f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3b3f30:
    // 0x3b3f30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3b3f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3b3f34:
    // 0x3b3f34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b3f34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b3f38:
    // 0x3b3f38: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3b3f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3b3f3c:
    // 0x3b3f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b3f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b3f40:
    // 0x3b3f40: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x3b3f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_3b3f44:
    // 0x3b3f44: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3b3f48:
    if (ctx->pc == 0x3B3F48u) {
        ctx->pc = 0x3B3F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3F44u;
        // 0x3b3f48: 0x8e320020  lw          $s2, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3F4Cu;
        goto label_3b3f4c;
    }
    ctx->pc = 0x3B3F44u;
    {
        const bool branch_taken_0x3b3f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3F44u;
        // 0x3b3f48: 0x8e320020  lw          $s2, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3f44) {
            ctx->pc = 0x3B3F74u;
            goto label_3b3f74;
        }
    }
    ctx->pc = 0x3B3F4Cu;
label_3b3f4c:
    // 0x3b3f4c: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x3b3f4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3b3f50:
    // 0x3b3f50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b3f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b3f54:
    // 0x3b3f54: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3b3f54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b3f58:
    // 0x3b3f58: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b3f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b3f5c:
    // 0x3b3f5c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b3f5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b3f60:
    // 0x3b3f60: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b3f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b3f64:
    // 0x3b3f64: 0x60f809  jalr        $v1
label_3b3f68:
    if (ctx->pc == 0x3B3F68u) {
        ctx->pc = 0x3B3F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3F64u;
        // 0x3b3f68: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3F6Cu;
        goto label_3b3f6c;
    }
    ctx->pc = 0x3B3F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B3F6Cu);
        ctx->pc = 0x3B3F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3F64u;
        // 0x3b3f68: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3F64u, 0x3B3F6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B3F6Cu;
label_3b3f6c:
    // 0x3b3f6c: 0x10000010  b           . + 4 + (0x10 << 2)
label_3b3f70:
    if (ctx->pc == 0x3B3F70u) {
        ctx->pc = 0x3B3F74u;
        goto label_3b3f74;
    }
    ctx->pc = 0x3B3F6Cu;
    {
        const bool branch_taken_0x3b3f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b3f6c) {
            ctx->pc = 0x3B3FB0u;
            goto label_3b3fb0;
        }
    }
    ctx->pc = 0x3B3F74u;
label_3b3f74:
    // 0x3b3f74: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x3b3f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_3b3f78:
    // 0x3b3f78: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3b3f7c:
    if (ctx->pc == 0x3B3F7Cu) {
        ctx->pc = 0x3B3F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3F78u;
        // 0x3b3f7c: 0x2628000c  addiu       $t0, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3F80u;
        goto label_3b3f80;
    }
    ctx->pc = 0x3B3F78u;
    {
        const bool branch_taken_0x3b3f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3F78u;
        // 0x3b3f7c: 0x2628000c  addiu       $t0, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3f78) {
            ctx->pc = 0x3B3FB0u;
            goto label_3b3fb0;
        }
    }
    ctx->pc = 0x3B3F80u;
label_3b3f80:
    // 0x3b3f80: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x3b3f80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
label_3b3f84:
    // 0x3b3f84: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x3b3f84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3b3f88:
    // 0x3b3f88: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3b3f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
label_3b3f8c:
    // 0x3b3f8c: 0x8e26001c  lw          $a2, 0x1C($s1)
    ctx->pc = 0x3b3f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_3b3f90:
    // 0x3b3f90: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x3b3f90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b3f94:
    // 0x3b3f94: 0xc0ed6d0  jal         func_3B5B40
label_3b3f98:
    if (ctx->pc == 0x3B3F98u) {
        ctx->pc = 0x3B3F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3F94u;
        // 0x3b3f98: 0x8e27002c  lw          $a3, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3F9Cu;
        goto label_3b3f9c;
    }
    ctx->pc = 0x3B3F94u;
    SET_GPR_U32(ctx, 31, 0x3B3F9Cu);
    ctx->pc = 0x3B3F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3F94u;
    // 0x3b3f98: 0x8e27002c  lw          $a3, 0x2C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B5B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B5B40u, 0x3B3F94u, 0x3B3F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3F9Cu;
label_3b3f9c:
    // 0x3b3f9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b3f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b3fa0:
    // 0x3b3fa0: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x3b3fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3b3fa4:
    // 0x3b3fa4: 0xc115d5a  jal         func_457568
label_3b3fa8:
    if (ctx->pc == 0x3B3FA8u) {
        ctx->pc = 0x3B3FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3FA4u;
        // 0x3b3fa8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3FACu;
        goto label_3b3fac;
    }
    ctx->pc = 0x3B3FA4u;
    SET_GPR_U32(ctx, 31, 0x3B3FACu);
    ctx->pc = 0x3B3FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3FA4u;
    // 0x3b3fa8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B3FA4u, 0x3B3FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3FACu;
label_3b3fac:
    // 0x3b3fac: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x3b3facu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
label_3b3fb0:
    // 0x3b3fb0: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
label_3b3fb4:
    if (ctx->pc == 0x3B3FB4u) {
        ctx->pc = 0x3B3FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3FB0u;
        // 0x3b3fb4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3FB8u;
        goto label_3b3fb8;
    }
    ctx->pc = 0x3B3FB0u;
    {
        const bool branch_taken_0x3b3fb0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B3FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3FB0u;
        // 0x3b3fb4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3fb0) {
            ctx->pc = 0x3B3FC4u;
            goto label_3b3fc4;
        }
    }
    ctx->pc = 0x3B3FB8u;
label_3b3fb8:
    // 0x3b3fb8: 0xc115d3c  jal         func_4574F0
label_3b3fbc:
    if (ctx->pc == 0x3B3FBCu) {
        ctx->pc = 0x3B3FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3FB8u;
        // 0x3b3fbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3FC0u;
        goto label_3b3fc0;
    }
    ctx->pc = 0x3B3FB8u;
    SET_GPR_U32(ctx, 31, 0x3B3FC0u);
    ctx->pc = 0x3B3FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3FB8u;
    // 0x3b3fbc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B3FB8u, 0x3B3FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3FC0u;
label_3b3fc0:
    // 0x3b3fc0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3b3fc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b3fc4:
    // 0x3b3fc4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3b3fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b3fc8:
    // 0x3b3fc8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3b3fc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b3fcc:
    // 0x3b3fcc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3b3fccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b3fd0:
    // 0x3b3fd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3fd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b3fd4:
    // 0x3b3fd4: 0x3e00008  jr          $ra
label_3b3fd8:
    if (ctx->pc == 0x3B3FD8u) {
        ctx->pc = 0x3B3FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3FD4u;
        // 0x3b3fd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3FDCu;
        goto label_3b3fdc;
    }
    ctx->pc = 0x3B3FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3FD4u;
        // 0x3b3fd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3FDCu;
label_3b3fdc:
    // 0x3b3fdc: 0x0  nop
    ctx->pc = 0x3b3fdcu;
    // NOP
label_3b3fe0:
    // 0x3b3fe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b3fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b3fe4:
    // 0x3b3fe4: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b3fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
label_3b3fe8:
    // 0x3b3fe8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b3fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b3fec:
    // 0x3b3fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b3fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b3ff0:
    // 0x3b3ff0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b3ff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b3ff4:
    // 0x3b3ff4: 0xc0ec210  jal         func_3B0840
label_3b3ff8:
    if (ctx->pc == 0x3B3FF8u) {
        ctx->pc = 0x3B3FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3FF4u;
        // 0x3b3ff8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B3FFCu;
        goto label_3b3ffc;
    }
    ctx->pc = 0x3B3FF4u;
    SET_GPR_U32(ctx, 31, 0x3B3FFCu);
    ctx->pc = 0x3B3FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3FF4u;
    // 0x3b3ff8: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0840u, 0x3B3FF4u, 0x3B3FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3FFCu;
label_3b3ffc:
    // 0x3b3ffc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3b4000:
    if (ctx->pc == 0x3B4000u) {
        ctx->pc = 0x3B4004u;
        goto label_3b4004;
    }
    ctx->pc = 0x3B3FFCu;
    {
        const bool branch_taken_0x3b3ffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b3ffc) {
            ctx->pc = 0x3B400Cu;
            goto label_3b400c;
        }
    }
    ctx->pc = 0x3B4004u;
label_3b4004:
    // 0x3b4004: 0xc0fdd78  jal         func_3F75E0
label_3b4008:
    if (ctx->pc == 0x3B4008u) {
        ctx->pc = 0x3B4008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4004u;
        // 0x3b4008: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B400Cu;
        goto label_3b400c;
    }
    ctx->pc = 0x3B4004u;
    SET_GPR_U32(ctx, 31, 0x3B400Cu);
    ctx->pc = 0x3B4008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4004u;
    // 0x3b4008: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3B4004u, 0x3B400Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B400Cu;
label_3b400c:
    // 0x3b400c: 0xc115d3c  jal         func_4574F0
label_3b4010:
    if (ctx->pc == 0x3B4010u) {
        ctx->pc = 0x3B4010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B400Cu;
        // 0x3b4010: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4014u;
        goto label_3b4014;
    }
    ctx->pc = 0x3B400Cu;
    SET_GPR_U32(ctx, 31, 0x3B4014u);
    ctx->pc = 0x3B4010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B400Cu;
    // 0x3b4010: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B400Cu, 0x3B4014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4014u;
label_3b4014:
    // 0x3b4014: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b4014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b4018:
    // 0x3b4018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b4018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b401c:
    // 0x3b401c: 0x3e00008  jr          $ra
label_3b4020:
    if (ctx->pc == 0x3B4020u) {
        ctx->pc = 0x3B4020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B401Cu;
        // 0x3b4020: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4024u;
        goto label_3b4024;
    }
    ctx->pc = 0x3B401Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B4020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B401Cu;
        // 0x3b4020: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B401Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B4024u;
label_3b4024:
    // 0x3b4024: 0x0  nop
    ctx->pc = 0x3b4024u;
    // NOP
label_3b4028:
    // 0x3b4028: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b4028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b402c:
    // 0x3b402c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b402cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4030:
    // 0x3b4030: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b4030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b4034:
    // 0x3b4034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b4034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b4038:
    // 0x3b4038: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b4038u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b403c:
    // 0x3b403c: 0xc115d5a  jal         func_457568
label_3b4040:
    if (ctx->pc == 0x3B4040u) {
        ctx->pc = 0x3B4040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B403Cu;
        // 0x3b4040: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4044u;
        goto label_3b4044;
    }
    ctx->pc = 0x3B403Cu;
    SET_GPR_U32(ctx, 31, 0x3B4044u);
    ctx->pc = 0x3B4040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B403Cu;
    // 0x3b4040: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B403Cu, 0x3B4044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4044u;
label_3b4044:
    // 0x3b4044: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3b4044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3b4048:
    // 0x3b4048: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b4048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b404c:
    // 0x3b404c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3b404cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3b4050:
    // 0x3b4050: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b4050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b4054:
    // 0x3b4054: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b4054u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b4058:
    // 0x3b4058: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b4058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b405c:
    // 0x3b405c: 0x60f809  jalr        $v1
label_3b4060:
    if (ctx->pc == 0x3B4060u) {
        ctx->pc = 0x3B4060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B405Cu;
        // 0x3b4060: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4064u;
        goto label_3b4064;
    }
    ctx->pc = 0x3B405Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B4064u);
        ctx->pc = 0x3B4060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B405Cu;
        // 0x3b4060: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B405Cu, 0x3B4064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B4064u;
label_3b4064:
    // 0x3b4064: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3b4064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3b4068:
    // 0x3b4068: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b4068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b406c:
    // 0x3b406c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b406cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b4070:
    // 0x3b4070: 0x3e00008  jr          $ra
label_3b4074:
    if (ctx->pc == 0x3B4074u) {
        ctx->pc = 0x3B4074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4070u;
        // 0x3b4074: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4078u;
        goto label_3b4078;
    }
    ctx->pc = 0x3B4070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B4074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4070u;
        // 0x3b4074: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B4078u;
label_3b4078:
    // 0x3b4078: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b4078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3b407c:
    // 0x3b407c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b407cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3b4080:
    // 0x3b4080: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b4080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3b4084:
    // 0x3b4084: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b4084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b4088:
    // 0x3b4088: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b4088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b408c:
    // 0x3b408c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3b408cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b4090:
    // 0x3b4090: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b4090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b4094:
    // 0x3b4094: 0xc115d5a  jal         func_457568
label_3b4098:
    if (ctx->pc == 0x3B4098u) {
        ctx->pc = 0x3B4098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4094u;
        // 0x3b4098: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B409Cu;
        goto label_3b409c;
    }
    ctx->pc = 0x3B4094u;
    SET_GPR_U32(ctx, 31, 0x3B409Cu);
    ctx->pc = 0x3B4098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4094u;
    // 0x3b4098: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B4094u, 0x3B409Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B409Cu;
label_3b409c:
    // 0x3b409c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3b409cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3b40a0:
    // 0x3b40a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3b40a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b40a4:
    // 0x3b40a4: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3b40a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3b40a8:
    // 0x3b40a8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b40a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b40ac:
    // 0x3b40ac: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b40acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b40b0:
    // 0x3b40b0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b40b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b40b4:
    // 0x3b40b4: 0x60f809  jalr        $v1
label_3b40b8:
    if (ctx->pc == 0x3B40B8u) {
        ctx->pc = 0x3B40B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B40B4u;
        // 0x3b40b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B40BCu;
        goto label_3b40bc;
    }
    ctx->pc = 0x3B40B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B40BCu);
        ctx->pc = 0x3B40B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B40B4u;
        // 0x3b40b8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B40B4u, 0x3B40BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B40BCu;
label_3b40bc:
    // 0x3b40bc: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3b40bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3b40c0:
    // 0x3b40c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b40c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b40c4:
    // 0x3b40c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b40c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b40c8:
    // 0x3b40c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b40c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b40cc:
    // 0x3b40cc: 0x3e00008  jr          $ra
label_3b40d0:
    if (ctx->pc == 0x3B40D0u) {
        ctx->pc = 0x3B40D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B40CCu;
        // 0x3b40d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B40D4u;
        goto label_3b40d4;
    }
    ctx->pc = 0x3B40CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B40D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B40CCu;
        // 0x3b40d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B40CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B40D4u;
label_3b40d4:
    // 0x3b40d4: 0x0  nop
    ctx->pc = 0x3b40d4u;
    // NOP
label_3b40d8:
    // 0x3b40d8: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x3b40d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_3b40dc:
    // 0x3b40dc: 0x3c026669  lui         $v0, 0x6669
    ctx->pc = 0x3b40dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26217 << 16));
label_3b40e0:
    // 0x3b40e0: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x3b40e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
label_3b40e4:
    // 0x3b40e4: 0x34426c74  ori         $v0, $v0, 0x6C74
    ctx->pc = 0x3b40e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27764);
label_3b40e8:
    // 0x3b40e8: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x3b40e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
label_3b40ec:
    // 0x3b40ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b40ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b40f0:
    // 0x3b40f0: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x3b40f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_3b40f4:
    // 0x3b40f4: 0x10c20034  beq         $a2, $v0, . + 4 + (0x34 << 2)
label_3b40f8:
    if (ctx->pc == 0x3B40F8u) {
        ctx->pc = 0x3B40F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B40F4u;
        // 0x3b40f8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B40FCu;
        goto label_3b40fc;
    }
    ctx->pc = 0x3B40F4u;
    {
        const bool branch_taken_0x3b40f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B40F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B40F4u;
        // 0x3b40f8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b40f4) {
            ctx->pc = 0x3B41C8u;
            goto label_3b41c8;
        }
    }
    ctx->pc = 0x3B40FCu;
label_3b40fc:
    // 0x3b40fc: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x3b40fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_3b4100:
    // 0x3b4100: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_3b4104:
    if (ctx->pc == 0x3B4104u) {
        ctx->pc = 0x3B4104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4100u;
        // 0x3b4104: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4108u;
        goto label_3b4108;
    }
    ctx->pc = 0x3B4100u;
    {
        const bool branch_taken_0x3b4100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B4104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4100u;
        // 0x3b4104: 0x3c027061  lui         $v0, 0x7061 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28769 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4100) {
            ctx->pc = 0x3B4124u;
            goto label_3b4124;
        }
    }
    ctx->pc = 0x3B4108u;
label_3b4108:
    // 0x3b4108: 0x10c00016  beqz        $a2, . + 4 + (0x16 << 2)
label_3b410c:
    if (ctx->pc == 0x3B410Cu) {
        ctx->pc = 0x3B410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4108u;
        // 0x3b410c: 0x3c026475  lui         $v0, 0x6475 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25717 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4110u;
        goto label_3b4110;
    }
    ctx->pc = 0x3B4108u;
    {
        const bool branch_taken_0x3b4108 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4108u;
        // 0x3b410c: 0x3c026475  lui         $v0, 0x6475 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25717 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4108) {
            ctx->pc = 0x3B4164u;
            goto label_3b4164;
        }
    }
    ctx->pc = 0x3B4110u;
label_3b4110:
    // 0x3b4110: 0x3442706c  ori         $v0, $v0, 0x706C
    ctx->pc = 0x3b4110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28780);
label_3b4114:
    // 0x3b4114: 0x10c2002a  beq         $a2, $v0, . + 4 + (0x2A << 2)
label_3b4118:
    if (ctx->pc == 0x3B4118u) {
        ctx->pc = 0x3B4118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4114u;
        // 0x3b4118: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B411Cu;
        goto label_3b411c;
    }
    ctx->pc = 0x3B4114u;
    {
        const bool branch_taken_0x3b4114 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B4118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4114u;
        // 0x3b4118: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4114) {
            ctx->pc = 0x3B41C0u;
            goto label_3b41c0;
        }
    }
    ctx->pc = 0x3B411Cu;
label_3b411c:
    // 0x3b411c: 0x1000002f  b           . + 4 + (0x2F << 2)
label_3b4120:
    if (ctx->pc == 0x3B4120u) {
        ctx->pc = 0x3B4120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B411Cu;
        // 0x3b4120: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4124u;
        goto label_3b4124;
    }
    ctx->pc = 0x3B411Cu;
    {
        const bool branch_taken_0x3b411c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B411Cu;
        // 0x3b4120: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b411c) {
            ctx->pc = 0x3B41DCu;
            goto label_3b41dc;
        }
    }
    ctx->pc = 0x3B4124u;
label_3b4124:
    // 0x3b4124: 0x34427373  ori         $v0, $v0, 0x7373
    ctx->pc = 0x3b4124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29555);
label_3b4128:
    // 0x3b4128: 0x10c2002a  beq         $a2, $v0, . + 4 + (0x2A << 2)
label_3b412c:
    if (ctx->pc == 0x3B412Cu) {
        ctx->pc = 0x3B412Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4128u;
        // 0x3b412c: 0x46102a  slt         $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4130u;
        goto label_3b4130;
    }
    ctx->pc = 0x3B4128u;
    {
        const bool branch_taken_0x3b4128 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B412Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4128u;
        // 0x3b412c: 0x46102a  slt         $v0, $v0, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4128) {
            ctx->pc = 0x3B41D4u;
            goto label_3b41d4;
        }
    }
    ctx->pc = 0x3B4130u;
label_3b4130:
    // 0x3b4130: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_3b4134:
    if (ctx->pc == 0x3B4134u) {
        ctx->pc = 0x3B4134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4130u;
        // 0x3b4134: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4138u;
        goto label_3b4138;
    }
    ctx->pc = 0x3B4130u;
    {
        const bool branch_taken_0x3b4130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B4134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4130u;
        // 0x3b4134: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4130) {
            ctx->pc = 0x3B4150u;
            goto label_3b4150;
        }
    }
    ctx->pc = 0x3B4138u;
label_3b4138:
    // 0x3b4138: 0x3c026974  lui         $v0, 0x6974
    ctx->pc = 0x3b4138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26996 << 16));
label_3b413c:
    // 0x3b413c: 0x3442726e  ori         $v0, $v0, 0x726E
    ctx->pc = 0x3b413cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29294);
label_3b4140:
    // 0x3b4140: 0x10c2001d  beq         $a2, $v0, . + 4 + (0x1D << 2)
label_3b4144:
    if (ctx->pc == 0x3B4144u) {
        ctx->pc = 0x3B4144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4140u;
        // 0x3b4144: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4148u;
        goto label_3b4148;
    }
    ctx->pc = 0x3B4140u;
    {
        const bool branch_taken_0x3b4140 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B4144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4140u;
        // 0x3b4144: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4140) {
            ctx->pc = 0x3B41B8u;
            goto label_3b41b8;
        }
    }
    ctx->pc = 0x3B4148u;
label_3b4148:
    // 0x3b4148: 0x10000024  b           . + 4 + (0x24 << 2)
label_3b414c:
    if (ctx->pc == 0x3B414Cu) {
        ctx->pc = 0x3B414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4148u;
        // 0x3b414c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4150u;
        goto label_3b4150;
    }
    ctx->pc = 0x3B4148u;
    {
        const bool branch_taken_0x3b4148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4148u;
        // 0x3b414c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4148) {
            ctx->pc = 0x3B41DCu;
            goto label_3b41dc;
        }
    }
    ctx->pc = 0x3B4150u;
label_3b4150:
    // 0x3b4150: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3b4150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3b4154:
    // 0x3b4154: 0x10c20016  beq         $a2, $v0, . + 4 + (0x16 << 2)
label_3b4158:
    if (ctx->pc == 0x3B4158u) {
        ctx->pc = 0x3B4158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4154u;
        // 0x3b4158: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B415Cu;
        goto label_3b415c;
    }
    ctx->pc = 0x3B4154u;
    {
        const bool branch_taken_0x3b4154 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3B4158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4154u;
        // 0x3b4158: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4154) {
            ctx->pc = 0x3B41B0u;
            goto label_3b41b0;
        }
    }
    ctx->pc = 0x3B415Cu;
label_3b415c:
    // 0x3b415c: 0x1000001f  b           . + 4 + (0x1F << 2)
label_3b4160:
    if (ctx->pc == 0x3B4160u) {
        ctx->pc = 0x3B4160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B415Cu;
        // 0x3b4160: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4164u;
        goto label_3b4164;
    }
    ctx->pc = 0x3B415Cu;
    {
        const bool branch_taken_0x3b415c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B415Cu;
        // 0x3b4160: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b415c) {
            ctx->pc = 0x3B41DCu;
            goto label_3b41dc;
        }
    }
    ctx->pc = 0x3B4164u;
label_3b4164:
    // 0x3b4164: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b4164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b4168:
    // 0x3b4168: 0xc0fdd56  jal         func_3F7558
label_3b416c:
    if (ctx->pc == 0x3B416Cu) {
        ctx->pc = 0x3B416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4168u;
        // 0x3b416c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4170u;
        goto label_3b4170;
    }
    ctx->pc = 0x3B4168u;
    SET_GPR_U32(ctx, 31, 0x3B4170u);
    ctx->pc = 0x3B416Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4168u;
    // 0x3b416c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F7558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F7558u, 0x3B4168u, 0x3B4170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4170u;
label_3b4170:
    // 0x3b4170: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b4170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b4174:
    // 0x3b4174: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b4174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b4178:
    // 0x3b4178: 0xc0fe078  jal         func_3F81E0
label_3b417c:
    if (ctx->pc == 0x3B417Cu) {
        ctx->pc = 0x3B417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4178u;
        // 0x3b417c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4180u;
        goto label_3b4180;
    }
    ctx->pc = 0x3B4178u;
    SET_GPR_U32(ctx, 31, 0x3B4180u);
    ctx->pc = 0x3B417Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4178u;
    // 0x3b417c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F81E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F81E0u, 0x3B4178u, 0x3B4180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B4180u;
label_3b4180:
    // 0x3b4180: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x3b4180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3b4184:
    // 0x3b4184: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x3b4184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3b4188:
    // 0x3b4188: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3b418c:
    if (ctx->pc == 0x3B418Cu) {
        ctx->pc = 0x3B418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4188u;
        // 0x3b418c: 0xae050018  sw          $a1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4190u;
        goto label_3b4190;
    }
    ctx->pc = 0x3B4188u;
    {
        const bool branch_taken_0x3b4188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B418Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4188u;
        // 0x3b418c: 0xae050018  sw          $a1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4188) {
            ctx->pc = 0x3B419Cu;
            goto label_3b419c;
        }
    }
    ctx->pc = 0x3B4190u;
label_3b4190:
    // 0x3b4190: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3b4190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3b4194:
    // 0x3b4194: 0x10000017  b           . + 4 + (0x17 << 2)
label_3b4198:
    if (ctx->pc == 0x3B4198u) {
        ctx->pc = 0x3B4198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4194u;
        // 0x3b4198: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B419Cu;
        goto label_3b419c;
    }
    ctx->pc = 0x3B4194u;
    {
        const bool branch_taken_0x3b4194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B4198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4194u;
        // 0x3b4198: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4194) {
            ctx->pc = 0x3B41F4u;
            goto label_3b41f4;
        }
    }
    ctx->pc = 0x3B419Cu;
label_3b419c:
    // 0x3b419c: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3b419cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3b41a0:
    // 0x3b41a0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b41a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b41a4:
    // 0x3b41a4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b41a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b41a8:
    // 0x3b41a8: 0x1000000f  b           . + 4 + (0xF << 2)
label_3b41ac:
    if (ctx->pc == 0x3B41ACu) {
        ctx->pc = 0x3B41ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41A8u;
        // 0x3b41ac: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B41B0u;
        goto label_3b41b0;
    }
    ctx->pc = 0x3B41A8u;
    {
        const bool branch_taken_0x3b41a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B41ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41A8u;
        // 0x3b41ac: 0x8c43000c  lw          $v1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b41a8) {
            ctx->pc = 0x3B41E8u;
            goto label_3b41e8;
        }
    }
    ctx->pc = 0x3B41B0u;
label_3b41b0:
    // 0x3b41b0: 0x1000000a  b           . + 4 + (0xA << 2)
label_3b41b4:
    if (ctx->pc == 0x3B41B4u) {
        ctx->pc = 0x3B41B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41B0u;
        // 0x3b41b4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B41B8u;
        goto label_3b41b8;
    }
    ctx->pc = 0x3B41B0u;
    {
        const bool branch_taken_0x3b41b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B41B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41B0u;
        // 0x3b41b4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b41b0) {
            ctx->pc = 0x3B41DCu;
            goto label_3b41dc;
        }
    }
    ctx->pc = 0x3B41B8u;
label_3b41b8:
    // 0x3b41b8: 0x10000008  b           . + 4 + (0x8 << 2)
label_3b41bc:
    if (ctx->pc == 0x3B41BCu) {
        ctx->pc = 0x3B41BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41B8u;
        // 0x3b41bc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B41C0u;
        goto label_3b41c0;
    }
    ctx->pc = 0x3B41B8u;
    {
        const bool branch_taken_0x3b41b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B41BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41B8u;
        // 0x3b41bc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b41b8) {
            ctx->pc = 0x3B41DCu;
            goto label_3b41dc;
        }
    }
    ctx->pc = 0x3B41C0u;
label_3b41c0:
    // 0x3b41c0: 0x10000006  b           . + 4 + (0x6 << 2)
label_3b41c4:
    if (ctx->pc == 0x3B41C4u) {
        ctx->pc = 0x3B41C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41C0u;
        // 0x3b41c4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B41C8u;
        goto label_3b41c8;
    }
    ctx->pc = 0x3B41C0u;
    {
        const bool branch_taken_0x3b41c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B41C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41C0u;
        // 0x3b41c4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b41c0) {
            ctx->pc = 0x3B41DCu;
            goto label_3b41dc;
        }
    }
    ctx->pc = 0x3B41C8u;
label_3b41c8:
    // 0x3b41c8: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3b41c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3b41cc:
    // 0x3b41cc: 0x10000003  b           . + 4 + (0x3 << 2)
label_3b41d0:
    if (ctx->pc == 0x3B41D0u) {
        ctx->pc = 0x3B41D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41CCu;
        // 0x3b41d0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B41D4u;
        goto label_3b41d4;
    }
    ctx->pc = 0x3B41CCu;
    {
        const bool branch_taken_0x3b41cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B41D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41CCu;
        // 0x3b41d0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b41cc) {
            ctx->pc = 0x3B41DCu;
            goto label_3b41dc;
        }
    }
    ctx->pc = 0x3B41D4u;
label_3b41d4:
    // 0x3b41d4: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3b41d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3b41d8:
    // 0x3b41d8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x3b41d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_3b41dc:
    // 0x3b41dc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3b41dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3b41e0:
    // 0x3b41e0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3b41e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3b41e4:
    // 0x3b41e4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3b41e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3b41e8:
    // 0x3b41e8: 0x60f809  jalr        $v1
label_3b41ec:
    if (ctx->pc == 0x3B41ECu) {
        ctx->pc = 0x3B41ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41E8u;
        // 0x3b41ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B41F0u;
        goto label_3b41f0;
    }
    ctx->pc = 0x3B41E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B41F0u);
        ctx->pc = 0x3B41ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B41E8u;
        // 0x3b41ec: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B41E8u, 0x3B41F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B41F0u;
label_3b41f0:
    // 0x3b41f0: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3b41f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3b41f4:
    // 0x3b41f4: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x3b41f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_3b41f8:
    // 0x3b41f8: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x3b41f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_3b41fc:
    // 0x3b41fc: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3b41fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_3b4200:
    // 0x3b4200: 0x3e00008  jr          $ra
label_3b4204:
    if (ctx->pc == 0x3B4204u) {
        ctx->pc = 0x3B4204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4200u;
        // 0x3b4204: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B4208u;
        goto label_fallthrough_0x3b4200;
    }
    ctx->pc = 0x3B4200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B4204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4200u;
        // 0x3b4204: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B4200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b4200:
    ctx->pc = 0x3B4208u;
}
