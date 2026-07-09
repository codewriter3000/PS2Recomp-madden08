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

// Function: sub_003C4048
// Address: 0x3c4048 - 0x3c4718
void sub_003C4048_0x3c4048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C4048_0x3c4048");
#endif

    switch (ctx->pc) {
        case 0x3c4048u: goto label_3c4048;
        case 0x3c404cu: goto label_3c404c;
        case 0x3c4050u: goto label_3c4050;
        case 0x3c4054u: goto label_3c4054;
        case 0x3c4058u: goto label_3c4058;
        case 0x3c405cu: goto label_3c405c;
        case 0x3c4060u: goto label_3c4060;
        case 0x3c4064u: goto label_3c4064;
        case 0x3c4068u: goto label_3c4068;
        case 0x3c406cu: goto label_3c406c;
        case 0x3c4070u: goto label_3c4070;
        case 0x3c4074u: goto label_3c4074;
        case 0x3c4078u: goto label_3c4078;
        case 0x3c407cu: goto label_3c407c;
        case 0x3c4080u: goto label_3c4080;
        case 0x3c4084u: goto label_3c4084;
        case 0x3c4088u: goto label_3c4088;
        case 0x3c408cu: goto label_3c408c;
        case 0x3c4090u: goto label_3c4090;
        case 0x3c4094u: goto label_3c4094;
        case 0x3c4098u: goto label_3c4098;
        case 0x3c409cu: goto label_3c409c;
        case 0x3c40a0u: goto label_3c40a0;
        case 0x3c40a4u: goto label_3c40a4;
        case 0x3c40a8u: goto label_3c40a8;
        case 0x3c40acu: goto label_3c40ac;
        case 0x3c40b0u: goto label_3c40b0;
        case 0x3c40b4u: goto label_3c40b4;
        case 0x3c40b8u: goto label_3c40b8;
        case 0x3c40bcu: goto label_3c40bc;
        case 0x3c40c0u: goto label_3c40c0;
        case 0x3c40c4u: goto label_3c40c4;
        case 0x3c40c8u: goto label_3c40c8;
        case 0x3c40ccu: goto label_3c40cc;
        case 0x3c40d0u: goto label_3c40d0;
        case 0x3c40d4u: goto label_3c40d4;
        case 0x3c40d8u: goto label_3c40d8;
        case 0x3c40dcu: goto label_3c40dc;
        case 0x3c40e0u: goto label_3c40e0;
        case 0x3c40e4u: goto label_3c40e4;
        case 0x3c40e8u: goto label_3c40e8;
        case 0x3c40ecu: goto label_3c40ec;
        case 0x3c40f0u: goto label_3c40f0;
        case 0x3c40f4u: goto label_3c40f4;
        case 0x3c40f8u: goto label_3c40f8;
        case 0x3c40fcu: goto label_3c40fc;
        case 0x3c4100u: goto label_3c4100;
        case 0x3c4104u: goto label_3c4104;
        case 0x3c4108u: goto label_3c4108;
        case 0x3c410cu: goto label_3c410c;
        case 0x3c4110u: goto label_3c4110;
        case 0x3c4114u: goto label_3c4114;
        case 0x3c4118u: goto label_3c4118;
        case 0x3c411cu: goto label_3c411c;
        case 0x3c4120u: goto label_3c4120;
        case 0x3c4124u: goto label_3c4124;
        case 0x3c4128u: goto label_3c4128;
        case 0x3c412cu: goto label_3c412c;
        case 0x3c4130u: goto label_3c4130;
        case 0x3c4134u: goto label_3c4134;
        case 0x3c4138u: goto label_3c4138;
        case 0x3c413cu: goto label_3c413c;
        case 0x3c4140u: goto label_3c4140;
        case 0x3c4144u: goto label_3c4144;
        case 0x3c4148u: goto label_3c4148;
        case 0x3c414cu: goto label_3c414c;
        case 0x3c4150u: goto label_3c4150;
        case 0x3c4154u: goto label_3c4154;
        case 0x3c4158u: goto label_3c4158;
        case 0x3c415cu: goto label_3c415c;
        case 0x3c4160u: goto label_3c4160;
        case 0x3c4164u: goto label_3c4164;
        case 0x3c4168u: goto label_3c4168;
        case 0x3c416cu: goto label_3c416c;
        case 0x3c4170u: goto label_3c4170;
        case 0x3c4174u: goto label_3c4174;
        case 0x3c4178u: goto label_3c4178;
        case 0x3c417cu: goto label_3c417c;
        case 0x3c4180u: goto label_3c4180;
        case 0x3c4184u: goto label_3c4184;
        case 0x3c4188u: goto label_3c4188;
        case 0x3c418cu: goto label_3c418c;
        case 0x3c4190u: goto label_3c4190;
        case 0x3c4194u: goto label_3c4194;
        case 0x3c4198u: goto label_3c4198;
        case 0x3c419cu: goto label_3c419c;
        case 0x3c41a0u: goto label_3c41a0;
        case 0x3c41a4u: goto label_3c41a4;
        case 0x3c41a8u: goto label_3c41a8;
        case 0x3c41acu: goto label_3c41ac;
        case 0x3c41b0u: goto label_3c41b0;
        case 0x3c41b4u: goto label_3c41b4;
        case 0x3c41b8u: goto label_3c41b8;
        case 0x3c41bcu: goto label_3c41bc;
        case 0x3c41c0u: goto label_3c41c0;
        case 0x3c41c4u: goto label_3c41c4;
        case 0x3c41c8u: goto label_3c41c8;
        case 0x3c41ccu: goto label_3c41cc;
        case 0x3c41d0u: goto label_3c41d0;
        case 0x3c41d4u: goto label_3c41d4;
        case 0x3c41d8u: goto label_3c41d8;
        case 0x3c41dcu: goto label_3c41dc;
        case 0x3c41e0u: goto label_3c41e0;
        case 0x3c41e4u: goto label_3c41e4;
        case 0x3c41e8u: goto label_3c41e8;
        case 0x3c41ecu: goto label_3c41ec;
        case 0x3c41f0u: goto label_3c41f0;
        case 0x3c41f4u: goto label_3c41f4;
        case 0x3c41f8u: goto label_3c41f8;
        case 0x3c41fcu: goto label_3c41fc;
        case 0x3c4200u: goto label_3c4200;
        case 0x3c4204u: goto label_3c4204;
        case 0x3c4208u: goto label_3c4208;
        case 0x3c420cu: goto label_3c420c;
        case 0x3c4210u: goto label_3c4210;
        case 0x3c4214u: goto label_3c4214;
        case 0x3c4218u: goto label_3c4218;
        case 0x3c421cu: goto label_3c421c;
        case 0x3c4220u: goto label_3c4220;
        case 0x3c4224u: goto label_3c4224;
        case 0x3c4228u: goto label_3c4228;
        case 0x3c422cu: goto label_3c422c;
        case 0x3c4230u: goto label_3c4230;
        case 0x3c4234u: goto label_3c4234;
        case 0x3c4238u: goto label_3c4238;
        case 0x3c423cu: goto label_3c423c;
        case 0x3c4240u: goto label_3c4240;
        case 0x3c4244u: goto label_3c4244;
        case 0x3c4248u: goto label_3c4248;
        case 0x3c424cu: goto label_3c424c;
        case 0x3c4250u: goto label_3c4250;
        case 0x3c4254u: goto label_3c4254;
        case 0x3c4258u: goto label_3c4258;
        case 0x3c425cu: goto label_3c425c;
        case 0x3c4260u: goto label_3c4260;
        case 0x3c4264u: goto label_3c4264;
        case 0x3c4268u: goto label_3c4268;
        case 0x3c426cu: goto label_3c426c;
        case 0x3c4270u: goto label_3c4270;
        case 0x3c4274u: goto label_3c4274;
        case 0x3c4278u: goto label_3c4278;
        case 0x3c427cu: goto label_3c427c;
        case 0x3c4280u: goto label_3c4280;
        case 0x3c4284u: goto label_3c4284;
        case 0x3c4288u: goto label_3c4288;
        case 0x3c428cu: goto label_3c428c;
        case 0x3c4290u: goto label_3c4290;
        case 0x3c4294u: goto label_3c4294;
        case 0x3c4298u: goto label_3c4298;
        case 0x3c429cu: goto label_3c429c;
        case 0x3c42a0u: goto label_3c42a0;
        case 0x3c42a4u: goto label_3c42a4;
        case 0x3c42a8u: goto label_3c42a8;
        case 0x3c42acu: goto label_3c42ac;
        case 0x3c42b0u: goto label_3c42b0;
        case 0x3c42b4u: goto label_3c42b4;
        case 0x3c42b8u: goto label_3c42b8;
        case 0x3c42bcu: goto label_3c42bc;
        case 0x3c42c0u: goto label_3c42c0;
        case 0x3c42c4u: goto label_3c42c4;
        case 0x3c42c8u: goto label_3c42c8;
        case 0x3c42ccu: goto label_3c42cc;
        case 0x3c42d0u: goto label_3c42d0;
        case 0x3c42d4u: goto label_3c42d4;
        case 0x3c42d8u: goto label_3c42d8;
        case 0x3c42dcu: goto label_3c42dc;
        case 0x3c42e0u: goto label_3c42e0;
        case 0x3c42e4u: goto label_3c42e4;
        case 0x3c42e8u: goto label_3c42e8;
        case 0x3c42ecu: goto label_3c42ec;
        case 0x3c42f0u: goto label_3c42f0;
        case 0x3c42f4u: goto label_3c42f4;
        case 0x3c42f8u: goto label_3c42f8;
        case 0x3c42fcu: goto label_3c42fc;
        case 0x3c4300u: goto label_3c4300;
        case 0x3c4304u: goto label_3c4304;
        case 0x3c4308u: goto label_3c4308;
        case 0x3c430cu: goto label_3c430c;
        case 0x3c4310u: goto label_3c4310;
        case 0x3c4314u: goto label_3c4314;
        case 0x3c4318u: goto label_3c4318;
        case 0x3c431cu: goto label_3c431c;
        case 0x3c4320u: goto label_3c4320;
        case 0x3c4324u: goto label_3c4324;
        case 0x3c4328u: goto label_3c4328;
        case 0x3c432cu: goto label_3c432c;
        case 0x3c4330u: goto label_3c4330;
        case 0x3c4334u: goto label_3c4334;
        case 0x3c4338u: goto label_3c4338;
        case 0x3c433cu: goto label_3c433c;
        case 0x3c4340u: goto label_3c4340;
        case 0x3c4344u: goto label_3c4344;
        case 0x3c4348u: goto label_3c4348;
        case 0x3c434cu: goto label_3c434c;
        case 0x3c4350u: goto label_3c4350;
        case 0x3c4354u: goto label_3c4354;
        case 0x3c4358u: goto label_3c4358;
        case 0x3c435cu: goto label_3c435c;
        case 0x3c4360u: goto label_3c4360;
        case 0x3c4364u: goto label_3c4364;
        case 0x3c4368u: goto label_3c4368;
        case 0x3c436cu: goto label_3c436c;
        case 0x3c4370u: goto label_3c4370;
        case 0x3c4374u: goto label_3c4374;
        case 0x3c4378u: goto label_3c4378;
        case 0x3c437cu: goto label_3c437c;
        case 0x3c4380u: goto label_3c4380;
        case 0x3c4384u: goto label_3c4384;
        case 0x3c4388u: goto label_3c4388;
        case 0x3c438cu: goto label_3c438c;
        case 0x3c4390u: goto label_3c4390;
        case 0x3c4394u: goto label_3c4394;
        case 0x3c4398u: goto label_3c4398;
        case 0x3c439cu: goto label_3c439c;
        case 0x3c43a0u: goto label_3c43a0;
        case 0x3c43a4u: goto label_3c43a4;
        case 0x3c43a8u: goto label_3c43a8;
        case 0x3c43acu: goto label_3c43ac;
        case 0x3c43b0u: goto label_3c43b0;
        case 0x3c43b4u: goto label_3c43b4;
        case 0x3c43b8u: goto label_3c43b8;
        case 0x3c43bcu: goto label_3c43bc;
        case 0x3c43c0u: goto label_3c43c0;
        case 0x3c43c4u: goto label_3c43c4;
        case 0x3c43c8u: goto label_3c43c8;
        case 0x3c43ccu: goto label_3c43cc;
        case 0x3c43d0u: goto label_3c43d0;
        case 0x3c43d4u: goto label_3c43d4;
        case 0x3c43d8u: goto label_3c43d8;
        case 0x3c43dcu: goto label_3c43dc;
        case 0x3c43e0u: goto label_3c43e0;
        case 0x3c43e4u: goto label_3c43e4;
        case 0x3c43e8u: goto label_3c43e8;
        case 0x3c43ecu: goto label_3c43ec;
        case 0x3c43f0u: goto label_3c43f0;
        case 0x3c43f4u: goto label_3c43f4;
        case 0x3c43f8u: goto label_3c43f8;
        case 0x3c43fcu: goto label_3c43fc;
        case 0x3c4400u: goto label_3c4400;
        case 0x3c4404u: goto label_3c4404;
        case 0x3c4408u: goto label_3c4408;
        case 0x3c440cu: goto label_3c440c;
        case 0x3c4410u: goto label_3c4410;
        case 0x3c4414u: goto label_3c4414;
        case 0x3c4418u: goto label_3c4418;
        case 0x3c441cu: goto label_3c441c;
        case 0x3c4420u: goto label_3c4420;
        case 0x3c4424u: goto label_3c4424;
        case 0x3c4428u: goto label_3c4428;
        case 0x3c442cu: goto label_3c442c;
        case 0x3c4430u: goto label_3c4430;
        case 0x3c4434u: goto label_3c4434;
        case 0x3c4438u: goto label_3c4438;
        case 0x3c443cu: goto label_3c443c;
        case 0x3c4440u: goto label_3c4440;
        case 0x3c4444u: goto label_3c4444;
        case 0x3c4448u: goto label_3c4448;
        case 0x3c444cu: goto label_3c444c;
        case 0x3c4450u: goto label_3c4450;
        case 0x3c4454u: goto label_3c4454;
        case 0x3c4458u: goto label_3c4458;
        case 0x3c445cu: goto label_3c445c;
        case 0x3c4460u: goto label_3c4460;
        case 0x3c4464u: goto label_3c4464;
        case 0x3c4468u: goto label_3c4468;
        case 0x3c446cu: goto label_3c446c;
        case 0x3c4470u: goto label_3c4470;
        case 0x3c4474u: goto label_3c4474;
        case 0x3c4478u: goto label_3c4478;
        case 0x3c447cu: goto label_3c447c;
        case 0x3c4480u: goto label_3c4480;
        case 0x3c4484u: goto label_3c4484;
        case 0x3c4488u: goto label_3c4488;
        case 0x3c448cu: goto label_3c448c;
        case 0x3c4490u: goto label_3c4490;
        case 0x3c4494u: goto label_3c4494;
        case 0x3c4498u: goto label_3c4498;
        case 0x3c449cu: goto label_3c449c;
        case 0x3c44a0u: goto label_3c44a0;
        case 0x3c44a4u: goto label_3c44a4;
        case 0x3c44a8u: goto label_3c44a8;
        case 0x3c44acu: goto label_3c44ac;
        case 0x3c44b0u: goto label_3c44b0;
        case 0x3c44b4u: goto label_3c44b4;
        case 0x3c44b8u: goto label_3c44b8;
        case 0x3c44bcu: goto label_3c44bc;
        case 0x3c44c0u: goto label_3c44c0;
        case 0x3c44c4u: goto label_3c44c4;
        case 0x3c44c8u: goto label_3c44c8;
        case 0x3c44ccu: goto label_3c44cc;
        case 0x3c44d0u: goto label_3c44d0;
        case 0x3c44d4u: goto label_3c44d4;
        case 0x3c44d8u: goto label_3c44d8;
        case 0x3c44dcu: goto label_3c44dc;
        case 0x3c44e0u: goto label_3c44e0;
        case 0x3c44e4u: goto label_3c44e4;
        case 0x3c44e8u: goto label_3c44e8;
        case 0x3c44ecu: goto label_3c44ec;
        case 0x3c44f0u: goto label_3c44f0;
        case 0x3c44f4u: goto label_3c44f4;
        case 0x3c44f8u: goto label_3c44f8;
        case 0x3c44fcu: goto label_3c44fc;
        case 0x3c4500u: goto label_3c4500;
        case 0x3c4504u: goto label_3c4504;
        case 0x3c4508u: goto label_3c4508;
        case 0x3c450cu: goto label_3c450c;
        case 0x3c4510u: goto label_3c4510;
        case 0x3c4514u: goto label_3c4514;
        case 0x3c4518u: goto label_3c4518;
        case 0x3c451cu: goto label_3c451c;
        case 0x3c4520u: goto label_3c4520;
        case 0x3c4524u: goto label_3c4524;
        case 0x3c4528u: goto label_3c4528;
        case 0x3c452cu: goto label_3c452c;
        case 0x3c4530u: goto label_3c4530;
        case 0x3c4534u: goto label_3c4534;
        case 0x3c4538u: goto label_3c4538;
        case 0x3c453cu: goto label_3c453c;
        case 0x3c4540u: goto label_3c4540;
        case 0x3c4544u: goto label_3c4544;
        case 0x3c4548u: goto label_3c4548;
        case 0x3c454cu: goto label_3c454c;
        case 0x3c4550u: goto label_3c4550;
        case 0x3c4554u: goto label_3c4554;
        case 0x3c4558u: goto label_3c4558;
        case 0x3c455cu: goto label_3c455c;
        case 0x3c4560u: goto label_3c4560;
        case 0x3c4564u: goto label_3c4564;
        case 0x3c4568u: goto label_3c4568;
        case 0x3c456cu: goto label_3c456c;
        case 0x3c4570u: goto label_3c4570;
        case 0x3c4574u: goto label_3c4574;
        case 0x3c4578u: goto label_3c4578;
        case 0x3c457cu: goto label_3c457c;
        case 0x3c4580u: goto label_3c4580;
        case 0x3c4584u: goto label_3c4584;
        case 0x3c4588u: goto label_3c4588;
        case 0x3c458cu: goto label_3c458c;
        case 0x3c4590u: goto label_3c4590;
        case 0x3c4594u: goto label_3c4594;
        case 0x3c4598u: goto label_3c4598;
        case 0x3c459cu: goto label_3c459c;
        case 0x3c45a0u: goto label_3c45a0;
        case 0x3c45a4u: goto label_3c45a4;
        case 0x3c45a8u: goto label_3c45a8;
        case 0x3c45acu: goto label_3c45ac;
        case 0x3c45b0u: goto label_3c45b0;
        case 0x3c45b4u: goto label_3c45b4;
        case 0x3c45b8u: goto label_3c45b8;
        case 0x3c45bcu: goto label_3c45bc;
        case 0x3c45c0u: goto label_3c45c0;
        case 0x3c45c4u: goto label_3c45c4;
        case 0x3c45c8u: goto label_3c45c8;
        case 0x3c45ccu: goto label_3c45cc;
        case 0x3c45d0u: goto label_3c45d0;
        case 0x3c45d4u: goto label_3c45d4;
        case 0x3c45d8u: goto label_3c45d8;
        case 0x3c45dcu: goto label_3c45dc;
        case 0x3c45e0u: goto label_3c45e0;
        case 0x3c45e4u: goto label_3c45e4;
        case 0x3c45e8u: goto label_3c45e8;
        case 0x3c45ecu: goto label_3c45ec;
        case 0x3c45f0u: goto label_3c45f0;
        case 0x3c45f4u: goto label_3c45f4;
        case 0x3c45f8u: goto label_3c45f8;
        case 0x3c45fcu: goto label_3c45fc;
        case 0x3c4600u: goto label_3c4600;
        case 0x3c4604u: goto label_3c4604;
        case 0x3c4608u: goto label_3c4608;
        case 0x3c460cu: goto label_3c460c;
        case 0x3c4610u: goto label_3c4610;
        case 0x3c4614u: goto label_3c4614;
        case 0x3c4618u: goto label_3c4618;
        case 0x3c461cu: goto label_3c461c;
        case 0x3c4620u: goto label_3c4620;
        case 0x3c4624u: goto label_3c4624;
        case 0x3c4628u: goto label_3c4628;
        case 0x3c462cu: goto label_3c462c;
        case 0x3c4630u: goto label_3c4630;
        case 0x3c4634u: goto label_3c4634;
        case 0x3c4638u: goto label_3c4638;
        case 0x3c463cu: goto label_3c463c;
        case 0x3c4640u: goto label_3c4640;
        case 0x3c4644u: goto label_3c4644;
        case 0x3c4648u: goto label_3c4648;
        case 0x3c464cu: goto label_3c464c;
        case 0x3c4650u: goto label_3c4650;
        case 0x3c4654u: goto label_3c4654;
        case 0x3c4658u: goto label_3c4658;
        case 0x3c465cu: goto label_3c465c;
        case 0x3c4660u: goto label_3c4660;
        case 0x3c4664u: goto label_3c4664;
        case 0x3c4668u: goto label_3c4668;
        case 0x3c466cu: goto label_3c466c;
        case 0x3c4670u: goto label_3c4670;
        case 0x3c4674u: goto label_3c4674;
        case 0x3c4678u: goto label_3c4678;
        case 0x3c467cu: goto label_3c467c;
        case 0x3c4680u: goto label_3c4680;
        case 0x3c4684u: goto label_3c4684;
        case 0x3c4688u: goto label_3c4688;
        case 0x3c468cu: goto label_3c468c;
        case 0x3c4690u: goto label_3c4690;
        case 0x3c4694u: goto label_3c4694;
        case 0x3c4698u: goto label_3c4698;
        case 0x3c469cu: goto label_3c469c;
        case 0x3c46a0u: goto label_3c46a0;
        case 0x3c46a4u: goto label_3c46a4;
        case 0x3c46a8u: goto label_3c46a8;
        case 0x3c46acu: goto label_3c46ac;
        case 0x3c46b0u: goto label_3c46b0;
        case 0x3c46b4u: goto label_3c46b4;
        case 0x3c46b8u: goto label_3c46b8;
        case 0x3c46bcu: goto label_3c46bc;
        case 0x3c46c0u: goto label_3c46c0;
        case 0x3c46c4u: goto label_3c46c4;
        case 0x3c46c8u: goto label_3c46c8;
        case 0x3c46ccu: goto label_3c46cc;
        case 0x3c46d0u: goto label_3c46d0;
        case 0x3c46d4u: goto label_3c46d4;
        case 0x3c46d8u: goto label_3c46d8;
        case 0x3c46dcu: goto label_3c46dc;
        case 0x3c46e0u: goto label_3c46e0;
        case 0x3c46e4u: goto label_3c46e4;
        case 0x3c46e8u: goto label_3c46e8;
        case 0x3c46ecu: goto label_3c46ec;
        case 0x3c46f0u: goto label_3c46f0;
        case 0x3c46f4u: goto label_3c46f4;
        case 0x3c46f8u: goto label_3c46f8;
        case 0x3c46fcu: goto label_3c46fc;
        case 0x3c4700u: goto label_3c4700;
        case 0x3c4704u: goto label_3c4704;
        case 0x3c4708u: goto label_3c4708;
        case 0x3c470cu: goto label_3c470c;
        case 0x3c4710u: goto label_3c4710;
        case 0x3c4714u: goto label_3c4714;
        default: break;
    }

    ctx->pc = 0x3c4048u;

label_3c4048:
    // 0x3c4048: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c4048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c404c:
    // 0x3c404c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c404cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c4050:
    // 0x3c4050: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c4054:
    // 0x3c4054: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c4054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c4058:
    // 0x3c4058: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3c4058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c405c:
    // 0x3c405c: 0x5080000d  beql        $a0, $zero, . + 4 + (0xD << 2)
label_3c4060:
    if (ctx->pc == 0x3C4060u) {
        ctx->pc = 0x3C4060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C405Cu;
        // 0x3c4060: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4064u;
        goto label_3c4064;
    }
    ctx->pc = 0x3C405Cu;
    {
        const bool branch_taken_0x3c405c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c405c) {
            ctx->pc = 0x3C4060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C405Cu;
            // 0x3c4060: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C4094u;
            goto label_3c4094;
        }
    }
    ctx->pc = 0x3C4064u;
label_3c4064:
    // 0x3c4064: 0xc0e3d18  jal         func_38F460
label_3c4068:
    if (ctx->pc == 0x3C4068u) {
        ctx->pc = 0x3C4068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4064u;
        // 0x3c4068: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C406Cu;
        goto label_3c406c;
    }
    ctx->pc = 0x3C4064u;
    SET_GPR_U32(ctx, 31, 0x3C406Cu);
    ctx->pc = 0x3C4068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4064u;
    // 0x3c4068: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3C4064u, 0x3C406Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C406Cu;
label_3c406c:
    // 0x3c406c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3c406cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c4070:
    // 0x3c4070: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3c4074:
    if (ctx->pc == 0x3C4074u) {
        ctx->pc = 0x3C4074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4070u;
        // 0x3c4074: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4078u;
        goto label_3c4078;
    }
    ctx->pc = 0x3C4070u;
    {
        const bool branch_taken_0x3c4070 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4070u;
        // 0x3c4074: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4070) {
            ctx->pc = 0x3C408Cu;
            goto label_3c408c;
        }
    }
    ctx->pc = 0x3C4078u;
label_3c4078:
    // 0x3c4078: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c4078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c407c:
    // 0x3c407c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c407cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c4080:
    // 0x3c4080: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c4080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c4084:
    // 0x3c4084: 0x60f809  jalr        $v1
label_3c4088:
    if (ctx->pc == 0x3C4088u) {
        ctx->pc = 0x3C4088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4084u;
        // 0x3c4088: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C408Cu;
        goto label_3c408c;
    }
    ctx->pc = 0x3C4084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C408Cu);
        ctx->pc = 0x3C4088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4084u;
        // 0x3c4088: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4084u, 0x3C408Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C408Cu;
label_3c408c:
    // 0x3c408c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3c408cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3c4090:
    // 0x3c4090: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c4090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4094:
    // 0x3c4094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4098:
    // 0x3c4098: 0x3e00008  jr          $ra
label_3c409c:
    if (ctx->pc == 0x3C409Cu) {
        ctx->pc = 0x3C409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4098u;
        // 0x3c409c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C40A0u;
        goto label_3c40a0;
    }
    ctx->pc = 0x3C4098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4098u;
        // 0x3c409c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C40A0u;
label_3c40a0:
    // 0x3c40a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c40a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c40a4:
    // 0x3c40a4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3c40a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3c40a8:
    // 0x3c40a8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c40a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c40ac:
    // 0x3c40ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c40acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c40b0:
    // 0x3c40b0: 0xaf824ad4  sw          $v0, 0x4AD4($gp)
    ctx->pc = 0x3c40b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19156), GPR_U32(ctx, 2));
label_3c40b4:
    // 0x3c40b4: 0xc0e9538  jal         func_3A54E0
label_3c40b8:
    if (ctx->pc == 0x3C40B8u) {
        ctx->pc = 0x3C40B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C40B4u;
        // 0x3c40b8: 0x24a59c28  addiu       $a1, $a1, -0x63D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C40BCu;
        goto label_3c40bc;
    }
    ctx->pc = 0x3C40B4u;
    SET_GPR_U32(ctx, 31, 0x3C40BCu);
    ctx->pc = 0x3C40B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C40B4u;
    // 0x3c40b8: 0x24a59c28  addiu       $a1, $a1, -0x63D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3C40B4u, 0x3C40BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C40BCu;
label_3c40bc:
    // 0x3c40bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c40bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c40c0:
    // 0x3c40c0: 0x3e00008  jr          $ra
label_3c40c4:
    if (ctx->pc == 0x3C40C4u) {
        ctx->pc = 0x3C40C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C40C0u;
        // 0x3c40c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C40C8u;
        goto label_3c40c8;
    }
    ctx->pc = 0x3C40C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C40C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C40C0u;
        // 0x3c40c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C40C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C40C8u;
label_3c40c8:
    // 0x3c40c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c40c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c40cc:
    // 0x3c40cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c40ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c40d0:
    // 0x3c40d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c40d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c40d4:
    // 0x3c40d4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3c40d8:
    if (ctx->pc == 0x3C40D8u) {
        ctx->pc = 0x3C40D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C40D4u;
        // 0x3c40d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C40DCu;
        goto label_3c40dc;
    }
    ctx->pc = 0x3C40D4u;
    {
        const bool branch_taken_0x3c40d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C40D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C40D4u;
        // 0x3c40d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c40d4) {
            ctx->pc = 0x3C4110u;
            goto label_3c4110;
        }
    }
    ctx->pc = 0x3C40DCu;
label_3c40dc:
    // 0x3c40dc: 0xc117170  jal         func_45C5C0
label_3c40e0:
    if (ctx->pc == 0x3C40E0u) {
        ctx->pc = 0x3C40E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C40DCu;
        // 0x3c40e0: 0x8f904ad4  lw          $s0, 0x4AD4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C40E4u;
        goto label_3c40e4;
    }
    ctx->pc = 0x3C40DCu;
    SET_GPR_U32(ctx, 31, 0x3C40E4u);
    ctx->pc = 0x3C40E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C40DCu;
    // 0x3c40e0: 0x8f904ad4  lw          $s0, 0x4AD4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C40DCu, 0x3C40E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C40E4u;
label_3c40e4:
    // 0x3c40e4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c40e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c40e8:
    // 0x3c40e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c40e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c40ec:
    // 0x3c40ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c40ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c40f0:
    // 0x3c40f0: 0xc115ce6  jal         func_457398
label_3c40f4:
    if (ctx->pc == 0x3C40F4u) {
        ctx->pc = 0x3C40F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C40F0u;
        // 0x3c40f4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C40F8u;
        goto label_3c40f8;
    }
    ctx->pc = 0x3C40F0u;
    SET_GPR_U32(ctx, 31, 0x3C40F8u);
    ctx->pc = 0x3C40F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C40F0u;
    // 0x3c40f4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C40F0u, 0x3C40F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C40F8u;
label_3c40f8:
    // 0x3c40f8: 0xc0f11e4  jal         func_3C4790
label_3c40fc:
    if (ctx->pc == 0x3C40FCu) {
        ctx->pc = 0x3C40FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C40F8u;
        // 0x3c40fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4100u;
        goto label_3c4100;
    }
    ctx->pc = 0x3C40F8u;
    SET_GPR_U32(ctx, 31, 0x3C4100u);
    ctx->pc = 0x3C40FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C40F8u;
    // 0x3c40fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C4790u, 0x3C40F8u, 0x3C4100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4100u;
label_3c4100:
    // 0x3c4100: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c4100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c4104:
    // 0x3c4104: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c4104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c4108:
    // 0x3c4108: 0xc0e3d10  jal         func_38F440
label_3c410c:
    if (ctx->pc == 0x3C410Cu) {
        ctx->pc = 0x3C410Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4108u;
        // 0x3c410c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4110u;
        goto label_3c4110;
    }
    ctx->pc = 0x3C4108u;
    SET_GPR_U32(ctx, 31, 0x3C4110u);
    ctx->pc = 0x3C410Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4108u;
    // 0x3c410c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3C4108u, 0x3C4110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4110u;
label_3c4110:
    // 0x3c4110: 0xc0e94f0  jal         func_3A53C0
label_3c4114:
    if (ctx->pc == 0x3C4114u) {
        ctx->pc = 0x3C4118u;
        goto label_3c4118;
    }
    ctx->pc = 0x3C4110u;
    SET_GPR_U32(ctx, 31, 0x3C4118u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C4110u, 0x3C4118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4118u;
label_3c4118:
    // 0x3c4118: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c4118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c411c:
    // 0x3c411c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c411cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4120:
    // 0x3c4120: 0x3e00008  jr          $ra
label_3c4124:
    if (ctx->pc == 0x3C4124u) {
        ctx->pc = 0x3C4124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4120u;
        // 0x3c4124: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4128u;
        goto label_3c4128;
    }
    ctx->pc = 0x3C4120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4120u;
        // 0x3c4124: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4128u;
label_3c4128:
    // 0x3c4128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c4128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c412c:
    // 0x3c412c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c412cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c4130:
    // 0x3c4130: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3c4134:
    if (ctx->pc == 0x3C4134u) {
        ctx->pc = 0x3C4134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4130u;
        // 0x3c4134: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4138u;
        goto label_3c4138;
    }
    ctx->pc = 0x3C4130u;
    {
        const bool branch_taken_0x3c4130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4130u;
        // 0x3c4134: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4130) {
            ctx->pc = 0x3C4140u;
            goto label_3c4140;
        }
    }
    ctx->pc = 0x3C4138u;
label_3c4138:
    // 0x3c4138: 0xc0f1012  jal         func_3C4048
label_3c413c:
    if (ctx->pc == 0x3C413Cu) {
        ctx->pc = 0x3C413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4138u;
        // 0x3c413c: 0x8f844ad4  lw          $a0, 0x4AD4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4140u;
        goto label_3c4140;
    }
    ctx->pc = 0x3C4138u;
    SET_GPR_U32(ctx, 31, 0x3C4140u);
    ctx->pc = 0x3C413Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4138u;
    // 0x3c413c: 0x8f844ad4  lw          $a0, 0x4AD4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C4048u;
    goto label_3c4048;
    ctx->pc = 0x3C4140u;
label_3c4140:
    // 0x3c4140: 0xc0e94f0  jal         func_3A53C0
label_3c4144:
    if (ctx->pc == 0x3C4144u) {
        ctx->pc = 0x3C4148u;
        goto label_3c4148;
    }
    ctx->pc = 0x3C4140u;
    SET_GPR_U32(ctx, 31, 0x3C4148u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C4140u, 0x3C4148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4148u;
label_3c4148:
    // 0x3c4148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c414c:
    // 0x3c414c: 0x3e00008  jr          $ra
label_3c4150:
    if (ctx->pc == 0x3C4150u) {
        ctx->pc = 0x3C4150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C414Cu;
        // 0x3c4150: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4154u;
        goto label_3c4154;
    }
    ctx->pc = 0x3C414Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C414Cu;
        // 0x3c4150: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C414Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4154u;
label_3c4154:
    // 0x3c4154: 0x0  nop
    ctx->pc = 0x3c4154u;
    // NOP
label_3c4158:
    // 0x3c4158: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c4158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c415c:
    // 0x3c415c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c415cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c4160:
    // 0x3c4160: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c4160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c4164:
    // 0x3c4164: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3c4168:
    if (ctx->pc == 0x3C4168u) {
        ctx->pc = 0x3C4168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4164u;
        // 0x3c4168: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C416Cu;
        goto label_3c416c;
    }
    ctx->pc = 0x3C4164u;
    {
        const bool branch_taken_0x3c4164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4164u;
        // 0x3c4168: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4164) {
            ctx->pc = 0x3C4194u;
            goto label_3c4194;
        }
    }
    ctx->pc = 0x3C416Cu;
label_3c416c:
    // 0x3c416c: 0xc0e94b8  jal         func_3A52E0
label_3c4170:
    if (ctx->pc == 0x3C4170u) {
        ctx->pc = 0x3C4170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C416Cu;
        // 0x3c4170: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4174u;
        goto label_3c4174;
    }
    ctx->pc = 0x3C416Cu;
    SET_GPR_U32(ctx, 31, 0x3C4174u);
    ctx->pc = 0x3C4170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C416Cu;
    // 0x3c4170: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C416Cu, 0x3C4174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4174u;
label_3c4174:
    // 0x3c4174: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c4174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c4178:
    // 0x3c4178: 0xc0e94d2  jal         func_3A5348
label_3c417c:
    if (ctx->pc == 0x3C417Cu) {
        ctx->pc = 0x3C417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4178u;
        // 0x3c417c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4180u;
        goto label_3c4180;
    }
    ctx->pc = 0x3C4178u;
    SET_GPR_U32(ctx, 31, 0x3C4180u);
    ctx->pc = 0x3C417Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4178u;
    // 0x3c417c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C4178u, 0x3C4180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4180u;
label_3c4180:
    // 0x3c4180: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c4180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c4184:
    // 0x3c4184: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c4184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c4188:
    // 0x3c4188: 0x8f824ad4  lw          $v0, 0x4AD4($gp)
    ctx->pc = 0x3c4188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
label_3c418c:
    // 0x3c418c: 0xc0f1242  jal         func_3C4908
label_3c4190:
    if (ctx->pc == 0x3C4190u) {
        ctx->pc = 0x3C4190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C418Cu;
        // 0x3c4190: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4194u;
        goto label_3c4194;
    }
    ctx->pc = 0x3C418Cu;
    SET_GPR_U32(ctx, 31, 0x3C4194u);
    ctx->pc = 0x3C4190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C418Cu;
    // 0x3c4190: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C4908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C4908u, 0x3C418Cu, 0x3C4194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4194u;
label_3c4194:
    // 0x3c4194: 0xc0e94f0  jal         func_3A53C0
label_3c4198:
    if (ctx->pc == 0x3C4198u) {
        ctx->pc = 0x3C419Cu;
        goto label_3c419c;
    }
    ctx->pc = 0x3C4194u;
    SET_GPR_U32(ctx, 31, 0x3C419Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C4194u, 0x3C419Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C419Cu;
label_3c419c:
    // 0x3c419c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c419cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c41a0:
    // 0x3c41a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c41a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c41a4:
    // 0x3c41a4: 0x3e00008  jr          $ra
label_3c41a8:
    if (ctx->pc == 0x3C41A8u) {
        ctx->pc = 0x3C41A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C41A4u;
        // 0x3c41a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C41ACu;
        goto label_3c41ac;
    }
    ctx->pc = 0x3C41A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C41A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C41A4u;
        // 0x3c41a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C41A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C41ACu;
label_3c41ac:
    // 0x3c41ac: 0x0  nop
    ctx->pc = 0x3c41acu;
    // NOP
label_3c41b0:
    // 0x3c41b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c41b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c41b4:
    // 0x3c41b4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c41b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c41b8:
    // 0x3c41b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c41b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c41bc:
    // 0x3c41bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c41bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c41c0:
    // 0x3c41c0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_3c41c4:
    if (ctx->pc == 0x3C41C4u) {
        ctx->pc = 0x3C41C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C41C0u;
        // 0x3c41c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C41C8u;
        goto label_3c41c8;
    }
    ctx->pc = 0x3C41C0u;
    {
        const bool branch_taken_0x3c41c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C41C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C41C0u;
        // 0x3c41c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c41c0) {
            ctx->pc = 0x3C420Cu;
            goto label_3c420c;
        }
    }
    ctx->pc = 0x3C41C8u;
label_3c41c8:
    // 0x3c41c8: 0xc0e94b8  jal         func_3A52E0
label_3c41cc:
    if (ctx->pc == 0x3C41CCu) {
        ctx->pc = 0x3C41CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C41C8u;
        // 0x3c41cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C41D0u;
        goto label_3c41d0;
    }
    ctx->pc = 0x3C41C8u;
    SET_GPR_U32(ctx, 31, 0x3C41D0u);
    ctx->pc = 0x3C41CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C41C8u;
    // 0x3c41cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C41C8u, 0x3C41D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C41D0u;
label_3c41d0:
    // 0x3c41d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c41d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c41d4:
    // 0x3c41d4: 0xc0e94b8  jal         func_3A52E0
label_3c41d8:
    if (ctx->pc == 0x3C41D8u) {
        ctx->pc = 0x3C41D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C41D4u;
        // 0x3c41d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C41DCu;
        goto label_3c41dc;
    }
    ctx->pc = 0x3C41D4u;
    SET_GPR_U32(ctx, 31, 0x3C41DCu);
    ctx->pc = 0x3C41D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C41D4u;
    // 0x3c41d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C41D4u, 0x3C41DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C41DCu;
label_3c41dc:
    // 0x3c41dc: 0x8f834ad4  lw          $v1, 0x4AD4($gp)
    ctx->pc = 0x3c41dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
label_3c41e0:
    // 0x3c41e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c41e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c41e4:
    // 0x3c41e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c41e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c41e8:
    // 0x3c41e8: 0xc0f11c8  jal         func_3C4720
label_3c41ec:
    if (ctx->pc == 0x3C41ECu) {
        ctx->pc = 0x3C41ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C41E8u;
        // 0x3c41ec: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C41F0u;
        goto label_3c41f0;
    }
    ctx->pc = 0x3C41E8u;
    SET_GPR_U32(ctx, 31, 0x3C41F0u);
    ctx->pc = 0x3C41ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C41E8u;
    // 0x3c41ec: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C4720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C4720u, 0x3C41E8u, 0x3C41F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C41F0u;
label_3c41f0:
    // 0x3c41f0: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3c41f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3c41f4:
    // 0x3c41f4: 0xc116efa  jal         func_45BBE8
label_3c41f8:
    if (ctx->pc == 0x3C41F8u) {
        ctx->pc = 0x3C41F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C41F4u;
        // 0x3c41f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C41FCu;
        goto label_3c41fc;
    }
    ctx->pc = 0x3C41F4u;
    SET_GPR_U32(ctx, 31, 0x3C41FCu);
    ctx->pc = 0x3C41F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C41F4u;
    // 0x3c41f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3C41F4u, 0x3C41FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C41FCu;
label_3c41fc:
    // 0x3c41fc: 0xc0f157c  jal         func_3C55F0
label_3c4200:
    if (ctx->pc == 0x3C4200u) {
        ctx->pc = 0x3C4200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C41FCu;
        // 0x3c4200: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4204u;
        goto label_3c4204;
    }
    ctx->pc = 0x3C41FCu;
    SET_GPR_U32(ctx, 31, 0x3C4204u);
    ctx->pc = 0x3C4200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C41FCu;
    // 0x3c4200: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C55F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C55F0u, 0x3C41FCu, 0x3C4204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4204u;
label_3c4204:
    // 0x3c4204: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c4208:
    if (ctx->pc == 0x3C4208u) {
        ctx->pc = 0x3C4208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4204u;
        // 0x3c4208: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C420Cu;
        goto label_3c420c;
    }
    ctx->pc = 0x3C4204u;
    {
        const bool branch_taken_0x3c4204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4204u;
        // 0x3c4208: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4204) {
            ctx->pc = 0x3C4218u;
            goto label_3c4218;
        }
    }
    ctx->pc = 0x3C420Cu;
label_3c420c:
    // 0x3c420c: 0xc0e94f0  jal         func_3A53C0
label_3c4210:
    if (ctx->pc == 0x3C4210u) {
        ctx->pc = 0x3C4214u;
        goto label_3c4214;
    }
    ctx->pc = 0x3C420Cu;
    SET_GPR_U32(ctx, 31, 0x3C4214u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C420Cu, 0x3C4214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4214u;
label_3c4214:
    // 0x3c4214: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c4214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4218:
    // 0x3c4218: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c4218u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c421c:
    // 0x3c421c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c421cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4220:
    // 0x3c4220: 0x3e00008  jr          $ra
label_3c4224:
    if (ctx->pc == 0x3C4224u) {
        ctx->pc = 0x3C4224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4220u;
        // 0x3c4224: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4228u;
        goto label_3c4228;
    }
    ctx->pc = 0x3C4220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4220u;
        // 0x3c4224: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4228u;
label_3c4228:
    // 0x3c4228: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c4228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c422c:
    // 0x3c422c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c422cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c4230:
    // 0x3c4230: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3c4234:
    if (ctx->pc == 0x3C4234u) {
        ctx->pc = 0x3C4234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4230u;
        // 0x3c4234: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4238u;
        goto label_3c4238;
    }
    ctx->pc = 0x3C4230u;
    {
        const bool branch_taken_0x3c4230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4230u;
        // 0x3c4234: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4230) {
            ctx->pc = 0x3C4260u;
            goto label_3c4260;
        }
    }
    ctx->pc = 0x3C4238u;
label_3c4238:
    // 0x3c4238: 0xc0e94b8  jal         func_3A52E0
label_3c423c:
    if (ctx->pc == 0x3C423Cu) {
        ctx->pc = 0x3C423Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4238u;
        // 0x3c423c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4240u;
        goto label_3c4240;
    }
    ctx->pc = 0x3C4238u;
    SET_GPR_U32(ctx, 31, 0x3C4240u);
    ctx->pc = 0x3C423Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4238u;
    // 0x3c423c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C4238u, 0x3C4240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4240u;
label_3c4240:
    // 0x3c4240: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c4240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c4244:
    // 0x3c4244: 0x8f824ad4  lw          $v0, 0x4AD4($gp)
    ctx->pc = 0x3c4244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
label_3c4248:
    // 0x3c4248: 0xc0f11c8  jal         func_3C4720
label_3c424c:
    if (ctx->pc == 0x3C424Cu) {
        ctx->pc = 0x3C424Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4248u;
        // 0x3c424c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4250u;
        goto label_3c4250;
    }
    ctx->pc = 0x3C4248u;
    SET_GPR_U32(ctx, 31, 0x3C4250u);
    ctx->pc = 0x3C424Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4248u;
    // 0x3c424c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C4720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C4720u, 0x3C4248u, 0x3C4250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4250u;
label_3c4250:
    // 0x3c4250: 0xc0e950e  jal         func_3A5438
label_3c4254:
    if (ctx->pc == 0x3C4254u) {
        ctx->pc = 0x3C4254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4250u;
        // 0x3c4254: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4258u;
        goto label_3c4258;
    }
    ctx->pc = 0x3C4250u;
    SET_GPR_U32(ctx, 31, 0x3C4258u);
    ctx->pc = 0x3C4254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4250u;
    // 0x3c4254: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3C4250u, 0x3C4258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4258u;
label_3c4258:
    // 0x3c4258: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c425c:
    if (ctx->pc == 0x3C425Cu) {
        ctx->pc = 0x3C425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4258u;
        // 0x3c425c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4260u;
        goto label_3c4260;
    }
    ctx->pc = 0x3C4258u;
    {
        const bool branch_taken_0x3c4258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4258u;
        // 0x3c425c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4258) {
            ctx->pc = 0x3C426Cu;
            goto label_3c426c;
        }
    }
    ctx->pc = 0x3C4260u;
label_3c4260:
    // 0x3c4260: 0xc0e94f0  jal         func_3A53C0
label_3c4264:
    if (ctx->pc == 0x3C4264u) {
        ctx->pc = 0x3C4268u;
        goto label_3c4268;
    }
    ctx->pc = 0x3C4260u;
    SET_GPR_U32(ctx, 31, 0x3C4268u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C4260u, 0x3C4268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4268u;
label_3c4268:
    // 0x3c4268: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c426c:
    // 0x3c426c: 0x3e00008  jr          $ra
label_3c4270:
    if (ctx->pc == 0x3C4270u) {
        ctx->pc = 0x3C4270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C426Cu;
        // 0x3c4270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4274u;
        goto label_3c4274;
    }
    ctx->pc = 0x3C426Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C426Cu;
        // 0x3c4270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C426Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4274u;
label_3c4274:
    // 0x3c4274: 0x0  nop
    ctx->pc = 0x3c4274u;
    // NOP
label_3c4278:
    // 0x3c4278: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c4278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c427c:
    // 0x3c427c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c427cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c4280:
    // 0x3c4280: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3c4284:
    if (ctx->pc == 0x3C4284u) {
        ctx->pc = 0x3C4284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4280u;
        // 0x3c4284: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4288u;
        goto label_3c4288;
    }
    ctx->pc = 0x3C4280u;
    {
        const bool branch_taken_0x3c4280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4280u;
        // 0x3c4284: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4280) {
            ctx->pc = 0x3C42A0u;
            goto label_3c42a0;
        }
    }
    ctx->pc = 0x3C4288u;
label_3c4288:
    // 0x3c4288: 0xc0e94b8  jal         func_3A52E0
label_3c428c:
    if (ctx->pc == 0x3C428Cu) {
        ctx->pc = 0x3C428Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4288u;
        // 0x3c428c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4290u;
        goto label_3c4290;
    }
    ctx->pc = 0x3C4288u;
    SET_GPR_U32(ctx, 31, 0x3C4290u);
    ctx->pc = 0x3C428Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4288u;
    // 0x3c428c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C4288u, 0x3C4290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4290u;
label_3c4290:
    // 0x3c4290: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c4290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c4294:
    // 0x3c4294: 0x8f824ad4  lw          $v0, 0x4AD4($gp)
    ctx->pc = 0x3c4294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
label_3c4298:
    // 0x3c4298: 0xc0f1266  jal         func_3C4998
label_3c429c:
    if (ctx->pc == 0x3C429Cu) {
        ctx->pc = 0x3C429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4298u;
        // 0x3c429c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C42A0u;
        goto label_3c42a0;
    }
    ctx->pc = 0x3C4298u;
    SET_GPR_U32(ctx, 31, 0x3C42A0u);
    ctx->pc = 0x3C429Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4298u;
    // 0x3c429c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C4998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C4998u, 0x3C4298u, 0x3C42A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C42A0u;
label_3c42a0:
    // 0x3c42a0: 0xc0e94f0  jal         func_3A53C0
label_3c42a4:
    if (ctx->pc == 0x3C42A4u) {
        ctx->pc = 0x3C42A8u;
        goto label_3c42a8;
    }
    ctx->pc = 0x3C42A0u;
    SET_GPR_U32(ctx, 31, 0x3C42A8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C42A0u, 0x3C42A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C42A8u;
label_3c42a8:
    // 0x3c42a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c42a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c42ac:
    // 0x3c42ac: 0x3e00008  jr          $ra
label_3c42b0:
    if (ctx->pc == 0x3C42B0u) {
        ctx->pc = 0x3C42B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C42ACu;
        // 0x3c42b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C42B4u;
        goto label_3c42b4;
    }
    ctx->pc = 0x3C42ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C42B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C42ACu;
        // 0x3c42b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C42ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C42B4u;
label_3c42b4:
    // 0x3c42b4: 0x0  nop
    ctx->pc = 0x3c42b4u;
    // NOP
label_3c42b8:
    // 0x3c42b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c42b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c42bc:
    // 0x3c42bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c42bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c42c0:
    // 0x3c42c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3c42c4:
    if (ctx->pc == 0x3C42C4u) {
        ctx->pc = 0x3C42C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C42C0u;
        // 0x3c42c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C42C8u;
        goto label_3c42c8;
    }
    ctx->pc = 0x3C42C0u;
    {
        const bool branch_taken_0x3c42c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C42C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C42C0u;
        // 0x3c42c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c42c0) {
            ctx->pc = 0x3C42E0u;
            goto label_3c42e0;
        }
    }
    ctx->pc = 0x3C42C8u;
label_3c42c8:
    // 0x3c42c8: 0xc0e94b8  jal         func_3A52E0
label_3c42cc:
    if (ctx->pc == 0x3C42CCu) {
        ctx->pc = 0x3C42CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C42C8u;
        // 0x3c42cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C42D0u;
        goto label_3c42d0;
    }
    ctx->pc = 0x3C42C8u;
    SET_GPR_U32(ctx, 31, 0x3C42D0u);
    ctx->pc = 0x3C42CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C42C8u;
    // 0x3c42cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C42C8u, 0x3C42D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C42D0u;
label_3c42d0:
    // 0x3c42d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c42d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c42d4:
    // 0x3c42d4: 0x8f824ad4  lw          $v0, 0x4AD4($gp)
    ctx->pc = 0x3c42d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
label_3c42d8:
    // 0x3c42d8: 0xc0f1288  jal         func_3C4A20
label_3c42dc:
    if (ctx->pc == 0x3C42DCu) {
        ctx->pc = 0x3C42DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C42D8u;
        // 0x3c42dc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C42E0u;
        goto label_3c42e0;
    }
    ctx->pc = 0x3C42D8u;
    SET_GPR_U32(ctx, 31, 0x3C42E0u);
    ctx->pc = 0x3C42DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C42D8u;
    // 0x3c42dc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C4A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C4A20u, 0x3C42D8u, 0x3C42E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C42E0u;
label_3c42e0:
    // 0x3c42e0: 0xc0e94f0  jal         func_3A53C0
label_3c42e4:
    if (ctx->pc == 0x3C42E4u) {
        ctx->pc = 0x3C42E8u;
        goto label_3c42e8;
    }
    ctx->pc = 0x3C42E0u;
    SET_GPR_U32(ctx, 31, 0x3C42E8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C42E0u, 0x3C42E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C42E8u;
label_3c42e8:
    // 0x3c42e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c42e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c42ec:
    // 0x3c42ec: 0x3e00008  jr          $ra
label_3c42f0:
    if (ctx->pc == 0x3C42F0u) {
        ctx->pc = 0x3C42F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C42ECu;
        // 0x3c42f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C42F4u;
        goto label_3c42f4;
    }
    ctx->pc = 0x3C42ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C42F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C42ECu;
        // 0x3c42f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C42ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C42F4u;
label_3c42f4:
    // 0x3c42f4: 0x0  nop
    ctx->pc = 0x3c42f4u;
    // NOP
label_3c42f8:
    // 0x3c42f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c42f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c42fc:
    // 0x3c42fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c42fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c4300:
    // 0x3c4300: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3c4304:
    if (ctx->pc == 0x3C4304u) {
        ctx->pc = 0x3C4304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4300u;
        // 0x3c4304: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4308u;
        goto label_3c4308;
    }
    ctx->pc = 0x3C4300u;
    {
        const bool branch_taken_0x3c4300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4300u;
        // 0x3c4304: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4300) {
            ctx->pc = 0x3C4324u;
            goto label_3c4324;
        }
    }
    ctx->pc = 0x3C4308u;
label_3c4308:
    // 0x3c4308: 0x8f824ad4  lw          $v0, 0x4AD4($gp)
    ctx->pc = 0x3c4308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
label_3c430c:
    // 0x3c430c: 0xc0f11c6  jal         func_3C4718
label_3c4310:
    if (ctx->pc == 0x3C4310u) {
        ctx->pc = 0x3C4310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C430Cu;
        // 0x3c4310: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4314u;
        goto label_3c4314;
    }
    ctx->pc = 0x3C430Cu;
    SET_GPR_U32(ctx, 31, 0x3C4314u);
    ctx->pc = 0x3C4310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C430Cu;
    // 0x3c4310: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C4718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C4718u, 0x3C430Cu, 0x3C4314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4314u;
label_3c4314:
    // 0x3c4314: 0xc0f14ec  jal         func_3C53B0
label_3c4318:
    if (ctx->pc == 0x3C4318u) {
        ctx->pc = 0x3C4318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4314u;
        // 0x3c4318: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C431Cu;
        goto label_3c431c;
    }
    ctx->pc = 0x3C4314u;
    SET_GPR_U32(ctx, 31, 0x3C431Cu);
    ctx->pc = 0x3C4318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4314u;
    // 0x3c4318: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C53B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C53B0u, 0x3C4314u, 0x3C431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C431Cu;
label_3c431c:
    // 0x3c431c: 0x10000004  b           . + 4 + (0x4 << 2)
label_3c4320:
    if (ctx->pc == 0x3C4320u) {
        ctx->pc = 0x3C4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C431Cu;
        // 0x3c4320: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4324u;
        goto label_3c4324;
    }
    ctx->pc = 0x3C431Cu;
    {
        const bool branch_taken_0x3c431c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C431Cu;
        // 0x3c4320: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c431c) {
            ctx->pc = 0x3C4330u;
            goto label_3c4330;
        }
    }
    ctx->pc = 0x3C4324u;
label_3c4324:
    // 0x3c4324: 0xc0e94f0  jal         func_3A53C0
label_3c4328:
    if (ctx->pc == 0x3C4328u) {
        ctx->pc = 0x3C432Cu;
        goto label_3c432c;
    }
    ctx->pc = 0x3C4324u;
    SET_GPR_U32(ctx, 31, 0x3C432Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C4324u, 0x3C432Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C432Cu;
label_3c432c:
    // 0x3c432c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c432cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4330:
    // 0x3c4330: 0x3e00008  jr          $ra
label_3c4334:
    if (ctx->pc == 0x3C4334u) {
        ctx->pc = 0x3C4334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4330u;
        // 0x3c4334: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4338u;
        goto label_3c4338;
    }
    ctx->pc = 0x3C4330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4330u;
        // 0x3c4334: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4338u;
label_3c4338:
    // 0x3c4338: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c4338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c433c:
    // 0x3c433c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c433cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c4340:
    // 0x3c4340: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c4340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c4344:
    // 0x3c4344: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_3c4348:
    if (ctx->pc == 0x3C4348u) {
        ctx->pc = 0x3C4348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4344u;
        // 0x3c4348: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C434Cu;
        goto label_3c434c;
    }
    ctx->pc = 0x3C4344u;
    {
        const bool branch_taken_0x3c4344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4344u;
        // 0x3c4348: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4344) {
            ctx->pc = 0x3C4398u;
            goto label_3c4398;
        }
    }
    ctx->pc = 0x3C434Cu;
label_3c434c:
    // 0x3c434c: 0xc0e94b8  jal         func_3A52E0
label_3c4350:
    if (ctx->pc == 0x3C4350u) {
        ctx->pc = 0x3C4350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C434Cu;
        // 0x3c4350: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4354u;
        goto label_3c4354;
    }
    ctx->pc = 0x3C434Cu;
    SET_GPR_U32(ctx, 31, 0x3C4354u);
    ctx->pc = 0x3C4350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C434Cu;
    // 0x3c4350: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C434Cu, 0x3C4354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4354u;
label_3c4354:
    // 0x3c4354: 0x8f834ad4  lw          $v1, 0x4AD4($gp)
    ctx->pc = 0x3c4354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
label_3c4358:
    // 0x3c4358: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c4358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c435c:
    // 0x3c435c: 0xc0f11c6  jal         func_3C4718
label_3c4360:
    if (ctx->pc == 0x3C4360u) {
        ctx->pc = 0x3C4360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C435Cu;
        // 0x3c4360: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4364u;
        goto label_3c4364;
    }
    ctx->pc = 0x3C435Cu;
    SET_GPR_U32(ctx, 31, 0x3C4364u);
    ctx->pc = 0x3C4360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C435Cu;
    // 0x3c4360: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C4718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C4718u, 0x3C435Cu, 0x3C4364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4364u;
label_3c4364:
    // 0x3c4364: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c4364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c4368:
    // 0x3c4368: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3c4368u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3c436c:
    // 0x3c436c: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3c436cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3c4370:
    // 0x3c4370: 0xa0f809  jalr        $a1
label_3c4374:
    if (ctx->pc == 0x3C4374u) {
        ctx->pc = 0x3C4374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4370u;
        // 0x3c4374: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4378u;
        goto label_3c4378;
    }
    ctx->pc = 0x3C4370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C4378u);
        ctx->pc = 0x3C4374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4370u;
        // 0x3c4374: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4370u, 0x3C4378u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4378u;
label_3c4378:
    // 0x3c4378: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c4378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c437c:
    // 0x3c437c: 0xc116efa  jal         func_45BBE8
label_3c4380:
    if (ctx->pc == 0x3C4380u) {
        ctx->pc = 0x3C4380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C437Cu;
        // 0x3c4380: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4384u;
        goto label_3c4384;
    }
    ctx->pc = 0x3C437Cu;
    SET_GPR_U32(ctx, 31, 0x3C4384u);
    ctx->pc = 0x3C4380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C437Cu;
    // 0x3c4380: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3C437Cu, 0x3C4384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4384u;
label_3c4384:
    // 0x3c4384: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c4384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c4388:
    // 0x3c4388: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c4388u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c438c:
    // 0x3c438c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3c438cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c4390:
    // 0x3c4390: 0xa0f809  jalr        $a1
label_3c4394:
    if (ctx->pc == 0x3C4394u) {
        ctx->pc = 0x3C4394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4390u;
        // 0x3c4394: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4398u;
        goto label_3c4398;
    }
    ctx->pc = 0x3C4390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C4398u);
        ctx->pc = 0x3C4394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4390u;
        // 0x3c4394: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4390u, 0x3C4398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4398u;
label_3c4398:
    // 0x3c4398: 0xc0e94f0  jal         func_3A53C0
label_3c439c:
    if (ctx->pc == 0x3C439Cu) {
        ctx->pc = 0x3C43A0u;
        goto label_3c43a0;
    }
    ctx->pc = 0x3C4398u;
    SET_GPR_U32(ctx, 31, 0x3C43A0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C4398u, 0x3C43A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C43A0u;
label_3c43a0:
    // 0x3c43a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c43a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c43a4:
    // 0x3c43a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c43a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c43a8:
    // 0x3c43a8: 0x3e00008  jr          $ra
label_3c43ac:
    if (ctx->pc == 0x3C43ACu) {
        ctx->pc = 0x3C43ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C43A8u;
        // 0x3c43ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C43B0u;
        goto label_3c43b0;
    }
    ctx->pc = 0x3C43A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C43ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C43A8u;
        // 0x3c43ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C43A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C43B0u;
label_3c43b0:
    // 0x3c43b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3c43b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3c43b4:
    // 0x3c43b4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c43b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c43b8:
    // 0x3c43b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3c43b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3c43bc:
    // 0x3c43bc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_3c43c0:
    if (ctx->pc == 0x3C43C0u) {
        ctx->pc = 0x3C43C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C43BCu;
        // 0x3c43c0: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C43C4u;
        goto label_3c43c4;
    }
    ctx->pc = 0x3C43BCu;
    {
        const bool branch_taken_0x3c43bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C43C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C43BCu;
        // 0x3c43c0: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c43bc) {
            ctx->pc = 0x3C4404u;
            goto label_3c4404;
        }
    }
    ctx->pc = 0x3C43C4u;
label_3c43c4:
    // 0x3c43c4: 0xc0e94b8  jal         func_3A52E0
label_3c43c8:
    if (ctx->pc == 0x3C43C8u) {
        ctx->pc = 0x3C43C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C43C4u;
        // 0x3c43c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C43CCu;
        goto label_3c43cc;
    }
    ctx->pc = 0x3C43C4u;
    SET_GPR_U32(ctx, 31, 0x3C43CCu);
    ctx->pc = 0x3C43C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C43C4u;
    // 0x3c43c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C43C4u, 0x3C43CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C43CCu;
label_3c43cc:
    // 0x3c43cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c43ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c43d0:
    // 0x3c43d0: 0xc0e94c8  jal         func_3A5320
label_3c43d4:
    if (ctx->pc == 0x3C43D4u) {
        ctx->pc = 0x3C43D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C43D0u;
        // 0x3c43d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C43D8u;
        goto label_3c43d8;
    }
    ctx->pc = 0x3C43D0u;
    SET_GPR_U32(ctx, 31, 0x3C43D8u);
    ctx->pc = 0x3C43D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C43D0u;
    // 0x3c43d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3C43D0u, 0x3C43D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C43D8u;
label_3c43d8:
    // 0x3c43d8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c43d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c43dc:
    // 0x3c43dc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3c43dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c43e0:
    // 0x3c43e0: 0x103a82  srl         $a3, $s0, 10
    ctx->pc = 0x3c43e0u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 16), 10));
label_3c43e4:
    // 0x3c43e4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x3c43e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3c43e8:
    // 0x3c43e8: 0xc1170f4  jal         func_45C3D0
label_3c43ec:
    if (ctx->pc == 0x3C43ECu) {
        ctx->pc = 0x3C43ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C43E8u;
        // 0x3c43ec: 0x24c62238  addiu       $a2, $a2, 0x2238 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8760));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C43F0u;
        goto label_3c43f0;
    }
    ctx->pc = 0x3C43E8u;
    SET_GPR_U32(ctx, 31, 0x3C43F0u);
    ctx->pc = 0x3C43ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C43E8u;
    // 0x3c43ec: 0x24c62238  addiu       $a2, $a2, 0x2238 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C43E8u, 0x3C43F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C43F0u;
label_3c43f0:
    // 0x3c43f0: 0xc0e9520  jal         func_3A5480
label_3c43f4:
    if (ctx->pc == 0x3C43F4u) {
        ctx->pc = 0x3C43F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C43F0u;
        // 0x3c43f4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C43F8u;
        goto label_3c43f8;
    }
    ctx->pc = 0x3C43F0u;
    SET_GPR_U32(ctx, 31, 0x3C43F8u);
    ctx->pc = 0x3C43F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C43F0u;
    // 0x3c43f4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C43F0u, 0x3C43F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C43F8u;
label_3c43f8:
    // 0x3c43f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3c43f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c43fc:
    // 0x3c43fc: 0x10000003  b           . + 4 + (0x3 << 2)
label_3c4400:
    if (ctx->pc == 0x3C4400u) {
        ctx->pc = 0x3C4400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C43FCu;
        // 0x3c4400: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4404u;
        goto label_3c4404;
    }
    ctx->pc = 0x3C43FCu;
    {
        const bool branch_taken_0x3c43fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C43FCu;
        // 0x3c4400: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c43fc) {
            ctx->pc = 0x3C440Cu;
            goto label_3c440c;
        }
    }
    ctx->pc = 0x3C4404u;
label_3c4404:
    // 0x3c4404: 0xc0e94f0  jal         func_3A53C0
label_3c4408:
    if (ctx->pc == 0x3C4408u) {
        ctx->pc = 0x3C440Cu;
        goto label_3c440c;
    }
    ctx->pc = 0x3C4404u;
    SET_GPR_U32(ctx, 31, 0x3C440Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C4404u, 0x3C440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C440Cu;
label_3c440c:
    // 0x3c440c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3c440cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c4410:
    // 0x3c4410: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3c4410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_3c4414:
    // 0x3c4414: 0x3e00008  jr          $ra
label_3c4418:
    if (ctx->pc == 0x3C4418u) {
        ctx->pc = 0x3C4418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4414u;
        // 0x3c4418: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C441Cu;
        goto label_3c441c;
    }
    ctx->pc = 0x3C4414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4414u;
        // 0x3c4418: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C441Cu;
label_3c441c:
    // 0x3c441c: 0x0  nop
    ctx->pc = 0x3c441cu;
    // NOP
label_3c4420:
    // 0x3c4420: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c4420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c4424:
    // 0x3c4424: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c4424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c4428:
    // 0x3c4428: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3c442c:
    if (ctx->pc == 0x3C442Cu) {
        ctx->pc = 0x3C442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4428u;
        // 0x3c442c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4430u;
        goto label_3c4430;
    }
    ctx->pc = 0x3C4428u;
    {
        const bool branch_taken_0x3c4428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4428u;
        // 0x3c442c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4428) {
            ctx->pc = 0x3C4440u;
            goto label_3c4440;
        }
    }
    ctx->pc = 0x3C4430u;
label_3c4430:
    // 0x3c4430: 0xc0e94f0  jal         func_3A53C0
label_3c4434:
    if (ctx->pc == 0x3C4434u) {
        ctx->pc = 0x3C4438u;
        goto label_3c4438;
    }
    ctx->pc = 0x3C4430u;
    SET_GPR_U32(ctx, 31, 0x3C4438u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C4430u, 0x3C4438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4438u;
label_3c4438:
    // 0x3c4438: 0x10000013  b           . + 4 + (0x13 << 2)
label_3c443c:
    if (ctx->pc == 0x3C443Cu) {
        ctx->pc = 0x3C443Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4438u;
        // 0x3c443c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4440u;
        goto label_3c4440;
    }
    ctx->pc = 0x3C4438u;
    {
        const bool branch_taken_0x3c4438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C443Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4438u;
        // 0x3c443c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4438) {
            ctx->pc = 0x3C4488u;
            goto label_3c4488;
        }
    }
    ctx->pc = 0x3C4440u;
label_3c4440:
    // 0x3c4440: 0x8f824ad4  lw          $v0, 0x4AD4($gp)
    ctx->pc = 0x3c4440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
label_3c4444:
    // 0x3c4444: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c4444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c4448:
    // 0x3c4448: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x3c4448u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c444c:
    // 0x3c444c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3c4450:
    if (ctx->pc == 0x3C4450u) {
        ctx->pc = 0x3C4450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C444Cu;
        // 0x3c4450: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4454u;
        goto label_3c4454;
    }
    ctx->pc = 0x3C444Cu;
    {
        const bool branch_taken_0x3c444c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c444c) {
            ctx->pc = 0x3C4450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C444Cu;
            // 0x3c4450: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C4470u;
            goto label_3c4470;
        }
    }
    ctx->pc = 0x3C4454u;
label_3c4454:
    // 0x3c4454: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c4454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c4458:
    // 0x3c4458: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c4458u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c445c:
    // 0x3c445c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c445cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c4460:
    // 0x3c4460: 0x40f809  jalr        $v0
label_3c4464:
    if (ctx->pc == 0x3C4464u) {
        ctx->pc = 0x3C4464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4460u;
        // 0x3c4464: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4468u;
        goto label_3c4468;
    }
    ctx->pc = 0x3C4460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C4468u);
        ctx->pc = 0x3C4464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4460u;
        // 0x3c4464: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4460u, 0x3C4468u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4468u;
label_3c4468:
    // 0x3c4468: 0x10000002  b           . + 4 + (0x2 << 2)
label_3c446c:
    if (ctx->pc == 0x3C446Cu) {
        ctx->pc = 0x3C446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4468u;
        // 0x3c446c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4470u;
        goto label_3c4470;
    }
    ctx->pc = 0x3C4468u;
    {
        const bool branch_taken_0x3c4468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4468u;
        // 0x3c446c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4468) {
            ctx->pc = 0x3C4474u;
            goto label_3c4474;
        }
    }
    ctx->pc = 0x3C4470u;
label_3c4470:
    // 0x3c4470: 0x24842228  addiu       $a0, $a0, 0x2228
    ctx->pc = 0x3c4470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8744));
label_3c4474:
    // 0x3c4474: 0xc0e9520  jal         func_3A5480
label_3c4478:
    if (ctx->pc == 0x3C4478u) {
        ctx->pc = 0x3C447Cu;
        goto label_3c447c;
    }
    ctx->pc = 0x3C4474u;
    SET_GPR_U32(ctx, 31, 0x3C447Cu);
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C4474u, 0x3C447Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C447Cu;
label_3c447c:
    // 0x3c447c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3c447cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3c4480:
    // 0x3c4480: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3c4480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4484:
    // 0x3c4484: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c4484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4488:
    // 0x3c4488: 0x3e00008  jr          $ra
label_3c448c:
    if (ctx->pc == 0x3C448Cu) {
        ctx->pc = 0x3C448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4488u;
        // 0x3c448c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4490u;
        goto label_3c4490;
    }
    ctx->pc = 0x3C4488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4488u;
        // 0x3c448c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4490u;
label_3c4490:
    // 0x3c4490: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c4490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c4494:
    // 0x3c4494: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c4494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c4498:
    // 0x3c4498: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3c449c:
    if (ctx->pc == 0x3C449Cu) {
        ctx->pc = 0x3C449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4498u;
        // 0x3c449c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C44A0u;
        goto label_3c44a0;
    }
    ctx->pc = 0x3C4498u;
    {
        const bool branch_taken_0x3c4498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4498u;
        // 0x3c449c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4498) {
            ctx->pc = 0x3C44B4u;
            goto label_3c44b4;
        }
    }
    ctx->pc = 0x3C44A0u;
label_3c44a0:
    // 0x3c44a0: 0x8f854ad4  lw          $a1, 0x4AD4($gp)
    ctx->pc = 0x3c44a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
label_3c44a4:
    // 0x3c44a4: 0xc0f15e4  jal         func_3C5790
label_3c44a8:
    if (ctx->pc == 0x3C44A8u) {
        ctx->pc = 0x3C44A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C44A4u;
        // 0x3c44a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C44ACu;
        goto label_3c44ac;
    }
    ctx->pc = 0x3C44A4u;
    SET_GPR_U32(ctx, 31, 0x3C44ACu);
    ctx->pc = 0x3C44A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C44A4u;
    // 0x3c44a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C5790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C5790u, 0x3C44A4u, 0x3C44ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C44ACu;
label_3c44ac:
    // 0x3c44ac: 0x10000003  b           . + 4 + (0x3 << 2)
label_3c44b0:
    if (ctx->pc == 0x3C44B0u) {
        ctx->pc = 0x3C44B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C44ACu;
        // 0x3c44b0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C44B4u;
        goto label_3c44b4;
    }
    ctx->pc = 0x3C44ACu;
    {
        const bool branch_taken_0x3c44ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C44B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C44ACu;
        // 0x3c44b0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c44ac) {
            ctx->pc = 0x3C44BCu;
            goto label_3c44bc;
        }
    }
    ctx->pc = 0x3C44B4u;
label_3c44b4:
    // 0x3c44b4: 0xc0e94f0  jal         func_3A53C0
label_3c44b8:
    if (ctx->pc == 0x3C44B8u) {
        ctx->pc = 0x3C44BCu;
        goto label_3c44bc;
    }
    ctx->pc = 0x3C44B4u;
    SET_GPR_U32(ctx, 31, 0x3C44BCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C44B4u, 0x3C44BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C44BCu;
label_3c44bc:
    // 0x3c44bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c44bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3c44c0:
    // 0x3c44c0: 0x3e00008  jr          $ra
label_3c44c4:
    if (ctx->pc == 0x3C44C4u) {
        ctx->pc = 0x3C44C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C44C0u;
        // 0x3c44c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C44C8u;
        goto label_3c44c8;
    }
    ctx->pc = 0x3C44C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C44C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C44C0u;
        // 0x3c44c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C44C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C44C8u;
label_3c44c8:
    // 0x3c44c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c44c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c44cc:
    // 0x3c44cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c44ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c44d0:
    // 0x3c44d0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3c44d4:
    if (ctx->pc == 0x3C44D4u) {
        ctx->pc = 0x3C44D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C44D0u;
        // 0x3c44d4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C44D8u;
        goto label_3c44d8;
    }
    ctx->pc = 0x3C44D0u;
    {
        const bool branch_taken_0x3c44d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C44D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C44D0u;
        // 0x3c44d4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c44d0) {
            ctx->pc = 0x3C44E8u;
            goto label_3c44e8;
        }
    }
    ctx->pc = 0x3C44D8u;
label_3c44d8:
    // 0x3c44d8: 0xc0e94f0  jal         func_3A53C0
label_3c44dc:
    if (ctx->pc == 0x3C44DCu) {
        ctx->pc = 0x3C44E0u;
        goto label_3c44e0;
    }
    ctx->pc = 0x3C44D8u;
    SET_GPR_U32(ctx, 31, 0x3C44E0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C44D8u, 0x3C44E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C44E0u;
label_3c44e0:
    // 0x3c44e0: 0x10000013  b           . + 4 + (0x13 << 2)
label_3c44e4:
    if (ctx->pc == 0x3C44E4u) {
        ctx->pc = 0x3C44E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C44E0u;
        // 0x3c44e4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C44E8u;
        goto label_3c44e8;
    }
    ctx->pc = 0x3C44E0u;
    {
        const bool branch_taken_0x3c44e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C44E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C44E0u;
        // 0x3c44e4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c44e0) {
            ctx->pc = 0x3C4530u;
            goto label_3c4530;
        }
    }
    ctx->pc = 0x3C44E8u;
label_3c44e8:
    // 0x3c44e8: 0x8f824ad4  lw          $v0, 0x4AD4($gp)
    ctx->pc = 0x3c44e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
label_3c44ec:
    // 0x3c44ec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c44ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c44f0:
    // 0x3c44f0: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x3c44f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c44f4:
    // 0x3c44f4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_3c44f8:
    if (ctx->pc == 0x3C44F8u) {
        ctx->pc = 0x3C44F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C44F4u;
        // 0x3c44f8: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C44FCu;
        goto label_3c44fc;
    }
    ctx->pc = 0x3C44F4u;
    {
        const bool branch_taken_0x3c44f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c44f4) {
            ctx->pc = 0x3C44F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C44F4u;
            // 0x3c44f8: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C4518u;
            goto label_3c4518;
        }
    }
    ctx->pc = 0x3C44FCu;
label_3c44fc:
    // 0x3c44fc: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c44fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c4500:
    // 0x3c4500: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3c4500u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3c4504:
    // 0x3c4504: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3c4504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c4508:
    // 0x3c4508: 0x40f809  jalr        $v0
label_3c450c:
    if (ctx->pc == 0x3C450Cu) {
        ctx->pc = 0x3C450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4508u;
        // 0x3c450c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4510u;
        goto label_3c4510;
    }
    ctx->pc = 0x3C4508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C4510u);
        ctx->pc = 0x3C450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4508u;
        // 0x3c450c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4508u, 0x3C4510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4510u;
label_3c4510:
    // 0x3c4510: 0x10000002  b           . + 4 + (0x2 << 2)
label_3c4514:
    if (ctx->pc == 0x3C4514u) {
        ctx->pc = 0x3C4514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4510u;
        // 0x3c4514: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4518u;
        goto label_3c4518;
    }
    ctx->pc = 0x3C4510u;
    {
        const bool branch_taken_0x3c4510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4510u;
        // 0x3c4514: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4510) {
            ctx->pc = 0x3C451Cu;
            goto label_3c451c;
        }
    }
    ctx->pc = 0x3C4518u;
label_3c4518:
    // 0x3c4518: 0x24842228  addiu       $a0, $a0, 0x2228
    ctx->pc = 0x3c4518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8744));
label_3c451c:
    // 0x3c451c: 0xc0e9520  jal         func_3A5480
label_3c4520:
    if (ctx->pc == 0x3C4520u) {
        ctx->pc = 0x3C4524u;
        goto label_3c4524;
    }
    ctx->pc = 0x3C451Cu;
    SET_GPR_U32(ctx, 31, 0x3C4524u);
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C451Cu, 0x3C4524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4524u;
label_3c4524:
    // 0x3c4524: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3c4524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3c4528:
    // 0x3c4528: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3c4528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3c452c:
    // 0x3c452c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c452cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4530:
    // 0x3c4530: 0x3e00008  jr          $ra
label_3c4534:
    if (ctx->pc == 0x3C4534u) {
        ctx->pc = 0x3C4534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4530u;
        // 0x3c4534: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4538u;
        goto label_3c4538;
    }
    ctx->pc = 0x3C4530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4530u;
        // 0x3c4534: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4538u;
label_3c4538:
    // 0x3c4538: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c4538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c453c:
    // 0x3c453c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c453cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c4540:
    // 0x3c4540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c4544:
    // 0x3c4544: 0xc117a02  jal         func_45E808
label_3c4548:
    if (ctx->pc == 0x3C4548u) {
        ctx->pc = 0x3C454Cu;
        goto label_3c454c;
    }
    ctx->pc = 0x3C4544u;
    SET_GPR_U32(ctx, 31, 0x3C454Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3C4544u, 0x3C454Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C454Cu;
label_3c454c:
    // 0x3c454c: 0xc117170  jal         func_45C5C0
label_3c4550:
    if (ctx->pc == 0x3C4550u) {
        ctx->pc = 0x3C4550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C454Cu;
        // 0x3c4550: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4554u;
        goto label_3c4554;
    }
    ctx->pc = 0x3C454Cu;
    SET_GPR_U32(ctx, 31, 0x3C4554u);
    ctx->pc = 0x3C4550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C454Cu;
    // 0x3c4550: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C454Cu, 0x3C4554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4554u;
label_3c4554:
    // 0x3c4554: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c4554u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c4558:
    // 0x3c4558: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c4558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c455c:
    // 0x3c455c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x3c455cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3c4560:
    // 0x3c4560: 0xc115ce6  jal         func_457398
label_3c4564:
    if (ctx->pc == 0x3C4564u) {
        ctx->pc = 0x3C4564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4560u;
        // 0x3c4564: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4568u;
        goto label_3c4568;
    }
    ctx->pc = 0x3C4560u;
    SET_GPR_U32(ctx, 31, 0x3C4568u);
    ctx->pc = 0x3C4564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4560u;
    // 0x3c4564: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C4560u, 0x3C4568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4568u;
label_3c4568:
    // 0x3c4568: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c4568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c456c:
    // 0x3c456c: 0xc0f12ec  jal         func_3C4BB0
label_3c4570:
    if (ctx->pc == 0x3C4570u) {
        ctx->pc = 0x3C4570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C456Cu;
        // 0x3c4570: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4574u;
        goto label_3c4574;
    }
    ctx->pc = 0x3C456Cu;
    SET_GPR_U32(ctx, 31, 0x3C4574u);
    ctx->pc = 0x3C4570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C456Cu;
    // 0x3c4570: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C4BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C4BB0u, 0x3C456Cu, 0x3C4574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4574u;
label_3c4574:
    // 0x3c4574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c4574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c4578:
    // 0x3c4578: 0xc117a4c  jal         func_45E930
label_3c457c:
    if (ctx->pc == 0x3C457Cu) {
        ctx->pc = 0x3C457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4578u;
        // 0x3c457c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4580u;
        goto label_3c4580;
    }
    ctx->pc = 0x3C4578u;
    SET_GPR_U32(ctx, 31, 0x3C4580u);
    ctx->pc = 0x3C457Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4578u;
    // 0x3c457c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3C4578u, 0x3C4580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4580u;
label_3c4580:
    // 0x3c4580: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c4580u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4584:
    // 0x3c4584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4588:
    // 0x3c4588: 0x3e00008  jr          $ra
label_3c458c:
    if (ctx->pc == 0x3C458Cu) {
        ctx->pc = 0x3C458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4588u;
        // 0x3c458c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4590u;
        goto label_3c4590;
    }
    ctx->pc = 0x3C4588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4588u;
        // 0x3c458c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4590u;
label_3c4590:
    // 0x3c4590: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c4590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c4594:
    // 0x3c4594: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c4594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c4598:
    // 0x3c4598: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3c4598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3c459c:
    // 0x3c459c: 0xc0f0ae0  jal         func_3C2B80
label_3c45a0:
    if (ctx->pc == 0x3C45A0u) {
        ctx->pc = 0x3C45A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C459Cu;
        // 0x3c45a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C45A4u;
        goto label_3c45a4;
    }
    ctx->pc = 0x3C459Cu;
    SET_GPR_U32(ctx, 31, 0x3C45A4u);
    ctx->pc = 0x3C45A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C459Cu;
    // 0x3c45a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B80u, 0x3C459Cu, 0x3C45A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C45A4u;
label_3c45a4:
    // 0x3c45a4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c45a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c45a8:
    // 0x3c45a8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c45a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c45ac:
    // 0x3c45ac: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c45acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c45b0:
    // 0x3c45b0: 0xa0f809  jalr        $a1
label_3c45b4:
    if (ctx->pc == 0x3C45B4u) {
        ctx->pc = 0x3C45B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C45B0u;
        // 0x3c45b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C45B8u;
        goto label_3c45b8;
    }
    ctx->pc = 0x3C45B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C45B8u);
        ctx->pc = 0x3C45B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C45B0u;
        // 0x3c45b4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C45B0u, 0x3C45B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C45B8u;
label_3c45b8:
    // 0x3c45b8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c45b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c45bc:
    // 0x3c45bc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3c45bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3c45c0:
    // 0x3c45c0: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3c45c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3c45c4:
    // 0x3c45c4: 0xa0f809  jalr        $a1
label_3c45c8:
    if (ctx->pc == 0x3C45C8u) {
        ctx->pc = 0x3C45C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C45C4u;
        // 0x3c45c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C45CCu;
        goto label_3c45cc;
    }
    ctx->pc = 0x3C45C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C45CCu);
        ctx->pc = 0x3C45C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C45C4u;
        // 0x3c45c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C45C4u, 0x3C45CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C45CCu;
label_3c45cc:
    // 0x3c45cc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c45ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c45d0:
    // 0x3c45d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c45d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c45d4:
    // 0x3c45d4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3c45d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3c45d8:
    // 0x3c45d8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c45d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c45dc:
    // 0x3c45dc: 0xc1170f4  jal         func_45C3D0
label_3c45e0:
    if (ctx->pc == 0x3C45E0u) {
        ctx->pc = 0x3C45E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C45DCu;
        // 0x3c45e0: 0x24c62250  addiu       $a2, $a2, 0x2250 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8784));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C45E4u;
        goto label_3c45e4;
    }
    ctx->pc = 0x3C45DCu;
    SET_GPR_U32(ctx, 31, 0x3C45E4u);
    ctx->pc = 0x3C45E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C45DCu;
    // 0x3c45e0: 0x24c62250  addiu       $a2, $a2, 0x2250 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C45DCu, 0x3C45E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C45E4u;
label_3c45e4:
    // 0x3c45e4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c45e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c45e8:
    // 0x3c45e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c45e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c45ec:
    // 0x3c45ec: 0x24a59c98  addiu       $a1, $a1, -0x6368
    ctx->pc = 0x3c45ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941848));
label_3c45f0:
    // 0x3c45f0: 0xc0e3cea  jal         func_38F3A8
label_3c45f4:
    if (ctx->pc == 0x3C45F4u) {
        ctx->pc = 0x3C45F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C45F0u;
        // 0x3c45f4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C45F8u;
        goto label_3c45f8;
    }
    ctx->pc = 0x3C45F0u;
    SET_GPR_U32(ctx, 31, 0x3C45F8u);
    ctx->pc = 0x3C45F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C45F0u;
    // 0x3c45f4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C45F0u, 0x3C45F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C45F8u;
label_3c45f8:
    // 0x3c45f8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c45f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c45fc:
    // 0x3c45fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c45fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4600:
    // 0x3c4600: 0x3e00008  jr          $ra
label_3c4604:
    if (ctx->pc == 0x3C4604u) {
        ctx->pc = 0x3C4604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4600u;
        // 0x3c4604: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4608u;
        goto label_3c4608;
    }
    ctx->pc = 0x3C4600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4600u;
        // 0x3c4604: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4608u;
label_3c4608:
    // 0x3c4608: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c4608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c460c:
    // 0x3c460c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c460cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c4610:
    // 0x3c4610: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3c4610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3c4614:
    // 0x3c4614: 0xc0f0ae0  jal         func_3C2B80
label_3c4618:
    if (ctx->pc == 0x3C4618u) {
        ctx->pc = 0x3C4618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4614u;
        // 0x3c4618: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C461Cu;
        goto label_3c461c;
    }
    ctx->pc = 0x3C4614u;
    SET_GPR_U32(ctx, 31, 0x3C461Cu);
    ctx->pc = 0x3C4618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4614u;
    // 0x3c4618: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B80u, 0x3C4614u, 0x3C461Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C461Cu;
label_3c461c:
    // 0x3c461c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c461cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c4620:
    // 0x3c4620: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c4620u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c4624:
    // 0x3c4624: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c4624u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c4628:
    // 0x3c4628: 0xa0f809  jalr        $a1
label_3c462c:
    if (ctx->pc == 0x3C462Cu) {
        ctx->pc = 0x3C462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4628u;
        // 0x3c462c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4630u;
        goto label_3c4630;
    }
    ctx->pc = 0x3C4628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C4630u);
        ctx->pc = 0x3C462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4628u;
        // 0x3c462c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4628u, 0x3C4630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4630u;
label_3c4630:
    // 0x3c4630: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c4630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c4634:
    // 0x3c4634: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3c4634u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3c4638:
    // 0x3c4638: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3c4638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3c463c:
    // 0x3c463c: 0xa0f809  jalr        $a1
label_3c4640:
    if (ctx->pc == 0x3C4640u) {
        ctx->pc = 0x3C4640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C463Cu;
        // 0x3c4640: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4644u;
        goto label_3c4644;
    }
    ctx->pc = 0x3C463Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C4644u);
        ctx->pc = 0x3C4640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C463Cu;
        // 0x3c4640: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C463Cu, 0x3C4644u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4644u;
label_3c4644:
    // 0x3c4644: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c4644u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c4648:
    // 0x3c4648: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c4648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c464c:
    // 0x3c464c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3c464cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3c4650:
    // 0x3c4650: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c4650u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c4654:
    // 0x3c4654: 0xc1170f4  jal         func_45C3D0
label_3c4658:
    if (ctx->pc == 0x3C4658u) {
        ctx->pc = 0x3C4658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4654u;
        // 0x3c4658: 0x24c62250  addiu       $a2, $a2, 0x2250 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8784));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C465Cu;
        goto label_3c465c;
    }
    ctx->pc = 0x3C4654u;
    SET_GPR_U32(ctx, 31, 0x3C465Cu);
    ctx->pc = 0x3C4658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4654u;
    // 0x3c4658: 0x24c62250  addiu       $a2, $a2, 0x2250 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3C4654u, 0x3C465Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C465Cu;
label_3c465c:
    // 0x3c465c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c465cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c4660:
    // 0x3c4660: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c4660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c4664:
    // 0x3c4664: 0x24a59cb0  addiu       $a1, $a1, -0x6350
    ctx->pc = 0x3c4664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941872));
label_3c4668:
    // 0x3c4668: 0xc0e3cea  jal         func_38F3A8
label_3c466c:
    if (ctx->pc == 0x3C466Cu) {
        ctx->pc = 0x3C466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4668u;
        // 0x3c466c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4670u;
        goto label_3c4670;
    }
    ctx->pc = 0x3C4668u;
    SET_GPR_U32(ctx, 31, 0x3C4670u);
    ctx->pc = 0x3C466Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4668u;
    // 0x3c466c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C4668u, 0x3C4670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4670u;
label_3c4670:
    // 0x3c4670: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c4670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4674:
    // 0x3c4674: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3c4674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4678:
    // 0x3c4678: 0x3e00008  jr          $ra
label_3c467c:
    if (ctx->pc == 0x3C467Cu) {
        ctx->pc = 0x3C467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4678u;
        // 0x3c467c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4680u;
        goto label_3c4680;
    }
    ctx->pc = 0x3C4678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4678u;
        // 0x3c467c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4680u;
label_3c4680:
    // 0x3c4680: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c4680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c4684:
    // 0x3c4684: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c4684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c4688:
    // 0x3c4688: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c4688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c468c:
    // 0x3c468c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c468cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c4690:
    // 0x3c4690: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c4690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c4694:
    // 0x3c4694: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3c4694u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3c4698:
    // 0x3c4698: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c469c:
    // 0x3c469c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3c469cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3c46a0:
    // 0x3c46a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c46a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c46a4:
    // 0x3c46a4: 0xc115d5a  jal         func_457568
label_3c46a8:
    if (ctx->pc == 0x3C46A8u) {
        ctx->pc = 0x3C46A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C46A4u;
        // 0x3c46a8: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C46ACu;
        goto label_3c46ac;
    }
    ctx->pc = 0x3C46A4u;
    SET_GPR_U32(ctx, 31, 0x3C46ACu);
    ctx->pc = 0x3C46A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C46A4u;
    // 0x3c46a8: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C46A4u, 0x3C46ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C46ACu;
label_3c46ac:
    // 0x3c46ac: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x3c46acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
label_3c46b0:
    // 0x3c46b0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3c46b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c46b4:
    // 0x3c46b4: 0xc115d5a  jal         func_457568
label_3c46b8:
    if (ctx->pc == 0x3C46B8u) {
        ctx->pc = 0x3C46B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C46B4u;
        // 0x3c46b8: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C46BCu;
        goto label_3c46bc;
    }
    ctx->pc = 0x3C46B4u;
    SET_GPR_U32(ctx, 31, 0x3C46BCu);
    ctx->pc = 0x3C46B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C46B4u;
    // 0x3c46b8: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C46B4u, 0x3C46BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C46BCu;
label_3c46bc:
    // 0x3c46bc: 0xae120024  sw          $s2, 0x24($s0)
    ctx->pc = 0x3c46bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 18));
label_3c46c0:
    // 0x3c46c0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c46c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c46c4:
    // 0x3c46c4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c46c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c46c8:
    // 0x3c46c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c46c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c46cc:
    // 0x3c46cc: 0x24a59cc8  addiu       $a1, $a1, -0x6338
    ctx->pc = 0x3c46ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941896));
label_3c46d0:
    // 0x3c46d0: 0xc0e3cea  jal         func_38F3A8
label_3c46d4:
    if (ctx->pc == 0x3C46D4u) {
        ctx->pc = 0x3C46D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C46D0u;
        // 0x3c46d4: 0x24c62258  addiu       $a2, $a2, 0x2258 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C46D8u;
        goto label_3c46d8;
    }
    ctx->pc = 0x3C46D0u;
    SET_GPR_U32(ctx, 31, 0x3C46D8u);
    ctx->pc = 0x3C46D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C46D0u;
    // 0x3c46d4: 0x24c62258  addiu       $a2, $a2, 0x2258 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C46D0u, 0x3C46D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C46D8u;
label_3c46d8:
    // 0x3c46d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c46d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c46dc:
    // 0x3c46dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c46dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c46e0:
    // 0x3c46e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c46e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c46e4:
    // 0x3c46e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c46e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c46e8:
    // 0x3c46e8: 0x3e00008  jr          $ra
label_3c46ec:
    if (ctx->pc == 0x3C46ECu) {
        ctx->pc = 0x3C46ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C46E8u;
        // 0x3c46ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C46F0u;
        goto label_3c46f0;
    }
    ctx->pc = 0x3C46E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C46ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C46E8u;
        // 0x3c46ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C46E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C46F0u;
label_3c46f0:
    // 0x3c46f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c46f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c46f4:
    // 0x3c46f4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c46f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c46f8:
    // 0x3c46f8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c46f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c46fc:
    // 0x3c46fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c46fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c4700:
    // 0x3c4700: 0x24a59ce0  addiu       $a1, $a1, -0x6320
    ctx->pc = 0x3c4700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941920));
label_3c4704:
    // 0x3c4704: 0xc0e3cea  jal         func_38F3A8
label_3c4708:
    if (ctx->pc == 0x3C4708u) {
        ctx->pc = 0x3C4708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4704u;
        // 0x3c4708: 0x24c62258  addiu       $a2, $a2, 0x2258 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C470Cu;
        goto label_3c470c;
    }
    ctx->pc = 0x3C4704u;
    SET_GPR_U32(ctx, 31, 0x3C470Cu);
    ctx->pc = 0x3C4708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4704u;
    // 0x3c4708: 0x24c62258  addiu       $a2, $a2, 0x2258 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C4704u, 0x3C470Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C470Cu;
label_3c470c:
    // 0x3c470c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c470cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4710:
    // 0x3c4710: 0x3e00008  jr          $ra
label_3c4714:
    if (ctx->pc == 0x3C4714u) {
        ctx->pc = 0x3C4714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4710u;
        // 0x3c4714: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4718u;
        goto label_fallthrough_0x3c4710;
    }
    ctx->pc = 0x3C4710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4710u;
        // 0x3c4714: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c4710:
    ctx->pc = 0x3C4718u;
}
