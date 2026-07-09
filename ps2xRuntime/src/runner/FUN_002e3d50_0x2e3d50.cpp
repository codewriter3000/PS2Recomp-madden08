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

// Function: FUN_002e3d50
// Address: 0x2e3d50 - 0x2e4950
void FUN_002e3d50_0x2e3d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e3d50_0x2e3d50");
#endif

    switch (ctx->pc) {
        case 0x2e3d50u: goto label_2e3d50;
        case 0x2e3d54u: goto label_2e3d54;
        case 0x2e3d58u: goto label_2e3d58;
        case 0x2e3d5cu: goto label_2e3d5c;
        case 0x2e3d60u: goto label_2e3d60;
        case 0x2e3d64u: goto label_2e3d64;
        case 0x2e3d68u: goto label_2e3d68;
        case 0x2e3d6cu: goto label_2e3d6c;
        case 0x2e3d70u: goto label_2e3d70;
        case 0x2e3d74u: goto label_2e3d74;
        case 0x2e3d78u: goto label_2e3d78;
        case 0x2e3d7cu: goto label_2e3d7c;
        case 0x2e3d80u: goto label_2e3d80;
        case 0x2e3d84u: goto label_2e3d84;
        case 0x2e3d88u: goto label_2e3d88;
        case 0x2e3d8cu: goto label_2e3d8c;
        case 0x2e3d90u: goto label_2e3d90;
        case 0x2e3d94u: goto label_2e3d94;
        case 0x2e3d98u: goto label_2e3d98;
        case 0x2e3d9cu: goto label_2e3d9c;
        case 0x2e3da0u: goto label_2e3da0;
        case 0x2e3da4u: goto label_2e3da4;
        case 0x2e3da8u: goto label_2e3da8;
        case 0x2e3dacu: goto label_2e3dac;
        case 0x2e3db0u: goto label_2e3db0;
        case 0x2e3db4u: goto label_2e3db4;
        case 0x2e3db8u: goto label_2e3db8;
        case 0x2e3dbcu: goto label_2e3dbc;
        case 0x2e3dc0u: goto label_2e3dc0;
        case 0x2e3dc4u: goto label_2e3dc4;
        case 0x2e3dc8u: goto label_2e3dc8;
        case 0x2e3dccu: goto label_2e3dcc;
        case 0x2e3dd0u: goto label_2e3dd0;
        case 0x2e3dd4u: goto label_2e3dd4;
        case 0x2e3dd8u: goto label_2e3dd8;
        case 0x2e3ddcu: goto label_2e3ddc;
        case 0x2e3de0u: goto label_2e3de0;
        case 0x2e3de4u: goto label_2e3de4;
        case 0x2e3de8u: goto label_2e3de8;
        case 0x2e3decu: goto label_2e3dec;
        case 0x2e3df0u: goto label_2e3df0;
        case 0x2e3df4u: goto label_2e3df4;
        case 0x2e3df8u: goto label_2e3df8;
        case 0x2e3dfcu: goto label_2e3dfc;
        case 0x2e3e00u: goto label_2e3e00;
        case 0x2e3e04u: goto label_2e3e04;
        case 0x2e3e08u: goto label_2e3e08;
        case 0x2e3e0cu: goto label_2e3e0c;
        case 0x2e3e10u: goto label_2e3e10;
        case 0x2e3e14u: goto label_2e3e14;
        case 0x2e3e18u: goto label_2e3e18;
        case 0x2e3e1cu: goto label_2e3e1c;
        case 0x2e3e20u: goto label_2e3e20;
        case 0x2e3e24u: goto label_2e3e24;
        case 0x2e3e28u: goto label_2e3e28;
        case 0x2e3e2cu: goto label_2e3e2c;
        case 0x2e3e30u: goto label_2e3e30;
        case 0x2e3e34u: goto label_2e3e34;
        case 0x2e3e38u: goto label_2e3e38;
        case 0x2e3e3cu: goto label_2e3e3c;
        case 0x2e3e40u: goto label_2e3e40;
        case 0x2e3e44u: goto label_2e3e44;
        case 0x2e3e48u: goto label_2e3e48;
        case 0x2e3e4cu: goto label_2e3e4c;
        case 0x2e3e50u: goto label_2e3e50;
        case 0x2e3e54u: goto label_2e3e54;
        case 0x2e3e58u: goto label_2e3e58;
        case 0x2e3e5cu: goto label_2e3e5c;
        case 0x2e3e60u: goto label_2e3e60;
        case 0x2e3e64u: goto label_2e3e64;
        case 0x2e3e68u: goto label_2e3e68;
        case 0x2e3e6cu: goto label_2e3e6c;
        case 0x2e3e70u: goto label_2e3e70;
        case 0x2e3e74u: goto label_2e3e74;
        case 0x2e3e78u: goto label_2e3e78;
        case 0x2e3e7cu: goto label_2e3e7c;
        case 0x2e3e80u: goto label_2e3e80;
        case 0x2e3e84u: goto label_2e3e84;
        case 0x2e3e88u: goto label_2e3e88;
        case 0x2e3e8cu: goto label_2e3e8c;
        case 0x2e3e90u: goto label_2e3e90;
        case 0x2e3e94u: goto label_2e3e94;
        case 0x2e3e98u: goto label_2e3e98;
        case 0x2e3e9cu: goto label_2e3e9c;
        case 0x2e3ea0u: goto label_2e3ea0;
        case 0x2e3ea4u: goto label_2e3ea4;
        case 0x2e3ea8u: goto label_2e3ea8;
        case 0x2e3eacu: goto label_2e3eac;
        case 0x2e3eb0u: goto label_2e3eb0;
        case 0x2e3eb4u: goto label_2e3eb4;
        case 0x2e3eb8u: goto label_2e3eb8;
        case 0x2e3ebcu: goto label_2e3ebc;
        case 0x2e3ec0u: goto label_2e3ec0;
        case 0x2e3ec4u: goto label_2e3ec4;
        case 0x2e3ec8u: goto label_2e3ec8;
        case 0x2e3eccu: goto label_2e3ecc;
        case 0x2e3ed0u: goto label_2e3ed0;
        case 0x2e3ed4u: goto label_2e3ed4;
        case 0x2e3ed8u: goto label_2e3ed8;
        case 0x2e3edcu: goto label_2e3edc;
        case 0x2e3ee0u: goto label_2e3ee0;
        case 0x2e3ee4u: goto label_2e3ee4;
        case 0x2e3ee8u: goto label_2e3ee8;
        case 0x2e3eecu: goto label_2e3eec;
        case 0x2e3ef0u: goto label_2e3ef0;
        case 0x2e3ef4u: goto label_2e3ef4;
        case 0x2e3ef8u: goto label_2e3ef8;
        case 0x2e3efcu: goto label_2e3efc;
        case 0x2e3f00u: goto label_2e3f00;
        case 0x2e3f04u: goto label_2e3f04;
        case 0x2e3f08u: goto label_2e3f08;
        case 0x2e3f0cu: goto label_2e3f0c;
        case 0x2e3f10u: goto label_2e3f10;
        case 0x2e3f14u: goto label_2e3f14;
        case 0x2e3f18u: goto label_2e3f18;
        case 0x2e3f1cu: goto label_2e3f1c;
        case 0x2e3f20u: goto label_2e3f20;
        case 0x2e3f24u: goto label_2e3f24;
        case 0x2e3f28u: goto label_2e3f28;
        case 0x2e3f2cu: goto label_2e3f2c;
        case 0x2e3f30u: goto label_2e3f30;
        case 0x2e3f34u: goto label_2e3f34;
        case 0x2e3f38u: goto label_2e3f38;
        case 0x2e3f3cu: goto label_2e3f3c;
        case 0x2e3f40u: goto label_2e3f40;
        case 0x2e3f44u: goto label_2e3f44;
        case 0x2e3f48u: goto label_2e3f48;
        case 0x2e3f4cu: goto label_2e3f4c;
        case 0x2e3f50u: goto label_2e3f50;
        case 0x2e3f54u: goto label_2e3f54;
        case 0x2e3f58u: goto label_2e3f58;
        case 0x2e3f5cu: goto label_2e3f5c;
        case 0x2e3f60u: goto label_2e3f60;
        case 0x2e3f64u: goto label_2e3f64;
        case 0x2e3f68u: goto label_2e3f68;
        case 0x2e3f6cu: goto label_2e3f6c;
        case 0x2e3f70u: goto label_2e3f70;
        case 0x2e3f74u: goto label_2e3f74;
        case 0x2e3f78u: goto label_2e3f78;
        case 0x2e3f7cu: goto label_2e3f7c;
        case 0x2e3f80u: goto label_2e3f80;
        case 0x2e3f84u: goto label_2e3f84;
        case 0x2e3f88u: goto label_2e3f88;
        case 0x2e3f8cu: goto label_2e3f8c;
        case 0x2e3f90u: goto label_2e3f90;
        case 0x2e3f94u: goto label_2e3f94;
        case 0x2e3f98u: goto label_2e3f98;
        case 0x2e3f9cu: goto label_2e3f9c;
        case 0x2e3fa0u: goto label_2e3fa0;
        case 0x2e3fa4u: goto label_2e3fa4;
        case 0x2e3fa8u: goto label_2e3fa8;
        case 0x2e3facu: goto label_2e3fac;
        case 0x2e3fb0u: goto label_2e3fb0;
        case 0x2e3fb4u: goto label_2e3fb4;
        case 0x2e3fb8u: goto label_2e3fb8;
        case 0x2e3fbcu: goto label_2e3fbc;
        case 0x2e3fc0u: goto label_2e3fc0;
        case 0x2e3fc4u: goto label_2e3fc4;
        case 0x2e3fc8u: goto label_2e3fc8;
        case 0x2e3fccu: goto label_2e3fcc;
        case 0x2e3fd0u: goto label_2e3fd0;
        case 0x2e3fd4u: goto label_2e3fd4;
        case 0x2e3fd8u: goto label_2e3fd8;
        case 0x2e3fdcu: goto label_2e3fdc;
        case 0x2e3fe0u: goto label_2e3fe0;
        case 0x2e3fe4u: goto label_2e3fe4;
        case 0x2e3fe8u: goto label_2e3fe8;
        case 0x2e3fecu: goto label_2e3fec;
        case 0x2e3ff0u: goto label_2e3ff0;
        case 0x2e3ff4u: goto label_2e3ff4;
        case 0x2e3ff8u: goto label_2e3ff8;
        case 0x2e3ffcu: goto label_2e3ffc;
        case 0x2e4000u: goto label_2e4000;
        case 0x2e4004u: goto label_2e4004;
        case 0x2e4008u: goto label_2e4008;
        case 0x2e400cu: goto label_2e400c;
        case 0x2e4010u: goto label_2e4010;
        case 0x2e4014u: goto label_2e4014;
        case 0x2e4018u: goto label_2e4018;
        case 0x2e401cu: goto label_2e401c;
        case 0x2e4020u: goto label_2e4020;
        case 0x2e4024u: goto label_2e4024;
        case 0x2e4028u: goto label_2e4028;
        case 0x2e402cu: goto label_2e402c;
        case 0x2e4030u: goto label_2e4030;
        case 0x2e4034u: goto label_2e4034;
        case 0x2e4038u: goto label_2e4038;
        case 0x2e403cu: goto label_2e403c;
        case 0x2e4040u: goto label_2e4040;
        case 0x2e4044u: goto label_2e4044;
        case 0x2e4048u: goto label_2e4048;
        case 0x2e404cu: goto label_2e404c;
        case 0x2e4050u: goto label_2e4050;
        case 0x2e4054u: goto label_2e4054;
        case 0x2e4058u: goto label_2e4058;
        case 0x2e405cu: goto label_2e405c;
        case 0x2e4060u: goto label_2e4060;
        case 0x2e4064u: goto label_2e4064;
        case 0x2e4068u: goto label_2e4068;
        case 0x2e406cu: goto label_2e406c;
        case 0x2e4070u: goto label_2e4070;
        case 0x2e4074u: goto label_2e4074;
        case 0x2e4078u: goto label_2e4078;
        case 0x2e407cu: goto label_2e407c;
        case 0x2e4080u: goto label_2e4080;
        case 0x2e4084u: goto label_2e4084;
        case 0x2e4088u: goto label_2e4088;
        case 0x2e408cu: goto label_2e408c;
        case 0x2e4090u: goto label_2e4090;
        case 0x2e4094u: goto label_2e4094;
        case 0x2e4098u: goto label_2e4098;
        case 0x2e409cu: goto label_2e409c;
        case 0x2e40a0u: goto label_2e40a0;
        case 0x2e40a4u: goto label_2e40a4;
        case 0x2e40a8u: goto label_2e40a8;
        case 0x2e40acu: goto label_2e40ac;
        case 0x2e40b0u: goto label_2e40b0;
        case 0x2e40b4u: goto label_2e40b4;
        case 0x2e40b8u: goto label_2e40b8;
        case 0x2e40bcu: goto label_2e40bc;
        case 0x2e40c0u: goto label_2e40c0;
        case 0x2e40c4u: goto label_2e40c4;
        case 0x2e40c8u: goto label_2e40c8;
        case 0x2e40ccu: goto label_2e40cc;
        case 0x2e40d0u: goto label_2e40d0;
        case 0x2e40d4u: goto label_2e40d4;
        case 0x2e40d8u: goto label_2e40d8;
        case 0x2e40dcu: goto label_2e40dc;
        case 0x2e40e0u: goto label_2e40e0;
        case 0x2e40e4u: goto label_2e40e4;
        case 0x2e40e8u: goto label_2e40e8;
        case 0x2e40ecu: goto label_2e40ec;
        case 0x2e40f0u: goto label_2e40f0;
        case 0x2e40f4u: goto label_2e40f4;
        case 0x2e40f8u: goto label_2e40f8;
        case 0x2e40fcu: goto label_2e40fc;
        case 0x2e4100u: goto label_2e4100;
        case 0x2e4104u: goto label_2e4104;
        case 0x2e4108u: goto label_2e4108;
        case 0x2e410cu: goto label_2e410c;
        case 0x2e4110u: goto label_2e4110;
        case 0x2e4114u: goto label_2e4114;
        case 0x2e4118u: goto label_2e4118;
        case 0x2e411cu: goto label_2e411c;
        case 0x2e4120u: goto label_2e4120;
        case 0x2e4124u: goto label_2e4124;
        case 0x2e4128u: goto label_2e4128;
        case 0x2e412cu: goto label_2e412c;
        case 0x2e4130u: goto label_2e4130;
        case 0x2e4134u: goto label_2e4134;
        case 0x2e4138u: goto label_2e4138;
        case 0x2e413cu: goto label_2e413c;
        case 0x2e4140u: goto label_2e4140;
        case 0x2e4144u: goto label_2e4144;
        case 0x2e4148u: goto label_2e4148;
        case 0x2e414cu: goto label_2e414c;
        case 0x2e4150u: goto label_2e4150;
        case 0x2e4154u: goto label_2e4154;
        case 0x2e4158u: goto label_2e4158;
        case 0x2e415cu: goto label_2e415c;
        case 0x2e4160u: goto label_2e4160;
        case 0x2e4164u: goto label_2e4164;
        case 0x2e4168u: goto label_2e4168;
        case 0x2e416cu: goto label_2e416c;
        case 0x2e4170u: goto label_2e4170;
        case 0x2e4174u: goto label_2e4174;
        case 0x2e4178u: goto label_2e4178;
        case 0x2e417cu: goto label_2e417c;
        case 0x2e4180u: goto label_2e4180;
        case 0x2e4184u: goto label_2e4184;
        case 0x2e4188u: goto label_2e4188;
        case 0x2e418cu: goto label_2e418c;
        case 0x2e4190u: goto label_2e4190;
        case 0x2e4194u: goto label_2e4194;
        case 0x2e4198u: goto label_2e4198;
        case 0x2e419cu: goto label_2e419c;
        case 0x2e41a0u: goto label_2e41a0;
        case 0x2e41a4u: goto label_2e41a4;
        case 0x2e41a8u: goto label_2e41a8;
        case 0x2e41acu: goto label_2e41ac;
        case 0x2e41b0u: goto label_2e41b0;
        case 0x2e41b4u: goto label_2e41b4;
        case 0x2e41b8u: goto label_2e41b8;
        case 0x2e41bcu: goto label_2e41bc;
        case 0x2e41c0u: goto label_2e41c0;
        case 0x2e41c4u: goto label_2e41c4;
        case 0x2e41c8u: goto label_2e41c8;
        case 0x2e41ccu: goto label_2e41cc;
        case 0x2e41d0u: goto label_2e41d0;
        case 0x2e41d4u: goto label_2e41d4;
        case 0x2e41d8u: goto label_2e41d8;
        case 0x2e41dcu: goto label_2e41dc;
        case 0x2e41e0u: goto label_2e41e0;
        case 0x2e41e4u: goto label_2e41e4;
        case 0x2e41e8u: goto label_2e41e8;
        case 0x2e41ecu: goto label_2e41ec;
        case 0x2e41f0u: goto label_2e41f0;
        case 0x2e41f4u: goto label_2e41f4;
        case 0x2e41f8u: goto label_2e41f8;
        case 0x2e41fcu: goto label_2e41fc;
        case 0x2e4200u: goto label_2e4200;
        case 0x2e4204u: goto label_2e4204;
        case 0x2e4208u: goto label_2e4208;
        case 0x2e420cu: goto label_2e420c;
        case 0x2e4210u: goto label_2e4210;
        case 0x2e4214u: goto label_2e4214;
        case 0x2e4218u: goto label_2e4218;
        case 0x2e421cu: goto label_2e421c;
        case 0x2e4220u: goto label_2e4220;
        case 0x2e4224u: goto label_2e4224;
        case 0x2e4228u: goto label_2e4228;
        case 0x2e422cu: goto label_2e422c;
        case 0x2e4230u: goto label_2e4230;
        case 0x2e4234u: goto label_2e4234;
        case 0x2e4238u: goto label_2e4238;
        case 0x2e423cu: goto label_2e423c;
        case 0x2e4240u: goto label_2e4240;
        case 0x2e4244u: goto label_2e4244;
        case 0x2e4248u: goto label_2e4248;
        case 0x2e424cu: goto label_2e424c;
        case 0x2e4250u: goto label_2e4250;
        case 0x2e4254u: goto label_2e4254;
        case 0x2e4258u: goto label_2e4258;
        case 0x2e425cu: goto label_2e425c;
        case 0x2e4260u: goto label_2e4260;
        case 0x2e4264u: goto label_2e4264;
        case 0x2e4268u: goto label_2e4268;
        case 0x2e426cu: goto label_2e426c;
        case 0x2e4270u: goto label_2e4270;
        case 0x2e4274u: goto label_2e4274;
        case 0x2e4278u: goto label_2e4278;
        case 0x2e427cu: goto label_2e427c;
        case 0x2e4280u: goto label_2e4280;
        case 0x2e4284u: goto label_2e4284;
        case 0x2e4288u: goto label_2e4288;
        case 0x2e428cu: goto label_2e428c;
        case 0x2e4290u: goto label_2e4290;
        case 0x2e4294u: goto label_2e4294;
        case 0x2e4298u: goto label_2e4298;
        case 0x2e429cu: goto label_2e429c;
        case 0x2e42a0u: goto label_2e42a0;
        case 0x2e42a4u: goto label_2e42a4;
        case 0x2e42a8u: goto label_2e42a8;
        case 0x2e42acu: goto label_2e42ac;
        case 0x2e42b0u: goto label_2e42b0;
        case 0x2e42b4u: goto label_2e42b4;
        case 0x2e42b8u: goto label_2e42b8;
        case 0x2e42bcu: goto label_2e42bc;
        case 0x2e42c0u: goto label_2e42c0;
        case 0x2e42c4u: goto label_2e42c4;
        case 0x2e42c8u: goto label_2e42c8;
        case 0x2e42ccu: goto label_2e42cc;
        case 0x2e42d0u: goto label_2e42d0;
        case 0x2e42d4u: goto label_2e42d4;
        case 0x2e42d8u: goto label_2e42d8;
        case 0x2e42dcu: goto label_2e42dc;
        case 0x2e42e0u: goto label_2e42e0;
        case 0x2e42e4u: goto label_2e42e4;
        case 0x2e42e8u: goto label_2e42e8;
        case 0x2e42ecu: goto label_2e42ec;
        case 0x2e42f0u: goto label_2e42f0;
        case 0x2e42f4u: goto label_2e42f4;
        case 0x2e42f8u: goto label_2e42f8;
        case 0x2e42fcu: goto label_2e42fc;
        case 0x2e4300u: goto label_2e4300;
        case 0x2e4304u: goto label_2e4304;
        case 0x2e4308u: goto label_2e4308;
        case 0x2e430cu: goto label_2e430c;
        case 0x2e4310u: goto label_2e4310;
        case 0x2e4314u: goto label_2e4314;
        case 0x2e4318u: goto label_2e4318;
        case 0x2e431cu: goto label_2e431c;
        case 0x2e4320u: goto label_2e4320;
        case 0x2e4324u: goto label_2e4324;
        case 0x2e4328u: goto label_2e4328;
        case 0x2e432cu: goto label_2e432c;
        case 0x2e4330u: goto label_2e4330;
        case 0x2e4334u: goto label_2e4334;
        case 0x2e4338u: goto label_2e4338;
        case 0x2e433cu: goto label_2e433c;
        case 0x2e4340u: goto label_2e4340;
        case 0x2e4344u: goto label_2e4344;
        case 0x2e4348u: goto label_2e4348;
        case 0x2e434cu: goto label_2e434c;
        case 0x2e4350u: goto label_2e4350;
        case 0x2e4354u: goto label_2e4354;
        case 0x2e4358u: goto label_2e4358;
        case 0x2e435cu: goto label_2e435c;
        case 0x2e4360u: goto label_2e4360;
        case 0x2e4364u: goto label_2e4364;
        case 0x2e4368u: goto label_2e4368;
        case 0x2e436cu: goto label_2e436c;
        case 0x2e4370u: goto label_2e4370;
        case 0x2e4374u: goto label_2e4374;
        case 0x2e4378u: goto label_2e4378;
        case 0x2e437cu: goto label_2e437c;
        case 0x2e4380u: goto label_2e4380;
        case 0x2e4384u: goto label_2e4384;
        case 0x2e4388u: goto label_2e4388;
        case 0x2e438cu: goto label_2e438c;
        case 0x2e4390u: goto label_2e4390;
        case 0x2e4394u: goto label_2e4394;
        case 0x2e4398u: goto label_2e4398;
        case 0x2e439cu: goto label_2e439c;
        case 0x2e43a0u: goto label_2e43a0;
        case 0x2e43a4u: goto label_2e43a4;
        case 0x2e43a8u: goto label_2e43a8;
        case 0x2e43acu: goto label_2e43ac;
        case 0x2e43b0u: goto label_2e43b0;
        case 0x2e43b4u: goto label_2e43b4;
        case 0x2e43b8u: goto label_2e43b8;
        case 0x2e43bcu: goto label_2e43bc;
        case 0x2e43c0u: goto label_2e43c0;
        case 0x2e43c4u: goto label_2e43c4;
        case 0x2e43c8u: goto label_2e43c8;
        case 0x2e43ccu: goto label_2e43cc;
        case 0x2e43d0u: goto label_2e43d0;
        case 0x2e43d4u: goto label_2e43d4;
        case 0x2e43d8u: goto label_2e43d8;
        case 0x2e43dcu: goto label_2e43dc;
        case 0x2e43e0u: goto label_2e43e0;
        case 0x2e43e4u: goto label_2e43e4;
        case 0x2e43e8u: goto label_2e43e8;
        case 0x2e43ecu: goto label_2e43ec;
        case 0x2e43f0u: goto label_2e43f0;
        case 0x2e43f4u: goto label_2e43f4;
        case 0x2e43f8u: goto label_2e43f8;
        case 0x2e43fcu: goto label_2e43fc;
        case 0x2e4400u: goto label_2e4400;
        case 0x2e4404u: goto label_2e4404;
        case 0x2e4408u: goto label_2e4408;
        case 0x2e440cu: goto label_2e440c;
        case 0x2e4410u: goto label_2e4410;
        case 0x2e4414u: goto label_2e4414;
        case 0x2e4418u: goto label_2e4418;
        case 0x2e441cu: goto label_2e441c;
        case 0x2e4420u: goto label_2e4420;
        case 0x2e4424u: goto label_2e4424;
        case 0x2e4428u: goto label_2e4428;
        case 0x2e442cu: goto label_2e442c;
        case 0x2e4430u: goto label_2e4430;
        case 0x2e4434u: goto label_2e4434;
        case 0x2e4438u: goto label_2e4438;
        case 0x2e443cu: goto label_2e443c;
        case 0x2e4440u: goto label_2e4440;
        case 0x2e4444u: goto label_2e4444;
        case 0x2e4448u: goto label_2e4448;
        case 0x2e444cu: goto label_2e444c;
        case 0x2e4450u: goto label_2e4450;
        case 0x2e4454u: goto label_2e4454;
        case 0x2e4458u: goto label_2e4458;
        case 0x2e445cu: goto label_2e445c;
        case 0x2e4460u: goto label_2e4460;
        case 0x2e4464u: goto label_2e4464;
        case 0x2e4468u: goto label_2e4468;
        case 0x2e446cu: goto label_2e446c;
        case 0x2e4470u: goto label_2e4470;
        case 0x2e4474u: goto label_2e4474;
        case 0x2e4478u: goto label_2e4478;
        case 0x2e447cu: goto label_2e447c;
        case 0x2e4480u: goto label_2e4480;
        case 0x2e4484u: goto label_2e4484;
        case 0x2e4488u: goto label_2e4488;
        case 0x2e448cu: goto label_2e448c;
        case 0x2e4490u: goto label_2e4490;
        case 0x2e4494u: goto label_2e4494;
        case 0x2e4498u: goto label_2e4498;
        case 0x2e449cu: goto label_2e449c;
        case 0x2e44a0u: goto label_2e44a0;
        case 0x2e44a4u: goto label_2e44a4;
        case 0x2e44a8u: goto label_2e44a8;
        case 0x2e44acu: goto label_2e44ac;
        case 0x2e44b0u: goto label_2e44b0;
        case 0x2e44b4u: goto label_2e44b4;
        case 0x2e44b8u: goto label_2e44b8;
        case 0x2e44bcu: goto label_2e44bc;
        case 0x2e44c0u: goto label_2e44c0;
        case 0x2e44c4u: goto label_2e44c4;
        case 0x2e44c8u: goto label_2e44c8;
        case 0x2e44ccu: goto label_2e44cc;
        case 0x2e44d0u: goto label_2e44d0;
        case 0x2e44d4u: goto label_2e44d4;
        case 0x2e44d8u: goto label_2e44d8;
        case 0x2e44dcu: goto label_2e44dc;
        case 0x2e44e0u: goto label_2e44e0;
        case 0x2e44e4u: goto label_2e44e4;
        case 0x2e44e8u: goto label_2e44e8;
        case 0x2e44ecu: goto label_2e44ec;
        case 0x2e44f0u: goto label_2e44f0;
        case 0x2e44f4u: goto label_2e44f4;
        case 0x2e44f8u: goto label_2e44f8;
        case 0x2e44fcu: goto label_2e44fc;
        case 0x2e4500u: goto label_2e4500;
        case 0x2e4504u: goto label_2e4504;
        case 0x2e4508u: goto label_2e4508;
        case 0x2e450cu: goto label_2e450c;
        case 0x2e4510u: goto label_2e4510;
        case 0x2e4514u: goto label_2e4514;
        case 0x2e4518u: goto label_2e4518;
        case 0x2e451cu: goto label_2e451c;
        case 0x2e4520u: goto label_2e4520;
        case 0x2e4524u: goto label_2e4524;
        case 0x2e4528u: goto label_2e4528;
        case 0x2e452cu: goto label_2e452c;
        case 0x2e4530u: goto label_2e4530;
        case 0x2e4534u: goto label_2e4534;
        case 0x2e4538u: goto label_2e4538;
        case 0x2e453cu: goto label_2e453c;
        case 0x2e4540u: goto label_2e4540;
        case 0x2e4544u: goto label_2e4544;
        case 0x2e4548u: goto label_2e4548;
        case 0x2e454cu: goto label_2e454c;
        case 0x2e4550u: goto label_2e4550;
        case 0x2e4554u: goto label_2e4554;
        case 0x2e4558u: goto label_2e4558;
        case 0x2e455cu: goto label_2e455c;
        case 0x2e4560u: goto label_2e4560;
        case 0x2e4564u: goto label_2e4564;
        case 0x2e4568u: goto label_2e4568;
        case 0x2e456cu: goto label_2e456c;
        case 0x2e4570u: goto label_2e4570;
        case 0x2e4574u: goto label_2e4574;
        case 0x2e4578u: goto label_2e4578;
        case 0x2e457cu: goto label_2e457c;
        case 0x2e4580u: goto label_2e4580;
        case 0x2e4584u: goto label_2e4584;
        case 0x2e4588u: goto label_2e4588;
        case 0x2e458cu: goto label_2e458c;
        case 0x2e4590u: goto label_2e4590;
        case 0x2e4594u: goto label_2e4594;
        case 0x2e4598u: goto label_2e4598;
        case 0x2e459cu: goto label_2e459c;
        case 0x2e45a0u: goto label_2e45a0;
        case 0x2e45a4u: goto label_2e45a4;
        case 0x2e45a8u: goto label_2e45a8;
        case 0x2e45acu: goto label_2e45ac;
        case 0x2e45b0u: goto label_2e45b0;
        case 0x2e45b4u: goto label_2e45b4;
        case 0x2e45b8u: goto label_2e45b8;
        case 0x2e45bcu: goto label_2e45bc;
        case 0x2e45c0u: goto label_2e45c0;
        case 0x2e45c4u: goto label_2e45c4;
        case 0x2e45c8u: goto label_2e45c8;
        case 0x2e45ccu: goto label_2e45cc;
        case 0x2e45d0u: goto label_2e45d0;
        case 0x2e45d4u: goto label_2e45d4;
        case 0x2e45d8u: goto label_2e45d8;
        case 0x2e45dcu: goto label_2e45dc;
        case 0x2e45e0u: goto label_2e45e0;
        case 0x2e45e4u: goto label_2e45e4;
        case 0x2e45e8u: goto label_2e45e8;
        case 0x2e45ecu: goto label_2e45ec;
        case 0x2e45f0u: goto label_2e45f0;
        case 0x2e45f4u: goto label_2e45f4;
        case 0x2e45f8u: goto label_2e45f8;
        case 0x2e45fcu: goto label_2e45fc;
        case 0x2e4600u: goto label_2e4600;
        case 0x2e4604u: goto label_2e4604;
        case 0x2e4608u: goto label_2e4608;
        case 0x2e460cu: goto label_2e460c;
        case 0x2e4610u: goto label_2e4610;
        case 0x2e4614u: goto label_2e4614;
        case 0x2e4618u: goto label_2e4618;
        case 0x2e461cu: goto label_2e461c;
        case 0x2e4620u: goto label_2e4620;
        case 0x2e4624u: goto label_2e4624;
        case 0x2e4628u: goto label_2e4628;
        case 0x2e462cu: goto label_2e462c;
        case 0x2e4630u: goto label_2e4630;
        case 0x2e4634u: goto label_2e4634;
        case 0x2e4638u: goto label_2e4638;
        case 0x2e463cu: goto label_2e463c;
        case 0x2e4640u: goto label_2e4640;
        case 0x2e4644u: goto label_2e4644;
        case 0x2e4648u: goto label_2e4648;
        case 0x2e464cu: goto label_2e464c;
        case 0x2e4650u: goto label_2e4650;
        case 0x2e4654u: goto label_2e4654;
        case 0x2e4658u: goto label_2e4658;
        case 0x2e465cu: goto label_2e465c;
        case 0x2e4660u: goto label_2e4660;
        case 0x2e4664u: goto label_2e4664;
        case 0x2e4668u: goto label_2e4668;
        case 0x2e466cu: goto label_2e466c;
        case 0x2e4670u: goto label_2e4670;
        case 0x2e4674u: goto label_2e4674;
        case 0x2e4678u: goto label_2e4678;
        case 0x2e467cu: goto label_2e467c;
        case 0x2e4680u: goto label_2e4680;
        case 0x2e4684u: goto label_2e4684;
        case 0x2e4688u: goto label_2e4688;
        case 0x2e468cu: goto label_2e468c;
        case 0x2e4690u: goto label_2e4690;
        case 0x2e4694u: goto label_2e4694;
        case 0x2e4698u: goto label_2e4698;
        case 0x2e469cu: goto label_2e469c;
        case 0x2e46a0u: goto label_2e46a0;
        case 0x2e46a4u: goto label_2e46a4;
        case 0x2e46a8u: goto label_2e46a8;
        case 0x2e46acu: goto label_2e46ac;
        case 0x2e46b0u: goto label_2e46b0;
        case 0x2e46b4u: goto label_2e46b4;
        case 0x2e46b8u: goto label_2e46b8;
        case 0x2e46bcu: goto label_2e46bc;
        case 0x2e46c0u: goto label_2e46c0;
        case 0x2e46c4u: goto label_2e46c4;
        case 0x2e46c8u: goto label_2e46c8;
        case 0x2e46ccu: goto label_2e46cc;
        case 0x2e46d0u: goto label_2e46d0;
        case 0x2e46d4u: goto label_2e46d4;
        case 0x2e46d8u: goto label_2e46d8;
        case 0x2e46dcu: goto label_2e46dc;
        case 0x2e46e0u: goto label_2e46e0;
        case 0x2e46e4u: goto label_2e46e4;
        case 0x2e46e8u: goto label_2e46e8;
        case 0x2e46ecu: goto label_2e46ec;
        case 0x2e46f0u: goto label_2e46f0;
        case 0x2e46f4u: goto label_2e46f4;
        case 0x2e46f8u: goto label_2e46f8;
        case 0x2e46fcu: goto label_2e46fc;
        case 0x2e4700u: goto label_2e4700;
        case 0x2e4704u: goto label_2e4704;
        case 0x2e4708u: goto label_2e4708;
        case 0x2e470cu: goto label_2e470c;
        case 0x2e4710u: goto label_2e4710;
        case 0x2e4714u: goto label_2e4714;
        case 0x2e4718u: goto label_2e4718;
        case 0x2e471cu: goto label_2e471c;
        case 0x2e4720u: goto label_2e4720;
        case 0x2e4724u: goto label_2e4724;
        case 0x2e4728u: goto label_2e4728;
        case 0x2e472cu: goto label_2e472c;
        case 0x2e4730u: goto label_2e4730;
        case 0x2e4734u: goto label_2e4734;
        case 0x2e4738u: goto label_2e4738;
        case 0x2e473cu: goto label_2e473c;
        case 0x2e4740u: goto label_2e4740;
        case 0x2e4744u: goto label_2e4744;
        case 0x2e4748u: goto label_2e4748;
        case 0x2e474cu: goto label_2e474c;
        case 0x2e4750u: goto label_2e4750;
        case 0x2e4754u: goto label_2e4754;
        case 0x2e4758u: goto label_2e4758;
        case 0x2e475cu: goto label_2e475c;
        case 0x2e4760u: goto label_2e4760;
        case 0x2e4764u: goto label_2e4764;
        case 0x2e4768u: goto label_2e4768;
        case 0x2e476cu: goto label_2e476c;
        case 0x2e4770u: goto label_2e4770;
        case 0x2e4774u: goto label_2e4774;
        case 0x2e4778u: goto label_2e4778;
        case 0x2e477cu: goto label_2e477c;
        case 0x2e4780u: goto label_2e4780;
        case 0x2e4784u: goto label_2e4784;
        case 0x2e4788u: goto label_2e4788;
        case 0x2e478cu: goto label_2e478c;
        case 0x2e4790u: goto label_2e4790;
        case 0x2e4794u: goto label_2e4794;
        case 0x2e4798u: goto label_2e4798;
        case 0x2e479cu: goto label_2e479c;
        case 0x2e47a0u: goto label_2e47a0;
        case 0x2e47a4u: goto label_2e47a4;
        case 0x2e47a8u: goto label_2e47a8;
        case 0x2e47acu: goto label_2e47ac;
        case 0x2e47b0u: goto label_2e47b0;
        case 0x2e47b4u: goto label_2e47b4;
        case 0x2e47b8u: goto label_2e47b8;
        case 0x2e47bcu: goto label_2e47bc;
        case 0x2e47c0u: goto label_2e47c0;
        case 0x2e47c4u: goto label_2e47c4;
        case 0x2e47c8u: goto label_2e47c8;
        case 0x2e47ccu: goto label_2e47cc;
        case 0x2e47d0u: goto label_2e47d0;
        case 0x2e47d4u: goto label_2e47d4;
        case 0x2e47d8u: goto label_2e47d8;
        case 0x2e47dcu: goto label_2e47dc;
        case 0x2e47e0u: goto label_2e47e0;
        case 0x2e47e4u: goto label_2e47e4;
        case 0x2e47e8u: goto label_2e47e8;
        case 0x2e47ecu: goto label_2e47ec;
        case 0x2e47f0u: goto label_2e47f0;
        case 0x2e47f4u: goto label_2e47f4;
        case 0x2e47f8u: goto label_2e47f8;
        case 0x2e47fcu: goto label_2e47fc;
        case 0x2e4800u: goto label_2e4800;
        case 0x2e4804u: goto label_2e4804;
        case 0x2e4808u: goto label_2e4808;
        case 0x2e480cu: goto label_2e480c;
        case 0x2e4810u: goto label_2e4810;
        case 0x2e4814u: goto label_2e4814;
        case 0x2e4818u: goto label_2e4818;
        case 0x2e481cu: goto label_2e481c;
        case 0x2e4820u: goto label_2e4820;
        case 0x2e4824u: goto label_2e4824;
        case 0x2e4828u: goto label_2e4828;
        case 0x2e482cu: goto label_2e482c;
        case 0x2e4830u: goto label_2e4830;
        case 0x2e4834u: goto label_2e4834;
        case 0x2e4838u: goto label_2e4838;
        case 0x2e483cu: goto label_2e483c;
        case 0x2e4840u: goto label_2e4840;
        case 0x2e4844u: goto label_2e4844;
        case 0x2e4848u: goto label_2e4848;
        case 0x2e484cu: goto label_2e484c;
        case 0x2e4850u: goto label_2e4850;
        case 0x2e4854u: goto label_2e4854;
        case 0x2e4858u: goto label_2e4858;
        case 0x2e485cu: goto label_2e485c;
        case 0x2e4860u: goto label_2e4860;
        case 0x2e4864u: goto label_2e4864;
        case 0x2e4868u: goto label_2e4868;
        case 0x2e486cu: goto label_2e486c;
        case 0x2e4870u: goto label_2e4870;
        case 0x2e4874u: goto label_2e4874;
        case 0x2e4878u: goto label_2e4878;
        case 0x2e487cu: goto label_2e487c;
        case 0x2e4880u: goto label_2e4880;
        case 0x2e4884u: goto label_2e4884;
        case 0x2e4888u: goto label_2e4888;
        case 0x2e488cu: goto label_2e488c;
        case 0x2e4890u: goto label_2e4890;
        case 0x2e4894u: goto label_2e4894;
        case 0x2e4898u: goto label_2e4898;
        case 0x2e489cu: goto label_2e489c;
        case 0x2e48a0u: goto label_2e48a0;
        case 0x2e48a4u: goto label_2e48a4;
        case 0x2e48a8u: goto label_2e48a8;
        case 0x2e48acu: goto label_2e48ac;
        case 0x2e48b0u: goto label_2e48b0;
        case 0x2e48b4u: goto label_2e48b4;
        case 0x2e48b8u: goto label_2e48b8;
        case 0x2e48bcu: goto label_2e48bc;
        case 0x2e48c0u: goto label_2e48c0;
        case 0x2e48c4u: goto label_2e48c4;
        case 0x2e48c8u: goto label_2e48c8;
        case 0x2e48ccu: goto label_2e48cc;
        case 0x2e48d0u: goto label_2e48d0;
        case 0x2e48d4u: goto label_2e48d4;
        case 0x2e48d8u: goto label_2e48d8;
        case 0x2e48dcu: goto label_2e48dc;
        case 0x2e48e0u: goto label_2e48e0;
        case 0x2e48e4u: goto label_2e48e4;
        case 0x2e48e8u: goto label_2e48e8;
        case 0x2e48ecu: goto label_2e48ec;
        case 0x2e48f0u: goto label_2e48f0;
        case 0x2e48f4u: goto label_2e48f4;
        case 0x2e48f8u: goto label_2e48f8;
        case 0x2e48fcu: goto label_2e48fc;
        case 0x2e4900u: goto label_2e4900;
        case 0x2e4904u: goto label_2e4904;
        case 0x2e4908u: goto label_2e4908;
        case 0x2e490cu: goto label_2e490c;
        case 0x2e4910u: goto label_2e4910;
        case 0x2e4914u: goto label_2e4914;
        case 0x2e4918u: goto label_2e4918;
        case 0x2e491cu: goto label_2e491c;
        case 0x2e4920u: goto label_2e4920;
        case 0x2e4924u: goto label_2e4924;
        case 0x2e4928u: goto label_2e4928;
        case 0x2e492cu: goto label_2e492c;
        case 0x2e4930u: goto label_2e4930;
        case 0x2e4934u: goto label_2e4934;
        case 0x2e4938u: goto label_2e4938;
        case 0x2e493cu: goto label_2e493c;
        case 0x2e4940u: goto label_2e4940;
        case 0x2e4944u: goto label_2e4944;
        case 0x2e4948u: goto label_2e4948;
        case 0x2e494cu: goto label_2e494c;
        default: break;
    }

    ctx->pc = 0x2e3d50u;

label_2e3d50:
    // 0x2e3d50: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2e3d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2e3d54:
    // 0x2e3d54: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2e3d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2e3d58:
    // 0x2e3d58: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2e3d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2e3d5c:
    // 0x2e3d5c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2e3d5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e3d60:
    // 0x2e3d60: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2e3d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2e3d64:
    // 0x2e3d64: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2e3d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2e3d68:
    // 0x2e3d68: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2e3d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2e3d6c:
    // 0x2e3d6c: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x2e3d6cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_2e3d70:
    // 0x2e3d70: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e3d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e3d74:
    // 0x2e3d74: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2e3d74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e3d78:
    // 0x2e3d78: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2e3d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e3d7c:
    // 0x2e3d7c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e3d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e3d80:
    // 0x2e3d80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e3d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e3d84:
    // 0x2e3d84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e3d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e3d88:
    // 0x2e3d88: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e3d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e3d8c:
    // 0x2e3d8c: 0x8c70fffc  lw          $s0, -0x4($v1)
    ctx->pc = 0x2e3d8cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e3d90:
    // 0x2e3d90: 0xc0b609c  jal         func_2D8270
label_2e3d94:
    if (ctx->pc == 0x2E3D94u) {
        ctx->pc = 0x2E3D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3D90u;
        // 0x2e3d94: 0x8c51fffc  lw          $s1, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3D98u;
        goto label_2e3d98;
    }
    ctx->pc = 0x2E3D90u;
    SET_GPR_U32(ctx, 31, 0x2E3D98u);
    ctx->pc = 0x2E3D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3D90u;
    // 0x2e3d94: 0x8c51fffc  lw          $s1, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E3D90u, 0x2E3D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3D98u;
label_2e3d98:
    // 0x2e3d98: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e3d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e3d9c:
    // 0x2e3d9c: 0x14430020  bne         $v0, $v1, . + 4 + (0x20 << 2)
label_2e3da0:
    if (ctx->pc == 0x2E3DA0u) {
        ctx->pc = 0x2E3DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3D9Cu;
        // 0x2e3da0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3DA4u;
        goto label_2e3da4;
    }
    ctx->pc = 0x2E3D9Cu;
    {
        const bool branch_taken_0x2e3d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2E3DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3D9Cu;
        // 0x2e3da0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3d9c) {
            ctx->pc = 0x2E3E20u;
            goto label_2e3e20;
        }
    }
    ctx->pc = 0x2E3DA4u;
label_2e3da4:
    // 0x2e3da4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e3da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e3da8:
    // 0x2e3da8: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_2e3dac:
    if (ctx->pc == 0x2E3DACu) {
        ctx->pc = 0x2E3DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3DA8u;
        // 0x2e3dac: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3DB0u;
        goto label_2e3db0;
    }
    ctx->pc = 0x2E3DA8u;
    {
        const bool branch_taken_0x2e3da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e3da8) {
            ctx->pc = 0x2E3DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E3DA8u;
            // 0x2e3dac: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E3DC4u;
            goto label_2e3dc4;
        }
    }
    ctx->pc = 0x2E3DB0u;
label_2e3db0:
    // 0x2e3db0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e3db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e3db4:
    // 0x2e3db4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e3db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e3db8:
    // 0x2e3db8: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
label_2e3dbc:
    if (ctx->pc == 0x2E3DBCu) {
        ctx->pc = 0x2E3DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3DB8u;
        // 0x2e3dbc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3DC0u;
        goto label_2e3dc0;
    }
    ctx->pc = 0x2E3DB8u;
    {
        const bool branch_taken_0x2e3db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e3db8) {
            ctx->pc = 0x2E3DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E3DB8u;
            // 0x2e3dbc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E3E20u;
            goto label_2e3e20;
        }
    }
    ctx->pc = 0x2E3DC0u;
label_2e3dc0:
    // 0x2e3dc0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e3dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e3dc4:
    // 0x2e3dc4: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x2e3dc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2e3dc8:
    // 0x2e3dc8: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e3dc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e3dcc:
    // 0x2e3dcc: 0x1440025a  bnez        $v0, . + 4 + (0x25A << 2)
label_2e3dd0:
    if (ctx->pc == 0x2E3DD0u) {
        ctx->pc = 0x2E3DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3DCCu;
        // 0x2e3dd0: 0x3c130097  lui         $s3, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3DD4u;
        goto label_2e3dd4;
    }
    ctx->pc = 0x2E3DCCu;
    {
        const bool branch_taken_0x2e3dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3DCCu;
        // 0x2e3dd0: 0x3c130097  lui         $s3, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3dcc) {
            ctx->pc = 0x2E4738u;
            goto label_2e4738;
        }
    }
    ctx->pc = 0x2E3DD4u;
label_2e3dd4:
    // 0x2e3dd4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e3dd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e3dd8:
    // 0x2e3dd8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e3dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e3ddc:
    // 0x2e3ddc: 0x0  nop
    ctx->pc = 0x2e3ddcu;
    // NOP
label_2e3de0:
    // 0x2e3de0: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e3de0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e3de4:
    // 0x2e3de4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e3de4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e3de8:
    // 0x2e3de8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e3de8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e3dec:
    // 0x2e3dec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e3decu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e3df0:
    // 0x2e3df0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e3df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e3df4:
    // 0x2e3df4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e3df4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e3df8:
    // 0x2e3df8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e3df8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e3dfc:
    // 0x2e3dfc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e3dfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e3e00:
    // 0x2e3e00: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e3e00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e3e04:
    // 0x2e3e04: 0xa0f809  jalr        $a1
label_2e3e08:
    if (ctx->pc == 0x2E3E08u) {
        ctx->pc = 0x2E3E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3E04u;
        // 0x2e3e08: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3E0Cu;
        goto label_2e3e0c;
    }
    ctx->pc = 0x2E3E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E3E0Cu);
        ctx->pc = 0x2E3E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3E04u;
        // 0x2e3e08: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3E04u, 0x2E3E0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3E0Cu;
label_2e3e0c:
    // 0x2e3e0c: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2e3e0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e3e10:
    // 0x2e3e10: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e3e14:
    if (ctx->pc == 0x2E3E14u) {
        ctx->pc = 0x2E3E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3E10u;
        // 0x2e3e14: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3E18u;
        goto label_2e3e18;
    }
    ctx->pc = 0x2E3E10u;
    {
        const bool branch_taken_0x2e3e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3E10u;
        // 0x2e3e14: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3e10) {
            ctx->pc = 0x2E3DE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e3de0;
        }
    }
    ctx->pc = 0x2E3E18u;
label_2e3e18:
    // 0x2e3e18: 0x10000246  b           . + 4 + (0x246 << 2)
label_2e3e1c:
    if (ctx->pc == 0x2E3E1Cu) {
        ctx->pc = 0x2E3E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3E18u;
        // 0x2e3e1c: 0x2442fffe  addiu       $v0, $v0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3E20u;
        goto label_2e3e20;
    }
    ctx->pc = 0x2E3E18u;
    {
        const bool branch_taken_0x2e3e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3E18u;
        // 0x2e3e1c: 0x2442fffe  addiu       $v0, $v0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3e18) {
            ctx->pc = 0x2E4734u;
            goto label_2e4734;
        }
    }
    ctx->pc = 0x2E3E20u;
label_2e3e20:
    // 0x2e3e20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e3e20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e3e24:
    // 0x2e3e24: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e3e24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e3e28:
    // 0x2e3e28: 0x3044003f  andi        $a0, $v0, 0x3F
    ctx->pc = 0x2e3e28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e3e2c:
    // 0x2e3e2c: 0x10850004  beq         $a0, $a1, . + 4 + (0x4 << 2)
label_2e3e30:
    if (ctx->pc == 0x2E3E30u) {
        ctx->pc = 0x2E3E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3E2Cu;
        // 0x2e3e30: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3E34u;
        goto label_2e3e34;
    }
    ctx->pc = 0x2E3E2Cu;
    {
        const bool branch_taken_0x2e3e2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x2E3E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3E2Cu;
        // 0x2e3e30: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3e2c) {
            ctx->pc = 0x2E3E40u;
            goto label_2e3e40;
        }
    }
    ctx->pc = 0x2E3E34u;
label_2e3e34:
    // 0x2e3e34: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e3e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e3e38:
    // 0x2e3e38: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
label_2e3e3c:
    if (ctx->pc == 0x2E3E3Cu) {
        ctx->pc = 0x2E3E40u;
        goto label_2e3e40;
    }
    ctx->pc = 0x2E3E38u;
    {
        const bool branch_taken_0x2e3e38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e3e38) {
            ctx->pc = 0x2E3E4Cu;
            goto label_2e3e4c;
        }
    }
    ctx->pc = 0x2E3E40u;
label_2e3e40:
    // 0x2e3e40: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e3e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e3e44:
    // 0x2e3e44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e3e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e3e48:
    // 0x2e3e48: 0xa2300b  movn        $a2, $a1, $v0
    ctx->pc = 0x2e3e48u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_2e3e4c:
    // 0x2e3e4c: 0x10c0001d  beqz        $a2, . + 4 + (0x1D << 2)
label_2e3e50:
    if (ctx->pc == 0x2E3E50u) {
        ctx->pc = 0x2E3E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3E4Cu;
        // 0x2e3e50: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3E54u;
        goto label_2e3e54;
    }
    ctx->pc = 0x2E3E4Cu;
    {
        const bool branch_taken_0x2e3e4c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3E4Cu;
        // 0x2e3e50: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3e4c) {
            ctx->pc = 0x2E3EC4u;
            goto label_2e3ec4;
        }
    }
    ctx->pc = 0x2E3E54u;
label_2e3e54:
    // 0x2e3e54: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e3e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e3e58:
    // 0x2e3e58: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2e3e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e3e5c:
    // 0x2e3e5c: 0x3045003f  andi        $a1, $v0, 0x3F
    ctx->pc = 0x2e3e5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e3e60:
    // 0x2e3e60: 0x10a60004  beq         $a1, $a2, . + 4 + (0x4 << 2)
label_2e3e64:
    if (ctx->pc == 0x2E3E64u) {
        ctx->pc = 0x2E3E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3E60u;
        // 0x2e3e64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3E68u;
        goto label_2e3e68;
    }
    ctx->pc = 0x2E3E60u;
    {
        const bool branch_taken_0x2e3e60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        ctx->pc = 0x2E3E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3E60u;
        // 0x2e3e64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3e60) {
            ctx->pc = 0x2E3E74u;
            goto label_2e3e74;
        }
    }
    ctx->pc = 0x2E3E68u;
label_2e3e68:
    // 0x2e3e68: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e3e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e3e6c:
    // 0x2e3e6c: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
label_2e3e70:
    if (ctx->pc == 0x2E3E70u) {
        ctx->pc = 0x2E3E74u;
        goto label_2e3e74;
    }
    ctx->pc = 0x2E3E6Cu;
    {
        const bool branch_taken_0x2e3e6c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e3e6c) {
            ctx->pc = 0x2E3E80u;
            goto label_2e3e80;
        }
    }
    ctx->pc = 0x2E3E74u;
label_2e3e74:
    // 0x2e3e74: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e3e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e3e78:
    // 0x2e3e78: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2e3e78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e3e7c:
    // 0x2e3e7c: 0xc2380b  movn        $a3, $a2, $v0
    ctx->pc = 0x2e3e7cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
label_2e3e80:
    // 0x2e3e80: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
label_2e3e84:
    if (ctx->pc == 0x2E3E84u) {
        ctx->pc = 0x2E3E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3E80u;
        // 0x2e3e84: 0x3082003f  andi        $v0, $a0, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3E88u;
        goto label_2e3e88;
    }
    ctx->pc = 0x2E3E80u;
    {
        const bool branch_taken_0x2e3e80 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3E80u;
        // 0x2e3e84: 0x3082003f  andi        $v0, $a0, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3e80) {
            ctx->pc = 0x2E3EC4u;
            goto label_2e3ec4;
        }
    }
    ctx->pc = 0x2E3E88u;
label_2e3e88:
    // 0x2e3e88: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2e3e88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e3e8c:
    // 0x2e3e8c: 0x10460002  beq         $v0, $a2, . + 4 + (0x2 << 2)
label_2e3e90:
    if (ctx->pc == 0x2E3E90u) {
        ctx->pc = 0x2E3E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3E8Cu;
        // 0x2e3e90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3E94u;
        goto label_2e3e94;
    }
    ctx->pc = 0x2E3E8Cu;
    {
        const bool branch_taken_0x2e3e8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x2E3E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3E8Cu;
        // 0x2e3e90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3e8c) {
            ctx->pc = 0x2E3E98u;
            goto label_2e3e98;
        }
    }
    ctx->pc = 0x2E3E94u;
label_2e3e94:
    // 0x2e3e94: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x2e3e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2e3e98:
    // 0x2e3e98: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2e3e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2e3e9c:
    // 0x2e3e9c: 0x3063003f  andi        $v1, $v1, 0x3F
    ctx->pc = 0x2e3e9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e3ea0:
    // 0x2e3ea0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2e3ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e3ea4:
    // 0x2e3ea4: 0x10660002  beq         $v1, $a2, . + 4 + (0x2 << 2)
label_2e3ea8:
    if (ctx->pc == 0x2E3EA8u) {
        ctx->pc = 0x2E3EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3EA4u;
        // 0x2e3ea8: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3EACu;
        goto label_2e3eac;
    }
    ctx->pc = 0x2E3EA4u;
    {
        const bool branch_taken_0x2e3ea4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x2E3EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3EA4u;
        // 0x2e3ea8: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3ea4) {
            ctx->pc = 0x2E3EB0u;
            goto label_2e3eb0;
        }
    }
    ctx->pc = 0x2E3EACu;
label_2e3eac:
    // 0x2e3eac: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x2e3eacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2e3eb0:
    // 0x2e3eb0: 0x8ca50008  lw          $a1, 0x8($a1)
    ctx->pc = 0x2e3eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_2e3eb4:
    // 0x2e3eb4: 0xc1eb932  jal         func_7AE4C8
label_2e3eb8:
    if (ctx->pc == 0x2E3EB8u) {
        ctx->pc = 0x2E3EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3EB4u;
        // 0x2e3eb8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3EBCu;
        goto label_2e3ebc;
    }
    ctx->pc = 0x2E3EB4u;
    SET_GPR_U32(ctx, 31, 0x2E3EBCu);
    ctx->pc = 0x2E3EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3EB4u;
    // 0x2e3eb8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2E3EB4u, 0x2E3EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3EBCu;
label_2e3ebc:
    // 0x2e3ebc: 0x1000024e  b           . + 4 + (0x24E << 2)
label_2e3ec0:
    if (ctx->pc == 0x2E3EC0u) {
        ctx->pc = 0x2E3EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3EBCu;
        // 0x2e3ec0: 0x217c2  srl         $v0, $v0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3EC4u;
        goto label_2e3ec4;
    }
    ctx->pc = 0x2E3EBCu;
    {
        const bool branch_taken_0x2e3ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3EBCu;
        // 0x2e3ec0: 0x217c2  srl         $v0, $v0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3ebc) {
            ctx->pc = 0x2E47F8u;
            goto label_2e47f8;
        }
    }
    ctx->pc = 0x2E3EC4u;
label_2e3ec4:
    // 0x2e3ec4: 0x3064003f  andi        $a0, $v1, 0x3F
    ctx->pc = 0x2e3ec4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e3ec8:
    // 0x2e3ec8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2e3ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e3ecc:
    // 0x2e3ecc: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2e3ed0:
    if (ctx->pc == 0x2E3ED0u) {
        ctx->pc = 0x2E3ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3ECCu;
        // 0x2e3ed0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3ED4u;
        goto label_2e3ed4;
    }
    ctx->pc = 0x2E3ECCu;
    {
        const bool branch_taken_0x2e3ecc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E3ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3ECCu;
        // 0x2e3ed0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3ecc) {
            ctx->pc = 0x2E3EDCu;
            goto label_2e3edc;
        }
    }
    ctx->pc = 0x2E3ED4u;
label_2e3ed4:
    // 0x2e3ed4: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e3ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e3ed8:
    // 0x2e3ed8: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e3ed8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e3edc:
    // 0x2e3edc: 0x14a000f9  bnez        $a1, . + 4 + (0xF9 << 2)
label_2e3ee0:
    if (ctx->pc == 0x2E3EE0u) {
        ctx->pc = 0x2E3EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3EDCu;
        // 0x2e3ee0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3EE4u;
        goto label_2e3ee4;
    }
    ctx->pc = 0x2E3EDCu;
    {
        const bool branch_taken_0x2e3edc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3EDCu;
        // 0x2e3ee0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3edc) {
            ctx->pc = 0x2E42C4u;
            goto label_2e42c4;
        }
    }
    ctx->pc = 0x2E3EE4u;
label_2e3ee4:
    // 0x2e3ee4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2e3ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e3ee8:
    // 0x2e3ee8: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_2e3eec:
    if (ctx->pc == 0x2E3EECu) {
        ctx->pc = 0x2E3EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3EE8u;
        // 0x2e3eec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3EF0u;
        goto label_2e3ef0;
    }
    ctx->pc = 0x2E3EE8u;
    {
        const bool branch_taken_0x2e3ee8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E3EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3EE8u;
        // 0x2e3eec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3ee8) {
            ctx->pc = 0x2E3EF8u;
            goto label_2e3ef8;
        }
    }
    ctx->pc = 0x2E3EF0u;
label_2e3ef0:
    // 0x2e3ef0: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e3ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e3ef4:
    // 0x2e3ef4: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2e3ef4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e3ef8:
    // 0x2e3ef8: 0x14a000f2  bnez        $a1, . + 4 + (0xF2 << 2)
label_2e3efc:
    if (ctx->pc == 0x2E3EFCu) {
        ctx->pc = 0x2E3EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3EF8u;
        // 0x2e3efc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3F00u;
        goto label_2e3f00;
    }
    ctx->pc = 0x2E3EF8u;
    {
        const bool branch_taken_0x2e3ef8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3EF8u;
        // 0x2e3efc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3ef8) {
            ctx->pc = 0x2E42C4u;
            goto label_2e42c4;
        }
    }
    ctx->pc = 0x2E3F00u;
label_2e3f00:
    // 0x2e3f00: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2e3f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e3f04:
    // 0x2e3f04: 0x10850004  beq         $a0, $a1, . + 4 + (0x4 << 2)
label_2e3f08:
    if (ctx->pc == 0x2E3F08u) {
        ctx->pc = 0x2E3F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3F04u;
        // 0x2e3f08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3F0Cu;
        goto label_2e3f0c;
    }
    ctx->pc = 0x2E3F04u;
    {
        const bool branch_taken_0x2e3f04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x2E3F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3F04u;
        // 0x2e3f08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3f04) {
            ctx->pc = 0x2E3F18u;
            goto label_2e3f18;
        }
    }
    ctx->pc = 0x2E3F0Cu;
label_2e3f0c:
    // 0x2e3f0c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e3f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e3f10:
    // 0x2e3f10: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
label_2e3f14:
    if (ctx->pc == 0x2E3F14u) {
        ctx->pc = 0x2E3F18u;
        goto label_2e3f18;
    }
    ctx->pc = 0x2E3F10u;
    {
        const bool branch_taken_0x2e3f10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e3f10) {
            ctx->pc = 0x2E3F24u;
            goto label_2e3f24;
        }
    }
    ctx->pc = 0x2E3F18u;
label_2e3f18:
    // 0x2e3f18: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e3f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e3f1c:
    // 0x2e3f1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e3f1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e3f20:
    // 0x2e3f20: 0xa2300b  movn        $a2, $a1, $v0
    ctx->pc = 0x2e3f20u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_2e3f24:
    // 0x2e3f24: 0x10c000da  beqz        $a2, . + 4 + (0xDA << 2)
label_2e3f28:
    if (ctx->pc == 0x2E3F28u) {
        ctx->pc = 0x2E3F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3F24u;
        // 0x2e3f28: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3F2Cu;
        goto label_2e3f2c;
    }
    ctx->pc = 0x2E3F24u;
    {
        const bool branch_taken_0x2e3f24 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3F24u;
        // 0x2e3f28: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3f24) {
            ctx->pc = 0x2E4290u;
            goto label_2e4290;
        }
    }
    ctx->pc = 0x2E3F2Cu;
label_2e3f2c:
    // 0x2e3f2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e3f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e3f30:
    // 0x2e3f30: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2e3f30u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e3f34:
    // 0x2e3f34: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2e3f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e3f38:
    // 0x2e3f38: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e3f38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e3f3c:
    // 0x2e3f3c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2e3f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2e3f40:
    // 0x2e3f40: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e3f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e3f44:
    // 0x2e3f44: 0xc0c5c68  jal         func_3171A0
label_2e3f48:
    if (ctx->pc == 0x2E3F48u) {
        ctx->pc = 0x2E3F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3F44u;
        // 0x2e3f48: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3F4Cu;
        goto label_2e3f4c;
    }
    ctx->pc = 0x2E3F44u;
    SET_GPR_U32(ctx, 31, 0x2E3F4Cu);
    ctx->pc = 0x2E3F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3F44u;
    // 0x2e3f48: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E3F44u, 0x2E3F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3F4Cu;
label_2e3f4c:
    // 0x2e3f4c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e3f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e3f50:
    // 0x2e3f50: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x2e3f50u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2e3f54:
    // 0x2e3f54: 0x54a0000d  bnel        $a1, $zero, . + 4 + (0xD << 2)
label_2e3f58:
    if (ctx->pc == 0x2E3F58u) {
        ctx->pc = 0x2E3F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3F54u;
        // 0x2e3f58: 0x80830008  lb          $v1, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3F5Cu;
        goto label_2e3f5c;
    }
    ctx->pc = 0x2E3F54u;
    {
        const bool branch_taken_0x2e3f54 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e3f54) {
            ctx->pc = 0x2E3F58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E3F54u;
            // 0x2e3f58: 0x80830008  lb          $v1, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E3F8Cu;
            goto label_2e3f8c;
        }
    }
    ctx->pc = 0x2E3F5Cu;
label_2e3f5c:
    // 0x2e3f5c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e3f5cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e3f60:
    // 0x2e3f60: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e3f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e3f64:
    // 0x2e3f64: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e3f64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e3f68:
    // 0x2e3f68: 0x146000d5  bnez        $v1, . + 4 + (0xD5 << 2)
label_2e3f6c:
    if (ctx->pc == 0x2E3F6Cu) {
        ctx->pc = 0x2E3F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3F68u;
        // 0x2e3f6c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3F70u;
        goto label_2e3f70;
    }
    ctx->pc = 0x2E3F68u;
    {
        const bool branch_taken_0x2e3f68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3F68u;
        // 0x2e3f6c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3f68) {
            ctx->pc = 0x2E42C0u;
            goto label_2e42c0;
        }
    }
    ctx->pc = 0x2E3F70u;
label_2e3f70:
    // 0x2e3f70: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e3f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e3f74:
    // 0x2e3f74: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e3f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e3f78:
    // 0x2e3f78: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e3f78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e3f7c:
    // 0x2e3f7c: 0xa0f809  jalr        $a1
label_2e3f80:
    if (ctx->pc == 0x2E3F80u) {
        ctx->pc = 0x2E3F84u;
        goto label_2e3f84;
    }
    ctx->pc = 0x2E3F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E3F84u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E3F7Cu, 0x2E3F84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E3F84u;
label_2e3f84:
    // 0x2e3f84: 0x100000cf  b           . + 4 + (0xCF << 2)
label_2e3f88:
    if (ctx->pc == 0x2E3F88u) {
        ctx->pc = 0x2E3F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3F84u;
        // 0x2e3f88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3F8Cu;
        goto label_2e3f8c;
    }
    ctx->pc = 0x2E3F84u;
    {
        const bool branch_taken_0x2e3f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3F84u;
        // 0x2e3f88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3f84) {
            ctx->pc = 0x2E42C4u;
            goto label_2e42c4;
        }
    }
    ctx->pc = 0x2E3F8Cu;
label_2e3f8c:
    // 0x2e3f8c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x2e3f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_2e3f90:
    // 0x2e3f90: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
label_2e3f94:
    if (ctx->pc == 0x2E3F94u) {
        ctx->pc = 0x2E3F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3F90u;
        // 0x2e3f94: 0x24860008  addiu       $a2, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3F98u;
        goto label_2e3f98;
    }
    ctx->pc = 0x2E3F90u;
    {
        const bool branch_taken_0x2e3f90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E3F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3F90u;
        // 0x2e3f94: 0x24860008  addiu       $a2, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3f90) {
            ctx->pc = 0x2E3FF4u;
            goto label_2e3ff4;
        }
    }
    ctx->pc = 0x2E3F98u;
label_2e3f98:
    // 0x2e3f98: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x2e3f98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
label_2e3f9c:
    // 0x2e3f9c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_2e3fa0:
    if (ctx->pc == 0x2E3FA0u) {
        ctx->pc = 0x2E3FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3F9Cu;
        // 0x2e3fa0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3FA4u;
        goto label_2e3fa4;
    }
    ctx->pc = 0x2E3F9Cu;
    {
        const bool branch_taken_0x2e3f9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3F9Cu;
        // 0x2e3fa0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3f9c) {
            ctx->pc = 0x2E3FF8u;
            goto label_2e3ff8;
        }
    }
    ctx->pc = 0x2E3FA4u;
label_2e3fa4:
    // 0x2e3fa4: 0x80830009  lb          $v1, 0x9($a0)
    ctx->pc = 0x2e3fa4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
label_2e3fa8:
    // 0x2e3fa8: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x2e3fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_2e3fac:
    // 0x2e3fac: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
label_2e3fb0:
    if (ctx->pc == 0x2E3FB0u) {
        ctx->pc = 0x2E3FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3FACu;
        // 0x2e3fb0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3FB4u;
        goto label_2e3fb4;
    }
    ctx->pc = 0x2E3FACu;
    {
        const bool branch_taken_0x2e3fac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E3FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3FACu;
        // 0x2e3fb0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3fac) {
            ctx->pc = 0x2E3FF8u;
            goto label_2e3ff8;
        }
    }
    ctx->pc = 0x2E3FB4u;
label_2e3fb4:
    // 0x2e3fb4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2e3fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2e3fb8:
    // 0x2e3fb8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2e3fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2e3fbc:
    // 0x2e3fbc: 0xc0cae88  jal         func_32BA20
label_2e3fc0:
    if (ctx->pc == 0x2E3FC0u) {
        ctx->pc = 0x2E3FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3FBCu;
        // 0x2e3fc0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3FC4u;
        goto label_2e3fc4;
    }
    ctx->pc = 0x2E3FBCu;
    SET_GPR_U32(ctx, 31, 0x2E3FC4u);
    ctx->pc = 0x2E3FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E3FBCu;
    // 0x2e3fc0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BA20u, 0x2E3FBCu, 0x2E3FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E3FC4u;
label_2e3fc4:
    // 0x2e3fc4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2e3fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2e3fc8:
    // 0x2e3fc8: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x2e3fc8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2e3fcc:
    // 0x2e3fcc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_2e3fd0:
    if (ctx->pc == 0x2E3FD0u) {
        ctx->pc = 0x2E3FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3FCCu;
        // 0x2e3fd0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3FD4u;
        goto label_2e3fd4;
    }
    ctx->pc = 0x2E3FCCu;
    {
        const bool branch_taken_0x2e3fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3FCCu;
        // 0x2e3fd0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3fcc) {
            ctx->pc = 0x2E3FF8u;
            goto label_2e3ff8;
        }
    }
    ctx->pc = 0x2E3FD4u;
label_2e3fd4:
    // 0x2e3fd4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e3fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e3fd8:
    // 0x2e3fd8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e3fd8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e3fdc:
    // 0x2e3fdc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e3fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e3fe0:
    // 0x2e3fe0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e3fe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e3fe4:
    // 0x2e3fe4: 0x146000a8  bnez        $v1, . + 4 + (0xA8 << 2)
label_2e3fe8:
    if (ctx->pc == 0x2E3FE8u) {
        ctx->pc = 0x2E3FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3FE4u;
        // 0x2e3fe8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3FECu;
        goto label_2e3fec;
    }
    ctx->pc = 0x2E3FE4u;
    {
        const bool branch_taken_0x2e3fe4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E3FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3FE4u;
        // 0x2e3fe8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3fe4) {
            ctx->pc = 0x2E4288u;
            goto label_2e4288;
        }
    }
    ctx->pc = 0x2E3FECu;
label_2e3fec:
    // 0x2e3fec: 0x100000a2  b           . + 4 + (0xA2 << 2)
label_2e3ff0:
    if (ctx->pc == 0x2E3FF0u) {
        ctx->pc = 0x2E3FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3FECu;
        // 0x2e3ff0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E3FF4u;
        goto label_2e3ff4;
    }
    ctx->pc = 0x2E3FECu;
    {
        const bool branch_taken_0x2e3fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E3FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E3FECu;
        // 0x2e3ff0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e3fec) {
            ctx->pc = 0x2E4278u;
            goto label_2e4278;
        }
    }
    ctx->pc = 0x2E3FF4u;
label_2e3ff4:
    // 0x2e3ff4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2e3ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e3ff8:
    // 0x2e3ff8: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x2e3ff8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e3ffc:
    // 0x2e3ffc: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x2e3ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_2e4000:
    // 0x2e4000: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x2e4000u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2e4004:
    // 0x2e4004: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e4004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e4008:
    // 0x2e4008: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x2e4008u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
label_2e400c:
    // 0x2e400c: 0x1064001b  beq         $v1, $a0, . + 4 + (0x1B << 2)
label_2e4010:
    if (ctx->pc == 0x2E4010u) {
        ctx->pc = 0x2E4010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E400Cu;
        // 0x2e4010: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4014u;
        goto label_2e4014;
    }
    ctx->pc = 0x2E400Cu;
    {
        const bool branch_taken_0x2e400c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2E4010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E400Cu;
        // 0x2e4010: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e400c) {
            ctx->pc = 0x2E407Cu;
            goto label_2e407c;
        }
    }
    ctx->pc = 0x2E4014u;
label_2e4014:
    // 0x2e4014: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x2e4014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_2e4018:
    // 0x2e4018: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_2e401c:
    if (ctx->pc == 0x2E401Cu) {
        ctx->pc = 0x2E401Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4018u;
        // 0x2e401c: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4020u;
        goto label_2e4020;
    }
    ctx->pc = 0x2E4018u;
    {
        const bool branch_taken_0x2e4018 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E401Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4018u;
        // 0x2e401c: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4018) {
            ctx->pc = 0x2E407Cu;
            goto label_2e407c;
        }
    }
    ctx->pc = 0x2E4020u;
label_2e4020:
    // 0x2e4020: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
label_2e4024:
    if (ctx->pc == 0x2E4024u) {
        ctx->pc = 0x2E4024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4020u;
        // 0x2e4024: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4028u;
        goto label_2e4028;
    }
    ctx->pc = 0x2E4020u;
    {
        const bool branch_taken_0x2e4020 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E4024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4020u;
        // 0x2e4024: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4020) {
            ctx->pc = 0x2E407Cu;
            goto label_2e407c;
        }
    }
    ctx->pc = 0x2E4028u;
label_2e4028:
    // 0x2e4028: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_2e402c:
    if (ctx->pc == 0x2E402Cu) {
        ctx->pc = 0x2E402Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4028u;
        // 0x2e402c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4030u;
        goto label_2e4030;
    }
    ctx->pc = 0x2E4028u;
    {
        const bool branch_taken_0x2e4028 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E402Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4028u;
        // 0x2e402c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4028) {
            ctx->pc = 0x2E407Cu;
            goto label_2e407c;
        }
    }
    ctx->pc = 0x2E4030u;
label_2e4030:
    // 0x2e4030: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x2e4030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2e4034:
    // 0x2e4034: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2e4034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e4038:
    // 0x2e4038: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2e4038u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e403c:
    // 0x2e403c: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2e403cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2e4040:
    // 0x2e4040: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
label_2e4044:
    if (ctx->pc == 0x2E4044u) {
        ctx->pc = 0x2E4044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4040u;
        // 0x2e4044: 0x80a30008  lb          $v1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4048u;
        goto label_2e4048;
    }
    ctx->pc = 0x2E4040u;
    {
        const bool branch_taken_0x2e4040 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e4040) {
            ctx->pc = 0x2E4044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4040u;
            // 0x2e4044: 0x80a30008  lb          $v1, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E4080u;
            goto label_2e4080;
        }
    }
    ctx->pc = 0x2E4048u;
label_2e4048:
    // 0x2e4048: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2e4048u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2e404c:
    // 0x2e404c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e404cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e4050:
    // 0x2e4050: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e4050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e4054:
    // 0x2e4054: 0x1460009a  bnez        $v1, . + 4 + (0x9A << 2)
label_2e4058:
    if (ctx->pc == 0x2E4058u) {
        ctx->pc = 0x2E4058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4054u;
        // 0x2e4058: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E405Cu;
        goto label_2e405c;
    }
    ctx->pc = 0x2E4054u;
    {
        const bool branch_taken_0x2e4054 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4054u;
        // 0x2e4058: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4054) {
            ctx->pc = 0x2E42C0u;
            goto label_2e42c0;
        }
    }
    ctx->pc = 0x2E405Cu;
label_2e405c:
    // 0x2e405c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e405cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e4060:
    // 0x2e4060: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2e4060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e4064:
    // 0x2e4064: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e4064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e4068:
    // 0x2e4068: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e4068u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e406c:
    // 0x2e406c: 0xa0f809  jalr        $a1
label_2e4070:
    if (ctx->pc == 0x2E4070u) {
        ctx->pc = 0x2E4074u;
        goto label_2e4074;
    }
    ctx->pc = 0x2E406Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E4074u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E406Cu, 0x2E4074u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E4074u;
label_2e4074:
    // 0x2e4074: 0x10000093  b           . + 4 + (0x93 << 2)
label_2e4078:
    if (ctx->pc == 0x2E4078u) {
        ctx->pc = 0x2E4078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4074u;
        // 0x2e4078: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E407Cu;
        goto label_2e407c;
    }
    ctx->pc = 0x2E4074u;
    {
        const bool branch_taken_0x2e4074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4074u;
        // 0x2e4078: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4074) {
            ctx->pc = 0x2E42C4u;
            goto label_2e42c4;
        }
    }
    ctx->pc = 0x2E407Cu;
label_2e407c:
    // 0x2e407c: 0x80a30008  lb          $v1, 0x8($a1)
    ctx->pc = 0x2e407cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
label_2e4080:
    // 0x2e4080: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2e4080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2e4084:
    // 0x2e4084: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_2e4088:
    if (ctx->pc == 0x2E4088u) {
        ctx->pc = 0x2E4088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4084u;
        // 0x2e4088: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E408Cu;
        goto label_2e408c;
    }
    ctx->pc = 0x2E4084u;
    {
        const bool branch_taken_0x2e4084 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E4088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4084u;
        // 0x2e4088: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4084) {
            ctx->pc = 0x2E40B4u;
            goto label_2e40b4;
        }
    }
    ctx->pc = 0x2E408Cu;
label_2e408c:
    // 0x2e408c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_2e4090:
    if (ctx->pc == 0x2E4090u) {
        ctx->pc = 0x2E4090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E408Cu;
        // 0x2e4090: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4094u;
        goto label_2e4094;
    }
    ctx->pc = 0x2E408Cu;
    {
        const bool branch_taken_0x2e408c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E4090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E408Cu;
        // 0x2e4090: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e408c) {
            ctx->pc = 0x2E40B4u;
            goto label_2e40b4;
        }
    }
    ctx->pc = 0x2E4094u;
label_2e4094:
    // 0x2e4094: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_2e4098:
    if (ctx->pc == 0x2E4098u) {
        ctx->pc = 0x2E4098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4094u;
        // 0x2e4098: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E409Cu;
        goto label_2e409c;
    }
    ctx->pc = 0x2E4094u;
    {
        const bool branch_taken_0x2e4094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E4098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4094u;
        // 0x2e4098: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4094) {
            ctx->pc = 0x2E40B4u;
            goto label_2e40b4;
        }
    }
    ctx->pc = 0x2E409Cu;
label_2e409c:
    // 0x2e409c: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x2e409cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2e40a0:
    // 0x2e40a0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2e40a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e40a4:
    // 0x2e40a4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2e40a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e40a8:
    // 0x2e40a8: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2e40a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2e40ac:
    // 0x2e40ac: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
label_2e40b0:
    if (ctx->pc == 0x2E40B0u) {
        ctx->pc = 0x2E40B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E40ACu;
        // 0x2e40b0: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E40B4u;
        goto label_2e40b4;
    }
    ctx->pc = 0x2E40ACu;
    {
        const bool branch_taken_0x2e40ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e40ac) {
            ctx->pc = 0x2E40B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E40ACu;
            // 0x2e40b0: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E40BCu;
            goto label_2e40bc;
        }
    }
    ctx->pc = 0x2E40B4u;
label_2e40b4:
    // 0x2e40b4: 0x1000000d  b           . + 4 + (0xD << 2)
label_2e40b8:
    if (ctx->pc == 0x2E40B8u) {
        ctx->pc = 0x2E40B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E40B4u;
        // 0x2e40b8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E40BCu;
        goto label_2e40bc;
    }
    ctx->pc = 0x2E40B4u;
    {
        const bool branch_taken_0x2e40b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E40B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E40B4u;
        // 0x2e40b8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e40b4) {
            ctx->pc = 0x2E40ECu;
            goto label_2e40ec;
        }
    }
    ctx->pc = 0x2E40BCu;
label_2e40bc:
    // 0x2e40bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e40bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e40c0:
    // 0x2e40c0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e40c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e40c4:
    // 0x2e40c4: 0x1460007e  bnez        $v1, . + 4 + (0x7E << 2)
label_2e40c8:
    if (ctx->pc == 0x2E40C8u) {
        ctx->pc = 0x2E40C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E40C4u;
        // 0x2e40c8: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E40CCu;
        goto label_2e40cc;
    }
    ctx->pc = 0x2E40C4u;
    {
        const bool branch_taken_0x2e40c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E40C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E40C4u;
        // 0x2e40c8: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e40c4) {
            ctx->pc = 0x2E42C0u;
            goto label_2e42c0;
        }
    }
    ctx->pc = 0x2E40CCu;
label_2e40cc:
    // 0x2e40cc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e40ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e40d0:
    // 0x2e40d0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2e40d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e40d4:
    // 0x2e40d4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e40d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e40d8:
    // 0x2e40d8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e40d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e40dc:
    // 0x2e40dc: 0xa0f809  jalr        $a1
label_2e40e0:
    if (ctx->pc == 0x2E40E0u) {
        ctx->pc = 0x2E40E4u;
        goto label_2e40e4;
    }
    ctx->pc = 0x2E40DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E40E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E40DCu, 0x2E40E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E40E4u;
label_2e40e4:
    // 0x2e40e4: 0x10000077  b           . + 4 + (0x77 << 2)
label_2e40e8:
    if (ctx->pc == 0x2E40E8u) {
        ctx->pc = 0x2E40E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E40E4u;
        // 0x2e40e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E40ECu;
        goto label_2e40ec;
    }
    ctx->pc = 0x2E40E4u;
    {
        const bool branch_taken_0x2e40e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E40E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E40E4u;
        // 0x2e40e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e40e4) {
            ctx->pc = 0x2E42C4u;
            goto label_2e42c4;
        }
    }
    ctx->pc = 0x2E40ECu;
label_2e40ec:
    // 0x2e40ec: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2e40ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2e40f0:
    // 0x2e40f0: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x2e40f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e40f4:
    // 0x2e40f4: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
label_2e40f8:
    if (ctx->pc == 0x2E40F8u) {
        ctx->pc = 0x2E40F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E40F4u;
        // 0x2e40f8: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E40FCu;
        goto label_2e40fc;
    }
    ctx->pc = 0x2E40F4u;
    {
        const bool branch_taken_0x2e40f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E40F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E40F4u;
        // 0x2e40f8: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e40f4) {
            ctx->pc = 0x2E425Cu;
            goto label_2e425c;
        }
    }
    ctx->pc = 0x2E40FCu;
label_2e40fc:
    // 0x2e40fc: 0x24e30008  addiu       $v1, $a3, 0x8
    ctx->pc = 0x2e40fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_2e4100:
    // 0x2e4100: 0x244bfcd9  addiu       $t3, $v0, -0x327
    ctx->pc = 0x2e4100u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2e4104:
    // 0x2e4104: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x2e4104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2e4108:
    // 0x2e4108: 0x24ac0008  addiu       $t4, $a1, 0x8
    ctx->pc = 0x2e4108u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_2e410c:
    // 0x2e410c: 0x240a002b  addiu       $t2, $zero, 0x2B
    ctx->pc = 0x2e410cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_2e4110:
    // 0x2e4110: 0x2409002d  addiu       $t1, $zero, 0x2D
    ctx->pc = 0x2e4110u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_2e4114:
    // 0x2e4114: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2e4114u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2e4118:
    // 0x2e4118: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2e4118u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_2e411c:
    // 0x2e411c: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2e411cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2e4120:
    // 0x2e4120: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_2e4124:
    if (ctx->pc == 0x2E4124u) {
        ctx->pc = 0x2E4124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4120u;
        // 0x2e4124: 0x1871021  addu        $v0, $t4, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4128u;
        goto label_2e4128;
    }
    ctx->pc = 0x2E4120u;
    {
        const bool branch_taken_0x2e4120 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E4124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4120u;
        // 0x2e4124: 0x1871021  addu        $v0, $t4, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4120) {
            ctx->pc = 0x2E4138u;
            goto label_2e4138;
        }
    }
    ctx->pc = 0x2E4128u;
label_2e4128:
    // 0x2e4128: 0x15a00004  bnez        $t5, . + 4 + (0x4 << 2)
label_2e412c:
    if (ctx->pc == 0x2E412Cu) {
        ctx->pc = 0x2E412Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4128u;
        // 0x2e412c: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4130u;
        goto label_2e4130;
    }
    ctx->pc = 0x2E4128u;
    {
        const bool branch_taken_0x2e4128 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E412Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4128u;
        // 0x2e412c: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4128) {
            ctx->pc = 0x2E413Cu;
            goto label_2e413c;
        }
    }
    ctx->pc = 0x2E4130u;
label_2e4130:
    // 0x2e4130: 0x10000045  b           . + 4 + (0x45 << 2)
label_2e4134:
    if (ctx->pc == 0x2E4134u) {
        ctx->pc = 0x2E4134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4130u;
        // 0x2e4134: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4138u;
        goto label_2e4138;
    }
    ctx->pc = 0x2E4130u;
    {
        const bool branch_taken_0x2e4130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4130u;
        // 0x2e4134: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4130) {
            ctx->pc = 0x2E4248u;
            goto label_2e4248;
        }
    }
    ctx->pc = 0x2E4138u;
label_2e4138:
    // 0x2e4138: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x2e4138u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
label_2e413c:
    // 0x2e413c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x2e413cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e4140:
    // 0x2e4140: 0x54640031  bnel        $v1, $a0, . + 4 + (0x31 << 2)
label_2e4144:
    if (ctx->pc == 0x2E4144u) {
        ctx->pc = 0x2E4144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4140u;
        // 0x2e4144: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4148u;
        goto label_2e4148;
    }
    ctx->pc = 0x2E4140u;
    {
        const bool branch_taken_0x2e4140 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2e4140) {
            ctx->pc = 0x2E4144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4140u;
            // 0x2e4144: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E4208u;
            goto label_2e4208;
        }
    }
    ctx->pc = 0x2E4148u;
label_2e4148:
    // 0x2e4148: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e4148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e414c:
    // 0x2e414c: 0x10e2002d  beq         $a3, $v0, . + 4 + (0x2D << 2)
label_2e4150:
    if (ctx->pc == 0x2E4150u) {
        ctx->pc = 0x2E4150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E414Cu;
        // 0x2e4150: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4154u;
        goto label_2e4154;
    }
    ctx->pc = 0x2E414Cu;
    {
        const bool branch_taken_0x2e414c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E4150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E414Cu;
        // 0x2e4150: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e414c) {
            ctx->pc = 0x2E4204u;
            goto label_2e4204;
        }
    }
    ctx->pc = 0x2E4154u;
label_2e4154:
    // 0x2e4154: 0x54e20011  bnel        $a3, $v0, . + 4 + (0x11 << 2)
label_2e4158:
    if (ctx->pc == 0x2E4158u) {
        ctx->pc = 0x2E4158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4154u;
        // 0x2e4158: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E415Cu;
        goto label_2e415c;
    }
    ctx->pc = 0x2E4154u;
    {
        const bool branch_taken_0x2e4154 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e4154) {
            ctx->pc = 0x2E4158u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4154u;
            // 0x2e4158: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E419Cu;
            goto label_2e419c;
        }
    }
    ctx->pc = 0x2E415Cu;
label_2e415c:
    // 0x2e415c: 0x80a20008  lb          $v0, 0x8($a1)
    ctx->pc = 0x2e415cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
label_2e4160:
    // 0x2e4160: 0x504a0004  beql        $v0, $t2, . + 4 + (0x4 << 2)
label_2e4164:
    if (ctx->pc == 0x2E4164u) {
        ctx->pc = 0x2E4164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4160u;
        // 0x2e4164: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4168u;
        goto label_2e4168;
    }
    ctx->pc = 0x2E4160u;
    {
        const bool branch_taken_0x2e4160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        if (branch_taken_0x2e4160) {
            ctx->pc = 0x2E4164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4160u;
            // 0x2e4164: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E4174u;
            goto label_2e4174;
        }
    }
    ctx->pc = 0x2E4168u;
label_2e4168:
    // 0x2e4168: 0x5449000c  bnel        $v0, $t1, . + 4 + (0xC << 2)
label_2e416c:
    if (ctx->pc == 0x2E416Cu) {
        ctx->pc = 0x2E416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4168u;
        // 0x2e416c: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4170u;
        goto label_2e4170;
    }
    ctx->pc = 0x2E4168u;
    {
        const bool branch_taken_0x2e4168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x2e4168) {
            ctx->pc = 0x2E416Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4168u;
            // 0x2e416c: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E419Cu;
            goto label_2e419c;
        }
    }
    ctx->pc = 0x2E4170u;
label_2e4170:
    // 0x2e4170: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2e4170u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2e4174:
    // 0x2e4174: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e4174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e4178:
    // 0x2e4178: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e4178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e417c:
    // 0x2e417c: 0x14600050  bnez        $v1, . + 4 + (0x50 << 2)
label_2e4180:
    if (ctx->pc == 0x2E4180u) {
        ctx->pc = 0x2E4180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E417Cu;
        // 0x2e4180: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4184u;
        goto label_2e4184;
    }
    ctx->pc = 0x2E417Cu;
    {
        const bool branch_taken_0x2e417c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E417Cu;
        // 0x2e4180: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e417c) {
            ctx->pc = 0x2E42C0u;
            goto label_2e42c0;
        }
    }
    ctx->pc = 0x2E4184u;
label_2e4184:
    // 0x2e4184: 0x8d032cd4  lw          $v1, 0x2CD4($t0)
    ctx->pc = 0x2e4184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11476)));
label_2e4188:
    // 0x2e4188: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2e4188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e418c:
    // 0x2e418c: 0x40f809  jalr        $v0
label_2e4190:
    if (ctx->pc == 0x2E4190u) {
        ctx->pc = 0x2E4190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E418Cu;
        // 0x2e4190: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4194u;
        goto label_2e4194;
    }
    ctx->pc = 0x2E418Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E4194u);
        ctx->pc = 0x2E4190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E418Cu;
        // 0x2e4190: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E418Cu, 0x2E4194u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E4194u;
label_2e4194:
    // 0x2e4194: 0x1000004b  b           . + 4 + (0x4B << 2)
label_2e4198:
    if (ctx->pc == 0x2E4198u) {
        ctx->pc = 0x2E4198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4194u;
        // 0x2e4198: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E419Cu;
        goto label_2e419c;
    }
    ctx->pc = 0x2E4194u;
    {
        const bool branch_taken_0x2e4194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4194u;
        // 0x2e4198: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4194) {
            ctx->pc = 0x2E42C4u;
            goto label_2e42c4;
        }
    }
    ctx->pc = 0x2E419Cu;
label_2e419c:
    // 0x2e419c: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x2e419cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_2e41a0:
    // 0x2e41a0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2e41a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2e41a4:
    // 0x2e41a4: 0x50400029  beql        $v0, $zero, . + 4 + (0x29 << 2)
label_2e41a8:
    if (ctx->pc == 0x2E41A8u) {
        ctx->pc = 0x2E41A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E41A4u;
        // 0x2e41a8: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E41ACu;
        goto label_2e41ac;
    }
    ctx->pc = 0x2E41A4u;
    {
        const bool branch_taken_0x2e41a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e41a4) {
            ctx->pc = 0x2E41A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E41A4u;
            // 0x2e41a8: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E424Cu;
            goto label_2e424c;
        }
    }
    ctx->pc = 0x2E41ACu;
label_2e41ac:
    // 0x2e41ac: 0x80c30001  lb          $v1, 0x1($a2)
    ctx->pc = 0x2e41acu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_2e41b0:
    // 0x2e41b0: 0x50690008  beql        $v1, $t1, . + 4 + (0x8 << 2)
label_2e41b4:
    if (ctx->pc == 0x2E41B4u) {
        ctx->pc = 0x2E41B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E41B0u;
        // 0x2e41b4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E41B8u;
        goto label_2e41b8;
    }
    ctx->pc = 0x2E41B0u;
    {
        const bool branch_taken_0x2e41b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x2e41b0) {
            ctx->pc = 0x2E41B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E41B0u;
            // 0x2e41b4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E41D4u;
            goto label_2e41d4;
        }
    }
    ctx->pc = 0x2E41B8u;
label_2e41b8:
    // 0x2e41b8: 0x106a0005  beq         $v1, $t2, . + 4 + (0x5 << 2)
label_2e41bc:
    if (ctx->pc == 0x2E41BCu) {
        ctx->pc = 0x2E41BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E41B8u;
        // 0x2e41bc: 0x6b1821  addu        $v1, $v1, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E41C0u;
        goto label_2e41c0;
    }
    ctx->pc = 0x2E41B8u;
    {
        const bool branch_taken_0x2e41b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x2E41BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E41B8u;
        // 0x2e41bc: 0x6b1821  addu        $v1, $v1, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e41b8) {
            ctx->pc = 0x2E41D0u;
            goto label_2e41d0;
        }
    }
    ctx->pc = 0x2E41C0u;
label_2e41c0:
    // 0x2e41c0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2e41c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2e41c4:
    // 0x2e41c4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2e41c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_2e41c8:
    // 0x2e41c8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_2e41cc:
    if (ctx->pc == 0x2E41CCu) {
        ctx->pc = 0x2E41CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E41C8u;
        // 0x2e41cc: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E41D0u;
        goto label_2e41d0;
    }
    ctx->pc = 0x2E41C8u;
    {
        const bool branch_taken_0x2e41c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e41c8) {
            ctx->pc = 0x2E41CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E41C8u;
            // 0x2e41cc: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E41DCu;
            goto label_2e41dc;
        }
    }
    ctx->pc = 0x2E41D0u;
label_2e41d0:
    // 0x2e41d0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2e41d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2e41d4:
    // 0x2e41d4: 0x1000001c  b           . + 4 + (0x1C << 2)
label_2e41d8:
    if (ctx->pc == 0x2E41D8u) {
        ctx->pc = 0x2E41D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E41D4u;
        // 0x2e41d8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E41DCu;
        goto label_2e41dc;
    }
    ctx->pc = 0x2E41D4u;
    {
        const bool branch_taken_0x2e41d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E41D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E41D4u;
        // 0x2e41d8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e41d4) {
            ctx->pc = 0x2E4248u;
            goto label_2e4248;
        }
    }
    ctx->pc = 0x2E41DCu;
label_2e41dc:
    // 0x2e41dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e41dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e41e0:
    // 0x2e41e0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e41e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e41e4:
    // 0x2e41e4: 0x14600036  bnez        $v1, . + 4 + (0x36 << 2)
label_2e41e8:
    if (ctx->pc == 0x2E41E8u) {
        ctx->pc = 0x2E41E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E41E4u;
        // 0x2e41e8: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E41ECu;
        goto label_2e41ec;
    }
    ctx->pc = 0x2E41E4u;
    {
        const bool branch_taken_0x2e41e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E41E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E41E4u;
        // 0x2e41e8: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e41e4) {
            ctx->pc = 0x2E42C0u;
            goto label_2e42c0;
        }
    }
    ctx->pc = 0x2E41ECu;
label_2e41ec:
    // 0x2e41ec: 0x8d032cd4  lw          $v1, 0x2CD4($t0)
    ctx->pc = 0x2e41ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11476)));
label_2e41f0:
    // 0x2e41f0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2e41f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e41f4:
    // 0x2e41f4: 0x40f809  jalr        $v0
label_2e41f8:
    if (ctx->pc == 0x2E41F8u) {
        ctx->pc = 0x2E41F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E41F4u;
        // 0x2e41f8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E41FCu;
        goto label_2e41fc;
    }
    ctx->pc = 0x2E41F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E41FCu);
        ctx->pc = 0x2E41F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E41F4u;
        // 0x2e41f8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E41F4u, 0x2E41FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E41FCu;
label_2e41fc:
    // 0x2e41fc: 0x10000031  b           . + 4 + (0x31 << 2)
label_2e4200:
    if (ctx->pc == 0x2E4200u) {
        ctx->pc = 0x2E4200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E41FCu;
        // 0x2e4200: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4204u;
        goto label_2e4204;
    }
    ctx->pc = 0x2E41FCu;
    {
        const bool branch_taken_0x2e41fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E41FCu;
        // 0x2e4200: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e41fc) {
            ctx->pc = 0x2E42C4u;
            goto label_2e42c4;
        }
    }
    ctx->pc = 0x2E4204u;
label_2e4204:
    // 0x2e4204: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x2e4204u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_2e4208:
    // 0x2e4208: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x2e4208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
label_2e420c:
    // 0x2e420c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2e420cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e4210:
    // 0x2e4210: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2e4210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2e4214:
    // 0x2e4214: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
label_2e4218:
    if (ctx->pc == 0x2E4218u) {
        ctx->pc = 0x2E4218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4214u;
        // 0x2e4218: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E421Cu;
        goto label_2e421c;
    }
    ctx->pc = 0x2E4214u;
    {
        const bool branch_taken_0x2e4214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e4214) {
            ctx->pc = 0x2E4218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4214u;
            // 0x2e4218: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E424Cu;
            goto label_2e424c;
        }
    }
    ctx->pc = 0x2E421Cu;
label_2e421c:
    // 0x2e421c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2e421cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2e4220:
    // 0x2e4220: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e4220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e4224:
    // 0x2e4224: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e4224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e4228:
    // 0x2e4228: 0x14600025  bnez        $v1, . + 4 + (0x25 << 2)
label_2e422c:
    if (ctx->pc == 0x2E422Cu) {
        ctx->pc = 0x2E422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4228u;
        // 0x2e422c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4230u;
        goto label_2e4230;
    }
    ctx->pc = 0x2E4228u;
    {
        const bool branch_taken_0x2e4228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4228u;
        // 0x2e422c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4228) {
            ctx->pc = 0x2E42C0u;
            goto label_2e42c0;
        }
    }
    ctx->pc = 0x2E4230u;
label_2e4230:
    // 0x2e4230: 0x8d032cd4  lw          $v1, 0x2CD4($t0)
    ctx->pc = 0x2e4230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11476)));
label_2e4234:
    // 0x2e4234: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2e4234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e4238:
    // 0x2e4238: 0x40f809  jalr        $v0
label_2e423c:
    if (ctx->pc == 0x2E423Cu) {
        ctx->pc = 0x2E423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4238u;
        // 0x2e423c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4240u;
        goto label_2e4240;
    }
    ctx->pc = 0x2E4238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E4240u);
        ctx->pc = 0x2E423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4238u;
        // 0x2e423c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4238u, 0x2E4240u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E4240u;
label_2e4240:
    // 0x2e4240: 0x10000020  b           . + 4 + (0x20 << 2)
label_2e4244:
    if (ctx->pc == 0x2E4244u) {
        ctx->pc = 0x2E4244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4240u;
        // 0x2e4244: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4248u;
        goto label_2e4248;
    }
    ctx->pc = 0x2E4240u;
    {
        const bool branch_taken_0x2e4240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4240u;
        // 0x2e4244: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4240) {
            ctx->pc = 0x2E42C4u;
            goto label_2e42c4;
        }
    }
    ctx->pc = 0x2E4248u;
label_2e4248:
    // 0x2e4248: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2e4248u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2e424c:
    // 0x2e424c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2e424cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_2e4250:
    // 0x2e4250: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x2e4250u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e4254:
    // 0x2e4254: 0x1440ffb0  bnez        $v0, . + 4 + (-0x50 << 2)
label_2e4258:
    if (ctx->pc == 0x2E4258u) {
        ctx->pc = 0x2E4258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4254u;
        // 0x2e4258: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E425Cu;
        goto label_2e425c;
    }
    ctx->pc = 0x2E4254u;
    {
        const bool branch_taken_0x2e4254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4254u;
        // 0x2e4258: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4254) {
            ctx->pc = 0x2E4118u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e4118;
        }
    }
    ctx->pc = 0x2E425Cu;
label_2e425c:
    // 0x2e425c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2e425cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2e4260:
    // 0x2e4260: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e4260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e4264:
    // 0x2e4264: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e4264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e4268:
    // 0x2e4268: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_2e426c:
    if (ctx->pc == 0x2E426Cu) {
        ctx->pc = 0x2E426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4268u;
        // 0x2e426c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4270u;
        goto label_2e4270;
    }
    ctx->pc = 0x2E4268u;
    {
        const bool branch_taken_0x2e4268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4268u;
        // 0x2e426c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4268) {
            ctx->pc = 0x2E4288u;
            goto label_2e4288;
        }
    }
    ctx->pc = 0x2E4270u;
label_2e4270:
    // 0x2e4270: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e4270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e4274:
    // 0x2e4274: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2e4274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e4278:
    // 0x2e4278: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e4278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e427c:
    // 0x2e427c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e427cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e4280:
    // 0x2e4280: 0xa0f809  jalr        $a1
label_2e4284:
    if (ctx->pc == 0x2E4284u) {
        ctx->pc = 0x2E4288u;
        goto label_2e4288;
    }
    ctx->pc = 0x2E4280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E4288u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4280u, 0x2E4288u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E4288u;
label_2e4288:
    // 0x2e4288: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e428c:
    if (ctx->pc == 0x2E428Cu) {
        ctx->pc = 0x2E428Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4288u;
        // 0x2e428c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4290u;
        goto label_2e4290;
    }
    ctx->pc = 0x2E4288u;
    {
        const bool branch_taken_0x2e4288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E428Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4288u;
        // 0x2e428c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4288) {
            ctx->pc = 0x2E42C4u;
            goto label_2e42c4;
        }
    }
    ctx->pc = 0x2E4290u;
label_2e4290:
    // 0x2e4290: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e4290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e4294:
    // 0x2e4294: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2e4298:
    if (ctx->pc == 0x2E4298u) {
        ctx->pc = 0x2E429Cu;
        goto label_2e429c;
    }
    ctx->pc = 0x2E4294u;
    {
        const bool branch_taken_0x2e4294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e4294) {
            ctx->pc = 0x2E42ACu;
            goto label_2e42ac;
        }
    }
    ctx->pc = 0x2E429Cu;
label_2e429c:
    // 0x2e429c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2e429cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e42a0:
    // 0x2e42a0: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2e42a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_2e42a4:
    // 0x2e42a4: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_2e42a8:
    if (ctx->pc == 0x2E42A8u) {
        ctx->pc = 0x2E42A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E42A4u;
        // 0x2e42a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E42ACu;
        goto label_2e42ac;
    }
    ctx->pc = 0x2E42A4u;
    {
        const bool branch_taken_0x2e42a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e42a4) {
            ctx->pc = 0x2E42A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E42A4u;
            // 0x2e42a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E42C4u;
            goto label_2e42c4;
        }
    }
    ctx->pc = 0x2E42ACu;
label_2e42ac:
    // 0x2e42ac: 0xc0b609c  jal         func_2D8270
label_2e42b0:
    if (ctx->pc == 0x2E42B0u) {
        ctx->pc = 0x2E42B4u;
        goto label_2e42b4;
    }
    ctx->pc = 0x2E42ACu;
    SET_GPR_U32(ctx, 31, 0x2E42B4u);
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E42ACu, 0x2E42B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E42B4u;
label_2e42b4:
    // 0x2e42b4: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x2e42b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
label_2e42b8:
    // 0x2e42b8: 0x10000002  b           . + 4 + (0x2 << 2)
label_2e42bc:
    if (ctx->pc == 0x2E42BCu) {
        ctx->pc = 0x2E42BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E42B8u;
        // 0x2e42bc: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E42C0u;
        goto label_2e42c0;
    }
    ctx->pc = 0x2E42B8u;
    {
        const bool branch_taken_0x2e42b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E42BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E42B8u;
        // 0x2e42bc: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e42b8) {
            ctx->pc = 0x2E42C4u;
            goto label_2e42c4;
        }
    }
    ctx->pc = 0x2E42C0u;
label_2e42c0:
    // 0x2e42c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e42c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e42c4:
    // 0x2e42c4: 0x54400106  bnel        $v0, $zero, . + 4 + (0x106 << 2)
label_2e42c8:
    if (ctx->pc == 0x2E42C8u) {
        ctx->pc = 0x2E42C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E42C4u;
        // 0x2e42c8: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E42CCu;
        goto label_2e42cc;
    }
    ctx->pc = 0x2E42C4u;
    {
        const bool branch_taken_0x2e42c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e42c4) {
            ctx->pc = 0x2E42C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E42C4u;
            // 0x2e42c8: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E46E0u;
            goto label_2e46e0;
        }
    }
    ctx->pc = 0x2E42CCu;
label_2e42cc:
    // 0x2e42cc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e42ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e42d0:
    // 0x2e42d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e42d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e42d4:
    // 0x2e42d4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e42d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e42d8:
    // 0x2e42d8: 0x3045003f  andi        $a1, $v0, 0x3F
    ctx->pc = 0x2e42d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2e42dc:
    // 0x2e42dc: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
label_2e42e0:
    if (ctx->pc == 0x2E42E0u) {
        ctx->pc = 0x2E42E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E42DCu;
        // 0x2e42e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E42E4u;
        goto label_2e42e4;
    }
    ctx->pc = 0x2E42DCu;
    {
        const bool branch_taken_0x2e42dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x2E42E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E42DCu;
        // 0x2e42e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e42dc) {
            ctx->pc = 0x2E42ECu;
            goto label_2e42ec;
        }
    }
    ctx->pc = 0x2E42E4u;
label_2e42e4:
    // 0x2e42e4: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e42e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e42e8:
    // 0x2e42e8: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2e42e8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e42ec:
    // 0x2e42ec: 0x14c000f9  bnez        $a2, . + 4 + (0xF9 << 2)
label_2e42f0:
    if (ctx->pc == 0x2E42F0u) {
        ctx->pc = 0x2E42F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E42ECu;
        // 0x2e42f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E42F4u;
        goto label_2e42f4;
    }
    ctx->pc = 0x2E42ECu;
    {
        const bool branch_taken_0x2e42ec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E42F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E42ECu;
        // 0x2e42f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e42ec) {
            ctx->pc = 0x2E46D4u;
            goto label_2e46d4;
        }
    }
    ctx->pc = 0x2E42F4u;
label_2e42f4:
    // 0x2e42f4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2e42f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e42f8:
    // 0x2e42f8: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
label_2e42fc:
    if (ctx->pc == 0x2E42FCu) {
        ctx->pc = 0x2E42FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E42F8u;
        // 0x2e42fc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4300u;
        goto label_2e4300;
    }
    ctx->pc = 0x2E42F8u;
    {
        const bool branch_taken_0x2e42f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E42FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E42F8u;
        // 0x2e42fc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e42f8) {
            ctx->pc = 0x2E4308u;
            goto label_2e4308;
        }
    }
    ctx->pc = 0x2E4300u;
label_2e4300:
    // 0x2e4300: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e4300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e4304:
    // 0x2e4304: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x2e4304u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e4308:
    // 0x2e4308: 0x146000f2  bnez        $v1, . + 4 + (0xF2 << 2)
label_2e430c:
    if (ctx->pc == 0x2E430Cu) {
        ctx->pc = 0x2E430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4308u;
        // 0x2e430c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4310u;
        goto label_2e4310;
    }
    ctx->pc = 0x2E4308u;
    {
        const bool branch_taken_0x2e4308 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4308u;
        // 0x2e430c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4308) {
            ctx->pc = 0x2E46D4u;
            goto label_2e46d4;
        }
    }
    ctx->pc = 0x2E4310u;
label_2e4310:
    // 0x2e4310: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2e4310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e4314:
    // 0x2e4314: 0x10a30004  beq         $a1, $v1, . + 4 + (0x4 << 2)
label_2e4318:
    if (ctx->pc == 0x2E4318u) {
        ctx->pc = 0x2E4318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4314u;
        // 0x2e4318: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E431Cu;
        goto label_2e431c;
    }
    ctx->pc = 0x2E4314u;
    {
        const bool branch_taken_0x2e4314 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x2E4318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4314u;
        // 0x2e4318: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4314) {
            ctx->pc = 0x2E4328u;
            goto label_2e4328;
        }
    }
    ctx->pc = 0x2E431Cu;
label_2e431c:
    // 0x2e431c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2e431cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2e4320:
    // 0x2e4320: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
label_2e4324:
    if (ctx->pc == 0x2E4324u) {
        ctx->pc = 0x2E4328u;
        goto label_2e4328;
    }
    ctx->pc = 0x2E4320u;
    {
        const bool branch_taken_0x2e4320 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e4320) {
            ctx->pc = 0x2E4334u;
            goto label_2e4334;
        }
    }
    ctx->pc = 0x2E4328u;
label_2e4328:
    // 0x2e4328: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e4328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e432c:
    // 0x2e432c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2e432cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e4330:
    // 0x2e4330: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x2e4330u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_2e4334:
    // 0x2e4334: 0x10c000da  beqz        $a2, . + 4 + (0xDA << 2)
label_2e4338:
    if (ctx->pc == 0x2E4338u) {
        ctx->pc = 0x2E4338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4334u;
        // 0x2e4338: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E433Cu;
        goto label_2e433c;
    }
    ctx->pc = 0x2E4334u;
    {
        const bool branch_taken_0x2e4334 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4334u;
        // 0x2e4338: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4334) {
            ctx->pc = 0x2E46A0u;
            goto label_2e46a0;
        }
    }
    ctx->pc = 0x2E433Cu;
label_2e433c:
    // 0x2e433c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e433cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e4340:
    // 0x2e4340: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2e4340u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e4344:
    // 0x2e4344: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2e4344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e4348:
    // 0x2e4348: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e4348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e434c:
    // 0x2e434c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2e434cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2e4350:
    // 0x2e4350: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e4350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e4354:
    // 0x2e4354: 0xc0c5c68  jal         func_3171A0
label_2e4358:
    if (ctx->pc == 0x2E4358u) {
        ctx->pc = 0x2E4358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4354u;
        // 0x2e4358: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E435Cu;
        goto label_2e435c;
    }
    ctx->pc = 0x2E4354u;
    SET_GPR_U32(ctx, 31, 0x2E435Cu);
    ctx->pc = 0x2E4358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E4354u;
    // 0x2e4358: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E4354u, 0x2E435Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E435Cu;
label_2e435c:
    // 0x2e435c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e435cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e4360:
    // 0x2e4360: 0x94850002  lhu         $a1, 0x2($a0)
    ctx->pc = 0x2e4360u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2e4364:
    // 0x2e4364: 0x54a0000d  bnel        $a1, $zero, . + 4 + (0xD << 2)
label_2e4368:
    if (ctx->pc == 0x2E4368u) {
        ctx->pc = 0x2E4368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4364u;
        // 0x2e4368: 0x80830008  lb          $v1, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E436Cu;
        goto label_2e436c;
    }
    ctx->pc = 0x2E4364u;
    {
        const bool branch_taken_0x2e4364 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e4364) {
            ctx->pc = 0x2E4368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4364u;
            // 0x2e4368: 0x80830008  lb          $v1, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E439Cu;
            goto label_2e439c;
        }
    }
    ctx->pc = 0x2E436Cu;
label_2e436c:
    // 0x2e436c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e436cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e4370:
    // 0x2e4370: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e4370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e4374:
    // 0x2e4374: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e4374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e4378:
    // 0x2e4378: 0x146000d5  bnez        $v1, . + 4 + (0xD5 << 2)
label_2e437c:
    if (ctx->pc == 0x2E437Cu) {
        ctx->pc = 0x2E437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4378u;
        // 0x2e437c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4380u;
        goto label_2e4380;
    }
    ctx->pc = 0x2E4378u;
    {
        const bool branch_taken_0x2e4378 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4378u;
        // 0x2e437c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4378) {
            ctx->pc = 0x2E46D0u;
            goto label_2e46d0;
        }
    }
    ctx->pc = 0x2E4380u;
label_2e4380:
    // 0x2e4380: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e4380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e4384:
    // 0x2e4384: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e4384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e4388:
    // 0x2e4388: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e4388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e438c:
    // 0x2e438c: 0xa0f809  jalr        $a1
label_2e4390:
    if (ctx->pc == 0x2E4390u) {
        ctx->pc = 0x2E4394u;
        goto label_2e4394;
    }
    ctx->pc = 0x2E438Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E4394u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E438Cu, 0x2E4394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E4394u;
label_2e4394:
    // 0x2e4394: 0x100000cf  b           . + 4 + (0xCF << 2)
label_2e4398:
    if (ctx->pc == 0x2E4398u) {
        ctx->pc = 0x2E4398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4394u;
        // 0x2e4398: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E439Cu;
        goto label_2e439c;
    }
    ctx->pc = 0x2E4394u;
    {
        const bool branch_taken_0x2e4394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4394u;
        // 0x2e4398: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4394) {
            ctx->pc = 0x2E46D4u;
            goto label_2e46d4;
        }
    }
    ctx->pc = 0x2E439Cu;
label_2e439c:
    // 0x2e439c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x2e439cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_2e43a0:
    // 0x2e43a0: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
label_2e43a4:
    if (ctx->pc == 0x2E43A4u) {
        ctx->pc = 0x2E43A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E43A0u;
        // 0x2e43a4: 0x24860008  addiu       $a2, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E43A8u;
        goto label_2e43a8;
    }
    ctx->pc = 0x2E43A0u;
    {
        const bool branch_taken_0x2e43a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E43A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E43A0u;
        // 0x2e43a4: 0x24860008  addiu       $a2, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e43a0) {
            ctx->pc = 0x2E4404u;
            goto label_2e4404;
        }
    }
    ctx->pc = 0x2E43A8u;
label_2e43a8:
    // 0x2e43a8: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x2e43a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
label_2e43ac:
    // 0x2e43ac: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_2e43b0:
    if (ctx->pc == 0x2E43B0u) {
        ctx->pc = 0x2E43B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E43ACu;
        // 0x2e43b0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E43B4u;
        goto label_2e43b4;
    }
    ctx->pc = 0x2E43ACu;
    {
        const bool branch_taken_0x2e43ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E43B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E43ACu;
        // 0x2e43b0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e43ac) {
            ctx->pc = 0x2E4408u;
            goto label_2e4408;
        }
    }
    ctx->pc = 0x2E43B4u;
label_2e43b4:
    // 0x2e43b4: 0x80830009  lb          $v1, 0x9($a0)
    ctx->pc = 0x2e43b4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
label_2e43b8:
    // 0x2e43b8: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x2e43b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_2e43bc:
    // 0x2e43bc: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
label_2e43c0:
    if (ctx->pc == 0x2E43C0u) {
        ctx->pc = 0x2E43C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E43BCu;
        // 0x2e43c0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E43C4u;
        goto label_2e43c4;
    }
    ctx->pc = 0x2E43BCu;
    {
        const bool branch_taken_0x2e43bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E43C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E43BCu;
        // 0x2e43c0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e43bc) {
            ctx->pc = 0x2E4408u;
            goto label_2e4408;
        }
    }
    ctx->pc = 0x2E43C4u;
label_2e43c4:
    // 0x2e43c4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2e43c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2e43c8:
    // 0x2e43c8: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x2e43c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_2e43cc:
    // 0x2e43cc: 0xc0cae88  jal         func_32BA20
label_2e43d0:
    if (ctx->pc == 0x2E43D0u) {
        ctx->pc = 0x2E43D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E43CCu;
        // 0x2e43d0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E43D4u;
        goto label_2e43d4;
    }
    ctx->pc = 0x2E43CCu;
    SET_GPR_U32(ctx, 31, 0x2E43D4u);
    ctx->pc = 0x2E43D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E43CCu;
    // 0x2e43d0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BA20u, 0x2E43CCu, 0x2E43D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E43D4u;
label_2e43d4:
    // 0x2e43d4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x2e43d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2e43d8:
    // 0x2e43d8: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x2e43d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2e43dc:
    // 0x2e43dc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_2e43e0:
    if (ctx->pc == 0x2E43E0u) {
        ctx->pc = 0x2E43E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E43DCu;
        // 0x2e43e0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E43E4u;
        goto label_2e43e4;
    }
    ctx->pc = 0x2E43DCu;
    {
        const bool branch_taken_0x2e43dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E43E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E43DCu;
        // 0x2e43e0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e43dc) {
            ctx->pc = 0x2E4408u;
            goto label_2e4408;
        }
    }
    ctx->pc = 0x2E43E4u;
label_2e43e4:
    // 0x2e43e4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e43e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e43e8:
    // 0x2e43e8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e43e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e43ec:
    // 0x2e43ec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e43ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e43f0:
    // 0x2e43f0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e43f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e43f4:
    // 0x2e43f4: 0x146000a8  bnez        $v1, . + 4 + (0xA8 << 2)
label_2e43f8:
    if (ctx->pc == 0x2E43F8u) {
        ctx->pc = 0x2E43F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E43F4u;
        // 0x2e43f8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E43FCu;
        goto label_2e43fc;
    }
    ctx->pc = 0x2E43F4u;
    {
        const bool branch_taken_0x2e43f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E43F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E43F4u;
        // 0x2e43f8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e43f4) {
            ctx->pc = 0x2E4698u;
            goto label_2e4698;
        }
    }
    ctx->pc = 0x2E43FCu;
label_2e43fc:
    // 0x2e43fc: 0x100000a2  b           . + 4 + (0xA2 << 2)
label_2e4400:
    if (ctx->pc == 0x2E4400u) {
        ctx->pc = 0x2E4400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E43FCu;
        // 0x2e4400: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4404u;
        goto label_2e4404;
    }
    ctx->pc = 0x2E43FCu;
    {
        const bool branch_taken_0x2e43fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E43FCu;
        // 0x2e4400: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e43fc) {
            ctx->pc = 0x2E4688u;
            goto label_2e4688;
        }
    }
    ctx->pc = 0x2E4404u;
label_2e4404:
    // 0x2e4404: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2e4404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e4408:
    // 0x2e4408: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x2e4408u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e440c:
    // 0x2e440c: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x2e440cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_2e4410:
    // 0x2e4410: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x2e4410u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2e4414:
    // 0x2e4414: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e4414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e4418:
    // 0x2e4418: 0x80630007  lb          $v1, 0x7($v1)
    ctx->pc = 0x2e4418u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 7)));
label_2e441c:
    // 0x2e441c: 0x1064001b  beq         $v1, $a0, . + 4 + (0x1B << 2)
label_2e4420:
    if (ctx->pc == 0x2E4420u) {
        ctx->pc = 0x2E4420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E441Cu;
        // 0x2e4420: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4424u;
        goto label_2e4424;
    }
    ctx->pc = 0x2E441Cu;
    {
        const bool branch_taken_0x2e441c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2E4420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E441Cu;
        // 0x2e4420: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e441c) {
            ctx->pc = 0x2E448Cu;
            goto label_2e448c;
        }
    }
    ctx->pc = 0x2E4424u;
label_2e4424:
    // 0x2e4424: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x2e4424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_2e4428:
    // 0x2e4428: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_2e442c:
    if (ctx->pc == 0x2E442Cu) {
        ctx->pc = 0x2E442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4428u;
        // 0x2e442c: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4430u;
        goto label_2e4430;
    }
    ctx->pc = 0x2E4428u;
    {
        const bool branch_taken_0x2e4428 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4428u;
        // 0x2e442c: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4428) {
            ctx->pc = 0x2E448Cu;
            goto label_2e448c;
        }
    }
    ctx->pc = 0x2E4430u;
label_2e4430:
    // 0x2e4430: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
label_2e4434:
    if (ctx->pc == 0x2E4434u) {
        ctx->pc = 0x2E4434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4430u;
        // 0x2e4434: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4438u;
        goto label_2e4438;
    }
    ctx->pc = 0x2E4430u;
    {
        const bool branch_taken_0x2e4430 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E4434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4430u;
        // 0x2e4434: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4430) {
            ctx->pc = 0x2E448Cu;
            goto label_2e448c;
        }
    }
    ctx->pc = 0x2E4438u;
label_2e4438:
    // 0x2e4438: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_2e443c:
    if (ctx->pc == 0x2E443Cu) {
        ctx->pc = 0x2E443Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4438u;
        // 0x2e443c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4440u;
        goto label_2e4440;
    }
    ctx->pc = 0x2E4438u;
    {
        const bool branch_taken_0x2e4438 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E443Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4438u;
        // 0x2e443c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4438) {
            ctx->pc = 0x2E448Cu;
            goto label_2e448c;
        }
    }
    ctx->pc = 0x2E4440u;
label_2e4440:
    // 0x2e4440: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x2e4440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2e4444:
    // 0x2e4444: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2e4444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e4448:
    // 0x2e4448: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2e4448u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e444c:
    // 0x2e444c: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2e444cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2e4450:
    // 0x2e4450: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
label_2e4454:
    if (ctx->pc == 0x2E4454u) {
        ctx->pc = 0x2E4454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4450u;
        // 0x2e4454: 0x80a30008  lb          $v1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4458u;
        goto label_2e4458;
    }
    ctx->pc = 0x2E4450u;
    {
        const bool branch_taken_0x2e4450 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e4450) {
            ctx->pc = 0x2E4454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4450u;
            // 0x2e4454: 0x80a30008  lb          $v1, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E4490u;
            goto label_2e4490;
        }
    }
    ctx->pc = 0x2E4458u;
label_2e4458:
    // 0x2e4458: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2e4458u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2e445c:
    // 0x2e445c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e445cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e4460:
    // 0x2e4460: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e4460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e4464:
    // 0x2e4464: 0x1460009a  bnez        $v1, . + 4 + (0x9A << 2)
label_2e4468:
    if (ctx->pc == 0x2E4468u) {
        ctx->pc = 0x2E4468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4464u;
        // 0x2e4468: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E446Cu;
        goto label_2e446c;
    }
    ctx->pc = 0x2E4464u;
    {
        const bool branch_taken_0x2e4464 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4464u;
        // 0x2e4468: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4464) {
            ctx->pc = 0x2E46D0u;
            goto label_2e46d0;
        }
    }
    ctx->pc = 0x2E446Cu;
label_2e446c:
    // 0x2e446c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e446cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e4470:
    // 0x2e4470: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2e4470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e4474:
    // 0x2e4474: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e4474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e4478:
    // 0x2e4478: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e4478u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e447c:
    // 0x2e447c: 0xa0f809  jalr        $a1
label_2e4480:
    if (ctx->pc == 0x2E4480u) {
        ctx->pc = 0x2E4484u;
        goto label_2e4484;
    }
    ctx->pc = 0x2E447Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E4484u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E447Cu, 0x2E4484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E4484u;
label_2e4484:
    // 0x2e4484: 0x10000093  b           . + 4 + (0x93 << 2)
label_2e4488:
    if (ctx->pc == 0x2E4488u) {
        ctx->pc = 0x2E4488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4484u;
        // 0x2e4488: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E448Cu;
        goto label_2e448c;
    }
    ctx->pc = 0x2E4484u;
    {
        const bool branch_taken_0x2e4484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4484u;
        // 0x2e4488: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4484) {
            ctx->pc = 0x2E46D4u;
            goto label_2e46d4;
        }
    }
    ctx->pc = 0x2E448Cu;
label_2e448c:
    // 0x2e448c: 0x80a30008  lb          $v1, 0x8($a1)
    ctx->pc = 0x2e448cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
label_2e4490:
    // 0x2e4490: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2e4490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2e4494:
    // 0x2e4494: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_2e4498:
    if (ctx->pc == 0x2E4498u) {
        ctx->pc = 0x2E4498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4494u;
        // 0x2e4498: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E449Cu;
        goto label_2e449c;
    }
    ctx->pc = 0x2E4494u;
    {
        const bool branch_taken_0x2e4494 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E4498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4494u;
        // 0x2e4498: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4494) {
            ctx->pc = 0x2E44C4u;
            goto label_2e44c4;
        }
    }
    ctx->pc = 0x2E449Cu;
label_2e449c:
    // 0x2e449c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_2e44a0:
    if (ctx->pc == 0x2E44A0u) {
        ctx->pc = 0x2E44A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E449Cu;
        // 0x2e44a0: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E44A4u;
        goto label_2e44a4;
    }
    ctx->pc = 0x2E449Cu;
    {
        const bool branch_taken_0x2e449c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E44A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E449Cu;
        // 0x2e44a0: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e449c) {
            ctx->pc = 0x2E44C4u;
            goto label_2e44c4;
        }
    }
    ctx->pc = 0x2E44A4u;
label_2e44a4:
    // 0x2e44a4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_2e44a8:
    if (ctx->pc == 0x2E44A8u) {
        ctx->pc = 0x2E44A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E44A4u;
        // 0x2e44a8: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E44ACu;
        goto label_2e44ac;
    }
    ctx->pc = 0x2E44A4u;
    {
        const bool branch_taken_0x2e44a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E44A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E44A4u;
        // 0x2e44a8: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e44a4) {
            ctx->pc = 0x2E44C4u;
            goto label_2e44c4;
        }
    }
    ctx->pc = 0x2E44ACu;
label_2e44ac:
    // 0x2e44ac: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x2e44acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2e44b0:
    // 0x2e44b0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2e44b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e44b4:
    // 0x2e44b4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2e44b4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e44b8:
    // 0x2e44b8: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2e44b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2e44bc:
    // 0x2e44bc: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
label_2e44c0:
    if (ctx->pc == 0x2E44C0u) {
        ctx->pc = 0x2E44C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E44BCu;
        // 0x2e44c0: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E44C4u;
        goto label_2e44c4;
    }
    ctx->pc = 0x2E44BCu;
    {
        const bool branch_taken_0x2e44bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e44bc) {
            ctx->pc = 0x2E44C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E44BCu;
            // 0x2e44c0: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E44CCu;
            goto label_2e44cc;
        }
    }
    ctx->pc = 0x2E44C4u;
label_2e44c4:
    // 0x2e44c4: 0x1000000d  b           . + 4 + (0xD << 2)
label_2e44c8:
    if (ctx->pc == 0x2E44C8u) {
        ctx->pc = 0x2E44C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E44C4u;
        // 0x2e44c8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E44CCu;
        goto label_2e44cc;
    }
    ctx->pc = 0x2E44C4u;
    {
        const bool branch_taken_0x2e44c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E44C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E44C4u;
        // 0x2e44c8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e44c4) {
            ctx->pc = 0x2E44FCu;
            goto label_2e44fc;
        }
    }
    ctx->pc = 0x2E44CCu;
label_2e44cc:
    // 0x2e44cc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e44ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e44d0:
    // 0x2e44d0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e44d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e44d4:
    // 0x2e44d4: 0x1460007e  bnez        $v1, . + 4 + (0x7E << 2)
label_2e44d8:
    if (ctx->pc == 0x2E44D8u) {
        ctx->pc = 0x2E44D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E44D4u;
        // 0x2e44d8: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E44DCu;
        goto label_2e44dc;
    }
    ctx->pc = 0x2E44D4u;
    {
        const bool branch_taken_0x2e44d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E44D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E44D4u;
        // 0x2e44d8: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e44d4) {
            ctx->pc = 0x2E46D0u;
            goto label_2e46d0;
        }
    }
    ctx->pc = 0x2E44DCu;
label_2e44dc:
    // 0x2e44dc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e44dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e44e0:
    // 0x2e44e0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2e44e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e44e4:
    // 0x2e44e4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e44e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e44e8:
    // 0x2e44e8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e44e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e44ec:
    // 0x2e44ec: 0xa0f809  jalr        $a1
label_2e44f0:
    if (ctx->pc == 0x2E44F0u) {
        ctx->pc = 0x2E44F4u;
        goto label_2e44f4;
    }
    ctx->pc = 0x2E44ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E44F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E44ECu, 0x2E44F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E44F4u;
label_2e44f4:
    // 0x2e44f4: 0x10000077  b           . + 4 + (0x77 << 2)
label_2e44f8:
    if (ctx->pc == 0x2E44F8u) {
        ctx->pc = 0x2E44F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E44F4u;
        // 0x2e44f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E44FCu;
        goto label_2e44fc;
    }
    ctx->pc = 0x2E44F4u;
    {
        const bool branch_taken_0x2e44f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E44F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E44F4u;
        // 0x2e44f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e44f4) {
            ctx->pc = 0x2E46D4u;
            goto label_2e46d4;
        }
    }
    ctx->pc = 0x2E44FCu;
label_2e44fc:
    // 0x2e44fc: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2e44fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2e4500:
    // 0x2e4500: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x2e4500u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e4504:
    // 0x2e4504: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
label_2e4508:
    if (ctx->pc == 0x2E4508u) {
        ctx->pc = 0x2E4508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4504u;
        // 0x2e4508: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E450Cu;
        goto label_2e450c;
    }
    ctx->pc = 0x2E4504u;
    {
        const bool branch_taken_0x2e4504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4504u;
        // 0x2e4508: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4504) {
            ctx->pc = 0x2E466Cu;
            goto label_2e466c;
        }
    }
    ctx->pc = 0x2E450Cu;
label_2e450c:
    // 0x2e450c: 0x24e30008  addiu       $v1, $a3, 0x8
    ctx->pc = 0x2e450cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_2e4510:
    // 0x2e4510: 0x244bfcd9  addiu       $t3, $v0, -0x327
    ctx->pc = 0x2e4510u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
label_2e4514:
    // 0x2e4514: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x2e4514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2e4518:
    // 0x2e4518: 0x24ac0008  addiu       $t4, $a1, 0x8
    ctx->pc = 0x2e4518u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_2e451c:
    // 0x2e451c: 0x240a002b  addiu       $t2, $zero, 0x2B
    ctx->pc = 0x2e451cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_2e4520:
    // 0x2e4520: 0x2409002d  addiu       $t1, $zero, 0x2D
    ctx->pc = 0x2e4520u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_2e4524:
    // 0x2e4524: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2e4524u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2e4528:
    // 0x2e4528: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2e4528u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_2e452c:
    // 0x2e452c: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2e452cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2e4530:
    // 0x2e4530: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_2e4534:
    if (ctx->pc == 0x2E4534u) {
        ctx->pc = 0x2E4534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4530u;
        // 0x2e4534: 0x1871021  addu        $v0, $t4, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4538u;
        goto label_2e4538;
    }
    ctx->pc = 0x2E4530u;
    {
        const bool branch_taken_0x2e4530 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E4534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4530u;
        // 0x2e4534: 0x1871021  addu        $v0, $t4, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4530) {
            ctx->pc = 0x2E4548u;
            goto label_2e4548;
        }
    }
    ctx->pc = 0x2E4538u;
label_2e4538:
    // 0x2e4538: 0x15a00004  bnez        $t5, . + 4 + (0x4 << 2)
label_2e453c:
    if (ctx->pc == 0x2E453Cu) {
        ctx->pc = 0x2E453Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4538u;
        // 0x2e453c: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4540u;
        goto label_2e4540;
    }
    ctx->pc = 0x2E4538u;
    {
        const bool branch_taken_0x2e4538 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E453Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4538u;
        // 0x2e453c: 0x24040065  addiu       $a0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4538) {
            ctx->pc = 0x2E454Cu;
            goto label_2e454c;
        }
    }
    ctx->pc = 0x2E4540u;
label_2e4540:
    // 0x2e4540: 0x10000045  b           . + 4 + (0x45 << 2)
label_2e4544:
    if (ctx->pc == 0x2E4544u) {
        ctx->pc = 0x2E4544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4540u;
        // 0x2e4544: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4548u;
        goto label_2e4548;
    }
    ctx->pc = 0x2E4540u;
    {
        const bool branch_taken_0x2e4540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4540u;
        // 0x2e4544: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4540) {
            ctx->pc = 0x2E4658u;
            goto label_2e4658;
        }
    }
    ctx->pc = 0x2E4548u;
label_2e4548:
    // 0x2e4548: 0x24040065  addiu       $a0, $zero, 0x65
    ctx->pc = 0x2e4548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
label_2e454c:
    // 0x2e454c: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x2e454cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e4550:
    // 0x2e4550: 0x54640031  bnel        $v1, $a0, . + 4 + (0x31 << 2)
label_2e4554:
    if (ctx->pc == 0x2E4554u) {
        ctx->pc = 0x2E4554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4550u;
        // 0x2e4554: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4558u;
        goto label_2e4558;
    }
    ctx->pc = 0x2E4550u;
    {
        const bool branch_taken_0x2e4550 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2e4550) {
            ctx->pc = 0x2E4554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4550u;
            // 0x2e4554: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E4618u;
            goto label_2e4618;
        }
    }
    ctx->pc = 0x2E4558u;
label_2e4558:
    // 0x2e4558: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e4558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e455c:
    // 0x2e455c: 0x10e2002d  beq         $a3, $v0, . + 4 + (0x2D << 2)
label_2e4560:
    if (ctx->pc == 0x2E4560u) {
        ctx->pc = 0x2E4560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E455Cu;
        // 0x2e4560: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4564u;
        goto label_2e4564;
    }
    ctx->pc = 0x2E455Cu;
    {
        const bool branch_taken_0x2e455c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2E4560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E455Cu;
        // 0x2e4560: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e455c) {
            ctx->pc = 0x2E4614u;
            goto label_2e4614;
        }
    }
    ctx->pc = 0x2E4564u;
label_2e4564:
    // 0x2e4564: 0x54e20011  bnel        $a3, $v0, . + 4 + (0x11 << 2)
label_2e4568:
    if (ctx->pc == 0x2E4568u) {
        ctx->pc = 0x2E4568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4564u;
        // 0x2e4568: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E456Cu;
        goto label_2e456c;
    }
    ctx->pc = 0x2E4564u;
    {
        const bool branch_taken_0x2e4564 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x2e4564) {
            ctx->pc = 0x2E4568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4564u;
            // 0x2e4568: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E45ACu;
            goto label_2e45ac;
        }
    }
    ctx->pc = 0x2E456Cu;
label_2e456c:
    // 0x2e456c: 0x80a20008  lb          $v0, 0x8($a1)
    ctx->pc = 0x2e456cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 8)));
label_2e4570:
    // 0x2e4570: 0x504a0004  beql        $v0, $t2, . + 4 + (0x4 << 2)
label_2e4574:
    if (ctx->pc == 0x2E4574u) {
        ctx->pc = 0x2E4574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4570u;
        // 0x2e4574: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4578u;
        goto label_2e4578;
    }
    ctx->pc = 0x2E4570u;
    {
        const bool branch_taken_0x2e4570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 10));
        if (branch_taken_0x2e4570) {
            ctx->pc = 0x2E4574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4570u;
            // 0x2e4574: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E4584u;
            goto label_2e4584;
        }
    }
    ctx->pc = 0x2E4578u;
label_2e4578:
    // 0x2e4578: 0x5449000c  bnel        $v0, $t1, . + 4 + (0xC << 2)
label_2e457c:
    if (ctx->pc == 0x2E457Cu) {
        ctx->pc = 0x2E457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4578u;
        // 0x2e457c: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4580u;
        goto label_2e4580;
    }
    ctx->pc = 0x2E4578u;
    {
        const bool branch_taken_0x2e4578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x2e4578) {
            ctx->pc = 0x2E457Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4578u;
            // 0x2e457c: 0x94a30002  lhu         $v1, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E45ACu;
            goto label_2e45ac;
        }
    }
    ctx->pc = 0x2E4580u;
label_2e4580:
    // 0x2e4580: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2e4580u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2e4584:
    // 0x2e4584: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e4584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e4588:
    // 0x2e4588: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e4588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e458c:
    // 0x2e458c: 0x14600050  bnez        $v1, . + 4 + (0x50 << 2)
label_2e4590:
    if (ctx->pc == 0x2E4590u) {
        ctx->pc = 0x2E4590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E458Cu;
        // 0x2e4590: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4594u;
        goto label_2e4594;
    }
    ctx->pc = 0x2E458Cu;
    {
        const bool branch_taken_0x2e458c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E458Cu;
        // 0x2e4590: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e458c) {
            ctx->pc = 0x2E46D0u;
            goto label_2e46d0;
        }
    }
    ctx->pc = 0x2E4594u;
label_2e4594:
    // 0x2e4594: 0x8d032cd4  lw          $v1, 0x2CD4($t0)
    ctx->pc = 0x2e4594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11476)));
label_2e4598:
    // 0x2e4598: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2e4598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e459c:
    // 0x2e459c: 0x40f809  jalr        $v0
label_2e45a0:
    if (ctx->pc == 0x2E45A0u) {
        ctx->pc = 0x2E45A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E459Cu;
        // 0x2e45a0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E45A4u;
        goto label_2e45a4;
    }
    ctx->pc = 0x2E459Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E45A4u);
        ctx->pc = 0x2E45A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E459Cu;
        // 0x2e45a0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E459Cu, 0x2E45A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E45A4u;
label_2e45a4:
    // 0x2e45a4: 0x1000004b  b           . + 4 + (0x4B << 2)
label_2e45a8:
    if (ctx->pc == 0x2E45A8u) {
        ctx->pc = 0x2E45A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E45A4u;
        // 0x2e45a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E45ACu;
        goto label_2e45ac;
    }
    ctx->pc = 0x2E45A4u;
    {
        const bool branch_taken_0x2e45a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E45A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E45A4u;
        // 0x2e45a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e45a4) {
            ctx->pc = 0x2E46D4u;
            goto label_2e46d4;
        }
    }
    ctx->pc = 0x2E45ACu;
label_2e45ac:
    // 0x2e45ac: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x2e45acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_2e45b0:
    // 0x2e45b0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2e45b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_2e45b4:
    // 0x2e45b4: 0x50400029  beql        $v0, $zero, . + 4 + (0x29 << 2)
label_2e45b8:
    if (ctx->pc == 0x2E45B8u) {
        ctx->pc = 0x2E45B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E45B4u;
        // 0x2e45b8: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E45BCu;
        goto label_2e45bc;
    }
    ctx->pc = 0x2E45B4u;
    {
        const bool branch_taken_0x2e45b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e45b4) {
            ctx->pc = 0x2E45B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E45B4u;
            // 0x2e45b8: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E465Cu;
            goto label_2e465c;
        }
    }
    ctx->pc = 0x2E45BCu;
label_2e45bc:
    // 0x2e45bc: 0x80c30001  lb          $v1, 0x1($a2)
    ctx->pc = 0x2e45bcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_2e45c0:
    // 0x2e45c0: 0x50690008  beql        $v1, $t1, . + 4 + (0x8 << 2)
label_2e45c4:
    if (ctx->pc == 0x2E45C4u) {
        ctx->pc = 0x2E45C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E45C0u;
        // 0x2e45c4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E45C8u;
        goto label_2e45c8;
    }
    ctx->pc = 0x2E45C0u;
    {
        const bool branch_taken_0x2e45c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x2e45c0) {
            ctx->pc = 0x2E45C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E45C0u;
            // 0x2e45c4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E45E4u;
            goto label_2e45e4;
        }
    }
    ctx->pc = 0x2E45C8u;
label_2e45c8:
    // 0x2e45c8: 0x106a0005  beq         $v1, $t2, . + 4 + (0x5 << 2)
label_2e45cc:
    if (ctx->pc == 0x2E45CCu) {
        ctx->pc = 0x2E45CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E45C8u;
        // 0x2e45cc: 0x6b1821  addu        $v1, $v1, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E45D0u;
        goto label_2e45d0;
    }
    ctx->pc = 0x2E45C8u;
    {
        const bool branch_taken_0x2e45c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x2E45CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E45C8u;
        // 0x2e45cc: 0x6b1821  addu        $v1, $v1, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e45c8) {
            ctx->pc = 0x2E45E0u;
            goto label_2e45e0;
        }
    }
    ctx->pc = 0x2E45D0u;
label_2e45d0:
    // 0x2e45d0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x2e45d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_2e45d4:
    // 0x2e45d4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2e45d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_2e45d8:
    // 0x2e45d8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_2e45dc:
    if (ctx->pc == 0x2E45DCu) {
        ctx->pc = 0x2E45DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E45D8u;
        // 0x2e45dc: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E45E0u;
        goto label_2e45e0;
    }
    ctx->pc = 0x2E45D8u;
    {
        const bool branch_taken_0x2e45d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e45d8) {
            ctx->pc = 0x2E45DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E45D8u;
            // 0x2e45dc: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E45ECu;
            goto label_2e45ec;
        }
    }
    ctx->pc = 0x2E45E0u;
label_2e45e0:
    // 0x2e45e0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2e45e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2e45e4:
    // 0x2e45e4: 0x1000001c  b           . + 4 + (0x1C << 2)
label_2e45e8:
    if (ctx->pc == 0x2E45E8u) {
        ctx->pc = 0x2E45E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E45E4u;
        // 0x2e45e8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E45ECu;
        goto label_2e45ec;
    }
    ctx->pc = 0x2E45E4u;
    {
        const bool branch_taken_0x2e45e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E45E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E45E4u;
        // 0x2e45e8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e45e4) {
            ctx->pc = 0x2E4658u;
            goto label_2e4658;
        }
    }
    ctx->pc = 0x2E45ECu;
label_2e45ec:
    // 0x2e45ec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e45ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e45f0:
    // 0x2e45f0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e45f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e45f4:
    // 0x2e45f4: 0x14600036  bnez        $v1, . + 4 + (0x36 << 2)
label_2e45f8:
    if (ctx->pc == 0x2E45F8u) {
        ctx->pc = 0x2E45F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E45F4u;
        // 0x2e45f8: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E45FCu;
        goto label_2e45fc;
    }
    ctx->pc = 0x2E45F4u;
    {
        const bool branch_taken_0x2e45f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E45F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E45F4u;
        // 0x2e45f8: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e45f4) {
            ctx->pc = 0x2E46D0u;
            goto label_2e46d0;
        }
    }
    ctx->pc = 0x2E45FCu;
label_2e45fc:
    // 0x2e45fc: 0x8d032cd4  lw          $v1, 0x2CD4($t0)
    ctx->pc = 0x2e45fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11476)));
label_2e4600:
    // 0x2e4600: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2e4600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e4604:
    // 0x2e4604: 0x40f809  jalr        $v0
label_2e4608:
    if (ctx->pc == 0x2E4608u) {
        ctx->pc = 0x2E4608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4604u;
        // 0x2e4608: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E460Cu;
        goto label_2e460c;
    }
    ctx->pc = 0x2E4604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E460Cu);
        ctx->pc = 0x2E4608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4604u;
        // 0x2e4608: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4604u, 0x2E460Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E460Cu;
label_2e460c:
    // 0x2e460c: 0x10000031  b           . + 4 + (0x31 << 2)
label_2e4610:
    if (ctx->pc == 0x2E4610u) {
        ctx->pc = 0x2E4610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E460Cu;
        // 0x2e4610: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4614u;
        goto label_2e4614;
    }
    ctx->pc = 0x2E460Cu;
    {
        const bool branch_taken_0x2e460c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E460Cu;
        // 0x2e4610: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e460c) {
            ctx->pc = 0x2E46D4u;
            goto label_2e46d4;
        }
    }
    ctx->pc = 0x2E4614u;
label_2e4614:
    // 0x2e4614: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x2e4614u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
label_2e4618:
    // 0x2e4618: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x2e4618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
label_2e461c:
    // 0x2e461c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2e461cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2e4620:
    // 0x2e4620: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x2e4620u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_2e4624:
    // 0x2e4624: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
label_2e4628:
    if (ctx->pc == 0x2E4628u) {
        ctx->pc = 0x2E4628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4624u;
        // 0x2e4628: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E462Cu;
        goto label_2e462c;
    }
    ctx->pc = 0x2E4624u;
    {
        const bool branch_taken_0x2e4624 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e4624) {
            ctx->pc = 0x2E4628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4624u;
            // 0x2e4628: 0x94a20002  lhu         $v0, 0x2($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E465Cu;
            goto label_2e465c;
        }
    }
    ctx->pc = 0x2E462Cu;
label_2e462c:
    // 0x2e462c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2e462cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2e4630:
    // 0x2e4630: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e4630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e4634:
    // 0x2e4634: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e4634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e4638:
    // 0x2e4638: 0x14600025  bnez        $v1, . + 4 + (0x25 << 2)
label_2e463c:
    if (ctx->pc == 0x2E463Cu) {
        ctx->pc = 0x2E463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4638u;
        // 0x2e463c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4640u;
        goto label_2e4640;
    }
    ctx->pc = 0x2E4638u;
    {
        const bool branch_taken_0x2e4638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E463Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4638u;
        // 0x2e463c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4638) {
            ctx->pc = 0x2E46D0u;
            goto label_2e46d0;
        }
    }
    ctx->pc = 0x2E4640u;
label_2e4640:
    // 0x2e4640: 0x8d032cd4  lw          $v1, 0x2CD4($t0)
    ctx->pc = 0x2e4640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11476)));
label_2e4644:
    // 0x2e4644: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2e4644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e4648:
    // 0x2e4648: 0x40f809  jalr        $v0
label_2e464c:
    if (ctx->pc == 0x2E464Cu) {
        ctx->pc = 0x2E464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4648u;
        // 0x2e464c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4650u;
        goto label_2e4650;
    }
    ctx->pc = 0x2E4648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E4650u);
        ctx->pc = 0x2E464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4648u;
        // 0x2e464c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4648u, 0x2E4650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E4650u;
label_2e4650:
    // 0x2e4650: 0x10000020  b           . + 4 + (0x20 << 2)
label_2e4654:
    if (ctx->pc == 0x2E4654u) {
        ctx->pc = 0x2E4654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4650u;
        // 0x2e4654: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4658u;
        goto label_2e4658;
    }
    ctx->pc = 0x2E4650u;
    {
        const bool branch_taken_0x2e4650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4650u;
        // 0x2e4654: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4650) {
            ctx->pc = 0x2E46D4u;
            goto label_2e46d4;
        }
    }
    ctx->pc = 0x2E4658u;
label_2e4658:
    // 0x2e4658: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2e4658u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2e465c:
    // 0x2e465c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2e465cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_2e4660:
    // 0x2e4660: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x2e4660u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e4664:
    // 0x2e4664: 0x1440ffb0  bnez        $v0, . + 4 + (-0x50 << 2)
label_2e4668:
    if (ctx->pc == 0x2E4668u) {
        ctx->pc = 0x2E4668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4664u;
        // 0x2e4668: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E466Cu;
        goto label_2e466c;
    }
    ctx->pc = 0x2E4664u;
    {
        const bool branch_taken_0x2e4664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E4668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4664u;
        // 0x2e4668: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4664) {
            ctx->pc = 0x2E4528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e4528;
        }
    }
    ctx->pc = 0x2E466Cu;
label_2e466c:
    // 0x2e466c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x2e466cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2e4670:
    // 0x2e4670: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e4670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e4674:
    // 0x2e4674: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e4674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e4678:
    // 0x2e4678: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
label_2e467c:
    if (ctx->pc == 0x2E467Cu) {
        ctx->pc = 0x2E467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4678u;
        // 0x2e467c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4680u;
        goto label_2e4680;
    }
    ctx->pc = 0x2E4678u;
    {
        const bool branch_taken_0x2e4678 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4678u;
        // 0x2e467c: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4678) {
            ctx->pc = 0x2E4698u;
            goto label_2e4698;
        }
    }
    ctx->pc = 0x2E4680u;
label_2e4680:
    // 0x2e4680: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e4680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e4684:
    // 0x2e4684: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2e4684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e4688:
    // 0x2e4688: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e4688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e468c:
    // 0x2e468c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e468cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e4690:
    // 0x2e4690: 0xa0f809  jalr        $a1
label_2e4694:
    if (ctx->pc == 0x2E4694u) {
        ctx->pc = 0x2E4698u;
        goto label_2e4698;
    }
    ctx->pc = 0x2E4690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E4698u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4690u, 0x2E4698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E4698u;
label_2e4698:
    // 0x2e4698: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e469c:
    if (ctx->pc == 0x2E469Cu) {
        ctx->pc = 0x2E469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4698u;
        // 0x2e469c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E46A0u;
        goto label_2e46a0;
    }
    ctx->pc = 0x2E4698u;
    {
        const bool branch_taken_0x2e4698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4698u;
        // 0x2e469c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4698) {
            ctx->pc = 0x2E46D4u;
            goto label_2e46d4;
        }
    }
    ctx->pc = 0x2E46A0u;
label_2e46a0:
    // 0x2e46a0: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2e46a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2e46a4:
    // 0x2e46a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2e46a8:
    if (ctx->pc == 0x2E46A8u) {
        ctx->pc = 0x2E46ACu;
        goto label_2e46ac;
    }
    ctx->pc = 0x2E46A4u;
    {
        const bool branch_taken_0x2e46a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e46a4) {
            ctx->pc = 0x2E46BCu;
            goto label_2e46bc;
        }
    }
    ctx->pc = 0x2E46ACu;
label_2e46ac:
    // 0x2e46ac: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2e46acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2e46b0:
    // 0x2e46b0: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x2e46b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_2e46b4:
    // 0x2e46b4: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_2e46b8:
    if (ctx->pc == 0x2E46B8u) {
        ctx->pc = 0x2E46B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E46B4u;
        // 0x2e46b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E46BCu;
        goto label_2e46bc;
    }
    ctx->pc = 0x2E46B4u;
    {
        const bool branch_taken_0x2e46b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e46b4) {
            ctx->pc = 0x2E46B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E46B4u;
            // 0x2e46b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E46D4u;
            goto label_2e46d4;
        }
    }
    ctx->pc = 0x2E46BCu;
label_2e46bc:
    // 0x2e46bc: 0xc0b609c  jal         func_2D8270
label_2e46c0:
    if (ctx->pc == 0x2E46C0u) {
        ctx->pc = 0x2E46C4u;
        goto label_2e46c4;
    }
    ctx->pc = 0x2E46BCu;
    SET_GPR_U32(ctx, 31, 0x2E46C4u);
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E46BCu, 0x2E46C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E46C4u;
label_2e46c4:
    // 0x2e46c4: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x2e46c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
label_2e46c8:
    // 0x2e46c8: 0x10000002  b           . + 4 + (0x2 << 2)
label_2e46cc:
    if (ctx->pc == 0x2E46CCu) {
        ctx->pc = 0x2E46CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E46C8u;
        // 0x2e46cc: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E46D0u;
        goto label_2e46d0;
    }
    ctx->pc = 0x2E46C8u;
    {
        const bool branch_taken_0x2e46c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E46CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E46C8u;
        // 0x2e46cc: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e46c8) {
            ctx->pc = 0x2E46D4u;
            goto label_2e46d4;
        }
    }
    ctx->pc = 0x2E46D0u;
label_2e46d0:
    // 0x2e46d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2e46d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e46d4:
    // 0x2e46d4: 0x50400027  beql        $v0, $zero, . + 4 + (0x27 << 2)
label_2e46d8:
    if (ctx->pc == 0x2E46D8u) {
        ctx->pc = 0x2E46D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E46D4u;
        // 0x2e46d8: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E46DCu;
        goto label_2e46dc;
    }
    ctx->pc = 0x2E46D4u;
    {
        const bool branch_taken_0x2e46d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e46d4) {
            ctx->pc = 0x2E46D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E46D4u;
            // 0x2e46d8: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E4774u;
            goto label_2e4774;
        }
    }
    ctx->pc = 0x2E46DCu;
label_2e46dc:
    // 0x2e46dc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e46dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e46e0:
    // 0x2e46e0: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x2e46e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2e46e4:
    // 0x2e46e4: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e46e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e46e8:
    // 0x2e46e8: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2e46ec:
    if (ctx->pc == 0x2E46ECu) {
        ctx->pc = 0x2E46ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E46E8u;
        // 0x2e46ec: 0x3c130097  lui         $s3, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E46F0u;
        goto label_2e46f0;
    }
    ctx->pc = 0x2E46E8u;
    {
        const bool branch_taken_0x2e46e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E46ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E46E8u;
        // 0x2e46ec: 0x3c130097  lui         $s3, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e46e8) {
            ctx->pc = 0x2E4738u;
            goto label_2e4738;
        }
    }
    ctx->pc = 0x2E46F0u;
label_2e46f0:
    // 0x2e46f0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e46f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e46f4:
    // 0x2e46f4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e46f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e46f8:
    // 0x2e46f8: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e46f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e46fc:
    // 0x2e46fc: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e46fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e4700:
    // 0x2e4700: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e4700u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e4704:
    // 0x2e4704: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e4704u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e4708:
    // 0x2e4708: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e4708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e470c:
    // 0x2e470c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e470cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e4710:
    // 0x2e4710: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e4710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e4714:
    // 0x2e4714: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e4714u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e4718:
    // 0x2e4718: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e4718u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e471c:
    // 0x2e471c: 0xa0f809  jalr        $a1
label_2e4720:
    if (ctx->pc == 0x2E4720u) {
        ctx->pc = 0x2E4720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E471Cu;
        // 0x2e4720: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4724u;
        goto label_2e4724;
    }
    ctx->pc = 0x2E471Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E4724u);
        ctx->pc = 0x2E4720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E471Cu;
        // 0x2e4720: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E471Cu, 0x2E4724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E4724u;
label_2e4724:
    // 0x2e4724: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2e4724u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e4728:
    // 0x2e4728: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e472c:
    if (ctx->pc == 0x2E472Cu) {
        ctx->pc = 0x2E472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4728u;
        // 0x2e472c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4730u;
        goto label_2e4730;
    }
    ctx->pc = 0x2E4728u;
    {
        const bool branch_taken_0x2e4728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4728u;
        // 0x2e472c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4728) {
            ctx->pc = 0x2E46F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e46f8;
        }
    }
    ctx->pc = 0x2E4730u;
label_2e4730:
    // 0x2e4730: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e4730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e4734:
    // 0x2e4734: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e4734u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2e4738:
    // 0x2e4738: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e4738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e473c:
    // 0x2e473c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2e473cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e4740:
    // 0x2e4740: 0x8e6543dc  lw          $a1, 0x43DC($s3)
    ctx->pc = 0x2e4740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 17372)));
label_2e4744:
    // 0x2e4744: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e4744u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e4748:
    // 0x2e4748: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e4748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e474c:
    // 0x2e474c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e474cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e4750:
    // 0x2e4750: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e4750u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e4754:
    // 0x2e4754: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2e4754u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2e4758:
    // 0x2e4758: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e4758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e475c:
    // 0x2e475c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e475cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e4760:
    // 0x2e4760: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e4760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e4764:
    // 0x2e4764: 0x60f809  jalr        $v1
label_2e4768:
    if (ctx->pc == 0x2E4768u) {
        ctx->pc = 0x2E4768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4764u;
        // 0x2e4768: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E476Cu;
        goto label_2e476c;
    }
    ctx->pc = 0x2E4764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E476Cu);
        ctx->pc = 0x2E4768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4764u;
        // 0x2e4768: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4764u, 0x2E476Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E476Cu;
label_2e476c:
    // 0x2e476c: 0x10000071  b           . + 4 + (0x71 << 2)
label_2e4770:
    if (ctx->pc == 0x2E4770u) {
        ctx->pc = 0x2E4770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E476Cu;
        // 0x2e4770: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4774u;
        goto label_2e4774;
    }
    ctx->pc = 0x2E476Cu;
    {
        const bool branch_taken_0x2e476c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E476Cu;
        // 0x2e4770: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e476c) {
            ctx->pc = 0x2E4934u;
            goto label_2e4934;
        }
    }
    ctx->pc = 0x2E4774u;
label_2e4774:
    // 0x2e4774: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2e4774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2e4778:
    // 0x2e4778: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2e4778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e477c:
    // 0x2e477c: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2e4780:
    if (ctx->pc == 0x2E4780u) {
        ctx->pc = 0x2E4780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E477Cu;
        // 0x2e4780: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4784u;
        goto label_2e4784;
    }
    ctx->pc = 0x2E477Cu;
    {
        const bool branch_taken_0x2e477c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2E4780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E477Cu;
        // 0x2e4780: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e477c) {
            ctx->pc = 0x2E478Cu;
            goto label_2e478c;
        }
    }
    ctx->pc = 0x2E4784u;
label_2e4784:
    // 0x2e4784: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e4784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e4788:
    // 0x2e4788: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2e4788u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e478c:
    // 0x2e478c: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
label_2e4790:
    if (ctx->pc == 0x2E4790u) {
        ctx->pc = 0x2E4794u;
        goto label_2e4794;
    }
    ctx->pc = 0x2E478Cu;
    {
        const bool branch_taken_0x2e478c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e478c) {
            ctx->pc = 0x2E47B4u;
            goto label_2e47b4;
        }
    }
    ctx->pc = 0x2E4794u;
label_2e4794:
    // 0x2e4794: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e4794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e4798:
    // 0x2e4798: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2e4798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2e479c:
    // 0x2e479c: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_2e47a0:
    if (ctx->pc == 0x2E47A0u) {
        ctx->pc = 0x2E47A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E479Cu;
        // 0x2e47a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E47A4u;
        goto label_2e47a4;
    }
    ctx->pc = 0x2E479Cu;
    {
        const bool branch_taken_0x2e479c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x2E47A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E479Cu;
        // 0x2e47a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e479c) {
            ctx->pc = 0x2E47ACu;
            goto label_2e47ac;
        }
    }
    ctx->pc = 0x2E47A4u;
label_2e47a4:
    // 0x2e47a4: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2e47a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2e47a8:
    // 0x2e47a8: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2e47a8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2e47ac:
    // 0x2e47ac: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
label_2e47b0:
    if (ctx->pc == 0x2E47B0u) {
        ctx->pc = 0x2E47B4u;
        goto label_2e47b4;
    }
    ctx->pc = 0x2E47ACu;
    {
        const bool branch_taken_0x2e47ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e47ac) {
            ctx->pc = 0x2E47E0u;
            goto label_2e47e0;
        }
    }
    ctx->pc = 0x2E47B4u;
label_2e47b4:
    // 0x2e47b4: 0xc0c5bba  jal         func_316EE8
label_2e47b8:
    if (ctx->pc == 0x2E47B8u) {
        ctx->pc = 0x2E47B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E47B4u;
        // 0x2e47b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E47BCu;
        goto label_2e47bc;
    }
    ctx->pc = 0x2E47B4u;
    SET_GPR_U32(ctx, 31, 0x2E47BCu);
    ctx->pc = 0x2E47B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E47B4u;
    // 0x2e47b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E47B4u, 0x2E47BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E47BCu;
label_2e47bc:
    // 0x2e47bc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2e47bcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2e47c0:
    // 0x2e47c0: 0xc0c5bba  jal         func_316EE8
label_2e47c4:
    if (ctx->pc == 0x2E47C4u) {
        ctx->pc = 0x2E47C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E47C0u;
        // 0x2e47c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E47C8u;
        goto label_2e47c8;
    }
    ctx->pc = 0x2E47C0u;
    SET_GPR_U32(ctx, 31, 0x2E47C8u);
    ctx->pc = 0x2E47C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E47C0u;
    // 0x2e47c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2E47C0u, 0x2E47C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E47C8u;
label_2e47c8:
    // 0x2e47c8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x2e47c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2e47cc:
    // 0x2e47cc: 0x0  nop
    ctx->pc = 0x2e47ccu;
    // NOP
label_2e47d0:
    // 0x2e47d0: 0x45010009  bc1t        . + 4 + (0x9 << 2)
label_2e47d4:
    if (ctx->pc == 0x2E47D4u) {
        ctx->pc = 0x2E47D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E47D0u;
        // 0x2e47d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E47D8u;
        goto label_2e47d8;
    }
    ctx->pc = 0x2E47D0u;
    {
        const bool branch_taken_0x2e47d0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2E47D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E47D0u;
        // 0x2e47d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e47d0) {
            ctx->pc = 0x2E47F8u;
            goto label_2e47f8;
        }
    }
    ctx->pc = 0x2E47D8u;
label_2e47d8:
    // 0x2e47d8: 0x10000007  b           . + 4 + (0x7 << 2)
label_2e47dc:
    if (ctx->pc == 0x2E47DCu) {
        ctx->pc = 0x2E47DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E47D8u;
        // 0x2e47dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E47E0u;
        goto label_2e47e0;
    }
    ctx->pc = 0x2E47D8u;
    {
        const bool branch_taken_0x2e47d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E47DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E47D8u;
        // 0x2e47dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e47d8) {
            ctx->pc = 0x2E47F8u;
            goto label_2e47f8;
        }
    }
    ctx->pc = 0x2E47E0u;
label_2e47e0:
    // 0x2e47e0: 0xc0c5b7a  jal         func_316DE8
label_2e47e4:
    if (ctx->pc == 0x2E47E4u) {
        ctx->pc = 0x2E47E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E47E0u;
        // 0x2e47e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E47E8u;
        goto label_2e47e8;
    }
    ctx->pc = 0x2E47E0u;
    SET_GPR_U32(ctx, 31, 0x2E47E8u);
    ctx->pc = 0x2E47E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E47E0u;
    // 0x2e47e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E47E0u, 0x2E47E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E47E8u;
label_2e47e8:
    // 0x2e47e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e47e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e47ec:
    // 0x2e47ec: 0xc0c5b7a  jal         func_316DE8
label_2e47f0:
    if (ctx->pc == 0x2E47F0u) {
        ctx->pc = 0x2E47F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E47ECu;
        // 0x2e47f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E47F4u;
        goto label_2e47f4;
    }
    ctx->pc = 0x2E47ECu;
    SET_GPR_U32(ctx, 31, 0x2E47F4u);
    ctx->pc = 0x2E47F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E47ECu;
    // 0x2e47f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E47ECu, 0x2E47F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E47F4u;
label_2e47f4:
    // 0x2e47f4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2e47f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e47f8:
    // 0x2e47f8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e47f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e47fc:
    // 0x2e47fc: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2e47fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2e4800:
    // 0x2e4800: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e4804:
    if (ctx->pc == 0x2E4804u) {
        ctx->pc = 0x2E4804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4800u;
        // 0x2e4804: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4808u;
        goto label_2e4808;
    }
    ctx->pc = 0x2E4800u;
    {
        const bool branch_taken_0x2e4800 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E4804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4800u;
        // 0x2e4804: 0x2982b  sltu        $s3, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4800) {
            ctx->pc = 0x2E4870u;
            goto label_2e4870;
        }
    }
    ctx->pc = 0x2E4808u;
label_2e4808:
    // 0x2e4808: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e4808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e480c:
    // 0x2e480c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e480cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e4810:
    // 0x2e4810: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e4810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e4814:
    // 0x2e4814: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e4814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e4818:
    // 0x2e4818: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e4818u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e481c:
    // 0x2e481c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e481cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e4820:
    // 0x2e4820: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2e4820u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2e4824:
    // 0x2e4824: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e4824u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e4828:
    // 0x2e4828: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e4828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e482c:
    // 0x2e482c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e482cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e4830:
    // 0x2e4830: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e4830u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e4834:
    // 0x2e4834: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e4838:
    if (ctx->pc == 0x2E4838u) {
        ctx->pc = 0x2E4838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4834u;
        // 0x2e4838: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E483Cu;
        goto label_2e483c;
    }
    ctx->pc = 0x2E4834u;
    {
        const bool branch_taken_0x2e4834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e4834) {
            ctx->pc = 0x2E4838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E4834u;
            // 0x2e4838: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E4850u;
            goto label_2e4850;
        }
    }
    ctx->pc = 0x2E483Cu;
label_2e483c:
    // 0x2e483c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e483cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e4840:
    // 0x2e4840: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e4840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e4844:
    // 0x2e4844: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e4844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e4848:
    // 0x2e4848: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e484c:
    if (ctx->pc == 0x2E484Cu) {
        ctx->pc = 0x2E484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4848u;
        // 0x2e484c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4850u;
        goto label_2e4850;
    }
    ctx->pc = 0x2E4848u;
    {
        const bool branch_taken_0x2e4848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E484Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4848u;
        // 0x2e484c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4848) {
            ctx->pc = 0x2E4864u;
            goto label_2e4864;
        }
    }
    ctx->pc = 0x2E4850u;
label_2e4850:
    // 0x2e4850: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e4850u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e4854:
    // 0x2e4854: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e4854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e4858:
    // 0x2e4858: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e4858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e485c:
    // 0x2e485c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e485cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e4860:
    // 0x2e4860: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e4860u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e4864:
    // 0x2e4864: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e4864u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e4868:
    // 0x2e4868: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e486c:
    if (ctx->pc == 0x2E486Cu) {
        ctx->pc = 0x2E486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4868u;
        // 0x2e486c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4870u;
        goto label_2e4870;
    }
    ctx->pc = 0x2E4868u;
    {
        const bool branch_taken_0x2e4868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4868u;
        // 0x2e486c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e4868) {
            ctx->pc = 0x2E48A4u;
            goto label_2e48a4;
        }
    }
    ctx->pc = 0x2E4870u;
label_2e4870:
    // 0x2e4870: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e4870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e4874:
    // 0x2e4874: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e4874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e4878:
    // 0x2e4878: 0x40f809  jalr        $v0
label_2e487c:
    if (ctx->pc == 0x2E487Cu) {
        ctx->pc = 0x2E487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4878u;
        // 0x2e487c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4880u;
        goto label_2e4880;
    }
    ctx->pc = 0x2E4878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E4880u);
        ctx->pc = 0x2E487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4878u;
        // 0x2e487c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4878u, 0x2E4880u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E4880u;
label_2e4880:
    // 0x2e4880: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e4880u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e4884:
    // 0x2e4884: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2e4884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2e4888:
    // 0x2e4888: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e4888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e488c:
    // 0x2e488c: 0xc0ca318  jal         func_328C60
label_2e4890:
    if (ctx->pc == 0x2E4890u) {
        ctx->pc = 0x2E4890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E488Cu;
        // 0x2e4890: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4894u;
        goto label_2e4894;
    }
    ctx->pc = 0x2E488Cu;
    SET_GPR_U32(ctx, 31, 0x2E4894u);
    ctx->pc = 0x2E4890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E488Cu;
    // 0x2e4890: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E488Cu, 0x2E4894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E4894u;
label_2e4894:
    // 0x2e4894: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e4894u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e4898:
    // 0x2e4898: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e4898u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e489c:
    // 0x2e489c: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2e489cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2e48a0:
    // 0x2e48a0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e48a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e48a4:
    // 0x2e48a4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e48a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e48a8:
    // 0x2e48a8: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e48a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e48ac:
    // 0x2e48ac: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_2e48b0:
    if (ctx->pc == 0x2E48B0u) {
        ctx->pc = 0x2E48B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E48ACu;
        // 0x2e48b0: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E48B4u;
        goto label_2e48b4;
    }
    ctx->pc = 0x2E48ACu;
    {
        const bool branch_taken_0x2e48ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E48B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E48ACu;
        // 0x2e48b0: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e48ac) {
            ctx->pc = 0x2E4900u;
            goto label_2e4900;
        }
    }
    ctx->pc = 0x2E48B4u;
label_2e48b4:
    // 0x2e48b4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e48b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e48b8:
    // 0x2e48b8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2e48b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e48bc:
    // 0x2e48bc: 0x0  nop
    ctx->pc = 0x2e48bcu;
    // NOP
label_2e48c0:
    // 0x2e48c0: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2e48c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e48c4:
    // 0x2e48c4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e48c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e48c8:
    // 0x2e48c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e48c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e48cc:
    // 0x2e48cc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e48ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e48d0:
    // 0x2e48d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e48d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e48d4:
    // 0x2e48d4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e48d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e48d8:
    // 0x2e48d8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e48d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e48dc:
    // 0x2e48dc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e48dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e48e0:
    // 0x2e48e0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e48e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e48e4:
    // 0x2e48e4: 0xa0f809  jalr        $a1
label_2e48e8:
    if (ctx->pc == 0x2E48E8u) {
        ctx->pc = 0x2E48E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E48E4u;
        // 0x2e48e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E48ECu;
        goto label_2e48ec;
    }
    ctx->pc = 0x2E48E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E48ECu);
        ctx->pc = 0x2E48E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E48E4u;
        // 0x2e48e8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E48E4u, 0x2E48ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E48ECu;
label_2e48ec:
    // 0x2e48ec: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e48ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e48f0:
    // 0x2e48f0: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e48f4:
    if (ctx->pc == 0x2E48F4u) {
        ctx->pc = 0x2E48F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E48F0u;
        // 0x2e48f4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E48F8u;
        goto label_2e48f8;
    }
    ctx->pc = 0x2E48F0u;
    {
        const bool branch_taken_0x2e48f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E48F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E48F0u;
        // 0x2e48f4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e48f0) {
            ctx->pc = 0x2E48C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e48c0;
        }
    }
    ctx->pc = 0x2E48F8u;
label_2e48f8:
    // 0x2e48f8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e48f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e48fc:
    // 0x2e48fc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2e48fcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_2e4900:
    // 0x2e4900: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2e4900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2e4904:
    // 0x2e4904: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2e4904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2e4908:
    // 0x2e4908: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e4908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e490c:
    // 0x2e490c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e490cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e4910:
    // 0x2e4910: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e4910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e4914:
    // 0x2e4914: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x2e4914u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_2e4918:
    // 0x2e4918: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2e4918u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2e491c:
    // 0x2e491c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2e491cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e4920:
    // 0x2e4920: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e4920u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e4924:
    // 0x2e4924: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e4924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e4928:
    // 0x2e4928: 0x60f809  jalr        $v1
label_2e492c:
    if (ctx->pc == 0x2E492Cu) {
        ctx->pc = 0x2E492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4928u;
        // 0x2e492c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4930u;
        goto label_2e4930;
    }
    ctx->pc = 0x2E4928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E4930u);
        ctx->pc = 0x2E492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4928u;
        // 0x2e492c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4928u, 0x2E4930u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E4930u;
label_2e4930:
    // 0x2e4930: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2e4930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2e4934:
    // 0x2e4934: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2e4934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2e4938:
    // 0x2e4938: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2e4938u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e493c:
    // 0x2e493c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2e493cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e4940:
    // 0x2e4940: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2e4940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2e4944:
    // 0x2e4944: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x2e4944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2e4948:
    // 0x2e4948: 0x3e00008  jr          $ra
label_2e494c:
    if (ctx->pc == 0x2E494Cu) {
        ctx->pc = 0x2E494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4948u;
        // 0x2e494c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E4950u;
        goto label_fallthrough_0x2e4948;
    }
    ctx->pc = 0x2E4948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E4948u;
        // 0x2e494c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E4948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e4948:
    ctx->pc = 0x2E4950u;
}
