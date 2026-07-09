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

// Function: FUN_001b3f30
// Address: 0x1b3f30 - 0x1b45d8
void FUN_001b3f30_0x1b3f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b3f30_0x1b3f30");
#endif

    switch (ctx->pc) {
        case 0x1b3f30u: goto label_1b3f30;
        case 0x1b3f34u: goto label_1b3f34;
        case 0x1b3f38u: goto label_1b3f38;
        case 0x1b3f3cu: goto label_1b3f3c;
        case 0x1b3f40u: goto label_1b3f40;
        case 0x1b3f44u: goto label_1b3f44;
        case 0x1b3f48u: goto label_1b3f48;
        case 0x1b3f4cu: goto label_1b3f4c;
        case 0x1b3f50u: goto label_1b3f50;
        case 0x1b3f54u: goto label_1b3f54;
        case 0x1b3f58u: goto label_1b3f58;
        case 0x1b3f5cu: goto label_1b3f5c;
        case 0x1b3f60u: goto label_1b3f60;
        case 0x1b3f64u: goto label_1b3f64;
        case 0x1b3f68u: goto label_1b3f68;
        case 0x1b3f6cu: goto label_1b3f6c;
        case 0x1b3f70u: goto label_1b3f70;
        case 0x1b3f74u: goto label_1b3f74;
        case 0x1b3f78u: goto label_1b3f78;
        case 0x1b3f7cu: goto label_1b3f7c;
        case 0x1b3f80u: goto label_1b3f80;
        case 0x1b3f84u: goto label_1b3f84;
        case 0x1b3f88u: goto label_1b3f88;
        case 0x1b3f8cu: goto label_1b3f8c;
        case 0x1b3f90u: goto label_1b3f90;
        case 0x1b3f94u: goto label_1b3f94;
        case 0x1b3f98u: goto label_1b3f98;
        case 0x1b3f9cu: goto label_1b3f9c;
        case 0x1b3fa0u: goto label_1b3fa0;
        case 0x1b3fa4u: goto label_1b3fa4;
        case 0x1b3fa8u: goto label_1b3fa8;
        case 0x1b3facu: goto label_1b3fac;
        case 0x1b3fb0u: goto label_1b3fb0;
        case 0x1b3fb4u: goto label_1b3fb4;
        case 0x1b3fb8u: goto label_1b3fb8;
        case 0x1b3fbcu: goto label_1b3fbc;
        case 0x1b3fc0u: goto label_1b3fc0;
        case 0x1b3fc4u: goto label_1b3fc4;
        case 0x1b3fc8u: goto label_1b3fc8;
        case 0x1b3fccu: goto label_1b3fcc;
        case 0x1b3fd0u: goto label_1b3fd0;
        case 0x1b3fd4u: goto label_1b3fd4;
        case 0x1b3fd8u: goto label_1b3fd8;
        case 0x1b3fdcu: goto label_1b3fdc;
        case 0x1b3fe0u: goto label_1b3fe0;
        case 0x1b3fe4u: goto label_1b3fe4;
        case 0x1b3fe8u: goto label_1b3fe8;
        case 0x1b3fecu: goto label_1b3fec;
        case 0x1b3ff0u: goto label_1b3ff0;
        case 0x1b3ff4u: goto label_1b3ff4;
        case 0x1b3ff8u: goto label_1b3ff8;
        case 0x1b3ffcu: goto label_1b3ffc;
        case 0x1b4000u: goto label_1b4000;
        case 0x1b4004u: goto label_1b4004;
        case 0x1b4008u: goto label_1b4008;
        case 0x1b400cu: goto label_1b400c;
        case 0x1b4010u: goto label_1b4010;
        case 0x1b4014u: goto label_1b4014;
        case 0x1b4018u: goto label_1b4018;
        case 0x1b401cu: goto label_1b401c;
        case 0x1b4020u: goto label_1b4020;
        case 0x1b4024u: goto label_1b4024;
        case 0x1b4028u: goto label_1b4028;
        case 0x1b402cu: goto label_1b402c;
        case 0x1b4030u: goto label_1b4030;
        case 0x1b4034u: goto label_1b4034;
        case 0x1b4038u: goto label_1b4038;
        case 0x1b403cu: goto label_1b403c;
        case 0x1b4040u: goto label_1b4040;
        case 0x1b4044u: goto label_1b4044;
        case 0x1b4048u: goto label_1b4048;
        case 0x1b404cu: goto label_1b404c;
        case 0x1b4050u: goto label_1b4050;
        case 0x1b4054u: goto label_1b4054;
        case 0x1b4058u: goto label_1b4058;
        case 0x1b405cu: goto label_1b405c;
        case 0x1b4060u: goto label_1b4060;
        case 0x1b4064u: goto label_1b4064;
        case 0x1b4068u: goto label_1b4068;
        case 0x1b406cu: goto label_1b406c;
        case 0x1b4070u: goto label_1b4070;
        case 0x1b4074u: goto label_1b4074;
        case 0x1b4078u: goto label_1b4078;
        case 0x1b407cu: goto label_1b407c;
        case 0x1b4080u: goto label_1b4080;
        case 0x1b4084u: goto label_1b4084;
        case 0x1b4088u: goto label_1b4088;
        case 0x1b408cu: goto label_1b408c;
        case 0x1b4090u: goto label_1b4090;
        case 0x1b4094u: goto label_1b4094;
        case 0x1b4098u: goto label_1b4098;
        case 0x1b409cu: goto label_1b409c;
        case 0x1b40a0u: goto label_1b40a0;
        case 0x1b40a4u: goto label_1b40a4;
        case 0x1b40a8u: goto label_1b40a8;
        case 0x1b40acu: goto label_1b40ac;
        case 0x1b40b0u: goto label_1b40b0;
        case 0x1b40b4u: goto label_1b40b4;
        case 0x1b40b8u: goto label_1b40b8;
        case 0x1b40bcu: goto label_1b40bc;
        case 0x1b40c0u: goto label_1b40c0;
        case 0x1b40c4u: goto label_1b40c4;
        case 0x1b40c8u: goto label_1b40c8;
        case 0x1b40ccu: goto label_1b40cc;
        case 0x1b40d0u: goto label_1b40d0;
        case 0x1b40d4u: goto label_1b40d4;
        case 0x1b40d8u: goto label_1b40d8;
        case 0x1b40dcu: goto label_1b40dc;
        case 0x1b40e0u: goto label_1b40e0;
        case 0x1b40e4u: goto label_1b40e4;
        case 0x1b40e8u: goto label_1b40e8;
        case 0x1b40ecu: goto label_1b40ec;
        case 0x1b40f0u: goto label_1b40f0;
        case 0x1b40f4u: goto label_1b40f4;
        case 0x1b40f8u: goto label_1b40f8;
        case 0x1b40fcu: goto label_1b40fc;
        case 0x1b4100u: goto label_1b4100;
        case 0x1b4104u: goto label_1b4104;
        case 0x1b4108u: goto label_1b4108;
        case 0x1b410cu: goto label_1b410c;
        case 0x1b4110u: goto label_1b4110;
        case 0x1b4114u: goto label_1b4114;
        case 0x1b4118u: goto label_1b4118;
        case 0x1b411cu: goto label_1b411c;
        case 0x1b4120u: goto label_1b4120;
        case 0x1b4124u: goto label_1b4124;
        case 0x1b4128u: goto label_1b4128;
        case 0x1b412cu: goto label_1b412c;
        case 0x1b4130u: goto label_1b4130;
        case 0x1b4134u: goto label_1b4134;
        case 0x1b4138u: goto label_1b4138;
        case 0x1b413cu: goto label_1b413c;
        case 0x1b4140u: goto label_1b4140;
        case 0x1b4144u: goto label_1b4144;
        case 0x1b4148u: goto label_1b4148;
        case 0x1b414cu: goto label_1b414c;
        case 0x1b4150u: goto label_1b4150;
        case 0x1b4154u: goto label_1b4154;
        case 0x1b4158u: goto label_1b4158;
        case 0x1b415cu: goto label_1b415c;
        case 0x1b4160u: goto label_1b4160;
        case 0x1b4164u: goto label_1b4164;
        case 0x1b4168u: goto label_1b4168;
        case 0x1b416cu: goto label_1b416c;
        case 0x1b4170u: goto label_1b4170;
        case 0x1b4174u: goto label_1b4174;
        case 0x1b4178u: goto label_1b4178;
        case 0x1b417cu: goto label_1b417c;
        case 0x1b4180u: goto label_1b4180;
        case 0x1b4184u: goto label_1b4184;
        case 0x1b4188u: goto label_1b4188;
        case 0x1b418cu: goto label_1b418c;
        case 0x1b4190u: goto label_1b4190;
        case 0x1b4194u: goto label_1b4194;
        case 0x1b4198u: goto label_1b4198;
        case 0x1b419cu: goto label_1b419c;
        case 0x1b41a0u: goto label_1b41a0;
        case 0x1b41a4u: goto label_1b41a4;
        case 0x1b41a8u: goto label_1b41a8;
        case 0x1b41acu: goto label_1b41ac;
        case 0x1b41b0u: goto label_1b41b0;
        case 0x1b41b4u: goto label_1b41b4;
        case 0x1b41b8u: goto label_1b41b8;
        case 0x1b41bcu: goto label_1b41bc;
        case 0x1b41c0u: goto label_1b41c0;
        case 0x1b41c4u: goto label_1b41c4;
        case 0x1b41c8u: goto label_1b41c8;
        case 0x1b41ccu: goto label_1b41cc;
        case 0x1b41d0u: goto label_1b41d0;
        case 0x1b41d4u: goto label_1b41d4;
        case 0x1b41d8u: goto label_1b41d8;
        case 0x1b41dcu: goto label_1b41dc;
        case 0x1b41e0u: goto label_1b41e0;
        case 0x1b41e4u: goto label_1b41e4;
        case 0x1b41e8u: goto label_1b41e8;
        case 0x1b41ecu: goto label_1b41ec;
        case 0x1b41f0u: goto label_1b41f0;
        case 0x1b41f4u: goto label_1b41f4;
        case 0x1b41f8u: goto label_1b41f8;
        case 0x1b41fcu: goto label_1b41fc;
        case 0x1b4200u: goto label_1b4200;
        case 0x1b4204u: goto label_1b4204;
        case 0x1b4208u: goto label_1b4208;
        case 0x1b420cu: goto label_1b420c;
        case 0x1b4210u: goto label_1b4210;
        case 0x1b4214u: goto label_1b4214;
        case 0x1b4218u: goto label_1b4218;
        case 0x1b421cu: goto label_1b421c;
        case 0x1b4220u: goto label_1b4220;
        case 0x1b4224u: goto label_1b4224;
        case 0x1b4228u: goto label_1b4228;
        case 0x1b422cu: goto label_1b422c;
        case 0x1b4230u: goto label_1b4230;
        case 0x1b4234u: goto label_1b4234;
        case 0x1b4238u: goto label_1b4238;
        case 0x1b423cu: goto label_1b423c;
        case 0x1b4240u: goto label_1b4240;
        case 0x1b4244u: goto label_1b4244;
        case 0x1b4248u: goto label_1b4248;
        case 0x1b424cu: goto label_1b424c;
        case 0x1b4250u: goto label_1b4250;
        case 0x1b4254u: goto label_1b4254;
        case 0x1b4258u: goto label_1b4258;
        case 0x1b425cu: goto label_1b425c;
        case 0x1b4260u: goto label_1b4260;
        case 0x1b4264u: goto label_1b4264;
        case 0x1b4268u: goto label_1b4268;
        case 0x1b426cu: goto label_1b426c;
        case 0x1b4270u: goto label_1b4270;
        case 0x1b4274u: goto label_1b4274;
        case 0x1b4278u: goto label_1b4278;
        case 0x1b427cu: goto label_1b427c;
        case 0x1b4280u: goto label_1b4280;
        case 0x1b4284u: goto label_1b4284;
        case 0x1b4288u: goto label_1b4288;
        case 0x1b428cu: goto label_1b428c;
        case 0x1b4290u: goto label_1b4290;
        case 0x1b4294u: goto label_1b4294;
        case 0x1b4298u: goto label_1b4298;
        case 0x1b429cu: goto label_1b429c;
        case 0x1b42a0u: goto label_1b42a0;
        case 0x1b42a4u: goto label_1b42a4;
        case 0x1b42a8u: goto label_1b42a8;
        case 0x1b42acu: goto label_1b42ac;
        case 0x1b42b0u: goto label_1b42b0;
        case 0x1b42b4u: goto label_1b42b4;
        case 0x1b42b8u: goto label_1b42b8;
        case 0x1b42bcu: goto label_1b42bc;
        case 0x1b42c0u: goto label_1b42c0;
        case 0x1b42c4u: goto label_1b42c4;
        case 0x1b42c8u: goto label_1b42c8;
        case 0x1b42ccu: goto label_1b42cc;
        case 0x1b42d0u: goto label_1b42d0;
        case 0x1b42d4u: goto label_1b42d4;
        case 0x1b42d8u: goto label_1b42d8;
        case 0x1b42dcu: goto label_1b42dc;
        case 0x1b42e0u: goto label_1b42e0;
        case 0x1b42e4u: goto label_1b42e4;
        case 0x1b42e8u: goto label_1b42e8;
        case 0x1b42ecu: goto label_1b42ec;
        case 0x1b42f0u: goto label_1b42f0;
        case 0x1b42f4u: goto label_1b42f4;
        case 0x1b42f8u: goto label_1b42f8;
        case 0x1b42fcu: goto label_1b42fc;
        case 0x1b4300u: goto label_1b4300;
        case 0x1b4304u: goto label_1b4304;
        case 0x1b4308u: goto label_1b4308;
        case 0x1b430cu: goto label_1b430c;
        case 0x1b4310u: goto label_1b4310;
        case 0x1b4314u: goto label_1b4314;
        case 0x1b4318u: goto label_1b4318;
        case 0x1b431cu: goto label_1b431c;
        case 0x1b4320u: goto label_1b4320;
        case 0x1b4324u: goto label_1b4324;
        case 0x1b4328u: goto label_1b4328;
        case 0x1b432cu: goto label_1b432c;
        case 0x1b4330u: goto label_1b4330;
        case 0x1b4334u: goto label_1b4334;
        case 0x1b4338u: goto label_1b4338;
        case 0x1b433cu: goto label_1b433c;
        case 0x1b4340u: goto label_1b4340;
        case 0x1b4344u: goto label_1b4344;
        case 0x1b4348u: goto label_1b4348;
        case 0x1b434cu: goto label_1b434c;
        case 0x1b4350u: goto label_1b4350;
        case 0x1b4354u: goto label_1b4354;
        case 0x1b4358u: goto label_1b4358;
        case 0x1b435cu: goto label_1b435c;
        case 0x1b4360u: goto label_1b4360;
        case 0x1b4364u: goto label_1b4364;
        case 0x1b4368u: goto label_1b4368;
        case 0x1b436cu: goto label_1b436c;
        case 0x1b4370u: goto label_1b4370;
        case 0x1b4374u: goto label_1b4374;
        case 0x1b4378u: goto label_1b4378;
        case 0x1b437cu: goto label_1b437c;
        case 0x1b4380u: goto label_1b4380;
        case 0x1b4384u: goto label_1b4384;
        case 0x1b4388u: goto label_1b4388;
        case 0x1b438cu: goto label_1b438c;
        case 0x1b4390u: goto label_1b4390;
        case 0x1b4394u: goto label_1b4394;
        case 0x1b4398u: goto label_1b4398;
        case 0x1b439cu: goto label_1b439c;
        case 0x1b43a0u: goto label_1b43a0;
        case 0x1b43a4u: goto label_1b43a4;
        case 0x1b43a8u: goto label_1b43a8;
        case 0x1b43acu: goto label_1b43ac;
        case 0x1b43b0u: goto label_1b43b0;
        case 0x1b43b4u: goto label_1b43b4;
        case 0x1b43b8u: goto label_1b43b8;
        case 0x1b43bcu: goto label_1b43bc;
        case 0x1b43c0u: goto label_1b43c0;
        case 0x1b43c4u: goto label_1b43c4;
        case 0x1b43c8u: goto label_1b43c8;
        case 0x1b43ccu: goto label_1b43cc;
        case 0x1b43d0u: goto label_1b43d0;
        case 0x1b43d4u: goto label_1b43d4;
        case 0x1b43d8u: goto label_1b43d8;
        case 0x1b43dcu: goto label_1b43dc;
        case 0x1b43e0u: goto label_1b43e0;
        case 0x1b43e4u: goto label_1b43e4;
        case 0x1b43e8u: goto label_1b43e8;
        case 0x1b43ecu: goto label_1b43ec;
        case 0x1b43f0u: goto label_1b43f0;
        case 0x1b43f4u: goto label_1b43f4;
        case 0x1b43f8u: goto label_1b43f8;
        case 0x1b43fcu: goto label_1b43fc;
        case 0x1b4400u: goto label_1b4400;
        case 0x1b4404u: goto label_1b4404;
        case 0x1b4408u: goto label_1b4408;
        case 0x1b440cu: goto label_1b440c;
        case 0x1b4410u: goto label_1b4410;
        case 0x1b4414u: goto label_1b4414;
        case 0x1b4418u: goto label_1b4418;
        case 0x1b441cu: goto label_1b441c;
        case 0x1b4420u: goto label_1b4420;
        case 0x1b4424u: goto label_1b4424;
        case 0x1b4428u: goto label_1b4428;
        case 0x1b442cu: goto label_1b442c;
        case 0x1b4430u: goto label_1b4430;
        case 0x1b4434u: goto label_1b4434;
        case 0x1b4438u: goto label_1b4438;
        case 0x1b443cu: goto label_1b443c;
        case 0x1b4440u: goto label_1b4440;
        case 0x1b4444u: goto label_1b4444;
        case 0x1b4448u: goto label_1b4448;
        case 0x1b444cu: goto label_1b444c;
        case 0x1b4450u: goto label_1b4450;
        case 0x1b4454u: goto label_1b4454;
        case 0x1b4458u: goto label_1b4458;
        case 0x1b445cu: goto label_1b445c;
        case 0x1b4460u: goto label_1b4460;
        case 0x1b4464u: goto label_1b4464;
        case 0x1b4468u: goto label_1b4468;
        case 0x1b446cu: goto label_1b446c;
        case 0x1b4470u: goto label_1b4470;
        case 0x1b4474u: goto label_1b4474;
        case 0x1b4478u: goto label_1b4478;
        case 0x1b447cu: goto label_1b447c;
        case 0x1b4480u: goto label_1b4480;
        case 0x1b4484u: goto label_1b4484;
        case 0x1b4488u: goto label_1b4488;
        case 0x1b448cu: goto label_1b448c;
        case 0x1b4490u: goto label_1b4490;
        case 0x1b4494u: goto label_1b4494;
        case 0x1b4498u: goto label_1b4498;
        case 0x1b449cu: goto label_1b449c;
        case 0x1b44a0u: goto label_1b44a0;
        case 0x1b44a4u: goto label_1b44a4;
        case 0x1b44a8u: goto label_1b44a8;
        case 0x1b44acu: goto label_1b44ac;
        case 0x1b44b0u: goto label_1b44b0;
        case 0x1b44b4u: goto label_1b44b4;
        case 0x1b44b8u: goto label_1b44b8;
        case 0x1b44bcu: goto label_1b44bc;
        case 0x1b44c0u: goto label_1b44c0;
        case 0x1b44c4u: goto label_1b44c4;
        case 0x1b44c8u: goto label_1b44c8;
        case 0x1b44ccu: goto label_1b44cc;
        case 0x1b44d0u: goto label_1b44d0;
        case 0x1b44d4u: goto label_1b44d4;
        case 0x1b44d8u: goto label_1b44d8;
        case 0x1b44dcu: goto label_1b44dc;
        case 0x1b44e0u: goto label_1b44e0;
        case 0x1b44e4u: goto label_1b44e4;
        case 0x1b44e8u: goto label_1b44e8;
        case 0x1b44ecu: goto label_1b44ec;
        case 0x1b44f0u: goto label_1b44f0;
        case 0x1b44f4u: goto label_1b44f4;
        case 0x1b44f8u: goto label_1b44f8;
        case 0x1b44fcu: goto label_1b44fc;
        case 0x1b4500u: goto label_1b4500;
        case 0x1b4504u: goto label_1b4504;
        case 0x1b4508u: goto label_1b4508;
        case 0x1b450cu: goto label_1b450c;
        case 0x1b4510u: goto label_1b4510;
        case 0x1b4514u: goto label_1b4514;
        case 0x1b4518u: goto label_1b4518;
        case 0x1b451cu: goto label_1b451c;
        case 0x1b4520u: goto label_1b4520;
        case 0x1b4524u: goto label_1b4524;
        case 0x1b4528u: goto label_1b4528;
        case 0x1b452cu: goto label_1b452c;
        case 0x1b4530u: goto label_1b4530;
        case 0x1b4534u: goto label_1b4534;
        case 0x1b4538u: goto label_1b4538;
        case 0x1b453cu: goto label_1b453c;
        case 0x1b4540u: goto label_1b4540;
        case 0x1b4544u: goto label_1b4544;
        case 0x1b4548u: goto label_1b4548;
        case 0x1b454cu: goto label_1b454c;
        case 0x1b4550u: goto label_1b4550;
        case 0x1b4554u: goto label_1b4554;
        case 0x1b4558u: goto label_1b4558;
        case 0x1b455cu: goto label_1b455c;
        case 0x1b4560u: goto label_1b4560;
        case 0x1b4564u: goto label_1b4564;
        case 0x1b4568u: goto label_1b4568;
        case 0x1b456cu: goto label_1b456c;
        case 0x1b4570u: goto label_1b4570;
        case 0x1b4574u: goto label_1b4574;
        case 0x1b4578u: goto label_1b4578;
        case 0x1b457cu: goto label_1b457c;
        case 0x1b4580u: goto label_1b4580;
        case 0x1b4584u: goto label_1b4584;
        case 0x1b4588u: goto label_1b4588;
        case 0x1b458cu: goto label_1b458c;
        case 0x1b4590u: goto label_1b4590;
        case 0x1b4594u: goto label_1b4594;
        case 0x1b4598u: goto label_1b4598;
        case 0x1b459cu: goto label_1b459c;
        case 0x1b45a0u: goto label_1b45a0;
        case 0x1b45a4u: goto label_1b45a4;
        case 0x1b45a8u: goto label_1b45a8;
        case 0x1b45acu: goto label_1b45ac;
        case 0x1b45b0u: goto label_1b45b0;
        case 0x1b45b4u: goto label_1b45b4;
        case 0x1b45b8u: goto label_1b45b8;
        case 0x1b45bcu: goto label_1b45bc;
        case 0x1b45c0u: goto label_1b45c0;
        case 0x1b45c4u: goto label_1b45c4;
        case 0x1b45c8u: goto label_1b45c8;
        case 0x1b45ccu: goto label_1b45cc;
        case 0x1b45d0u: goto label_1b45d0;
        case 0x1b45d4u: goto label_1b45d4;
        default: break;
    }

    ctx->pc = 0x1b3f30u;

label_1b3f30:
    // 0x1b3f30: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x1b3f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
label_1b3f34:
    // 0x1b3f34: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x1b3f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
label_1b3f38:
    // 0x1b3f38: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1b3f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
label_1b3f3c:
    // 0x1b3f3c: 0x30d700ff  andi        $s7, $a2, 0xFF
    ctx->pc = 0x1b3f3cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_1b3f40:
    // 0x1b3f40: 0xafa50048  sw          $a1, 0x48($sp)
    ctx->pc = 0x1b3f40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 5));
label_1b3f44:
    // 0x1b3f44: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x1b3f44u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b3f48:
    // 0x1b3f48: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x1b3f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
label_1b3f4c:
    // 0x1b3f4c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1b3f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1b3f50:
    // 0x1b3f50: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x1b3f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
label_1b3f54:
    // 0x1b3f54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b3f54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b3f58:
    // 0x1b3f58: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x1b3f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
label_1b3f5c:
    // 0x1b3f5c: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x1b3f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
label_1b3f60:
    // 0x1b3f60: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x1b3f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
label_1b3f64:
    // 0x1b3f64: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x1b3f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
label_1b3f68:
    // 0x1b3f68: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x1b3f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
label_1b3f6c:
    // 0x1b3f6c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1b3f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_1b3f70:
    // 0x1b3f70: 0xc1eb53a  jal         func_7AD4E8
label_1b3f74:
    if (ctx->pc == 0x1B3F74u) {
        ctx->pc = 0x1B3F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3F70u;
        // 0x1b3f74: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3F78u;
        goto label_1b3f78;
    }
    ctx->pc = 0x1B3F70u;
    SET_GPR_U32(ctx, 31, 0x1B3F78u);
    ctx->pc = 0x1B3F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3F70u;
    // 0x1b3f74: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1B3F70u, 0x1B3F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3F78u;
label_1b3f78:
    // 0x1b3f78: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1b3f78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1b3f7c:
    // 0x1b3f7c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1b3f7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1b3f80:
    // 0x1b3f80: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
label_1b3f84:
    if (ctx->pc == 0x1B3F84u) {
        ctx->pc = 0x1B3F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3F80u;
        // 0x1b3f84: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3F88u;
        goto label_1b3f88;
    }
    ctx->pc = 0x1B3F80u;
    {
        const bool branch_taken_0x1b3f80 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3F80u;
        // 0x1b3f84: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3f80) {
            ctx->pc = 0x1B3F94u;
            goto label_1b3f94;
        }
    }
    ctx->pc = 0x1B3F88u;
label_1b3f88:
    // 0x1b3f88: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1b3f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
label_1b3f8c:
    // 0x1b3f8c: 0x10000003  b           . + 4 + (0x3 << 2)
label_1b3f90:
    if (ctx->pc == 0x1B3F90u) {
        ctx->pc = 0x1B3F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3F8Cu;
        // 0x1b3f90: 0x2442a380  addiu       $v0, $v0, -0x5C80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943616));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3F94u;
        goto label_1b3f94;
    }
    ctx->pc = 0x1B3F8Cu;
    {
        const bool branch_taken_0x1b3f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3F8Cu;
        // 0x1b3f90: 0x2442a380  addiu       $v0, $v0, -0x5C80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943616));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3f8c) {
            ctx->pc = 0x1B3F9Cu;
            goto label_1b3f9c;
        }
    }
    ctx->pc = 0x1B3F94u;
label_1b3f94:
    // 0x1b3f94: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x1b3f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
label_1b3f98:
    // 0x1b3f98: 0x2442a418  addiu       $v0, $v0, -0x5BE8
    ctx->pc = 0x1b3f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943768));
label_1b3f9c:
    // 0x1b3f9c: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x1b3f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
label_1b3fa0:
    // 0x1b3fa0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b3fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1b3fa4:
    // 0x1b3fa4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1b3fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1b3fa8:
    // 0x1b3fa8: 0x24a5d238  addiu       $a1, $a1, -0x2DC8
    ctx->pc = 0x1b3fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955576));
label_1b3fac:
    // 0x1b3fac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b3facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b3fb0:
    // 0x1b3fb0: 0xc1ff91c  jal         func_7FE470
label_1b3fb4:
    if (ctx->pc == 0x1B3FB4u) {
        ctx->pc = 0x1B3FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3FB0u;
        // 0x1b3fb4: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3FB8u;
        goto label_1b3fb8;
    }
    ctx->pc = 0x1B3FB0u;
    SET_GPR_U32(ctx, 31, 0x1B3FB8u);
    ctx->pc = 0x1B3FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3FB0u;
    // 0x1b3fb4: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B3FB0u, 0x1B3FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3FB8u;
label_1b3fb8:
    // 0x1b3fb8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x1b3fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1b3fbc:
    // 0x1b3fbc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b3fbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b3fc0:
    // 0x1b3fc0: 0x27a50028  addiu       $a1, $sp, 0x28
    ctx->pc = 0x1b3fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
label_1b3fc4:
    // 0x1b3fc4: 0xc199b18  jal         func_666C60
label_1b3fc8:
    if (ctx->pc == 0x1B3FC8u) {
        ctx->pc = 0x1B3FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3FC4u;
        // 0x1b3fc8: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3FCCu;
        goto label_1b3fcc;
    }
    ctx->pc = 0x1B3FC4u;
    SET_GPR_U32(ctx, 31, 0x1B3FCCu);
    ctx->pc = 0x1B3FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3FC4u;
    // 0x1b3fc8: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666C60u, 0x1B3FC4u, 0x1B3FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3FCCu;
label_1b3fcc:
    // 0x1b3fcc: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x1b3fccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b3fd0:
    // 0x1b3fd0: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1b3fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1b3fd4:
    // 0x1b3fd4: 0x1620001d  bnez        $s1, . + 4 + (0x1D << 2)
label_1b3fd8:
    if (ctx->pc == 0x1B3FD8u) {
        ctx->pc = 0x1B3FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3FD4u;
        // 0x1b3fd8: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3FDCu;
        goto label_1b3fdc;
    }
    ctx->pc = 0x1B3FD4u;
    {
        const bool branch_taken_0x1b3fd4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3FD4u;
        // 0x1b3fd8: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3fd4) {
            ctx->pc = 0x1B404Cu;
            goto label_1b404c;
        }
    }
    ctx->pc = 0x1B3FDCu;
label_1b3fdc:
    // 0x1b3fdc: 0x12e00008  beqz        $s7, . + 4 + (0x8 << 2)
label_1b3fe0:
    if (ctx->pc == 0x1B3FE0u) {
        ctx->pc = 0x1B3FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3FDCu;
        // 0x1b3fe0: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3FE4u;
        goto label_1b3fe4;
    }
    ctx->pc = 0x1B3FDCu;
    {
        const bool branch_taken_0x1b3fdc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3FDCu;
        // 0x1b3fe0: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3fdc) {
            ctx->pc = 0x1B4000u;
            goto label_1b4000;
        }
    }
    ctx->pc = 0x1B3FE4u;
label_1b3fe4:
    // 0x1b3fe4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b3fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b3fe8:
    // 0x1b3fe8: 0x24a5d270  addiu       $a1, $a1, -0x2D90
    ctx->pc = 0x1b3fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955632));
label_1b3fec:
    // 0x1b3fec: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1b3fecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_1b3ff0:
    // 0x1b3ff0: 0xc1ff91c  jal         func_7FE470
label_1b3ff4:
    if (ctx->pc == 0x1B3FF4u) {
        ctx->pc = 0x1B3FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3FF0u;
        // 0x1b3ff4: 0x24070096  addiu       $a3, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B3FF8u;
        goto label_1b3ff8;
    }
    ctx->pc = 0x1B3FF0u;
    SET_GPR_U32(ctx, 31, 0x1B3FF8u);
    ctx->pc = 0x1B3FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3FF0u;
    // 0x1b3ff4: 0x24070096  addiu       $a3, $zero, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B3FF0u, 0x1B3FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3FF8u;
label_1b3ff8:
    // 0x1b3ff8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b3ff8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b3ffc:
    // 0x1b3ffc: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x1b3ffcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b4000:
    // 0x1b4000: 0x56000013  bnel        $s0, $zero, . + 4 + (0x13 << 2)
label_1b4004:
    if (ctx->pc == 0x1B4004u) {
        ctx->pc = 0x1B4004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4000u;
        // 0x1b4004: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4008u;
        goto label_1b4008;
    }
    ctx->pc = 0x1B4000u;
    {
        const bool branch_taken_0x1b4000 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4000) {
            ctx->pc = 0x1B4004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4000u;
            // 0x1b4004: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4050u;
            goto label_1b4050;
        }
    }
    ctx->pc = 0x1B4008u;
label_1b4008:
    // 0x1b4008: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b4008u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1b400c:
    // 0x1b400c: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x1b400cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_1b4010:
    // 0x1b4010: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b4010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4014:
    // 0x1b4014: 0xc1ff91c  jal         func_7FE470
label_1b4018:
    if (ctx->pc == 0x1B4018u) {
        ctx->pc = 0x1B4018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4014u;
        // 0x1b4018: 0x24a5d2a8  addiu       $a1, $a1, -0x2D58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955688));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B401Cu;
        goto label_1b401c;
    }
    ctx->pc = 0x1B4014u;
    SET_GPR_U32(ctx, 31, 0x1B401Cu);
    ctx->pc = 0x1B4018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4014u;
    // 0x1b4018: 0x24a5d2a8  addiu       $a1, $a1, -0x2D58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B4014u, 0x1B401Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B401Cu;
label_1b401c:
    // 0x1b401c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b401cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b4020:
    // 0x1b4020: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_1b4024:
    if (ctx->pc == 0x1B4024u) {
        ctx->pc = 0x1B4024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4020u;
        // 0x1b4024: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4028u;
        goto label_1b4028;
    }
    ctx->pc = 0x1B4020u;
    {
        const bool branch_taken_0x1b4020 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4020u;
        // 0x1b4024: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4020) {
            ctx->pc = 0x1B4040u;
            goto label_1b4040;
        }
    }
    ctx->pc = 0x1B4028u;
label_1b4028:
    // 0x1b4028: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_1b402c:
    if (ctx->pc == 0x1B402Cu) {
        ctx->pc = 0x1B402Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4028u;
        // 0x1b402c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4030u;
        goto label_1b4030;
    }
    ctx->pc = 0x1B4028u;
    {
        const bool branch_taken_0x1b4028 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B402Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4028u;
        // 0x1b402c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4028) {
            ctx->pc = 0x1B4040u;
            goto label_1b4040;
        }
    }
    ctx->pc = 0x1B4030u;
label_1b4030:
    // 0x1b4030: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_1b4034:
    if (ctx->pc == 0x1B4034u) {
        ctx->pc = 0x1B4034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4030u;
        // 0x1b4034: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4038u;
        goto label_1b4038;
    }
    ctx->pc = 0x1B4030u;
    {
        const bool branch_taken_0x1b4030 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B4034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4030u;
        // 0x1b4034: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4030) {
            ctx->pc = 0x1B4040u;
            goto label_1b4040;
        }
    }
    ctx->pc = 0x1B4038u;
label_1b4038:
    // 0x1b4038: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
label_1b403c:
    if (ctx->pc == 0x1B403Cu) {
        ctx->pc = 0x1B403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4038u;
        // 0x1b403c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4040u;
        goto label_1b4040;
    }
    ctx->pc = 0x1B4038u;
    {
        const bool branch_taken_0x1b4038 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4038u;
        // 0x1b403c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4038) {
            ctx->pc = 0x1B4044u;
            goto label_1b4044;
        }
    }
    ctx->pc = 0x1B4040u;
label_1b4040:
    // 0x1b4040: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b4040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b4044:
    // 0x1b4044: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b4044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4048:
    // 0x1b4048: 0x202880a  movz        $s1, $s0, $v0
    ctx->pc = 0x1b4048u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
label_1b404c:
    // 0x1b404c: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x1b404cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
label_1b4050:
    // 0x1b4050: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x1b4050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
label_1b4054:
    // 0x1b4054: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x1b4054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
label_1b4058:
    // 0x1b4058: 0x16200125  bnez        $s1, . + 4 + (0x125 << 2)
label_1b405c:
    if (ctx->pc == 0x1B405Cu) {
        ctx->pc = 0x1B405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4058u;
        // 0x1b405c: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4060u;
        goto label_1b4060;
    }
    ctx->pc = 0x1B4058u;
    {
        const bool branch_taken_0x1b4058 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B405Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4058u;
        // 0x1b405c: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4058) {
            ctx->pc = 0x1B44F0u;
            goto label_1b44f0;
        }
    }
    ctx->pc = 0x1B4060u;
label_1b4060:
    // 0x1b4060: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1b4060u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
label_1b4064:
    // 0x1b4064: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b4064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b4068:
    // 0x1b4068: 0xc19b708  jal         func_66DC20
label_1b406c:
    if (ctx->pc == 0x1B406Cu) {
        ctx->pc = 0x1B406Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4068u;
        // 0x1b406c: 0x2484cc68  addiu       $a0, $a0, -0x3398 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4070u;
        goto label_1b4070;
    }
    ctx->pc = 0x1B4068u;
    SET_GPR_U32(ctx, 31, 0x1B4070u);
    ctx->pc = 0x1B406Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4068u;
    // 0x1b406c: 0x2484cc68  addiu       $a0, $a0, -0x3398 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x1B4068u, 0x1B4070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4070u;
label_1b4070:
    // 0x1b4070: 0x12e0002a  beqz        $s7, . + 4 + (0x2A << 2)
label_1b4074:
    if (ctx->pc == 0x1B4074u) {
        ctx->pc = 0x1B4074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4070u;
        // 0x1b4074: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4078u;
        goto label_1b4078;
    }
    ctx->pc = 0x1B4070u;
    {
        const bool branch_taken_0x1b4070 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4070u;
        // 0x1b4074: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4070) {
            ctx->pc = 0x1B411Cu;
            goto label_1b411c;
        }
    }
    ctx->pc = 0x1B4078u;
label_1b4078:
    // 0x1b4078: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x1b4078u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
label_1b407c:
    // 0x1b407c: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x1b407cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1b4080:
    // 0x1b4080: 0x2610d2b8  addiu       $s0, $s0, -0x2D48
    ctx->pc = 0x1b4080u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955704));
label_1b4084:
    // 0x1b4084: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x1b4084u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b4088:
    // 0x1b4088: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b4088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b408c:
    // 0x1b408c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b408cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b4090:
    // 0x1b4090: 0xc1ff91c  jal         func_7FE470
label_1b4094:
    if (ctx->pc == 0x1B4094u) {
        ctx->pc = 0x1B4094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4090u;
        // 0x1b4094: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4098u;
        goto label_1b4098;
    }
    ctx->pc = 0x1B4090u;
    SET_GPR_U32(ctx, 31, 0x1B4098u);
    ctx->pc = 0x1B4094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4090u;
    // 0x1b4094: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B4090u, 0x1B4098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4098u;
label_1b4098:
    // 0x1b4098: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1b4098u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b409c:
    // 0x1b409c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1b409cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b40a0:
    // 0x1b40a0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x1b40a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1b40a4:
    // 0x1b40a4: 0x222180a  movz        $v1, $s1, $v0
    ctx->pc = 0x1b40a4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 17));
label_1b40a8:
    // 0x1b40a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b40a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b40ac:
    // 0x1b40ac: 0xafa30054  sw          $v1, 0x54($sp)
    ctx->pc = 0x1b40acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
label_1b40b0:
    // 0x1b40b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b40b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b40b4:
    // 0x1b40b4: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1b40b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1b40b8:
    // 0x1b40b8: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x1b40b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
label_1b40bc:
    // 0x1b40bc: 0xc1ff91c  jal         func_7FE470
label_1b40c0:
    if (ctx->pc == 0x1B40C0u) {
        ctx->pc = 0x1B40C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B40BCu;
        // 0x1b40c0: 0x8c470004  lw          $a3, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B40C4u;
        goto label_1b40c4;
    }
    ctx->pc = 0x1B40BCu;
    SET_GPR_U32(ctx, 31, 0x1B40C4u);
    ctx->pc = 0x1B40C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B40BCu;
    // 0x1b40c0: 0x8c470004  lw          $a3, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B40BCu, 0x1B40C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B40C4u;
label_1b40c4:
    // 0x1b40c4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1b40c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b40c8:
    // 0x1b40c8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x1b40c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1b40cc:
    // 0x1b40cc: 0x222180a  movz        $v1, $s1, $v0
    ctx->pc = 0x1b40ccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 17));
label_1b40d0:
    // 0x1b40d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b40d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b40d4:
    // 0x1b40d4: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x1b40d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
label_1b40d8:
    // 0x1b40d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b40d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b40dc:
    // 0x1b40dc: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x1b40dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1b40e0:
    // 0x1b40e0: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x1b40e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
label_1b40e4:
    // 0x1b40e4: 0xc1ff91c  jal         func_7FE470
label_1b40e8:
    if (ctx->pc == 0x1B40E8u) {
        ctx->pc = 0x1B40E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B40E4u;
        // 0x1b40e8: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B40ECu;
        goto label_1b40ec;
    }
    ctx->pc = 0x1B40E4u;
    SET_GPR_U32(ctx, 31, 0x1B40ECu);
    ctx->pc = 0x1B40E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B40E4u;
    // 0x1b40e8: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B40E4u, 0x1B40ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B40ECu;
label_1b40ec:
    // 0x1b40ec: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x1b40ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1b40f0:
    // 0x1b40f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b40f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b40f4:
    // 0x1b40f4: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x1b40f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1b40f8:
    // 0x1b40f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b40f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b40fc:
    // 0x1b40fc: 0x8c67000c  lw          $a3, 0xC($v1)
    ctx->pc = 0x1b40fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_1b4100:
    // 0x1b4100: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x1b4100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
label_1b4104:
    // 0x1b4104: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1b4104u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4108:
    // 0x1b4108: 0x222180a  movz        $v1, $s1, $v0
    ctx->pc = 0x1b4108u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 17));
label_1b410c:
    // 0x1b410c: 0xc1ff91c  jal         func_7FE470
label_1b4110:
    if (ctx->pc == 0x1B4110u) {
        ctx->pc = 0x1B4110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B410Cu;
        // 0x1b4110: 0xafa3005c  sw          $v1, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4114u;
        goto label_1b4114;
    }
    ctx->pc = 0x1B410Cu;
    SET_GPR_U32(ctx, 31, 0x1B4114u);
    ctx->pc = 0x1B4110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B410Cu;
    // 0x1b4110: 0xafa3005c  sw          $v1, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B410Cu, 0x1B4114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4114u;
label_1b4114:
    // 0x1b4114: 0x10000025  b           . + 4 + (0x25 << 2)
label_1b4118:
    if (ctx->pc == 0x1B4118u) {
        ctx->pc = 0x1B4118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4114u;
        // 0x1b4118: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B411Cu;
        goto label_1b411c;
    }
    ctx->pc = 0x1B4114u;
    {
        const bool branch_taken_0x1b4114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4114u;
        // 0x1b4118: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4114) {
            ctx->pc = 0x1B41ACu;
            goto label_1b41ac;
        }
    }
    ctx->pc = 0x1B411Cu;
label_1b411c:
    // 0x1b411c: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x1b411cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
label_1b4120:
    // 0x1b4120: 0x2610d2f8  addiu       $s0, $s0, -0x2D08
    ctx->pc = 0x1b4120u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955768));
label_1b4124:
    // 0x1b4124: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b4124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4128:
    // 0x1b4128: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x1b4128u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b412c:
    // 0x1b412c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b412cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b4130:
    // 0x1b4130: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x1b4130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
label_1b4134:
    // 0x1b4134: 0xc1ff91c  jal         func_7FE470
label_1b4138:
    if (ctx->pc == 0x1B4138u) {
        ctx->pc = 0x1B4138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4134u;
        // 0x1b4138: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B413Cu;
        goto label_1b413c;
    }
    ctx->pc = 0x1B4134u;
    SET_GPR_U32(ctx, 31, 0x1B413Cu);
    ctx->pc = 0x1B4138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4134u;
    // 0x1b4138: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B4134u, 0x1B413Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B413Cu;
label_1b413c:
    // 0x1b413c: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x1b413cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1b4140:
    // 0x1b4140: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b4140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4144:
    // 0x1b4144: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b4144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b4148:
    // 0x1b4148: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x1b4148u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
label_1b414c:
    // 0x1b414c: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x1b414cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1b4150:
    // 0x1b4150: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1b4150u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4154:
    // 0x1b4154: 0x222180a  movz        $v1, $s1, $v0
    ctx->pc = 0x1b4154u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 17));
label_1b4158:
    // 0x1b4158: 0xc1ff91c  jal         func_7FE470
label_1b415c:
    if (ctx->pc == 0x1B415Cu) {
        ctx->pc = 0x1B415Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4158u;
        // 0x1b415c: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4160u;
        goto label_1b4160;
    }
    ctx->pc = 0x1B4158u;
    SET_GPR_U32(ctx, 31, 0x1B4160u);
    ctx->pc = 0x1B415Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4158u;
    // 0x1b415c: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B4158u, 0x1B4160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4160u;
label_1b4160:
    // 0x1b4160: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x1b4160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1b4164:
    // 0x1b4164: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b4164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4168:
    // 0x1b4168: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b4168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b416c:
    // 0x1b416c: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x1b416cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
label_1b4170:
    // 0x1b4170: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x1b4170u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1b4174:
    // 0x1b4174: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1b4174u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4178:
    // 0x1b4178: 0x222180a  movz        $v1, $s1, $v0
    ctx->pc = 0x1b4178u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 17));
label_1b417c:
    // 0x1b417c: 0xc1ff91c  jal         func_7FE470
label_1b4180:
    if (ctx->pc == 0x1B4180u) {
        ctx->pc = 0x1B4180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B417Cu;
        // 0x1b4180: 0xafa30058  sw          $v1, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4184u;
        goto label_1b4184;
    }
    ctx->pc = 0x1B417Cu;
    SET_GPR_U32(ctx, 31, 0x1B4184u);
    ctx->pc = 0x1B4180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B417Cu;
    // 0x1b4180: 0xafa30058  sw          $v1, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B417Cu, 0x1B4184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4184u;
label_1b4184:
    // 0x1b4184: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x1b4184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_1b4188:
    // 0x1b4188: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b4188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b418c:
    // 0x1b418c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b418cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4190:
    // 0x1b4190: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x1b4190u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
label_1b4194:
    // 0x1b4194: 0x8c67000c  lw          $a3, 0xC($v1)
    ctx->pc = 0x1b4194u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_1b4198:
    // 0x1b4198: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1b4198u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b419c:
    // 0x1b419c: 0x222180a  movz        $v1, $s1, $v0
    ctx->pc = 0x1b419cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 17));
label_1b41a0:
    // 0x1b41a0: 0xc1ff91c  jal         func_7FE470
label_1b41a4:
    if (ctx->pc == 0x1B41A4u) {
        ctx->pc = 0x1B41A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B41A0u;
        // 0x1b41a4: 0xafa3005c  sw          $v1, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B41A8u;
        goto label_1b41a8;
    }
    ctx->pc = 0x1B41A0u;
    SET_GPR_U32(ctx, 31, 0x1B41A8u);
    ctx->pc = 0x1B41A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B41A0u;
    // 0x1b41a4: 0xafa3005c  sw          $v1, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B41A0u, 0x1B41A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B41A8u;
label_1b41a8:
    // 0x1b41a8: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x1b41a8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_1b41ac:
    // 0x1b41ac: 0xc19b71c  jal         func_66DC70
label_1b41b0:
    if (ctx->pc == 0x1B41B0u) {
        ctx->pc = 0x1B41B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B41ACu;
        // 0x1b41b0: 0xafb10060  sw          $s1, 0x60($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B41B4u;
        goto label_1b41b4;
    }
    ctx->pc = 0x1B41ACu;
    SET_GPR_U32(ctx, 31, 0x1B41B4u);
    ctx->pc = 0x1B41B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B41ACu;
    // 0x1b41b0: 0xafb10060  sw          $s1, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x1B41ACu, 0x1B41B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B41B4u;
label_1b41b4:
    // 0x1b41b4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1b41b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b41b8:
    // 0x1b41b8: 0x24027f4c  addiu       $v0, $zero, 0x7F4C
    ctx->pc = 0x1b41b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32588));
label_1b41bc:
    // 0x1b41bc: 0x27b60034  addiu       $s6, $sp, 0x34
    ctx->pc = 0x1b41bcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
label_1b41c0:
    // 0x1b41c0: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1b41c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
label_1b41c4:
    // 0x1b41c4: 0x3c030012  lui         $v1, 0x12
    ctx->pc = 0x1b41c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
label_1b41c8:
    // 0x1b41c8: 0x2462d3f0  addiu       $v0, $v1, -0x2C10
    ctx->pc = 0x1b41c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956016));
label_1b41cc:
    // 0x1b41cc: 0x151880  sll         $v1, $s5, 2
    ctx->pc = 0x1b41ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
label_1b41d0:
    // 0x1b41d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1b41d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1b41d4:
    // 0x1b41d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1b41d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1b41d8:
    // 0x1b41d8: 0x800008  jr          $a0
label_1b41dc:
    if (ctx->pc == 0x1B41DCu) {
        ctx->pc = 0x1B41E0u;
        goto label_1b41e0;
    }
    ctx->pc = 0x1B41D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B41D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B41E0u;
label_1b41e0:
    // 0x1b41e0: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1b41e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1b41e4:
    // 0x1b41e4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1b41e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1b41e8:
    // 0x1b41e8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1b41e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1b41ec:
    // 0x1b41ec: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1b41ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1b41f0:
    // 0x1b41f0: 0xc06b4e6  jal         func_1AD398
label_1b41f4:
    if (ctx->pc == 0x1B41F4u) {
        ctx->pc = 0x1B41F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B41F0u;
        // 0x1b41f4: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B41F8u;
        goto label_1b41f8;
    }
    ctx->pc = 0x1B41F0u;
    SET_GPR_U32(ctx, 31, 0x1B41F8u);
    ctx->pc = 0x1B41F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B41F0u;
    // 0x1b41f4: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD398u, 0x1B41F0u, 0x1B41F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B41F8u;
label_1b41f8:
    // 0x1b41f8: 0x10000038  b           . + 4 + (0x38 << 2)
label_1b41fc:
    if (ctx->pc == 0x1B41FCu) {
        ctx->pc = 0x1B41FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B41F8u;
        // 0x1b41fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4200u;
        goto label_1b4200;
    }
    ctx->pc = 0x1B41F8u;
    {
        const bool branch_taken_0x1b41f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B41FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B41F8u;
        // 0x1b41fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b41f8) {
            ctx->pc = 0x1B42DCu;
            goto label_1b42dc;
        }
    }
    ctx->pc = 0x1B4200u;
label_1b4200:
    // 0x1b4200: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1b4200u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1b4204:
    // 0x1b4204: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1b4204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1b4208:
    // 0x1b4208: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1b4208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1b420c:
    // 0x1b420c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1b420cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1b4210:
    // 0x1b4210: 0xc06b658  jal         func_1AD960
label_1b4214:
    if (ctx->pc == 0x1B4214u) {
        ctx->pc = 0x1B4214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4210u;
        // 0x1b4214: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4218u;
        goto label_1b4218;
    }
    ctx->pc = 0x1B4210u;
    SET_GPR_U32(ctx, 31, 0x1B4218u);
    ctx->pc = 0x1B4214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4210u;
    // 0x1b4214: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD960u, 0x1B4210u, 0x1B4218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4218u;
label_1b4218:
    // 0x1b4218: 0x10000030  b           . + 4 + (0x30 << 2)
label_1b421c:
    if (ctx->pc == 0x1B421Cu) {
        ctx->pc = 0x1B421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4218u;
        // 0x1b421c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4220u;
        goto label_1b4220;
    }
    ctx->pc = 0x1B4218u;
    {
        const bool branch_taken_0x1b4218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4218u;
        // 0x1b421c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4218) {
            ctx->pc = 0x1B42DCu;
            goto label_1b42dc;
        }
    }
    ctx->pc = 0x1B4220u;
label_1b4220:
    // 0x1b4220: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1b4220u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1b4224:
    // 0x1b4224: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1b4224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1b4228:
    // 0x1b4228: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1b4228u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1b422c:
    // 0x1b422c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1b422cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1b4230:
    // 0x1b4230: 0xc06b778  jal         func_1ADDE0
label_1b4234:
    if (ctx->pc == 0x1B4234u) {
        ctx->pc = 0x1B4234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4230u;
        // 0x1b4234: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4238u;
        goto label_1b4238;
    }
    ctx->pc = 0x1B4230u;
    SET_GPR_U32(ctx, 31, 0x1B4238u);
    ctx->pc = 0x1B4234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4230u;
    // 0x1b4234: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ADDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ADDE0u, 0x1B4230u, 0x1B4238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4238u;
label_1b4238:
    // 0x1b4238: 0x10000028  b           . + 4 + (0x28 << 2)
label_1b423c:
    if (ctx->pc == 0x1B423Cu) {
        ctx->pc = 0x1B423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4238u;
        // 0x1b423c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4240u;
        goto label_1b4240;
    }
    ctx->pc = 0x1B4238u;
    {
        const bool branch_taken_0x1b4238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4238u;
        // 0x1b423c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4238) {
            ctx->pc = 0x1B42DCu;
            goto label_1b42dc;
        }
    }
    ctx->pc = 0x1B4240u;
label_1b4240:
    // 0x1b4240: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1b4240u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1b4244:
    // 0x1b4244: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1b4244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1b4248:
    // 0x1b4248: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1b4248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1b424c:
    // 0x1b424c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1b424cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1b4250:
    // 0x1b4250: 0xc06b898  jal         func_1AE260
label_1b4254:
    if (ctx->pc == 0x1B4254u) {
        ctx->pc = 0x1B4254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4250u;
        // 0x1b4254: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4258u;
        goto label_1b4258;
    }
    ctx->pc = 0x1B4250u;
    SET_GPR_U32(ctx, 31, 0x1B4258u);
    ctx->pc = 0x1B4254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4250u;
    // 0x1b4254: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AE260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AE260u, 0x1B4250u, 0x1B4258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4258u;
label_1b4258:
    // 0x1b4258: 0x10000020  b           . + 4 + (0x20 << 2)
label_1b425c:
    if (ctx->pc == 0x1B425Cu) {
        ctx->pc = 0x1B425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4258u;
        // 0x1b425c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4260u;
        goto label_1b4260;
    }
    ctx->pc = 0x1B4258u;
    {
        const bool branch_taken_0x1b4258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4258u;
        // 0x1b425c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4258) {
            ctx->pc = 0x1B42DCu;
            goto label_1b42dc;
        }
    }
    ctx->pc = 0x1B4260u;
label_1b4260:
    // 0x1b4260: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1b4260u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1b4264:
    // 0x1b4264: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1b4264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1b4268:
    // 0x1b4268: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1b4268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1b426c:
    // 0x1b426c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1b426cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1b4270:
    // 0x1b4270: 0xc06b9b4  jal         func_1AE6D0
label_1b4274:
    if (ctx->pc == 0x1B4274u) {
        ctx->pc = 0x1B4274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4270u;
        // 0x1b4274: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4278u;
        goto label_1b4278;
    }
    ctx->pc = 0x1B4270u;
    SET_GPR_U32(ctx, 31, 0x1B4278u);
    ctx->pc = 0x1B4274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4270u;
    // 0x1b4274: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AE6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AE6D0u, 0x1B4270u, 0x1B4278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4278u;
label_1b4278:
    // 0x1b4278: 0x10000018  b           . + 4 + (0x18 << 2)
label_1b427c:
    if (ctx->pc == 0x1B427Cu) {
        ctx->pc = 0x1B427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4278u;
        // 0x1b427c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4280u;
        goto label_1b4280;
    }
    ctx->pc = 0x1B4278u;
    {
        const bool branch_taken_0x1b4278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4278u;
        // 0x1b427c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4278) {
            ctx->pc = 0x1B42DCu;
            goto label_1b42dc;
        }
    }
    ctx->pc = 0x1B4280u;
label_1b4280:
    // 0x1b4280: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1b4280u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1b4284:
    // 0x1b4284: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1b4284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1b4288:
    // 0x1b4288: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1b4288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1b428c:
    // 0x1b428c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1b428cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1b4290:
    // 0x1b4290: 0xc06bad8  jal         func_1AEB60
label_1b4294:
    if (ctx->pc == 0x1B4294u) {
        ctx->pc = 0x1B4294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4290u;
        // 0x1b4294: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4298u;
        goto label_1b4298;
    }
    ctx->pc = 0x1B4290u;
    SET_GPR_U32(ctx, 31, 0x1B4298u);
    ctx->pc = 0x1B4294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4290u;
    // 0x1b4294: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AEB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AEB60u, 0x1B4290u, 0x1B4298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4298u;
label_1b4298:
    // 0x1b4298: 0x10000010  b           . + 4 + (0x10 << 2)
label_1b429c:
    if (ctx->pc == 0x1B429Cu) {
        ctx->pc = 0x1B429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4298u;
        // 0x1b429c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B42A0u;
        goto label_1b42a0;
    }
    ctx->pc = 0x1B4298u;
    {
        const bool branch_taken_0x1b4298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4298u;
        // 0x1b429c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4298) {
            ctx->pc = 0x1B42DCu;
            goto label_1b42dc;
        }
    }
    ctx->pc = 0x1B42A0u;
label_1b42a0:
    // 0x1b42a0: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1b42a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1b42a4:
    // 0x1b42a4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1b42a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1b42a8:
    // 0x1b42a8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1b42a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1b42ac:
    // 0x1b42ac: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1b42acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1b42b0:
    // 0x1b42b0: 0xc06bc42  jal         func_1AF108
label_1b42b4:
    if (ctx->pc == 0x1B42B4u) {
        ctx->pc = 0x1B42B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B42B0u;
        // 0x1b42b4: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B42B8u;
        goto label_1b42b8;
    }
    ctx->pc = 0x1B42B0u;
    SET_GPR_U32(ctx, 31, 0x1B42B8u);
    ctx->pc = 0x1B42B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B42B0u;
    // 0x1b42b4: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF108u, 0x1B42B0u, 0x1B42B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B42B8u;
label_1b42b8:
    // 0x1b42b8: 0x10000008  b           . + 4 + (0x8 << 2)
label_1b42bc:
    if (ctx->pc == 0x1B42BCu) {
        ctx->pc = 0x1B42BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B42B8u;
        // 0x1b42bc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B42C0u;
        goto label_1b42c0;
    }
    ctx->pc = 0x1B42B8u;
    {
        const bool branch_taken_0x1b42b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B42BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B42B8u;
        // 0x1b42bc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b42b8) {
            ctx->pc = 0x1B42DCu;
            goto label_1b42dc;
        }
    }
    ctx->pc = 0x1B42C0u;
label_1b42c0:
    // 0x1b42c0: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x1b42c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1b42c4:
    // 0x1b42c4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1b42c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1b42c8:
    // 0x1b42c8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1b42c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1b42cc:
    // 0x1b42cc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1b42ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1b42d0:
    // 0x1b42d0: 0xc06bd6a  jal         func_1AF5A8
label_1b42d4:
    if (ctx->pc == 0x1B42D4u) {
        ctx->pc = 0x1B42D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B42D0u;
        // 0x1b42d4: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B42D8u;
        goto label_1b42d8;
    }
    ctx->pc = 0x1B42D0u;
    SET_GPR_U32(ctx, 31, 0x1B42D8u);
    ctx->pc = 0x1B42D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B42D0u;
    // 0x1b42d4: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF5A8u, 0x1B42D0u, 0x1B42D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B42D8u;
label_1b42d8:
    // 0x1b42d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b42d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b42dc:
    // 0x1b42dc: 0x12e00003  beqz        $s7, . + 4 + (0x3 << 2)
label_1b42e0:
    if (ctx->pc == 0x1B42E0u) {
        ctx->pc = 0x1B42E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B42DCu;
        // 0x1b42e0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B42E4u;
        goto label_1b42e4;
    }
    ctx->pc = 0x1B42DCu;
    {
        const bool branch_taken_0x1b42dc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B42E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B42DCu;
        // 0x1b42e0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b42dc) {
            ctx->pc = 0x1B42ECu;
            goto label_1b42ec;
        }
    }
    ctx->pc = 0x1B42E4u;
label_1b42e4:
    // 0x1b42e4: 0x10000003  b           . + 4 + (0x3 << 2)
label_1b42e8:
    if (ctx->pc == 0x1B42E8u) {
        ctx->pc = 0x1B42E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B42E4u;
        // 0x1b42e8: 0x24422c60  addiu       $v0, $v0, 0x2C60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11360));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B42ECu;
        goto label_1b42ec;
    }
    ctx->pc = 0x1B42E4u;
    {
        const bool branch_taken_0x1b42e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B42E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B42E4u;
        // 0x1b42e8: 0x24422c60  addiu       $v0, $v0, 0x2C60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b42e4) {
            ctx->pc = 0x1B42F4u;
            goto label_1b42f4;
        }
    }
    ctx->pc = 0x1B42ECu;
label_1b42ec:
    // 0x1b42ec: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1b42ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_1b42f0:
    // 0x1b42f0: 0x24422c78  addiu       $v0, $v0, 0x2C78
    ctx->pc = 0x1b42f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11384));
label_1b42f4:
    // 0x1b42f4: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x1b42f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_1b42f8:
    // 0x1b42f8: 0x90520000  lbu         $s2, 0x0($v0)
    ctx->pc = 0x1b42f8u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_1b42fc:
    // 0x1b42fc: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x1b42fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b4300:
    // 0x1b4300: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1b4300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
label_1b4304:
    // 0x1b4304: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x1b4304u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_1b4308:
    // 0x1b4308: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b4308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b430c:
    // 0x1b430c: 0x2445cce0  addiu       $a1, $v0, -0x3320
    ctx->pc = 0x1b430cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954208));
label_1b4310:
    // 0x1b4310: 0xc1ff91c  jal         func_7FE470
label_1b4314:
    if (ctx->pc == 0x1B4314u) {
        ctx->pc = 0x1B4314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4310u;
        // 0x1b4314: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4318u;
        goto label_1b4318;
    }
    ctx->pc = 0x1B4310u;
    SET_GPR_U32(ctx, 31, 0x1B4318u);
    ctx->pc = 0x1B4314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4310u;
    // 0x1b4314: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B4310u, 0x1B4318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4318u;
label_1b4318:
    // 0x1b4318: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b4318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b431c:
    // 0x1b431c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_1b4320:
    if (ctx->pc == 0x1B4320u) {
        ctx->pc = 0x1B4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B431Cu;
        // 0x1b4320: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4324u;
        goto label_1b4324;
    }
    ctx->pc = 0x1B431Cu;
    {
        const bool branch_taken_0x1b431c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B431Cu;
        // 0x1b4320: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b431c) {
            ctx->pc = 0x1B433Cu;
            goto label_1b433c;
        }
    }
    ctx->pc = 0x1B4324u;
label_1b4324:
    // 0x1b4324: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_1b4328:
    if (ctx->pc == 0x1B4328u) {
        ctx->pc = 0x1B4328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4324u;
        // 0x1b4328: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B432Cu;
        goto label_1b432c;
    }
    ctx->pc = 0x1B4324u;
    {
        const bool branch_taken_0x1b4324 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B4328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4324u;
        // 0x1b4328: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4324) {
            ctx->pc = 0x1B433Cu;
            goto label_1b433c;
        }
    }
    ctx->pc = 0x1B432Cu;
label_1b432c:
    // 0x1b432c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_1b4330:
    if (ctx->pc == 0x1B4330u) {
        ctx->pc = 0x1B4330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B432Cu;
        // 0x1b4330: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4334u;
        goto label_1b4334;
    }
    ctx->pc = 0x1B432Cu;
    {
        const bool branch_taken_0x1b432c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B4330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B432Cu;
        // 0x1b4330: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b432c) {
            ctx->pc = 0x1B433Cu;
            goto label_1b433c;
        }
    }
    ctx->pc = 0x1B4334u;
label_1b4334:
    // 0x1b4334: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
label_1b4338:
    if (ctx->pc == 0x1B4338u) {
        ctx->pc = 0x1B4338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4334u;
        // 0x1b4338: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B433Cu;
        goto label_1b433c;
    }
    ctx->pc = 0x1B4334u;
    {
        const bool branch_taken_0x1b4334 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B4338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4334u;
        // 0x1b4338: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4334) {
            ctx->pc = 0x1B4340u;
            goto label_1b4340;
        }
    }
    ctx->pc = 0x1B433Cu;
label_1b433c:
    // 0x1b433c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b433cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b4340:
    // 0x1b4340: 0x10400065  beqz        $v0, . + 4 + (0x65 << 2)
label_1b4344:
    if (ctx->pc == 0x1B4344u) {
        ctx->pc = 0x1B4344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4340u;
        // 0x1b4344: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4348u;
        goto label_1b4348;
    }
    ctx->pc = 0x1B4340u;
    {
        const bool branch_taken_0x1b4340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4340u;
        // 0x1b4344: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4340) {
            ctx->pc = 0x1B44D8u;
            goto label_1b44d8;
        }
    }
    ctx->pc = 0x1B4348u;
label_1b4348:
    // 0x1b4348: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x1b4348u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_1b434c:
    // 0x1b434c: 0x27a8003c  addiu       $t0, $sp, 0x3C
    ctx->pc = 0x1b434cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
label_1b4350:
    // 0x1b4350: 0x27a90040  addiu       $t1, $sp, 0x40
    ctx->pc = 0x1b4350u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1b4354:
    // 0x1b4354: 0x27aa0044  addiu       $t2, $sp, 0x44
    ctx->pc = 0x1b4354u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_1b4358:
    // 0x1b4358: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b4358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b435c:
    // 0x1b435c: 0x24a5d328  addiu       $a1, $a1, -0x2CD8
    ctx->pc = 0x1b435cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955816));
label_1b4360:
    // 0x1b4360: 0xc1ff91c  jal         func_7FE470
label_1b4364:
    if (ctx->pc == 0x1B4364u) {
        ctx->pc = 0x1B4364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4360u;
        // 0x1b4364: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4368u;
        goto label_1b4368;
    }
    ctx->pc = 0x1B4360u;
    SET_GPR_U32(ctx, 31, 0x1B4368u);
    ctx->pc = 0x1B4364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4360u;
    // 0x1b4364: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B4360u, 0x1B4368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4368u;
label_1b4368:
    // 0x1b4368: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b4368u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b436c:
    // 0x1b436c: 0x16000047  bnez        $s0, . + 4 + (0x47 << 2)
label_1b4370:
    if (ctx->pc == 0x1B4370u) {
        ctx->pc = 0x1B4370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B436Cu;
        // 0x1b4370: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4374u;
        goto label_1b4374;
    }
    ctx->pc = 0x1B436Cu;
    {
        const bool branch_taken_0x1b436c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B436Cu;
        // 0x1b4370: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b436c) {
            ctx->pc = 0x1B448Cu;
            goto label_1b448c;
        }
    }
    ctx->pc = 0x1B4374u;
label_1b4374:
    // 0x1b4374: 0x12400043  beqz        $s2, . + 4 + (0x43 << 2)
label_1b4378:
    if (ctx->pc == 0x1B4378u) {
        ctx->pc = 0x1B437Cu;
        goto label_1b437c;
    }
    ctx->pc = 0x1B4374u;
    {
        const bool branch_taken_0x1b4374 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4374) {
            ctx->pc = 0x1B4484u;
            goto label_1b4484;
        }
    }
    ctx->pc = 0x1B437Cu;
label_1b437c:
    // 0x1b437c: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x1b437cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_1b4380:
    // 0x1b4380: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1b4380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_1b4384:
    // 0x1b4384: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_1b4388:
    if (ctx->pc == 0x1B4388u) {
        ctx->pc = 0x1B4388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4384u;
        // 0x1b4388: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B438Cu;
        goto label_1b438c;
    }
    ctx->pc = 0x1B4384u;
    {
        const bool branch_taken_0x1b4384 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B4388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4384u;
        // 0x1b4388: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4384) {
            ctx->pc = 0x1B4394u;
            goto label_1b4394;
        }
    }
    ctx->pc = 0x1B438Cu;
label_1b438c:
    // 0x1b438c: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
label_1b4390:
    if (ctx->pc == 0x1B4390u) {
        ctx->pc = 0x1B4394u;
        goto label_1b4394;
    }
    ctx->pc = 0x1B438Cu;
    {
        const bool branch_taken_0x1b438c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b438c) {
            ctx->pc = 0x1B43A8u;
            goto label_1b43a8;
        }
    }
    ctx->pc = 0x1B4394u;
label_1b4394:
    // 0x1b4394: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x1b4394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_1b4398:
    // 0x1b4398: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
label_1b439c:
    if (ctx->pc == 0x1B439Cu) {
        ctx->pc = 0x1B43A0u;
        goto label_1b43a0;
    }
    ctx->pc = 0x1B4398u;
    {
        const bool branch_taken_0x1b4398 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b4398) {
            ctx->pc = 0x1B43FCu;
            goto label_1b43fc;
        }
    }
    ctx->pc = 0x1B43A0u;
label_1b43a0:
    // 0x1b43a0: 0x12400016  beqz        $s2, . + 4 + (0x16 << 2)
label_1b43a4:
    if (ctx->pc == 0x1B43A4u) {
        ctx->pc = 0x1B43A8u;
        goto label_1b43a8;
    }
    ctx->pc = 0x1B43A0u;
    {
        const bool branch_taken_0x1b43a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b43a0) {
            ctx->pc = 0x1B43FCu;
            goto label_1b43fc;
        }
    }
    ctx->pc = 0x1B43A8u;
label_1b43a8:
    // 0x1b43a8: 0x12e0000b  beqz        $s7, . + 4 + (0xB << 2)
label_1b43ac:
    if (ctx->pc == 0x1B43ACu) {
        ctx->pc = 0x1B43ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B43A8u;
        // 0x1b43ac: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B43B0u;
        goto label_1b43b0;
    }
    ctx->pc = 0x1B43A8u;
    {
        const bool branch_taken_0x1b43a8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B43ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B43A8u;
        // 0x1b43ac: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b43a8) {
            ctx->pc = 0x1B43D8u;
            goto label_1b43d8;
        }
    }
    ctx->pc = 0x1B43B0u;
label_1b43b0:
    // 0x1b43b0: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x1b43b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_1b43b4:
    // 0x1b43b4: 0xc06b14e  jal         func_1AC538
label_1b43b8:
    if (ctx->pc == 0x1B43B8u) {
        ctx->pc = 0x1B43B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B43B4u;
        // 0x1b43b8: 0x8fa60030  lw          $a2, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B43BCu;
        goto label_1b43bc;
    }
    ctx->pc = 0x1B43B4u;
    SET_GPR_U32(ctx, 31, 0x1B43BCu);
    ctx->pc = 0x1B43B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B43B4u;
    // 0x1b43b8: 0x8fa60030  lw          $a2, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC538u, 0x1B43B4u, 0x1B43BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B43BCu;
label_1b43bc:
    // 0x1b43bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b43bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b43c0:
    // 0x1b43c0: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
label_1b43c4:
    if (ctx->pc == 0x1B43C4u) {
        ctx->pc = 0x1B43C8u;
        goto label_1b43c8;
    }
    ctx->pc = 0x1B43C0u;
    {
        const bool branch_taken_0x1b43c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b43c0) {
            ctx->pc = 0x1B43FCu;
            goto label_1b43fc;
        }
    }
    ctx->pc = 0x1B43C8u;
label_1b43c8:
    // 0x1b43c8: 0xc06b140  jal         func_1AC500
label_1b43cc:
    if (ctx->pc == 0x1B43CCu) {
        ctx->pc = 0x1B43CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B43C8u;
        // 0x1b43cc: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B43D0u;
        goto label_1b43d0;
    }
    ctx->pc = 0x1B43C8u;
    SET_GPR_U32(ctx, 31, 0x1B43D0u);
    ctx->pc = 0x1B43CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B43C8u;
    // 0x1b43cc: 0x8fa40038  lw          $a0, 0x38($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AC500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC500u, 0x1B43C8u, 0x1B43D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B43D0u;
label_1b43d0:
    // 0x1b43d0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_1b43d4:
    if (ctx->pc == 0x1B43D4u) {
        ctx->pc = 0x1B43D8u;
        goto label_1b43d8;
    }
    ctx->pc = 0x1B43D0u;
    {
        const bool branch_taken_0x1b43d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b43d0) {
            ctx->pc = 0x1B43FCu;
            goto label_1b43fc;
        }
    }
    ctx->pc = 0x1B43D8u;
label_1b43d8:
    // 0x1b43d8: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x1b43d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_1b43dc:
    // 0x1b43dc: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1b43dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_1b43e0:
    // 0x1b43e0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_1b43e4:
    if (ctx->pc == 0x1B43E4u) {
        ctx->pc = 0x1B43E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B43E0u;
        // 0x1b43e4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B43E8u;
        goto label_1b43e8;
    }
    ctx->pc = 0x1B43E0u;
    {
        const bool branch_taken_0x1b43e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B43E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B43E0u;
        // 0x1b43e4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b43e0) {
            ctx->pc = 0x1B43F4u;
            goto label_1b43f4;
        }
    }
    ctx->pc = 0x1B43E8u;
label_1b43e8:
    // 0x1b43e8: 0x2662ffff  addiu       $v0, $s3, -0x1
    ctx->pc = 0x1b43e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_1b43ec:
    // 0x1b43ec: 0x10000003  b           . + 4 + (0x3 << 2)
label_1b43f0:
    if (ctx->pc == 0x1B43F0u) {
        ctx->pc = 0x1B43F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B43ECu;
        // 0x1b43f0: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B43F4u;
        goto label_1b43f4;
    }
    ctx->pc = 0x1B43ECu;
    {
        const bool branch_taken_0x1b43ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B43F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B43ECu;
        // 0x1b43f0: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b43ec) {
            ctx->pc = 0x1B43FCu;
            goto label_1b43fc;
        }
    }
    ctx->pc = 0x1B43F4u;
label_1b43f4:
    // 0x1b43f4: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x1b43f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_1b43f8:
    // 0x1b43f8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x1b43f8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1b43fc:
    // 0x1b43fc: 0x12800010  beqz        $s4, . + 4 + (0x10 << 2)
label_1b4400:
    if (ctx->pc == 0x1B4400u) {
        ctx->pc = 0x1B4400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B43FCu;
        // 0x1b4400: 0x8fa70050  lw          $a3, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4404u;
        goto label_1b4404;
    }
    ctx->pc = 0x1B43FCu;
    {
        const bool branch_taken_0x1b43fc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B43FCu;
        // 0x1b4400: 0x8fa70050  lw          $a3, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b43fc) {
            ctx->pc = 0x1B4440u;
            goto label_1b4440;
        }
    }
    ctx->pc = 0x1B4404u;
label_1b4404:
    // 0x1b4404: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b4404u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1b4408:
    // 0x1b4408: 0x8fa8003c  lw          $t0, 0x3C($sp)
    ctx->pc = 0x1b4408u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
label_1b440c:
    // 0x1b440c: 0x24a5d380  addiu       $a1, $a1, -0x2C80
    ctx->pc = 0x1b440cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955904));
label_1b4410:
    // 0x1b4410: 0x8fa90040  lw          $t1, 0x40($sp)
    ctx->pc = 0x1b4410u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_1b4414:
    // 0x1b4414: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b4414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4418:
    // 0x1b4418: 0x8faa0044  lw          $t2, 0x44($sp)
    ctx->pc = 0x1b4418u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_1b441c:
    // 0x1b441c: 0x8fab0038  lw          $t3, 0x38($sp)
    ctx->pc = 0x1b441cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_1b4420:
    // 0x1b4420: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x1b4420u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
label_1b4424:
    // 0x1b4424: 0xc1ff91c  jal         func_7FE470
label_1b4428:
    if (ctx->pc == 0x1B4428u) {
        ctx->pc = 0x1B4428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4424u;
        // 0x1b4428: 0xafb50000  sw          $s5, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B442Cu;
        goto label_1b442c;
    }
    ctx->pc = 0x1B4424u;
    SET_GPR_U32(ctx, 31, 0x1B442Cu);
    ctx->pc = 0x1B4428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4424u;
    // 0x1b4428: 0xafb50000  sw          $s5, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B4424u, 0x1B442Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B442Cu;
label_1b442c:
    // 0x1b442c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x1b442cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_1b4430:
    // 0x1b4430: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b4430u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b4434:
    // 0x1b4434: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x1b4434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b4438:
    // 0x1b4438: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b4438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1b443c:
    // 0x1b443c: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x1b443cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
label_1b4440:
    // 0x1b4440: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
label_1b4444:
    if (ctx->pc == 0x1B4444u) {
        ctx->pc = 0x1B4444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4440u;
        // 0x1b4444: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4448u;
        goto label_1b4448;
    }
    ctx->pc = 0x1B4440u;
    {
        const bool branch_taken_0x1b4440 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4440u;
        // 0x1b4444: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4440) {
            ctx->pc = 0x1B446Cu;
            goto label_1b446c;
        }
    }
    ctx->pc = 0x1B4448u;
label_1b4448:
    // 0x1b4448: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b4448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b444c:
    // 0x1b444c: 0x2445d328  addiu       $a1, $v0, -0x2CD8
    ctx->pc = 0x1b444cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955816));
label_1b4450:
    // 0x1b4450: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1b4450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1b4454:
    // 0x1b4454: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x1b4454u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
label_1b4458:
    // 0x1b4458: 0x27a8003c  addiu       $t0, $sp, 0x3C
    ctx->pc = 0x1b4458u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
label_1b445c:
    // 0x1b445c: 0x27a90040  addiu       $t1, $sp, 0x40
    ctx->pc = 0x1b445cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1b4460:
    // 0x1b4460: 0xc1ff91c  jal         func_7FE470
label_1b4464:
    if (ctx->pc == 0x1B4464u) {
        ctx->pc = 0x1B4464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4460u;
        // 0x1b4464: 0x27aa0044  addiu       $t2, $sp, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4468u;
        goto label_1b4468;
    }
    ctx->pc = 0x1B4460u;
    SET_GPR_U32(ctx, 31, 0x1B4468u);
    ctx->pc = 0x1B4464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4460u;
    // 0x1b4464: 0x27aa0044  addiu       $t2, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B4460u, 0x1B4468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4468u;
label_1b4468:
    // 0x1b4468: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b4468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b446c:
    // 0x1b446c: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
label_1b4470:
    if (ctx->pc == 0x1B4470u) {
        ctx->pc = 0x1B4470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B446Cu;
        // 0x1b4470: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4474u;
        goto label_1b4474;
    }
    ctx->pc = 0x1B446Cu;
    {
        const bool branch_taken_0x1b446c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B446Cu;
        // 0x1b4470: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b446c) {
            ctx->pc = 0x1B448Cu;
            goto label_1b448c;
        }
    }
    ctx->pc = 0x1B4474u;
label_1b4474:
    // 0x1b4474: 0x1660ffc2  bnez        $s3, . + 4 + (-0x3E << 2)
label_1b4478:
    if (ctx->pc == 0x1B4478u) {
        ctx->pc = 0x1B4478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4474u;
        // 0x1b4478: 0x8fa3003c  lw          $v1, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B447Cu;
        goto label_1b447c;
    }
    ctx->pc = 0x1B4474u;
    {
        const bool branch_taken_0x1b4474 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4474u;
        // 0x1b4478: 0x8fa3003c  lw          $v1, 0x3C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4474) {
            ctx->pc = 0x1B4380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b4380;
        }
    }
    ctx->pc = 0x1B447Cu;
label_1b447c:
    // 0x1b447c: 0x1640ffc1  bnez        $s2, . + 4 + (-0x3F << 2)
label_1b4480:
    if (ctx->pc == 0x1B4480u) {
        ctx->pc = 0x1B4480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B447Cu;
        // 0x1b4480: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4484u;
        goto label_1b4484;
    }
    ctx->pc = 0x1B447Cu;
    {
        const bool branch_taken_0x1b447c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B447Cu;
        // 0x1b4480: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b447c) {
            ctx->pc = 0x1B4384u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b4384;
        }
    }
    ctx->pc = 0x1B4484u;
label_1b4484:
    // 0x1b4484: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_1b4488:
    if (ctx->pc == 0x1B4488u) {
        ctx->pc = 0x1B4488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4484u;
        // 0x1b4488: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B448Cu;
        goto label_1b448c;
    }
    ctx->pc = 0x1B4484u;
    {
        const bool branch_taken_0x1b4484 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4484u;
        // 0x1b4488: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4484) {
            ctx->pc = 0x1B44A4u;
            goto label_1b44a4;
        }
    }
    ctx->pc = 0x1B448Cu;
label_1b448c:
    // 0x1b448c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_1b4490:
    if (ctx->pc == 0x1B4490u) {
        ctx->pc = 0x1B4490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B448Cu;
        // 0x1b4490: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4494u;
        goto label_1b4494;
    }
    ctx->pc = 0x1B448Cu;
    {
        const bool branch_taken_0x1b448c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B4490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B448Cu;
        // 0x1b4490: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b448c) {
            ctx->pc = 0x1B44A4u;
            goto label_1b44a4;
        }
    }
    ctx->pc = 0x1B4494u;
label_1b4494:
    // 0x1b4494: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_1b4498:
    if (ctx->pc == 0x1B4498u) {
        ctx->pc = 0x1B4498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4494u;
        // 0x1b4498: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B449Cu;
        goto label_1b449c;
    }
    ctx->pc = 0x1B4494u;
    {
        const bool branch_taken_0x1b4494 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B4498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4494u;
        // 0x1b4498: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4494) {
            ctx->pc = 0x1B44A4u;
            goto label_1b44a4;
        }
    }
    ctx->pc = 0x1B449Cu;
label_1b449c:
    // 0x1b449c: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
label_1b44a0:
    if (ctx->pc == 0x1B44A0u) {
        ctx->pc = 0x1B44A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B449Cu;
        // 0x1b44a0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B44A4u;
        goto label_1b44a4;
    }
    ctx->pc = 0x1B449Cu;
    {
        const bool branch_taken_0x1b449c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B44A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B449Cu;
        // 0x1b44a0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b449c) {
            ctx->pc = 0x1B44A8u;
            goto label_1b44a8;
        }
    }
    ctx->pc = 0x1B44A4u;
label_1b44a4:
    // 0x1b44a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b44a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b44a8:
    // 0x1b44a8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1b44a8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
label_1b44ac:
    // 0x1b44ac: 0xc1ff972  jal         func_7FE5C8
label_1b44b0:
    if (ctx->pc == 0x1B44B0u) {
        ctx->pc = 0x1B44B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B44ACu;
        // 0x1b44b0: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B44B4u;
        goto label_1b44b4;
    }
    ctx->pc = 0x1B44ACu;
    SET_GPR_U32(ctx, 31, 0x1B44B4u);
    ctx->pc = 0x1B44B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B44ACu;
    // 0x1b44b0: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1B44ACu, 0x1B44B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B44B4u;
label_1b44b4:
    // 0x1b44b4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x1b44b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
label_1b44b8:
    // 0x1b44b8: 0x8fa50034  lw          $a1, 0x34($sp)
    ctx->pc = 0x1b44b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_1b44bc:
    // 0x1b44bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b44bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b44c0:
    // 0x1b44c0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1b44c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_1b44c4:
    // 0x1b44c4: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x1b44c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
label_1b44c8:
    // 0x1b44c8: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1b44c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
label_1b44cc:
    // 0x1b44cc: 0xc1fe57c  jal         func_7F95F0
label_1b44d0:
    if (ctx->pc == 0x1B44D0u) {
        ctx->pc = 0x1B44D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B44CCu;
        // 0x1b44d0: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B44D4u;
        goto label_1b44d4;
    }
    ctx->pc = 0x1B44CCu;
    SET_GPR_U32(ctx, 31, 0x1B44D4u);
    ctx->pc = 0x1B44D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B44CCu;
    // 0x1b44d0: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1B44CCu, 0x1B44D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B44D4u;
label_1b44d4:
    // 0x1b44d4: 0xafb00034  sw          $s0, 0x34($sp)
    ctx->pc = 0x1b44d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 16));
label_1b44d8:
    // 0x1b44d8: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
label_1b44dc:
    if (ctx->pc == 0x1B44DCu) {
        ctx->pc = 0x1B44DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B44D8u;
        // 0x1b44dc: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B44E0u;
        goto label_1b44e0;
    }
    ctx->pc = 0x1B44D8u;
    {
        const bool branch_taken_0x1b44d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B44DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B44D8u;
        // 0x1b44dc: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b44d8) {
            ctx->pc = 0x1B44F0u;
            goto label_1b44f0;
        }
    }
    ctx->pc = 0x1B44E0u;
label_1b44e0:
    // 0x1b44e0: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x1b44e0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_1b44e4:
    // 0x1b44e4: 0x2ea30012  sltiu       $v1, $s5, 0x12
    ctx->pc = 0x1b44e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
label_1b44e8:
    // 0x1b44e8: 0x1460ff37  bnez        $v1, . + 4 + (-0xC9 << 2)
label_1b44ec:
    if (ctx->pc == 0x1B44ECu) {
        ctx->pc = 0x1B44ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B44E8u;
        // 0x1b44ec: 0x3c030012  lui         $v1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B44F0u;
        goto label_1b44f0;
    }
    ctx->pc = 0x1B44E8u;
    {
        const bool branch_taken_0x1b44e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B44ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B44E8u;
        // 0x1b44ec: 0x3c030012  lui         $v1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b44e8) {
            ctx->pc = 0x1B41C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b41c8;
        }
    }
    ctx->pc = 0x1B44F0u;
label_1b44f0:
    // 0x1b44f0: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x1b44f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_1b44f4:
    // 0x1b44f4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_1b44f8:
    if (ctx->pc == 0x1B44F8u) {
        ctx->pc = 0x1B44F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B44F4u;
        // 0x1b44f8: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B44FCu;
        goto label_1b44fc;
    }
    ctx->pc = 0x1B44F4u;
    {
        const bool branch_taken_0x1b44f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B44F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B44F4u;
        // 0x1b44f8: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b44f4) {
            ctx->pc = 0x1B450Cu;
            goto label_1b450c;
        }
    }
    ctx->pc = 0x1B44FCu;
label_1b44fc:
    // 0x1b44fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b44fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4500:
    // 0x1b4500: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x1b4500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
label_1b4504:
    // 0x1b4504: 0xc1fe92e  jal         func_7FA4B8
label_1b4508:
    if (ctx->pc == 0x1B4508u) {
        ctx->pc = 0x1B4508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4504u;
        // 0x1b4508: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B450Cu;
        goto label_1b450c;
    }
    ctx->pc = 0x1B4504u;
    SET_GPR_U32(ctx, 31, 0x1B450Cu);
    ctx->pc = 0x1B4508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4504u;
    // 0x1b4508: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1B4504u, 0x1B450Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B450Cu;
label_1b450c:
    // 0x1b450c: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x1b450cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_1b4510:
    // 0x1b4510: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_1b4514:
    if (ctx->pc == 0x1B4514u) {
        ctx->pc = 0x1B4514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4510u;
        // 0x1b4514: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4518u;
        goto label_1b4518;
    }
    ctx->pc = 0x1B4510u;
    {
        const bool branch_taken_0x1b4510 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4510u;
        // 0x1b4514: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4510) {
            ctx->pc = 0x1B4528u;
            goto label_1b4528;
        }
    }
    ctx->pc = 0x1B4518u;
label_1b4518:
    // 0x1b4518: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b4518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b451c:
    // 0x1b451c: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x1b451cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
label_1b4520:
    // 0x1b4520: 0xc1fe92e  jal         func_7FA4B8
label_1b4524:
    if (ctx->pc == 0x1B4524u) {
        ctx->pc = 0x1B4524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4520u;
        // 0x1b4524: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4528u;
        goto label_1b4528;
    }
    ctx->pc = 0x1B4520u;
    SET_GPR_U32(ctx, 31, 0x1B4528u);
    ctx->pc = 0x1B4524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4520u;
    // 0x1b4524: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1B4520u, 0x1B4528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4528u;
label_1b4528:
    // 0x1b4528: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x1b4528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_1b452c:
    // 0x1b452c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_1b4530:
    if (ctx->pc == 0x1B4530u) {
        ctx->pc = 0x1B4530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B452Cu;
        // 0x1b4530: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4534u;
        goto label_1b4534;
    }
    ctx->pc = 0x1B452Cu;
    {
        const bool branch_taken_0x1b452c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B452Cu;
        // 0x1b4530: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b452c) {
            ctx->pc = 0x1B4544u;
            goto label_1b4544;
        }
    }
    ctx->pc = 0x1B4534u;
label_1b4534:
    // 0x1b4534: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b4534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4538:
    // 0x1b4538: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x1b4538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
label_1b453c:
    // 0x1b453c: 0xc1fe92e  jal         func_7FA4B8
label_1b4540:
    if (ctx->pc == 0x1B4540u) {
        ctx->pc = 0x1B4540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B453Cu;
        // 0x1b4540: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4544u;
        goto label_1b4544;
    }
    ctx->pc = 0x1B453Cu;
    SET_GPR_U32(ctx, 31, 0x1B4544u);
    ctx->pc = 0x1B4540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B453Cu;
    // 0x1b4540: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1B453Cu, 0x1B4544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4544u;
label_1b4544:
    // 0x1b4544: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x1b4544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_1b4548:
    // 0x1b4548: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_1b454c:
    if (ctx->pc == 0x1B454Cu) {
        ctx->pc = 0x1B454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4548u;
        // 0x1b454c: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4550u;
        goto label_1b4550;
    }
    ctx->pc = 0x1B4548u;
    {
        const bool branch_taken_0x1b4548 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4548u;
        // 0x1b454c: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4548) {
            ctx->pc = 0x1B4560u;
            goto label_1b4560;
        }
    }
    ctx->pc = 0x1B4550u;
label_1b4550:
    // 0x1b4550: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b4550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4554:
    // 0x1b4554: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x1b4554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
label_1b4558:
    // 0x1b4558: 0xc1fe92e  jal         func_7FA4B8
label_1b455c:
    if (ctx->pc == 0x1B455Cu) {
        ctx->pc = 0x1B455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4558u;
        // 0x1b455c: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4560u;
        goto label_1b4560;
    }
    ctx->pc = 0x1B4558u;
    SET_GPR_U32(ctx, 31, 0x1B4560u);
    ctx->pc = 0x1B455Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4558u;
    // 0x1b455c: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1B4558u, 0x1B4560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4560u;
label_1b4560:
    // 0x1b4560: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
label_1b4564:
    if (ctx->pc == 0x1B4564u) {
        ctx->pc = 0x1B4564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4560u;
        // 0x1b4564: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4568u;
        goto label_1b4568;
    }
    ctx->pc = 0x1B4560u;
    {
        const bool branch_taken_0x1b4560 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4560u;
        // 0x1b4564: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4560) {
            ctx->pc = 0x1B4584u;
            goto label_1b4584;
        }
    }
    ctx->pc = 0x1B4568u;
label_1b4568:
    // 0x1b4568: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1b4568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1b456c:
    // 0x1b456c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
label_1b4570:
    if (ctx->pc == 0x1B4570u) {
        ctx->pc = 0x1B4570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B456Cu;
        // 0x1b4570: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4574u;
        goto label_1b4574;
    }
    ctx->pc = 0x1B456Cu;
    {
        const bool branch_taken_0x1b456c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B4570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B456Cu;
        // 0x1b4570: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b456c) {
            ctx->pc = 0x1B4584u;
            goto label_1b4584;
        }
    }
    ctx->pc = 0x1B4574u;
label_1b4574:
    // 0x1b4574: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
label_1b4578:
    if (ctx->pc == 0x1B4578u) {
        ctx->pc = 0x1B4578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4574u;
        // 0x1b4578: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B457Cu;
        goto label_1b457c;
    }
    ctx->pc = 0x1B4574u;
    {
        const bool branch_taken_0x1b4574 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B4578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4574u;
        // 0x1b4578: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4574) {
            ctx->pc = 0x1B4584u;
            goto label_1b4584;
        }
    }
    ctx->pc = 0x1B457Cu;
label_1b457c:
    // 0x1b457c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
label_1b4580:
    if (ctx->pc == 0x1B4580u) {
        ctx->pc = 0x1B4580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B457Cu;
        // 0x1b4580: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4584u;
        goto label_1b4584;
    }
    ctx->pc = 0x1B457Cu;
    {
        const bool branch_taken_0x1b457c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B4580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B457Cu;
        // 0x1b4580: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b457c) {
            ctx->pc = 0x1B458Cu;
            goto label_1b458c;
        }
    }
    ctx->pc = 0x1B4584u;
label_1b4584:
    // 0x1b4584: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b4584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b4588:
    // 0x1b4588: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b4588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b458c:
    // 0x1b458c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_1b4590:
    if (ctx->pc == 0x1B4590u) {
        ctx->pc = 0x1B4590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B458Cu;
        // 0x1b4590: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B4594u;
        goto label_1b4594;
    }
    ctx->pc = 0x1B458Cu;
    {
        const bool branch_taken_0x1b458c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B4590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B458Cu;
        // 0x1b4590: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b458c) {
            ctx->pc = 0x1B45A8u;
            goto label_1b45a8;
        }
    }
    ctx->pc = 0x1B4594u;
label_1b4594:
    // 0x1b4594: 0x12e00005  beqz        $s7, . + 4 + (0x5 << 2)
label_1b4598:
    if (ctx->pc == 0x1B4598u) {
        ctx->pc = 0x1B4598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4594u;
        // 0x1b4598: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B459Cu;
        goto label_1b459c;
    }
    ctx->pc = 0x1B4594u;
    {
        const bool branch_taken_0x1b4594 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4594u;
        // 0x1b4598: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4594) {
            ctx->pc = 0x1B45ACu;
            goto label_1b45ac;
        }
    }
    ctx->pc = 0x1B459Cu;
label_1b459c:
    // 0x1b459c: 0xc06b164  jal         func_1AC590
label_1b45a0:
    if (ctx->pc == 0x1B45A0u) {
        ctx->pc = 0x1B45A4u;
        goto label_1b45a4;
    }
    ctx->pc = 0x1B459Cu;
    SET_GPR_U32(ctx, 31, 0x1B45A4u);
    ctx->pc = 0x1AC590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AC590u, 0x1B459Cu, 0x1B45A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B45A4u;
label_1b45a4:
    // 0x1b45a4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b45a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b45a8:
    // 0x1b45a8: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x1b45a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_1b45ac:
    // 0x1b45ac: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x1b45acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_1b45b0:
    // 0x1b45b0: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x1b45b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_1b45b4:
    // 0x1b45b4: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x1b45b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1b45b8:
    // 0x1b45b8: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x1b45b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1b45bc:
    // 0x1b45bc: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x1b45bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1b45c0:
    // 0x1b45c0: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x1b45c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1b45c4:
    // 0x1b45c4: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x1b45c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1b45c8:
    // 0x1b45c8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1b45c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1b45cc:
    // 0x1b45cc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1b45ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1b45d0:
    // 0x1b45d0: 0x3e00008  jr          $ra
label_1b45d4:
    if (ctx->pc == 0x1B45D4u) {
        ctx->pc = 0x1B45D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B45D0u;
        // 0x1b45d4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B45D8u;
        goto label_fallthrough_0x1b45d0;
    }
    ctx->pc = 0x1B45D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B45D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B45D0u;
        // 0x1b45d4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B45D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1b45d0:
    ctx->pc = 0x1B45D8u;
}
