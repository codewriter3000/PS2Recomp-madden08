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

// Function: sub_002F40D8
// Address: 0x2f40d8 - 0x2f6830
void sub_002F40D8_0x2f40d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F40D8_0x2f40d8");
#endif

    switch (ctx->pc) {
        case 0x2f40d8u: goto label_2f40d8;
        case 0x2f40dcu: goto label_2f40dc;
        case 0x2f40e0u: goto label_2f40e0;
        case 0x2f40e4u: goto label_2f40e4;
        case 0x2f40e8u: goto label_2f40e8;
        case 0x2f40ecu: goto label_2f40ec;
        case 0x2f40f0u: goto label_2f40f0;
        case 0x2f40f4u: goto label_2f40f4;
        case 0x2f40f8u: goto label_2f40f8;
        case 0x2f40fcu: goto label_2f40fc;
        case 0x2f4100u: goto label_2f4100;
        case 0x2f4104u: goto label_2f4104;
        case 0x2f4108u: goto label_2f4108;
        case 0x2f410cu: goto label_2f410c;
        case 0x2f4110u: goto label_2f4110;
        case 0x2f4114u: goto label_2f4114;
        case 0x2f4118u: goto label_2f4118;
        case 0x2f411cu: goto label_2f411c;
        case 0x2f4120u: goto label_2f4120;
        case 0x2f4124u: goto label_2f4124;
        case 0x2f4128u: goto label_2f4128;
        case 0x2f412cu: goto label_2f412c;
        case 0x2f4130u: goto label_2f4130;
        case 0x2f4134u: goto label_2f4134;
        case 0x2f4138u: goto label_2f4138;
        case 0x2f413cu: goto label_2f413c;
        case 0x2f4140u: goto label_2f4140;
        case 0x2f4144u: goto label_2f4144;
        case 0x2f4148u: goto label_2f4148;
        case 0x2f414cu: goto label_2f414c;
        case 0x2f4150u: goto label_2f4150;
        case 0x2f4154u: goto label_2f4154;
        case 0x2f4158u: goto label_2f4158;
        case 0x2f415cu: goto label_2f415c;
        case 0x2f4160u: goto label_2f4160;
        case 0x2f4164u: goto label_2f4164;
        case 0x2f4168u: goto label_2f4168;
        case 0x2f416cu: goto label_2f416c;
        case 0x2f4170u: goto label_2f4170;
        case 0x2f4174u: goto label_2f4174;
        case 0x2f4178u: goto label_2f4178;
        case 0x2f417cu: goto label_2f417c;
        case 0x2f4180u: goto label_2f4180;
        case 0x2f4184u: goto label_2f4184;
        case 0x2f4188u: goto label_2f4188;
        case 0x2f418cu: goto label_2f418c;
        case 0x2f4190u: goto label_2f4190;
        case 0x2f4194u: goto label_2f4194;
        case 0x2f4198u: goto label_2f4198;
        case 0x2f419cu: goto label_2f419c;
        case 0x2f41a0u: goto label_2f41a0;
        case 0x2f41a4u: goto label_2f41a4;
        case 0x2f41a8u: goto label_2f41a8;
        case 0x2f41acu: goto label_2f41ac;
        case 0x2f41b0u: goto label_2f41b0;
        case 0x2f41b4u: goto label_2f41b4;
        case 0x2f41b8u: goto label_2f41b8;
        case 0x2f41bcu: goto label_2f41bc;
        case 0x2f41c0u: goto label_2f41c0;
        case 0x2f41c4u: goto label_2f41c4;
        case 0x2f41c8u: goto label_2f41c8;
        case 0x2f41ccu: goto label_2f41cc;
        case 0x2f41d0u: goto label_2f41d0;
        case 0x2f41d4u: goto label_2f41d4;
        case 0x2f41d8u: goto label_2f41d8;
        case 0x2f41dcu: goto label_2f41dc;
        case 0x2f41e0u: goto label_2f41e0;
        case 0x2f41e4u: goto label_2f41e4;
        case 0x2f41e8u: goto label_2f41e8;
        case 0x2f41ecu: goto label_2f41ec;
        case 0x2f41f0u: goto label_2f41f0;
        case 0x2f41f4u: goto label_2f41f4;
        case 0x2f41f8u: goto label_2f41f8;
        case 0x2f41fcu: goto label_2f41fc;
        case 0x2f4200u: goto label_2f4200;
        case 0x2f4204u: goto label_2f4204;
        case 0x2f4208u: goto label_2f4208;
        case 0x2f420cu: goto label_2f420c;
        case 0x2f4210u: goto label_2f4210;
        case 0x2f4214u: goto label_2f4214;
        case 0x2f4218u: goto label_2f4218;
        case 0x2f421cu: goto label_2f421c;
        case 0x2f4220u: goto label_2f4220;
        case 0x2f4224u: goto label_2f4224;
        case 0x2f4228u: goto label_2f4228;
        case 0x2f422cu: goto label_2f422c;
        case 0x2f4230u: goto label_2f4230;
        case 0x2f4234u: goto label_2f4234;
        case 0x2f4238u: goto label_2f4238;
        case 0x2f423cu: goto label_2f423c;
        case 0x2f4240u: goto label_2f4240;
        case 0x2f4244u: goto label_2f4244;
        case 0x2f4248u: goto label_2f4248;
        case 0x2f424cu: goto label_2f424c;
        case 0x2f4250u: goto label_2f4250;
        case 0x2f4254u: goto label_2f4254;
        case 0x2f4258u: goto label_2f4258;
        case 0x2f425cu: goto label_2f425c;
        case 0x2f4260u: goto label_2f4260;
        case 0x2f4264u: goto label_2f4264;
        case 0x2f4268u: goto label_2f4268;
        case 0x2f426cu: goto label_2f426c;
        case 0x2f4270u: goto label_2f4270;
        case 0x2f4274u: goto label_2f4274;
        case 0x2f4278u: goto label_2f4278;
        case 0x2f427cu: goto label_2f427c;
        case 0x2f4280u: goto label_2f4280;
        case 0x2f4284u: goto label_2f4284;
        case 0x2f4288u: goto label_2f4288;
        case 0x2f428cu: goto label_2f428c;
        case 0x2f4290u: goto label_2f4290;
        case 0x2f4294u: goto label_2f4294;
        case 0x2f4298u: goto label_2f4298;
        case 0x2f429cu: goto label_2f429c;
        case 0x2f42a0u: goto label_2f42a0;
        case 0x2f42a4u: goto label_2f42a4;
        case 0x2f42a8u: goto label_2f42a8;
        case 0x2f42acu: goto label_2f42ac;
        case 0x2f42b0u: goto label_2f42b0;
        case 0x2f42b4u: goto label_2f42b4;
        case 0x2f42b8u: goto label_2f42b8;
        case 0x2f42bcu: goto label_2f42bc;
        case 0x2f42c0u: goto label_2f42c0;
        case 0x2f42c4u: goto label_2f42c4;
        case 0x2f42c8u: goto label_2f42c8;
        case 0x2f42ccu: goto label_2f42cc;
        case 0x2f42d0u: goto label_2f42d0;
        case 0x2f42d4u: goto label_2f42d4;
        case 0x2f42d8u: goto label_2f42d8;
        case 0x2f42dcu: goto label_2f42dc;
        case 0x2f42e0u: goto label_2f42e0;
        case 0x2f42e4u: goto label_2f42e4;
        case 0x2f42e8u: goto label_2f42e8;
        case 0x2f42ecu: goto label_2f42ec;
        case 0x2f42f0u: goto label_2f42f0;
        case 0x2f42f4u: goto label_2f42f4;
        case 0x2f42f8u: goto label_2f42f8;
        case 0x2f42fcu: goto label_2f42fc;
        case 0x2f4300u: goto label_2f4300;
        case 0x2f4304u: goto label_2f4304;
        case 0x2f4308u: goto label_2f4308;
        case 0x2f430cu: goto label_2f430c;
        case 0x2f4310u: goto label_2f4310;
        case 0x2f4314u: goto label_2f4314;
        case 0x2f4318u: goto label_2f4318;
        case 0x2f431cu: goto label_2f431c;
        case 0x2f4320u: goto label_2f4320;
        case 0x2f4324u: goto label_2f4324;
        case 0x2f4328u: goto label_2f4328;
        case 0x2f432cu: goto label_2f432c;
        case 0x2f4330u: goto label_2f4330;
        case 0x2f4334u: goto label_2f4334;
        case 0x2f4338u: goto label_2f4338;
        case 0x2f433cu: goto label_2f433c;
        case 0x2f4340u: goto label_2f4340;
        case 0x2f4344u: goto label_2f4344;
        case 0x2f4348u: goto label_2f4348;
        case 0x2f434cu: goto label_2f434c;
        case 0x2f4350u: goto label_2f4350;
        case 0x2f4354u: goto label_2f4354;
        case 0x2f4358u: goto label_2f4358;
        case 0x2f435cu: goto label_2f435c;
        case 0x2f4360u: goto label_2f4360;
        case 0x2f4364u: goto label_2f4364;
        case 0x2f4368u: goto label_2f4368;
        case 0x2f436cu: goto label_2f436c;
        case 0x2f4370u: goto label_2f4370;
        case 0x2f4374u: goto label_2f4374;
        case 0x2f4378u: goto label_2f4378;
        case 0x2f437cu: goto label_2f437c;
        case 0x2f4380u: goto label_2f4380;
        case 0x2f4384u: goto label_2f4384;
        case 0x2f4388u: goto label_2f4388;
        case 0x2f438cu: goto label_2f438c;
        case 0x2f4390u: goto label_2f4390;
        case 0x2f4394u: goto label_2f4394;
        case 0x2f4398u: goto label_2f4398;
        case 0x2f439cu: goto label_2f439c;
        case 0x2f43a0u: goto label_2f43a0;
        case 0x2f43a4u: goto label_2f43a4;
        case 0x2f43a8u: goto label_2f43a8;
        case 0x2f43acu: goto label_2f43ac;
        case 0x2f43b0u: goto label_2f43b0;
        case 0x2f43b4u: goto label_2f43b4;
        case 0x2f43b8u: goto label_2f43b8;
        case 0x2f43bcu: goto label_2f43bc;
        case 0x2f43c0u: goto label_2f43c0;
        case 0x2f43c4u: goto label_2f43c4;
        case 0x2f43c8u: goto label_2f43c8;
        case 0x2f43ccu: goto label_2f43cc;
        case 0x2f43d0u: goto label_2f43d0;
        case 0x2f43d4u: goto label_2f43d4;
        case 0x2f43d8u: goto label_2f43d8;
        case 0x2f43dcu: goto label_2f43dc;
        case 0x2f43e0u: goto label_2f43e0;
        case 0x2f43e4u: goto label_2f43e4;
        case 0x2f43e8u: goto label_2f43e8;
        case 0x2f43ecu: goto label_2f43ec;
        case 0x2f43f0u: goto label_2f43f0;
        case 0x2f43f4u: goto label_2f43f4;
        case 0x2f43f8u: goto label_2f43f8;
        case 0x2f43fcu: goto label_2f43fc;
        case 0x2f4400u: goto label_2f4400;
        case 0x2f4404u: goto label_2f4404;
        case 0x2f4408u: goto label_2f4408;
        case 0x2f440cu: goto label_2f440c;
        case 0x2f4410u: goto label_2f4410;
        case 0x2f4414u: goto label_2f4414;
        case 0x2f4418u: goto label_2f4418;
        case 0x2f441cu: goto label_2f441c;
        case 0x2f4420u: goto label_2f4420;
        case 0x2f4424u: goto label_2f4424;
        case 0x2f4428u: goto label_2f4428;
        case 0x2f442cu: goto label_2f442c;
        case 0x2f4430u: goto label_2f4430;
        case 0x2f4434u: goto label_2f4434;
        case 0x2f4438u: goto label_2f4438;
        case 0x2f443cu: goto label_2f443c;
        case 0x2f4440u: goto label_2f4440;
        case 0x2f4444u: goto label_2f4444;
        case 0x2f4448u: goto label_2f4448;
        case 0x2f444cu: goto label_2f444c;
        case 0x2f4450u: goto label_2f4450;
        case 0x2f4454u: goto label_2f4454;
        case 0x2f4458u: goto label_2f4458;
        case 0x2f445cu: goto label_2f445c;
        case 0x2f4460u: goto label_2f4460;
        case 0x2f4464u: goto label_2f4464;
        case 0x2f4468u: goto label_2f4468;
        case 0x2f446cu: goto label_2f446c;
        case 0x2f4470u: goto label_2f4470;
        case 0x2f4474u: goto label_2f4474;
        case 0x2f4478u: goto label_2f4478;
        case 0x2f447cu: goto label_2f447c;
        case 0x2f4480u: goto label_2f4480;
        case 0x2f4484u: goto label_2f4484;
        case 0x2f4488u: goto label_2f4488;
        case 0x2f448cu: goto label_2f448c;
        case 0x2f4490u: goto label_2f4490;
        case 0x2f4494u: goto label_2f4494;
        case 0x2f4498u: goto label_2f4498;
        case 0x2f449cu: goto label_2f449c;
        case 0x2f44a0u: goto label_2f44a0;
        case 0x2f44a4u: goto label_2f44a4;
        case 0x2f44a8u: goto label_2f44a8;
        case 0x2f44acu: goto label_2f44ac;
        case 0x2f44b0u: goto label_2f44b0;
        case 0x2f44b4u: goto label_2f44b4;
        case 0x2f44b8u: goto label_2f44b8;
        case 0x2f44bcu: goto label_2f44bc;
        case 0x2f44c0u: goto label_2f44c0;
        case 0x2f44c4u: goto label_2f44c4;
        case 0x2f44c8u: goto label_2f44c8;
        case 0x2f44ccu: goto label_2f44cc;
        case 0x2f44d0u: goto label_2f44d0;
        case 0x2f44d4u: goto label_2f44d4;
        case 0x2f44d8u: goto label_2f44d8;
        case 0x2f44dcu: goto label_2f44dc;
        case 0x2f44e0u: goto label_2f44e0;
        case 0x2f44e4u: goto label_2f44e4;
        case 0x2f44e8u: goto label_2f44e8;
        case 0x2f44ecu: goto label_2f44ec;
        case 0x2f44f0u: goto label_2f44f0;
        case 0x2f44f4u: goto label_2f44f4;
        case 0x2f44f8u: goto label_2f44f8;
        case 0x2f44fcu: goto label_2f44fc;
        case 0x2f4500u: goto label_2f4500;
        case 0x2f4504u: goto label_2f4504;
        case 0x2f4508u: goto label_2f4508;
        case 0x2f450cu: goto label_2f450c;
        case 0x2f4510u: goto label_2f4510;
        case 0x2f4514u: goto label_2f4514;
        case 0x2f4518u: goto label_2f4518;
        case 0x2f451cu: goto label_2f451c;
        case 0x2f4520u: goto label_2f4520;
        case 0x2f4524u: goto label_2f4524;
        case 0x2f4528u: goto label_2f4528;
        case 0x2f452cu: goto label_2f452c;
        case 0x2f4530u: goto label_2f4530;
        case 0x2f4534u: goto label_2f4534;
        case 0x2f4538u: goto label_2f4538;
        case 0x2f453cu: goto label_2f453c;
        case 0x2f4540u: goto label_2f4540;
        case 0x2f4544u: goto label_2f4544;
        case 0x2f4548u: goto label_2f4548;
        case 0x2f454cu: goto label_2f454c;
        case 0x2f4550u: goto label_2f4550;
        case 0x2f4554u: goto label_2f4554;
        case 0x2f4558u: goto label_2f4558;
        case 0x2f455cu: goto label_2f455c;
        case 0x2f4560u: goto label_2f4560;
        case 0x2f4564u: goto label_2f4564;
        case 0x2f4568u: goto label_2f4568;
        case 0x2f456cu: goto label_2f456c;
        case 0x2f4570u: goto label_2f4570;
        case 0x2f4574u: goto label_2f4574;
        case 0x2f4578u: goto label_2f4578;
        case 0x2f457cu: goto label_2f457c;
        case 0x2f4580u: goto label_2f4580;
        case 0x2f4584u: goto label_2f4584;
        case 0x2f4588u: goto label_2f4588;
        case 0x2f458cu: goto label_2f458c;
        case 0x2f4590u: goto label_2f4590;
        case 0x2f4594u: goto label_2f4594;
        case 0x2f4598u: goto label_2f4598;
        case 0x2f459cu: goto label_2f459c;
        case 0x2f45a0u: goto label_2f45a0;
        case 0x2f45a4u: goto label_2f45a4;
        case 0x2f45a8u: goto label_2f45a8;
        case 0x2f45acu: goto label_2f45ac;
        case 0x2f45b0u: goto label_2f45b0;
        case 0x2f45b4u: goto label_2f45b4;
        case 0x2f45b8u: goto label_2f45b8;
        case 0x2f45bcu: goto label_2f45bc;
        case 0x2f45c0u: goto label_2f45c0;
        case 0x2f45c4u: goto label_2f45c4;
        case 0x2f45c8u: goto label_2f45c8;
        case 0x2f45ccu: goto label_2f45cc;
        case 0x2f45d0u: goto label_2f45d0;
        case 0x2f45d4u: goto label_2f45d4;
        case 0x2f45d8u: goto label_2f45d8;
        case 0x2f45dcu: goto label_2f45dc;
        case 0x2f45e0u: goto label_2f45e0;
        case 0x2f45e4u: goto label_2f45e4;
        case 0x2f45e8u: goto label_2f45e8;
        case 0x2f45ecu: goto label_2f45ec;
        case 0x2f45f0u: goto label_2f45f0;
        case 0x2f45f4u: goto label_2f45f4;
        case 0x2f45f8u: goto label_2f45f8;
        case 0x2f45fcu: goto label_2f45fc;
        case 0x2f4600u: goto label_2f4600;
        case 0x2f4604u: goto label_2f4604;
        case 0x2f4608u: goto label_2f4608;
        case 0x2f460cu: goto label_2f460c;
        case 0x2f4610u: goto label_2f4610;
        case 0x2f4614u: goto label_2f4614;
        case 0x2f4618u: goto label_2f4618;
        case 0x2f461cu: goto label_2f461c;
        case 0x2f4620u: goto label_2f4620;
        case 0x2f4624u: goto label_2f4624;
        case 0x2f4628u: goto label_2f4628;
        case 0x2f462cu: goto label_2f462c;
        case 0x2f4630u: goto label_2f4630;
        case 0x2f4634u: goto label_2f4634;
        case 0x2f4638u: goto label_2f4638;
        case 0x2f463cu: goto label_2f463c;
        case 0x2f4640u: goto label_2f4640;
        case 0x2f4644u: goto label_2f4644;
        case 0x2f4648u: goto label_2f4648;
        case 0x2f464cu: goto label_2f464c;
        case 0x2f4650u: goto label_2f4650;
        case 0x2f4654u: goto label_2f4654;
        case 0x2f4658u: goto label_2f4658;
        case 0x2f465cu: goto label_2f465c;
        case 0x2f4660u: goto label_2f4660;
        case 0x2f4664u: goto label_2f4664;
        case 0x2f4668u: goto label_2f4668;
        case 0x2f466cu: goto label_2f466c;
        case 0x2f4670u: goto label_2f4670;
        case 0x2f4674u: goto label_2f4674;
        case 0x2f4678u: goto label_2f4678;
        case 0x2f467cu: goto label_2f467c;
        case 0x2f4680u: goto label_2f4680;
        case 0x2f4684u: goto label_2f4684;
        case 0x2f4688u: goto label_2f4688;
        case 0x2f468cu: goto label_2f468c;
        case 0x2f4690u: goto label_2f4690;
        case 0x2f4694u: goto label_2f4694;
        case 0x2f4698u: goto label_2f4698;
        case 0x2f469cu: goto label_2f469c;
        case 0x2f46a0u: goto label_2f46a0;
        case 0x2f46a4u: goto label_2f46a4;
        case 0x2f46a8u: goto label_2f46a8;
        case 0x2f46acu: goto label_2f46ac;
        case 0x2f46b0u: goto label_2f46b0;
        case 0x2f46b4u: goto label_2f46b4;
        case 0x2f46b8u: goto label_2f46b8;
        case 0x2f46bcu: goto label_2f46bc;
        case 0x2f46c0u: goto label_2f46c0;
        case 0x2f46c4u: goto label_2f46c4;
        case 0x2f46c8u: goto label_2f46c8;
        case 0x2f46ccu: goto label_2f46cc;
        case 0x2f46d0u: goto label_2f46d0;
        case 0x2f46d4u: goto label_2f46d4;
        case 0x2f46d8u: goto label_2f46d8;
        case 0x2f46dcu: goto label_2f46dc;
        case 0x2f46e0u: goto label_2f46e0;
        case 0x2f46e4u: goto label_2f46e4;
        case 0x2f46e8u: goto label_2f46e8;
        case 0x2f46ecu: goto label_2f46ec;
        case 0x2f46f0u: goto label_2f46f0;
        case 0x2f46f4u: goto label_2f46f4;
        case 0x2f46f8u: goto label_2f46f8;
        case 0x2f46fcu: goto label_2f46fc;
        case 0x2f4700u: goto label_2f4700;
        case 0x2f4704u: goto label_2f4704;
        case 0x2f4708u: goto label_2f4708;
        case 0x2f470cu: goto label_2f470c;
        case 0x2f4710u: goto label_2f4710;
        case 0x2f4714u: goto label_2f4714;
        case 0x2f4718u: goto label_2f4718;
        case 0x2f471cu: goto label_2f471c;
        case 0x2f4720u: goto label_2f4720;
        case 0x2f4724u: goto label_2f4724;
        case 0x2f4728u: goto label_2f4728;
        case 0x2f472cu: goto label_2f472c;
        case 0x2f4730u: goto label_2f4730;
        case 0x2f4734u: goto label_2f4734;
        case 0x2f4738u: goto label_2f4738;
        case 0x2f473cu: goto label_2f473c;
        case 0x2f4740u: goto label_2f4740;
        case 0x2f4744u: goto label_2f4744;
        case 0x2f4748u: goto label_2f4748;
        case 0x2f474cu: goto label_2f474c;
        case 0x2f4750u: goto label_2f4750;
        case 0x2f4754u: goto label_2f4754;
        case 0x2f4758u: goto label_2f4758;
        case 0x2f475cu: goto label_2f475c;
        case 0x2f4760u: goto label_2f4760;
        case 0x2f4764u: goto label_2f4764;
        case 0x2f4768u: goto label_2f4768;
        case 0x2f476cu: goto label_2f476c;
        case 0x2f4770u: goto label_2f4770;
        case 0x2f4774u: goto label_2f4774;
        case 0x2f4778u: goto label_2f4778;
        case 0x2f477cu: goto label_2f477c;
        case 0x2f4780u: goto label_2f4780;
        case 0x2f4784u: goto label_2f4784;
        case 0x2f4788u: goto label_2f4788;
        case 0x2f478cu: goto label_2f478c;
        case 0x2f4790u: goto label_2f4790;
        case 0x2f4794u: goto label_2f4794;
        case 0x2f4798u: goto label_2f4798;
        case 0x2f479cu: goto label_2f479c;
        case 0x2f47a0u: goto label_2f47a0;
        case 0x2f47a4u: goto label_2f47a4;
        case 0x2f47a8u: goto label_2f47a8;
        case 0x2f47acu: goto label_2f47ac;
        case 0x2f47b0u: goto label_2f47b0;
        case 0x2f47b4u: goto label_2f47b4;
        case 0x2f47b8u: goto label_2f47b8;
        case 0x2f47bcu: goto label_2f47bc;
        case 0x2f47c0u: goto label_2f47c0;
        case 0x2f47c4u: goto label_2f47c4;
        case 0x2f47c8u: goto label_2f47c8;
        case 0x2f47ccu: goto label_2f47cc;
        case 0x2f47d0u: goto label_2f47d0;
        case 0x2f47d4u: goto label_2f47d4;
        case 0x2f47d8u: goto label_2f47d8;
        case 0x2f47dcu: goto label_2f47dc;
        case 0x2f47e0u: goto label_2f47e0;
        case 0x2f47e4u: goto label_2f47e4;
        case 0x2f47e8u: goto label_2f47e8;
        case 0x2f47ecu: goto label_2f47ec;
        case 0x2f47f0u: goto label_2f47f0;
        case 0x2f47f4u: goto label_2f47f4;
        case 0x2f47f8u: goto label_2f47f8;
        case 0x2f47fcu: goto label_2f47fc;
        case 0x2f4800u: goto label_2f4800;
        case 0x2f4804u: goto label_2f4804;
        case 0x2f4808u: goto label_2f4808;
        case 0x2f480cu: goto label_2f480c;
        case 0x2f4810u: goto label_2f4810;
        case 0x2f4814u: goto label_2f4814;
        case 0x2f4818u: goto label_2f4818;
        case 0x2f481cu: goto label_2f481c;
        case 0x2f4820u: goto label_2f4820;
        case 0x2f4824u: goto label_2f4824;
        case 0x2f4828u: goto label_2f4828;
        case 0x2f482cu: goto label_2f482c;
        case 0x2f4830u: goto label_2f4830;
        case 0x2f4834u: goto label_2f4834;
        case 0x2f4838u: goto label_2f4838;
        case 0x2f483cu: goto label_2f483c;
        case 0x2f4840u: goto label_2f4840;
        case 0x2f4844u: goto label_2f4844;
        case 0x2f4848u: goto label_2f4848;
        case 0x2f484cu: goto label_2f484c;
        case 0x2f4850u: goto label_2f4850;
        case 0x2f4854u: goto label_2f4854;
        case 0x2f4858u: goto label_2f4858;
        case 0x2f485cu: goto label_2f485c;
        case 0x2f4860u: goto label_2f4860;
        case 0x2f4864u: goto label_2f4864;
        case 0x2f4868u: goto label_2f4868;
        case 0x2f486cu: goto label_2f486c;
        case 0x2f4870u: goto label_2f4870;
        case 0x2f4874u: goto label_2f4874;
        case 0x2f4878u: goto label_2f4878;
        case 0x2f487cu: goto label_2f487c;
        case 0x2f4880u: goto label_2f4880;
        case 0x2f4884u: goto label_2f4884;
        case 0x2f4888u: goto label_2f4888;
        case 0x2f488cu: goto label_2f488c;
        case 0x2f4890u: goto label_2f4890;
        case 0x2f4894u: goto label_2f4894;
        case 0x2f4898u: goto label_2f4898;
        case 0x2f489cu: goto label_2f489c;
        case 0x2f48a0u: goto label_2f48a0;
        case 0x2f48a4u: goto label_2f48a4;
        case 0x2f48a8u: goto label_2f48a8;
        case 0x2f48acu: goto label_2f48ac;
        case 0x2f48b0u: goto label_2f48b0;
        case 0x2f48b4u: goto label_2f48b4;
        case 0x2f48b8u: goto label_2f48b8;
        case 0x2f48bcu: goto label_2f48bc;
        case 0x2f48c0u: goto label_2f48c0;
        case 0x2f48c4u: goto label_2f48c4;
        case 0x2f48c8u: goto label_2f48c8;
        case 0x2f48ccu: goto label_2f48cc;
        case 0x2f48d0u: goto label_2f48d0;
        case 0x2f48d4u: goto label_2f48d4;
        case 0x2f48d8u: goto label_2f48d8;
        case 0x2f48dcu: goto label_2f48dc;
        case 0x2f48e0u: goto label_2f48e0;
        case 0x2f48e4u: goto label_2f48e4;
        case 0x2f48e8u: goto label_2f48e8;
        case 0x2f48ecu: goto label_2f48ec;
        case 0x2f48f0u: goto label_2f48f0;
        case 0x2f48f4u: goto label_2f48f4;
        case 0x2f48f8u: goto label_2f48f8;
        case 0x2f48fcu: goto label_2f48fc;
        case 0x2f4900u: goto label_2f4900;
        case 0x2f4904u: goto label_2f4904;
        case 0x2f4908u: goto label_2f4908;
        case 0x2f490cu: goto label_2f490c;
        case 0x2f4910u: goto label_2f4910;
        case 0x2f4914u: goto label_2f4914;
        case 0x2f4918u: goto label_2f4918;
        case 0x2f491cu: goto label_2f491c;
        case 0x2f4920u: goto label_2f4920;
        case 0x2f4924u: goto label_2f4924;
        case 0x2f4928u: goto label_2f4928;
        case 0x2f492cu: goto label_2f492c;
        case 0x2f4930u: goto label_2f4930;
        case 0x2f4934u: goto label_2f4934;
        case 0x2f4938u: goto label_2f4938;
        case 0x2f493cu: goto label_2f493c;
        case 0x2f4940u: goto label_2f4940;
        case 0x2f4944u: goto label_2f4944;
        case 0x2f4948u: goto label_2f4948;
        case 0x2f494cu: goto label_2f494c;
        case 0x2f4950u: goto label_2f4950;
        case 0x2f4954u: goto label_2f4954;
        case 0x2f4958u: goto label_2f4958;
        case 0x2f495cu: goto label_2f495c;
        case 0x2f4960u: goto label_2f4960;
        case 0x2f4964u: goto label_2f4964;
        case 0x2f4968u: goto label_2f4968;
        case 0x2f496cu: goto label_2f496c;
        case 0x2f4970u: goto label_2f4970;
        case 0x2f4974u: goto label_2f4974;
        case 0x2f4978u: goto label_2f4978;
        case 0x2f497cu: goto label_2f497c;
        case 0x2f4980u: goto label_2f4980;
        case 0x2f4984u: goto label_2f4984;
        case 0x2f4988u: goto label_2f4988;
        case 0x2f498cu: goto label_2f498c;
        case 0x2f4990u: goto label_2f4990;
        case 0x2f4994u: goto label_2f4994;
        case 0x2f4998u: goto label_2f4998;
        case 0x2f499cu: goto label_2f499c;
        case 0x2f49a0u: goto label_2f49a0;
        case 0x2f49a4u: goto label_2f49a4;
        case 0x2f49a8u: goto label_2f49a8;
        case 0x2f49acu: goto label_2f49ac;
        case 0x2f49b0u: goto label_2f49b0;
        case 0x2f49b4u: goto label_2f49b4;
        case 0x2f49b8u: goto label_2f49b8;
        case 0x2f49bcu: goto label_2f49bc;
        case 0x2f49c0u: goto label_2f49c0;
        case 0x2f49c4u: goto label_2f49c4;
        case 0x2f49c8u: goto label_2f49c8;
        case 0x2f49ccu: goto label_2f49cc;
        case 0x2f49d0u: goto label_2f49d0;
        case 0x2f49d4u: goto label_2f49d4;
        case 0x2f49d8u: goto label_2f49d8;
        case 0x2f49dcu: goto label_2f49dc;
        case 0x2f49e0u: goto label_2f49e0;
        case 0x2f49e4u: goto label_2f49e4;
        case 0x2f49e8u: goto label_2f49e8;
        case 0x2f49ecu: goto label_2f49ec;
        case 0x2f49f0u: goto label_2f49f0;
        case 0x2f49f4u: goto label_2f49f4;
        case 0x2f49f8u: goto label_2f49f8;
        case 0x2f49fcu: goto label_2f49fc;
        case 0x2f4a00u: goto label_2f4a00;
        case 0x2f4a04u: goto label_2f4a04;
        case 0x2f4a08u: goto label_2f4a08;
        case 0x2f4a0cu: goto label_2f4a0c;
        case 0x2f4a10u: goto label_2f4a10;
        case 0x2f4a14u: goto label_2f4a14;
        case 0x2f4a18u: goto label_2f4a18;
        case 0x2f4a1cu: goto label_2f4a1c;
        case 0x2f4a20u: goto label_2f4a20;
        case 0x2f4a24u: goto label_2f4a24;
        case 0x2f4a28u: goto label_2f4a28;
        case 0x2f4a2cu: goto label_2f4a2c;
        case 0x2f4a30u: goto label_2f4a30;
        case 0x2f4a34u: goto label_2f4a34;
        case 0x2f4a38u: goto label_2f4a38;
        case 0x2f4a3cu: goto label_2f4a3c;
        case 0x2f4a40u: goto label_2f4a40;
        case 0x2f4a44u: goto label_2f4a44;
        case 0x2f4a48u: goto label_2f4a48;
        case 0x2f4a4cu: goto label_2f4a4c;
        case 0x2f4a50u: goto label_2f4a50;
        case 0x2f4a54u: goto label_2f4a54;
        case 0x2f4a58u: goto label_2f4a58;
        case 0x2f4a5cu: goto label_2f4a5c;
        case 0x2f4a60u: goto label_2f4a60;
        case 0x2f4a64u: goto label_2f4a64;
        case 0x2f4a68u: goto label_2f4a68;
        case 0x2f4a6cu: goto label_2f4a6c;
        case 0x2f4a70u: goto label_2f4a70;
        case 0x2f4a74u: goto label_2f4a74;
        case 0x2f4a78u: goto label_2f4a78;
        case 0x2f4a7cu: goto label_2f4a7c;
        case 0x2f4a80u: goto label_2f4a80;
        case 0x2f4a84u: goto label_2f4a84;
        case 0x2f4a88u: goto label_2f4a88;
        case 0x2f4a8cu: goto label_2f4a8c;
        case 0x2f4a90u: goto label_2f4a90;
        case 0x2f4a94u: goto label_2f4a94;
        case 0x2f4a98u: goto label_2f4a98;
        case 0x2f4a9cu: goto label_2f4a9c;
        case 0x2f4aa0u: goto label_2f4aa0;
        case 0x2f4aa4u: goto label_2f4aa4;
        case 0x2f4aa8u: goto label_2f4aa8;
        case 0x2f4aacu: goto label_2f4aac;
        case 0x2f4ab0u: goto label_2f4ab0;
        case 0x2f4ab4u: goto label_2f4ab4;
        case 0x2f4ab8u: goto label_2f4ab8;
        case 0x2f4abcu: goto label_2f4abc;
        case 0x2f4ac0u: goto label_2f4ac0;
        case 0x2f4ac4u: goto label_2f4ac4;
        case 0x2f4ac8u: goto label_2f4ac8;
        case 0x2f4accu: goto label_2f4acc;
        case 0x2f4ad0u: goto label_2f4ad0;
        case 0x2f4ad4u: goto label_2f4ad4;
        case 0x2f4ad8u: goto label_2f4ad8;
        case 0x2f4adcu: goto label_2f4adc;
        case 0x2f4ae0u: goto label_2f4ae0;
        case 0x2f4ae4u: goto label_2f4ae4;
        case 0x2f4ae8u: goto label_2f4ae8;
        case 0x2f4aecu: goto label_2f4aec;
        case 0x2f4af0u: goto label_2f4af0;
        case 0x2f4af4u: goto label_2f4af4;
        case 0x2f4af8u: goto label_2f4af8;
        case 0x2f4afcu: goto label_2f4afc;
        case 0x2f4b00u: goto label_2f4b00;
        case 0x2f4b04u: goto label_2f4b04;
        case 0x2f4b08u: goto label_2f4b08;
        case 0x2f4b0cu: goto label_2f4b0c;
        case 0x2f4b10u: goto label_2f4b10;
        case 0x2f4b14u: goto label_2f4b14;
        case 0x2f4b18u: goto label_2f4b18;
        case 0x2f4b1cu: goto label_2f4b1c;
        case 0x2f4b20u: goto label_2f4b20;
        case 0x2f4b24u: goto label_2f4b24;
        case 0x2f4b28u: goto label_2f4b28;
        case 0x2f4b2cu: goto label_2f4b2c;
        case 0x2f4b30u: goto label_2f4b30;
        case 0x2f4b34u: goto label_2f4b34;
        case 0x2f4b38u: goto label_2f4b38;
        case 0x2f4b3cu: goto label_2f4b3c;
        case 0x2f4b40u: goto label_2f4b40;
        case 0x2f4b44u: goto label_2f4b44;
        case 0x2f4b48u: goto label_2f4b48;
        case 0x2f4b4cu: goto label_2f4b4c;
        case 0x2f4b50u: goto label_2f4b50;
        case 0x2f4b54u: goto label_2f4b54;
        case 0x2f4b58u: goto label_2f4b58;
        case 0x2f4b5cu: goto label_2f4b5c;
        case 0x2f4b60u: goto label_2f4b60;
        case 0x2f4b64u: goto label_2f4b64;
        case 0x2f4b68u: goto label_2f4b68;
        case 0x2f4b6cu: goto label_2f4b6c;
        case 0x2f4b70u: goto label_2f4b70;
        case 0x2f4b74u: goto label_2f4b74;
        case 0x2f4b78u: goto label_2f4b78;
        case 0x2f4b7cu: goto label_2f4b7c;
        case 0x2f4b80u: goto label_2f4b80;
        case 0x2f4b84u: goto label_2f4b84;
        case 0x2f4b88u: goto label_2f4b88;
        case 0x2f4b8cu: goto label_2f4b8c;
        case 0x2f4b90u: goto label_2f4b90;
        case 0x2f4b94u: goto label_2f4b94;
        case 0x2f4b98u: goto label_2f4b98;
        case 0x2f4b9cu: goto label_2f4b9c;
        case 0x2f4ba0u: goto label_2f4ba0;
        case 0x2f4ba4u: goto label_2f4ba4;
        case 0x2f4ba8u: goto label_2f4ba8;
        case 0x2f4bacu: goto label_2f4bac;
        case 0x2f4bb0u: goto label_2f4bb0;
        case 0x2f4bb4u: goto label_2f4bb4;
        case 0x2f4bb8u: goto label_2f4bb8;
        case 0x2f4bbcu: goto label_2f4bbc;
        case 0x2f4bc0u: goto label_2f4bc0;
        case 0x2f4bc4u: goto label_2f4bc4;
        case 0x2f4bc8u: goto label_2f4bc8;
        case 0x2f4bccu: goto label_2f4bcc;
        case 0x2f4bd0u: goto label_2f4bd0;
        case 0x2f4bd4u: goto label_2f4bd4;
        case 0x2f4bd8u: goto label_2f4bd8;
        case 0x2f4bdcu: goto label_2f4bdc;
        case 0x2f4be0u: goto label_2f4be0;
        case 0x2f4be4u: goto label_2f4be4;
        case 0x2f4be8u: goto label_2f4be8;
        case 0x2f4becu: goto label_2f4bec;
        case 0x2f4bf0u: goto label_2f4bf0;
        case 0x2f4bf4u: goto label_2f4bf4;
        case 0x2f4bf8u: goto label_2f4bf8;
        case 0x2f4bfcu: goto label_2f4bfc;
        case 0x2f4c00u: goto label_2f4c00;
        case 0x2f4c04u: goto label_2f4c04;
        case 0x2f4c08u: goto label_2f4c08;
        case 0x2f4c0cu: goto label_2f4c0c;
        case 0x2f4c10u: goto label_2f4c10;
        case 0x2f4c14u: goto label_2f4c14;
        case 0x2f4c18u: goto label_2f4c18;
        case 0x2f4c1cu: goto label_2f4c1c;
        case 0x2f4c20u: goto label_2f4c20;
        case 0x2f4c24u: goto label_2f4c24;
        case 0x2f4c28u: goto label_2f4c28;
        case 0x2f4c2cu: goto label_2f4c2c;
        case 0x2f4c30u: goto label_2f4c30;
        case 0x2f4c34u: goto label_2f4c34;
        case 0x2f4c38u: goto label_2f4c38;
        case 0x2f4c3cu: goto label_2f4c3c;
        case 0x2f4c40u: goto label_2f4c40;
        case 0x2f4c44u: goto label_2f4c44;
        case 0x2f4c48u: goto label_2f4c48;
        case 0x2f4c4cu: goto label_2f4c4c;
        case 0x2f4c50u: goto label_2f4c50;
        case 0x2f4c54u: goto label_2f4c54;
        case 0x2f4c58u: goto label_2f4c58;
        case 0x2f4c5cu: goto label_2f4c5c;
        case 0x2f4c60u: goto label_2f4c60;
        case 0x2f4c64u: goto label_2f4c64;
        case 0x2f4c68u: goto label_2f4c68;
        case 0x2f4c6cu: goto label_2f4c6c;
        case 0x2f4c70u: goto label_2f4c70;
        case 0x2f4c74u: goto label_2f4c74;
        case 0x2f4c78u: goto label_2f4c78;
        case 0x2f4c7cu: goto label_2f4c7c;
        case 0x2f4c80u: goto label_2f4c80;
        case 0x2f4c84u: goto label_2f4c84;
        case 0x2f4c88u: goto label_2f4c88;
        case 0x2f4c8cu: goto label_2f4c8c;
        case 0x2f4c90u: goto label_2f4c90;
        case 0x2f4c94u: goto label_2f4c94;
        case 0x2f4c98u: goto label_2f4c98;
        case 0x2f4c9cu: goto label_2f4c9c;
        case 0x2f4ca0u: goto label_2f4ca0;
        case 0x2f4ca4u: goto label_2f4ca4;
        case 0x2f4ca8u: goto label_2f4ca8;
        case 0x2f4cacu: goto label_2f4cac;
        case 0x2f4cb0u: goto label_2f4cb0;
        case 0x2f4cb4u: goto label_2f4cb4;
        case 0x2f4cb8u: goto label_2f4cb8;
        case 0x2f4cbcu: goto label_2f4cbc;
        case 0x2f4cc0u: goto label_2f4cc0;
        case 0x2f4cc4u: goto label_2f4cc4;
        case 0x2f4cc8u: goto label_2f4cc8;
        case 0x2f4cccu: goto label_2f4ccc;
        case 0x2f4cd0u: goto label_2f4cd0;
        case 0x2f4cd4u: goto label_2f4cd4;
        case 0x2f4cd8u: goto label_2f4cd8;
        case 0x2f4cdcu: goto label_2f4cdc;
        case 0x2f4ce0u: goto label_2f4ce0;
        case 0x2f4ce4u: goto label_2f4ce4;
        case 0x2f4ce8u: goto label_2f4ce8;
        case 0x2f4cecu: goto label_2f4cec;
        case 0x2f4cf0u: goto label_2f4cf0;
        case 0x2f4cf4u: goto label_2f4cf4;
        case 0x2f4cf8u: goto label_2f4cf8;
        case 0x2f4cfcu: goto label_2f4cfc;
        case 0x2f4d00u: goto label_2f4d00;
        case 0x2f4d04u: goto label_2f4d04;
        case 0x2f4d08u: goto label_2f4d08;
        case 0x2f4d0cu: goto label_2f4d0c;
        case 0x2f4d10u: goto label_2f4d10;
        case 0x2f4d14u: goto label_2f4d14;
        case 0x2f4d18u: goto label_2f4d18;
        case 0x2f4d1cu: goto label_2f4d1c;
        case 0x2f4d20u: goto label_2f4d20;
        case 0x2f4d24u: goto label_2f4d24;
        case 0x2f4d28u: goto label_2f4d28;
        case 0x2f4d2cu: goto label_2f4d2c;
        case 0x2f4d30u: goto label_2f4d30;
        case 0x2f4d34u: goto label_2f4d34;
        case 0x2f4d38u: goto label_2f4d38;
        case 0x2f4d3cu: goto label_2f4d3c;
        case 0x2f4d40u: goto label_2f4d40;
        case 0x2f4d44u: goto label_2f4d44;
        case 0x2f4d48u: goto label_2f4d48;
        case 0x2f4d4cu: goto label_2f4d4c;
        case 0x2f4d50u: goto label_2f4d50;
        case 0x2f4d54u: goto label_2f4d54;
        case 0x2f4d58u: goto label_2f4d58;
        case 0x2f4d5cu: goto label_2f4d5c;
        case 0x2f4d60u: goto label_2f4d60;
        case 0x2f4d64u: goto label_2f4d64;
        case 0x2f4d68u: goto label_2f4d68;
        case 0x2f4d6cu: goto label_2f4d6c;
        case 0x2f4d70u: goto label_2f4d70;
        case 0x2f4d74u: goto label_2f4d74;
        case 0x2f4d78u: goto label_2f4d78;
        case 0x2f4d7cu: goto label_2f4d7c;
        case 0x2f4d80u: goto label_2f4d80;
        case 0x2f4d84u: goto label_2f4d84;
        case 0x2f4d88u: goto label_2f4d88;
        case 0x2f4d8cu: goto label_2f4d8c;
        case 0x2f4d90u: goto label_2f4d90;
        case 0x2f4d94u: goto label_2f4d94;
        case 0x2f4d98u: goto label_2f4d98;
        case 0x2f4d9cu: goto label_2f4d9c;
        case 0x2f4da0u: goto label_2f4da0;
        case 0x2f4da4u: goto label_2f4da4;
        case 0x2f4da8u: goto label_2f4da8;
        case 0x2f4dacu: goto label_2f4dac;
        case 0x2f4db0u: goto label_2f4db0;
        case 0x2f4db4u: goto label_2f4db4;
        case 0x2f4db8u: goto label_2f4db8;
        case 0x2f4dbcu: goto label_2f4dbc;
        case 0x2f4dc0u: goto label_2f4dc0;
        case 0x2f4dc4u: goto label_2f4dc4;
        case 0x2f4dc8u: goto label_2f4dc8;
        case 0x2f4dccu: goto label_2f4dcc;
        case 0x2f4dd0u: goto label_2f4dd0;
        case 0x2f4dd4u: goto label_2f4dd4;
        case 0x2f4dd8u: goto label_2f4dd8;
        case 0x2f4ddcu: goto label_2f4ddc;
        case 0x2f4de0u: goto label_2f4de0;
        case 0x2f4de4u: goto label_2f4de4;
        case 0x2f4de8u: goto label_2f4de8;
        case 0x2f4decu: goto label_2f4dec;
        case 0x2f4df0u: goto label_2f4df0;
        case 0x2f4df4u: goto label_2f4df4;
        case 0x2f4df8u: goto label_2f4df8;
        case 0x2f4dfcu: goto label_2f4dfc;
        case 0x2f4e00u: goto label_2f4e00;
        case 0x2f4e04u: goto label_2f4e04;
        case 0x2f4e08u: goto label_2f4e08;
        case 0x2f4e0cu: goto label_2f4e0c;
        case 0x2f4e10u: goto label_2f4e10;
        case 0x2f4e14u: goto label_2f4e14;
        case 0x2f4e18u: goto label_2f4e18;
        case 0x2f4e1cu: goto label_2f4e1c;
        case 0x2f4e20u: goto label_2f4e20;
        case 0x2f4e24u: goto label_2f4e24;
        case 0x2f4e28u: goto label_2f4e28;
        case 0x2f4e2cu: goto label_2f4e2c;
        case 0x2f4e30u: goto label_2f4e30;
        case 0x2f4e34u: goto label_2f4e34;
        case 0x2f4e38u: goto label_2f4e38;
        case 0x2f4e3cu: goto label_2f4e3c;
        case 0x2f4e40u: goto label_2f4e40;
        case 0x2f4e44u: goto label_2f4e44;
        case 0x2f4e48u: goto label_2f4e48;
        case 0x2f4e4cu: goto label_2f4e4c;
        case 0x2f4e50u: goto label_2f4e50;
        case 0x2f4e54u: goto label_2f4e54;
        case 0x2f4e58u: goto label_2f4e58;
        case 0x2f4e5cu: goto label_2f4e5c;
        case 0x2f4e60u: goto label_2f4e60;
        case 0x2f4e64u: goto label_2f4e64;
        case 0x2f4e68u: goto label_2f4e68;
        case 0x2f4e6cu: goto label_2f4e6c;
        case 0x2f4e70u: goto label_2f4e70;
        case 0x2f4e74u: goto label_2f4e74;
        case 0x2f4e78u: goto label_2f4e78;
        case 0x2f4e7cu: goto label_2f4e7c;
        case 0x2f4e80u: goto label_2f4e80;
        case 0x2f4e84u: goto label_2f4e84;
        case 0x2f4e88u: goto label_2f4e88;
        case 0x2f4e8cu: goto label_2f4e8c;
        case 0x2f4e90u: goto label_2f4e90;
        case 0x2f4e94u: goto label_2f4e94;
        case 0x2f4e98u: goto label_2f4e98;
        case 0x2f4e9cu: goto label_2f4e9c;
        case 0x2f4ea0u: goto label_2f4ea0;
        case 0x2f4ea4u: goto label_2f4ea4;
        case 0x2f4ea8u: goto label_2f4ea8;
        case 0x2f4eacu: goto label_2f4eac;
        case 0x2f4eb0u: goto label_2f4eb0;
        case 0x2f4eb4u: goto label_2f4eb4;
        case 0x2f4eb8u: goto label_2f4eb8;
        case 0x2f4ebcu: goto label_2f4ebc;
        case 0x2f4ec0u: goto label_2f4ec0;
        case 0x2f4ec4u: goto label_2f4ec4;
        case 0x2f4ec8u: goto label_2f4ec8;
        case 0x2f4eccu: goto label_2f4ecc;
        case 0x2f4ed0u: goto label_2f4ed0;
        case 0x2f4ed4u: goto label_2f4ed4;
        case 0x2f4ed8u: goto label_2f4ed8;
        case 0x2f4edcu: goto label_2f4edc;
        case 0x2f4ee0u: goto label_2f4ee0;
        case 0x2f4ee4u: goto label_2f4ee4;
        case 0x2f4ee8u: goto label_2f4ee8;
        case 0x2f4eecu: goto label_2f4eec;
        case 0x2f4ef0u: goto label_2f4ef0;
        case 0x2f4ef4u: goto label_2f4ef4;
        case 0x2f4ef8u: goto label_2f4ef8;
        case 0x2f4efcu: goto label_2f4efc;
        case 0x2f4f00u: goto label_2f4f00;
        case 0x2f4f04u: goto label_2f4f04;
        case 0x2f4f08u: goto label_2f4f08;
        case 0x2f4f0cu: goto label_2f4f0c;
        case 0x2f4f10u: goto label_2f4f10;
        case 0x2f4f14u: goto label_2f4f14;
        case 0x2f4f18u: goto label_2f4f18;
        case 0x2f4f1cu: goto label_2f4f1c;
        case 0x2f4f20u: goto label_2f4f20;
        case 0x2f4f24u: goto label_2f4f24;
        case 0x2f4f28u: goto label_2f4f28;
        case 0x2f4f2cu: goto label_2f4f2c;
        case 0x2f4f30u: goto label_2f4f30;
        case 0x2f4f34u: goto label_2f4f34;
        case 0x2f4f38u: goto label_2f4f38;
        case 0x2f4f3cu: goto label_2f4f3c;
        case 0x2f4f40u: goto label_2f4f40;
        case 0x2f4f44u: goto label_2f4f44;
        case 0x2f4f48u: goto label_2f4f48;
        case 0x2f4f4cu: goto label_2f4f4c;
        case 0x2f4f50u: goto label_2f4f50;
        case 0x2f4f54u: goto label_2f4f54;
        case 0x2f4f58u: goto label_2f4f58;
        case 0x2f4f5cu: goto label_2f4f5c;
        case 0x2f4f60u: goto label_2f4f60;
        case 0x2f4f64u: goto label_2f4f64;
        case 0x2f4f68u: goto label_2f4f68;
        case 0x2f4f6cu: goto label_2f4f6c;
        case 0x2f4f70u: goto label_2f4f70;
        case 0x2f4f74u: goto label_2f4f74;
        case 0x2f4f78u: goto label_2f4f78;
        case 0x2f4f7cu: goto label_2f4f7c;
        case 0x2f4f80u: goto label_2f4f80;
        case 0x2f4f84u: goto label_2f4f84;
        case 0x2f4f88u: goto label_2f4f88;
        case 0x2f4f8cu: goto label_2f4f8c;
        case 0x2f4f90u: goto label_2f4f90;
        case 0x2f4f94u: goto label_2f4f94;
        case 0x2f4f98u: goto label_2f4f98;
        case 0x2f4f9cu: goto label_2f4f9c;
        case 0x2f4fa0u: goto label_2f4fa0;
        case 0x2f4fa4u: goto label_2f4fa4;
        case 0x2f4fa8u: goto label_2f4fa8;
        case 0x2f4facu: goto label_2f4fac;
        case 0x2f4fb0u: goto label_2f4fb0;
        case 0x2f4fb4u: goto label_2f4fb4;
        case 0x2f4fb8u: goto label_2f4fb8;
        case 0x2f4fbcu: goto label_2f4fbc;
        case 0x2f4fc0u: goto label_2f4fc0;
        case 0x2f4fc4u: goto label_2f4fc4;
        case 0x2f4fc8u: goto label_2f4fc8;
        case 0x2f4fccu: goto label_2f4fcc;
        case 0x2f4fd0u: goto label_2f4fd0;
        case 0x2f4fd4u: goto label_2f4fd4;
        case 0x2f4fd8u: goto label_2f4fd8;
        case 0x2f4fdcu: goto label_2f4fdc;
        case 0x2f4fe0u: goto label_2f4fe0;
        case 0x2f4fe4u: goto label_2f4fe4;
        case 0x2f4fe8u: goto label_2f4fe8;
        case 0x2f4fecu: goto label_2f4fec;
        case 0x2f4ff0u: goto label_2f4ff0;
        case 0x2f4ff4u: goto label_2f4ff4;
        case 0x2f4ff8u: goto label_2f4ff8;
        case 0x2f4ffcu: goto label_2f4ffc;
        case 0x2f5000u: goto label_2f5000;
        case 0x2f5004u: goto label_2f5004;
        case 0x2f5008u: goto label_2f5008;
        case 0x2f500cu: goto label_2f500c;
        case 0x2f5010u: goto label_2f5010;
        case 0x2f5014u: goto label_2f5014;
        case 0x2f5018u: goto label_2f5018;
        case 0x2f501cu: goto label_2f501c;
        case 0x2f5020u: goto label_2f5020;
        case 0x2f5024u: goto label_2f5024;
        case 0x2f5028u: goto label_2f5028;
        case 0x2f502cu: goto label_2f502c;
        case 0x2f5030u: goto label_2f5030;
        case 0x2f5034u: goto label_2f5034;
        case 0x2f5038u: goto label_2f5038;
        case 0x2f503cu: goto label_2f503c;
        case 0x2f5040u: goto label_2f5040;
        case 0x2f5044u: goto label_2f5044;
        case 0x2f5048u: goto label_2f5048;
        case 0x2f504cu: goto label_2f504c;
        case 0x2f5050u: goto label_2f5050;
        case 0x2f5054u: goto label_2f5054;
        case 0x2f5058u: goto label_2f5058;
        case 0x2f505cu: goto label_2f505c;
        case 0x2f5060u: goto label_2f5060;
        case 0x2f5064u: goto label_2f5064;
        case 0x2f5068u: goto label_2f5068;
        case 0x2f506cu: goto label_2f506c;
        case 0x2f5070u: goto label_2f5070;
        case 0x2f5074u: goto label_2f5074;
        case 0x2f5078u: goto label_2f5078;
        case 0x2f507cu: goto label_2f507c;
        case 0x2f5080u: goto label_2f5080;
        case 0x2f5084u: goto label_2f5084;
        case 0x2f5088u: goto label_2f5088;
        case 0x2f508cu: goto label_2f508c;
        case 0x2f5090u: goto label_2f5090;
        case 0x2f5094u: goto label_2f5094;
        case 0x2f5098u: goto label_2f5098;
        case 0x2f509cu: goto label_2f509c;
        case 0x2f50a0u: goto label_2f50a0;
        case 0x2f50a4u: goto label_2f50a4;
        case 0x2f50a8u: goto label_2f50a8;
        case 0x2f50acu: goto label_2f50ac;
        case 0x2f50b0u: goto label_2f50b0;
        case 0x2f50b4u: goto label_2f50b4;
        case 0x2f50b8u: goto label_2f50b8;
        case 0x2f50bcu: goto label_2f50bc;
        case 0x2f50c0u: goto label_2f50c0;
        case 0x2f50c4u: goto label_2f50c4;
        case 0x2f50c8u: goto label_2f50c8;
        case 0x2f50ccu: goto label_2f50cc;
        case 0x2f50d0u: goto label_2f50d0;
        case 0x2f50d4u: goto label_2f50d4;
        case 0x2f50d8u: goto label_2f50d8;
        case 0x2f50dcu: goto label_2f50dc;
        case 0x2f50e0u: goto label_2f50e0;
        case 0x2f50e4u: goto label_2f50e4;
        case 0x2f50e8u: goto label_2f50e8;
        case 0x2f50ecu: goto label_2f50ec;
        case 0x2f50f0u: goto label_2f50f0;
        case 0x2f50f4u: goto label_2f50f4;
        case 0x2f50f8u: goto label_2f50f8;
        case 0x2f50fcu: goto label_2f50fc;
        case 0x2f5100u: goto label_2f5100;
        case 0x2f5104u: goto label_2f5104;
        case 0x2f5108u: goto label_2f5108;
        case 0x2f510cu: goto label_2f510c;
        case 0x2f5110u: goto label_2f5110;
        case 0x2f5114u: goto label_2f5114;
        case 0x2f5118u: goto label_2f5118;
        case 0x2f511cu: goto label_2f511c;
        case 0x2f5120u: goto label_2f5120;
        case 0x2f5124u: goto label_2f5124;
        case 0x2f5128u: goto label_2f5128;
        case 0x2f512cu: goto label_2f512c;
        case 0x2f5130u: goto label_2f5130;
        case 0x2f5134u: goto label_2f5134;
        case 0x2f5138u: goto label_2f5138;
        case 0x2f513cu: goto label_2f513c;
        case 0x2f5140u: goto label_2f5140;
        case 0x2f5144u: goto label_2f5144;
        case 0x2f5148u: goto label_2f5148;
        case 0x2f514cu: goto label_2f514c;
        case 0x2f5150u: goto label_2f5150;
        case 0x2f5154u: goto label_2f5154;
        case 0x2f5158u: goto label_2f5158;
        case 0x2f515cu: goto label_2f515c;
        case 0x2f5160u: goto label_2f5160;
        case 0x2f5164u: goto label_2f5164;
        case 0x2f5168u: goto label_2f5168;
        case 0x2f516cu: goto label_2f516c;
        case 0x2f5170u: goto label_2f5170;
        case 0x2f5174u: goto label_2f5174;
        case 0x2f5178u: goto label_2f5178;
        case 0x2f517cu: goto label_2f517c;
        case 0x2f5180u: goto label_2f5180;
        case 0x2f5184u: goto label_2f5184;
        case 0x2f5188u: goto label_2f5188;
        case 0x2f518cu: goto label_2f518c;
        case 0x2f5190u: goto label_2f5190;
        case 0x2f5194u: goto label_2f5194;
        case 0x2f5198u: goto label_2f5198;
        case 0x2f519cu: goto label_2f519c;
        case 0x2f51a0u: goto label_2f51a0;
        case 0x2f51a4u: goto label_2f51a4;
        case 0x2f51a8u: goto label_2f51a8;
        case 0x2f51acu: goto label_2f51ac;
        case 0x2f51b0u: goto label_2f51b0;
        case 0x2f51b4u: goto label_2f51b4;
        case 0x2f51b8u: goto label_2f51b8;
        case 0x2f51bcu: goto label_2f51bc;
        case 0x2f51c0u: goto label_2f51c0;
        case 0x2f51c4u: goto label_2f51c4;
        case 0x2f51c8u: goto label_2f51c8;
        case 0x2f51ccu: goto label_2f51cc;
        case 0x2f51d0u: goto label_2f51d0;
        case 0x2f51d4u: goto label_2f51d4;
        case 0x2f51d8u: goto label_2f51d8;
        case 0x2f51dcu: goto label_2f51dc;
        case 0x2f51e0u: goto label_2f51e0;
        case 0x2f51e4u: goto label_2f51e4;
        case 0x2f51e8u: goto label_2f51e8;
        case 0x2f51ecu: goto label_2f51ec;
        case 0x2f51f0u: goto label_2f51f0;
        case 0x2f51f4u: goto label_2f51f4;
        case 0x2f51f8u: goto label_2f51f8;
        case 0x2f51fcu: goto label_2f51fc;
        case 0x2f5200u: goto label_2f5200;
        case 0x2f5204u: goto label_2f5204;
        case 0x2f5208u: goto label_2f5208;
        case 0x2f520cu: goto label_2f520c;
        case 0x2f5210u: goto label_2f5210;
        case 0x2f5214u: goto label_2f5214;
        case 0x2f5218u: goto label_2f5218;
        case 0x2f521cu: goto label_2f521c;
        case 0x2f5220u: goto label_2f5220;
        case 0x2f5224u: goto label_2f5224;
        case 0x2f5228u: goto label_2f5228;
        case 0x2f522cu: goto label_2f522c;
        case 0x2f5230u: goto label_2f5230;
        case 0x2f5234u: goto label_2f5234;
        case 0x2f5238u: goto label_2f5238;
        case 0x2f523cu: goto label_2f523c;
        case 0x2f5240u: goto label_2f5240;
        case 0x2f5244u: goto label_2f5244;
        case 0x2f5248u: goto label_2f5248;
        case 0x2f524cu: goto label_2f524c;
        case 0x2f5250u: goto label_2f5250;
        case 0x2f5254u: goto label_2f5254;
        case 0x2f5258u: goto label_2f5258;
        case 0x2f525cu: goto label_2f525c;
        case 0x2f5260u: goto label_2f5260;
        case 0x2f5264u: goto label_2f5264;
        case 0x2f5268u: goto label_2f5268;
        case 0x2f526cu: goto label_2f526c;
        case 0x2f5270u: goto label_2f5270;
        case 0x2f5274u: goto label_2f5274;
        case 0x2f5278u: goto label_2f5278;
        case 0x2f527cu: goto label_2f527c;
        case 0x2f5280u: goto label_2f5280;
        case 0x2f5284u: goto label_2f5284;
        case 0x2f5288u: goto label_2f5288;
        case 0x2f528cu: goto label_2f528c;
        case 0x2f5290u: goto label_2f5290;
        case 0x2f5294u: goto label_2f5294;
        case 0x2f5298u: goto label_2f5298;
        case 0x2f529cu: goto label_2f529c;
        case 0x2f52a0u: goto label_2f52a0;
        case 0x2f52a4u: goto label_2f52a4;
        case 0x2f52a8u: goto label_2f52a8;
        case 0x2f52acu: goto label_2f52ac;
        case 0x2f52b0u: goto label_2f52b0;
        case 0x2f52b4u: goto label_2f52b4;
        case 0x2f52b8u: goto label_2f52b8;
        case 0x2f52bcu: goto label_2f52bc;
        case 0x2f52c0u: goto label_2f52c0;
        case 0x2f52c4u: goto label_2f52c4;
        case 0x2f52c8u: goto label_2f52c8;
        case 0x2f52ccu: goto label_2f52cc;
        case 0x2f52d0u: goto label_2f52d0;
        case 0x2f52d4u: goto label_2f52d4;
        case 0x2f52d8u: goto label_2f52d8;
        case 0x2f52dcu: goto label_2f52dc;
        case 0x2f52e0u: goto label_2f52e0;
        case 0x2f52e4u: goto label_2f52e4;
        case 0x2f52e8u: goto label_2f52e8;
        case 0x2f52ecu: goto label_2f52ec;
        case 0x2f52f0u: goto label_2f52f0;
        case 0x2f52f4u: goto label_2f52f4;
        case 0x2f52f8u: goto label_2f52f8;
        case 0x2f52fcu: goto label_2f52fc;
        case 0x2f5300u: goto label_2f5300;
        case 0x2f5304u: goto label_2f5304;
        case 0x2f5308u: goto label_2f5308;
        case 0x2f530cu: goto label_2f530c;
        case 0x2f5310u: goto label_2f5310;
        case 0x2f5314u: goto label_2f5314;
        case 0x2f5318u: goto label_2f5318;
        case 0x2f531cu: goto label_2f531c;
        case 0x2f5320u: goto label_2f5320;
        case 0x2f5324u: goto label_2f5324;
        case 0x2f5328u: goto label_2f5328;
        case 0x2f532cu: goto label_2f532c;
        case 0x2f5330u: goto label_2f5330;
        case 0x2f5334u: goto label_2f5334;
        case 0x2f5338u: goto label_2f5338;
        case 0x2f533cu: goto label_2f533c;
        case 0x2f5340u: goto label_2f5340;
        case 0x2f5344u: goto label_2f5344;
        case 0x2f5348u: goto label_2f5348;
        case 0x2f534cu: goto label_2f534c;
        case 0x2f5350u: goto label_2f5350;
        case 0x2f5354u: goto label_2f5354;
        case 0x2f5358u: goto label_2f5358;
        case 0x2f535cu: goto label_2f535c;
        case 0x2f5360u: goto label_2f5360;
        case 0x2f5364u: goto label_2f5364;
        case 0x2f5368u: goto label_2f5368;
        case 0x2f536cu: goto label_2f536c;
        case 0x2f5370u: goto label_2f5370;
        case 0x2f5374u: goto label_2f5374;
        case 0x2f5378u: goto label_2f5378;
        case 0x2f537cu: goto label_2f537c;
        case 0x2f5380u: goto label_2f5380;
        case 0x2f5384u: goto label_2f5384;
        case 0x2f5388u: goto label_2f5388;
        case 0x2f538cu: goto label_2f538c;
        case 0x2f5390u: goto label_2f5390;
        case 0x2f5394u: goto label_2f5394;
        case 0x2f5398u: goto label_2f5398;
        case 0x2f539cu: goto label_2f539c;
        case 0x2f53a0u: goto label_2f53a0;
        case 0x2f53a4u: goto label_2f53a4;
        case 0x2f53a8u: goto label_2f53a8;
        case 0x2f53acu: goto label_2f53ac;
        case 0x2f53b0u: goto label_2f53b0;
        case 0x2f53b4u: goto label_2f53b4;
        case 0x2f53b8u: goto label_2f53b8;
        case 0x2f53bcu: goto label_2f53bc;
        case 0x2f53c0u: goto label_2f53c0;
        case 0x2f53c4u: goto label_2f53c4;
        case 0x2f53c8u: goto label_2f53c8;
        case 0x2f53ccu: goto label_2f53cc;
        case 0x2f53d0u: goto label_2f53d0;
        case 0x2f53d4u: goto label_2f53d4;
        case 0x2f53d8u: goto label_2f53d8;
        case 0x2f53dcu: goto label_2f53dc;
        case 0x2f53e0u: goto label_2f53e0;
        case 0x2f53e4u: goto label_2f53e4;
        case 0x2f53e8u: goto label_2f53e8;
        case 0x2f53ecu: goto label_2f53ec;
        case 0x2f53f0u: goto label_2f53f0;
        case 0x2f53f4u: goto label_2f53f4;
        case 0x2f53f8u: goto label_2f53f8;
        case 0x2f53fcu: goto label_2f53fc;
        case 0x2f5400u: goto label_2f5400;
        case 0x2f5404u: goto label_2f5404;
        case 0x2f5408u: goto label_2f5408;
        case 0x2f540cu: goto label_2f540c;
        case 0x2f5410u: goto label_2f5410;
        case 0x2f5414u: goto label_2f5414;
        case 0x2f5418u: goto label_2f5418;
        case 0x2f541cu: goto label_2f541c;
        case 0x2f5420u: goto label_2f5420;
        case 0x2f5424u: goto label_2f5424;
        case 0x2f5428u: goto label_2f5428;
        case 0x2f542cu: goto label_2f542c;
        case 0x2f5430u: goto label_2f5430;
        case 0x2f5434u: goto label_2f5434;
        case 0x2f5438u: goto label_2f5438;
        case 0x2f543cu: goto label_2f543c;
        case 0x2f5440u: goto label_2f5440;
        case 0x2f5444u: goto label_2f5444;
        case 0x2f5448u: goto label_2f5448;
        case 0x2f544cu: goto label_2f544c;
        case 0x2f5450u: goto label_2f5450;
        case 0x2f5454u: goto label_2f5454;
        case 0x2f5458u: goto label_2f5458;
        case 0x2f545cu: goto label_2f545c;
        case 0x2f5460u: goto label_2f5460;
        case 0x2f5464u: goto label_2f5464;
        case 0x2f5468u: goto label_2f5468;
        case 0x2f546cu: goto label_2f546c;
        case 0x2f5470u: goto label_2f5470;
        case 0x2f5474u: goto label_2f5474;
        case 0x2f5478u: goto label_2f5478;
        case 0x2f547cu: goto label_2f547c;
        case 0x2f5480u: goto label_2f5480;
        case 0x2f5484u: goto label_2f5484;
        case 0x2f5488u: goto label_2f5488;
        case 0x2f548cu: goto label_2f548c;
        case 0x2f5490u: goto label_2f5490;
        case 0x2f5494u: goto label_2f5494;
        case 0x2f5498u: goto label_2f5498;
        case 0x2f549cu: goto label_2f549c;
        case 0x2f54a0u: goto label_2f54a0;
        case 0x2f54a4u: goto label_2f54a4;
        case 0x2f54a8u: goto label_2f54a8;
        case 0x2f54acu: goto label_2f54ac;
        case 0x2f54b0u: goto label_2f54b0;
        case 0x2f54b4u: goto label_2f54b4;
        case 0x2f54b8u: goto label_2f54b8;
        case 0x2f54bcu: goto label_2f54bc;
        case 0x2f54c0u: goto label_2f54c0;
        case 0x2f54c4u: goto label_2f54c4;
        case 0x2f54c8u: goto label_2f54c8;
        case 0x2f54ccu: goto label_2f54cc;
        case 0x2f54d0u: goto label_2f54d0;
        case 0x2f54d4u: goto label_2f54d4;
        case 0x2f54d8u: goto label_2f54d8;
        case 0x2f54dcu: goto label_2f54dc;
        case 0x2f54e0u: goto label_2f54e0;
        case 0x2f54e4u: goto label_2f54e4;
        case 0x2f54e8u: goto label_2f54e8;
        case 0x2f54ecu: goto label_2f54ec;
        case 0x2f54f0u: goto label_2f54f0;
        case 0x2f54f4u: goto label_2f54f4;
        case 0x2f54f8u: goto label_2f54f8;
        case 0x2f54fcu: goto label_2f54fc;
        case 0x2f5500u: goto label_2f5500;
        case 0x2f5504u: goto label_2f5504;
        case 0x2f5508u: goto label_2f5508;
        case 0x2f550cu: goto label_2f550c;
        case 0x2f5510u: goto label_2f5510;
        case 0x2f5514u: goto label_2f5514;
        case 0x2f5518u: goto label_2f5518;
        case 0x2f551cu: goto label_2f551c;
        case 0x2f5520u: goto label_2f5520;
        case 0x2f5524u: goto label_2f5524;
        case 0x2f5528u: goto label_2f5528;
        case 0x2f552cu: goto label_2f552c;
        case 0x2f5530u: goto label_2f5530;
        case 0x2f5534u: goto label_2f5534;
        case 0x2f5538u: goto label_2f5538;
        case 0x2f553cu: goto label_2f553c;
        case 0x2f5540u: goto label_2f5540;
        case 0x2f5544u: goto label_2f5544;
        case 0x2f5548u: goto label_2f5548;
        case 0x2f554cu: goto label_2f554c;
        case 0x2f5550u: goto label_2f5550;
        case 0x2f5554u: goto label_2f5554;
        case 0x2f5558u: goto label_2f5558;
        case 0x2f555cu: goto label_2f555c;
        case 0x2f5560u: goto label_2f5560;
        case 0x2f5564u: goto label_2f5564;
        case 0x2f5568u: goto label_2f5568;
        case 0x2f556cu: goto label_2f556c;
        case 0x2f5570u: goto label_2f5570;
        case 0x2f5574u: goto label_2f5574;
        case 0x2f5578u: goto label_2f5578;
        case 0x2f557cu: goto label_2f557c;
        case 0x2f5580u: goto label_2f5580;
        case 0x2f5584u: goto label_2f5584;
        case 0x2f5588u: goto label_2f5588;
        case 0x2f558cu: goto label_2f558c;
        case 0x2f5590u: goto label_2f5590;
        case 0x2f5594u: goto label_2f5594;
        case 0x2f5598u: goto label_2f5598;
        case 0x2f559cu: goto label_2f559c;
        case 0x2f55a0u: goto label_2f55a0;
        case 0x2f55a4u: goto label_2f55a4;
        case 0x2f55a8u: goto label_2f55a8;
        case 0x2f55acu: goto label_2f55ac;
        case 0x2f55b0u: goto label_2f55b0;
        case 0x2f55b4u: goto label_2f55b4;
        case 0x2f55b8u: goto label_2f55b8;
        case 0x2f55bcu: goto label_2f55bc;
        case 0x2f55c0u: goto label_2f55c0;
        case 0x2f55c4u: goto label_2f55c4;
        case 0x2f55c8u: goto label_2f55c8;
        case 0x2f55ccu: goto label_2f55cc;
        case 0x2f55d0u: goto label_2f55d0;
        case 0x2f55d4u: goto label_2f55d4;
        case 0x2f55d8u: goto label_2f55d8;
        case 0x2f55dcu: goto label_2f55dc;
        case 0x2f55e0u: goto label_2f55e0;
        case 0x2f55e4u: goto label_2f55e4;
        case 0x2f55e8u: goto label_2f55e8;
        case 0x2f55ecu: goto label_2f55ec;
        case 0x2f55f0u: goto label_2f55f0;
        case 0x2f55f4u: goto label_2f55f4;
        case 0x2f55f8u: goto label_2f55f8;
        case 0x2f55fcu: goto label_2f55fc;
        case 0x2f5600u: goto label_2f5600;
        case 0x2f5604u: goto label_2f5604;
        case 0x2f5608u: goto label_2f5608;
        case 0x2f560cu: goto label_2f560c;
        case 0x2f5610u: goto label_2f5610;
        case 0x2f5614u: goto label_2f5614;
        case 0x2f5618u: goto label_2f5618;
        case 0x2f561cu: goto label_2f561c;
        case 0x2f5620u: goto label_2f5620;
        case 0x2f5624u: goto label_2f5624;
        case 0x2f5628u: goto label_2f5628;
        case 0x2f562cu: goto label_2f562c;
        case 0x2f5630u: goto label_2f5630;
        case 0x2f5634u: goto label_2f5634;
        case 0x2f5638u: goto label_2f5638;
        case 0x2f563cu: goto label_2f563c;
        case 0x2f5640u: goto label_2f5640;
        case 0x2f5644u: goto label_2f5644;
        case 0x2f5648u: goto label_2f5648;
        case 0x2f564cu: goto label_2f564c;
        case 0x2f5650u: goto label_2f5650;
        case 0x2f5654u: goto label_2f5654;
        case 0x2f5658u: goto label_2f5658;
        case 0x2f565cu: goto label_2f565c;
        case 0x2f5660u: goto label_2f5660;
        case 0x2f5664u: goto label_2f5664;
        case 0x2f5668u: goto label_2f5668;
        case 0x2f566cu: goto label_2f566c;
        case 0x2f5670u: goto label_2f5670;
        case 0x2f5674u: goto label_2f5674;
        case 0x2f5678u: goto label_2f5678;
        case 0x2f567cu: goto label_2f567c;
        case 0x2f5680u: goto label_2f5680;
        case 0x2f5684u: goto label_2f5684;
        case 0x2f5688u: goto label_2f5688;
        case 0x2f568cu: goto label_2f568c;
        case 0x2f5690u: goto label_2f5690;
        case 0x2f5694u: goto label_2f5694;
        case 0x2f5698u: goto label_2f5698;
        case 0x2f569cu: goto label_2f569c;
        case 0x2f56a0u: goto label_2f56a0;
        case 0x2f56a4u: goto label_2f56a4;
        case 0x2f56a8u: goto label_2f56a8;
        case 0x2f56acu: goto label_2f56ac;
        case 0x2f56b0u: goto label_2f56b0;
        case 0x2f56b4u: goto label_2f56b4;
        case 0x2f56b8u: goto label_2f56b8;
        case 0x2f56bcu: goto label_2f56bc;
        case 0x2f56c0u: goto label_2f56c0;
        case 0x2f56c4u: goto label_2f56c4;
        case 0x2f56c8u: goto label_2f56c8;
        case 0x2f56ccu: goto label_2f56cc;
        case 0x2f56d0u: goto label_2f56d0;
        case 0x2f56d4u: goto label_2f56d4;
        case 0x2f56d8u: goto label_2f56d8;
        case 0x2f56dcu: goto label_2f56dc;
        case 0x2f56e0u: goto label_2f56e0;
        case 0x2f56e4u: goto label_2f56e4;
        case 0x2f56e8u: goto label_2f56e8;
        case 0x2f56ecu: goto label_2f56ec;
        case 0x2f56f0u: goto label_2f56f0;
        case 0x2f56f4u: goto label_2f56f4;
        case 0x2f56f8u: goto label_2f56f8;
        case 0x2f56fcu: goto label_2f56fc;
        case 0x2f5700u: goto label_2f5700;
        case 0x2f5704u: goto label_2f5704;
        case 0x2f5708u: goto label_2f5708;
        case 0x2f570cu: goto label_2f570c;
        case 0x2f5710u: goto label_2f5710;
        case 0x2f5714u: goto label_2f5714;
        case 0x2f5718u: goto label_2f5718;
        case 0x2f571cu: goto label_2f571c;
        case 0x2f5720u: goto label_2f5720;
        case 0x2f5724u: goto label_2f5724;
        case 0x2f5728u: goto label_2f5728;
        case 0x2f572cu: goto label_2f572c;
        case 0x2f5730u: goto label_2f5730;
        case 0x2f5734u: goto label_2f5734;
        case 0x2f5738u: goto label_2f5738;
        case 0x2f573cu: goto label_2f573c;
        case 0x2f5740u: goto label_2f5740;
        case 0x2f5744u: goto label_2f5744;
        case 0x2f5748u: goto label_2f5748;
        case 0x2f574cu: goto label_2f574c;
        case 0x2f5750u: goto label_2f5750;
        case 0x2f5754u: goto label_2f5754;
        case 0x2f5758u: goto label_2f5758;
        case 0x2f575cu: goto label_2f575c;
        case 0x2f5760u: goto label_2f5760;
        case 0x2f5764u: goto label_2f5764;
        case 0x2f5768u: goto label_2f5768;
        case 0x2f576cu: goto label_2f576c;
        case 0x2f5770u: goto label_2f5770;
        case 0x2f5774u: goto label_2f5774;
        case 0x2f5778u: goto label_2f5778;
        case 0x2f577cu: goto label_2f577c;
        case 0x2f5780u: goto label_2f5780;
        case 0x2f5784u: goto label_2f5784;
        case 0x2f5788u: goto label_2f5788;
        case 0x2f578cu: goto label_2f578c;
        case 0x2f5790u: goto label_2f5790;
        case 0x2f5794u: goto label_2f5794;
        case 0x2f5798u: goto label_2f5798;
        case 0x2f579cu: goto label_2f579c;
        case 0x2f57a0u: goto label_2f57a0;
        case 0x2f57a4u: goto label_2f57a4;
        case 0x2f57a8u: goto label_2f57a8;
        case 0x2f57acu: goto label_2f57ac;
        case 0x2f57b0u: goto label_2f57b0;
        case 0x2f57b4u: goto label_2f57b4;
        case 0x2f57b8u: goto label_2f57b8;
        case 0x2f57bcu: goto label_2f57bc;
        case 0x2f57c0u: goto label_2f57c0;
        case 0x2f57c4u: goto label_2f57c4;
        case 0x2f57c8u: goto label_2f57c8;
        case 0x2f57ccu: goto label_2f57cc;
        case 0x2f57d0u: goto label_2f57d0;
        case 0x2f57d4u: goto label_2f57d4;
        case 0x2f57d8u: goto label_2f57d8;
        case 0x2f57dcu: goto label_2f57dc;
        case 0x2f57e0u: goto label_2f57e0;
        case 0x2f57e4u: goto label_2f57e4;
        case 0x2f57e8u: goto label_2f57e8;
        case 0x2f57ecu: goto label_2f57ec;
        case 0x2f57f0u: goto label_2f57f0;
        case 0x2f57f4u: goto label_2f57f4;
        case 0x2f57f8u: goto label_2f57f8;
        case 0x2f57fcu: goto label_2f57fc;
        case 0x2f5800u: goto label_2f5800;
        case 0x2f5804u: goto label_2f5804;
        case 0x2f5808u: goto label_2f5808;
        case 0x2f580cu: goto label_2f580c;
        case 0x2f5810u: goto label_2f5810;
        case 0x2f5814u: goto label_2f5814;
        case 0x2f5818u: goto label_2f5818;
        case 0x2f581cu: goto label_2f581c;
        case 0x2f5820u: goto label_2f5820;
        case 0x2f5824u: goto label_2f5824;
        case 0x2f5828u: goto label_2f5828;
        case 0x2f582cu: goto label_2f582c;
        case 0x2f5830u: goto label_2f5830;
        case 0x2f5834u: goto label_2f5834;
        case 0x2f5838u: goto label_2f5838;
        case 0x2f583cu: goto label_2f583c;
        case 0x2f5840u: goto label_2f5840;
        case 0x2f5844u: goto label_2f5844;
        case 0x2f5848u: goto label_2f5848;
        case 0x2f584cu: goto label_2f584c;
        case 0x2f5850u: goto label_2f5850;
        case 0x2f5854u: goto label_2f5854;
        case 0x2f5858u: goto label_2f5858;
        case 0x2f585cu: goto label_2f585c;
        case 0x2f5860u: goto label_2f5860;
        case 0x2f5864u: goto label_2f5864;
        case 0x2f5868u: goto label_2f5868;
        case 0x2f586cu: goto label_2f586c;
        case 0x2f5870u: goto label_2f5870;
        case 0x2f5874u: goto label_2f5874;
        case 0x2f5878u: goto label_2f5878;
        case 0x2f587cu: goto label_2f587c;
        case 0x2f5880u: goto label_2f5880;
        case 0x2f5884u: goto label_2f5884;
        case 0x2f5888u: goto label_2f5888;
        case 0x2f588cu: goto label_2f588c;
        case 0x2f5890u: goto label_2f5890;
        case 0x2f5894u: goto label_2f5894;
        case 0x2f5898u: goto label_2f5898;
        case 0x2f589cu: goto label_2f589c;
        case 0x2f58a0u: goto label_2f58a0;
        case 0x2f58a4u: goto label_2f58a4;
        case 0x2f58a8u: goto label_2f58a8;
        case 0x2f58acu: goto label_2f58ac;
        case 0x2f58b0u: goto label_2f58b0;
        case 0x2f58b4u: goto label_2f58b4;
        case 0x2f58b8u: goto label_2f58b8;
        case 0x2f58bcu: goto label_2f58bc;
        case 0x2f58c0u: goto label_2f58c0;
        case 0x2f58c4u: goto label_2f58c4;
        case 0x2f58c8u: goto label_2f58c8;
        case 0x2f58ccu: goto label_2f58cc;
        case 0x2f58d0u: goto label_2f58d0;
        case 0x2f58d4u: goto label_2f58d4;
        case 0x2f58d8u: goto label_2f58d8;
        case 0x2f58dcu: goto label_2f58dc;
        case 0x2f58e0u: goto label_2f58e0;
        case 0x2f58e4u: goto label_2f58e4;
        case 0x2f58e8u: goto label_2f58e8;
        case 0x2f58ecu: goto label_2f58ec;
        case 0x2f58f0u: goto label_2f58f0;
        case 0x2f58f4u: goto label_2f58f4;
        case 0x2f58f8u: goto label_2f58f8;
        case 0x2f58fcu: goto label_2f58fc;
        case 0x2f5900u: goto label_2f5900;
        case 0x2f5904u: goto label_2f5904;
        case 0x2f5908u: goto label_2f5908;
        case 0x2f590cu: goto label_2f590c;
        case 0x2f5910u: goto label_2f5910;
        case 0x2f5914u: goto label_2f5914;
        case 0x2f5918u: goto label_2f5918;
        case 0x2f591cu: goto label_2f591c;
        case 0x2f5920u: goto label_2f5920;
        case 0x2f5924u: goto label_2f5924;
        case 0x2f5928u: goto label_2f5928;
        case 0x2f592cu: goto label_2f592c;
        case 0x2f5930u: goto label_2f5930;
        case 0x2f5934u: goto label_2f5934;
        case 0x2f5938u: goto label_2f5938;
        case 0x2f593cu: goto label_2f593c;
        case 0x2f5940u: goto label_2f5940;
        case 0x2f5944u: goto label_2f5944;
        case 0x2f5948u: goto label_2f5948;
        case 0x2f594cu: goto label_2f594c;
        case 0x2f5950u: goto label_2f5950;
        case 0x2f5954u: goto label_2f5954;
        case 0x2f5958u: goto label_2f5958;
        case 0x2f595cu: goto label_2f595c;
        case 0x2f5960u: goto label_2f5960;
        case 0x2f5964u: goto label_2f5964;
        case 0x2f5968u: goto label_2f5968;
        case 0x2f596cu: goto label_2f596c;
        case 0x2f5970u: goto label_2f5970;
        case 0x2f5974u: goto label_2f5974;
        case 0x2f5978u: goto label_2f5978;
        case 0x2f597cu: goto label_2f597c;
        case 0x2f5980u: goto label_2f5980;
        case 0x2f5984u: goto label_2f5984;
        case 0x2f5988u: goto label_2f5988;
        case 0x2f598cu: goto label_2f598c;
        case 0x2f5990u: goto label_2f5990;
        case 0x2f5994u: goto label_2f5994;
        case 0x2f5998u: goto label_2f5998;
        case 0x2f599cu: goto label_2f599c;
        case 0x2f59a0u: goto label_2f59a0;
        case 0x2f59a4u: goto label_2f59a4;
        case 0x2f59a8u: goto label_2f59a8;
        case 0x2f59acu: goto label_2f59ac;
        case 0x2f59b0u: goto label_2f59b0;
        case 0x2f59b4u: goto label_2f59b4;
        case 0x2f59b8u: goto label_2f59b8;
        case 0x2f59bcu: goto label_2f59bc;
        case 0x2f59c0u: goto label_2f59c0;
        case 0x2f59c4u: goto label_2f59c4;
        case 0x2f59c8u: goto label_2f59c8;
        case 0x2f59ccu: goto label_2f59cc;
        case 0x2f59d0u: goto label_2f59d0;
        case 0x2f59d4u: goto label_2f59d4;
        case 0x2f59d8u: goto label_2f59d8;
        case 0x2f59dcu: goto label_2f59dc;
        case 0x2f59e0u: goto label_2f59e0;
        case 0x2f59e4u: goto label_2f59e4;
        case 0x2f59e8u: goto label_2f59e8;
        case 0x2f59ecu: goto label_2f59ec;
        case 0x2f59f0u: goto label_2f59f0;
        case 0x2f59f4u: goto label_2f59f4;
        case 0x2f59f8u: goto label_2f59f8;
        case 0x2f59fcu: goto label_2f59fc;
        case 0x2f5a00u: goto label_2f5a00;
        case 0x2f5a04u: goto label_2f5a04;
        case 0x2f5a08u: goto label_2f5a08;
        case 0x2f5a0cu: goto label_2f5a0c;
        case 0x2f5a10u: goto label_2f5a10;
        case 0x2f5a14u: goto label_2f5a14;
        case 0x2f5a18u: goto label_2f5a18;
        case 0x2f5a1cu: goto label_2f5a1c;
        case 0x2f5a20u: goto label_2f5a20;
        case 0x2f5a24u: goto label_2f5a24;
        case 0x2f5a28u: goto label_2f5a28;
        case 0x2f5a2cu: goto label_2f5a2c;
        case 0x2f5a30u: goto label_2f5a30;
        case 0x2f5a34u: goto label_2f5a34;
        case 0x2f5a38u: goto label_2f5a38;
        case 0x2f5a3cu: goto label_2f5a3c;
        case 0x2f5a40u: goto label_2f5a40;
        case 0x2f5a44u: goto label_2f5a44;
        case 0x2f5a48u: goto label_2f5a48;
        case 0x2f5a4cu: goto label_2f5a4c;
        case 0x2f5a50u: goto label_2f5a50;
        case 0x2f5a54u: goto label_2f5a54;
        case 0x2f5a58u: goto label_2f5a58;
        case 0x2f5a5cu: goto label_2f5a5c;
        case 0x2f5a60u: goto label_2f5a60;
        case 0x2f5a64u: goto label_2f5a64;
        case 0x2f5a68u: goto label_2f5a68;
        case 0x2f5a6cu: goto label_2f5a6c;
        case 0x2f5a70u: goto label_2f5a70;
        case 0x2f5a74u: goto label_2f5a74;
        case 0x2f5a78u: goto label_2f5a78;
        case 0x2f5a7cu: goto label_2f5a7c;
        case 0x2f5a80u: goto label_2f5a80;
        case 0x2f5a84u: goto label_2f5a84;
        case 0x2f5a88u: goto label_2f5a88;
        case 0x2f5a8cu: goto label_2f5a8c;
        case 0x2f5a90u: goto label_2f5a90;
        case 0x2f5a94u: goto label_2f5a94;
        case 0x2f5a98u: goto label_2f5a98;
        case 0x2f5a9cu: goto label_2f5a9c;
        case 0x2f5aa0u: goto label_2f5aa0;
        case 0x2f5aa4u: goto label_2f5aa4;
        case 0x2f5aa8u: goto label_2f5aa8;
        case 0x2f5aacu: goto label_2f5aac;
        case 0x2f5ab0u: goto label_2f5ab0;
        case 0x2f5ab4u: goto label_2f5ab4;
        case 0x2f5ab8u: goto label_2f5ab8;
        case 0x2f5abcu: goto label_2f5abc;
        case 0x2f5ac0u: goto label_2f5ac0;
        case 0x2f5ac4u: goto label_2f5ac4;
        case 0x2f5ac8u: goto label_2f5ac8;
        case 0x2f5accu: goto label_2f5acc;
        case 0x2f5ad0u: goto label_2f5ad0;
        case 0x2f5ad4u: goto label_2f5ad4;
        case 0x2f5ad8u: goto label_2f5ad8;
        case 0x2f5adcu: goto label_2f5adc;
        case 0x2f5ae0u: goto label_2f5ae0;
        case 0x2f5ae4u: goto label_2f5ae4;
        case 0x2f5ae8u: goto label_2f5ae8;
        case 0x2f5aecu: goto label_2f5aec;
        case 0x2f5af0u: goto label_2f5af0;
        case 0x2f5af4u: goto label_2f5af4;
        case 0x2f5af8u: goto label_2f5af8;
        case 0x2f5afcu: goto label_2f5afc;
        case 0x2f5b00u: goto label_2f5b00;
        case 0x2f5b04u: goto label_2f5b04;
        case 0x2f5b08u: goto label_2f5b08;
        case 0x2f5b0cu: goto label_2f5b0c;
        case 0x2f5b10u: goto label_2f5b10;
        case 0x2f5b14u: goto label_2f5b14;
        case 0x2f5b18u: goto label_2f5b18;
        case 0x2f5b1cu: goto label_2f5b1c;
        case 0x2f5b20u: goto label_2f5b20;
        case 0x2f5b24u: goto label_2f5b24;
        case 0x2f5b28u: goto label_2f5b28;
        case 0x2f5b2cu: goto label_2f5b2c;
        case 0x2f5b30u: goto label_2f5b30;
        case 0x2f5b34u: goto label_2f5b34;
        case 0x2f5b38u: goto label_2f5b38;
        case 0x2f5b3cu: goto label_2f5b3c;
        case 0x2f5b40u: goto label_2f5b40;
        case 0x2f5b44u: goto label_2f5b44;
        case 0x2f5b48u: goto label_2f5b48;
        case 0x2f5b4cu: goto label_2f5b4c;
        case 0x2f5b50u: goto label_2f5b50;
        case 0x2f5b54u: goto label_2f5b54;
        case 0x2f5b58u: goto label_2f5b58;
        case 0x2f5b5cu: goto label_2f5b5c;
        case 0x2f5b60u: goto label_2f5b60;
        case 0x2f5b64u: goto label_2f5b64;
        case 0x2f5b68u: goto label_2f5b68;
        case 0x2f5b6cu: goto label_2f5b6c;
        case 0x2f5b70u: goto label_2f5b70;
        case 0x2f5b74u: goto label_2f5b74;
        case 0x2f5b78u: goto label_2f5b78;
        case 0x2f5b7cu: goto label_2f5b7c;
        case 0x2f5b80u: goto label_2f5b80;
        case 0x2f5b84u: goto label_2f5b84;
        case 0x2f5b88u: goto label_2f5b88;
        case 0x2f5b8cu: goto label_2f5b8c;
        case 0x2f5b90u: goto label_2f5b90;
        case 0x2f5b94u: goto label_2f5b94;
        case 0x2f5b98u: goto label_2f5b98;
        case 0x2f5b9cu: goto label_2f5b9c;
        case 0x2f5ba0u: goto label_2f5ba0;
        case 0x2f5ba4u: goto label_2f5ba4;
        case 0x2f5ba8u: goto label_2f5ba8;
        case 0x2f5bacu: goto label_2f5bac;
        case 0x2f5bb0u: goto label_2f5bb0;
        case 0x2f5bb4u: goto label_2f5bb4;
        case 0x2f5bb8u: goto label_2f5bb8;
        case 0x2f5bbcu: goto label_2f5bbc;
        case 0x2f5bc0u: goto label_2f5bc0;
        case 0x2f5bc4u: goto label_2f5bc4;
        case 0x2f5bc8u: goto label_2f5bc8;
        case 0x2f5bccu: goto label_2f5bcc;
        case 0x2f5bd0u: goto label_2f5bd0;
        case 0x2f5bd4u: goto label_2f5bd4;
        case 0x2f5bd8u: goto label_2f5bd8;
        case 0x2f5bdcu: goto label_2f5bdc;
        case 0x2f5be0u: goto label_2f5be0;
        case 0x2f5be4u: goto label_2f5be4;
        case 0x2f5be8u: goto label_2f5be8;
        case 0x2f5becu: goto label_2f5bec;
        case 0x2f5bf0u: goto label_2f5bf0;
        case 0x2f5bf4u: goto label_2f5bf4;
        case 0x2f5bf8u: goto label_2f5bf8;
        case 0x2f5bfcu: goto label_2f5bfc;
        case 0x2f5c00u: goto label_2f5c00;
        case 0x2f5c04u: goto label_2f5c04;
        case 0x2f5c08u: goto label_2f5c08;
        case 0x2f5c0cu: goto label_2f5c0c;
        case 0x2f5c10u: goto label_2f5c10;
        case 0x2f5c14u: goto label_2f5c14;
        case 0x2f5c18u: goto label_2f5c18;
        case 0x2f5c1cu: goto label_2f5c1c;
        case 0x2f5c20u: goto label_2f5c20;
        case 0x2f5c24u: goto label_2f5c24;
        case 0x2f5c28u: goto label_2f5c28;
        case 0x2f5c2cu: goto label_2f5c2c;
        case 0x2f5c30u: goto label_2f5c30;
        case 0x2f5c34u: goto label_2f5c34;
        case 0x2f5c38u: goto label_2f5c38;
        case 0x2f5c3cu: goto label_2f5c3c;
        case 0x2f5c40u: goto label_2f5c40;
        case 0x2f5c44u: goto label_2f5c44;
        case 0x2f5c48u: goto label_2f5c48;
        case 0x2f5c4cu: goto label_2f5c4c;
        case 0x2f5c50u: goto label_2f5c50;
        case 0x2f5c54u: goto label_2f5c54;
        case 0x2f5c58u: goto label_2f5c58;
        case 0x2f5c5cu: goto label_2f5c5c;
        case 0x2f5c60u: goto label_2f5c60;
        case 0x2f5c64u: goto label_2f5c64;
        case 0x2f5c68u: goto label_2f5c68;
        case 0x2f5c6cu: goto label_2f5c6c;
        case 0x2f5c70u: goto label_2f5c70;
        case 0x2f5c74u: goto label_2f5c74;
        case 0x2f5c78u: goto label_2f5c78;
        case 0x2f5c7cu: goto label_2f5c7c;
        case 0x2f5c80u: goto label_2f5c80;
        case 0x2f5c84u: goto label_2f5c84;
        case 0x2f5c88u: goto label_2f5c88;
        case 0x2f5c8cu: goto label_2f5c8c;
        case 0x2f5c90u: goto label_2f5c90;
        case 0x2f5c94u: goto label_2f5c94;
        case 0x2f5c98u: goto label_2f5c98;
        case 0x2f5c9cu: goto label_2f5c9c;
        case 0x2f5ca0u: goto label_2f5ca0;
        case 0x2f5ca4u: goto label_2f5ca4;
        case 0x2f5ca8u: goto label_2f5ca8;
        case 0x2f5cacu: goto label_2f5cac;
        case 0x2f5cb0u: goto label_2f5cb0;
        case 0x2f5cb4u: goto label_2f5cb4;
        case 0x2f5cb8u: goto label_2f5cb8;
        case 0x2f5cbcu: goto label_2f5cbc;
        case 0x2f5cc0u: goto label_2f5cc0;
        case 0x2f5cc4u: goto label_2f5cc4;
        case 0x2f5cc8u: goto label_2f5cc8;
        case 0x2f5cccu: goto label_2f5ccc;
        case 0x2f5cd0u: goto label_2f5cd0;
        case 0x2f5cd4u: goto label_2f5cd4;
        case 0x2f5cd8u: goto label_2f5cd8;
        case 0x2f5cdcu: goto label_2f5cdc;
        case 0x2f5ce0u: goto label_2f5ce0;
        case 0x2f5ce4u: goto label_2f5ce4;
        case 0x2f5ce8u: goto label_2f5ce8;
        case 0x2f5cecu: goto label_2f5cec;
        case 0x2f5cf0u: goto label_2f5cf0;
        case 0x2f5cf4u: goto label_2f5cf4;
        case 0x2f5cf8u: goto label_2f5cf8;
        case 0x2f5cfcu: goto label_2f5cfc;
        case 0x2f5d00u: goto label_2f5d00;
        case 0x2f5d04u: goto label_2f5d04;
        case 0x2f5d08u: goto label_2f5d08;
        case 0x2f5d0cu: goto label_2f5d0c;
        case 0x2f5d10u: goto label_2f5d10;
        case 0x2f5d14u: goto label_2f5d14;
        case 0x2f5d18u: goto label_2f5d18;
        case 0x2f5d1cu: goto label_2f5d1c;
        case 0x2f5d20u: goto label_2f5d20;
        case 0x2f5d24u: goto label_2f5d24;
        case 0x2f5d28u: goto label_2f5d28;
        case 0x2f5d2cu: goto label_2f5d2c;
        case 0x2f5d30u: goto label_2f5d30;
        case 0x2f5d34u: goto label_2f5d34;
        case 0x2f5d38u: goto label_2f5d38;
        case 0x2f5d3cu: goto label_2f5d3c;
        case 0x2f5d40u: goto label_2f5d40;
        case 0x2f5d44u: goto label_2f5d44;
        case 0x2f5d48u: goto label_2f5d48;
        case 0x2f5d4cu: goto label_2f5d4c;
        case 0x2f5d50u: goto label_2f5d50;
        case 0x2f5d54u: goto label_2f5d54;
        case 0x2f5d58u: goto label_2f5d58;
        case 0x2f5d5cu: goto label_2f5d5c;
        case 0x2f5d60u: goto label_2f5d60;
        case 0x2f5d64u: goto label_2f5d64;
        case 0x2f5d68u: goto label_2f5d68;
        case 0x2f5d6cu: goto label_2f5d6c;
        case 0x2f5d70u: goto label_2f5d70;
        case 0x2f5d74u: goto label_2f5d74;
        case 0x2f5d78u: goto label_2f5d78;
        case 0x2f5d7cu: goto label_2f5d7c;
        case 0x2f5d80u: goto label_2f5d80;
        case 0x2f5d84u: goto label_2f5d84;
        case 0x2f5d88u: goto label_2f5d88;
        case 0x2f5d8cu: goto label_2f5d8c;
        case 0x2f5d90u: goto label_2f5d90;
        case 0x2f5d94u: goto label_2f5d94;
        case 0x2f5d98u: goto label_2f5d98;
        case 0x2f5d9cu: goto label_2f5d9c;
        case 0x2f5da0u: goto label_2f5da0;
        case 0x2f5da4u: goto label_2f5da4;
        case 0x2f5da8u: goto label_2f5da8;
        case 0x2f5dacu: goto label_2f5dac;
        case 0x2f5db0u: goto label_2f5db0;
        case 0x2f5db4u: goto label_2f5db4;
        case 0x2f5db8u: goto label_2f5db8;
        case 0x2f5dbcu: goto label_2f5dbc;
        case 0x2f5dc0u: goto label_2f5dc0;
        case 0x2f5dc4u: goto label_2f5dc4;
        case 0x2f5dc8u: goto label_2f5dc8;
        case 0x2f5dccu: goto label_2f5dcc;
        case 0x2f5dd0u: goto label_2f5dd0;
        case 0x2f5dd4u: goto label_2f5dd4;
        case 0x2f5dd8u: goto label_2f5dd8;
        case 0x2f5ddcu: goto label_2f5ddc;
        case 0x2f5de0u: goto label_2f5de0;
        case 0x2f5de4u: goto label_2f5de4;
        case 0x2f5de8u: goto label_2f5de8;
        case 0x2f5decu: goto label_2f5dec;
        case 0x2f5df0u: goto label_2f5df0;
        case 0x2f5df4u: goto label_2f5df4;
        case 0x2f5df8u: goto label_2f5df8;
        case 0x2f5dfcu: goto label_2f5dfc;
        case 0x2f5e00u: goto label_2f5e00;
        case 0x2f5e04u: goto label_2f5e04;
        case 0x2f5e08u: goto label_2f5e08;
        case 0x2f5e0cu: goto label_2f5e0c;
        case 0x2f5e10u: goto label_2f5e10;
        case 0x2f5e14u: goto label_2f5e14;
        case 0x2f5e18u: goto label_2f5e18;
        case 0x2f5e1cu: goto label_2f5e1c;
        case 0x2f5e20u: goto label_2f5e20;
        case 0x2f5e24u: goto label_2f5e24;
        case 0x2f5e28u: goto label_2f5e28;
        case 0x2f5e2cu: goto label_2f5e2c;
        case 0x2f5e30u: goto label_2f5e30;
        case 0x2f5e34u: goto label_2f5e34;
        case 0x2f5e38u: goto label_2f5e38;
        case 0x2f5e3cu: goto label_2f5e3c;
        case 0x2f5e40u: goto label_2f5e40;
        case 0x2f5e44u: goto label_2f5e44;
        case 0x2f5e48u: goto label_2f5e48;
        case 0x2f5e4cu: goto label_2f5e4c;
        case 0x2f5e50u: goto label_2f5e50;
        case 0x2f5e54u: goto label_2f5e54;
        case 0x2f5e58u: goto label_2f5e58;
        case 0x2f5e5cu: goto label_2f5e5c;
        case 0x2f5e60u: goto label_2f5e60;
        case 0x2f5e64u: goto label_2f5e64;
        case 0x2f5e68u: goto label_2f5e68;
        case 0x2f5e6cu: goto label_2f5e6c;
        case 0x2f5e70u: goto label_2f5e70;
        case 0x2f5e74u: goto label_2f5e74;
        case 0x2f5e78u: goto label_2f5e78;
        case 0x2f5e7cu: goto label_2f5e7c;
        case 0x2f5e80u: goto label_2f5e80;
        case 0x2f5e84u: goto label_2f5e84;
        case 0x2f5e88u: goto label_2f5e88;
        case 0x2f5e8cu: goto label_2f5e8c;
        case 0x2f5e90u: goto label_2f5e90;
        case 0x2f5e94u: goto label_2f5e94;
        case 0x2f5e98u: goto label_2f5e98;
        case 0x2f5e9cu: goto label_2f5e9c;
        case 0x2f5ea0u: goto label_2f5ea0;
        case 0x2f5ea4u: goto label_2f5ea4;
        case 0x2f5ea8u: goto label_2f5ea8;
        case 0x2f5eacu: goto label_2f5eac;
        case 0x2f5eb0u: goto label_2f5eb0;
        case 0x2f5eb4u: goto label_2f5eb4;
        case 0x2f5eb8u: goto label_2f5eb8;
        case 0x2f5ebcu: goto label_2f5ebc;
        case 0x2f5ec0u: goto label_2f5ec0;
        case 0x2f5ec4u: goto label_2f5ec4;
        case 0x2f5ec8u: goto label_2f5ec8;
        case 0x2f5eccu: goto label_2f5ecc;
        case 0x2f5ed0u: goto label_2f5ed0;
        case 0x2f5ed4u: goto label_2f5ed4;
        case 0x2f5ed8u: goto label_2f5ed8;
        case 0x2f5edcu: goto label_2f5edc;
        case 0x2f5ee0u: goto label_2f5ee0;
        case 0x2f5ee4u: goto label_2f5ee4;
        case 0x2f5ee8u: goto label_2f5ee8;
        case 0x2f5eecu: goto label_2f5eec;
        case 0x2f5ef0u: goto label_2f5ef0;
        case 0x2f5ef4u: goto label_2f5ef4;
        case 0x2f5ef8u: goto label_2f5ef8;
        case 0x2f5efcu: goto label_2f5efc;
        case 0x2f5f00u: goto label_2f5f00;
        case 0x2f5f04u: goto label_2f5f04;
        case 0x2f5f08u: goto label_2f5f08;
        case 0x2f5f0cu: goto label_2f5f0c;
        case 0x2f5f10u: goto label_2f5f10;
        case 0x2f5f14u: goto label_2f5f14;
        case 0x2f5f18u: goto label_2f5f18;
        case 0x2f5f1cu: goto label_2f5f1c;
        case 0x2f5f20u: goto label_2f5f20;
        case 0x2f5f24u: goto label_2f5f24;
        case 0x2f5f28u: goto label_2f5f28;
        case 0x2f5f2cu: goto label_2f5f2c;
        case 0x2f5f30u: goto label_2f5f30;
        case 0x2f5f34u: goto label_2f5f34;
        case 0x2f5f38u: goto label_2f5f38;
        case 0x2f5f3cu: goto label_2f5f3c;
        case 0x2f5f40u: goto label_2f5f40;
        case 0x2f5f44u: goto label_2f5f44;
        case 0x2f5f48u: goto label_2f5f48;
        case 0x2f5f4cu: goto label_2f5f4c;
        case 0x2f5f50u: goto label_2f5f50;
        case 0x2f5f54u: goto label_2f5f54;
        case 0x2f5f58u: goto label_2f5f58;
        case 0x2f5f5cu: goto label_2f5f5c;
        case 0x2f5f60u: goto label_2f5f60;
        case 0x2f5f64u: goto label_2f5f64;
        case 0x2f5f68u: goto label_2f5f68;
        case 0x2f5f6cu: goto label_2f5f6c;
        case 0x2f5f70u: goto label_2f5f70;
        case 0x2f5f74u: goto label_2f5f74;
        case 0x2f5f78u: goto label_2f5f78;
        case 0x2f5f7cu: goto label_2f5f7c;
        case 0x2f5f80u: goto label_2f5f80;
        case 0x2f5f84u: goto label_2f5f84;
        case 0x2f5f88u: goto label_2f5f88;
        case 0x2f5f8cu: goto label_2f5f8c;
        case 0x2f5f90u: goto label_2f5f90;
        case 0x2f5f94u: goto label_2f5f94;
        case 0x2f5f98u: goto label_2f5f98;
        case 0x2f5f9cu: goto label_2f5f9c;
        case 0x2f5fa0u: goto label_2f5fa0;
        case 0x2f5fa4u: goto label_2f5fa4;
        case 0x2f5fa8u: goto label_2f5fa8;
        case 0x2f5facu: goto label_2f5fac;
        case 0x2f5fb0u: goto label_2f5fb0;
        case 0x2f5fb4u: goto label_2f5fb4;
        case 0x2f5fb8u: goto label_2f5fb8;
        case 0x2f5fbcu: goto label_2f5fbc;
        case 0x2f5fc0u: goto label_2f5fc0;
        case 0x2f5fc4u: goto label_2f5fc4;
        case 0x2f5fc8u: goto label_2f5fc8;
        case 0x2f5fccu: goto label_2f5fcc;
        case 0x2f5fd0u: goto label_2f5fd0;
        case 0x2f5fd4u: goto label_2f5fd4;
        case 0x2f5fd8u: goto label_2f5fd8;
        case 0x2f5fdcu: goto label_2f5fdc;
        case 0x2f5fe0u: goto label_2f5fe0;
        case 0x2f5fe4u: goto label_2f5fe4;
        case 0x2f5fe8u: goto label_2f5fe8;
        case 0x2f5fecu: goto label_2f5fec;
        case 0x2f5ff0u: goto label_2f5ff0;
        case 0x2f5ff4u: goto label_2f5ff4;
        case 0x2f5ff8u: goto label_2f5ff8;
        case 0x2f5ffcu: goto label_2f5ffc;
        case 0x2f6000u: goto label_2f6000;
        case 0x2f6004u: goto label_2f6004;
        case 0x2f6008u: goto label_2f6008;
        case 0x2f600cu: goto label_2f600c;
        case 0x2f6010u: goto label_2f6010;
        case 0x2f6014u: goto label_2f6014;
        case 0x2f6018u: goto label_2f6018;
        case 0x2f601cu: goto label_2f601c;
        case 0x2f6020u: goto label_2f6020;
        case 0x2f6024u: goto label_2f6024;
        case 0x2f6028u: goto label_2f6028;
        case 0x2f602cu: goto label_2f602c;
        case 0x2f6030u: goto label_2f6030;
        case 0x2f6034u: goto label_2f6034;
        case 0x2f6038u: goto label_2f6038;
        case 0x2f603cu: goto label_2f603c;
        case 0x2f6040u: goto label_2f6040;
        case 0x2f6044u: goto label_2f6044;
        case 0x2f6048u: goto label_2f6048;
        case 0x2f604cu: goto label_2f604c;
        case 0x2f6050u: goto label_2f6050;
        case 0x2f6054u: goto label_2f6054;
        case 0x2f6058u: goto label_2f6058;
        case 0x2f605cu: goto label_2f605c;
        case 0x2f6060u: goto label_2f6060;
        case 0x2f6064u: goto label_2f6064;
        case 0x2f6068u: goto label_2f6068;
        case 0x2f606cu: goto label_2f606c;
        case 0x2f6070u: goto label_2f6070;
        case 0x2f6074u: goto label_2f6074;
        case 0x2f6078u: goto label_2f6078;
        case 0x2f607cu: goto label_2f607c;
        case 0x2f6080u: goto label_2f6080;
        case 0x2f6084u: goto label_2f6084;
        case 0x2f6088u: goto label_2f6088;
        case 0x2f608cu: goto label_2f608c;
        case 0x2f6090u: goto label_2f6090;
        case 0x2f6094u: goto label_2f6094;
        case 0x2f6098u: goto label_2f6098;
        case 0x2f609cu: goto label_2f609c;
        case 0x2f60a0u: goto label_2f60a0;
        case 0x2f60a4u: goto label_2f60a4;
        case 0x2f60a8u: goto label_2f60a8;
        case 0x2f60acu: goto label_2f60ac;
        case 0x2f60b0u: goto label_2f60b0;
        case 0x2f60b4u: goto label_2f60b4;
        case 0x2f60b8u: goto label_2f60b8;
        case 0x2f60bcu: goto label_2f60bc;
        case 0x2f60c0u: goto label_2f60c0;
        case 0x2f60c4u: goto label_2f60c4;
        case 0x2f60c8u: goto label_2f60c8;
        case 0x2f60ccu: goto label_2f60cc;
        case 0x2f60d0u: goto label_2f60d0;
        case 0x2f60d4u: goto label_2f60d4;
        case 0x2f60d8u: goto label_2f60d8;
        case 0x2f60dcu: goto label_2f60dc;
        case 0x2f60e0u: goto label_2f60e0;
        case 0x2f60e4u: goto label_2f60e4;
        case 0x2f60e8u: goto label_2f60e8;
        case 0x2f60ecu: goto label_2f60ec;
        case 0x2f60f0u: goto label_2f60f0;
        case 0x2f60f4u: goto label_2f60f4;
        case 0x2f60f8u: goto label_2f60f8;
        case 0x2f60fcu: goto label_2f60fc;
        case 0x2f6100u: goto label_2f6100;
        case 0x2f6104u: goto label_2f6104;
        case 0x2f6108u: goto label_2f6108;
        case 0x2f610cu: goto label_2f610c;
        case 0x2f6110u: goto label_2f6110;
        case 0x2f6114u: goto label_2f6114;
        case 0x2f6118u: goto label_2f6118;
        case 0x2f611cu: goto label_2f611c;
        case 0x2f6120u: goto label_2f6120;
        case 0x2f6124u: goto label_2f6124;
        case 0x2f6128u: goto label_2f6128;
        case 0x2f612cu: goto label_2f612c;
        case 0x2f6130u: goto label_2f6130;
        case 0x2f6134u: goto label_2f6134;
        case 0x2f6138u: goto label_2f6138;
        case 0x2f613cu: goto label_2f613c;
        case 0x2f6140u: goto label_2f6140;
        case 0x2f6144u: goto label_2f6144;
        case 0x2f6148u: goto label_2f6148;
        case 0x2f614cu: goto label_2f614c;
        case 0x2f6150u: goto label_2f6150;
        case 0x2f6154u: goto label_2f6154;
        case 0x2f6158u: goto label_2f6158;
        case 0x2f615cu: goto label_2f615c;
        case 0x2f6160u: goto label_2f6160;
        case 0x2f6164u: goto label_2f6164;
        case 0x2f6168u: goto label_2f6168;
        case 0x2f616cu: goto label_2f616c;
        case 0x2f6170u: goto label_2f6170;
        case 0x2f6174u: goto label_2f6174;
        case 0x2f6178u: goto label_2f6178;
        case 0x2f617cu: goto label_2f617c;
        case 0x2f6180u: goto label_2f6180;
        case 0x2f6184u: goto label_2f6184;
        case 0x2f6188u: goto label_2f6188;
        case 0x2f618cu: goto label_2f618c;
        case 0x2f6190u: goto label_2f6190;
        case 0x2f6194u: goto label_2f6194;
        case 0x2f6198u: goto label_2f6198;
        case 0x2f619cu: goto label_2f619c;
        case 0x2f61a0u: goto label_2f61a0;
        case 0x2f61a4u: goto label_2f61a4;
        case 0x2f61a8u: goto label_2f61a8;
        case 0x2f61acu: goto label_2f61ac;
        case 0x2f61b0u: goto label_2f61b0;
        case 0x2f61b4u: goto label_2f61b4;
        case 0x2f61b8u: goto label_2f61b8;
        case 0x2f61bcu: goto label_2f61bc;
        case 0x2f61c0u: goto label_2f61c0;
        case 0x2f61c4u: goto label_2f61c4;
        case 0x2f61c8u: goto label_2f61c8;
        case 0x2f61ccu: goto label_2f61cc;
        case 0x2f61d0u: goto label_2f61d0;
        case 0x2f61d4u: goto label_2f61d4;
        case 0x2f61d8u: goto label_2f61d8;
        case 0x2f61dcu: goto label_2f61dc;
        case 0x2f61e0u: goto label_2f61e0;
        case 0x2f61e4u: goto label_2f61e4;
        case 0x2f61e8u: goto label_2f61e8;
        case 0x2f61ecu: goto label_2f61ec;
        case 0x2f61f0u: goto label_2f61f0;
        case 0x2f61f4u: goto label_2f61f4;
        case 0x2f61f8u: goto label_2f61f8;
        case 0x2f61fcu: goto label_2f61fc;
        case 0x2f6200u: goto label_2f6200;
        case 0x2f6204u: goto label_2f6204;
        case 0x2f6208u: goto label_2f6208;
        case 0x2f620cu: goto label_2f620c;
        case 0x2f6210u: goto label_2f6210;
        case 0x2f6214u: goto label_2f6214;
        case 0x2f6218u: goto label_2f6218;
        case 0x2f621cu: goto label_2f621c;
        case 0x2f6220u: goto label_2f6220;
        case 0x2f6224u: goto label_2f6224;
        case 0x2f6228u: goto label_2f6228;
        case 0x2f622cu: goto label_2f622c;
        case 0x2f6230u: goto label_2f6230;
        case 0x2f6234u: goto label_2f6234;
        case 0x2f6238u: goto label_2f6238;
        case 0x2f623cu: goto label_2f623c;
        case 0x2f6240u: goto label_2f6240;
        case 0x2f6244u: goto label_2f6244;
        case 0x2f6248u: goto label_2f6248;
        case 0x2f624cu: goto label_2f624c;
        case 0x2f6250u: goto label_2f6250;
        case 0x2f6254u: goto label_2f6254;
        case 0x2f6258u: goto label_2f6258;
        case 0x2f625cu: goto label_2f625c;
        case 0x2f6260u: goto label_2f6260;
        case 0x2f6264u: goto label_2f6264;
        case 0x2f6268u: goto label_2f6268;
        case 0x2f626cu: goto label_2f626c;
        case 0x2f6270u: goto label_2f6270;
        case 0x2f6274u: goto label_2f6274;
        case 0x2f6278u: goto label_2f6278;
        case 0x2f627cu: goto label_2f627c;
        case 0x2f6280u: goto label_2f6280;
        case 0x2f6284u: goto label_2f6284;
        case 0x2f6288u: goto label_2f6288;
        case 0x2f628cu: goto label_2f628c;
        case 0x2f6290u: goto label_2f6290;
        case 0x2f6294u: goto label_2f6294;
        case 0x2f6298u: goto label_2f6298;
        case 0x2f629cu: goto label_2f629c;
        case 0x2f62a0u: goto label_2f62a0;
        case 0x2f62a4u: goto label_2f62a4;
        case 0x2f62a8u: goto label_2f62a8;
        case 0x2f62acu: goto label_2f62ac;
        case 0x2f62b0u: goto label_2f62b0;
        case 0x2f62b4u: goto label_2f62b4;
        case 0x2f62b8u: goto label_2f62b8;
        case 0x2f62bcu: goto label_2f62bc;
        case 0x2f62c0u: goto label_2f62c0;
        case 0x2f62c4u: goto label_2f62c4;
        case 0x2f62c8u: goto label_2f62c8;
        case 0x2f62ccu: goto label_2f62cc;
        case 0x2f62d0u: goto label_2f62d0;
        case 0x2f62d4u: goto label_2f62d4;
        case 0x2f62d8u: goto label_2f62d8;
        case 0x2f62dcu: goto label_2f62dc;
        case 0x2f62e0u: goto label_2f62e0;
        case 0x2f62e4u: goto label_2f62e4;
        case 0x2f62e8u: goto label_2f62e8;
        case 0x2f62ecu: goto label_2f62ec;
        case 0x2f62f0u: goto label_2f62f0;
        case 0x2f62f4u: goto label_2f62f4;
        case 0x2f62f8u: goto label_2f62f8;
        case 0x2f62fcu: goto label_2f62fc;
        case 0x2f6300u: goto label_2f6300;
        case 0x2f6304u: goto label_2f6304;
        case 0x2f6308u: goto label_2f6308;
        case 0x2f630cu: goto label_2f630c;
        case 0x2f6310u: goto label_2f6310;
        case 0x2f6314u: goto label_2f6314;
        case 0x2f6318u: goto label_2f6318;
        case 0x2f631cu: goto label_2f631c;
        case 0x2f6320u: goto label_2f6320;
        case 0x2f6324u: goto label_2f6324;
        case 0x2f6328u: goto label_2f6328;
        case 0x2f632cu: goto label_2f632c;
        case 0x2f6330u: goto label_2f6330;
        case 0x2f6334u: goto label_2f6334;
        case 0x2f6338u: goto label_2f6338;
        case 0x2f633cu: goto label_2f633c;
        case 0x2f6340u: goto label_2f6340;
        case 0x2f6344u: goto label_2f6344;
        case 0x2f6348u: goto label_2f6348;
        case 0x2f634cu: goto label_2f634c;
        case 0x2f6350u: goto label_2f6350;
        case 0x2f6354u: goto label_2f6354;
        case 0x2f6358u: goto label_2f6358;
        case 0x2f635cu: goto label_2f635c;
        case 0x2f6360u: goto label_2f6360;
        case 0x2f6364u: goto label_2f6364;
        case 0x2f6368u: goto label_2f6368;
        case 0x2f636cu: goto label_2f636c;
        case 0x2f6370u: goto label_2f6370;
        case 0x2f6374u: goto label_2f6374;
        case 0x2f6378u: goto label_2f6378;
        case 0x2f637cu: goto label_2f637c;
        case 0x2f6380u: goto label_2f6380;
        case 0x2f6384u: goto label_2f6384;
        case 0x2f6388u: goto label_2f6388;
        case 0x2f638cu: goto label_2f638c;
        case 0x2f6390u: goto label_2f6390;
        case 0x2f6394u: goto label_2f6394;
        case 0x2f6398u: goto label_2f6398;
        case 0x2f639cu: goto label_2f639c;
        case 0x2f63a0u: goto label_2f63a0;
        case 0x2f63a4u: goto label_2f63a4;
        case 0x2f63a8u: goto label_2f63a8;
        case 0x2f63acu: goto label_2f63ac;
        case 0x2f63b0u: goto label_2f63b0;
        case 0x2f63b4u: goto label_2f63b4;
        case 0x2f63b8u: goto label_2f63b8;
        case 0x2f63bcu: goto label_2f63bc;
        case 0x2f63c0u: goto label_2f63c0;
        case 0x2f63c4u: goto label_2f63c4;
        case 0x2f63c8u: goto label_2f63c8;
        case 0x2f63ccu: goto label_2f63cc;
        case 0x2f63d0u: goto label_2f63d0;
        case 0x2f63d4u: goto label_2f63d4;
        case 0x2f63d8u: goto label_2f63d8;
        case 0x2f63dcu: goto label_2f63dc;
        case 0x2f63e0u: goto label_2f63e0;
        case 0x2f63e4u: goto label_2f63e4;
        case 0x2f63e8u: goto label_2f63e8;
        case 0x2f63ecu: goto label_2f63ec;
        case 0x2f63f0u: goto label_2f63f0;
        case 0x2f63f4u: goto label_2f63f4;
        case 0x2f63f8u: goto label_2f63f8;
        case 0x2f63fcu: goto label_2f63fc;
        case 0x2f6400u: goto label_2f6400;
        case 0x2f6404u: goto label_2f6404;
        case 0x2f6408u: goto label_2f6408;
        case 0x2f640cu: goto label_2f640c;
        case 0x2f6410u: goto label_2f6410;
        case 0x2f6414u: goto label_2f6414;
        case 0x2f6418u: goto label_2f6418;
        case 0x2f641cu: goto label_2f641c;
        case 0x2f6420u: goto label_2f6420;
        case 0x2f6424u: goto label_2f6424;
        case 0x2f6428u: goto label_2f6428;
        case 0x2f642cu: goto label_2f642c;
        case 0x2f6430u: goto label_2f6430;
        case 0x2f6434u: goto label_2f6434;
        case 0x2f6438u: goto label_2f6438;
        case 0x2f643cu: goto label_2f643c;
        case 0x2f6440u: goto label_2f6440;
        case 0x2f6444u: goto label_2f6444;
        case 0x2f6448u: goto label_2f6448;
        case 0x2f644cu: goto label_2f644c;
        case 0x2f6450u: goto label_2f6450;
        case 0x2f6454u: goto label_2f6454;
        case 0x2f6458u: goto label_2f6458;
        case 0x2f645cu: goto label_2f645c;
        case 0x2f6460u: goto label_2f6460;
        case 0x2f6464u: goto label_2f6464;
        case 0x2f6468u: goto label_2f6468;
        case 0x2f646cu: goto label_2f646c;
        case 0x2f6470u: goto label_2f6470;
        case 0x2f6474u: goto label_2f6474;
        case 0x2f6478u: goto label_2f6478;
        case 0x2f647cu: goto label_2f647c;
        case 0x2f6480u: goto label_2f6480;
        case 0x2f6484u: goto label_2f6484;
        case 0x2f6488u: goto label_2f6488;
        case 0x2f648cu: goto label_2f648c;
        case 0x2f6490u: goto label_2f6490;
        case 0x2f6494u: goto label_2f6494;
        case 0x2f6498u: goto label_2f6498;
        case 0x2f649cu: goto label_2f649c;
        case 0x2f64a0u: goto label_2f64a0;
        case 0x2f64a4u: goto label_2f64a4;
        case 0x2f64a8u: goto label_2f64a8;
        case 0x2f64acu: goto label_2f64ac;
        case 0x2f64b0u: goto label_2f64b0;
        case 0x2f64b4u: goto label_2f64b4;
        case 0x2f64b8u: goto label_2f64b8;
        case 0x2f64bcu: goto label_2f64bc;
        case 0x2f64c0u: goto label_2f64c0;
        case 0x2f64c4u: goto label_2f64c4;
        case 0x2f64c8u: goto label_2f64c8;
        case 0x2f64ccu: goto label_2f64cc;
        case 0x2f64d0u: goto label_2f64d0;
        case 0x2f64d4u: goto label_2f64d4;
        case 0x2f64d8u: goto label_2f64d8;
        case 0x2f64dcu: goto label_2f64dc;
        case 0x2f64e0u: goto label_2f64e0;
        case 0x2f64e4u: goto label_2f64e4;
        case 0x2f64e8u: goto label_2f64e8;
        case 0x2f64ecu: goto label_2f64ec;
        case 0x2f64f0u: goto label_2f64f0;
        case 0x2f64f4u: goto label_2f64f4;
        case 0x2f64f8u: goto label_2f64f8;
        case 0x2f64fcu: goto label_2f64fc;
        case 0x2f6500u: goto label_2f6500;
        case 0x2f6504u: goto label_2f6504;
        case 0x2f6508u: goto label_2f6508;
        case 0x2f650cu: goto label_2f650c;
        case 0x2f6510u: goto label_2f6510;
        case 0x2f6514u: goto label_2f6514;
        case 0x2f6518u: goto label_2f6518;
        case 0x2f651cu: goto label_2f651c;
        case 0x2f6520u: goto label_2f6520;
        case 0x2f6524u: goto label_2f6524;
        case 0x2f6528u: goto label_2f6528;
        case 0x2f652cu: goto label_2f652c;
        case 0x2f6530u: goto label_2f6530;
        case 0x2f6534u: goto label_2f6534;
        case 0x2f6538u: goto label_2f6538;
        case 0x2f653cu: goto label_2f653c;
        case 0x2f6540u: goto label_2f6540;
        case 0x2f6544u: goto label_2f6544;
        case 0x2f6548u: goto label_2f6548;
        case 0x2f654cu: goto label_2f654c;
        case 0x2f6550u: goto label_2f6550;
        case 0x2f6554u: goto label_2f6554;
        case 0x2f6558u: goto label_2f6558;
        case 0x2f655cu: goto label_2f655c;
        case 0x2f6560u: goto label_2f6560;
        case 0x2f6564u: goto label_2f6564;
        case 0x2f6568u: goto label_2f6568;
        case 0x2f656cu: goto label_2f656c;
        case 0x2f6570u: goto label_2f6570;
        case 0x2f6574u: goto label_2f6574;
        case 0x2f6578u: goto label_2f6578;
        case 0x2f657cu: goto label_2f657c;
        case 0x2f6580u: goto label_2f6580;
        case 0x2f6584u: goto label_2f6584;
        case 0x2f6588u: goto label_2f6588;
        case 0x2f658cu: goto label_2f658c;
        case 0x2f6590u: goto label_2f6590;
        case 0x2f6594u: goto label_2f6594;
        case 0x2f6598u: goto label_2f6598;
        case 0x2f659cu: goto label_2f659c;
        case 0x2f65a0u: goto label_2f65a0;
        case 0x2f65a4u: goto label_2f65a4;
        case 0x2f65a8u: goto label_2f65a8;
        case 0x2f65acu: goto label_2f65ac;
        case 0x2f65b0u: goto label_2f65b0;
        case 0x2f65b4u: goto label_2f65b4;
        case 0x2f65b8u: goto label_2f65b8;
        case 0x2f65bcu: goto label_2f65bc;
        case 0x2f65c0u: goto label_2f65c0;
        case 0x2f65c4u: goto label_2f65c4;
        case 0x2f65c8u: goto label_2f65c8;
        case 0x2f65ccu: goto label_2f65cc;
        case 0x2f65d0u: goto label_2f65d0;
        case 0x2f65d4u: goto label_2f65d4;
        case 0x2f65d8u: goto label_2f65d8;
        case 0x2f65dcu: goto label_2f65dc;
        case 0x2f65e0u: goto label_2f65e0;
        case 0x2f65e4u: goto label_2f65e4;
        case 0x2f65e8u: goto label_2f65e8;
        case 0x2f65ecu: goto label_2f65ec;
        case 0x2f65f0u: goto label_2f65f0;
        case 0x2f65f4u: goto label_2f65f4;
        case 0x2f65f8u: goto label_2f65f8;
        case 0x2f65fcu: goto label_2f65fc;
        case 0x2f6600u: goto label_2f6600;
        case 0x2f6604u: goto label_2f6604;
        case 0x2f6608u: goto label_2f6608;
        case 0x2f660cu: goto label_2f660c;
        case 0x2f6610u: goto label_2f6610;
        case 0x2f6614u: goto label_2f6614;
        case 0x2f6618u: goto label_2f6618;
        case 0x2f661cu: goto label_2f661c;
        case 0x2f6620u: goto label_2f6620;
        case 0x2f6624u: goto label_2f6624;
        case 0x2f6628u: goto label_2f6628;
        case 0x2f662cu: goto label_2f662c;
        case 0x2f6630u: goto label_2f6630;
        case 0x2f6634u: goto label_2f6634;
        case 0x2f6638u: goto label_2f6638;
        case 0x2f663cu: goto label_2f663c;
        case 0x2f6640u: goto label_2f6640;
        case 0x2f6644u: goto label_2f6644;
        case 0x2f6648u: goto label_2f6648;
        case 0x2f664cu: goto label_2f664c;
        case 0x2f6650u: goto label_2f6650;
        case 0x2f6654u: goto label_2f6654;
        case 0x2f6658u: goto label_2f6658;
        case 0x2f665cu: goto label_2f665c;
        case 0x2f6660u: goto label_2f6660;
        case 0x2f6664u: goto label_2f6664;
        case 0x2f6668u: goto label_2f6668;
        case 0x2f666cu: goto label_2f666c;
        case 0x2f6670u: goto label_2f6670;
        case 0x2f6674u: goto label_2f6674;
        case 0x2f6678u: goto label_2f6678;
        case 0x2f667cu: goto label_2f667c;
        case 0x2f6680u: goto label_2f6680;
        case 0x2f6684u: goto label_2f6684;
        case 0x2f6688u: goto label_2f6688;
        case 0x2f668cu: goto label_2f668c;
        case 0x2f6690u: goto label_2f6690;
        case 0x2f6694u: goto label_2f6694;
        case 0x2f6698u: goto label_2f6698;
        case 0x2f669cu: goto label_2f669c;
        case 0x2f66a0u: goto label_2f66a0;
        case 0x2f66a4u: goto label_2f66a4;
        case 0x2f66a8u: goto label_2f66a8;
        case 0x2f66acu: goto label_2f66ac;
        case 0x2f66b0u: goto label_2f66b0;
        case 0x2f66b4u: goto label_2f66b4;
        case 0x2f66b8u: goto label_2f66b8;
        case 0x2f66bcu: goto label_2f66bc;
        case 0x2f66c0u: goto label_2f66c0;
        case 0x2f66c4u: goto label_2f66c4;
        case 0x2f66c8u: goto label_2f66c8;
        case 0x2f66ccu: goto label_2f66cc;
        case 0x2f66d0u: goto label_2f66d0;
        case 0x2f66d4u: goto label_2f66d4;
        case 0x2f66d8u: goto label_2f66d8;
        case 0x2f66dcu: goto label_2f66dc;
        case 0x2f66e0u: goto label_2f66e0;
        case 0x2f66e4u: goto label_2f66e4;
        case 0x2f66e8u: goto label_2f66e8;
        case 0x2f66ecu: goto label_2f66ec;
        case 0x2f66f0u: goto label_2f66f0;
        case 0x2f66f4u: goto label_2f66f4;
        case 0x2f66f8u: goto label_2f66f8;
        case 0x2f66fcu: goto label_2f66fc;
        case 0x2f6700u: goto label_2f6700;
        case 0x2f6704u: goto label_2f6704;
        case 0x2f6708u: goto label_2f6708;
        case 0x2f670cu: goto label_2f670c;
        case 0x2f6710u: goto label_2f6710;
        case 0x2f6714u: goto label_2f6714;
        case 0x2f6718u: goto label_2f6718;
        case 0x2f671cu: goto label_2f671c;
        case 0x2f6720u: goto label_2f6720;
        case 0x2f6724u: goto label_2f6724;
        case 0x2f6728u: goto label_2f6728;
        case 0x2f672cu: goto label_2f672c;
        case 0x2f6730u: goto label_2f6730;
        case 0x2f6734u: goto label_2f6734;
        case 0x2f6738u: goto label_2f6738;
        case 0x2f673cu: goto label_2f673c;
        case 0x2f6740u: goto label_2f6740;
        case 0x2f6744u: goto label_2f6744;
        case 0x2f6748u: goto label_2f6748;
        case 0x2f674cu: goto label_2f674c;
        case 0x2f6750u: goto label_2f6750;
        case 0x2f6754u: goto label_2f6754;
        case 0x2f6758u: goto label_2f6758;
        case 0x2f675cu: goto label_2f675c;
        case 0x2f6760u: goto label_2f6760;
        case 0x2f6764u: goto label_2f6764;
        case 0x2f6768u: goto label_2f6768;
        case 0x2f676cu: goto label_2f676c;
        case 0x2f6770u: goto label_2f6770;
        case 0x2f6774u: goto label_2f6774;
        case 0x2f6778u: goto label_2f6778;
        case 0x2f677cu: goto label_2f677c;
        case 0x2f6780u: goto label_2f6780;
        case 0x2f6784u: goto label_2f6784;
        case 0x2f6788u: goto label_2f6788;
        case 0x2f678cu: goto label_2f678c;
        case 0x2f6790u: goto label_2f6790;
        case 0x2f6794u: goto label_2f6794;
        case 0x2f6798u: goto label_2f6798;
        case 0x2f679cu: goto label_2f679c;
        case 0x2f67a0u: goto label_2f67a0;
        case 0x2f67a4u: goto label_2f67a4;
        case 0x2f67a8u: goto label_2f67a8;
        case 0x2f67acu: goto label_2f67ac;
        case 0x2f67b0u: goto label_2f67b0;
        case 0x2f67b4u: goto label_2f67b4;
        case 0x2f67b8u: goto label_2f67b8;
        case 0x2f67bcu: goto label_2f67bc;
        case 0x2f67c0u: goto label_2f67c0;
        case 0x2f67c4u: goto label_2f67c4;
        case 0x2f67c8u: goto label_2f67c8;
        case 0x2f67ccu: goto label_2f67cc;
        case 0x2f67d0u: goto label_2f67d0;
        case 0x2f67d4u: goto label_2f67d4;
        case 0x2f67d8u: goto label_2f67d8;
        case 0x2f67dcu: goto label_2f67dc;
        case 0x2f67e0u: goto label_2f67e0;
        case 0x2f67e4u: goto label_2f67e4;
        case 0x2f67e8u: goto label_2f67e8;
        case 0x2f67ecu: goto label_2f67ec;
        case 0x2f67f0u: goto label_2f67f0;
        case 0x2f67f4u: goto label_2f67f4;
        case 0x2f67f8u: goto label_2f67f8;
        case 0x2f67fcu: goto label_2f67fc;
        case 0x2f6800u: goto label_2f6800;
        case 0x2f6804u: goto label_2f6804;
        case 0x2f6808u: goto label_2f6808;
        case 0x2f680cu: goto label_2f680c;
        case 0x2f6810u: goto label_2f6810;
        case 0x2f6814u: goto label_2f6814;
        case 0x2f6818u: goto label_2f6818;
        case 0x2f681cu: goto label_2f681c;
        case 0x2f6820u: goto label_2f6820;
        case 0x2f6824u: goto label_2f6824;
        case 0x2f6828u: goto label_2f6828;
        case 0x2f682cu: goto label_2f682c;
        default: break;
    }

    ctx->pc = 0x2f40d8u;

label_2f40d8:
    // 0x2f40d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f40d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2f40dc:
    // 0x2f40dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2f40dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2f40e0:
    // 0x2f40e0: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f40e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f40e4:
    // 0x2f40e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f40e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f40e8:
    // 0x2f40e8: 0x8e051bac  lw          $a1, 0x1BAC($s0)
    ctx->pc = 0x2f40e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7084)));
label_2f40ec:
    // 0x2f40ec: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f40f0:
    if (ctx->pc == 0x2F40F0u) {
        ctx->pc = 0x2F40F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F40ECu;
        // 0x2f40f0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F40F4u;
        goto label_2f40f4;
    }
    ctx->pc = 0x2F40ECu;
    {
        const bool branch_taken_0x2f40ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f40ec) {
            ctx->pc = 0x2F40F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F40ECu;
            // 0x2f40f0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4110u;
            goto label_2f4110;
        }
    }
    ctx->pc = 0x2F40F4u;
label_2f40f4:
    // 0x2f40f4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f40f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f40f8:
    // 0x2f40f8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f40f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f40fc:
    // 0x2f40fc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f40fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f4100:
    // 0x2f4100: 0x60f809  jalr        $v1
label_2f4104:
    if (ctx->pc == 0x2F4104u) {
        ctx->pc = 0x2F4104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4100u;
        // 0x2f4104: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4108u;
        goto label_2f4108;
    }
    ctx->pc = 0x2F4100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F4108u);
        ctx->pc = 0x2F4104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4100u;
        // 0x2f4104: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4100u, 0x2F4108u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4108u;
label_2f4108:
    // 0x2f4108: 0xae001bac  sw          $zero, 0x1BAC($s0)
    ctx->pc = 0x2f4108u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7084), GPR_U32(ctx, 0));
label_2f410c:
    // 0x2f410c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f410cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f4110:
    // 0x2f4110: 0x8e051ba8  lw          $a1, 0x1BA8($s0)
    ctx->pc = 0x2f4110u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7080)));
label_2f4114:
    // 0x2f4114: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f4118:
    if (ctx->pc == 0x2F4118u) {
        ctx->pc = 0x2F4118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4114u;
        // 0x2f4118: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F411Cu;
        goto label_2f411c;
    }
    ctx->pc = 0x2F4114u;
    {
        const bool branch_taken_0x2f4114 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f4114) {
            ctx->pc = 0x2F4118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4114u;
            // 0x2f4118: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4138u;
            goto label_2f4138;
        }
    }
    ctx->pc = 0x2F411Cu;
label_2f411c:
    // 0x2f411c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f411cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f4120:
    // 0x2f4120: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f4120u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f4124:
    // 0x2f4124: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f4124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f4128:
    // 0x2f4128: 0x60f809  jalr        $v1
label_2f412c:
    if (ctx->pc == 0x2F412Cu) {
        ctx->pc = 0x2F412Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4128u;
        // 0x2f412c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4130u;
        goto label_2f4130;
    }
    ctx->pc = 0x2F4128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F4130u);
        ctx->pc = 0x2F412Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4128u;
        // 0x2f412c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4128u, 0x2F4130u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4130u;
label_2f4130:
    // 0x2f4130: 0xae001ba8  sw          $zero, 0x1BA8($s0)
    ctx->pc = 0x2f4130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7080), GPR_U32(ctx, 0));
label_2f4134:
    // 0x2f4134: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f4134u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f4138:
    // 0x2f4138: 0x8e051bf8  lw          $a1, 0x1BF8($s0)
    ctx->pc = 0x2f4138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7160)));
label_2f413c:
    // 0x2f413c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f4140:
    if (ctx->pc == 0x2F4140u) {
        ctx->pc = 0x2F4140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F413Cu;
        // 0x2f4140: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4144u;
        goto label_2f4144;
    }
    ctx->pc = 0x2F413Cu;
    {
        const bool branch_taken_0x2f413c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f413c) {
            ctx->pc = 0x2F4140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F413Cu;
            // 0x2f4140: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4160u;
            goto label_2f4160;
        }
    }
    ctx->pc = 0x2F4144u;
label_2f4144:
    // 0x2f4144: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f4144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f4148:
    // 0x2f4148: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f4148u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f414c:
    // 0x2f414c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f414cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f4150:
    // 0x2f4150: 0x60f809  jalr        $v1
label_2f4154:
    if (ctx->pc == 0x2F4154u) {
        ctx->pc = 0x2F4154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4150u;
        // 0x2f4154: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4158u;
        goto label_2f4158;
    }
    ctx->pc = 0x2F4150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F4158u);
        ctx->pc = 0x2F4154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4150u;
        // 0x2f4154: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4150u, 0x2F4158u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4158u;
label_2f4158:
    // 0x2f4158: 0xae001bf8  sw          $zero, 0x1BF8($s0)
    ctx->pc = 0x2f4158u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7160), GPR_U32(ctx, 0));
label_2f415c:
    // 0x2f415c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f415cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f4160:
    // 0x2f4160: 0x8e051bf4  lw          $a1, 0x1BF4($s0)
    ctx->pc = 0x2f4160u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7156)));
label_2f4164:
    // 0x2f4164: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f4168:
    if (ctx->pc == 0x2F4168u) {
        ctx->pc = 0x2F4168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4164u;
        // 0x2f4168: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F416Cu;
        goto label_2f416c;
    }
    ctx->pc = 0x2F4164u;
    {
        const bool branch_taken_0x2f4164 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f4164) {
            ctx->pc = 0x2F4168u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4164u;
            // 0x2f4168: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4188u;
            goto label_2f4188;
        }
    }
    ctx->pc = 0x2F416Cu;
label_2f416c:
    // 0x2f416c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f416cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f4170:
    // 0x2f4170: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f4170u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f4174:
    // 0x2f4174: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f4174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f4178:
    // 0x2f4178: 0x60f809  jalr        $v1
label_2f417c:
    if (ctx->pc == 0x2F417Cu) {
        ctx->pc = 0x2F417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4178u;
        // 0x2f417c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4180u;
        goto label_2f4180;
    }
    ctx->pc = 0x2F4178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F4180u);
        ctx->pc = 0x2F417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4178u;
        // 0x2f417c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4178u, 0x2F4180u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4180u;
label_2f4180:
    // 0x2f4180: 0xae001bf4  sw          $zero, 0x1BF4($s0)
    ctx->pc = 0x2f4180u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7156), GPR_U32(ctx, 0));
label_2f4184:
    // 0x2f4184: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f4184u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f4188:
    // 0x2f4188: 0x8e051bec  lw          $a1, 0x1BEC($s0)
    ctx->pc = 0x2f4188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7148)));
label_2f418c:
    // 0x2f418c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f4190:
    if (ctx->pc == 0x2F4190u) {
        ctx->pc = 0x2F4190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F418Cu;
        // 0x2f4190: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4194u;
        goto label_2f4194;
    }
    ctx->pc = 0x2F418Cu;
    {
        const bool branch_taken_0x2f418c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f418c) {
            ctx->pc = 0x2F4190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F418Cu;
            // 0x2f4190: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F41B0u;
            goto label_2f41b0;
        }
    }
    ctx->pc = 0x2F4194u;
label_2f4194:
    // 0x2f4194: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f4194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f4198:
    // 0x2f4198: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f4198u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f419c:
    // 0x2f419c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f419cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f41a0:
    // 0x2f41a0: 0x60f809  jalr        $v1
label_2f41a4:
    if (ctx->pc == 0x2F41A4u) {
        ctx->pc = 0x2F41A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F41A0u;
        // 0x2f41a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F41A8u;
        goto label_2f41a8;
    }
    ctx->pc = 0x2F41A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F41A8u);
        ctx->pc = 0x2F41A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F41A0u;
        // 0x2f41a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F41A0u, 0x2F41A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F41A8u;
label_2f41a8:
    // 0x2f41a8: 0xae001bec  sw          $zero, 0x1BEC($s0)
    ctx->pc = 0x2f41a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7148), GPR_U32(ctx, 0));
label_2f41ac:
    // 0x2f41ac: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f41acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f41b0:
    // 0x2f41b0: 0x8e051bf0  lw          $a1, 0x1BF0($s0)
    ctx->pc = 0x2f41b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7152)));
label_2f41b4:
    // 0x2f41b4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f41b8:
    if (ctx->pc == 0x2F41B8u) {
        ctx->pc = 0x2F41B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F41B4u;
        // 0x2f41b8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F41BCu;
        goto label_2f41bc;
    }
    ctx->pc = 0x2F41B4u;
    {
        const bool branch_taken_0x2f41b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f41b4) {
            ctx->pc = 0x2F41B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F41B4u;
            // 0x2f41b8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F41D8u;
            goto label_2f41d8;
        }
    }
    ctx->pc = 0x2F41BCu;
label_2f41bc:
    // 0x2f41bc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f41bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f41c0:
    // 0x2f41c0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f41c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f41c4:
    // 0x2f41c4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f41c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f41c8:
    // 0x2f41c8: 0x60f809  jalr        $v1
label_2f41cc:
    if (ctx->pc == 0x2F41CCu) {
        ctx->pc = 0x2F41CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F41C8u;
        // 0x2f41cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F41D0u;
        goto label_2f41d0;
    }
    ctx->pc = 0x2F41C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F41D0u);
        ctx->pc = 0x2F41CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F41C8u;
        // 0x2f41cc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F41C8u, 0x2F41D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F41D0u;
label_2f41d0:
    // 0x2f41d0: 0xae001bf0  sw          $zero, 0x1BF0($s0)
    ctx->pc = 0x2f41d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7152), GPR_U32(ctx, 0));
label_2f41d4:
    // 0x2f41d4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f41d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f41d8:
    // 0x2f41d8: 0x8e051be8  lw          $a1, 0x1BE8($s0)
    ctx->pc = 0x2f41d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7144)));
label_2f41dc:
    // 0x2f41dc: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f41e0:
    if (ctx->pc == 0x2F41E0u) {
        ctx->pc = 0x2F41E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F41DCu;
        // 0x2f41e0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F41E4u;
        goto label_2f41e4;
    }
    ctx->pc = 0x2F41DCu;
    {
        const bool branch_taken_0x2f41dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f41dc) {
            ctx->pc = 0x2F41E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F41DCu;
            // 0x2f41e0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4200u;
            goto label_2f4200;
        }
    }
    ctx->pc = 0x2F41E4u;
label_2f41e4:
    // 0x2f41e4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f41e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f41e8:
    // 0x2f41e8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f41e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f41ec:
    // 0x2f41ec: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f41ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f41f0:
    // 0x2f41f0: 0x60f809  jalr        $v1
label_2f41f4:
    if (ctx->pc == 0x2F41F4u) {
        ctx->pc = 0x2F41F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F41F0u;
        // 0x2f41f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F41F8u;
        goto label_2f41f8;
    }
    ctx->pc = 0x2F41F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F41F8u);
        ctx->pc = 0x2F41F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F41F0u;
        // 0x2f41f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F41F0u, 0x2F41F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F41F8u;
label_2f41f8:
    // 0x2f41f8: 0xae001be8  sw          $zero, 0x1BE8($s0)
    ctx->pc = 0x2f41f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7144), GPR_U32(ctx, 0));
label_2f41fc:
    // 0x2f41fc: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f41fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f4200:
    // 0x2f4200: 0x8e051bb0  lw          $a1, 0x1BB0($s0)
    ctx->pc = 0x2f4200u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7088)));
label_2f4204:
    // 0x2f4204: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f4208:
    if (ctx->pc == 0x2F4208u) {
        ctx->pc = 0x2F4208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4204u;
        // 0x2f4208: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F420Cu;
        goto label_2f420c;
    }
    ctx->pc = 0x2F4204u;
    {
        const bool branch_taken_0x2f4204 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f4204) {
            ctx->pc = 0x2F4208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4204u;
            // 0x2f4208: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4228u;
            goto label_2f4228;
        }
    }
    ctx->pc = 0x2F420Cu;
label_2f420c:
    // 0x2f420c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f420cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f4210:
    // 0x2f4210: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f4210u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f4214:
    // 0x2f4214: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f4214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f4218:
    // 0x2f4218: 0x60f809  jalr        $v1
label_2f421c:
    if (ctx->pc == 0x2F421Cu) {
        ctx->pc = 0x2F421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4218u;
        // 0x2f421c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4220u;
        goto label_2f4220;
    }
    ctx->pc = 0x2F4218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F4220u);
        ctx->pc = 0x2F421Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4218u;
        // 0x2f421c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4218u, 0x2F4220u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4220u;
label_2f4220:
    // 0x2f4220: 0xae001bb0  sw          $zero, 0x1BB0($s0)
    ctx->pc = 0x2f4220u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7088), GPR_U32(ctx, 0));
label_2f4224:
    // 0x2f4224: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f4224u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f4228:
    // 0x2f4228: 0x8e051bb4  lw          $a1, 0x1BB4($s0)
    ctx->pc = 0x2f4228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7092)));
label_2f422c:
    // 0x2f422c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f4230:
    if (ctx->pc == 0x2F4230u) {
        ctx->pc = 0x2F4230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F422Cu;
        // 0x2f4230: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4234u;
        goto label_2f4234;
    }
    ctx->pc = 0x2F422Cu;
    {
        const bool branch_taken_0x2f422c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f422c) {
            ctx->pc = 0x2F4230u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F422Cu;
            // 0x2f4230: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4250u;
            goto label_2f4250;
        }
    }
    ctx->pc = 0x2F4234u;
label_2f4234:
    // 0x2f4234: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f4234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f4238:
    // 0x2f4238: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f4238u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f423c:
    // 0x2f423c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f423cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f4240:
    // 0x2f4240: 0x60f809  jalr        $v1
label_2f4244:
    if (ctx->pc == 0x2F4244u) {
        ctx->pc = 0x2F4244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4240u;
        // 0x2f4244: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4248u;
        goto label_2f4248;
    }
    ctx->pc = 0x2F4240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F4248u);
        ctx->pc = 0x2F4244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4240u;
        // 0x2f4244: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4240u, 0x2F4248u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4248u;
label_2f4248:
    // 0x2f4248: 0xae001bb4  sw          $zero, 0x1BB4($s0)
    ctx->pc = 0x2f4248u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7092), GPR_U32(ctx, 0));
label_2f424c:
    // 0x2f424c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f424cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f4250:
    // 0x2f4250: 0x8e051bb8  lw          $a1, 0x1BB8($s0)
    ctx->pc = 0x2f4250u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7096)));
label_2f4254:
    // 0x2f4254: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f4258:
    if (ctx->pc == 0x2F4258u) {
        ctx->pc = 0x2F4258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4254u;
        // 0x2f4258: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F425Cu;
        goto label_2f425c;
    }
    ctx->pc = 0x2F4254u;
    {
        const bool branch_taken_0x2f4254 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f4254) {
            ctx->pc = 0x2F4258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4254u;
            // 0x2f4258: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4278u;
            goto label_2f4278;
        }
    }
    ctx->pc = 0x2F425Cu;
label_2f425c:
    // 0x2f425c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f425cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f4260:
    // 0x2f4260: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f4260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f4264:
    // 0x2f4264: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f4264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f4268:
    // 0x2f4268: 0x60f809  jalr        $v1
label_2f426c:
    if (ctx->pc == 0x2F426Cu) {
        ctx->pc = 0x2F426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4268u;
        // 0x2f426c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4270u;
        goto label_2f4270;
    }
    ctx->pc = 0x2F4268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F4270u);
        ctx->pc = 0x2F426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4268u;
        // 0x2f426c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4268u, 0x2F4270u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4270u;
label_2f4270:
    // 0x2f4270: 0xae001bb8  sw          $zero, 0x1BB8($s0)
    ctx->pc = 0x2f4270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7096), GPR_U32(ctx, 0));
label_2f4274:
    // 0x2f4274: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f4274u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f4278:
    // 0x2f4278: 0x8e051bbc  lw          $a1, 0x1BBC($s0)
    ctx->pc = 0x2f4278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7100)));
label_2f427c:
    // 0x2f427c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f4280:
    if (ctx->pc == 0x2F4280u) {
        ctx->pc = 0x2F4280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F427Cu;
        // 0x2f4280: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4284u;
        goto label_2f4284;
    }
    ctx->pc = 0x2F427Cu;
    {
        const bool branch_taken_0x2f427c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f427c) {
            ctx->pc = 0x2F4280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F427Cu;
            // 0x2f4280: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F42A0u;
            goto label_2f42a0;
        }
    }
    ctx->pc = 0x2F4284u;
label_2f4284:
    // 0x2f4284: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f4284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f4288:
    // 0x2f4288: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f4288u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f428c:
    // 0x2f428c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f428cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f4290:
    // 0x2f4290: 0x60f809  jalr        $v1
label_2f4294:
    if (ctx->pc == 0x2F4294u) {
        ctx->pc = 0x2F4294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4290u;
        // 0x2f4294: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4298u;
        goto label_2f4298;
    }
    ctx->pc = 0x2F4290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F4298u);
        ctx->pc = 0x2F4294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4290u;
        // 0x2f4294: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4290u, 0x2F4298u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4298u;
label_2f4298:
    // 0x2f4298: 0xae001bbc  sw          $zero, 0x1BBC($s0)
    ctx->pc = 0x2f4298u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7100), GPR_U32(ctx, 0));
label_2f429c:
    // 0x2f429c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f429cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f42a0:
    // 0x2f42a0: 0x8e051bc0  lw          $a1, 0x1BC0($s0)
    ctx->pc = 0x2f42a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7104)));
label_2f42a4:
    // 0x2f42a4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f42a8:
    if (ctx->pc == 0x2F42A8u) {
        ctx->pc = 0x2F42A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F42A4u;
        // 0x2f42a8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F42ACu;
        goto label_2f42ac;
    }
    ctx->pc = 0x2F42A4u;
    {
        const bool branch_taken_0x2f42a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f42a4) {
            ctx->pc = 0x2F42A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F42A4u;
            // 0x2f42a8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F42C8u;
            goto label_2f42c8;
        }
    }
    ctx->pc = 0x2F42ACu;
label_2f42ac:
    // 0x2f42ac: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f42acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f42b0:
    // 0x2f42b0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f42b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f42b4:
    // 0x2f42b4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f42b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f42b8:
    // 0x2f42b8: 0x60f809  jalr        $v1
label_2f42bc:
    if (ctx->pc == 0x2F42BCu) {
        ctx->pc = 0x2F42BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F42B8u;
        // 0x2f42bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F42C0u;
        goto label_2f42c0;
    }
    ctx->pc = 0x2F42B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F42C0u);
        ctx->pc = 0x2F42BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F42B8u;
        // 0x2f42bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F42B8u, 0x2F42C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F42C0u;
label_2f42c0:
    // 0x2f42c0: 0xae001bc0  sw          $zero, 0x1BC0($s0)
    ctx->pc = 0x2f42c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7104), GPR_U32(ctx, 0));
label_2f42c4:
    // 0x2f42c4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f42c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f42c8:
    // 0x2f42c8: 0x8e051bc8  lw          $a1, 0x1BC8($s0)
    ctx->pc = 0x2f42c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7112)));
label_2f42cc:
    // 0x2f42cc: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f42d0:
    if (ctx->pc == 0x2F42D0u) {
        ctx->pc = 0x2F42D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F42CCu;
        // 0x2f42d0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F42D4u;
        goto label_2f42d4;
    }
    ctx->pc = 0x2F42CCu;
    {
        const bool branch_taken_0x2f42cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f42cc) {
            ctx->pc = 0x2F42D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F42CCu;
            // 0x2f42d0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F42F0u;
            goto label_2f42f0;
        }
    }
    ctx->pc = 0x2F42D4u;
label_2f42d4:
    // 0x2f42d4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f42d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f42d8:
    // 0x2f42d8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f42d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f42dc:
    // 0x2f42dc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f42dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f42e0:
    // 0x2f42e0: 0x60f809  jalr        $v1
label_2f42e4:
    if (ctx->pc == 0x2F42E4u) {
        ctx->pc = 0x2F42E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F42E0u;
        // 0x2f42e4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F42E8u;
        goto label_2f42e8;
    }
    ctx->pc = 0x2F42E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F42E8u);
        ctx->pc = 0x2F42E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F42E0u;
        // 0x2f42e4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F42E0u, 0x2F42E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F42E8u;
label_2f42e8:
    // 0x2f42e8: 0xae001bc8  sw          $zero, 0x1BC8($s0)
    ctx->pc = 0x2f42e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7112), GPR_U32(ctx, 0));
label_2f42ec:
    // 0x2f42ec: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f42ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f42f0:
    // 0x2f42f0: 0x8e051bc4  lw          $a1, 0x1BC4($s0)
    ctx->pc = 0x2f42f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7108)));
label_2f42f4:
    // 0x2f42f4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f42f8:
    if (ctx->pc == 0x2F42F8u) {
        ctx->pc = 0x2F42F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F42F4u;
        // 0x2f42f8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F42FCu;
        goto label_2f42fc;
    }
    ctx->pc = 0x2F42F4u;
    {
        const bool branch_taken_0x2f42f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f42f4) {
            ctx->pc = 0x2F42F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F42F4u;
            // 0x2f42f8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4318u;
            goto label_2f4318;
        }
    }
    ctx->pc = 0x2F42FCu;
label_2f42fc:
    // 0x2f42fc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f42fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f4300:
    // 0x2f4300: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f4300u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f4304:
    // 0x2f4304: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f4304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f4308:
    // 0x2f4308: 0x60f809  jalr        $v1
label_2f430c:
    if (ctx->pc == 0x2F430Cu) {
        ctx->pc = 0x2F430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4308u;
        // 0x2f430c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4310u;
        goto label_2f4310;
    }
    ctx->pc = 0x2F4308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F4310u);
        ctx->pc = 0x2F430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4308u;
        // 0x2f430c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4308u, 0x2F4310u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4310u;
label_2f4310:
    // 0x2f4310: 0xae001bc4  sw          $zero, 0x1BC4($s0)
    ctx->pc = 0x2f4310u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7108), GPR_U32(ctx, 0));
label_2f4314:
    // 0x2f4314: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f4314u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f4318:
    // 0x2f4318: 0x8e051bcc  lw          $a1, 0x1BCC($s0)
    ctx->pc = 0x2f4318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7116)));
label_2f431c:
    // 0x2f431c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f4320:
    if (ctx->pc == 0x2F4320u) {
        ctx->pc = 0x2F4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F431Cu;
        // 0x2f4320: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4324u;
        goto label_2f4324;
    }
    ctx->pc = 0x2F431Cu;
    {
        const bool branch_taken_0x2f431c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f431c) {
            ctx->pc = 0x2F4320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F431Cu;
            // 0x2f4320: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4340u;
            goto label_2f4340;
        }
    }
    ctx->pc = 0x2F4324u;
label_2f4324:
    // 0x2f4324: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f4324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f4328:
    // 0x2f4328: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f4328u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f432c:
    // 0x2f432c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f432cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f4330:
    // 0x2f4330: 0x60f809  jalr        $v1
label_2f4334:
    if (ctx->pc == 0x2F4334u) {
        ctx->pc = 0x2F4334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4330u;
        // 0x2f4334: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4338u;
        goto label_2f4338;
    }
    ctx->pc = 0x2F4330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F4338u);
        ctx->pc = 0x2F4334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4330u;
        // 0x2f4334: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4330u, 0x2F4338u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4338u;
label_2f4338:
    // 0x2f4338: 0xae001bcc  sw          $zero, 0x1BCC($s0)
    ctx->pc = 0x2f4338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7116), GPR_U32(ctx, 0));
label_2f433c:
    // 0x2f433c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f433cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f4340:
    // 0x2f4340: 0x8e051bd8  lw          $a1, 0x1BD8($s0)
    ctx->pc = 0x2f4340u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7128)));
label_2f4344:
    // 0x2f4344: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f4348:
    if (ctx->pc == 0x2F4348u) {
        ctx->pc = 0x2F4348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4344u;
        // 0x2f4348: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F434Cu;
        goto label_2f434c;
    }
    ctx->pc = 0x2F4344u;
    {
        const bool branch_taken_0x2f4344 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f4344) {
            ctx->pc = 0x2F4348u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4344u;
            // 0x2f4348: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4368u;
            goto label_2f4368;
        }
    }
    ctx->pc = 0x2F434Cu;
label_2f434c:
    // 0x2f434c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f434cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f4350:
    // 0x2f4350: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f4350u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f4354:
    // 0x2f4354: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f4354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f4358:
    // 0x2f4358: 0x60f809  jalr        $v1
label_2f435c:
    if (ctx->pc == 0x2F435Cu) {
        ctx->pc = 0x2F435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4358u;
        // 0x2f435c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4360u;
        goto label_2f4360;
    }
    ctx->pc = 0x2F4358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F4360u);
        ctx->pc = 0x2F435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4358u;
        // 0x2f435c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4358u, 0x2F4360u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4360u;
label_2f4360:
    // 0x2f4360: 0xae001bd8  sw          $zero, 0x1BD8($s0)
    ctx->pc = 0x2f4360u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7128), GPR_U32(ctx, 0));
label_2f4364:
    // 0x2f4364: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f4364u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f4368:
    // 0x2f4368: 0x8e051be0  lw          $a1, 0x1BE0($s0)
    ctx->pc = 0x2f4368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7136)));
label_2f436c:
    // 0x2f436c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f4370:
    if (ctx->pc == 0x2F4370u) {
        ctx->pc = 0x2F4370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F436Cu;
        // 0x2f4370: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4374u;
        goto label_2f4374;
    }
    ctx->pc = 0x2F436Cu;
    {
        const bool branch_taken_0x2f436c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f436c) {
            ctx->pc = 0x2F4370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F436Cu;
            // 0x2f4370: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4390u;
            goto label_2f4390;
        }
    }
    ctx->pc = 0x2F4374u;
label_2f4374:
    // 0x2f4374: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f4374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f4378:
    // 0x2f4378: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f4378u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f437c:
    // 0x2f437c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f437cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f4380:
    // 0x2f4380: 0x60f809  jalr        $v1
label_2f4384:
    if (ctx->pc == 0x2F4384u) {
        ctx->pc = 0x2F4384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4380u;
        // 0x2f4384: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4388u;
        goto label_2f4388;
    }
    ctx->pc = 0x2F4380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F4388u);
        ctx->pc = 0x2F4384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4380u;
        // 0x2f4384: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4380u, 0x2F4388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4388u;
label_2f4388:
    // 0x2f4388: 0xae001be0  sw          $zero, 0x1BE0($s0)
    ctx->pc = 0x2f4388u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7136), GPR_U32(ctx, 0));
label_2f438c:
    // 0x2f438c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f438cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f4390:
    // 0x2f4390: 0x8e051bdc  lw          $a1, 0x1BDC($s0)
    ctx->pc = 0x2f4390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7132)));
label_2f4394:
    // 0x2f4394: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f4398:
    if (ctx->pc == 0x2F4398u) {
        ctx->pc = 0x2F4398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4394u;
        // 0x2f4398: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F439Cu;
        goto label_2f439c;
    }
    ctx->pc = 0x2F4394u;
    {
        const bool branch_taken_0x2f4394 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f4394) {
            ctx->pc = 0x2F4398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4394u;
            // 0x2f4398: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F43B8u;
            goto label_2f43b8;
        }
    }
    ctx->pc = 0x2F439Cu;
label_2f439c:
    // 0x2f439c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f439cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f43a0:
    // 0x2f43a0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f43a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f43a4:
    // 0x2f43a4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f43a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f43a8:
    // 0x2f43a8: 0x60f809  jalr        $v1
label_2f43ac:
    if (ctx->pc == 0x2F43ACu) {
        ctx->pc = 0x2F43ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F43A8u;
        // 0x2f43ac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F43B0u;
        goto label_2f43b0;
    }
    ctx->pc = 0x2F43A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F43B0u);
        ctx->pc = 0x2F43ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F43A8u;
        // 0x2f43ac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F43A8u, 0x2F43B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F43B0u;
label_2f43b0:
    // 0x2f43b0: 0xae001bdc  sw          $zero, 0x1BDC($s0)
    ctx->pc = 0x2f43b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7132), GPR_U32(ctx, 0));
label_2f43b4:
    // 0x2f43b4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f43b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f43b8:
    // 0x2f43b8: 0x8e051be4  lw          $a1, 0x1BE4($s0)
    ctx->pc = 0x2f43b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7140)));
label_2f43bc:
    // 0x2f43bc: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f43c0:
    if (ctx->pc == 0x2F43C0u) {
        ctx->pc = 0x2F43C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F43BCu;
        // 0x2f43c0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F43C4u;
        goto label_2f43c4;
    }
    ctx->pc = 0x2F43BCu;
    {
        const bool branch_taken_0x2f43bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f43bc) {
            ctx->pc = 0x2F43C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F43BCu;
            // 0x2f43c0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F43E0u;
            goto label_2f43e0;
        }
    }
    ctx->pc = 0x2F43C4u;
label_2f43c4:
    // 0x2f43c4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f43c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f43c8:
    // 0x2f43c8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f43c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f43cc:
    // 0x2f43cc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f43ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f43d0:
    // 0x2f43d0: 0x60f809  jalr        $v1
label_2f43d4:
    if (ctx->pc == 0x2F43D4u) {
        ctx->pc = 0x2F43D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F43D0u;
        // 0x2f43d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F43D8u;
        goto label_2f43d8;
    }
    ctx->pc = 0x2F43D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F43D8u);
        ctx->pc = 0x2F43D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F43D0u;
        // 0x2f43d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F43D0u, 0x2F43D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F43D8u;
label_2f43d8:
    // 0x2f43d8: 0xae001be4  sw          $zero, 0x1BE4($s0)
    ctx->pc = 0x2f43d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7140), GPR_U32(ctx, 0));
label_2f43dc:
    // 0x2f43dc: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f43dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f43e0:
    // 0x2f43e0: 0x8e051c08  lw          $a1, 0x1C08($s0)
    ctx->pc = 0x2f43e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7176)));
label_2f43e4:
    // 0x2f43e4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f43e8:
    if (ctx->pc == 0x2F43E8u) {
        ctx->pc = 0x2F43E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F43E4u;
        // 0x2f43e8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F43ECu;
        goto label_2f43ec;
    }
    ctx->pc = 0x2F43E4u;
    {
        const bool branch_taken_0x2f43e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f43e4) {
            ctx->pc = 0x2F43E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F43E4u;
            // 0x2f43e8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4408u;
            goto label_2f4408;
        }
    }
    ctx->pc = 0x2F43ECu;
label_2f43ec:
    // 0x2f43ec: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f43ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f43f0:
    // 0x2f43f0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f43f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f43f4:
    // 0x2f43f4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f43f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f43f8:
    // 0x2f43f8: 0x60f809  jalr        $v1
label_2f43fc:
    if (ctx->pc == 0x2F43FCu) {
        ctx->pc = 0x2F43FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F43F8u;
        // 0x2f43fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4400u;
        goto label_2f4400;
    }
    ctx->pc = 0x2F43F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F4400u);
        ctx->pc = 0x2F43FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F43F8u;
        // 0x2f43fc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F43F8u, 0x2F4400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4400u;
label_2f4400:
    // 0x2f4400: 0xae001c08  sw          $zero, 0x1C08($s0)
    ctx->pc = 0x2f4400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7176), GPR_U32(ctx, 0));
label_2f4404:
    // 0x2f4404: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f4404u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f4408:
    // 0x2f4408: 0x8e051c0c  lw          $a1, 0x1C0C($s0)
    ctx->pc = 0x2f4408u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7180)));
label_2f440c:
    // 0x2f440c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f4410:
    if (ctx->pc == 0x2F4410u) {
        ctx->pc = 0x2F4410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F440Cu;
        // 0x2f4410: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4414u;
        goto label_2f4414;
    }
    ctx->pc = 0x2F440Cu;
    {
        const bool branch_taken_0x2f440c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f440c) {
            ctx->pc = 0x2F4410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F440Cu;
            // 0x2f4410: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4430u;
            goto label_2f4430;
        }
    }
    ctx->pc = 0x2F4414u;
label_2f4414:
    // 0x2f4414: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f4414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f4418:
    // 0x2f4418: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f4418u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f441c:
    // 0x2f441c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f441cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f4420:
    // 0x2f4420: 0x60f809  jalr        $v1
label_2f4424:
    if (ctx->pc == 0x2F4424u) {
        ctx->pc = 0x2F4424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4420u;
        // 0x2f4424: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4428u;
        goto label_2f4428;
    }
    ctx->pc = 0x2F4420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F4428u);
        ctx->pc = 0x2F4424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4420u;
        // 0x2f4424: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4420u, 0x2F4428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4428u;
label_2f4428:
    // 0x2f4428: 0xae001c0c  sw          $zero, 0x1C0C($s0)
    ctx->pc = 0x2f4428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7180), GPR_U32(ctx, 0));
label_2f442c:
    // 0x2f442c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f442cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f4430:
    // 0x2f4430: 0x8e051c04  lw          $a1, 0x1C04($s0)
    ctx->pc = 0x2f4430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7172)));
label_2f4434:
    // 0x2f4434: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f4438:
    if (ctx->pc == 0x2F4438u) {
        ctx->pc = 0x2F4438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4434u;
        // 0x2f4438: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F443Cu;
        goto label_2f443c;
    }
    ctx->pc = 0x2F4434u;
    {
        const bool branch_taken_0x2f4434 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f4434) {
            ctx->pc = 0x2F4438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4434u;
            // 0x2f4438: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4458u;
            goto label_2f4458;
        }
    }
    ctx->pc = 0x2F443Cu;
label_2f443c:
    // 0x2f443c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f443cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f4440:
    // 0x2f4440: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f4440u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f4444:
    // 0x2f4444: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f4444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f4448:
    // 0x2f4448: 0x60f809  jalr        $v1
label_2f444c:
    if (ctx->pc == 0x2F444Cu) {
        ctx->pc = 0x2F444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4448u;
        // 0x2f444c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4450u;
        goto label_2f4450;
    }
    ctx->pc = 0x2F4448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F4450u);
        ctx->pc = 0x2F444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4448u;
        // 0x2f444c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4448u, 0x2F4450u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4450u;
label_2f4450:
    // 0x2f4450: 0xae001c04  sw          $zero, 0x1C04($s0)
    ctx->pc = 0x2f4450u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7172), GPR_U32(ctx, 0));
label_2f4454:
    // 0x2f4454: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f4454u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f4458:
    // 0x2f4458: 0x8e051bfc  lw          $a1, 0x1BFC($s0)
    ctx->pc = 0x2f4458u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7164)));
label_2f445c:
    // 0x2f445c: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f4460:
    if (ctx->pc == 0x2F4460u) {
        ctx->pc = 0x2F4460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F445Cu;
        // 0x2f4460: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4464u;
        goto label_2f4464;
    }
    ctx->pc = 0x2F445Cu;
    {
        const bool branch_taken_0x2f445c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f445c) {
            ctx->pc = 0x2F4460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F445Cu;
            // 0x2f4460: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4480u;
            goto label_2f4480;
        }
    }
    ctx->pc = 0x2F4464u;
label_2f4464:
    // 0x2f4464: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f4464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f4468:
    // 0x2f4468: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f4468u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f446c:
    // 0x2f446c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f446cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f4470:
    // 0x2f4470: 0x60f809  jalr        $v1
label_2f4474:
    if (ctx->pc == 0x2F4474u) {
        ctx->pc = 0x2F4474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4470u;
        // 0x2f4474: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4478u;
        goto label_2f4478;
    }
    ctx->pc = 0x2F4470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F4478u);
        ctx->pc = 0x2F4474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4470u;
        // 0x2f4474: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4470u, 0x2F4478u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4478u;
label_2f4478:
    // 0x2f4478: 0xae001bfc  sw          $zero, 0x1BFC($s0)
    ctx->pc = 0x2f4478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7164), GPR_U32(ctx, 0));
label_2f447c:
    // 0x2f447c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f447cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f4480:
    // 0x2f4480: 0x8e051c00  lw          $a1, 0x1C00($s0)
    ctx->pc = 0x2f4480u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7168)));
label_2f4484:
    // 0x2f4484: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f4488:
    if (ctx->pc == 0x2F4488u) {
        ctx->pc = 0x2F4488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4484u;
        // 0x2f4488: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F448Cu;
        goto label_2f448c;
    }
    ctx->pc = 0x2F4484u;
    {
        const bool branch_taken_0x2f4484 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f4484) {
            ctx->pc = 0x2F4488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4484u;
            // 0x2f4488: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F44A8u;
            goto label_2f44a8;
        }
    }
    ctx->pc = 0x2F448Cu;
label_2f448c:
    // 0x2f448c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f448cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f4490:
    // 0x2f4490: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f4490u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f4494:
    // 0x2f4494: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f4494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f4498:
    // 0x2f4498: 0x60f809  jalr        $v1
label_2f449c:
    if (ctx->pc == 0x2F449Cu) {
        ctx->pc = 0x2F449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4498u;
        // 0x2f449c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F44A0u;
        goto label_2f44a0;
    }
    ctx->pc = 0x2F4498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F44A0u);
        ctx->pc = 0x2F449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4498u;
        // 0x2f449c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4498u, 0x2F44A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F44A0u;
label_2f44a0:
    // 0x2f44a0: 0xae001c00  sw          $zero, 0x1C00($s0)
    ctx->pc = 0x2f44a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7168), GPR_U32(ctx, 0));
label_2f44a4:
    // 0x2f44a4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f44a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f44a8:
    // 0x2f44a8: 0x8e051bd0  lw          $a1, 0x1BD0($s0)
    ctx->pc = 0x2f44a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7120)));
label_2f44ac:
    // 0x2f44ac: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f44b0:
    if (ctx->pc == 0x2F44B0u) {
        ctx->pc = 0x2F44B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F44ACu;
        // 0x2f44b0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F44B4u;
        goto label_2f44b4;
    }
    ctx->pc = 0x2F44ACu;
    {
        const bool branch_taken_0x2f44ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f44ac) {
            ctx->pc = 0x2F44B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F44ACu;
            // 0x2f44b0: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F44D0u;
            goto label_2f44d0;
        }
    }
    ctx->pc = 0x2F44B4u;
label_2f44b4:
    // 0x2f44b4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f44b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f44b8:
    // 0x2f44b8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f44b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f44bc:
    // 0x2f44bc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f44bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f44c0:
    // 0x2f44c0: 0x60f809  jalr        $v1
label_2f44c4:
    if (ctx->pc == 0x2F44C4u) {
        ctx->pc = 0x2F44C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F44C0u;
        // 0x2f44c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F44C8u;
        goto label_2f44c8;
    }
    ctx->pc = 0x2F44C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F44C8u);
        ctx->pc = 0x2F44C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F44C0u;
        // 0x2f44c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F44C0u, 0x2F44C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F44C8u;
label_2f44c8:
    // 0x2f44c8: 0xae001bd0  sw          $zero, 0x1BD0($s0)
    ctx->pc = 0x2f44c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7120), GPR_U32(ctx, 0));
label_2f44cc:
    // 0x2f44cc: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f44ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f44d0:
    // 0x2f44d0: 0x8e051bd4  lw          $a1, 0x1BD4($s0)
    ctx->pc = 0x2f44d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7124)));
label_2f44d4:
    // 0x2f44d4: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f44d8:
    if (ctx->pc == 0x2F44D8u) {
        ctx->pc = 0x2F44D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F44D4u;
        // 0x2f44d8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F44DCu;
        goto label_2f44dc;
    }
    ctx->pc = 0x2F44D4u;
    {
        const bool branch_taken_0x2f44d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f44d4) {
            ctx->pc = 0x2F44D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F44D4u;
            // 0x2f44d8: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F44F8u;
            goto label_2f44f8;
        }
    }
    ctx->pc = 0x2F44DCu;
label_2f44dc:
    // 0x2f44dc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f44dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f44e0:
    // 0x2f44e0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f44e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f44e4:
    // 0x2f44e4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f44e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f44e8:
    // 0x2f44e8: 0x60f809  jalr        $v1
label_2f44ec:
    if (ctx->pc == 0x2F44ECu) {
        ctx->pc = 0x2F44ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F44E8u;
        // 0x2f44ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F44F0u;
        goto label_2f44f0;
    }
    ctx->pc = 0x2F44E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F44F0u);
        ctx->pc = 0x2F44ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F44E8u;
        // 0x2f44ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F44E8u, 0x2F44F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F44F0u;
label_2f44f0:
    // 0x2f44f0: 0xae001bd4  sw          $zero, 0x1BD4($s0)
    ctx->pc = 0x2f44f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7124), GPR_U32(ctx, 0));
label_2f44f4:
    // 0x2f44f4: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f44f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f44f8:
    // 0x2f44f8: 0x8e051c10  lw          $a1, 0x1C10($s0)
    ctx->pc = 0x2f44f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7184)));
label_2f44fc:
    // 0x2f44fc: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_2f4500:
    if (ctx->pc == 0x2F4500u) {
        ctx->pc = 0x2F4500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F44FCu;
        // 0x2f4500: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4504u;
        goto label_2f4504;
    }
    ctx->pc = 0x2F44FCu;
    {
        const bool branch_taken_0x2f44fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f44fc) {
            ctx->pc = 0x2F4500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F44FCu;
            // 0x2f4500: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4520u;
            goto label_2f4520;
        }
    }
    ctx->pc = 0x2F4504u;
label_2f4504:
    // 0x2f4504: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f4504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f4508:
    // 0x2f4508: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f4508u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f450c:
    // 0x2f450c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f450cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f4510:
    // 0x2f4510: 0x60f809  jalr        $v1
label_2f4514:
    if (ctx->pc == 0x2F4514u) {
        ctx->pc = 0x2F4514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4510u;
        // 0x2f4514: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4518u;
        goto label_2f4518;
    }
    ctx->pc = 0x2F4510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F4518u);
        ctx->pc = 0x2F4514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4510u;
        // 0x2f4514: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4510u, 0x2F4518u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4518u;
label_2f4518:
    // 0x2f4518: 0xae001c10  sw          $zero, 0x1C10($s0)
    ctx->pc = 0x2f4518u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7184), GPR_U32(ctx, 0));
label_2f451c:
    // 0x2f451c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2f451cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f4520:
    // 0x2f4520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f4520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f4524:
    // 0x2f4524: 0x3e00008  jr          $ra
label_2f4528:
    if (ctx->pc == 0x2F4528u) {
        ctx->pc = 0x2F4528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4524u;
        // 0x2f4528: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F452Cu;
        goto label_2f452c;
    }
    ctx->pc = 0x2F4524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4524u;
        // 0x2f4528: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F452Cu;
label_2f452c:
    // 0x2f452c: 0x0  nop
    ctx->pc = 0x2f452cu;
    // NOP
label_2f4530:
    // 0x2f4530: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f4530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2f4534:
    // 0x2f4534: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f4534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f4538:
    // 0x2f4538: 0xc0bcfe8  jal         func_2F3FA0
label_2f453c:
    if (ctx->pc == 0x2F453Cu) {
        ctx->pc = 0x2F453Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4538u;
        // 0x2f453c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4540u;
        goto label_2f4540;
    }
    ctx->pc = 0x2F4538u;
    SET_GPR_U32(ctx, 31, 0x2F4540u);
    ctx->pc = 0x2F453Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4538u;
    // 0x2f453c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3FA0u, 0x2F4538u, 0x2F4540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4540u;
label_2f4540:
    // 0x2f4540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f4540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f4544:
    // 0x2f4544: 0x3e00008  jr          $ra
label_2f4548:
    if (ctx->pc == 0x2F4548u) {
        ctx->pc = 0x2F4548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4544u;
        // 0x2f4548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F454Cu;
        goto label_2f454c;
    }
    ctx->pc = 0x2F4544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4544u;
        // 0x2f4548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F454Cu;
label_2f454c:
    // 0x2f454c: 0x0  nop
    ctx->pc = 0x2f454cu;
    // NOP
label_2f4550:
    // 0x2f4550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f4550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2f4554:
    // 0x2f4554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f4554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f4558:
    // 0x2f4558: 0xc0bcfe8  jal         func_2F3FA0
label_2f455c:
    if (ctx->pc == 0x2F455Cu) {
        ctx->pc = 0x2F455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4558u;
        // 0x2f455c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4560u;
        goto label_2f4560;
    }
    ctx->pc = 0x2F4558u;
    SET_GPR_U32(ctx, 31, 0x2F4560u);
    ctx->pc = 0x2F455Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4558u;
    // 0x2f455c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3FA0u, 0x2F4558u, 0x2F4560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4560u;
label_2f4560:
    // 0x2f4560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f4560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f4564:
    // 0x2f4564: 0x3e00008  jr          $ra
label_2f4568:
    if (ctx->pc == 0x2F4568u) {
        ctx->pc = 0x2F4568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4564u;
        // 0x2f4568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F456Cu;
        goto label_2f456c;
    }
    ctx->pc = 0x2F4564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4564u;
        // 0x2f4568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F456Cu;
label_2f456c:
    // 0x2f456c: 0x0  nop
    ctx->pc = 0x2f456cu;
    // NOP
label_2f4570:
    // 0x2f4570: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2f4570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_2f4574:
    // 0x2f4574: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f4574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f4578:
    // 0x2f4578: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x2f4578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
label_2f457c:
    // 0x2f457c: 0x28a50004  slti        $a1, $a1, 0x4
    ctx->pc = 0x2f457cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
label_2f4580:
    // 0x2f4580: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x2f4580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_2f4584:
    // 0x2f4584: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2f4584u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f4588:
    // 0x2f4588: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x2f4588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_2f458c:
    // 0x2f458c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x2f458cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_2f4590:
    // 0x2f4590: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x2f4590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
label_2f4594:
    // 0x2f4594: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x2f4594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
label_2f4598:
    // 0x2f4598: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x2f4598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
label_2f459c:
    // 0x2f459c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2f459cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_2f45a0:
    // 0x2f45a0: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x2f45a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
label_2f45a4:
    // 0x2f45a4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2f45a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_2f45a8:
    // 0x2f45a8: 0x8c463148  lw          $a2, 0x3148($v0)
    ctx->pc = 0x2f45a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f45ac:
    // 0x2f45ac: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f45acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f45b0:
    // 0x2f45b0: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x2f45b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f45b4:
    // 0x2f45b4: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x2f45b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_2f45b8:
    // 0x2f45b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f45b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f45bc:
    // 0x2f45bc: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x2f45bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_2f45c0:
    // 0x2f45c0: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2f45c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_2f45c4:
    // 0x2f45c4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2f45c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_2f45c8:
    // 0x2f45c8: 0x8c63fffc  lw          $v1, -0x4($v1)
    ctx->pc = 0x2f45c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2f45cc:
    // 0x2f45cc: 0x24c4fffe  addiu       $a0, $a2, -0x2
    ctx->pc = 0x2f45ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967294));
label_2f45d0:
    // 0x2f45d0: 0x8c48fffc  lw          $t0, -0x4($v0)
    ctx->pc = 0x2f45d0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2f45d4:
    // 0x2f45d4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2f45d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f45d8:
    // 0x2f45d8: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2f45d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_2f45dc:
    // 0x2f45dc: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x2f45dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_2f45e0:
    // 0x2f45e0: 0x8c84fffc  lw          $a0, -0x4($a0)
    ctx->pc = 0x2f45e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
label_2f45e4:
    // 0x2f45e4: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
label_2f45e8:
    if (ctx->pc == 0x2F45E8u) {
        ctx->pc = 0x2F45E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F45E4u;
        // 0x2f45e8: 0xafa40044  sw          $a0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F45ECu;
        goto label_2f45ec;
    }
    ctx->pc = 0x2F45E4u;
    {
        const bool branch_taken_0x2f45e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F45E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F45E4u;
        // 0x2f45e8: 0xafa40044  sw          $a0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f45e4) {
            ctx->pc = 0x2F4600u;
            goto label_2f4600;
        }
    }
    ctx->pc = 0x2F45ECu;
label_2f45ec:
    // 0x2f45ec: 0x24c2fffd  addiu       $v0, $a2, -0x3
    ctx->pc = 0x2f45ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967293));
label_2f45f0:
    // 0x2f45f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f45f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f45f4:
    // 0x2f45f4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2f45f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_2f45f8:
    // 0x2f45f8: 0x10000002  b           . + 4 + (0x2 << 2)
label_2f45fc:
    if (ctx->pc == 0x2F45FCu) {
        ctx->pc = 0x2F45FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F45F8u;
        // 0x2f45fc: 0x8c5efffc  lw          $fp, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4600u;
        goto label_2f4600;
    }
    ctx->pc = 0x2F45F8u;
    {
        const bool branch_taken_0x2f45f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F45FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F45F8u;
        // 0x2f45fc: 0x8c5efffc  lw          $fp, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f45f8) {
            ctx->pc = 0x2F4604u;
            goto label_2f4604;
        }
    }
    ctx->pc = 0x2F4600u;
label_2f4600:
    // 0x2f4600: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x2f4600u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f4604:
    // 0x2f4604: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f4604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f4608:
    // 0x2f4608: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x2f4608u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2f460c:
    // 0x2f460c: 0x94432cc8  lhu         $v1, 0x2CC8($v0)
    ctx->pc = 0x2f460cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 11464)));
label_2f4610:
    // 0x2f4610: 0x24452cc8  addiu       $a1, $v0, 0x2CC8
    ctx->pc = 0x2f4610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_2f4614:
    // 0x2f4614: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x2f4614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
label_2f4618:
    // 0x2f4618: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2f4618u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f461c:
    // 0x2f461c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f461cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f4620:
    // 0x2f4620: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x2f4620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_2f4624:
    // 0x2f4624: 0xa4432cc8  sh          $v1, 0x2CC8($v0)
    ctx->pc = 0x2f4624u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2f4628:
    // 0x2f4628: 0xc0c5c68  jal         func_3171A0
label_2f462c:
    if (ctx->pc == 0x2F462Cu) {
        ctx->pc = 0x2F462Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4628u;
        // 0x2f462c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4630u;
        goto label_2f4630;
    }
    ctx->pc = 0x2F4628u;
    SET_GPR_U32(ctx, 31, 0x2F4630u);
    ctx->pc = 0x2F462Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4628u;
    // 0x2f462c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F4628u, 0x2F4630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4630u;
label_2f4630:
    // 0x2f4630: 0x2a0a02d  daddu       $s4, $s5, $zero
    ctx->pc = 0x2f4630u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2f4634:
    // 0x2f4634: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x2f4634u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f4638:
    // 0x2f4638: 0x8e840048  lw          $a0, 0x48($s4)
    ctx->pc = 0x2f4638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
label_2f463c:
    // 0x2f463c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x2f463cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2f4640:
    // 0x2f4640: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2f4640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2f4644:
    // 0x2f4644: 0x24710008  addiu       $s1, $v1, 0x8
    ctx->pc = 0x2f4644u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_2f4648:
    // 0x2f4648: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x2f4648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_2f464c:
    // 0x2f464c: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
label_2f4650:
    if (ctx->pc == 0x2F4650u) {
        ctx->pc = 0x2F4650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F464Cu;
        // 0x2f4650: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4654u;
        goto label_2f4654;
    }
    ctx->pc = 0x2F464Cu;
    {
        const bool branch_taken_0x2f464c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F4650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F464Cu;
        // 0x2f4650: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f464c) {
            ctx->pc = 0x2F4688u;
            goto label_2f4688;
        }
    }
    ctx->pc = 0x2F4654u;
label_2f4654:
    // 0x2f4654: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x2f4654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_2f4658:
    // 0x2f4658: 0x1090c0  sll         $s2, $s0, 3
    ctx->pc = 0x2f4658u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_2f465c:
    // 0x2f465c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x2f465cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2f4660:
    // 0x2f4660: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2f4660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2f4664:
    // 0x2f4664: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2f4664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f4668:
    // 0x2f4668: 0xc1eba04  jal         func_7AE810
label_2f466c:
    if (ctx->pc == 0x2F466Cu) {
        ctx->pc = 0x2F466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4668u;
        // 0x2f466c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4670u;
        goto label_2f4670;
    }
    ctx->pc = 0x2F4668u;
    SET_GPR_U32(ctx, 31, 0x2F4670u);
    ctx->pc = 0x2F466Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4668u;
    // 0x2f466c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2F4668u, 0x2F4670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4670u;
label_2f4670:
    // 0x2f4670: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_2f4674:
    if (ctx->pc == 0x2F4674u) {
        ctx->pc = 0x2F4674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4670u;
        // 0x2f4674: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4678u;
        goto label_2f4678;
    }
    ctx->pc = 0x2F4670u;
    {
        const bool branch_taken_0x2f4670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4670u;
        // 0x2f4674: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4670) {
            ctx->pc = 0x2F46E4u;
            goto label_2f46e4;
        }
    }
    ctx->pc = 0x2F4678u;
label_2f4678:
    // 0x2f4678: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x2f4678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_2f467c:
    // 0x2f467c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2f467cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f4680:
    // 0x2f4680: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
label_2f4684:
    if (ctx->pc == 0x2F4684u) {
        ctx->pc = 0x2F4684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4680u;
        // 0x2f4684: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4688u;
        goto label_2f4688;
    }
    ctx->pc = 0x2F4680u;
    {
        const bool branch_taken_0x2f4680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f4680) {
            ctx->pc = 0x2F4684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4680u;
            // 0x2f4684: 0x8e22002c  lw          $v0, 0x2C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4658u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f4658;
        }
    }
    ctx->pc = 0x2F4688u;
label_2f4688:
    // 0x2f4688: 0x52c00012  beql        $s6, $zero, . + 4 + (0x12 << 2)
label_2f468c:
    if (ctx->pc == 0x2F468Cu) {
        ctx->pc = 0x2F468Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4688u;
        // 0x2f468c: 0x8e820044  lw          $v0, 0x44($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4690u;
        goto label_2f4690;
    }
    ctx->pc = 0x2F4688u;
    {
        const bool branch_taken_0x2f4688 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f4688) {
            ctx->pc = 0x2F468Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4688u;
            // 0x2f468c: 0x8e820044  lw          $v0, 0x44($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F46D4u;
            goto label_2f46d4;
        }
    }
    ctx->pc = 0x2F4690u;
label_2f4690:
    // 0x2f4690: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2f4690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2f4694:
    // 0x2f4694: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
label_2f4698:
    if (ctx->pc == 0x2F4698u) {
        ctx->pc = 0x2F4698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4694u;
        // 0x2f4698: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F469Cu;
        goto label_2f469c;
    }
    ctx->pc = 0x2F4694u;
    {
        const bool branch_taken_0x2f4694 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F4698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4694u;
        // 0x2f4698: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4694) {
            ctx->pc = 0x2F46D0u;
            goto label_2f46d0;
        }
    }
    ctx->pc = 0x2F469Cu;
label_2f469c:
    // 0x2f469c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f469cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f46a0:
    // 0x2f46a0: 0x109100  sll         $s2, $s0, 4
    ctx->pc = 0x2f46a0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_2f46a4:
    // 0x2f46a4: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x2f46a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2f46a8:
    // 0x2f46a8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2f46a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2f46ac:
    // 0x2f46ac: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2f46acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2f46b0:
    // 0x2f46b0: 0xc1eba04  jal         func_7AE810
label_2f46b4:
    if (ctx->pc == 0x2F46B4u) {
        ctx->pc = 0x2F46B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F46B0u;
        // 0x2f46b4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F46B8u;
        goto label_2f46b8;
    }
    ctx->pc = 0x2F46B0u;
    SET_GPR_U32(ctx, 31, 0x2F46B8u);
    ctx->pc = 0x2F46B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F46B0u;
    // 0x2f46b4: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2F46B0u, 0x2F46B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F46B8u;
label_2f46b8:
    // 0x2f46b8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_2f46bc:
    if (ctx->pc == 0x2F46BCu) {
        ctx->pc = 0x2F46BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F46B8u;
        // 0x2f46bc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F46C0u;
        goto label_2f46c0;
    }
    ctx->pc = 0x2F46B8u;
    {
        const bool branch_taken_0x2f46b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F46BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F46B8u;
        // 0x2f46bc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f46b8) {
            ctx->pc = 0x2F46F8u;
            goto label_2f46f8;
        }
    }
    ctx->pc = 0x2F46C0u;
label_2f46c0:
    // 0x2f46c0: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2f46c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2f46c4:
    // 0x2f46c4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2f46c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f46c8:
    // 0x2f46c8: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
label_2f46cc:
    if (ctx->pc == 0x2F46CCu) {
        ctx->pc = 0x2F46CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F46C8u;
        // 0x2f46cc: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F46D0u;
        goto label_2f46d0;
    }
    ctx->pc = 0x2F46C8u;
    {
        const bool branch_taken_0x2f46c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f46c8) {
            ctx->pc = 0x2F46CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F46C8u;
            // 0x2f46cc: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F46A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f46a0;
        }
    }
    ctx->pc = 0x2F46D0u;
label_2f46d0:
    // 0x2f46d0: 0x8e820044  lw          $v0, 0x44($s4)
    ctx->pc = 0x2f46d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
label_2f46d4:
    // 0x2f46d4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_2f46d8:
    if (ctx->pc == 0x2F46D8u) {
        ctx->pc = 0x2F46D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F46D4u;
        // 0x2f46d8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F46DCu;
        goto label_2f46dc;
    }
    ctx->pc = 0x2F46D4u;
    {
        const bool branch_taken_0x2f46d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F46D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F46D4u;
        // 0x2f46d8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f46d4) {
            ctx->pc = 0x2F4718u;
            goto label_2f4718;
        }
    }
    ctx->pc = 0x2F46DCu;
label_2f46dc:
    // 0x2f46dc: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
label_2f46e0:
    if (ctx->pc == 0x2F46E0u) {
        ctx->pc = 0x2F46E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F46DCu;
        // 0x2f46e0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F46E4u;
        goto label_2f46e4;
    }
    ctx->pc = 0x2F46DCu;
    {
        const bool branch_taken_0x2f46dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F46E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F46DCu;
        // 0x2f46e0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f46dc) {
            ctx->pc = 0x2F4638u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f4638;
        }
    }
    ctx->pc = 0x2F46E4u;
label_2f46e4:
    // 0x2f46e4: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x2f46e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_2f46e8:
    // 0x2f46e8: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x2f46e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2f46ec:
    // 0x2f46ec: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2f46ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2f46f0:
    // 0x2f46f0: 0x10000005  b           . + 4 + (0x5 << 2)
label_2f46f4:
    if (ctx->pc == 0x2F46F4u) {
        ctx->pc = 0x2F46F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F46F0u;
        // 0x2f46f4: 0x8c430004  lw          $v1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F46F8u;
        goto label_2f46f8;
    }
    ctx->pc = 0x2F46F0u;
    {
        const bool branch_taken_0x2f46f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F46F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F46F0u;
        // 0x2f46f4: 0x8c430004  lw          $v1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f46f0) {
            ctx->pc = 0x2F4708u;
            goto label_2f4708;
        }
    }
    ctx->pc = 0x2F46F8u;
label_2f46f8:
    // 0x2f46f8: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f46f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f46fc:
    // 0x2f46fc: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x2f46fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2f4700:
    // 0x2f4700: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x2f4700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2f4704:
    // 0x2f4704: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x2f4704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f4708:
    // 0x2f4708: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f4708u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f470c:
    // 0x2f470c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f470cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f4710:
    // 0x2f4710: 0x10000002  b           . + 4 + (0x2 << 2)
label_2f4714:
    if (ctx->pc == 0x2F4714u) {
        ctx->pc = 0x2F4714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4710u;
        // 0x2f4714: 0x8c720000  lw          $s2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4718u;
        goto label_2f4718;
    }
    ctx->pc = 0x2F4710u;
    {
        const bool branch_taken_0x2f4710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4710u;
        // 0x2f4714: 0x8c720000  lw          $s2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4710) {
            ctx->pc = 0x2F471Cu;
            goto label_2f471c;
        }
    }
    ctx->pc = 0x2F4718u;
label_2f4718:
    // 0x2f4718: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2f4718u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f471c:
    // 0x2f471c: 0x1240003d  beqz        $s2, . + 4 + (0x3D << 2)
label_2f4720:
    if (ctx->pc == 0x2F4720u) {
        ctx->pc = 0x2F4720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F471Cu;
        // 0x2f4720: 0x96e22cc8  lhu         $v0, 0x2CC8($s7) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 11464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4724u;
        goto label_2f4724;
    }
    ctx->pc = 0x2F471Cu;
    {
        const bool branch_taken_0x2f471c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F471Cu;
        // 0x2f4720: 0x96e22cc8  lhu         $v0, 0x2CC8($s7) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 11464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f471c) {
            ctx->pc = 0x2F4814u;
            goto label_2f4814;
        }
    }
    ctx->pc = 0x2F4724u;
label_2f4724:
    // 0x2f4724: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x2f4724u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2f4728:
    // 0x2f4728: 0x26e32cc8  addiu       $v1, $s7, 0x2CC8
    ctx->pc = 0x2f4728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 11464));
label_2f472c:
    // 0x2f472c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2f472cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_2f4730:
    // 0x2f4730: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f4730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f4734:
    // 0x2f4734: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x2f4734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_2f4738:
    // 0x2f4738: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2f4738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f473c:
    // 0x2f473c: 0xc0c5c68  jal         func_3171A0
label_2f4740:
    if (ctx->pc == 0x2F4740u) {
        ctx->pc = 0x2F4740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F473Cu;
        // 0x2f4740: 0xa6e22cc8  sh          $v0, 0x2CC8($s7) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 23), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4744u;
        goto label_2f4744;
    }
    ctx->pc = 0x2F473Cu;
    SET_GPR_U32(ctx, 31, 0x2F4744u);
    ctx->pc = 0x2F4740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F473Cu;
    // 0x2f4740: 0xa6e22cc8  sh          $v0, 0x2CC8($s7) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 23), 11464), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F473Cu, 0x2F4744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4744u;
label_2f4744:
    // 0x2f4744: 0x8eb00048  lw          $s0, 0x48($s5)
    ctx->pc = 0x2f4744u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 72)));
label_2f4748:
    // 0x2f4748: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x2f4748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_2f474c:
    // 0x2f474c: 0xc0c5b7a  jal         func_316DE8
label_2f4750:
    if (ctx->pc == 0x2F4750u) {
        ctx->pc = 0x2F4750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F474Cu;
        // 0x2f4750: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4754u;
        goto label_2f4754;
    }
    ctx->pc = 0x2F474Cu;
    SET_GPR_U32(ctx, 31, 0x2F4754u);
    ctx->pc = 0x2F4750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F474Cu;
    // 0x2f4750: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F474Cu, 0x2F4754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4754u;
label_2f4754:
    // 0x2f4754: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2f4754u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_2f4758:
    // 0x2f4758: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f4758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f475c:
    // 0x2f475c: 0x24464000  addiu       $a2, $v0, 0x4000
    ctx->pc = 0x2f475cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 16384));
label_2f4760:
    // 0x2f4760: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2f4760u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f4764:
    // 0x2f4764: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2f4764u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f4768:
    // 0x2f4768: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x2f4768u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2f476c:
    // 0x2f476c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2f476cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f4770:
    // 0x2f4770: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x2f4770u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2f4774:
    // 0x2f4774: 0xafbe0018  sw          $fp, 0x18($sp)
    ctx->pc = 0x2f4774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 30));
label_2f4778:
    // 0x2f4778: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f4778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f477c:
    // 0x2f477c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2f477cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_2f4780:
    // 0x2f4780: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2f4780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_2f4784:
    // 0x2f4784: 0xc0c0fb4  jal         func_303ED0
label_2f4788:
    if (ctx->pc == 0x2F4788u) {
        ctx->pc = 0x2F4788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4784u;
        // 0x2f4788: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F478Cu;
        goto label_2f478c;
    }
    ctx->pc = 0x2F4784u;
    SET_GPR_U32(ctx, 31, 0x2F478Cu);
    ctx->pc = 0x2F4788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4784u;
    // 0x2f4788: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303ED0u, 0x2F4784u, 0x2F478Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F478Cu;
label_2f478c:
    // 0x2f478c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f478cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f4790:
    // 0x2f4790: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f4790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f4794:
    // 0x2f4794: 0xc0bbcca  jal         func_2EF328
label_2f4798:
    if (ctx->pc == 0x2F4798u) {
        ctx->pc = 0x2F4798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4794u;
        // 0x2f4798: 0x8c443128  lw          $a0, 0x3128($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F479Cu;
        goto label_2f479c;
    }
    ctx->pc = 0x2F4794u;
    SET_GPR_U32(ctx, 31, 0x2F479Cu);
    ctx->pc = 0x2F4798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4794u;
    // 0x2f4798: 0x8c443128  lw          $a0, 0x3128($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EF328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EF328u, 0x2F4794u, 0x2F479Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F479Cu;
label_2f479c:
    // 0x2f479c: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
label_2f47a0:
    if (ctx->pc == 0x2F47A0u) {
        ctx->pc = 0x2F47A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F479Cu;
        // 0x2f47a0: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F47A4u;
        goto label_2f47a4;
    }
    ctx->pc = 0x2F479Cu;
    {
        const bool branch_taken_0x2f479c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F47A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F479Cu;
        // 0x2f47a0: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f479c) {
            ctx->pc = 0x2F47ECu;
            goto label_2f47ec;
        }
    }
    ctx->pc = 0x2F47A4u;
label_2f47a4:
    // 0x2f47a4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f47a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f47a8:
    // 0x2f47a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f47a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f47ac:
    // 0x2f47ac: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f47acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f47b0:
    // 0x2f47b0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f47b4:
    if (ctx->pc == 0x2F47B4u) {
        ctx->pc = 0x2F47B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F47B0u;
        // 0x2f47b4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F47B8u;
        goto label_2f47b8;
    }
    ctx->pc = 0x2F47B0u;
    {
        const bool branch_taken_0x2f47b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F47B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F47B0u;
        // 0x2f47b4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f47b0) {
            ctx->pc = 0x2F47CCu;
            goto label_2f47cc;
        }
    }
    ctx->pc = 0x2F47B8u;
label_2f47b8:
    // 0x2f47b8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f47b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f47bc:
    // 0x2f47bc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f47bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f47c0:
    // 0x2f47c0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f47c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f47c4:
    // 0x2f47c4: 0xa0f809  jalr        $a1
label_2f47c8:
    if (ctx->pc == 0x2F47C8u) {
        ctx->pc = 0x2F47CCu;
        goto label_2f47cc;
    }
    ctx->pc = 0x2F47C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F47CCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F47C4u, 0x2F47CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F47CCu;
label_2f47cc:
    // 0x2f47cc: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2f47ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2f47d0:
    // 0x2f47d0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f47d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f47d4:
    // 0x2f47d4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f47d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f47d8:
    // 0x2f47d8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f47d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f47dc:
    // 0x2f47dc: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
label_2f47e0:
    if (ctx->pc == 0x2F47E0u) {
        ctx->pc = 0x2F47E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F47DCu;
        // 0x2f47e0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F47E4u;
        goto label_2f47e4;
    }
    ctx->pc = 0x2F47DCu;
    {
        const bool branch_taken_0x2f47dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F47E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F47DCu;
        // 0x2f47e0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f47dc) {
            ctx->pc = 0x2F4848u;
            goto label_2f4848;
        }
    }
    ctx->pc = 0x2F47E4u;
label_2f47e4:
    // 0x2f47e4: 0x10000014  b           . + 4 + (0x14 << 2)
label_2f47e8:
    if (ctx->pc == 0x2F47E8u) {
        ctx->pc = 0x2F47E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F47E4u;
        // 0x2f47e8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F47ECu;
        goto label_2f47ec;
    }
    ctx->pc = 0x2F47E4u;
    {
        const bool branch_taken_0x2f47e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F47E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F47E4u;
        // 0x2f47e8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f47e4) {
            ctx->pc = 0x2F4838u;
            goto label_2f4838;
        }
    }
    ctx->pc = 0x2F47ECu;
label_2f47ec:
    // 0x2f47ec: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f47ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f47f0:
    // 0x2f47f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f47f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f47f4:
    // 0x2f47f4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f47f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f47f8:
    // 0x2f47f8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f47fc:
    if (ctx->pc == 0x2F47FCu) {
        ctx->pc = 0x2F47FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F47F8u;
        // 0x2f47fc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4800u;
        goto label_2f4800;
    }
    ctx->pc = 0x2F47F8u;
    {
        const bool branch_taken_0x2f47f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F47FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F47F8u;
        // 0x2f47fc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f47f8) {
            ctx->pc = 0x2F4814u;
            goto label_2f4814;
        }
    }
    ctx->pc = 0x2F4800u;
label_2f4800:
    // 0x2f4800: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f4800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f4804:
    // 0x2f4804: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f4804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f4808:
    // 0x2f4808: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f4808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f480c:
    // 0x2f480c: 0xa0f809  jalr        $a1
label_2f4810:
    if (ctx->pc == 0x2F4810u) {
        ctx->pc = 0x2F4814u;
        goto label_2f4814;
    }
    ctx->pc = 0x2F480Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F4814u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F480Cu, 0x2F4814u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4814u;
label_2f4814:
    // 0x2f4814: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2f4814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2f4818:
    // 0x2f4818: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f4818u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f481c:
    // 0x2f481c: 0x8c5043dc  lw          $s0, 0x43DC($v0)
    ctx->pc = 0x2f481cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2f4820:
    // 0x2f4820: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x2f4820u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f4824:
    // 0x2f4824: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2f4824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2f4828:
    // 0x2f4828: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x2f4828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2f482c:
    // 0x2f482c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2f4830:
    if (ctx->pc == 0x2F4830u) {
        ctx->pc = 0x2F4830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F482Cu;
        // 0x2f4830: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4834u;
        goto label_2f4834;
    }
    ctx->pc = 0x2F482Cu;
    {
        const bool branch_taken_0x2f482c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F4830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F482Cu;
        // 0x2f4830: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f482c) {
            ctx->pc = 0x2F4848u;
            goto label_2f4848;
        }
    }
    ctx->pc = 0x2F4834u;
label_2f4834:
    // 0x2f4834: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f4834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f4838:
    // 0x2f4838: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f4838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f483c:
    // 0x2f483c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f483cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f4840:
    // 0x2f4840: 0xa0f809  jalr        $a1
label_2f4844:
    if (ctx->pc == 0x2F4844u) {
        ctx->pc = 0x2F4848u;
        goto label_2f4848;
    }
    ctx->pc = 0x2F4840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F4848u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4840u, 0x2F4848u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4848u;
label_2f4848:
    // 0x2f4848: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f4848u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f484c:
    // 0x2f484c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x2f484cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_2f4850:
    // 0x2f4850: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x2f4850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_2f4854:
    // 0x2f4854: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x2f4854u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_2f4858:
    // 0x2f4858: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x2f4858u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2f485c:
    // 0x2f485c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x2f485cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2f4860:
    // 0x2f4860: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x2f4860u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2f4864:
    // 0x2f4864: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x2f4864u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2f4868:
    // 0x2f4868: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2f4868u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2f486c:
    // 0x2f486c: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x2f486cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f4870:
    // 0x2f4870: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2f4870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2f4874:
    // 0x2f4874: 0x3e00008  jr          $ra
label_2f4878:
    if (ctx->pc == 0x2F4878u) {
        ctx->pc = 0x2F4878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4874u;
        // 0x2f4878: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F487Cu;
        goto label_2f487c;
    }
    ctx->pc = 0x2F4874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4874u;
        // 0x2f4878: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F487Cu;
label_2f487c:
    // 0x2f487c: 0x0  nop
    ctx->pc = 0x2f487cu;
    // NOP
label_2f4880:
    // 0x2f4880: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2f4880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2f4884:
    // 0x2f4884: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f4884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f4888:
    // 0x2f4888: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2f4888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2f488c:
    // 0x2f488c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2f488cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2f4890:
    // 0x2f4890: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x2f4890u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_2f4894:
    // 0x2f4894: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2f4894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2f4898:
    // 0x2f4898: 0x26052cc8  addiu       $a1, $s0, 0x2CC8
    ctx->pc = 0x2f4898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 11464));
label_2f489c:
    // 0x2f489c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2f489cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2f48a0:
    // 0x2f48a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2f48a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f48a4:
    // 0x2f48a4: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f48a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f48a8:
    // 0x2f48a8: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f48a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f48ac:
    // 0x2f48ac: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2f48acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f48b0:
    // 0x2f48b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f48b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f48b4:
    // 0x2f48b4: 0x96022cc8  lhu         $v0, 0x2CC8($s0)
    ctx->pc = 0x2f48b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
label_2f48b8:
    // 0x2f48b8: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2f48b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_2f48bc:
    // 0x2f48bc: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2f48bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2f48c0:
    // 0x2f48c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f48c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f48c4:
    // 0x2f48c4: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x2f48c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_2f48c8:
    // 0x2f48c8: 0xa6022cc8  sh          $v0, 0x2CC8($s0)
    ctx->pc = 0x2f48c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2f48cc:
    // 0x2f48cc: 0xc0c5c68  jal         func_3171A0
label_2f48d0:
    if (ctx->pc == 0x2F48D0u) {
        ctx->pc = 0x2F48D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F48CCu;
        // 0x2f48d0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F48D4u;
        goto label_2f48d4;
    }
    ctx->pc = 0x2F48CCu;
    SET_GPR_U32(ctx, 31, 0x2F48D4u);
    ctx->pc = 0x2F48D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F48CCu;
    // 0x2f48d0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F48CCu, 0x2F48D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F48D4u;
label_2f48d4:
    // 0x2f48d4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2f48d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f48d8:
    // 0x2f48d8: 0x94510002  lhu         $s1, 0x2($v0)
    ctx->pc = 0x2f48d8u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2f48dc:
    // 0x2f48dc: 0x1220001b  beqz        $s1, . + 4 + (0x1B << 2)
label_2f48e0:
    if (ctx->pc == 0x2F48E0u) {
        ctx->pc = 0x2F48E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F48DCu;
        // 0x2f48e0: 0x24460008  addiu       $a2, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F48E4u;
        goto label_2f48e4;
    }
    ctx->pc = 0x2F48DCu;
    {
        const bool branch_taken_0x2f48dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F48E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F48DCu;
        // 0x2f48e0: 0x24460008  addiu       $a2, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f48dc) {
            ctx->pc = 0x2F494Cu;
            goto label_2f494c;
        }
    }
    ctx->pc = 0x2F48E4u;
label_2f48e4:
    // 0x2f48e4: 0x24030066  addiu       $v1, $zero, 0x66
    ctx->pc = 0x2f48e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
label_2f48e8:
    // 0x2f48e8: 0x2261021  addu        $v0, $s1, $a2
    ctx->pc = 0x2f48e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_2f48ec:
    // 0x2f48ec: 0x8045ffff  lb          $a1, -0x1($v0)
    ctx->pc = 0x2f48ecu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967295)));
label_2f48f0:
    // 0x2f48f0: 0x10a30003  beq         $a1, $v1, . + 4 + (0x3 << 2)
label_2f48f4:
    if (ctx->pc == 0x2F48F4u) {
        ctx->pc = 0x2F48F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F48F0u;
        // 0x2f48f4: 0x24020046  addiu       $v0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F48F8u;
        goto label_2f48f8;
    }
    ctx->pc = 0x2F48F0u;
    {
        const bool branch_taken_0x2f48f0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x2F48F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F48F0u;
        // 0x2f48f4: 0x24020046  addiu       $v0, $zero, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f48f0) {
            ctx->pc = 0x2F4900u;
            goto label_2f4900;
        }
    }
    ctx->pc = 0x2F48F8u;
label_2f48f8:
    // 0x2f48f8: 0x14a2004a  bne         $a1, $v0, . + 4 + (0x4A << 2)
label_2f48fc:
    if (ctx->pc == 0x2F48FCu) {
        ctx->pc = 0x2F48FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F48F8u;
        // 0x2f48fc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4900u;
        goto label_2f4900;
    }
    ctx->pc = 0x2F48F8u;
    {
        const bool branch_taken_0x2f48f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F48FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F48F8u;
        // 0x2f48fc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f48f8) {
            ctx->pc = 0x2F4A24u;
            goto label_2f4a24;
        }
    }
    ctx->pc = 0x2F4900u;
label_2f4900:
    // 0x2f4900: 0x2261021  addu        $v0, $s1, $a2
    ctx->pc = 0x2f4900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_2f4904:
    // 0x2f4904: 0x24040077  addiu       $a0, $zero, 0x77
    ctx->pc = 0x2f4904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
label_2f4908:
    // 0x2f4908: 0x8043fffe  lb          $v1, -0x2($v0)
    ctx->pc = 0x2f4908u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967294)));
label_2f490c:
    // 0x2f490c: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
label_2f4910:
    if (ctx->pc == 0x2F4910u) {
        ctx->pc = 0x2F4910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F490Cu;
        // 0x2f4910: 0x24020057  addiu       $v0, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4914u;
        goto label_2f4914;
    }
    ctx->pc = 0x2F490Cu;
    {
        const bool branch_taken_0x2f490c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2F4910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F490Cu;
        // 0x2f4910: 0x24020057  addiu       $v0, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f490c) {
            ctx->pc = 0x2F491Cu;
            goto label_2f491c;
        }
    }
    ctx->pc = 0x2F4914u;
label_2f4914:
    // 0x2f4914: 0x14a20043  bne         $a1, $v0, . + 4 + (0x43 << 2)
label_2f4918:
    if (ctx->pc == 0x2F4918u) {
        ctx->pc = 0x2F4918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4914u;
        // 0x2f4918: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F491Cu;
        goto label_2f491c;
    }
    ctx->pc = 0x2F4914u;
    {
        const bool branch_taken_0x2f4914 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F4918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4914u;
        // 0x2f4918: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4914) {
            ctx->pc = 0x2F4A24u;
            goto label_2f4a24;
        }
    }
    ctx->pc = 0x2F491Cu;
label_2f491c:
    // 0x2f491c: 0x2261021  addu        $v0, $s1, $a2
    ctx->pc = 0x2f491cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_2f4920:
    // 0x2f4920: 0x24040073  addiu       $a0, $zero, 0x73
    ctx->pc = 0x2f4920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
label_2f4924:
    // 0x2f4924: 0x8043fffd  lb          $v1, -0x3($v0)
    ctx->pc = 0x2f4924u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967293)));
label_2f4928:
    // 0x2f4928: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
label_2f492c:
    if (ctx->pc == 0x2F492Cu) {
        ctx->pc = 0x2F492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4928u;
        // 0x2f492c: 0x24020053  addiu       $v0, $zero, 0x53 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4930u;
        goto label_2f4930;
    }
    ctx->pc = 0x2F4928u;
    {
        const bool branch_taken_0x2f4928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2F492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4928u;
        // 0x2f492c: 0x24020053  addiu       $v0, $zero, 0x53 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4928) {
            ctx->pc = 0x2F4938u;
            goto label_2f4938;
        }
    }
    ctx->pc = 0x2F4930u;
label_2f4930:
    // 0x2f4930: 0x14a2003c  bne         $a1, $v0, . + 4 + (0x3C << 2)
label_2f4934:
    if (ctx->pc == 0x2F4934u) {
        ctx->pc = 0x2F4934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4930u;
        // 0x2f4934: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4938u;
        goto label_2f4938;
    }
    ctx->pc = 0x2F4930u;
    {
        const bool branch_taken_0x2f4930 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F4934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4930u;
        // 0x2f4934: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4930) {
            ctx->pc = 0x2F4A24u;
            goto label_2f4a24;
        }
    }
    ctx->pc = 0x2F4938u;
label_2f4938:
    // 0x2f4938: 0x2261021  addu        $v0, $s1, $a2
    ctx->pc = 0x2f4938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_2f493c:
    // 0x2f493c: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x2f493cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2f4940:
    // 0x2f4940: 0x8043fffc  lb          $v1, -0x4($v0)
    ctx->pc = 0x2f4940u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2f4944:
    // 0x2f4944: 0x14640037  bne         $v1, $a0, . + 4 + (0x37 << 2)
label_2f4948:
    if (ctx->pc == 0x2F4948u) {
        ctx->pc = 0x2F4948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4944u;
        // 0x2f4948: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F494Cu;
        goto label_2f494c;
    }
    ctx->pc = 0x2F4944u;
    {
        const bool branch_taken_0x2f4944 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x2F4948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4944u;
        // 0x2f4948: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4944) {
            ctx->pc = 0x2F4A24u;
            goto label_2f4a24;
        }
    }
    ctx->pc = 0x2F494Cu;
label_2f494c:
    // 0x2f494c: 0x96032cc8  lhu         $v1, 0x2CC8($s0)
    ctx->pc = 0x2f494cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
label_2f4950:
    // 0x2f4950: 0x26022cc8  addiu       $v0, $s0, 0x2CC8
    ctx->pc = 0x2f4950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 11464));
label_2f4954:
    // 0x2f4954: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2f4954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_2f4958:
    // 0x2f4958: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f4958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f495c:
    // 0x2f495c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f495cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f4960:
    // 0x2f4960: 0xa6032cc8  sh          $v1, 0x2CC8($s0)
    ctx->pc = 0x2f4960u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2f4964:
    // 0x2f4964: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f4964u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f4968:
    // 0x2f4968: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f4968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f496c:
    // 0x2f496c: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x2f496cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f4970:
    // 0x2f4970: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2f4970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2f4974:
    // 0x2f4974: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f4974u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f4978:
    // 0x2f4978: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f4978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f497c:
    // 0x2f497c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f497cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f4980:
    // 0x2f4980: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f4984:
    if (ctx->pc == 0x2F4984u) {
        ctx->pc = 0x2F4984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4980u;
        // 0x2f4984: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4988u;
        goto label_2f4988;
    }
    ctx->pc = 0x2F4980u;
    {
        const bool branch_taken_0x2f4980 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F4984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4980u;
        // 0x2f4984: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4980) {
            ctx->pc = 0x2F499Cu;
            goto label_2f499c;
        }
    }
    ctx->pc = 0x2F4988u;
label_2f4988:
    // 0x2f4988: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f4988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f498c:
    // 0x2f498c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f498cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f4990:
    // 0x2f4990: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f4990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f4994:
    // 0x2f4994: 0xa0f809  jalr        $a1
label_2f4998:
    if (ctx->pc == 0x2F4998u) {
        ctx->pc = 0x2F499Cu;
        goto label_2f499c;
    }
    ctx->pc = 0x2F4994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F499Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4994u, 0x2F499Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F499Cu;
label_2f499c:
    // 0x2f499c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2f499cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f49a0:
    // 0x2f49a0: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x2f49a0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
label_2f49a4:
    // 0x2f49a4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2f49a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2f49a8:
    // 0x2f49a8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_2f49ac:
    if (ctx->pc == 0x2F49ACu) {
        ctx->pc = 0x2F49ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F49A8u;
        // 0x2f49ac: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F49B0u;
        goto label_2f49b0;
    }
    ctx->pc = 0x2F49A8u;
    {
        const bool branch_taken_0x2f49a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F49ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F49A8u;
        // 0x2f49ac: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f49a8) {
            ctx->pc = 0x2F49C0u;
            goto label_2f49c0;
        }
    }
    ctx->pc = 0x2F49B0u;
label_2f49b0:
    // 0x2f49b0: 0x2625fffc  addiu       $a1, $s1, -0x4
    ctx->pc = 0x2f49b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
label_2f49b4:
    // 0x2f49b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f49b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f49b8:
    // 0x2f49b8: 0xc0c7d40  jal         func_31F500
label_2f49bc:
    if (ctx->pc == 0x2F49BCu) {
        ctx->pc = 0x2F49BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F49B8u;
        // 0x2f49bc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F49C0u;
        goto label_2f49c0;
    }
    ctx->pc = 0x2F49B8u;
    SET_GPR_U32(ctx, 31, 0x2F49C0u);
    ctx->pc = 0x2F49BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F49B8u;
    // 0x2f49bc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F500u, 0x2F49B8u, 0x2F49C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F49C0u;
label_2f49c0:
    // 0x2f49c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f49c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f49c4:
    // 0x2f49c4: 0xc0b6dc0  jal         func_2DB700
label_2f49c8:
    if (ctx->pc == 0x2F49C8u) {
        ctx->pc = 0x2F49C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F49C4u;
        // 0x2f49c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F49CCu;
        goto label_2f49cc;
    }
    ctx->pc = 0x2F49C4u;
    SET_GPR_U32(ctx, 31, 0x2F49CCu);
    ctx->pc = 0x2F49C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F49C4u;
    // 0x2f49c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DB700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DB700u, 0x2F49C4u, 0x2F49CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F49CCu;
label_2f49cc:
    // 0x2f49cc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2f49ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f49d0:
    // 0x2f49d0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f49d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f49d4:
    // 0x2f49d4: 0x8c443134  lw          $a0, 0x3134($v0)
    ctx->pc = 0x2f49d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12596)));
label_2f49d8:
    // 0x2f49d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2f49d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f49dc:
    // 0x2f49dc: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2f49dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_2f49e0:
    // 0x2f49e0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x2f49e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2f49e4:
    // 0x2f49e4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2f49e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2f49e8:
    // 0x2f49e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f49e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f49ec:
    // 0x2f49ec: 0xc0c2410  jal         func_309040
label_2f49f0:
    if (ctx->pc == 0x2F49F0u) {
        ctx->pc = 0x2F49F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F49ECu;
        // 0x2f49f0: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F49F4u;
        goto label_2f49f4;
    }
    ctx->pc = 0x2F49ECu;
    SET_GPR_U32(ctx, 31, 0x2F49F4u);
    ctx->pc = 0x2F49F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F49ECu;
    // 0x2f49f0: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309040u, 0x2F49ECu, 0x2F49F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F49F4u;
label_2f49f4:
    // 0x2f49f4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2f49f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2f49f8:
    // 0x2f49f8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f49f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f49fc:
    // 0x2f49fc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f49fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f4a00:
    // 0x2f4a00: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f4a00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f4a04:
    // 0x2f4a04: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f4a08:
    if (ctx->pc == 0x2F4A08u) {
        ctx->pc = 0x2F4A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4A04u;
        // 0x2f4a08: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4A0Cu;
        goto label_2f4a0c;
    }
    ctx->pc = 0x2F4A04u;
    {
        const bool branch_taken_0x2f4a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F4A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4A04u;
        // 0x2f4a08: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4a04) {
            ctx->pc = 0x2F4A20u;
            goto label_2f4a20;
        }
    }
    ctx->pc = 0x2F4A0Cu;
label_2f4a0c:
    // 0x2f4a0c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f4a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f4a10:
    // 0x2f4a10: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f4a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f4a14:
    // 0x2f4a14: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f4a14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f4a18:
    // 0x2f4a18: 0xa0f809  jalr        $a1
label_2f4a1c:
    if (ctx->pc == 0x2F4A1Cu) {
        ctx->pc = 0x2F4A20u;
        goto label_2f4a20;
    }
    ctx->pc = 0x2F4A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F4A20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4A18u, 0x2F4A20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4A20u;
label_2f4a20:
    // 0x2f4a20: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f4a20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f4a24:
    // 0x2f4a24: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f4a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f4a28:
    // 0x2f4a28: 0x8c5043dc  lw          $s0, 0x43DC($v0)
    ctx->pc = 0x2f4a28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2f4a2c:
    // 0x2f4a2c: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x2f4a2cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f4a30:
    // 0x2f4a30: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2f4a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2f4a34:
    // 0x2f4a34: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x2f4a34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2f4a38:
    // 0x2f4a38: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2f4a3c:
    if (ctx->pc == 0x2F4A3Cu) {
        ctx->pc = 0x2F4A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4A38u;
        // 0x2f4a3c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4A40u;
        goto label_2f4a40;
    }
    ctx->pc = 0x2F4A38u;
    {
        const bool branch_taken_0x2f4a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F4A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4A38u;
        // 0x2f4a3c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4a38) {
            ctx->pc = 0x2F4A54u;
            goto label_2f4a54;
        }
    }
    ctx->pc = 0x2F4A40u;
label_2f4a40:
    // 0x2f4a40: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f4a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f4a44:
    // 0x2f4a44: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f4a44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f4a48:
    // 0x2f4a48: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f4a48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f4a4c:
    // 0x2f4a4c: 0xa0f809  jalr        $a1
label_2f4a50:
    if (ctx->pc == 0x2F4A50u) {
        ctx->pc = 0x2F4A54u;
        goto label_2f4a54;
    }
    ctx->pc = 0x2F4A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F4A54u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4A4Cu, 0x2F4A54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4A54u;
label_2f4a54:
    // 0x2f4a54: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f4a54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f4a58:
    // 0x2f4a58: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2f4a58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f4a5c:
    // 0x2f4a5c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2f4a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f4a60:
    // 0x2f4a60: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2f4a60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f4a64:
    // 0x2f4a64: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2f4a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2f4a68:
    // 0x2f4a68: 0x3e00008  jr          $ra
label_2f4a6c:
    if (ctx->pc == 0x2F4A6Cu) {
        ctx->pc = 0x2F4A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4A68u;
        // 0x2f4a6c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4A70u;
        goto label_2f4a70;
    }
    ctx->pc = 0x2F4A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4A68u;
        // 0x2f4a6c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F4A70u;
label_2f4a70:
    // 0x2f4a70: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2f4a70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2f4a74:
    // 0x2f4a74: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f4a74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2f4a78:
    // 0x2f4a78: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2f4a78u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2f4a7c:
    // 0x2f4a7c: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2f4a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2f4a80:
    // 0x2f4a80: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f4a80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f4a84:
    // 0x2f4a84: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2f4a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2f4a88:
    // 0x2f4a88: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f4a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f4a8c:
    // 0x2f4a8c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2f4a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2f4a90:
    // 0x2f4a90: 0xa4c32cc8  sh          $v1, 0x2CC8($a2)
    ctx->pc = 0x2f4a90u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2f4a94:
    // 0x2f4a94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2f4a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2f4a98:
    // 0x2f4a98: 0xc0b6dc0  jal         func_2DB700
label_2f4a9c:
    if (ctx->pc == 0x2F4A9Cu) {
        ctx->pc = 0x2F4A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4A98u;
        // 0x2f4a9c: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4AA0u;
        goto label_2f4aa0;
    }
    ctx->pc = 0x2F4A98u;
    SET_GPR_U32(ctx, 31, 0x2F4AA0u);
    ctx->pc = 0x2F4A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4A98u;
    // 0x2f4a9c: 0x3c100097  lui         $s0, 0x97 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DB700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DB700u, 0x2F4A98u, 0x2F4AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4AA0u;
label_2f4aa0:
    // 0x2f4aa0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2f4aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f4aa4:
    // 0x2f4aa4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2f4aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2f4aa8:
    // 0x2f4aa8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2f4aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2f4aac:
    // 0x2f4aac: 0x24a58750  addiu       $a1, $a1, -0x78B0
    ctx->pc = 0x2f4aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936400));
label_2f4ab0:
    // 0x2f4ab0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2f4ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_2f4ab4:
    // 0x2f4ab4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2f4ab4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2f4ab8:
    // 0x2f4ab8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f4ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f4abc:
    // 0x2f4abc: 0xc0c81fc  jal         func_3207F0
label_2f4ac0:
    if (ctx->pc == 0x2F4AC0u) {
        ctx->pc = 0x2F4AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4ABCu;
        // 0x2f4ac0: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4AC4u;
        goto label_2f4ac4;
    }
    ctx->pc = 0x2F4ABCu;
    SET_GPR_U32(ctx, 31, 0x2F4AC4u);
    ctx->pc = 0x2F4AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4ABCu;
    // 0x2f4ac0: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2F4ABCu, 0x2F4AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4AC4u;
label_2f4ac4:
    // 0x2f4ac4: 0x8e043134  lw          $a0, 0x3134($s0)
    ctx->pc = 0x2f4ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12596)));
label_2f4ac8:
    // 0x2f4ac8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2f4ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2f4acc:
    // 0x2f4acc: 0xc0c2410  jal         func_309040
label_2f4ad0:
    if (ctx->pc == 0x2F4AD0u) {
        ctx->pc = 0x2F4AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4ACCu;
        // 0x2f4ad0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4AD4u;
        goto label_2f4ad4;
    }
    ctx->pc = 0x2F4ACCu;
    SET_GPR_U32(ctx, 31, 0x2F4AD4u);
    ctx->pc = 0x2F4AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4ACCu;
    // 0x2f4ad0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309040u, 0x2F4ACCu, 0x2F4AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4AD4u;
label_2f4ad4:
    // 0x2f4ad4: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2f4ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2f4ad8:
    // 0x2f4ad8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f4ad8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f4adc:
    // 0x2f4adc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f4adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f4ae0:
    // 0x2f4ae0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f4ae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f4ae4:
    // 0x2f4ae4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f4ae8:
    if (ctx->pc == 0x2F4AE8u) {
        ctx->pc = 0x2F4AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4AE4u;
        // 0x2f4ae8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4AECu;
        goto label_2f4aec;
    }
    ctx->pc = 0x2F4AE4u;
    {
        const bool branch_taken_0x2f4ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F4AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4AE4u;
        // 0x2f4ae8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4ae4) {
            ctx->pc = 0x2F4B00u;
            goto label_2f4b00;
        }
    }
    ctx->pc = 0x2F4AECu;
label_2f4aec:
    // 0x2f4aec: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f4aecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f4af0:
    // 0x2f4af0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f4af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f4af4:
    // 0x2f4af4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f4af4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f4af8:
    // 0x2f4af8: 0xa0f809  jalr        $a1
label_2f4afc:
    if (ctx->pc == 0x2F4AFCu) {
        ctx->pc = 0x2F4B00u;
        goto label_2f4b00;
    }
    ctx->pc = 0x2F4AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F4B00u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4AF8u, 0x2F4B00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4B00u;
label_2f4b00:
    // 0x2f4b00: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f4b00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f4b04:
    // 0x2f4b04: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f4b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f4b08:
    // 0x2f4b08: 0x8c5043dc  lw          $s0, 0x43DC($v0)
    ctx->pc = 0x2f4b08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2f4b0c:
    // 0x2f4b0c: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x2f4b0cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f4b10:
    // 0x2f4b10: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2f4b10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2f4b14:
    // 0x2f4b14: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x2f4b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2f4b18:
    // 0x2f4b18: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2f4b1c:
    if (ctx->pc == 0x2F4B1Cu) {
        ctx->pc = 0x2F4B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4B18u;
        // 0x2f4b1c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4B20u;
        goto label_2f4b20;
    }
    ctx->pc = 0x2F4B18u;
    {
        const bool branch_taken_0x2f4b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F4B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4B18u;
        // 0x2f4b1c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4b18) {
            ctx->pc = 0x2F4B34u;
            goto label_2f4b34;
        }
    }
    ctx->pc = 0x2F4B20u;
label_2f4b20:
    // 0x2f4b20: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f4b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f4b24:
    // 0x2f4b24: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f4b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f4b28:
    // 0x2f4b28: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f4b28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f4b2c:
    // 0x2f4b2c: 0xa0f809  jalr        $a1
label_2f4b30:
    if (ctx->pc == 0x2F4B30u) {
        ctx->pc = 0x2F4B34u;
        goto label_2f4b34;
    }
    ctx->pc = 0x2F4B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F4B34u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4B2Cu, 0x2F4B34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4B34u;
label_2f4b34:
    // 0x2f4b34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f4b34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f4b38:
    // 0x2f4b38: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2f4b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2f4b3c:
    // 0x2f4b3c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2f4b3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f4b40:
    // 0x2f4b40: 0x3e00008  jr          $ra
label_2f4b44:
    if (ctx->pc == 0x2F4B44u) {
        ctx->pc = 0x2F4B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4B40u;
        // 0x2f4b44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4B48u;
        goto label_2f4b48;
    }
    ctx->pc = 0x2F4B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4B40u;
        // 0x2f4b44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F4B48u;
label_2f4b48:
    // 0x2f4b48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f4b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2f4b4c:
    // 0x2f4b4c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f4b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f4b50:
    // 0x2f4b50: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2f4b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2f4b54:
    // 0x2f4b54: 0x28a50003  slti        $a1, $a1, 0x3
    ctx->pc = 0x2f4b54u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
label_2f4b58:
    // 0x2f4b58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f4b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2f4b5c:
    // 0x2f4b5c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2f4b5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f4b60:
    // 0x2f4b60: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2f4b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2f4b64:
    // 0x2f4b64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2f4b64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f4b68:
    // 0x2f4b68: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2f4b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2f4b6c:
    // 0x2f4b6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f4b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f4b70:
    // 0x2f4b70: 0x8c473148  lw          $a3, 0x3148($v0)
    ctx->pc = 0x2f4b70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f4b74:
    // 0x2f4b74: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f4b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f4b78:
    // 0x2f4b78: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2f4b78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f4b7c:
    // 0x2f4b7c: 0x24e3ffff  addiu       $v1, $a3, -0x1
    ctx->pc = 0x2f4b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_2f4b80:
    // 0x2f4b80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f4b80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f4b84:
    // 0x2f4b84: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x2f4b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_2f4b88:
    // 0x2f4b88: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f4b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_2f4b8c:
    // 0x2f4b8c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2f4b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_2f4b90:
    // 0x2f4b90: 0x8c51fffc  lw          $s1, -0x4($v0)
    ctx->pc = 0x2f4b90u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2f4b94:
    // 0x2f4b94: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
label_2f4b98:
    if (ctx->pc == 0x2F4B98u) {
        ctx->pc = 0x2F4B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4B94u;
        // 0x2f4b98: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4B9Cu;
        goto label_2f4b9c;
    }
    ctx->pc = 0x2F4B94u;
    {
        const bool branch_taken_0x2f4b94 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F4B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4B94u;
        // 0x2f4b98: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4b94) {
            ctx->pc = 0x2F4BB0u;
            goto label_2f4bb0;
        }
    }
    ctx->pc = 0x2F4B9Cu;
label_2f4b9c:
    // 0x2f4b9c: 0x24e2fffe  addiu       $v0, $a3, -0x2
    ctx->pc = 0x2f4b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967294));
label_2f4ba0:
    // 0x2f4ba0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f4ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f4ba4:
    // 0x2f4ba4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2f4ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_2f4ba8:
    // 0x2f4ba8: 0x10000002  b           . + 4 + (0x2 << 2)
label_2f4bac:
    if (ctx->pc == 0x2F4BACu) {
        ctx->pc = 0x2F4BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4BA8u;
        // 0x2f4bac: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4BB0u;
        goto label_2f4bb0;
    }
    ctx->pc = 0x2F4BA8u;
    {
        const bool branch_taken_0x2f4ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4BA8u;
        // 0x2f4bac: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4ba8) {
            ctx->pc = 0x2F4BB4u;
            goto label_2f4bb4;
        }
    }
    ctx->pc = 0x2F4BB0u;
label_2f4bb0:
    // 0x2f4bb0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2f4bb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f4bb4:
    // 0x2f4bb4: 0xc0c5b7a  jal         func_316DE8
label_2f4bb8:
    if (ctx->pc == 0x2F4BB8u) {
        ctx->pc = 0x2F4BBCu;
        goto label_2f4bbc;
    }
    ctx->pc = 0x2F4BB4u;
    SET_GPR_U32(ctx, 31, 0x2F4BBCu);
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F4BB4u, 0x2F4BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4BBCu;
label_2f4bbc:
    // 0x2f4bbc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2f4bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f4bc0:
    // 0x2f4bc0: 0x24494000  addiu       $t1, $v0, 0x4000
    ctx->pc = 0x2f4bc0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 16384));
label_2f4bc4:
    // 0x2f4bc4: 0x26643148  addiu       $a0, $s3, 0x3148
    ctx->pc = 0x2f4bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 12616));
label_2f4bc8:
    // 0x2f4bc8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2f4bc8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f4bcc:
    // 0x2f4bcc: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x2f4bccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f4bd0:
    // 0x2f4bd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f4bd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f4bd4:
    // 0x2f4bd4: 0xc0b6dee  jal         func_2DB7B8
label_2f4bd8:
    if (ctx->pc == 0x2F4BD8u) {
        ctx->pc = 0x2F4BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4BD4u;
        // 0x2f4bd8: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4BDCu;
        goto label_2f4bdc;
    }
    ctx->pc = 0x2F4BD4u;
    SET_GPR_U32(ctx, 31, 0x2F4BDCu);
    ctx->pc = 0x2F4BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4BD4u;
    // 0x2f4bd8: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DB7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DB7B8u, 0x2F4BD4u, 0x2F4BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4BDCu;
label_2f4bdc:
    // 0x2f4bdc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f4bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f4be0:
    // 0x2f4be0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2f4be0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f4be4:
    // 0x2f4be4: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f4be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f4be8:
    // 0x2f4be8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2f4be8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f4bec:
    // 0x2f4bec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f4becu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f4bf0:
    // 0x2f4bf0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2f4bf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f4bf4:
    // 0x2f4bf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f4bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f4bf8:
    // 0x2f4bf8: 0x3e00008  jr          $ra
label_2f4bfc:
    if (ctx->pc == 0x2F4BFCu) {
        ctx->pc = 0x2F4BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4BF8u;
        // 0x2f4bfc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4C00u;
        goto label_2f4c00;
    }
    ctx->pc = 0x2F4BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4BF8u;
        // 0x2f4bfc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F4C00u;
label_2f4c00:
    // 0x2f4c00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f4c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2f4c04:
    // 0x2f4c04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f4c04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f4c08:
    // 0x2f4c08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f4c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2f4c0c:
    // 0x2f4c0c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2f4c0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f4c10:
    // 0x2f4c10: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2f4c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_2f4c14:
    // 0x2f4c14: 0xc0b6fda  jal         func_2DBF68
label_2f4c18:
    if (ctx->pc == 0x2F4C18u) {
        ctx->pc = 0x2F4C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4C14u;
        // 0x2f4c18: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4C1Cu;
        goto label_2f4c1c;
    }
    ctx->pc = 0x2F4C14u;
    SET_GPR_U32(ctx, 31, 0x2F4C1Cu);
    ctx->pc = 0x2F4C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4C14u;
    // 0x2f4c18: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBF68u, 0x2F4C14u, 0x2F4C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4C1Cu;
label_2f4c1c:
    // 0x2f4c1c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2f4c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f4c20:
    // 0x2f4c20: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
label_2f4c24:
    if (ctx->pc == 0x2F4C24u) {
        ctx->pc = 0x2F4C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4C20u;
        // 0x2f4c24: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4C28u;
        goto label_2f4c28;
    }
    ctx->pc = 0x2F4C20u;
    {
        const bool branch_taken_0x2f4c20 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4C20u;
        // 0x2f4c24: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4c20) {
            ctx->pc = 0x2F4C64u;
            goto label_2f4c64;
        }
    }
    ctx->pc = 0x2F4C28u;
label_2f4c28:
    // 0x2f4c28: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2f4c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2f4c2c:
    // 0x2f4c2c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f4c2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2f4c30:
    // 0x2f4c30: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2f4c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2f4c34:
    // 0x2f4c34: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2f4c34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2f4c38:
    // 0x2f4c38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f4c3c:
    if (ctx->pc == 0x2F4C3Cu) {
        ctx->pc = 0x2F4C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4C38u;
        // 0x2f4c3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4C40u;
        goto label_2f4c40;
    }
    ctx->pc = 0x2F4C38u;
    {
        const bool branch_taken_0x2f4c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4C38u;
        // 0x2f4c3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4c38) {
            ctx->pc = 0x2F4C48u;
            goto label_2f4c48;
        }
    }
    ctx->pc = 0x2F4C40u;
label_2f4c40:
    // 0x2f4c40: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f4c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2f4c44:
    // 0x2f4c44: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2f4c44u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f4c48:
    // 0x2f4c48: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_2f4c4c:
    if (ctx->pc == 0x2F4C4Cu) {
        ctx->pc = 0x2F4C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4C48u;
        // 0x2f4c4c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4C50u;
        goto label_2f4c50;
    }
    ctx->pc = 0x2F4C48u;
    {
        const bool branch_taken_0x2f4c48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4C48u;
        // 0x2f4c4c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4c48) {
            ctx->pc = 0x2F4C64u;
            goto label_2f4c64;
        }
    }
    ctx->pc = 0x2F4C50u;
label_2f4c50:
    // 0x2f4c50: 0x8ca20044  lw          $v0, 0x44($a1)
    ctx->pc = 0x2f4c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
label_2f4c54:
    // 0x2f4c54: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2f4c54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_2f4c58:
    // 0x2f4c58: 0xc0c11a8  jal         func_3046A0
label_2f4c5c:
    if (ctx->pc == 0x2F4C5Cu) {
        ctx->pc = 0x2F4C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4C58u;
        // 0x2f4c5c: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4C60u;
        goto label_2f4c60;
    }
    ctx->pc = 0x2F4C58u;
    SET_GPR_U32(ctx, 31, 0x2F4C60u);
    ctx->pc = 0x2F4C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4C58u;
    // 0x2f4c5c: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3046A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3046A0u, 0x2F4C58u, 0x2F4C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4C60u;
label_2f4c60:
    // 0x2f4c60: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f4c60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f4c64:
    // 0x2f4c64: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f4c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2f4c68:
    // 0x2f4c68: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f4c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f4c6c:
    // 0x2f4c6c: 0x3e00008  jr          $ra
label_2f4c70:
    if (ctx->pc == 0x2F4C70u) {
        ctx->pc = 0x2F4C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4C6Cu;
        // 0x2f4c70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4C74u;
        goto label_2f4c74;
    }
    ctx->pc = 0x2F4C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4C6Cu;
        // 0x2f4c70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F4C74u;
label_2f4c74:
    // 0x2f4c74: 0x0  nop
    ctx->pc = 0x2f4c74u;
    // NOP
label_2f4c78:
    // 0x2f4c78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f4c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2f4c7c:
    // 0x2f4c7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f4c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f4c80:
    // 0x2f4c80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f4c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2f4c84:
    // 0x2f4c84: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2f4c84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f4c88:
    // 0x2f4c88: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2f4c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_2f4c8c:
    // 0x2f4c8c: 0xc0b6fda  jal         func_2DBF68
label_2f4c90:
    if (ctx->pc == 0x2F4C90u) {
        ctx->pc = 0x2F4C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4C8Cu;
        // 0x2f4c90: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4C94u;
        goto label_2f4c94;
    }
    ctx->pc = 0x2F4C8Cu;
    SET_GPR_U32(ctx, 31, 0x2F4C94u);
    ctx->pc = 0x2F4C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4C8Cu;
    // 0x2f4c90: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBF68u, 0x2F4C8Cu, 0x2F4C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4C94u;
label_2f4c94:
    // 0x2f4c94: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2f4c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f4c98:
    // 0x2f4c98: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
label_2f4c9c:
    if (ctx->pc == 0x2F4C9Cu) {
        ctx->pc = 0x2F4C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4C98u;
        // 0x2f4c9c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4CA0u;
        goto label_2f4ca0;
    }
    ctx->pc = 0x2F4C98u;
    {
        const bool branch_taken_0x2f4c98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4C98u;
        // 0x2f4c9c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4c98) {
            ctx->pc = 0x2F4CDCu;
            goto label_2f4cdc;
        }
    }
    ctx->pc = 0x2F4CA0u;
label_2f4ca0:
    // 0x2f4ca0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2f4ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2f4ca4:
    // 0x2f4ca4: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f4ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2f4ca8:
    // 0x2f4ca8: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2f4ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2f4cac:
    // 0x2f4cac: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2f4cacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2f4cb0:
    // 0x2f4cb0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f4cb4:
    if (ctx->pc == 0x2F4CB4u) {
        ctx->pc = 0x2F4CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4CB0u;
        // 0x2f4cb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4CB8u;
        goto label_2f4cb8;
    }
    ctx->pc = 0x2F4CB0u;
    {
        const bool branch_taken_0x2f4cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4CB0u;
        // 0x2f4cb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4cb0) {
            ctx->pc = 0x2F4CC0u;
            goto label_2f4cc0;
        }
    }
    ctx->pc = 0x2F4CB8u;
label_2f4cb8:
    // 0x2f4cb8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f4cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2f4cbc:
    // 0x2f4cbc: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2f4cbcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f4cc0:
    // 0x2f4cc0: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_2f4cc4:
    if (ctx->pc == 0x2F4CC4u) {
        ctx->pc = 0x2F4CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4CC0u;
        // 0x2f4cc4: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4CC8u;
        goto label_2f4cc8;
    }
    ctx->pc = 0x2F4CC0u;
    {
        const bool branch_taken_0x2f4cc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4CC0u;
        // 0x2f4cc4: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4cc0) {
            ctx->pc = 0x2F4CDCu;
            goto label_2f4cdc;
        }
    }
    ctx->pc = 0x2F4CC8u;
label_2f4cc8:
    // 0x2f4cc8: 0x8ca20044  lw          $v0, 0x44($a1)
    ctx->pc = 0x2f4cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
label_2f4ccc:
    // 0x2f4ccc: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2f4cccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_2f4cd0:
    // 0x2f4cd0: 0xc0c11a8  jal         func_3046A0
label_2f4cd4:
    if (ctx->pc == 0x2F4CD4u) {
        ctx->pc = 0x2F4CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4CD0u;
        // 0x2f4cd4: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4CD8u;
        goto label_2f4cd8;
    }
    ctx->pc = 0x2F4CD0u;
    SET_GPR_U32(ctx, 31, 0x2F4CD8u);
    ctx->pc = 0x2F4CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4CD0u;
    // 0x2f4cd4: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3046A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3046A0u, 0x2F4CD0u, 0x2F4CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4CD8u;
label_2f4cd8:
    // 0x2f4cd8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f4cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f4cdc:
    // 0x2f4cdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f4cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2f4ce0:
    // 0x2f4ce0: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f4ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f4ce4:
    // 0x2f4ce4: 0x3e00008  jr          $ra
label_2f4ce8:
    if (ctx->pc == 0x2F4CE8u) {
        ctx->pc = 0x2F4CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4CE4u;
        // 0x2f4ce8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4CECu;
        goto label_2f4cec;
    }
    ctx->pc = 0x2F4CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4CE4u;
        // 0x2f4ce8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F4CECu;
label_2f4cec:
    // 0x2f4cec: 0x0  nop
    ctx->pc = 0x2f4cecu;
    // NOP
label_2f4cf0:
    // 0x2f4cf0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x2f4cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_2f4cf4:
    // 0x2f4cf4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2f4cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2f4cf8:
    // 0x2f4cf8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2f4cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_2f4cfc:
    // 0x2f4cfc: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x2f4cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_2f4d00:
    // 0x2f4d00: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x2f4d00u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f4d04:
    // 0x2f4d04: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x2f4d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_2f4d08:
    // 0x2f4d08: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x2f4d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_2f4d0c:
    // 0x2f4d0c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x2f4d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_2f4d10:
    // 0x2f4d10: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x2f4d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_2f4d14:
    // 0x2f4d14: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x2f4d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_2f4d18:
    // 0x2f4d18: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x2f4d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
label_2f4d1c:
    // 0x2f4d1c: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x2f4d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
label_2f4d20:
    // 0x2f4d20: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2f4d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2f4d24:
    // 0x2f4d24: 0xe7b700e8  swc1        $f23, 0xE8($sp)
    ctx->pc = 0x2f4d24u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
label_2f4d28:
    // 0x2f4d28: 0xe7b600e0  swc1        $f22, 0xE0($sp)
    ctx->pc = 0x2f4d28u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
label_2f4d2c:
    // 0x2f4d2c: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x2f4d2cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
label_2f4d30:
    // 0x2f4d30: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
label_2f4d34:
    if (ctx->pc == 0x2F4D34u) {
        ctx->pc = 0x2F4D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4D30u;
        // 0x2f4d34: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4D38u;
        goto label_2f4d38;
    }
    ctx->pc = 0x2F4D30u;
    {
        const bool branch_taken_0x2f4d30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F4D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4D30u;
        // 0x2f4d34: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4d30) {
            ctx->pc = 0x2F4D44u;
            goto label_2f4d44;
        }
    }
    ctx->pc = 0x2F4D38u;
label_2f4d38:
    // 0x2f4d38: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f4d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f4d3c:
    // 0x2f4d3c: 0x100000c7  b           . + 4 + (0xC7 << 2)
label_2f4d40:
    if (ctx->pc == 0x2F4D40u) {
        ctx->pc = 0x2F4D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4D3Cu;
        // 0x2f4d40: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4D44u;
        goto label_2f4d44;
    }
    ctx->pc = 0x2F4D3Cu;
    {
        const bool branch_taken_0x2f4d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4D3Cu;
        // 0x2f4d40: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4d3c) {
            ctx->pc = 0x2F505Cu;
            goto label_2f505c;
        }
    }
    ctx->pc = 0x2F4D44u;
label_2f4d44:
    // 0x2f4d44: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f4d44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f4d48:
    // 0x2f4d48: 0x3c140097  lui         $s4, 0x97
    ctx->pc = 0x2f4d48u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)151 << 16));
label_2f4d4c:
    // 0x2f4d4c: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f4d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f4d50:
    // 0x2f4d50: 0x3c1e0097  lui         $fp, 0x97
    ctx->pc = 0x2f4d50u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)151 << 16));
label_2f4d54:
    // 0x2f4d54: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f4d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f4d58:
    // 0x2f4d58: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f4d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f4d5c:
    // 0x2f4d5c: 0x2467ffff  addiu       $a3, $v1, -0x1
    ctx->pc = 0x2f4d5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2f4d60:
    // 0x2f4d60: 0x2468fffb  addiu       $t0, $v1, -0x5
    ctx->pc = 0x2f4d60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
label_2f4d64:
    // 0x2f4d64: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x2f4d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2f4d68:
    // 0x2f4d68: 0x2465fffd  addiu       $a1, $v1, -0x3
    ctx->pc = 0x2f4d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
label_2f4d6c:
    // 0x2f4d6c: 0x2466fffc  addiu       $a2, $v1, -0x4
    ctx->pc = 0x2f4d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_2f4d70:
    // 0x2f4d70: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x2f4d70u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_2f4d74:
    // 0x2f4d74: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f4d74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f4d78:
    // 0x2f4d78: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2f4d78u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2f4d7c:
    // 0x2f4d7c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2f4d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_2f4d80:
    // 0x2f4d80: 0x84080  sll         $t0, $t0, 2
    ctx->pc = 0x2f4d80u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_2f4d84:
    // 0x2f4d84: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f4d84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f4d88:
    // 0x2f4d88: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x2f4d88u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_2f4d8c:
    // 0x2f4d8c: 0x1044021  addu        $t0, $t0, $a0
    ctx->pc = 0x2f4d8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
label_2f4d90:
    // 0x2f4d90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f4d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f4d94:
    // 0x2f4d94: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x2f4d94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_2f4d98:
    // 0x2f4d98: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x2f4d98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_2f4d9c:
    // 0x2f4d9c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f4d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2f4da0:
    // 0x2f4da0: 0x8ce4fffc  lw          $a0, -0x4($a3)
    ctx->pc = 0x2f4da0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294967292)));
label_2f4da4:
    // 0x2f4da4: 0x8d13fffc  lw          $s3, -0x4($t0)
    ctx->pc = 0x2f4da4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4294967292)));
label_2f4da8:
    // 0x2f4da8: 0x8c75fffc  lw          $s5, -0x4($v1)
    ctx->pc = 0x2f4da8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2f4dac:
    // 0x2f4dac: 0x8cb1fffc  lw          $s1, -0x4($a1)
    ctx->pc = 0x2f4dacu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967292)));
label_2f4db0:
    // 0x2f4db0: 0x8cd2fffc  lw          $s2, -0x4($a2)
    ctx->pc = 0x2f4db0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967292)));
label_2f4db4:
    // 0x2f4db4: 0xc0c5b7a  jal         func_316DE8
label_2f4db8:
    if (ctx->pc == 0x2F4DB8u) {
        ctx->pc = 0x2F4DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4DB4u;
        // 0x2f4db8: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4DBCu;
        goto label_2f4dbc;
    }
    ctx->pc = 0x2F4DB4u;
    SET_GPR_U32(ctx, 31, 0x2F4DBCu);
    ctx->pc = 0x2F4DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4DB4u;
    // 0x2f4db8: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F4DB4u, 0x2F4DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4DBCu;
label_2f4dbc:
    // 0x2f4dbc: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2f4dbcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f4dc0:
    // 0x2f4dc0: 0xc0c5bba  jal         func_316EE8
label_2f4dc4:
    if (ctx->pc == 0x2F4DC4u) {
        ctx->pc = 0x2F4DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4DC0u;
        // 0x2f4dc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4DC8u;
        goto label_2f4dc8;
    }
    ctx->pc = 0x2F4DC0u;
    SET_GPR_U32(ctx, 31, 0x2F4DC8u);
    ctx->pc = 0x2F4DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4DC0u;
    // 0x2f4dc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F4DC0u, 0x2F4DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4DC8u;
label_2f4dc8:
    // 0x2f4dc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f4dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f4dcc:
    // 0x2f4dcc: 0xc0c5bba  jal         func_316EE8
label_2f4dd0:
    if (ctx->pc == 0x2F4DD0u) {
        ctx->pc = 0x2F4DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4DCCu;
        // 0x2f4dd0: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4DD4u;
        goto label_2f4dd4;
    }
    ctx->pc = 0x2F4DCCu;
    SET_GPR_U32(ctx, 31, 0x2F4DD4u);
    ctx->pc = 0x2F4DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4DCCu;
    // 0x2f4dd0: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F4DCCu, 0x2F4DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4DD4u;
label_2f4dd4:
    // 0x2f4dd4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f4dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f4dd8:
    // 0x2f4dd8: 0xc0c5bba  jal         func_316EE8
label_2f4ddc:
    if (ctx->pc == 0x2F4DDCu) {
        ctx->pc = 0x2F4DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4DD8u;
        // 0x2f4ddc: 0x460005c6  mov.s       $f23, $f0 (Delay Slot)
        ctx->f[23] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4DE0u;
        goto label_2f4de0;
    }
    ctx->pc = 0x2F4DD8u;
    SET_GPR_U32(ctx, 31, 0x2F4DE0u);
    ctx->pc = 0x2F4DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4DD8u;
    // 0x2f4ddc: 0x460005c6  mov.s       $f23, $f0 (Delay Slot)
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F4DD8u, 0x2F4DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4DE0u;
label_2f4de0:
    // 0x2f4de0: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x2f4de0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_2f4de4:
    // 0x2f4de4: 0xc0c5bba  jal         func_316EE8
label_2f4de8:
    if (ctx->pc == 0x2F4DE8u) {
        ctx->pc = 0x2F4DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4DE4u;
        // 0x2f4de8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4DECu;
        goto label_2f4dec;
    }
    ctx->pc = 0x2F4DE4u;
    SET_GPR_U32(ctx, 31, 0x2F4DECu);
    ctx->pc = 0x2F4DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4DE4u;
    // 0x2f4de8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F4DE4u, 0x2F4DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4DECu;
label_2f4dec:
    // 0x2f4dec: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2f4decu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2f4df0:
    // 0x2f4df0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2f4df0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2f4df4:
    // 0x2f4df4: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2f4df4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2f4df8:
    // 0x2f4df8: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2f4df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2f4dfc:
    // 0x2f4dfc: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x2f4dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_2f4e00:
    // 0x2f4e00: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2f4e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2f4e04:
    // 0x2f4e04: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f4e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f4e08:
    // 0x2f4e08: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2f4e08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2f4e0c:
    // 0x2f4e0c: 0xc0c5c68  jal         func_3171A0
label_2f4e10:
    if (ctx->pc == 0x2F4E10u) {
        ctx->pc = 0x2F4E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4E0Cu;
        // 0x2f4e10: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4E14u;
        goto label_2f4e14;
    }
    ctx->pc = 0x2F4E0Cu;
    SET_GPR_U32(ctx, 31, 0x2F4E14u);
    ctx->pc = 0x2F4E10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4E0Cu;
    // 0x2f4e10: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F4E0Cu, 0x2F4E14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4E14u;
label_2f4e14:
    // 0x2f4e14: 0x8e823058  lw          $v0, 0x3058($s4)
    ctx->pc = 0x2f4e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12376)));
label_2f4e18:
    // 0x2f4e18: 0x40f809  jalr        $v0
label_2f4e1c:
    if (ctx->pc == 0x2F4E1Cu) {
        ctx->pc = 0x2F4E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4E18u;
        // 0x2f4e1c: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4E20u;
        goto label_2f4e20;
    }
    ctx->pc = 0x2F4E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F4E20u);
        ctx->pc = 0x2F4E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4E18u;
        // 0x2f4e1c: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4E18u, 0x2F4E20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4E20u;
label_2f4e20:
    // 0x2f4e20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f4e20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f4e24:
    // 0x2f4e24: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x2f4e24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
label_2f4e28:
    // 0x2f4e28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2f4e28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2f4e2c:
    // 0x2f4e2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2f4e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2f4e30:
    // 0x2f4e30: 0xe6150010  swc1        $f21, 0x10($s0)
    ctx->pc = 0x2f4e30u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
label_2f4e34:
    // 0x2f4e34: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x2f4e34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_2f4e38:
    // 0x2f4e38: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2f4e38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2f4e3c:
    // 0x2f4e3c: 0xe6140014  swc1        $f20, 0x14($s0)
    ctx->pc = 0x2f4e3cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
label_2f4e40:
    // 0x2f4e40: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2f4e40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2f4e44:
    // 0x2f4e44: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2f4e44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_2f4e48:
    // 0x2f4e48: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x2f4e48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_2f4e4c:
    // 0x2f4e4c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x2f4e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_2f4e50:
    // 0x2f4e50: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x2f4e50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_2f4e54:
    // 0x2f4e54: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x2f4e54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_2f4e58:
    // 0x2f4e58: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x2f4e58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_2f4e5c:
    // 0x2f4e5c: 0x8e823058  lw          $v0, 0x3058($s4)
    ctx->pc = 0x2f4e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12376)));
label_2f4e60:
    // 0x2f4e60: 0x40f809  jalr        $v0
label_2f4e64:
    if (ctx->pc == 0x2F4E64u) {
        ctx->pc = 0x2F4E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4E60u;
        // 0x2f4e64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4E68u;
        goto label_2f4e68;
    }
    ctx->pc = 0x2F4E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F4E68u);
        ctx->pc = 0x2F4E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4E60u;
        // 0x2f4e64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4E60u, 0x2F4E68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4E68u;
label_2f4e68:
    // 0x2f4e68: 0xae020034  sw          $v0, 0x34($s0)
    ctx->pc = 0x2f4e68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
label_2f4e6c:
    // 0x2f4e6c: 0x8e823058  lw          $v0, 0x3058($s4)
    ctx->pc = 0x2f4e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12376)));
label_2f4e70:
    // 0x2f4e70: 0x40f809  jalr        $v0
label_2f4e74:
    if (ctx->pc == 0x2F4E74u) {
        ctx->pc = 0x2F4E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4E70u;
        // 0x2f4e74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4E78u;
        goto label_2f4e78;
    }
    ctx->pc = 0x2F4E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F4E78u);
        ctx->pc = 0x2F4E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4E70u;
        // 0x2f4e74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4E70u, 0x2F4E78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F4E78u;
label_2f4e78:
    // 0x2f4e78: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x2f4e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_2f4e7c:
    // 0x2f4e7c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2f4e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2f4e80:
    // 0x2f4e80: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x2f4e80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
label_2f4e84:
    // 0x2f4e84: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2f4e84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_2f4e88:
    // 0x2f4e88: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x2f4e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_2f4e8c:
    // 0x2f4e8c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x2f4e8cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
label_2f4e90:
    // 0x2f4e90: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x2f4e90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
label_2f4e94:
    // 0x2f4e94: 0x8ec20048  lw          $v0, 0x48($s6)
    ctx->pc = 0x2f4e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
label_2f4e98:
    // 0x2f4e98: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x2f4e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f4e9c:
    // 0x2f4e9c: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x2f4e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f4ea0:
    // 0x2f4ea0: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x2f4ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_2f4ea4:
    // 0x2f4ea4: 0x8ec20048  lw          $v0, 0x48($s6)
    ctx->pc = 0x2f4ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
label_2f4ea8:
    // 0x2f4ea8: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x2f4ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f4eac:
    // 0x2f4eac: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x2f4eacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f4eb0:
    // 0x2f4eb0: 0x24870008  addiu       $a3, $a0, 0x8
    ctx->pc = 0x2f4eb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_2f4eb4:
    // 0x2f4eb4: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x2f4eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_2f4eb8:
    // 0x2f4eb8: 0x18400015  blez        $v0, . + 4 + (0x15 << 2)
label_2f4ebc:
    if (ctx->pc == 0x2F4EBCu) {
        ctx->pc = 0x2F4EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4EB8u;
        // 0x2f4ebc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4EC0u;
        goto label_2f4ec0;
    }
    ctx->pc = 0x2F4EB8u;
    {
        const bool branch_taken_0x2f4eb8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F4EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4EB8u;
        // 0x2f4ebc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4eb8) {
            ctx->pc = 0x2F4F10u;
            goto label_2f4f10;
        }
    }
    ctx->pc = 0x2F4EC0u;
label_2f4ec0:
    // 0x2f4ec0: 0x8ce40010  lw          $a0, 0x10($a3)
    ctx->pc = 0x2f4ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_2f4ec4:
    // 0x2f4ec4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2f4ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2f4ec8:
    // 0x2f4ec8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2f4ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2f4ecc:
    // 0x2f4ecc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2f4eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f4ed0:
    // 0x2f4ed0: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
label_2f4ed4:
    if (ctx->pc == 0x2F4ED4u) {
        ctx->pc = 0x2F4ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4ED0u;
        // 0x2f4ed4: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4ED8u;
        goto label_2f4ed8;
    }
    ctx->pc = 0x2F4ED0u;
    {
        const bool branch_taken_0x2f4ed0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F4ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4ED0u;
        // 0x2f4ed4: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4ed0) {
            ctx->pc = 0x2F4EE0u;
            goto label_2f4ee0;
        }
    }
    ctx->pc = 0x2F4ED8u;
label_2f4ed8:
    // 0x2f4ed8: 0x1000000d  b           . + 4 + (0xD << 2)
label_2f4edc:
    if (ctx->pc == 0x2F4EDCu) {
        ctx->pc = 0x2F4EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4ED8u;
        // 0x2f4edc: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4EE0u;
        goto label_2f4ee0;
    }
    ctx->pc = 0x2F4ED8u;
    {
        const bool branch_taken_0x2f4ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4ED8u;
        // 0x2f4edc: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4ed8) {
            ctx->pc = 0x2F4F10u;
            goto label_2f4f10;
        }
    }
    ctx->pc = 0x2F4EE0u;
label_2f4ee0:
    // 0x2f4ee0: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x2f4ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_2f4ee4:
    // 0x2f4ee4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2f4ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_2f4ee8:
    // 0x2f4ee8: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x2f4ee8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f4eec:
    // 0x2f4eec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_2f4ef0:
    if (ctx->pc == 0x2F4EF0u) {
        ctx->pc = 0x2F4EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4EECu;
        // 0x2f4ef0: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4EF4u;
        goto label_2f4ef4;
    }
    ctx->pc = 0x2F4EECu;
    {
        const bool branch_taken_0x2f4eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4EECu;
        // 0x2f4ef0: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4eec) {
            ctx->pc = 0x2F4F10u;
            goto label_2f4f10;
        }
    }
    ctx->pc = 0x2F4EF4u;
label_2f4ef4:
    // 0x2f4ef4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2f4ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2f4ef8:
    // 0x2f4ef8: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x2f4ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_2f4efc:
    // 0x2f4efc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2f4efcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f4f00:
    // 0x2f4f00: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2f4f00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f4f04:
    // 0x2f4f04: 0x5485fff7  bnel        $a0, $a1, . + 4 + (-0x9 << 2)
label_2f4f08:
    if (ctx->pc == 0x2F4F08u) {
        ctx->pc = 0x2F4F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4F04u;
        // 0x2f4f08: 0x8ce2000c  lw          $v0, 0xC($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4F0Cu;
        goto label_2f4f0c;
    }
    ctx->pc = 0x2F4F04u;
    {
        const bool branch_taken_0x2f4f04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x2f4f04) {
            ctx->pc = 0x2F4F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F4F04u;
            // 0x2f4f08: 0x8ce2000c  lw          $v0, 0xC($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F4EE4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f4ee4;
        }
    }
    ctx->pc = 0x2F4F0Cu;
label_2f4f0c:
    // 0x2f4f0c: 0xae060018  sw          $a2, 0x18($s0)
    ctx->pc = 0x2f4f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
label_2f4f10:
    // 0x2f4f10: 0x8ec40048  lw          $a0, 0x48($s6)
    ctx->pc = 0x2f4f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 72)));
label_2f4f14:
    // 0x2f4f14: 0x26e64000  addiu       $a2, $s7, 0x4000
    ctx->pc = 0x2f4f14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 16384));
label_2f4f18:
    // 0x2f4f18: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2f4f18u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2f4f1c:
    // 0x2f4f1c: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x2f4f1cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2f4f20:
    // 0x2f4f20: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2f4f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_2f4f24:
    // 0x2f4f24: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2f4f24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_2f4f28:
    // 0x2f4f28: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2f4f28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_2f4f2c:
    // 0x2f4f2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f4f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f4f30:
    // 0x2f4f30: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2f4f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_2f4f34:
    // 0x2f4f34: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2f4f34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f4f38:
    // 0x2f4f38: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x2f4f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_2f4f3c:
    // 0x2f4f3c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x2f4f3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2f4f40:
    // 0x2f4f40: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2f4f40u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f4f44:
    // 0x2f4f44: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x2f4f44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2f4f48:
    // 0x2f4f48: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2f4f48u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_2f4f4c:
    // 0x2f4f4c: 0xc0c0fb4  jal         func_303ED0
label_2f4f50:
    if (ctx->pc == 0x2F4F50u) {
        ctx->pc = 0x2F4F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4F4Cu;
        // 0x2f4f50: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4F54u;
        goto label_2f4f54;
    }
    ctx->pc = 0x2F4F4Cu;
    SET_GPR_U32(ctx, 31, 0x2F4F54u);
    ctx->pc = 0x2F4F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4F4Cu;
    // 0x2f4f50: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303ED0u, 0x2F4F4Cu, 0x2F4F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4F54u;
label_2f4f54:
    // 0x2f4f54: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2f4f54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f4f58:
    // 0x2f4f58: 0xc0ca38c  jal         func_328E30
label_2f4f5c:
    if (ctx->pc == 0x2F4F5Cu) {
        ctx->pc = 0x2F4F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4F58u;
        // 0x2f4f5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4F60u;
        goto label_2f4f60;
    }
    ctx->pc = 0x2F4F58u;
    SET_GPR_U32(ctx, 31, 0x2F4F60u);
    ctx->pc = 0x2F4F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4F58u;
    // 0x2f4f5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F4F58u, 0x2F4F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4F60u;
label_2f4f60:
    // 0x2f4f60: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2f4f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_2f4f64:
    // 0x2f4f64: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2f4f68:
    if (ctx->pc == 0x2F4F68u) {
        ctx->pc = 0x2F4F6Cu;
        goto label_2f4f6c;
    }
    ctx->pc = 0x2F4F64u;
    {
        const bool branch_taken_0x2f4f64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f4f64) {
            ctx->pc = 0x2F4F78u;
            goto label_2f4f78;
        }
    }
    ctx->pc = 0x2F4F6Cu;
label_2f4f6c:
    // 0x2f4f6c: 0xc0ca3f4  jal         func_328FD0
label_2f4f70:
    if (ctx->pc == 0x2F4F70u) {
        ctx->pc = 0x2F4F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4F6Cu;
        // 0x2f4f70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4F74u;
        goto label_2f4f74;
    }
    ctx->pc = 0x2F4F6Cu;
    SET_GPR_U32(ctx, 31, 0x2F4F74u);
    ctx->pc = 0x2F4F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4F6Cu;
    // 0x2f4f70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F4F6Cu, 0x2F4F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4F74u;
label_2f4f74:
    // 0x2f4f74: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x2f4f74u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f4f78:
    // 0x2f4f78: 0x1240002b  beqz        $s2, . + 4 + (0x2B << 2)
label_2f4f7c:
    if (ctx->pc == 0x2F4F7Cu) {
        ctx->pc = 0x2F4F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4F78u;
        // 0x2f4f7c: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F4F80u;
        goto label_2f4f80;
    }
    ctx->pc = 0x2F4F78u;
    {
        const bool branch_taken_0x2f4f78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4F78u;
        // 0x2f4f7c: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4f78) {
            ctx->pc = 0x2F5028u;
            goto label_2f5028;
        }
    }
    ctx->pc = 0x2F4F80u;
label_2f4f80:
    // 0x2f4f80: 0x8e270048  lw          $a3, 0x48($s1)
    ctx->pc = 0x2f4f80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_2f4f84:
    // 0x2f4f84: 0x2406fffb  addiu       $a2, $zero, -0x5
    ctx->pc = 0x2f4f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_2f4f88:
    // 0x2f4f88: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2f4f88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_2f4f8c:
    // 0x2f4f8c: 0x8ce20074  lw          $v0, 0x74($a3)
    ctx->pc = 0x2f4f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 116)));
label_2f4f90:
    // 0x2f4f90: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2f4f90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_2f4f94:
    // 0x2f4f94: 0x3c04ff00  lui         $a0, 0xFF00
    ctx->pc = 0x2f4f94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65280 << 16));
label_2f4f98:
    // 0x2f4f98: 0xace30030  sw          $v1, 0x30($a3)
    ctx->pc = 0x2f4f98u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 48), GPR_U32(ctx, 3));
label_2f4f9c:
    // 0x2f4f9c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2f4f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_2f4fa0:
    // 0x2f4fa0: 0xace40034  sw          $a0, 0x34($a3)
    ctx->pc = 0x2f4fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 52), GPR_U32(ctx, 4));
label_2f4fa4:
    // 0x2f4fa4: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x2f4fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
label_2f4fa8:
    // 0x2f4fa8: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x2f4fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
label_2f4fac:
    // 0x2f4fac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x2f4facu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2f4fb0:
    // 0x2f4fb0: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x2f4fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
label_2f4fb4:
    // 0x2f4fb4: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x2f4fb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2f4fb8:
    // 0x2f4fb8: 0xace20074  sw          $v0, 0x74($a3)
    ctx->pc = 0x2f4fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 116), GPR_U32(ctx, 2));
label_2f4fbc:
    // 0x2f4fbc: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x2f4fbcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
label_2f4fc0:
    // 0x2f4fc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f4fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f4fc4:
    // 0x2f4fc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f4fc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f4fc8:
    // 0x2f4fc8: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x2f4fc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2f4fcc:
    // 0x2f4fcc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f4fccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f4fd0:
    // 0x2f4fd0: 0xe4e1005c  swc1        $f1, 0x5C($a3)
    ctx->pc = 0x2f4fd0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 92), bits); }
label_2f4fd4:
    // 0x2f4fd4: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x2f4fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f4fd8:
    // 0x2f4fd8: 0xe4e00050  swc1        $f0, 0x50($a3)
    ctx->pc = 0x2f4fd8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 80), bits); }
label_2f4fdc:
    // 0x2f4fdc: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x2f4fdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2f4fe0:
    // 0x2f4fe0: 0xe4e10058  swc1        $f1, 0x58($a3)
    ctx->pc = 0x2f4fe0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 88), bits); }
label_2f4fe4:
    // 0x2f4fe4: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x2f4fe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f4fe8:
    // 0x2f4fe8: 0xe4f40048  swc1        $f20, 0x48($a3)
    ctx->pc = 0x2f4fe8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 72), bits); }
label_2f4fec:
    // 0x2f4fec: 0xe4e00054  swc1        $f0, 0x54($a3)
    ctx->pc = 0x2f4fecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 84), bits); }
label_2f4ff0:
    // 0x2f4ff0: 0xe4e20060  swc1        $f2, 0x60($a3)
    ctx->pc = 0x2f4ff0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 96), bits); }
label_2f4ff4:
    // 0x2f4ff4: 0xe4f40044  swc1        $f20, 0x44($a3)
    ctx->pc = 0x2f4ff4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 68), bits); }
label_2f4ff8:
    // 0x2f4ff8: 0xace00024  sw          $zero, 0x24($a3)
    ctx->pc = 0x2f4ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 36), GPR_U32(ctx, 0));
label_2f4ffc:
    // 0x2f4ffc: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x2f4ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_2f5000:
    // 0x2f5000: 0xace2003c  sw          $v0, 0x3C($a3)
    ctx->pc = 0x2f5000u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 60), GPR_U32(ctx, 2));
label_2f5004:
    // 0x2f5004: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x2f5004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2f5008:
    // 0x2f5008: 0xace8006c  sw          $t0, 0x6C($a3)
    ctx->pc = 0x2f5008u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 108), GPR_U32(ctx, 8));
label_2f500c:
    // 0x2f500c: 0xc0bf168  jal         func_2FC5A0
label_2f5010:
    if (ctx->pc == 0x2F5010u) {
        ctx->pc = 0x2F5010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F500Cu;
        // 0x2f5010: 0xace30064  sw          $v1, 0x64($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 100), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5014u;
        goto label_2f5014;
    }
    ctx->pc = 0x2F500Cu;
    SET_GPR_U32(ctx, 31, 0x2F5014u);
    ctx->pc = 0x2F5010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F500Cu;
    // 0x2f5010: 0xace30064  sw          $v1, 0x64($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 100), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC5A0u, 0x2F500Cu, 0x2F5014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5014u;
label_2f5014:
    // 0x2f5014: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f5014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f5018:
    // 0x2f5018: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x2f5018u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
label_2f501c:
    // 0x2f501c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2f501cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f5020:
    // 0x2f5020: 0xc0bf168  jal         func_2FC5A0
label_2f5024:
    if (ctx->pc == 0x2F5024u) {
        ctx->pc = 0x2F5024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5020u;
        // 0x2f5024: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5028u;
        goto label_2f5028;
    }
    ctx->pc = 0x2F5020u;
    SET_GPR_U32(ctx, 31, 0x2F5028u);
    ctx->pc = 0x2F5024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5020u;
    // 0x2f5024: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC5A0u, 0x2F5020u, 0x2F5028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5028u;
label_2f5028:
    // 0x2f5028: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2f5028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2f502c:
    // 0x2f502c: 0x8fd043dc  lw          $s0, 0x43DC($fp)
    ctx->pc = 0x2f502cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 17372)));
label_2f5030:
    // 0x2f5030: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f5030u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f5034:
    // 0x2f5034: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f5034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f5038:
    // 0x2f5038: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f5038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f503c:
    // 0x2f503c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f5040:
    if (ctx->pc == 0x2F5040u) {
        ctx->pc = 0x2F5040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F503Cu;
        // 0x2f5040: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5044u;
        goto label_2f5044;
    }
    ctx->pc = 0x2F503Cu;
    {
        const bool branch_taken_0x2f503c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F5040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F503Cu;
        // 0x2f5040: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f503c) {
            ctx->pc = 0x2F5058u;
            goto label_2f5058;
        }
    }
    ctx->pc = 0x2F5044u;
label_2f5044:
    // 0x2f5044: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f5044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f5048:
    // 0x2f5048: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f5048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f504c:
    // 0x2f504c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f504cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f5050:
    // 0x2f5050: 0xa0f809  jalr        $a1
label_2f5054:
    if (ctx->pc == 0x2F5054u) {
        ctx->pc = 0x2F5058u;
        goto label_2f5058;
    }
    ctx->pc = 0x2F5050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F5058u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5050u, 0x2F5058u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F5058u;
label_2f5058:
    // 0x2f5058: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f5058u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f505c:
    // 0x2f505c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x2f505cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_2f5060:
    // 0x2f5060: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x2f5060u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_2f5064:
    // 0x2f5064: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x2f5064u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2f5068:
    // 0x2f5068: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x2f5068u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2f506c:
    // 0x2f506c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x2f506cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2f5070:
    // 0x2f5070: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x2f5070u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2f5074:
    // 0x2f5074: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2f5074u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f5078:
    // 0x2f5078: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x2f5078u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f507c:
    // 0x2f507c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x2f507cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f5080:
    // 0x2f5080: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2f5080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2f5084:
    // 0x2f5084: 0xc7b700e8  lwc1        $f23, 0xE8($sp)
    ctx->pc = 0x2f5084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_2f5088:
    // 0x2f5088: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
    ctx->pc = 0x2f5088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_2f508c:
    // 0x2f508c: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x2f508cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_2f5090:
    // 0x2f5090: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x2f5090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2f5094:
    // 0x2f5094: 0x3e00008  jr          $ra
label_2f5098:
    if (ctx->pc == 0x2F5098u) {
        ctx->pc = 0x2F5098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5094u;
        // 0x2f5098: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F509Cu;
        goto label_2f509c;
    }
    ctx->pc = 0x2F5094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5094u;
        // 0x2f5098: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F509Cu;
label_2f509c:
    // 0x2f509c: 0x0  nop
    ctx->pc = 0x2f509cu;
    // NOP
label_2f50a0:
    // 0x2f50a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f50a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2f50a4:
    // 0x2f50a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2f50a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2f50a8:
    // 0x2f50a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f50a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2f50ac:
    // 0x2f50ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f50acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f50b0:
    // 0x2f50b0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2f50b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2f50b4:
    // 0x2f50b4: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f50b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2f50b8:
    // 0x2f50b8: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2f50b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2f50bc:
    // 0x2f50bc: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2f50bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2f50c0:
    // 0x2f50c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f50c4:
    if (ctx->pc == 0x2F50C4u) {
        ctx->pc = 0x2F50C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F50C0u;
        // 0x2f50c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F50C8u;
        goto label_2f50c8;
    }
    ctx->pc = 0x2F50C0u;
    {
        const bool branch_taken_0x2f50c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F50C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F50C0u;
        // 0x2f50c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f50c0) {
            ctx->pc = 0x2F50D0u;
            goto label_2f50d0;
        }
    }
    ctx->pc = 0x2F50C8u;
label_2f50c8:
    // 0x2f50c8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f50c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2f50cc:
    // 0x2f50cc: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f50ccu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f50d0:
    // 0x2f50d0: 0x10a0002f  beqz        $a1, . + 4 + (0x2F << 2)
label_2f50d4:
    if (ctx->pc == 0x2F50D4u) {
        ctx->pc = 0x2F50D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F50D0u;
        // 0x2f50d4: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F50D8u;
        goto label_2f50d8;
    }
    ctx->pc = 0x2F50D0u;
    {
        const bool branch_taken_0x2f50d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F50D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F50D0u;
        // 0x2f50d4: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f50d0) {
            ctx->pc = 0x2F5190u;
            goto label_2f5190;
        }
    }
    ctx->pc = 0x2F50D8u;
label_2f50d8:
    // 0x2f50d8: 0x8c820054  lw          $v0, 0x54($a0)
    ctx->pc = 0x2f50d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_2f50dc:
    // 0x2f50dc: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2f50dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2f50e0:
    // 0x2f50e0: 0x213c0  sll         $v0, $v0, 15
    ctx->pc = 0x2f50e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
label_2f50e4:
    // 0x2f50e4: 0x213c3  sra         $v0, $v0, 15
    ctx->pc = 0x2f50e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 15));
label_2f50e8:
    // 0x2f50e8: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2f50ec:
    if (ctx->pc == 0x2F50ECu) {
        ctx->pc = 0x2F50ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F50E8u;
        // 0x2f50ec: 0x2451c000  addiu       $s1, $v0, -0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950912));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F50F0u;
        goto label_2f50f0;
    }
    ctx->pc = 0x2F50E8u;
    {
        const bool branch_taken_0x2f50e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F50ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F50E8u;
        // 0x2f50ec: 0x2451c000  addiu       $s1, $v0, -0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f50e8) {
            ctx->pc = 0x2F5158u;
            goto label_2f5158;
        }
    }
    ctx->pc = 0x2F50F0u;
label_2f50f0:
    // 0x2f50f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f50f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f50f4:
    // 0x2f50f4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f50f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f50f8:
    // 0x2f50f8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2f50f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f50fc:
    // 0x2f50fc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f50fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f5100:
    // 0x2f5100: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f5100u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f5104:
    // 0x2f5104: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f5104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f5108:
    // 0x2f5108: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2f5108u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2f510c:
    // 0x2f510c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f510cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f5110:
    // 0x2f5110: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f5110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f5114:
    // 0x2f5114: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f5114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f5118:
    // 0x2f5118: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f5118u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f511c:
    // 0x2f511c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f5120:
    if (ctx->pc == 0x2F5120u) {
        ctx->pc = 0x2F5120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F511Cu;
        // 0x2f5120: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5124u;
        goto label_2f5124;
    }
    ctx->pc = 0x2F511Cu;
    {
        const bool branch_taken_0x2f511c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f511c) {
            ctx->pc = 0x2F5120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F511Cu;
            // 0x2f5120: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5138u;
            goto label_2f5138;
        }
    }
    ctx->pc = 0x2F5124u;
label_2f5124:
    // 0x2f5124: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f5124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f5128:
    // 0x2f5128: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f5128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f512c:
    // 0x2f512c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f512cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f5130:
    // 0x2f5130: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f5134:
    if (ctx->pc == 0x2F5134u) {
        ctx->pc = 0x2F5134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5130u;
        // 0x2f5134: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5138u;
        goto label_2f5138;
    }
    ctx->pc = 0x2F5130u;
    {
        const bool branch_taken_0x2f5130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5130u;
        // 0x2f5134: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5130) {
            ctx->pc = 0x2F514Cu;
            goto label_2f514c;
        }
    }
    ctx->pc = 0x2F5138u;
label_2f5138:
    // 0x2f5138: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f5138u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f513c:
    // 0x2f513c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f513cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f5140:
    // 0x2f5140: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f5140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f5144:
    // 0x2f5144: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2f5144u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2f5148:
    // 0x2f5148: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2f5148u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2f514c:
    // 0x2f514c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2f514cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2f5150:
    // 0x2f5150: 0x10000011  b           . + 4 + (0x11 << 2)
label_2f5154:
    if (ctx->pc == 0x2F5154u) {
        ctx->pc = 0x2F5154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5150u;
        // 0x2f5154: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5158u;
        goto label_2f5158;
    }
    ctx->pc = 0x2F5150u;
    {
        const bool branch_taken_0x2f5150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5150u;
        // 0x2f5154: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5150) {
            ctx->pc = 0x2F5198u;
            goto label_2f5198;
        }
    }
    ctx->pc = 0x2F5158u;
label_2f5158:
    // 0x2f5158: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f515c:
    // 0x2f515c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f515cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f5160:
    // 0x2f5160: 0x40f809  jalr        $v0
label_2f5164:
    if (ctx->pc == 0x2F5164u) {
        ctx->pc = 0x2F5164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5160u;
        // 0x2f5164: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5168u;
        goto label_2f5168;
    }
    ctx->pc = 0x2F5160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F5168u);
        ctx->pc = 0x2F5164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5160u;
        // 0x2f5164: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5160u, 0x2F5168u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F5168u;
label_2f5168:
    // 0x2f5168: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f5168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f516c:
    // 0x2f516c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2f516cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f5170:
    // 0x2f5170: 0xc0ca318  jal         func_328C60
label_2f5174:
    if (ctx->pc == 0x2F5174u) {
        ctx->pc = 0x2F5174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5170u;
        // 0x2f5174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5178u;
        goto label_2f5178;
    }
    ctx->pc = 0x2F5170u;
    SET_GPR_U32(ctx, 31, 0x2F5178u);
    ctx->pc = 0x2F5174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5170u;
    // 0x2f5174: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F5170u, 0x2F5178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5178u;
label_2f5178:
    // 0x2f5178: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f5178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f517c:
    // 0x2f517c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2f517cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2f5180:
    // 0x2f5180: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2f5180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2f5184:
    // 0x2f5184: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f5184u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f5188:
    // 0x2f5188: 0x10000003  b           . + 4 + (0x3 << 2)
label_2f518c:
    if (ctx->pc == 0x2F518Cu) {
        ctx->pc = 0x2F518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5188u;
        // 0x2f518c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5190u;
        goto label_2f5190;
    }
    ctx->pc = 0x2F5188u;
    {
        const bool branch_taken_0x2f5188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5188u;
        // 0x2f518c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5188) {
            ctx->pc = 0x2F5198u;
            goto label_2f5198;
        }
    }
    ctx->pc = 0x2F5190u;
label_2f5190:
    // 0x2f5190: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5194:
    // 0x2f5194: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f5194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f5198:
    // 0x2f5198: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2f5198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f519c:
    // 0x2f519c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f519cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f51a0:
    // 0x2f51a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f51a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f51a4:
    // 0x2f51a4: 0x3e00008  jr          $ra
label_2f51a8:
    if (ctx->pc == 0x2F51A8u) {
        ctx->pc = 0x2F51A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F51A4u;
        // 0x2f51a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F51ACu;
        goto label_2f51ac;
    }
    ctx->pc = 0x2F51A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F51A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F51A4u;
        // 0x2f51a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F51A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F51ACu;
label_2f51ac:
    // 0x2f51ac: 0x0  nop
    ctx->pc = 0x2f51acu;
    // NOP
label_2f51b0:
    // 0x2f51b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2f51b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2f51b4:
    // 0x2f51b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2f51b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f51b8:
    // 0x2f51b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2f51b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2f51bc:
    // 0x2f51bc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2f51bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2f51c0:
    // 0x2f51c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f51c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f51c4:
    // 0x2f51c4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2f51c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2f51c8:
    // 0x2f51c8: 0x10a6000b  beq         $a1, $a2, . + 4 + (0xB << 2)
label_2f51cc:
    if (ctx->pc == 0x2F51CCu) {
        ctx->pc = 0x2F51CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F51C8u;
        // 0x2f51cc: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F51D0u;
        goto label_2f51d0;
    }
    ctx->pc = 0x2F51C8u;
    {
        const bool branch_taken_0x2f51c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        ctx->pc = 0x2F51CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F51C8u;
        // 0x2f51cc: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f51c8) {
            ctx->pc = 0x2F51F8u;
            goto label_2f51f8;
        }
    }
    ctx->pc = 0x2F51D0u;
label_2f51d0:
    // 0x2f51d0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2f51d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2f51d4:
    // 0x2f51d4: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f51d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2f51d8:
    // 0x2f51d8: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2f51d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2f51dc:
    // 0x2f51dc: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2f51dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2f51e0:
    // 0x2f51e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f51e4:
    if (ctx->pc == 0x2F51E4u) {
        ctx->pc = 0x2F51E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F51E0u;
        // 0x2f51e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F51E8u;
        goto label_2f51e8;
    }
    ctx->pc = 0x2F51E0u;
    {
        const bool branch_taken_0x2f51e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F51E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F51E0u;
        // 0x2f51e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f51e0) {
            ctx->pc = 0x2F51F0u;
            goto label_2f51f0;
        }
    }
    ctx->pc = 0x2F51E8u;
label_2f51e8:
    // 0x2f51e8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f51e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2f51ec:
    // 0x2f51ec: 0xc2200b  movn        $a0, $a2, $v0
    ctx->pc = 0x2f51ecu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 6));
label_2f51f0:
    // 0x2f51f0: 0x1480009d  bnez        $a0, . + 4 + (0x9D << 2)
label_2f51f4:
    if (ctx->pc == 0x2F51F4u) {
        ctx->pc = 0x2F51F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F51F0u;
        // 0x2f51f4: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F51F8u;
        goto label_2f51f8;
    }
    ctx->pc = 0x2F51F0u;
    {
        const bool branch_taken_0x2f51f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F51F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F51F0u;
        // 0x2f51f4: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f51f0) {
            ctx->pc = 0x2F5468u;
            goto label_2f5468;
        }
    }
    ctx->pc = 0x2F51F8u;
label_2f51f8:
    // 0x2f51f8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f51f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f51fc:
    // 0x2f51fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f51fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f5200:
    // 0x2f5200: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f5200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f5204:
    // 0x2f5204: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f5204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f5208:
    // 0x2f5208: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f5208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f520c:
    // 0x2f520c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f520cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f5210:
    // 0x2f5210: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f5210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f5214:
    // 0x2f5214: 0x8c72fffc  lw          $s2, -0x4($v1)
    ctx->pc = 0x2f5214u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2f5218:
    // 0x2f5218: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x2f5218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_2f521c:
    // 0x2f521c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2f521cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2f5220:
    // 0x2f5220: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x2f5220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f5224:
    // 0x2f5224: 0x2462fff4  addiu       $v0, $v1, -0xC
    ctx->pc = 0x2f5224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
label_2f5228:
    // 0x2f5228: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2f5228u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2f522c:
    // 0x2f522c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f5230:
    if (ctx->pc == 0x2F5230u) {
        ctx->pc = 0x2F5230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F522Cu;
        // 0x2f5230: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5234u;
        goto label_2f5234;
    }
    ctx->pc = 0x2F522Cu;
    {
        const bool branch_taken_0x2f522c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F522Cu;
        // 0x2f5230: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f522c) {
            ctx->pc = 0x2F523Cu;
            goto label_2f523c;
        }
    }
    ctx->pc = 0x2F5234u;
label_2f5234:
    // 0x2f5234: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f5234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f5238:
    // 0x2f5238: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f5238u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f523c:
    // 0x2f523c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_2f5240:
    if (ctx->pc == 0x2F5240u) {
        ctx->pc = 0x2F5240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F523Cu;
        // 0x2f5240: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5244u;
        goto label_2f5244;
    }
    ctx->pc = 0x2F523Cu;
    {
        const bool branch_taken_0x2f523c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F523Cu;
        // 0x2f5240: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f523c) {
            ctx->pc = 0x2F524Cu;
            goto label_2f524c;
        }
    }
    ctx->pc = 0x2F5244u;
label_2f5244:
    // 0x2f5244: 0x1000003a  b           . + 4 + (0x3A << 2)
label_2f5248:
    if (ctx->pc == 0x2F5248u) {
        ctx->pc = 0x2F5248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5244u;
        // 0x2f5248: 0xafb20014  sw          $s2, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F524Cu;
        goto label_2f524c;
    }
    ctx->pc = 0x2F5244u;
    {
        const bool branch_taken_0x2f5244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5244u;
        // 0x2f5248: 0xafb20014  sw          $s2, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5244) {
            ctx->pc = 0x2F5330u;
            goto label_2f5330;
        }
    }
    ctx->pc = 0x2F524Cu;
label_2f524c:
    // 0x2f524c: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_2f5250:
    if (ctx->pc == 0x2F5250u) {
        ctx->pc = 0x2F5250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F524Cu;
        // 0x2f5250: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5254u;
        goto label_2f5254;
    }
    ctx->pc = 0x2F524Cu;
    {
        const bool branch_taken_0x2f524c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x2F5250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F524Cu;
        // 0x2f5250: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f524c) {
            ctx->pc = 0x2F5260u;
            goto label_2f5260;
        }
    }
    ctx->pc = 0x2F5254u;
label_2f5254:
    // 0x2f5254: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2f5254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2f5258:
    // 0x2f5258: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2f525c:
    if (ctx->pc == 0x2F525Cu) {
        ctx->pc = 0x2F5260u;
        goto label_2f5260;
    }
    ctx->pc = 0x2F5258u;
    {
        const bool branch_taken_0x2f5258 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f5258) {
            ctx->pc = 0x2F526Cu;
            goto label_2f526c;
        }
    }
    ctx->pc = 0x2F5260u;
label_2f5260:
    // 0x2f5260: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f5260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f5264:
    // 0x2f5264: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f5264u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f5268:
    // 0x2f5268: 0xa2300b  movn        $a2, $a1, $v0
    ctx->pc = 0x2f5268u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_2f526c:
    // 0x2f526c: 0x10c0001e  beqz        $a2, . + 4 + (0x1E << 2)
label_2f5270:
    if (ctx->pc == 0x2F5270u) {
        ctx->pc = 0x2F5270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F526Cu;
        // 0x2f5270: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5274u;
        goto label_2f5274;
    }
    ctx->pc = 0x2F526Cu;
    {
        const bool branch_taken_0x2f526c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F526Cu;
        // 0x2f5270: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f526c) {
            ctx->pc = 0x2F52E8u;
            goto label_2f52e8;
        }
    }
    ctx->pc = 0x2F5274u;
label_2f5274:
    // 0x2f5274: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f5274u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f5278:
    // 0x2f5278: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2f5278u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2f527c:
    // 0x2f527c: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2f527cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2f5280:
    // 0x2f5280: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2f5280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2f5284:
    // 0x2f5284: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f5284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f5288:
    // 0x2f5288: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f5288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f528c:
    // 0x2f528c: 0xc0c5c68  jal         func_3171A0
label_2f5290:
    if (ctx->pc == 0x2F5290u) {
        ctx->pc = 0x2F5290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F528Cu;
        // 0x2f5290: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5294u;
        goto label_2f5294;
    }
    ctx->pc = 0x2F528Cu;
    SET_GPR_U32(ctx, 31, 0x2F5294u);
    ctx->pc = 0x2F5290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F528Cu;
    // 0x2f5290: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F528Cu, 0x2F5294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5294u;
label_2f5294:
    // 0x2f5294: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x2f5294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_2f5298:
    // 0x2f5298: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f5298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f529c:
    // 0x2f529c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2f529cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f52a0:
    // 0x2f52a0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2f52a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2f52a4:
    // 0x2f52a4: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x2f52a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
label_2f52a8:
    // 0x2f52a8: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x2f52a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_2f52ac:
    // 0x2f52ac: 0xc0c0b46  jal         func_302D18
label_2f52b0:
    if (ctx->pc == 0x2F52B0u) {
        ctx->pc = 0x2F52B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F52ACu;
        // 0x2f52b0: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F52B4u;
        goto label_2f52b4;
    }
    ctx->pc = 0x2F52ACu;
    SET_GPR_U32(ctx, 31, 0x2F52B4u);
    ctx->pc = 0x2F52B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F52ACu;
    // 0x2f52b0: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302D18u, 0x2F52ACu, 0x2F52B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F52B4u;
label_2f52b4:
    // 0x2f52b4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f52b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f52b8:
    // 0x2f52b8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f52b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f52bc:
    // 0x2f52bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f52bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f52c0:
    // 0x2f52c0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f52c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f52c4:
    // 0x2f52c4: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
label_2f52c8:
    if (ctx->pc == 0x2F52C8u) {
        ctx->pc = 0x2F52C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F52C4u;
        // 0x2f52c8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F52CCu;
        goto label_2f52cc;
    }
    ctx->pc = 0x2F52C4u;
    {
        const bool branch_taken_0x2f52c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F52C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F52C4u;
        // 0x2f52c8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f52c4) {
            ctx->pc = 0x2F5330u;
            goto label_2f5330;
        }
    }
    ctx->pc = 0x2F52CCu;
label_2f52cc:
    // 0x2f52cc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f52ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f52d0:
    // 0x2f52d0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f52d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f52d4:
    // 0x2f52d4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f52d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f52d8:
    // 0x2f52d8: 0xa0f809  jalr        $a1
label_2f52dc:
    if (ctx->pc == 0x2F52DCu) {
        ctx->pc = 0x2F52E0u;
        goto label_2f52e0;
    }
    ctx->pc = 0x2F52D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F52E0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F52D8u, 0x2F52E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F52E0u;
label_2f52e0:
    // 0x2f52e0: 0x10000014  b           . + 4 + (0x14 << 2)
label_2f52e4:
    if (ctx->pc == 0x2F52E4u) {
        ctx->pc = 0x2F52E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F52E0u;
        // 0x2f52e4: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F52E8u;
        goto label_2f52e8;
    }
    ctx->pc = 0x2F52E0u;
    {
        const bool branch_taken_0x2f52e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F52E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F52E0u;
        // 0x2f52e4: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f52e0) {
            ctx->pc = 0x2F5334u;
            goto label_2f5334;
        }
    }
    ctx->pc = 0x2F52E8u;
label_2f52e8:
    // 0x2f52e8: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2f52e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2f52ec:
    // 0x2f52ec: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2f52ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f52f0:
    // 0x2f52f0: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f52f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f52f4:
    // 0x2f52f4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2f52f8:
    if (ctx->pc == 0x2F52F8u) {
        ctx->pc = 0x2F52F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F52F4u;
        // 0x2f52f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F52FCu;
        goto label_2f52fc;
    }
    ctx->pc = 0x2F52F4u;
    {
        const bool branch_taken_0x2f52f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F52F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F52F4u;
        // 0x2f52f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f52f4) {
            ctx->pc = 0x2F5304u;
            goto label_2f5304;
        }
    }
    ctx->pc = 0x2F52FCu;
label_2f52fc:
    // 0x2f52fc: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f52fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f5300:
    // 0x2f5300: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f5300u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f5304:
    // 0x2f5304: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_2f5308:
    if (ctx->pc == 0x2F5308u) {
        ctx->pc = 0x2F5308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5304u;
        // 0x2f5308: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F530Cu;
        goto label_2f530c;
    }
    ctx->pc = 0x2F5304u;
    {
        const bool branch_taken_0x2f5304 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5304u;
        // 0x2f5308: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5304) {
            ctx->pc = 0x2F5330u;
            goto label_2f5330;
        }
    }
    ctx->pc = 0x2F530Cu;
label_2f530c:
    // 0x2f530c: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x2f530cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_2f5310:
    // 0x2f5310: 0xc0c5b7a  jal         func_316DE8
label_2f5314:
    if (ctx->pc == 0x2F5314u) {
        ctx->pc = 0x2F5314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5310u;
        // 0x2f5314: 0x8c500048  lw          $s0, 0x48($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5318u;
        goto label_2f5318;
    }
    ctx->pc = 0x2F5310u;
    SET_GPR_U32(ctx, 31, 0x2F5318u);
    ctx->pc = 0x2F5314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5310u;
    // 0x2f5314: 0x8c500048  lw          $s0, 0x48($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F5310u, 0x2F5318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5318u;
label_2f5318:
    // 0x2f5318: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x2f5318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2f531c:
    // 0x2f531c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2f531cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f5320:
    // 0x2f5320: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f5320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f5324:
    // 0x2f5324: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2f5324u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2f5328:
    // 0x2f5328: 0xc0c0b46  jal         func_302D18
label_2f532c:
    if (ctx->pc == 0x2F532Cu) {
        ctx->pc = 0x2F532Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5328u;
        // 0x2f532c: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5330u;
        goto label_2f5330;
    }
    ctx->pc = 0x2F5328u;
    SET_GPR_U32(ctx, 31, 0x2F5330u);
    ctx->pc = 0x2F532Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5328u;
    // 0x2f532c: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x302D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x302D18u, 0x2F5328u, 0x2F5330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5330u;
label_2f5330:
    // 0x2f5330: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x2f5330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2f5334:
    // 0x2f5334: 0x50800034  beql        $a0, $zero, . + 4 + (0x34 << 2)
label_2f5338:
    if (ctx->pc == 0x2F5338u) {
        ctx->pc = 0x2F5338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5334u;
        // 0x2f5338: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F533Cu;
        goto label_2f533c;
    }
    ctx->pc = 0x2F5334u;
    {
        const bool branch_taken_0x2f5334 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f5334) {
            ctx->pc = 0x2F5338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5334u;
            // 0x2f5338: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5408u;
            goto label_2f5408;
        }
    }
    ctx->pc = 0x2F533Cu;
label_2f533c:
    // 0x2f533c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2f533cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2f5340:
    // 0x2f5340: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2f5340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2f5344:
    // 0x2f5344: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
label_2f5348:
    if (ctx->pc == 0x2F5348u) {
        ctx->pc = 0x2F5348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5344u;
        // 0x2f5348: 0x3c06fffe  lui         $a2, 0xFFFE (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65534 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F534Cu;
        goto label_2f534c;
    }
    ctx->pc = 0x2F5344u;
    {
        const bool branch_taken_0x2f5344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5344u;
        // 0x2f5348: 0x3c06fffe  lui         $a2, 0xFFFE (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65534 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5344) {
            ctx->pc = 0x2F5404u;
            goto label_2f5404;
        }
    }
    ctx->pc = 0x2F534Cu;
label_2f534c:
    // 0x2f534c: 0x8e230054  lw          $v1, 0x54($s1)
    ctx->pc = 0x2f534cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_2f5350:
    // 0x2f5350: 0x8c850054  lw          $a1, 0x54($a0)
    ctx->pc = 0x2f5350u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_2f5354:
    // 0x2f5354: 0x31bc0  sll         $v1, $v1, 15
    ctx->pc = 0x2f5354u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 15));
label_2f5358:
    // 0x2f5358: 0xa61024  and         $v0, $a1, $a2
    ctx->pc = 0x2f5358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
label_2f535c:
    // 0x2f535c: 0x31bc2  srl         $v1, $v1, 15
    ctx->pc = 0x2f535cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 15));
label_2f5360:
    // 0x2f5360: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2f5360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_2f5364:
    // 0x2f5364: 0x52bc0  sll         $a1, $a1, 15
    ctx->pc = 0x2f5364u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 15));
label_2f5368:
    // 0x2f5368: 0xac820054  sw          $v0, 0x54($a0)
    ctx->pc = 0x2f5368u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 84), GPR_U32(ctx, 2));
label_2f536c:
    // 0x2f536c: 0x52bc2  srl         $a1, $a1, 15
    ctx->pc = 0x2f536cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 15));
label_2f5370:
    // 0x2f5370: 0x8e220054  lw          $v0, 0x54($s1)
    ctx->pc = 0x2f5370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_2f5374:
    // 0x2f5374: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x2f5374u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2f5378:
    // 0x2f5378: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x2f5378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
label_2f537c:
    // 0x2f537c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x2f537cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_2f5380:
    // 0x2f5380: 0xc0c0c76  jal         func_3031D8
label_2f5384:
    if (ctx->pc == 0x2F5384u) {
        ctx->pc = 0x2F5384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5380u;
        // 0x2f5384: 0xae220054  sw          $v0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5388u;
        goto label_2f5388;
    }
    ctx->pc = 0x2F5380u;
    SET_GPR_U32(ctx, 31, 0x2F5388u);
    ctx->pc = 0x2F5384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5380u;
    // 0x2f5384: 0xae220054  sw          $v0, 0x54($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3031D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3031D8u, 0x2F5380u, 0x2F5388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5388u;
label_2f5388:
    // 0x2f5388: 0xc0c0c76  jal         func_3031D8
label_2f538c:
    if (ctx->pc == 0x2F538Cu) {
        ctx->pc = 0x2F538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5388u;
        // 0x2f538c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5390u;
        goto label_2f5390;
    }
    ctx->pc = 0x2F5388u;
    SET_GPR_U32(ctx, 31, 0x2F5390u);
    ctx->pc = 0x2F538Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5388u;
    // 0x2f538c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3031D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3031D8u, 0x2F5388u, 0x2F5390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5390u;
label_2f5390:
    // 0x2f5390: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x2f5390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_2f5394:
    // 0x2f5394: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2f5394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f5398:
    // 0x2f5398: 0x8e250054  lw          $a1, 0x54($s1)
    ctx->pc = 0x2f5398u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_2f539c:
    // 0x2f539c: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x2f539cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
label_2f53a0:
    // 0x2f53a0: 0x52bc0  sll         $a1, $a1, 15
    ctx->pc = 0x2f53a0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 15));
label_2f53a4:
    // 0x2f53a4: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x2f53a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_2f53a8:
    // 0x2f53a8: 0xc0c0c54  jal         func_303150
label_2f53ac:
    if (ctx->pc == 0x2F53ACu) {
        ctx->pc = 0x2F53ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F53A8u;
        // 0x2f53ac: 0x52bc3  sra         $a1, $a1, 15 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F53B0u;
        goto label_2f53b0;
    }
    ctx->pc = 0x2F53A8u;
    SET_GPR_U32(ctx, 31, 0x2F53B0u);
    ctx->pc = 0x2F53ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F53A8u;
    // 0x2f53ac: 0x52bc3  sra         $a1, $a1, 15 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303150u, 0x2F53A8u, 0x2F53B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F53B0u;
label_2f53b0:
    // 0x2f53b0: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x2f53b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2f53b4:
    // 0x2f53b4: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x2f53b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_2f53b8:
    // 0x2f53b8: 0x8cc50054  lw          $a1, 0x54($a2)
    ctx->pc = 0x2f53b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 84)));
label_2f53bc:
    // 0x2f53bc: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x2f53bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
label_2f53c0:
    // 0x2f53c0: 0x52bc0  sll         $a1, $a1, 15
    ctx->pc = 0x2f53c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 15));
label_2f53c4:
    // 0x2f53c4: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x2f53c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_2f53c8:
    // 0x2f53c8: 0xc0c0c54  jal         func_303150
label_2f53cc:
    if (ctx->pc == 0x2F53CCu) {
        ctx->pc = 0x2F53CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F53C8u;
        // 0x2f53cc: 0x52bc3  sra         $a1, $a1, 15 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F53D0u;
        goto label_2f53d0;
    }
    ctx->pc = 0x2F53C8u;
    SET_GPR_U32(ctx, 31, 0x2F53D0u);
    ctx->pc = 0x2F53CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F53C8u;
    // 0x2f53cc: 0x52bc3  sra         $a1, $a1, 15 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303150u, 0x2F53C8u, 0x2F53D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F53D0u;
label_2f53d0:
    // 0x2f53d0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2f53d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2f53d4:
    // 0x2f53d4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2f53d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2f53d8:
    // 0x2f53d8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2f53d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2f53dc:
    // 0x2f53dc: 0x40f809  jalr        $v0
label_2f53e0:
    if (ctx->pc == 0x2F53E0u) {
        ctx->pc = 0x2F53E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F53DCu;
        // 0x2f53e0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F53E4u;
        goto label_2f53e4;
    }
    ctx->pc = 0x2F53DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F53E4u);
        ctx->pc = 0x2F53E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F53DCu;
        // 0x2f53e0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F53DCu, 0x2F53E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F53E4u;
label_2f53e4:
    // 0x2f53e4: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x2f53e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_2f53e8:
    // 0x2f53e8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f53e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f53ec:
    // 0x2f53ec: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f53ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f53f0:
    // 0x2f53f0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f53f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f53f4:
    // 0x2f53f4: 0x60f809  jalr        $v1
label_2f53f8:
    if (ctx->pc == 0x2F53F8u) {
        ctx->pc = 0x2F53F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F53F4u;
        // 0x2f53f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F53FCu;
        goto label_2f53fc;
    }
    ctx->pc = 0x2F53F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F53FCu);
        ctx->pc = 0x2F53F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F53F4u;
        // 0x2f53f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F53F4u, 0x2F53FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F53FCu;
label_2f53fc:
    // 0x2f53fc: 0x1000001a  b           . + 4 + (0x1A << 2)
label_2f5400:
    if (ctx->pc == 0x2F5400u) {
        ctx->pc = 0x2F5400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F53FCu;
        // 0x2f5400: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5404u;
        goto label_2f5404;
    }
    ctx->pc = 0x2F53FCu;
    {
        const bool branch_taken_0x2f53fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F53FCu;
        // 0x2f5400: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f53fc) {
            ctx->pc = 0x2F5468u;
            goto label_2f5468;
        }
    }
    ctx->pc = 0x2F5404u;
label_2f5404:
    // 0x2f5404: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2f5404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2f5408:
    // 0x2f5408: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2f5408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f540c:
    // 0x2f540c: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f540cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f5410:
    // 0x2f5410: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2f5414:
    if (ctx->pc == 0x2F5414u) {
        ctx->pc = 0x2F5414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5410u;
        // 0x2f5414: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5418u;
        goto label_2f5418;
    }
    ctx->pc = 0x2F5410u;
    {
        const bool branch_taken_0x2f5410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F5414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5410u;
        // 0x2f5414: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5410) {
            ctx->pc = 0x2F5420u;
            goto label_2f5420;
        }
    }
    ctx->pc = 0x2F5418u;
label_2f5418:
    // 0x2f5418: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f5418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f541c:
    // 0x2f541c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f541cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f5420:
    // 0x2f5420: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
label_2f5424:
    if (ctx->pc == 0x2F5424u) {
        ctx->pc = 0x2F5424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5420u;
        // 0x2f5424: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5428u;
        goto label_2f5428;
    }
    ctx->pc = 0x2F5420u;
    {
        const bool branch_taken_0x2f5420 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5420u;
        // 0x2f5424: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5420) {
            ctx->pc = 0x2F5468u;
            goto label_2f5468;
        }
    }
    ctx->pc = 0x2F5428u;
label_2f5428:
    // 0x2f5428: 0xc0c0c76  jal         func_3031D8
label_2f542c:
    if (ctx->pc == 0x2F542Cu) {
        ctx->pc = 0x2F542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5428u;
        // 0x2f542c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5430u;
        goto label_2f5430;
    }
    ctx->pc = 0x2F5428u;
    SET_GPR_U32(ctx, 31, 0x2F5430u);
    ctx->pc = 0x2F542Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5428u;
    // 0x2f542c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3031D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3031D8u, 0x2F5428u, 0x2F5430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5430u;
label_2f5430:
    // 0x2f5430: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x2f5430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_2f5434:
    // 0x2f5434: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f5434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f5438:
    // 0x2f5438: 0xc0c5b7a  jal         func_316DE8
label_2f543c:
    if (ctx->pc == 0x2F543Cu) {
        ctx->pc = 0x2F543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5438u;
        // 0x2f543c: 0x8c700048  lw          $s0, 0x48($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5440u;
        goto label_2f5440;
    }
    ctx->pc = 0x2F5438u;
    SET_GPR_U32(ctx, 31, 0x2F5440u);
    ctx->pc = 0x2F543Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5438u;
    // 0x2f543c: 0x8c700048  lw          $s0, 0x48($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F5438u, 0x2F5440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5440u;
label_2f5440:
    // 0x2f5440: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x2f5440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_2f5444:
    // 0x2f5444: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2f5444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f5448:
    // 0x2f5448: 0xc0c0c54  jal         func_303150
label_2f544c:
    if (ctx->pc == 0x2F544Cu) {
        ctx->pc = 0x2F544Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5448u;
        // 0x2f544c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5450u;
        goto label_2f5450;
    }
    ctx->pc = 0x2F5448u;
    SET_GPR_U32(ctx, 31, 0x2F5450u);
    ctx->pc = 0x2F544Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5448u;
    // 0x2f544c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303150u, 0x2F5448u, 0x2F5450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5450u;
label_2f5450:
    // 0x2f5450: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2f5450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2f5454:
    // 0x2f5454: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2f5454u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2f5458:
    // 0x2f5458: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2f5458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2f545c:
    // 0x2f545c: 0x40f809  jalr        $v0
label_2f5460:
    if (ctx->pc == 0x2F5460u) {
        ctx->pc = 0x2F5460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F545Cu;
        // 0x2f5460: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5464u;
        goto label_2f5464;
    }
    ctx->pc = 0x2F545Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F5464u);
        ctx->pc = 0x2F5460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F545Cu;
        // 0x2f5460: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F545Cu, 0x2F5464u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F5464u;
label_2f5464:
    // 0x2f5464: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5464u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5468:
    // 0x2f5468: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f5468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f546c:
    // 0x2f546c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2f546cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f5470:
    // 0x2f5470: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2f5470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f5474:
    // 0x2f5474: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2f5474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f5478:
    // 0x2f5478: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f5478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2f547c:
    // 0x2f547c: 0x3e00008  jr          $ra
label_2f5480:
    if (ctx->pc == 0x2F5480u) {
        ctx->pc = 0x2F5480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F547Cu;
        // 0x2f5480: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5484u;
        goto label_2f5484;
    }
    ctx->pc = 0x2F547Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F547Cu;
        // 0x2f5480: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F547Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5484u;
label_2f5484:
    // 0x2f5484: 0x0  nop
    ctx->pc = 0x2f5484u;
    // NOP
label_2f5488:
    // 0x2f5488: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2f5488u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f548c:
    // 0x2f548c: 0x10a7000e  beq         $a1, $a3, . + 4 + (0xE << 2)
label_2f5490:
    if (ctx->pc == 0x2F5490u) {
        ctx->pc = 0x2F5490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F548Cu;
        // 0x2f5490: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5494u;
        goto label_2f5494;
    }
    ctx->pc = 0x2F548Cu;
    {
        const bool branch_taken_0x2f548c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        ctx->pc = 0x2F5490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F548Cu;
        // 0x2f5490: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f548c) {
            ctx->pc = 0x2F54C8u;
            goto label_2f54c8;
        }
    }
    ctx->pc = 0x2F5494u;
label_2f5494:
    // 0x2f5494: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2f5494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f5498:
    // 0x2f5498: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f5498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2f549c:
    // 0x2f549c: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2f549cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2f54a0:
    // 0x2f54a0: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2f54a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2f54a4:
    // 0x2f54a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f54a8:
    if (ctx->pc == 0x2F54A8u) {
        ctx->pc = 0x2F54A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F54A4u;
        // 0x2f54a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F54ACu;
        goto label_2f54ac;
    }
    ctx->pc = 0x2F54A4u;
    {
        const bool branch_taken_0x2f54a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F54A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F54A4u;
        // 0x2f54a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f54a4) {
            ctx->pc = 0x2F54B4u;
            goto label_2f54b4;
        }
    }
    ctx->pc = 0x2F54ACu;
label_2f54ac:
    // 0x2f54ac: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f54acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2f54b0:
    // 0x2f54b0: 0xe2200b  movn        $a0, $a3, $v0
    ctx->pc = 0x2f54b0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 7));
label_2f54b4:
    // 0x2f54b4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_2f54b8:
    if (ctx->pc == 0x2F54B8u) {
        ctx->pc = 0x2F54B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F54B4u;
        // 0x2f54b8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F54BCu;
        goto label_2f54bc;
    }
    ctx->pc = 0x2F54B4u;
    {
        const bool branch_taken_0x2f54b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F54B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F54B4u;
        // 0x2f54b8: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f54b4) {
            ctx->pc = 0x2F54CCu;
            goto label_2f54cc;
        }
    }
    ctx->pc = 0x2F54BCu;
label_2f54bc:
    // 0x2f54bc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f54bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f54c0:
    // 0x2f54c0: 0x3e00008  jr          $ra
label_2f54c4:
    if (ctx->pc == 0x2F54C4u) {
        ctx->pc = 0x2F54C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F54C0u;
        // 0x2f54c4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F54C8u;
        goto label_2f54c8;
    }
    ctx->pc = 0x2F54C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F54C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F54C0u;
        // 0x2f54c4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F54C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F54C8u;
label_2f54c8:
    // 0x2f54c8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f54c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f54cc:
    // 0x2f54cc: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f54ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f54d0:
    // 0x2f54d0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f54d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f54d4:
    // 0x2f54d4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f54d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f54d8:
    // 0x2f54d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f54d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f54dc:
    // 0x2f54dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f54dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f54e0:
    // 0x2f54e0: 0x8c65fffc  lw          $a1, -0x4($v1)
    ctx->pc = 0x2f54e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2f54e4:
    // 0x2f54e4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2f54e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2f54e8:
    // 0x2f54e8: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f54e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2f54ec:
    // 0x2f54ec: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2f54ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2f54f0:
    // 0x2f54f0: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2f54f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2f54f4:
    // 0x2f54f4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f54f8:
    if (ctx->pc == 0x2F54F8u) {
        ctx->pc = 0x2F54F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F54F4u;
        // 0x2f54f8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F54FCu;
        goto label_2f54fc;
    }
    ctx->pc = 0x2F54F4u;
    {
        const bool branch_taken_0x2f54f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F54F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F54F4u;
        // 0x2f54f8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f54f4) {
            ctx->pc = 0x2F5504u;
            goto label_2f5504;
        }
    }
    ctx->pc = 0x2F54FCu;
label_2f54fc:
    // 0x2f54fc: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f54fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2f5500:
    // 0x2f5500: 0x2382b  sltu        $a3, $zero, $v0
    ctx->pc = 0x2f5500u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f5504:
    // 0x2f5504: 0x14e00008  bnez        $a3, . + 4 + (0x8 << 2)
label_2f5508:
    if (ctx->pc == 0x2F5508u) {
        ctx->pc = 0x2F5508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5504u;
        // 0x2f5508: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F550Cu;
        goto label_2f550c;
    }
    ctx->pc = 0x2F5504u;
    {
        const bool branch_taken_0x2f5504 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F5508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5504u;
        // 0x2f5508: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5504) {
            ctx->pc = 0x2F5528u;
            goto label_2f5528;
        }
    }
    ctx->pc = 0x2F550Cu;
label_2f550c:
    // 0x2f550c: 0x8c4243dc  lw          $v0, 0x43DC($v0)
    ctx->pc = 0x2f550cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2f5510:
    // 0x2f5510: 0x14a20018  bne         $a1, $v0, . + 4 + (0x18 << 2)
label_2f5514:
    if (ctx->pc == 0x2F5514u) {
        ctx->pc = 0x2F5514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5510u;
        // 0x2f5514: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5518u;
        goto label_2f5518;
    }
    ctx->pc = 0x2F5510u;
    {
        const bool branch_taken_0x2f5510 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F5514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5510u;
        // 0x2f5514: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5510) {
            ctx->pc = 0x2F5574u;
            goto label_2f5574;
        }
    }
    ctx->pc = 0x2F5518u;
label_2f5518:
    // 0x2f5518: 0x8cc40048  lw          $a0, 0x48($a2)
    ctx->pc = 0x2f5518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 72)));
label_2f551c:
    // 0x2f551c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2f551cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f5520:
    // 0x2f5520: 0x3e00008  jr          $ra
label_2f5524:
    if (ctx->pc == 0x2F5524u) {
        ctx->pc = 0x2F5524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5520u;
        // 0x2f5524: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5528u;
        goto label_2f5528;
    }
    ctx->pc = 0x2F5520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5520u;
        // 0x2f5524: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5528u;
label_2f5528:
    // 0x2f5528: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
label_2f552c:
    if (ctx->pc == 0x2F552Cu) {
        ctx->pc = 0x2F552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5528u;
        // 0x2f552c: 0x30628000  andi        $v0, $v1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5530u;
        goto label_2f5530;
    }
    ctx->pc = 0x2F5528u;
    {
        const bool branch_taken_0x2f5528 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5528u;
        // 0x2f552c: 0x30628000  andi        $v0, $v1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5528) {
            ctx->pc = 0x2F5568u;
            goto label_2f5568;
        }
    }
    ctx->pc = 0x2F5530u;
label_2f5530:
    // 0x2f5530: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_2f5534:
    if (ctx->pc == 0x2F5534u) {
        ctx->pc = 0x2F5534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5530u;
        // 0x2f5534: 0x3c04fffe  lui         $a0, 0xFFFE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65534 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5538u;
        goto label_2f5538;
    }
    ctx->pc = 0x2F5530u;
    {
        const bool branch_taken_0x2f5530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5530u;
        // 0x2f5534: 0x3c04fffe  lui         $a0, 0xFFFE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65534 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5530) {
            ctx->pc = 0x2F5568u;
            goto label_2f5568;
        }
    }
    ctx->pc = 0x2F5538u;
label_2f5538:
    // 0x2f5538: 0x8cc30054  lw          $v1, 0x54($a2)
    ctx->pc = 0x2f5538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 84)));
label_2f553c:
    // 0x2f553c: 0x8ca20054  lw          $v0, 0x54($a1)
    ctx->pc = 0x2f553cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 84)));
label_2f5540:
    // 0x2f5540: 0x31bc0  sll         $v1, $v1, 15
    ctx->pc = 0x2f5540u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 15));
label_2f5544:
    // 0x2f5544: 0x442024  and         $a0, $v0, $a0
    ctx->pc = 0x2f5544u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
label_2f5548:
    // 0x2f5548: 0x31bc2  srl         $v1, $v1, 15
    ctx->pc = 0x2f5548u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 15));
label_2f554c:
    // 0x2f554c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2f554cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f5550:
    // 0x2f5550: 0x213c0  sll         $v0, $v0, 15
    ctx->pc = 0x2f5550u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
label_2f5554:
    // 0x2f5554: 0xaca40054  sw          $a0, 0x54($a1)
    ctx->pc = 0x2f5554u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 84), GPR_U32(ctx, 4));
label_2f5558:
    // 0x2f5558: 0x213c3  sra         $v0, $v0, 15
    ctx->pc = 0x2f5558u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 15));
label_2f555c:
    // 0x2f555c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f555cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f5560:
    // 0x2f5560: 0x8cc30048  lw          $v1, 0x48($a2)
    ctx->pc = 0x2f5560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 72)));
label_2f5564:
    // 0x2f5564: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2f5564u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2f5568:
    // 0x2f5568: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5568u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f556c:
    // 0x2f556c: 0x3e00008  jr          $ra
label_2f5570:
    if (ctx->pc == 0x2F5570u) {
        ctx->pc = 0x2F5570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F556Cu;
        // 0x2f5570: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5574u;
        goto label_2f5574;
    }
    ctx->pc = 0x2F556Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F556Cu;
        // 0x2f5570: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F556Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5574u;
label_2f5574:
    // 0x2f5574: 0x3e00008  jr          $ra
label_2f5578:
    if (ctx->pc == 0x2F5578u) {
        ctx->pc = 0x2F557Cu;
        goto label_2f557c;
    }
    ctx->pc = 0x2F5574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F557Cu;
label_2f557c:
    // 0x2f557c: 0x0  nop
    ctx->pc = 0x2f557cu;
    // NOP
label_2f5580:
    // 0x2f5580: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2f5580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_2f5584:
    // 0x2f5584: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x2f5584u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
label_2f5588:
    // 0x2f5588: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2f5588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2f558c:
    // 0x2f558c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2f558cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2f5590:
    // 0x2f5590: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2f5590u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f5594:
    // 0x2f5594: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2f5594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2f5598:
    // 0x2f5598: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f5598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2f559c:
    // 0x2f559c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2f559cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2f55a0:
    // 0x2f55a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f55a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2f55a4:
    // 0x2f55a4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_2f55a8:
    if (ctx->pc == 0x2F55A8u) {
        ctx->pc = 0x2F55A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F55A4u;
        // 0x2f55a8: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F55ACu;
        goto label_2f55ac;
    }
    ctx->pc = 0x2F55A4u;
    {
        const bool branch_taken_0x2f55a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F55A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F55A4u;
        // 0x2f55a8: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f55a4) {
            ctx->pc = 0x2F55E4u;
            goto label_2f55e4;
        }
    }
    ctx->pc = 0x2F55ACu;
label_2f55ac:
    // 0x2f55ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f55acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f55b0:
    // 0x2f55b0: 0x14a2000f  bne         $a1, $v0, . + 4 + (0xF << 2)
label_2f55b4:
    if (ctx->pc == 0x2F55B4u) {
        ctx->pc = 0x2F55B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F55B0u;
        // 0x2f55b4: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F55B8u;
        goto label_2f55b8;
    }
    ctx->pc = 0x2F55B0u;
    {
        const bool branch_taken_0x2f55b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F55B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F55B0u;
        // 0x2f55b4: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f55b0) {
            ctx->pc = 0x2F55F0u;
            goto label_2f55f0;
        }
    }
    ctx->pc = 0x2F55B8u;
label_2f55b8:
    // 0x2f55b8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f55b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f55bc:
    // 0x2f55bc: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f55bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f55c0:
    // 0x2f55c0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f55c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f55c4:
    // 0x2f55c4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f55c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f55c8:
    // 0x2f55c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f55c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f55cc:
    // 0x2f55cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f55ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f55d0:
    // 0x2f55d0: 0x8c63fffc  lw          $v1, -0x4($v1)
    ctx->pc = 0x2f55d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2f55d4:
    // 0x2f55d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2f55d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f55d8:
    // 0x2f55d8: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2f55d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2f55dc:
    // 0x2f55dc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_2f55e0:
    if (ctx->pc == 0x2F55E0u) {
        ctx->pc = 0x2F55E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F55DCu;
        // 0x2f55e0: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F55E4u;
        goto label_2f55e4;
    }
    ctx->pc = 0x2F55DCu;
    {
        const bool branch_taken_0x2f55dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F55E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F55DCu;
        // 0x2f55e0: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f55dc) {
            ctx->pc = 0x2F55F0u;
            goto label_2f55f0;
        }
    }
    ctx->pc = 0x2F55E4u;
label_2f55e4:
    // 0x2f55e4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f55e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f55e8:
    // 0x2f55e8: 0x100000e3  b           . + 4 + (0xE3 << 2)
label_2f55ec:
    if (ctx->pc == 0x2F55ECu) {
        ctx->pc = 0x2F55ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F55E8u;
        // 0x2f55ec: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F55F0u;
        goto label_2f55f0;
    }
    ctx->pc = 0x2F55E8u;
    {
        const bool branch_taken_0x2f55e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F55ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F55E8u;
        // 0x2f55ec: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f55e8) {
            ctx->pc = 0x2F5978u;
            goto label_2f5978;
        }
    }
    ctx->pc = 0x2F55F0u;
label_2f55f0:
    // 0x2f55f0: 0xc0b614a  jal         func_2D8528
label_2f55f4:
    if (ctx->pc == 0x2F55F4u) {
        ctx->pc = 0x2F55F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F55F0u;
        // 0x2f55f4: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F55F8u;
        goto label_2f55f8;
    }
    ctx->pc = 0x2F55F0u;
    SET_GPR_U32(ctx, 31, 0x2F55F8u);
    ctx->pc = 0x2F55F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F55F0u;
    // 0x2f55f4: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2F55F0u, 0x2F55F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F55F8u;
label_2f55f8:
    // 0x2f55f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2f55f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f55fc:
    // 0x2f55fc: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x2f55fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_2f5600:
    // 0x2f5600: 0xc0ca318  jal         func_328C60
label_2f5604:
    if (ctx->pc == 0x2F5604u) {
        ctx->pc = 0x2F5604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5600u;
        // 0x2f5604: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5608u;
        goto label_2f5608;
    }
    ctx->pc = 0x2F5600u;
    SET_GPR_U32(ctx, 31, 0x2F5608u);
    ctx->pc = 0x2F5604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5600u;
    // 0x2f5604: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F5600u, 0x2F5608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5608u;
label_2f5608:
    // 0x2f5608: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f5608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f560c:
    // 0x2f560c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2f560cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2f5610:
    // 0x2f5610: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2f5610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2f5614:
    // 0x2f5614: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x2f5614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_2f5618:
    // 0x2f5618: 0xc0c447a  jal         func_3111E8
label_2f561c:
    if (ctx->pc == 0x2F561Cu) {
        ctx->pc = 0x2F561Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5618u;
        // 0x2f561c: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5620u;
        goto label_2f5620;
    }
    ctx->pc = 0x2F5618u;
    SET_GPR_U32(ctx, 31, 0x2F5620u);
    ctx->pc = 0x2F561Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5618u;
    // 0x2f561c: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2F5618u, 0x2F5620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5620u;
label_2f5620:
    // 0x2f5620: 0xa2200018  sb          $zero, 0x18($s1)
    ctx->pc = 0x2f5620u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
label_2f5624:
    // 0x2f5624: 0x2405feff  addiu       $a1, $zero, -0x101
    ctx->pc = 0x2f5624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_2f5628:
    // 0x2f5628: 0x2406fdff  addiu       $a2, $zero, -0x201
    ctx->pc = 0x2f5628u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_2f562c:
    // 0x2f562c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f562cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f5630:
    // 0x2f5630: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x2f5630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_2f5634:
    // 0x2f5634: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x2f5634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
label_2f5638:
    // 0x2f5638: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x2f5638u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_2f563c:
    // 0x2f563c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f563cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f5640:
    // 0x2f5640: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x2f5640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_2f5644:
    // 0x2f5644: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x2f5644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2f5648:
    // 0x2f5648: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f5648u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f564c:
    // 0x2f564c: 0xc0bf06c  jal         func_2FC1B0
label_2f5650:
    if (ctx->pc == 0x2F5650u) {
        ctx->pc = 0x2F5650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F564Cu;
        // 0x2f5650: 0xae230018  sw          $v1, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5654u;
        goto label_2f5654;
    }
    ctx->pc = 0x2F564Cu;
    SET_GPR_U32(ctx, 31, 0x2F5654u);
    ctx->pc = 0x2F5650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F564Cu;
    // 0x2f5650: 0xae230018  sw          $v1, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC1B0u, 0x2F564Cu, 0x2F5654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5654u;
label_2f5654:
    // 0x2f5654: 0xc603001c  lwc1        $f3, 0x1C($s0)
    ctx->pc = 0x2f5654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_2f5658:
    // 0x2f5658: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f5658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f565c:
    // 0x2f565c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x2f565cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f5660:
    // 0x2f5660: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2f5660u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f5664:
    // 0x2f5664: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x2f5664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2f5668:
    // 0x2f5668: 0x46030501  sub.s       $f20, $f0, $f3
    ctx->pc = 0x2f5668u;
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
label_2f566c:
    // 0x2f566c: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x2f566cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2f5670:
    // 0x2f5670: 0xc7a3000c  lwc1        $f3, 0xC($sp)
    ctx->pc = 0x2f5670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_2f5674:
    // 0x2f5674: 0x8c462cc0  lw          $a2, 0x2CC0($v0)
    ctx->pc = 0x2f5674u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11456)));
label_2f5678:
    // 0x2f5678: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x2f5678u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_2f567c:
    // 0x2f567c: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2f567cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f5680:
    // 0x2f5680: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x2f5680u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_2f5684:
    // 0x2f5684: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x2f5684u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_2f5688:
    // 0x2f5688: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2f5688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f568c:
    // 0x2f568c: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x2f568cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_2f5690:
    // 0x2f5690: 0xe7a20004  swc1        $f2, 0x4($sp)
    ctx->pc = 0x2f5690u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_2f5694:
    // 0x2f5694: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x2f5694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f5698:
    // 0x2f5698: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x2f5698u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
label_2f569c:
    // 0x2f569c: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2f56a0:
    if (ctx->pc == 0x2F56A0u) {
        ctx->pc = 0x2F56A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F569Cu;
        // 0x2f56a0: 0xe7a3000c  swc1        $f3, 0xC($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F56A4u;
        goto label_2f56a4;
    }
    ctx->pc = 0x2F569Cu;
    {
        const bool branch_taken_0x2f569c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F56A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F569Cu;
        // 0x2f56a0: 0xe7a3000c  swc1        $f3, 0xC($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f569c) {
            ctx->pc = 0x2F5708u;
            goto label_2f5708;
        }
    }
    ctx->pc = 0x2F56A4u;
label_2f56a4:
    // 0x2f56a4: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2f56a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f56a8:
    // 0x2f56a8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f56a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f56ac:
    // 0x2f56ac: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2f56acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2f56b0:
    // 0x2f56b0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f56b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f56b4:
    // 0x2f56b4: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2f56b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f56b8:
    // 0x2f56b8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f56b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f56bc:
    // 0x2f56bc: 0xae452cc0  sw          $a1, 0x2CC0($s2)
    ctx->pc = 0x2f56bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11456), GPR_U32(ctx, 5));
label_2f56c0:
    // 0x2f56c0: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2f56c0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2f56c4:
    // 0x2f56c4: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2f56c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2f56c8:
    // 0x2f56c8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2f56c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2f56cc:
    // 0x2f56cc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f56ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f56d0:
    // 0x2f56d0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f56d4:
    if (ctx->pc == 0x2F56D4u) {
        ctx->pc = 0x2F56D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F56D0u;
        // 0x2f56d4: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F56D8u;
        goto label_2f56d8;
    }
    ctx->pc = 0x2F56D0u;
    {
        const bool branch_taken_0x2f56d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f56d0) {
            ctx->pc = 0x2F56D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F56D0u;
            // 0x2f56d4: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F56ECu;
            goto label_2f56ec;
        }
    }
    ctx->pc = 0x2F56D8u;
label_2f56d8:
    // 0x2f56d8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f56d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f56dc:
    // 0x2f56dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f56dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f56e0:
    // 0x2f56e0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f56e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f56e4:
    // 0x2f56e4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f56e8:
    if (ctx->pc == 0x2F56E8u) {
        ctx->pc = 0x2F56E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F56E4u;
        // 0x2f56e8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F56ECu;
        goto label_2f56ec;
    }
    ctx->pc = 0x2F56E4u;
    {
        const bool branch_taken_0x2f56e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F56E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F56E4u;
        // 0x2f56e8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f56e4) {
            ctx->pc = 0x2F5700u;
            goto label_2f5700;
        }
    }
    ctx->pc = 0x2F56ECu;
label_2f56ec:
    // 0x2f56ec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f56ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f56f0:
    // 0x2f56f0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f56f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f56f4:
    // 0x2f56f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f56f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f56f8:
    // 0x2f56f8: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2f56f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2f56fc:
    // 0x2f56fc: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2f56fcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2f5700:
    // 0x2f5700: 0x1000000e  b           . + 4 + (0xE << 2)
label_2f5704:
    if (ctx->pc == 0x2F5704u) {
        ctx->pc = 0x2F5704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5700u;
        // 0x2f5704: 0xe4d40008  swc1        $f20, 0x8($a2) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5708u;
        goto label_2f5708;
    }
    ctx->pc = 0x2F5700u;
    {
        const bool branch_taken_0x2f5700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5700u;
        // 0x2f5704: 0xe4d40008  swc1        $f20, 0x8($a2) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5700) {
            ctx->pc = 0x2F573Cu;
            goto label_2f573c;
        }
    }
    ctx->pc = 0x2F5708u;
label_2f5708:
    // 0x2f5708: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5708u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f570c:
    // 0x2f570c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f570cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f5710:
    // 0x2f5710: 0x40f809  jalr        $v0
label_2f5714:
    if (ctx->pc == 0x2F5714u) {
        ctx->pc = 0x2F5714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5710u;
        // 0x2f5714: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5718u;
        goto label_2f5718;
    }
    ctx->pc = 0x2F5710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F5718u);
        ctx->pc = 0x2F5714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5710u;
        // 0x2f5714: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5710u, 0x2F5718u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F5718u;
label_2f5718:
    // 0x2f5718: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f5718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f571c:
    // 0x2f571c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2f571cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2f5720:
    // 0x2f5720: 0xc0ca318  jal         func_328C60
label_2f5724:
    if (ctx->pc == 0x2F5724u) {
        ctx->pc = 0x2F5724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5720u;
        // 0x2f5724: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5728u;
        goto label_2f5728;
    }
    ctx->pc = 0x2F5720u;
    SET_GPR_U32(ctx, 31, 0x2F5728u);
    ctx->pc = 0x2F5724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5720u;
    // 0x2f5724: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F5720u, 0x2F5728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5728u;
label_2f5728:
    // 0x2f5728: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f5728u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f572c:
    // 0x2f572c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2f572cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2f5730:
    // 0x2f5730: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2f5730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2f5734:
    // 0x2f5734: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2f5734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f5738:
    // 0x2f5738: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2f5738u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2f573c:
    // 0x2f573c: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x2f573cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_2f5740:
    // 0x2f5740: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x2f5740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_2f5744:
    // 0x2f5744: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2f5744u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f5748:
    // 0x2f5748: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2f5748u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f574c:
    // 0x2f574c: 0x24a54408  addiu       $a1, $a1, 0x4408
    ctx->pc = 0x2f574cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17416));
label_2f5750:
    // 0x2f5750: 0xc0c450e  jal         func_311438
label_2f5754:
    if (ctx->pc == 0x2F5754u) {
        ctx->pc = 0x2F5754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5750u;
        // 0x2f5754: 0x24a502b4  addiu       $a1, $a1, 0x2B4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 692));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5758u;
        goto label_2f5758;
    }
    ctx->pc = 0x2F5750u;
    SET_GPR_U32(ctx, 31, 0x2F5758u);
    ctx->pc = 0x2F5754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5750u;
    // 0x2f5754: 0x24a502b4  addiu       $a1, $a1, 0x2B4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 692));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2F5750u, 0x2F5758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5758u;
label_2f5758:
    // 0x2f5758: 0x8e462cc0  lw          $a2, 0x2CC0($s2)
    ctx->pc = 0x2f5758u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11456)));
label_2f575c:
    // 0x2f575c: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2f5760:
    if (ctx->pc == 0x2F5760u) {
        ctx->pc = 0x2F5760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F575Cu;
        // 0x2f5760: 0xc7b40000  lwc1        $f20, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5764u;
        goto label_2f5764;
    }
    ctx->pc = 0x2F575Cu;
    {
        const bool branch_taken_0x2f575c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F575Cu;
        // 0x2f5760: 0xc7b40000  lwc1        $f20, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f575c) {
            ctx->pc = 0x2F57C8u;
            goto label_2f57c8;
        }
    }
    ctx->pc = 0x2F5764u;
label_2f5764:
    // 0x2f5764: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2f5764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f5768:
    // 0x2f5768: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f5768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f576c:
    // 0x2f576c: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2f576cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2f5770:
    // 0x2f5770: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f5770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f5774:
    // 0x2f5774: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2f5774u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f5778:
    // 0x2f5778: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f5778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f577c:
    // 0x2f577c: 0xae452cc0  sw          $a1, 0x2CC0($s2)
    ctx->pc = 0x2f577cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11456), GPR_U32(ctx, 5));
label_2f5780:
    // 0x2f5780: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2f5780u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2f5784:
    // 0x2f5784: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2f5784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2f5788:
    // 0x2f5788: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2f5788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2f578c:
    // 0x2f578c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f578cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f5790:
    // 0x2f5790: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f5794:
    if (ctx->pc == 0x2F5794u) {
        ctx->pc = 0x2F5794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5790u;
        // 0x2f5794: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5798u;
        goto label_2f5798;
    }
    ctx->pc = 0x2F5790u;
    {
        const bool branch_taken_0x2f5790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f5790) {
            ctx->pc = 0x2F5794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5790u;
            // 0x2f5794: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F57ACu;
            goto label_2f57ac;
        }
    }
    ctx->pc = 0x2F5798u;
label_2f5798:
    // 0x2f5798: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f5798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f579c:
    // 0x2f579c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f579cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f57a0:
    // 0x2f57a0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f57a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f57a4:
    // 0x2f57a4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f57a8:
    if (ctx->pc == 0x2F57A8u) {
        ctx->pc = 0x2F57A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F57A4u;
        // 0x2f57a8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F57ACu;
        goto label_2f57ac;
    }
    ctx->pc = 0x2F57A4u;
    {
        const bool branch_taken_0x2f57a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F57A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F57A4u;
        // 0x2f57a8: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f57a4) {
            ctx->pc = 0x2F57C0u;
            goto label_2f57c0;
        }
    }
    ctx->pc = 0x2F57ACu;
label_2f57ac:
    // 0x2f57ac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f57acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f57b0:
    // 0x2f57b0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f57b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f57b4:
    // 0x2f57b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f57b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f57b8:
    // 0x2f57b8: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2f57b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2f57bc:
    // 0x2f57bc: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2f57bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2f57c0:
    // 0x2f57c0: 0x1000000e  b           . + 4 + (0xE << 2)
label_2f57c4:
    if (ctx->pc == 0x2F57C4u) {
        ctx->pc = 0x2F57C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F57C0u;
        // 0x2f57c4: 0xe4d40008  swc1        $f20, 0x8($a2) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F57C8u;
        goto label_2f57c8;
    }
    ctx->pc = 0x2F57C0u;
    {
        const bool branch_taken_0x2f57c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F57C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F57C0u;
        // 0x2f57c4: 0xe4d40008  swc1        $f20, 0x8($a2) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f57c0) {
            ctx->pc = 0x2F57FCu;
            goto label_2f57fc;
        }
    }
    ctx->pc = 0x2F57C8u;
label_2f57c8:
    // 0x2f57c8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f57c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f57cc:
    // 0x2f57cc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f57ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f57d0:
    // 0x2f57d0: 0x40f809  jalr        $v0
label_2f57d4:
    if (ctx->pc == 0x2F57D4u) {
        ctx->pc = 0x2F57D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F57D0u;
        // 0x2f57d4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F57D8u;
        goto label_2f57d8;
    }
    ctx->pc = 0x2F57D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F57D8u);
        ctx->pc = 0x2F57D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F57D0u;
        // 0x2f57d4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F57D0u, 0x2F57D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F57D8u;
label_2f57d8:
    // 0x2f57d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f57d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f57dc:
    // 0x2f57dc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2f57dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2f57e0:
    // 0x2f57e0: 0xc0ca318  jal         func_328C60
label_2f57e4:
    if (ctx->pc == 0x2F57E4u) {
        ctx->pc = 0x2F57E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F57E0u;
        // 0x2f57e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F57E8u;
        goto label_2f57e8;
    }
    ctx->pc = 0x2F57E0u;
    SET_GPR_U32(ctx, 31, 0x2F57E8u);
    ctx->pc = 0x2F57E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F57E0u;
    // 0x2f57e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F57E0u, 0x2F57E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F57E8u;
label_2f57e8:
    // 0x2f57e8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f57e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f57ec:
    // 0x2f57ec: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2f57ecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2f57f0:
    // 0x2f57f0: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2f57f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2f57f4:
    // 0x2f57f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2f57f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f57f8:
    // 0x2f57f8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2f57f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2f57fc:
    // 0x2f57fc: 0x26854408  addiu       $a1, $s4, 0x4408
    ctx->pc = 0x2f57fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 17416));
label_2f5800:
    // 0x2f5800: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f5800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2f5804:
    // 0x2f5804: 0xc0c450e  jal         func_311438
label_2f5808:
    if (ctx->pc == 0x2F5808u) {
        ctx->pc = 0x2F5808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5804u;
        // 0x2f5808: 0x24a502b8  addiu       $a1, $a1, 0x2B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 696));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F580Cu;
        goto label_2f580c;
    }
    ctx->pc = 0x2F5804u;
    SET_GPR_U32(ctx, 31, 0x2F580Cu);
    ctx->pc = 0x2F5808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5804u;
    // 0x2f5808: 0x24a502b8  addiu       $a1, $a1, 0x2B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2F5804u, 0x2F580Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F580Cu;
label_2f580c:
    // 0x2f580c: 0x8e462cc0  lw          $a2, 0x2CC0($s2)
    ctx->pc = 0x2f580cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11456)));
label_2f5810:
    // 0x2f5810: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2f5814:
    if (ctx->pc == 0x2F5814u) {
        ctx->pc = 0x2F5814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5810u;
        // 0x2f5814: 0xc7b4000c  lwc1        $f20, 0xC($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5818u;
        goto label_2f5818;
    }
    ctx->pc = 0x2F5810u;
    {
        const bool branch_taken_0x2f5810 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5810u;
        // 0x2f5814: 0xc7b4000c  lwc1        $f20, 0xC($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5810) {
            ctx->pc = 0x2F587Cu;
            goto label_2f587c;
        }
    }
    ctx->pc = 0x2F5818u;
label_2f5818:
    // 0x2f5818: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2f5818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f581c:
    // 0x2f581c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f581cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f5820:
    // 0x2f5820: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2f5820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2f5824:
    // 0x2f5824: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f5824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f5828:
    // 0x2f5828: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2f5828u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f582c:
    // 0x2f582c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f582cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f5830:
    // 0x2f5830: 0xae452cc0  sw          $a1, 0x2CC0($s2)
    ctx->pc = 0x2f5830u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11456), GPR_U32(ctx, 5));
label_2f5834:
    // 0x2f5834: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2f5834u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2f5838:
    // 0x2f5838: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2f5838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2f583c:
    // 0x2f583c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2f583cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2f5840:
    // 0x2f5840: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f5840u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f5844:
    // 0x2f5844: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f5848:
    if (ctx->pc == 0x2F5848u) {
        ctx->pc = 0x2F5848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5844u;
        // 0x2f5848: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F584Cu;
        goto label_2f584c;
    }
    ctx->pc = 0x2F5844u;
    {
        const bool branch_taken_0x2f5844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f5844) {
            ctx->pc = 0x2F5848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5844u;
            // 0x2f5848: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5860u;
            goto label_2f5860;
        }
    }
    ctx->pc = 0x2F584Cu;
label_2f584c:
    // 0x2f584c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f584cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f5850:
    // 0x2f5850: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f5850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f5854:
    // 0x2f5854: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f5854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f5858:
    // 0x2f5858: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f585c:
    if (ctx->pc == 0x2F585Cu) {
        ctx->pc = 0x2F585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5858u;
        // 0x2f585c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5860u;
        goto label_2f5860;
    }
    ctx->pc = 0x2F5858u;
    {
        const bool branch_taken_0x2f5858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5858u;
        // 0x2f585c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5858) {
            ctx->pc = 0x2F5874u;
            goto label_2f5874;
        }
    }
    ctx->pc = 0x2F5860u;
label_2f5860:
    // 0x2f5860: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f5860u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f5864:
    // 0x2f5864: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f5864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f5868:
    // 0x2f5868: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f5868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f586c:
    // 0x2f586c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2f586cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2f5870:
    // 0x2f5870: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2f5870u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2f5874:
    // 0x2f5874: 0x1000000e  b           . + 4 + (0xE << 2)
label_2f5878:
    if (ctx->pc == 0x2F5878u) {
        ctx->pc = 0x2F5878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5874u;
        // 0x2f5878: 0xe4d40008  swc1        $f20, 0x8($a2) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F587Cu;
        goto label_2f587c;
    }
    ctx->pc = 0x2F5874u;
    {
        const bool branch_taken_0x2f5874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5874u;
        // 0x2f5878: 0xe4d40008  swc1        $f20, 0x8($a2) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5874) {
            ctx->pc = 0x2F58B0u;
            goto label_2f58b0;
        }
    }
    ctx->pc = 0x2F587Cu;
label_2f587c:
    // 0x2f587c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f587cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5880:
    // 0x2f5880: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f5880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f5884:
    // 0x2f5884: 0x40f809  jalr        $v0
label_2f5888:
    if (ctx->pc == 0x2F5888u) {
        ctx->pc = 0x2F5888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5884u;
        // 0x2f5888: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F588Cu;
        goto label_2f588c;
    }
    ctx->pc = 0x2F5884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F588Cu);
        ctx->pc = 0x2F5888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5884u;
        // 0x2f5888: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5884u, 0x2F588Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F588Cu;
label_2f588c:
    // 0x2f588c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f588cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f5890:
    // 0x2f5890: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2f5890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2f5894:
    // 0x2f5894: 0xc0ca318  jal         func_328C60
label_2f5898:
    if (ctx->pc == 0x2F5898u) {
        ctx->pc = 0x2F5898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5894u;
        // 0x2f5898: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F589Cu;
        goto label_2f589c;
    }
    ctx->pc = 0x2F5894u;
    SET_GPR_U32(ctx, 31, 0x2F589Cu);
    ctx->pc = 0x2F5898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5894u;
    // 0x2f5898: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F5894u, 0x2F589Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F589Cu;
label_2f589c:
    // 0x2f589c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f589cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f58a0:
    // 0x2f58a0: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2f58a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2f58a4:
    // 0x2f58a4: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2f58a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2f58a8:
    // 0x2f58a8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2f58a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f58ac:
    // 0x2f58ac: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2f58acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2f58b0:
    // 0x2f58b0: 0x26854408  addiu       $a1, $s4, 0x4408
    ctx->pc = 0x2f58b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 17416));
label_2f58b4:
    // 0x2f58b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f58b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2f58b8:
    // 0x2f58b8: 0xc0c450e  jal         func_311438
label_2f58bc:
    if (ctx->pc == 0x2F58BCu) {
        ctx->pc = 0x2F58BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F58B8u;
        // 0x2f58bc: 0x24a502c0  addiu       $a1, $a1, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 704));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F58C0u;
        goto label_2f58c0;
    }
    ctx->pc = 0x2F58B8u;
    SET_GPR_U32(ctx, 31, 0x2F58C0u);
    ctx->pc = 0x2F58BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F58B8u;
    // 0x2f58bc: 0x24a502c0  addiu       $a1, $a1, 0x2C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2F58B8u, 0x2F58C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F58C0u;
label_2f58c0:
    // 0x2f58c0: 0x8e462cc0  lw          $a2, 0x2CC0($s2)
    ctx->pc = 0x2f58c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11456)));
label_2f58c4:
    // 0x2f58c4: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2f58c8:
    if (ctx->pc == 0x2F58C8u) {
        ctx->pc = 0x2F58C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F58C4u;
        // 0x2f58c8: 0xc7b40004  lwc1        $f20, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F58CCu;
        goto label_2f58cc;
    }
    ctx->pc = 0x2F58C4u;
    {
        const bool branch_taken_0x2f58c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F58C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F58C4u;
        // 0x2f58c8: 0xc7b40004  lwc1        $f20, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f58c4) {
            ctx->pc = 0x2F5930u;
            goto label_2f5930;
        }
    }
    ctx->pc = 0x2F58CCu;
label_2f58cc:
    // 0x2f58cc: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2f58ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f58d0:
    // 0x2f58d0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f58d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f58d4:
    // 0x2f58d4: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2f58d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2f58d8:
    // 0x2f58d8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f58d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f58dc:
    // 0x2f58dc: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2f58dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f58e0:
    // 0x2f58e0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f58e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f58e4:
    // 0x2f58e4: 0xae452cc0  sw          $a1, 0x2CC0($s2)
    ctx->pc = 0x2f58e4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 11456), GPR_U32(ctx, 5));
label_2f58e8:
    // 0x2f58e8: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2f58e8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2f58ec:
    // 0x2f58ec: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2f58ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2f58f0:
    // 0x2f58f0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2f58f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2f58f4:
    // 0x2f58f4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f58f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f58f8:
    // 0x2f58f8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f58fc:
    if (ctx->pc == 0x2F58FCu) {
        ctx->pc = 0x2F58FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F58F8u;
        // 0x2f58fc: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5900u;
        goto label_2f5900;
    }
    ctx->pc = 0x2F58F8u;
    {
        const bool branch_taken_0x2f58f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f58f8) {
            ctx->pc = 0x2F58FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F58F8u;
            // 0x2f58fc: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5914u;
            goto label_2f5914;
        }
    }
    ctx->pc = 0x2F5900u;
label_2f5900:
    // 0x2f5900: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f5900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f5904:
    // 0x2f5904: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f5904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f5908:
    // 0x2f5908: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f5908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f590c:
    // 0x2f590c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f5910:
    if (ctx->pc == 0x2F5910u) {
        ctx->pc = 0x2F5910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F590Cu;
        // 0x2f5910: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5914u;
        goto label_2f5914;
    }
    ctx->pc = 0x2F590Cu;
    {
        const bool branch_taken_0x2f590c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F590Cu;
        // 0x2f5910: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f590c) {
            ctx->pc = 0x2F5928u;
            goto label_2f5928;
        }
    }
    ctx->pc = 0x2F5914u;
label_2f5914:
    // 0x2f5914: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f5914u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f5918:
    // 0x2f5918: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f5918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f591c:
    // 0x2f591c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f591cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f5920:
    // 0x2f5920: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2f5920u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2f5924:
    // 0x2f5924: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2f5924u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2f5928:
    // 0x2f5928: 0x1000000e  b           . + 4 + (0xE << 2)
label_2f592c:
    if (ctx->pc == 0x2F592Cu) {
        ctx->pc = 0x2F592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5928u;
        // 0x2f592c: 0xe4d40008  swc1        $f20, 0x8($a2) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5930u;
        goto label_2f5930;
    }
    ctx->pc = 0x2F5928u;
    {
        const bool branch_taken_0x2f5928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5928u;
        // 0x2f592c: 0xe4d40008  swc1        $f20, 0x8($a2) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5928) {
            ctx->pc = 0x2F5964u;
            goto label_2f5964;
        }
    }
    ctx->pc = 0x2F5930u;
label_2f5930:
    // 0x2f5930: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5930u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5934:
    // 0x2f5934: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f5934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f5938:
    // 0x2f5938: 0x40f809  jalr        $v0
label_2f593c:
    if (ctx->pc == 0x2F593Cu) {
        ctx->pc = 0x2F593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5938u;
        // 0x2f593c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5940u;
        goto label_2f5940;
    }
    ctx->pc = 0x2F5938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F5940u);
        ctx->pc = 0x2F593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5938u;
        // 0x2f593c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5938u, 0x2F5940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F5940u;
label_2f5940:
    // 0x2f5940: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f5940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f5944:
    // 0x2f5944: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2f5944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2f5948:
    // 0x2f5948: 0xc0ca318  jal         func_328C60
label_2f594c:
    if (ctx->pc == 0x2F594Cu) {
        ctx->pc = 0x2F594Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5948u;
        // 0x2f594c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5950u;
        goto label_2f5950;
    }
    ctx->pc = 0x2F5948u;
    SET_GPR_U32(ctx, 31, 0x2F5950u);
    ctx->pc = 0x2F594Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5948u;
    // 0x2f594c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F5948u, 0x2F5950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5950u;
label_2f5950:
    // 0x2f5950: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f5950u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f5954:
    // 0x2f5954: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2f5954u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2f5958:
    // 0x2f5958: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2f5958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2f595c:
    // 0x2f595c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2f595cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f5960:
    // 0x2f5960: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2f5960u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2f5964:
    // 0x2f5964: 0x26854408  addiu       $a1, $s4, 0x4408
    ctx->pc = 0x2f5964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 17416));
label_2f5968:
    // 0x2f5968: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f5968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2f596c:
    // 0x2f596c: 0xc0c450e  jal         func_311438
label_2f5970:
    if (ctx->pc == 0x2F5970u) {
        ctx->pc = 0x2F5970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F596Cu;
        // 0x2f5970: 0x24a502c4  addiu       $a1, $a1, 0x2C4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 708));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5974u;
        goto label_2f5974;
    }
    ctx->pc = 0x2F596Cu;
    SET_GPR_U32(ctx, 31, 0x2F5974u);
    ctx->pc = 0x2F5970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F596Cu;
    // 0x2f5970: 0x24a502c4  addiu       $a1, $a1, 0x2C4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 708));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x2F596Cu, 0x2F5974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5974u;
label_2f5974:
    // 0x2f5974: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2f5974u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f5978:
    // 0x2f5978: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2f5978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f597c:
    // 0x2f597c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2f597cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f5980:
    // 0x2f5980: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2f5980u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f5984:
    // 0x2f5984: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f5984u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f5988:
    // 0x2f5988: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2f5988u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f598c:
    // 0x2f598c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f598cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2f5990:
    // 0x2f5990: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x2f5990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2f5994:
    // 0x2f5994: 0x3e00008  jr          $ra
label_2f5998:
    if (ctx->pc == 0x2F5998u) {
        ctx->pc = 0x2F5998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5994u;
        // 0x2f5998: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F599Cu;
        goto label_2f599c;
    }
    ctx->pc = 0x2F5994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5994u;
        // 0x2f5998: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F599Cu;
label_2f599c:
    // 0x2f599c: 0x0  nop
    ctx->pc = 0x2f599cu;
    // NOP
label_2f59a0:
    // 0x2f59a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f59a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2f59a4:
    // 0x2f59a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f59a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2f59a8:
    // 0x2f59a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f59a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2f59ac:
    // 0x2f59ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f59acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f59b0:
    // 0x2f59b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2f59b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2f59b4:
    // 0x2f59b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2f59b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f59b8:
    // 0x2f59b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f59b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f59bc:
    // 0x2f59bc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2f59bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2f59c0:
    // 0x2f59c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2f59c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2f59c4:
    // 0x2f59c4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2f59c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2f59c8:
    // 0x2f59c8: 0x60f809  jalr        $v1
label_2f59cc:
    if (ctx->pc == 0x2F59CCu) {
        ctx->pc = 0x2F59CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F59C8u;
        // 0x2f59cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F59D0u;
        goto label_2f59d0;
    }
    ctx->pc = 0x2F59C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F59D0u);
        ctx->pc = 0x2F59CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F59C8u;
        // 0x2f59cc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F59C8u, 0x2F59D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F59D0u;
label_2f59d0:
    // 0x2f59d0: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2f59d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2f59d4:
    // 0x2f59d4: 0x3c01c61c  lui         $at, 0xC61C
    ctx->pc = 0x2f59d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50716 << 16));
label_2f59d8:
    // 0x2f59d8: 0x34213c00  ori         $at, $at, 0x3C00
    ctx->pc = 0x2f59d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15360);
label_2f59dc:
    // 0x2f59dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2f59dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2f59e0:
    // 0x2f59e0: 0x8c823128  lw          $v0, 0x3128($a0)
    ctx->pc = 0x2f59e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12584)));
label_2f59e4:
    // 0x2f59e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2f59e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f59e8:
    // 0x2f59e8: 0xe440114c  swc1        $f0, 0x114C($v0)
    ctx->pc = 0x2f59e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4428), bits); }
label_2f59ec:
    // 0x2f59ec: 0xac50113c  sw          $s0, 0x113C($v0)
    ctx->pc = 0x2f59ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4412), GPR_U32(ctx, 16));
label_2f59f0:
    // 0x2f59f0: 0xac401150  sw          $zero, 0x1150($v0)
    ctx->pc = 0x2f59f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4432), GPR_U32(ctx, 0));
label_2f59f4:
    // 0x2f59f4: 0xac401154  sw          $zero, 0x1154($v0)
    ctx->pc = 0x2f59f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4436), GPR_U32(ctx, 0));
label_2f59f8:
    // 0x2f59f8: 0xe4401140  swc1        $f0, 0x1140($v0)
    ctx->pc = 0x2f59f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4416), bits); }
label_2f59fc:
    // 0x2f59fc: 0xe4401144  swc1        $f0, 0x1144($v0)
    ctx->pc = 0x2f59fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4420), bits); }
label_2f5a00:
    // 0x2f5a00: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
label_2f5a04:
    if (ctx->pc == 0x2F5A04u) {
        ctx->pc = 0x2F5A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A00u;
        // 0x2f5a04: 0xe4401148  swc1        $f0, 0x1148($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4424), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5A08u;
        goto label_2f5a08;
    }
    ctx->pc = 0x2F5A00u;
    {
        const bool branch_taken_0x2f5a00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A00u;
        // 0x2f5a04: 0xe4401148  swc1        $f0, 0x1148($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4424), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5a00) {
            ctx->pc = 0x2F5A30u;
            goto label_2f5a30;
        }
    }
    ctx->pc = 0x2F5A08u;
label_2f5a08:
    // 0x2f5a08: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f5a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f5a0c:
    // 0x2f5a0c: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f5a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f5a10:
    // 0x2f5a10: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f5a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f5a14:
    // 0x2f5a14: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f5a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f5a18:
    // 0x2f5a18: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f5a18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f5a1c:
    // 0x2f5a1c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f5a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f5a20:
    // 0x2f5a20: 0xc0c5b7a  jal         func_316DE8
label_2f5a24:
    if (ctx->pc == 0x2F5A24u) {
        ctx->pc = 0x2F5A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A20u;
        // 0x2f5a24: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5A28u;
        goto label_2f5a28;
    }
    ctx->pc = 0x2F5A20u;
    SET_GPR_U32(ctx, 31, 0x2F5A28u);
    ctx->pc = 0x2F5A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5A20u;
    // 0x2f5a24: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F5A20u, 0x2F5A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5A28u;
label_2f5a28:
    // 0x2f5a28: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_2f5a2c:
    if (ctx->pc == 0x2F5A2Cu) {
        ctx->pc = 0x2F5A30u;
        goto label_2f5a30;
    }
    ctx->pc = 0x2F5A28u;
    {
        const bool branch_taken_0x2f5a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f5a28) {
            ctx->pc = 0x2F5A5Cu;
            goto label_2f5a5c;
        }
    }
    ctx->pc = 0x2F5A30u;
label_2f5a30:
    // 0x2f5a30: 0x8e423128  lw          $v0, 0x3128($s2)
    ctx->pc = 0x2f5a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2f5a34:
    // 0x2f5a34: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x2f5a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2f5a38:
    // 0x2f5a38: 0xc440116c  lwc1        $f0, 0x116C($v0)
    ctx->pc = 0x2f5a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f5a3c:
    // 0x2f5a3c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2f5a3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2f5a40:
    // 0x2f5a40: 0xc4421170  lwc1        $f2, 0x1170($v0)
    ctx->pc = 0x2f5a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_2f5a44:
    // 0x2f5a44: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2f5a44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2f5a48:
    // 0x2f5a48: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2f5a48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_2f5a4c:
    // 0x2f5a4c: 0xe4401150  swc1        $f0, 0x1150($v0)
    ctx->pc = 0x2f5a4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4432), bits); }
label_2f5a50:
    // 0x2f5a50: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x2f5a50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2f5a54:
    // 0x2f5a54: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x2f5a54u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
label_2f5a58:
    // 0x2f5a58: 0xe4421154  swc1        $f2, 0x1154($v0)
    ctx->pc = 0x2f5a58u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4436), bits); }
label_2f5a5c:
    // 0x2f5a5c: 0x1a20000e  blez        $s1, . + 4 + (0xE << 2)
label_2f5a60:
    if (ctx->pc == 0x2F5A60u) {
        ctx->pc = 0x2F5A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A5Cu;
        // 0x2f5a60: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5A64u;
        goto label_2f5a64;
    }
    ctx->pc = 0x2F5A5Cu;
    {
        const bool branch_taken_0x2f5a5c = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x2F5A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A5Cu;
        // 0x2f5a60: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5a5c) {
            ctx->pc = 0x2F5A98u;
            goto label_2f5a98;
        }
    }
    ctx->pc = 0x2F5A64u;
label_2f5a64:
    // 0x2f5a64: 0x8c623148  lw          $v0, 0x3148($v1)
    ctx->pc = 0x2f5a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12616)));
label_2f5a68:
    // 0x2f5a68: 0x24633148  addiu       $v1, $v1, 0x3148
    ctx->pc = 0x2f5a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12616));
label_2f5a6c:
    // 0x2f5a6c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2f5a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2f5a70:
    // 0x2f5a70: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f5a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f5a74:
    // 0x2f5a74: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f5a74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f5a78:
    // 0x2f5a78: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f5a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2f5a7c:
    // 0x2f5a7c: 0xc0c5bba  jal         func_316EE8
label_2f5a80:
    if (ctx->pc == 0x2F5A80u) {
        ctx->pc = 0x2F5A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A7Cu;
        // 0x2f5a80: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5A84u;
        goto label_2f5a84;
    }
    ctx->pc = 0x2F5A7Cu;
    SET_GPR_U32(ctx, 31, 0x2F5A84u);
    ctx->pc = 0x2F5A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5A7Cu;
    // 0x2f5a80: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F5A7Cu, 0x2F5A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5A84u;
label_2f5a84:
    // 0x2f5a84: 0x8e423128  lw          $v0, 0x3128($s2)
    ctx->pc = 0x2f5a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2f5a88:
    // 0x2f5a88: 0xe4401140  swc1        $f0, 0x1140($v0)
    ctx->pc = 0x2f5a88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4416), bits); }
label_2f5a8c:
    // 0x2f5a8c: 0xac40114c  sw          $zero, 0x114C($v0)
    ctx->pc = 0x2f5a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4428), GPR_U32(ctx, 0));
label_2f5a90:
    // 0x2f5a90: 0xac401144  sw          $zero, 0x1144($v0)
    ctx->pc = 0x2f5a90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4420), GPR_U32(ctx, 0));
label_2f5a94:
    // 0x2f5a94: 0xac401148  sw          $zero, 0x1148($v0)
    ctx->pc = 0x2f5a94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4424), GPR_U32(ctx, 0));
label_2f5a98:
    // 0x2f5a98: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x2f5a98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
label_2f5a9c:
    // 0x2f5a9c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_2f5aa0:
    if (ctx->pc == 0x2F5AA0u) {
        ctx->pc = 0x2F5AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A9Cu;
        // 0x2f5aa0: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5AA4u;
        goto label_2f5aa4;
    }
    ctx->pc = 0x2F5A9Cu;
    {
        const bool branch_taken_0x2f5a9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F5AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5A9Cu;
        // 0x2f5aa0: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5a9c) {
            ctx->pc = 0x2F5AD4u;
            goto label_2f5ad4;
        }
    }
    ctx->pc = 0x2F5AA4u;
label_2f5aa4:
    // 0x2f5aa4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5aa8:
    // 0x2f5aa8: 0x8c623148  lw          $v0, 0x3148($v1)
    ctx->pc = 0x2f5aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12616)));
label_2f5aac:
    // 0x2f5aac: 0x24633148  addiu       $v1, $v1, 0x3148
    ctx->pc = 0x2f5aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12616));
label_2f5ab0:
    // 0x2f5ab0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2f5ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2f5ab4:
    // 0x2f5ab4: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2f5ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2f5ab8:
    // 0x2f5ab8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f5ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f5abc:
    // 0x2f5abc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f5abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2f5ac0:
    // 0x2f5ac0: 0xc0c5bba  jal         func_316EE8
label_2f5ac4:
    if (ctx->pc == 0x2F5AC4u) {
        ctx->pc = 0x2F5AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5AC0u;
        // 0x2f5ac4: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5AC8u;
        goto label_2f5ac8;
    }
    ctx->pc = 0x2F5AC0u;
    SET_GPR_U32(ctx, 31, 0x2F5AC8u);
    ctx->pc = 0x2F5AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5AC0u;
    // 0x2f5ac4: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F5AC0u, 0x2F5AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5AC8u;
label_2f5ac8:
    // 0x2f5ac8: 0x8e423128  lw          $v0, 0x3128($s2)
    ctx->pc = 0x2f5ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2f5acc:
    // 0x2f5acc: 0xe4401144  swc1        $f0, 0x1144($v0)
    ctx->pc = 0x2f5accu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4420), bits); }
label_2f5ad0:
    // 0x2f5ad0: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x2f5ad0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
label_2f5ad4:
    // 0x2f5ad4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_2f5ad8:
    if (ctx->pc == 0x2F5AD8u) {
        ctx->pc = 0x2F5AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5AD4u;
        // 0x2f5ad8: 0x2a220004  slti        $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5ADCu;
        goto label_2f5adc;
    }
    ctx->pc = 0x2F5AD4u;
    {
        const bool branch_taken_0x2f5ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F5AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5AD4u;
        // 0x2f5ad8: 0x2a220004  slti        $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5ad4) {
            ctx->pc = 0x2F5B0Cu;
            goto label_2f5b0c;
        }
    }
    ctx->pc = 0x2F5ADCu;
label_2f5adc:
    // 0x2f5adc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5adcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5ae0:
    // 0x2f5ae0: 0x8c623148  lw          $v0, 0x3148($v1)
    ctx->pc = 0x2f5ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12616)));
label_2f5ae4:
    // 0x2f5ae4: 0x24633148  addiu       $v1, $v1, 0x3148
    ctx->pc = 0x2f5ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12616));
label_2f5ae8:
    // 0x2f5ae8: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2f5ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2f5aec:
    // 0x2f5aec: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x2f5aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_2f5af0:
    // 0x2f5af0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f5af0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f5af4:
    // 0x2f5af4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f5af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2f5af8:
    // 0x2f5af8: 0xc0c5bba  jal         func_316EE8
label_2f5afc:
    if (ctx->pc == 0x2F5AFCu) {
        ctx->pc = 0x2F5AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5AF8u;
        // 0x2f5afc: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5B00u;
        goto label_2f5b00;
    }
    ctx->pc = 0x2F5AF8u;
    SET_GPR_U32(ctx, 31, 0x2F5B00u);
    ctx->pc = 0x2F5AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5AF8u;
    // 0x2f5afc: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F5AF8u, 0x2F5B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5B00u;
label_2f5b00:
    // 0x2f5b00: 0x8e423128  lw          $v0, 0x3128($s2)
    ctx->pc = 0x2f5b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2f5b04:
    // 0x2f5b04: 0xe4401148  swc1        $f0, 0x1148($v0)
    ctx->pc = 0x2f5b04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4424), bits); }
label_2f5b08:
    // 0x2f5b08: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x2f5b08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
label_2f5b0c:
    // 0x2f5b0c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_2f5b10:
    if (ctx->pc == 0x2F5B10u) {
        ctx->pc = 0x2F5B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5B0Cu;
        // 0x2f5b10: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5B14u;
        goto label_2f5b14;
    }
    ctx->pc = 0x2F5B0Cu;
    {
        const bool branch_taken_0x2f5b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F5B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5B0Cu;
        // 0x2f5b10: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5b0c) {
            ctx->pc = 0x2F5B44u;
            goto label_2f5b44;
        }
    }
    ctx->pc = 0x2F5B14u;
label_2f5b14:
    // 0x2f5b14: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5b18:
    // 0x2f5b18: 0x8c623148  lw          $v0, 0x3148($v1)
    ctx->pc = 0x2f5b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12616)));
label_2f5b1c:
    // 0x2f5b1c: 0x24633148  addiu       $v1, $v1, 0x3148
    ctx->pc = 0x2f5b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12616));
label_2f5b20:
    // 0x2f5b20: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2f5b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2f5b24:
    // 0x2f5b24: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x2f5b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_2f5b28:
    // 0x2f5b28: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f5b28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f5b2c:
    // 0x2f5b2c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2f5b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2f5b30:
    // 0x2f5b30: 0xc0c5bba  jal         func_316EE8
label_2f5b34:
    if (ctx->pc == 0x2F5B34u) {
        ctx->pc = 0x2F5B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5B30u;
        // 0x2f5b34: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5B38u;
        goto label_2f5b38;
    }
    ctx->pc = 0x2F5B30u;
    SET_GPR_U32(ctx, 31, 0x2F5B38u);
    ctx->pc = 0x2F5B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5B30u;
    // 0x2f5b34: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F5B30u, 0x2F5B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5B38u;
label_2f5b38:
    // 0x2f5b38: 0x8e423128  lw          $v0, 0x3128($s2)
    ctx->pc = 0x2f5b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12584)));
label_2f5b3c:
    // 0x2f5b3c: 0xe440114c  swc1        $f0, 0x114C($v0)
    ctx->pc = 0x2f5b3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4428), bits); }
label_2f5b40:
    // 0x2f5b40: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5b40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5b44:
    // 0x2f5b44: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f5b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f5b48:
    // 0x2f5b48: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f5b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f5b4c:
    // 0x2f5b4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f5b4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f5b50:
    // 0x2f5b50: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2f5b50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f5b54:
    // 0x2f5b54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f5b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f5b58:
    // 0x2f5b58: 0x3e00008  jr          $ra
label_2f5b5c:
    if (ctx->pc == 0x2F5B5Cu) {
        ctx->pc = 0x2F5B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5B58u;
        // 0x2f5b5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5B60u;
        goto label_2f5b60;
    }
    ctx->pc = 0x2F5B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5B58u;
        // 0x2f5b5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5B60u;
label_2f5b60:
    // 0x2f5b60: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2f5b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_2f5b64:
    // 0x2f5b64: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2f5b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2f5b68:
    // 0x2f5b68: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2f5b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_2f5b6c:
    // 0x2f5b6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2f5b6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f5b70:
    // 0x2f5b70: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2f5b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_2f5b74:
    // 0x2f5b74: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2f5b74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f5b78:
    // 0x2f5b78: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2f5b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2f5b7c:
    // 0x2f5b7c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x2f5b7cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f5b80:
    // 0x2f5b80: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2f5b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_2f5b84:
    // 0x2f5b84: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2f5b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2f5b88:
    // 0x2f5b88: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f5b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2f5b8c:
    // 0x2f5b8c: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x2f5b8cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
label_2f5b90:
    // 0x2f5b90: 0x16150053  bne         $s0, $s5, . + 4 + (0x53 << 2)
label_2f5b94:
    if (ctx->pc == 0x2F5B94u) {
        ctx->pc = 0x2F5B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5B90u;
        // 0x2f5b94: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5B98u;
        goto label_2f5b98;
    }
    ctx->pc = 0x2F5B90u;
    {
        const bool branch_taken_0x2f5b90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        ctx->pc = 0x2F5B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5B90u;
        // 0x2f5b94: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5b90) {
            ctx->pc = 0x2F5CE0u;
            goto label_2f5ce0;
        }
    }
    ctx->pc = 0x2F5B98u;
label_2f5b98:
    // 0x2f5b98: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f5b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f5b9c:
    // 0x2f5b9c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2f5b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f5ba0:
    // 0x2f5ba0: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f5ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f5ba4:
    // 0x2f5ba4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2f5ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2f5ba8:
    // 0x2f5ba8: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f5ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f5bac:
    // 0x2f5bac: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2f5bacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f5bb0:
    // 0x2f5bb0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f5bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f5bb4:
    // 0x2f5bb4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2f5bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_2f5bb8:
    // 0x2f5bb8: 0x8c70fffc  lw          $s0, -0x4($v1)
    ctx->pc = 0x2f5bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2f5bbc:
    // 0x2f5bbc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2f5bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f5bc0:
    // 0x2f5bc0: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2f5bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2f5bc4:
    // 0x2f5bc4: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2f5bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2f5bc8:
    // 0x2f5bc8: 0xa2282b  sltu        $a1, $a1, $v0
    ctx->pc = 0x2f5bc8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f5bcc:
    // 0x2f5bcc: 0x5200b  movn        $a0, $zero, $a1
    ctx->pc = 0x2f5bccu;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_2f5bd0:
    // 0x2f5bd0: 0x108000c2  beqz        $a0, . + 4 + (0xC2 << 2)
label_2f5bd4:
    if (ctx->pc == 0x2F5BD4u) {
        ctx->pc = 0x2F5BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5BD0u;
        // 0x2f5bd4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5BD8u;
        goto label_2f5bd8;
    }
    ctx->pc = 0x2F5BD0u;
    {
        const bool branch_taken_0x2f5bd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5BD0u;
        // 0x2f5bd4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5bd0) {
            ctx->pc = 0x2F5EDCu;
            goto label_2f5edc;
        }
    }
    ctx->pc = 0x2F5BD8u;
label_2f5bd8:
    // 0x2f5bd8: 0xc0bf06c  jal         func_2FC1B0
label_2f5bdc:
    if (ctx->pc == 0x2F5BDCu) {
        ctx->pc = 0x2F5BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5BD8u;
        // 0x2f5bdc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5BE0u;
        goto label_2f5be0;
    }
    ctx->pc = 0x2F5BD8u;
    SET_GPR_U32(ctx, 31, 0x2F5BE0u);
    ctx->pc = 0x2F5BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5BD8u;
    // 0x2f5bdc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC1B0u, 0x2F5BD8u, 0x2F5BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5BE0u;
label_2f5be0:
    // 0x2f5be0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f5be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f5be4:
    // 0x2f5be4: 0xc0bf06c  jal         func_2FC1B0
label_2f5be8:
    if (ctx->pc == 0x2F5BE8u) {
        ctx->pc = 0x2F5BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5BE4u;
        // 0x2f5be8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5BECu;
        goto label_2f5bec;
    }
    ctx->pc = 0x2F5BE4u;
    SET_GPR_U32(ctx, 31, 0x2F5BECu);
    ctx->pc = 0x2F5BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5BE4u;
    // 0x2f5be8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC1B0u, 0x2F5BE4u, 0x2F5BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5BECu;
label_2f5bec:
    // 0x2f5bec: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x2f5becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_2f5bf0:
    // 0x2f5bf0: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x2f5bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f5bf4:
    // 0x2f5bf4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2f5bf4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f5bf8:
    // 0x2f5bf8: 0x0  nop
    ctx->pc = 0x2f5bf8u;
    // NOP
label_2f5bfc:
    // 0x2f5bfc: 0x450000b7  bc1f        . + 4 + (0xB7 << 2)
label_2f5c00:
    if (ctx->pc == 0x2F5C00u) {
        ctx->pc = 0x2F5C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5BFCu;
        // 0x2f5c00: 0xc7a10018  lwc1        $f1, 0x18($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5C04u;
        goto label_2f5c04;
    }
    ctx->pc = 0x2F5BFCu;
    {
        const bool branch_taken_0x2f5bfc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F5C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5BFCu;
        // 0x2f5c00: 0xc7a10018  lwc1        $f1, 0x18($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5bfc) {
            ctx->pc = 0x2F5EDCu;
            goto label_2f5edc;
        }
    }
    ctx->pc = 0x2F5C04u;
label_2f5c04:
    // 0x2f5c04: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x2f5c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f5c08:
    // 0x2f5c08: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2f5c08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f5c0c:
    // 0x2f5c0c: 0x0  nop
    ctx->pc = 0x2f5c0cu;
    // NOP
label_2f5c10:
    // 0x2f5c10: 0x450000b2  bc1f        . + 4 + (0xB2 << 2)
label_2f5c14:
    if (ctx->pc == 0x2F5C14u) {
        ctx->pc = 0x2F5C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C10u;
        // 0x2f5c14: 0xc7a1001c  lwc1        $f1, 0x1C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5C18u;
        goto label_2f5c18;
    }
    ctx->pc = 0x2F5C10u;
    {
        const bool branch_taken_0x2f5c10 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F5C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C10u;
        // 0x2f5c14: 0xc7a1001c  lwc1        $f1, 0x1C($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5c10) {
            ctx->pc = 0x2F5EDCu;
            goto label_2f5edc;
        }
    }
    ctx->pc = 0x2F5C18u;
label_2f5c18:
    // 0x2f5c18: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x2f5c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f5c1c:
    // 0x2f5c1c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2f5c1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f5c20:
    // 0x2f5c20: 0x0  nop
    ctx->pc = 0x2f5c20u;
    // NOP
label_2f5c24:
    // 0x2f5c24: 0x450000ad  bc1f        . + 4 + (0xAD << 2)
label_2f5c28:
    if (ctx->pc == 0x2F5C28u) {
        ctx->pc = 0x2F5C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C24u;
        // 0x2f5c28: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5C2Cu;
        goto label_2f5c2c;
    }
    ctx->pc = 0x2F5C24u;
    {
        const bool branch_taken_0x2f5c24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F5C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C24u;
        // 0x2f5c28: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5c24) {
            ctx->pc = 0x2F5EDCu;
            goto label_2f5edc;
        }
    }
    ctx->pc = 0x2F5C2Cu;
label_2f5c2c:
    // 0x2f5c2c: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x2f5c2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f5c30:
    // 0x2f5c30: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2f5c30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f5c34:
    // 0x2f5c34: 0x0  nop
    ctx->pc = 0x2f5c34u;
    // NOP
label_2f5c38:
    // 0x2f5c38: 0x450000a8  bc1f        . + 4 + (0xA8 << 2)
label_2f5c3c:
    if (ctx->pc == 0x2F5C3Cu) {
        ctx->pc = 0x2F5C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C38u;
        // 0x2f5c3c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5C40u;
        goto label_2f5c40;
    }
    ctx->pc = 0x2F5C38u;
    {
        const bool branch_taken_0x2f5c38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F5C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C38u;
        // 0x2f5c3c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5c38) {
            ctx->pc = 0x2F5EDCu;
            goto label_2f5edc;
        }
    }
    ctx->pc = 0x2F5C40u;
label_2f5c40:
    // 0x2f5c40: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2f5c40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2f5c44:
    // 0x2f5c44: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2f5c48:
    if (ctx->pc == 0x2F5C48u) {
        ctx->pc = 0x2F5C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C44u;
        // 0x2f5c48: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5C4Cu;
        goto label_2f5c4c;
    }
    ctx->pc = 0x2F5C44u;
    {
        const bool branch_taken_0x2f5c44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C44u;
        // 0x2f5c48: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5c44) {
            ctx->pc = 0x2F5CB4u;
            goto label_2f5cb4;
        }
    }
    ctx->pc = 0x2F5C4Cu;
label_2f5c4c:
    // 0x2f5c4c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f5c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f5c50:
    // 0x2f5c50: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2f5c50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f5c54:
    // 0x2f5c54: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f5c54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f5c58:
    // 0x2f5c58: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f5c58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f5c5c:
    // 0x2f5c5c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f5c5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f5c60:
    // 0x2f5c60: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2f5c60u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2f5c64:
    // 0x2f5c64: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f5c64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f5c68:
    // 0x2f5c68: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f5c68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f5c6c:
    // 0x2f5c6c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f5c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f5c70:
    // 0x2f5c70: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f5c70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f5c74:
    // 0x2f5c74: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f5c78:
    if (ctx->pc == 0x2F5C78u) {
        ctx->pc = 0x2F5C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C74u;
        // 0x2f5c78: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5C7Cu;
        goto label_2f5c7c;
    }
    ctx->pc = 0x2F5C74u;
    {
        const bool branch_taken_0x2f5c74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f5c74) {
            ctx->pc = 0x2F5C78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5C74u;
            // 0x2f5c78: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5C90u;
            goto label_2f5c90;
        }
    }
    ctx->pc = 0x2F5C7Cu;
label_2f5c7c:
    // 0x2f5c7c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f5c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f5c80:
    // 0x2f5c80: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f5c80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f5c84:
    // 0x2f5c84: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f5c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f5c88:
    // 0x2f5c88: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f5c8c:
    if (ctx->pc == 0x2F5C8Cu) {
        ctx->pc = 0x2F5C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C88u;
        // 0x2f5c8c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5C90u;
        goto label_2f5c90;
    }
    ctx->pc = 0x2F5C88u;
    {
        const bool branch_taken_0x2f5c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5C88u;
        // 0x2f5c8c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5c88) {
            ctx->pc = 0x2F5CA4u;
            goto label_2f5ca4;
        }
    }
    ctx->pc = 0x2F5C90u;
label_2f5c90:
    // 0x2f5c90: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f5c90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f5c94:
    // 0x2f5c94: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f5c94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f5c98:
    // 0x2f5c98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f5c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f5c9c:
    // 0x2f5c9c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2f5c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2f5ca0:
    // 0x2f5ca0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2f5ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2f5ca4:
    // 0x2f5ca4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f5ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f5ca8:
    // 0x2f5ca8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2f5ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2f5cac:
    // 0x2f5cac: 0x100000b5  b           . + 4 + (0xB5 << 2)
label_2f5cb0:
    if (ctx->pc == 0x2F5CB0u) {
        ctx->pc = 0x2F5CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5CACu;
        // 0x2f5cb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5CB4u;
        goto label_2f5cb4;
    }
    ctx->pc = 0x2F5CACu;
    {
        const bool branch_taken_0x2f5cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5CACu;
        // 0x2f5cb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5cac) {
            ctx->pc = 0x2F5F84u;
            goto label_2f5f84;
        }
    }
    ctx->pc = 0x2F5CB4u;
label_2f5cb4:
    // 0x2f5cb4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5cb8:
    // 0x2f5cb8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f5cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f5cbc:
    // 0x2f5cbc: 0x40f809  jalr        $v0
label_2f5cc0:
    if (ctx->pc == 0x2F5CC0u) {
        ctx->pc = 0x2F5CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5CBCu;
        // 0x2f5cc0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5CC4u;
        goto label_2f5cc4;
    }
    ctx->pc = 0x2F5CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F5CC4u);
        ctx->pc = 0x2F5CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5CBCu;
        // 0x2f5cc0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5CBCu, 0x2F5CC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F5CC4u;
label_2f5cc4:
    // 0x2f5cc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f5cc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f5cc8:
    // 0x2f5cc8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2f5cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f5ccc:
    // 0x2f5ccc: 0xc0ca318  jal         func_328C60
label_2f5cd0:
    if (ctx->pc == 0x2F5CD0u) {
        ctx->pc = 0x2F5CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5CCCu;
        // 0x2f5cd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5CD4u;
        goto label_2f5cd4;
    }
    ctx->pc = 0x2F5CCCu;
    SET_GPR_U32(ctx, 31, 0x2F5CD4u);
    ctx->pc = 0x2F5CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5CCCu;
    // 0x2f5cd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F5CCCu, 0x2F5CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5CD4u;
label_2f5cd4:
    // 0x2f5cd4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f5cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f5cd8:
    // 0x2f5cd8: 0x100000a7  b           . + 4 + (0xA7 << 2)
label_2f5cdc:
    if (ctx->pc == 0x2F5CDCu) {
        ctx->pc = 0x2F5CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5CD8u;
        // 0x2f5cdc: 0xae150008  sw          $s5, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5CE0u;
        goto label_2f5ce0;
    }
    ctx->pc = 0x2F5CD8u;
    {
        const bool branch_taken_0x2f5cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5CD8u;
        // 0x2f5cdc: 0xae150008  sw          $s5, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5cd8) {
            ctx->pc = 0x2F5F78u;
            goto label_2f5f78;
        }
    }
    ctx->pc = 0x2F5CE0u;
label_2f5ce0:
    // 0x2f5ce0: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x2f5ce0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_2f5ce4:
    // 0x2f5ce4: 0x1440007e  bnez        $v0, . + 4 + (0x7E << 2)
label_2f5ce8:
    if (ctx->pc == 0x2F5CE8u) {
        ctx->pc = 0x2F5CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5CE4u;
        // 0x2f5ce8: 0x3c080089  lui         $t0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5CECu;
        goto label_2f5cec;
    }
    ctx->pc = 0x2F5CE4u;
    {
        const bool branch_taken_0x2f5ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F5CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5CE4u;
        // 0x2f5ce8: 0x3c080089  lui         $t0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5ce4) {
            ctx->pc = 0x2F5EE0u;
            goto label_2f5ee0;
        }
    }
    ctx->pc = 0x2F5CECu;
label_2f5cec:
    // 0x2f5cec: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x2f5cecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_2f5cf0:
    // 0x2f5cf0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2f5cf0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f5cf4:
    // 0x2f5cf4: 0x26323148  addiu       $s2, $s1, 0x3148
    ctx->pc = 0x2f5cf4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 12616));
label_2f5cf8:
    // 0x2f5cf8: 0x8e223148  lw          $v0, 0x3148($s1)
    ctx->pc = 0x2f5cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12616)));
label_2f5cfc:
    // 0x2f5cfc: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2f5cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2f5d00:
    // 0x2f5d00: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f5d00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f5d04:
    // 0x2f5d04: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f5d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f5d08:
    // 0x2f5d08: 0xc0c5bba  jal         func_316EE8
label_2f5d0c:
    if (ctx->pc == 0x2F5D0Cu) {
        ctx->pc = 0x2F5D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D08u;
        // 0x2f5d0c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5D10u;
        goto label_2f5d10;
    }
    ctx->pc = 0x2F5D08u;
    SET_GPR_U32(ctx, 31, 0x2F5D10u);
    ctx->pc = 0x2F5D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5D08u;
    // 0x2f5d0c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F5D08u, 0x2F5D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5D10u;
label_2f5d10:
    // 0x2f5d10: 0x8e223148  lw          $v0, 0x3148($s1)
    ctx->pc = 0x2f5d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12616)));
label_2f5d14:
    // 0x2f5d14: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2f5d14u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2f5d18:
    // 0x2f5d18: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2f5d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2f5d1c:
    // 0x2f5d1c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f5d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f5d20:
    // 0x2f5d20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f5d20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f5d24:
    // 0x2f5d24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f5d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f5d28:
    // 0x2f5d28: 0xc0c5bba  jal         func_316EE8
label_2f5d2c:
    if (ctx->pc == 0x2F5D2Cu) {
        ctx->pc = 0x2F5D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D28u;
        // 0x2f5d2c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5D30u;
        goto label_2f5d30;
    }
    ctx->pc = 0x2F5D28u;
    SET_GPR_U32(ctx, 31, 0x2F5D30u);
    ctx->pc = 0x2F5D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5D28u;
    // 0x2f5d2c: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x2F5D28u, 0x2F5D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5D30u;
label_2f5d30:
    // 0x2f5d30: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x2f5d30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
label_2f5d34:
    // 0x2f5d34: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_2f5d38:
    if (ctx->pc == 0x2F5D38u) {
        ctx->pc = 0x2F5D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D34u;
        // 0x2f5d38: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5D3Cu;
        goto label_2f5d3c;
    }
    ctx->pc = 0x2F5D34u;
    {
        const bool branch_taken_0x2f5d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F5D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D34u;
        // 0x2f5d38: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5d34) {
            ctx->pc = 0x2F5D5Cu;
            goto label_2f5d5c;
        }
    }
    ctx->pc = 0x2F5D3Cu;
label_2f5d3c:
    // 0x2f5d3c: 0x8e223148  lw          $v0, 0x3148($s1)
    ctx->pc = 0x2f5d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12616)));
label_2f5d40:
    // 0x2f5d40: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2f5d40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2f5d44:
    // 0x2f5d44: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2f5d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2f5d48:
    // 0x2f5d48: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f5d48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2f5d4c:
    // 0x2f5d4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f5d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2f5d50:
    // 0x2f5d50: 0xc0c5b7a  jal         func_316DE8
label_2f5d54:
    if (ctx->pc == 0x2F5D54u) {
        ctx->pc = 0x2F5D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D50u;
        // 0x2f5d54: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5D58u;
        goto label_2f5d58;
    }
    ctx->pc = 0x2F5D50u;
    SET_GPR_U32(ctx, 31, 0x2F5D58u);
    ctx->pc = 0x2F5D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5D50u;
    // 0x2f5d54: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F5D50u, 0x2F5D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5D58u;
label_2f5d58:
    // 0x2f5d58: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2f5d58u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f5d5c:
    // 0x2f5d5c: 0x1280002f  beqz        $s4, . + 4 + (0x2F << 2)
label_2f5d60:
    if (ctx->pc == 0x2F5D60u) {
        ctx->pc = 0x2F5D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D5Cu;
        // 0x2f5d60: 0x3c110097  lui         $s1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5D64u;
        goto label_2f5d64;
    }
    ctx->pc = 0x2F5D5Cu;
    {
        const bool branch_taken_0x2f5d5c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D5Cu;
        // 0x2f5d60: 0x3c110097  lui         $s1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5d5c) {
            ctx->pc = 0x2F5E1Cu;
            goto label_2f5e1c;
        }
    }
    ctx->pc = 0x2F5D64u;
label_2f5d64:
    // 0x2f5d64: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2f5d64u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_2f5d68:
    // 0x2f5d68: 0x26233058  addiu       $v1, $s1, 0x3058
    ctx->pc = 0x2f5d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 12376));
label_2f5d6c:
    // 0x2f5d6c: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x2f5d6cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
label_2f5d70:
    // 0x2f5d70: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x2f5d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_2f5d74:
    // 0x2f5d74: 0x40f809  jalr        $v0
label_2f5d78:
    if (ctx->pc == 0x2F5D78u) {
        ctx->pc = 0x2F5D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D74u;
        // 0x2f5d78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5D7Cu;
        goto label_2f5d7c;
    }
    ctx->pc = 0x2F5D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F5D7Cu);
        ctx->pc = 0x2F5D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D74u;
        // 0x2f5d78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5D74u, 0x2F5D7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F5D7Cu;
label_2f5d7c:
    // 0x2f5d7c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2f5d7cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2f5d80:
    // 0x2f5d80: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2f5d80u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2f5d84:
    // 0x2f5d84: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2f5d88:
    if (ctx->pc == 0x2F5D88u) {
        ctx->pc = 0x2F5D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D84u;
        // 0x2f5d88: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5D8Cu;
        goto label_2f5d8c;
    }
    ctx->pc = 0x2F5D84u;
    {
        const bool branch_taken_0x2f5d84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5D84u;
        // 0x2f5d88: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5d84) {
            ctx->pc = 0x2F5DF4u;
            goto label_2f5df4;
        }
    }
    ctx->pc = 0x2F5D8Cu;
label_2f5d8c:
    // 0x2f5d8c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f5d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f5d90:
    // 0x2f5d90: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f5d90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f5d94:
    // 0x2f5d94: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2f5d94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f5d98:
    // 0x2f5d98: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f5d98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f5d9c:
    // 0x2f5d9c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f5d9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f5da0:
    // 0x2f5da0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f5da0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f5da4:
    // 0x2f5da4: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2f5da4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2f5da8:
    // 0x2f5da8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f5da8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f5dac:
    // 0x2f5dac: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f5dacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f5db0:
    // 0x2f5db0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f5db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f5db4:
    // 0x2f5db4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f5db4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f5db8:
    // 0x2f5db8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f5dbc:
    if (ctx->pc == 0x2F5DBCu) {
        ctx->pc = 0x2F5DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5DB8u;
        // 0x2f5dbc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5DC0u;
        goto label_2f5dc0;
    }
    ctx->pc = 0x2F5DB8u;
    {
        const bool branch_taken_0x2f5db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f5db8) {
            ctx->pc = 0x2F5DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5DB8u;
            // 0x2f5dbc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5DD4u;
            goto label_2f5dd4;
        }
    }
    ctx->pc = 0x2F5DC0u;
label_2f5dc0:
    // 0x2f5dc0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f5dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f5dc4:
    // 0x2f5dc4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f5dc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f5dc8:
    // 0x2f5dc8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f5dc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f5dcc:
    // 0x2f5dcc: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f5dd0:
    if (ctx->pc == 0x2F5DD0u) {
        ctx->pc = 0x2F5DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5DCCu;
        // 0x2f5dd0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5DD4u;
        goto label_2f5dd4;
    }
    ctx->pc = 0x2F5DCCu;
    {
        const bool branch_taken_0x2f5dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5DCCu;
        // 0x2f5dd0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5dcc) {
            ctx->pc = 0x2F5DE8u;
            goto label_2f5de8;
        }
    }
    ctx->pc = 0x2F5DD4u;
label_2f5dd4:
    // 0x2f5dd4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f5dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f5dd8:
    // 0x2f5dd8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f5dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f5ddc:
    // 0x2f5ddc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f5ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f5de0:
    // 0x2f5de0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2f5de0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2f5de4:
    // 0x2f5de4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2f5de4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2f5de8:
    // 0x2f5de8: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2f5de8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2f5dec:
    // 0x2f5dec: 0x10000065  b           . + 4 + (0x65 << 2)
label_2f5df0:
    if (ctx->pc == 0x2F5DF0u) {
        ctx->pc = 0x2F5DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5DECu;
        // 0x2f5df0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5DF4u;
        goto label_2f5df4;
    }
    ctx->pc = 0x2F5DECu;
    {
        const bool branch_taken_0x2f5dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5DECu;
        // 0x2f5df0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5dec) {
            ctx->pc = 0x2F5F84u;
            goto label_2f5f84;
        }
    }
    ctx->pc = 0x2F5DF4u;
label_2f5df4:
    // 0x2f5df4: 0x8e223058  lw          $v0, 0x3058($s1)
    ctx->pc = 0x2f5df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12376)));
label_2f5df8:
    // 0x2f5df8: 0x40f809  jalr        $v0
label_2f5dfc:
    if (ctx->pc == 0x2F5DFCu) {
        ctx->pc = 0x2F5DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5DF8u;
        // 0x2f5dfc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5E00u;
        goto label_2f5e00;
    }
    ctx->pc = 0x2F5DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F5E00u);
        ctx->pc = 0x2F5DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5DF8u;
        // 0x2f5dfc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5DF8u, 0x2F5E00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F5E00u;
label_2f5e00:
    // 0x2f5e00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f5e00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f5e04:
    // 0x2f5e04: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2f5e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f5e08:
    // 0x2f5e08: 0xc0ca318  jal         func_328C60
label_2f5e0c:
    if (ctx->pc == 0x2F5E0Cu) {
        ctx->pc = 0x2F5E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E08u;
        // 0x2f5e0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5E10u;
        goto label_2f5e10;
    }
    ctx->pc = 0x2F5E08u;
    SET_GPR_U32(ctx, 31, 0x2F5E10u);
    ctx->pc = 0x2F5E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5E08u;
    // 0x2f5e0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F5E08u, 0x2F5E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5E10u;
label_2f5e10:
    // 0x2f5e10: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f5e10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f5e14:
    // 0x2f5e14: 0x10000058  b           . + 4 + (0x58 << 2)
label_2f5e18:
    if (ctx->pc == 0x2F5E18u) {
        ctx->pc = 0x2F5E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E14u;
        // 0x2f5e18: 0xae120008  sw          $s2, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5E1Cu;
        goto label_2f5e1c;
    }
    ctx->pc = 0x2F5E14u;
    {
        const bool branch_taken_0x2f5e14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E14u;
        // 0x2f5e18: 0xae120008  sw          $s2, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5e14) {
            ctx->pc = 0x2F5F78u;
            goto label_2f5f78;
        }
    }
    ctx->pc = 0x2F5E1Cu;
label_2f5e1c:
    // 0x2f5e1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f5e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2f5e20:
    // 0x2f5e20: 0xc0bf06c  jal         func_2FC1B0
label_2f5e24:
    if (ctx->pc == 0x2F5E24u) {
        ctx->pc = 0x2F5E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E20u;
        // 0x2f5e24: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5E28u;
        goto label_2f5e28;
    }
    ctx->pc = 0x2F5E20u;
    SET_GPR_U32(ctx, 31, 0x2F5E28u);
    ctx->pc = 0x2F5E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5E20u;
    // 0x2f5e24: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FC1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FC1B0u, 0x2F5E20u, 0x2F5E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5E28u;
label_2f5e28:
    // 0x2f5e28: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x2f5e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2f5e2c:
    // 0x2f5e2c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x2f5e2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f5e30:
    // 0x2f5e30: 0x0  nop
    ctx->pc = 0x2f5e30u;
    // NOP
label_2f5e34:
    // 0x2f5e34: 0x45000029  bc1f        . + 4 + (0x29 << 2)
label_2f5e38:
    if (ctx->pc == 0x2F5E38u) {
        ctx->pc = 0x2F5E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E34u;
        // 0x2f5e38: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5E3Cu;
        goto label_2f5e3c;
    }
    ctx->pc = 0x2F5E34u;
    {
        const bool branch_taken_0x2f5e34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F5E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E34u;
        // 0x2f5e38: 0xc7a00008  lwc1        $f0, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5e34) {
            ctx->pc = 0x2F5EDCu;
            goto label_2f5edc;
        }
    }
    ctx->pc = 0x2F5E3Cu;
label_2f5e3c:
    // 0x2f5e3c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x2f5e3cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f5e40:
    // 0x2f5e40: 0x0  nop
    ctx->pc = 0x2f5e40u;
    // NOP
label_2f5e44:
    // 0x2f5e44: 0x45000025  bc1f        . + 4 + (0x25 << 2)
label_2f5e48:
    if (ctx->pc == 0x2F5E48u) {
        ctx->pc = 0x2F5E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E44u;
        // 0x2f5e48: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5E4Cu;
        goto label_2f5e4c;
    }
    ctx->pc = 0x2F5E44u;
    {
        const bool branch_taken_0x2f5e44 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F5E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E44u;
        // 0x2f5e48: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5e44) {
            ctx->pc = 0x2F5EDCu;
            goto label_2f5edc;
        }
    }
    ctx->pc = 0x2F5E4Cu;
label_2f5e4c:
    // 0x2f5e4c: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x2f5e4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f5e50:
    // 0x2f5e50: 0x0  nop
    ctx->pc = 0x2f5e50u;
    // NOP
label_2f5e54:
    // 0x2f5e54: 0x45000021  bc1f        . + 4 + (0x21 << 2)
label_2f5e58:
    if (ctx->pc == 0x2F5E58u) {
        ctx->pc = 0x2F5E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E54u;
        // 0x2f5e58: 0xc7a0000c  lwc1        $f0, 0xC($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5E5Cu;
        goto label_2f5e5c;
    }
    ctx->pc = 0x2F5E54u;
    {
        const bool branch_taken_0x2f5e54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F5E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E54u;
        // 0x2f5e58: 0xc7a0000c  lwc1        $f0, 0xC($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5e54) {
            ctx->pc = 0x2F5EDCu;
            goto label_2f5edc;
        }
    }
    ctx->pc = 0x2F5E5Cu;
label_2f5e5c:
    // 0x2f5e5c: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x2f5e5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2f5e60:
    // 0x2f5e60: 0x0  nop
    ctx->pc = 0x2f5e60u;
    // NOP
label_2f5e64:
    // 0x2f5e64: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
label_2f5e68:
    if (ctx->pc == 0x2F5E68u) {
        ctx->pc = 0x2F5E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E64u;
        // 0x2f5e68: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5E6Cu;
        goto label_2f5e6c;
    }
    ctx->pc = 0x2F5E64u;
    {
        const bool branch_taken_0x2f5e64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F5E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E64u;
        // 0x2f5e68: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5e64) {
            ctx->pc = 0x2F5EDCu;
            goto label_2f5edc;
        }
    }
    ctx->pc = 0x2F5E6Cu;
label_2f5e6c:
    // 0x2f5e6c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2f5e6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2f5e70:
    // 0x2f5e70: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
label_2f5e74:
    if (ctx->pc == 0x2F5E74u) {
        ctx->pc = 0x2F5E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E70u;
        // 0x2f5e74: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5E78u;
        goto label_2f5e78;
    }
    ctx->pc = 0x2F5E70u;
    {
        const bool branch_taken_0x2f5e70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5E70u;
        // 0x2f5e74: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5e70) {
            ctx->pc = 0x2F5EB0u;
            goto label_2f5eb0;
        }
    }
    ctx->pc = 0x2F5E78u;
label_2f5e78:
    // 0x2f5e78: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f5e78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f5e7c:
    // 0x2f5e7c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2f5e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f5e80:
    // 0x2f5e80: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f5e80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f5e84:
    // 0x2f5e84: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f5e84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f5e88:
    // 0x2f5e88: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f5e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f5e8c:
    // 0x2f5e8c: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2f5e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2f5e90:
    // 0x2f5e90: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f5e90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f5e94:
    // 0x2f5e94: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f5e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f5e98:
    // 0x2f5e98: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f5e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f5e9c:
    // 0x2f5e9c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f5e9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f5ea0:
    // 0x2f5ea0: 0x1040ff76  beqz        $v0, . + 4 + (-0x8A << 2)
label_2f5ea4:
    if (ctx->pc == 0x2F5EA4u) {
        ctx->pc = 0x2F5EA8u;
        goto label_2f5ea8;
    }
    ctx->pc = 0x2F5EA0u;
    {
        const bool branch_taken_0x2f5ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f5ea0) {
            ctx->pc = 0x2F5C7Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f5c7c;
        }
    }
    ctx->pc = 0x2F5EA8u;
label_2f5ea8:
    // 0x2f5ea8: 0x1000ff79  b           . + 4 + (-0x87 << 2)
label_2f5eac:
    if (ctx->pc == 0x2F5EACu) {
        ctx->pc = 0x2F5EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5EA8u;
        // 0x2f5eac: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5EB0u;
        goto label_2f5eb0;
    }
    ctx->pc = 0x2F5EA8u;
    {
        const bool branch_taken_0x2f5ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5EA8u;
        // 0x2f5eac: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5ea8) {
            ctx->pc = 0x2F5C90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f5c90;
        }
    }
    ctx->pc = 0x2F5EB0u;
label_2f5eb0:
    // 0x2f5eb0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5eb4:
    // 0x2f5eb4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f5eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f5eb8:
    // 0x2f5eb8: 0x40f809  jalr        $v0
label_2f5ebc:
    if (ctx->pc == 0x2F5EBCu) {
        ctx->pc = 0x2F5EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5EB8u;
        // 0x2f5ebc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5EC0u;
        goto label_2f5ec0;
    }
    ctx->pc = 0x2F5EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F5EC0u);
        ctx->pc = 0x2F5EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5EB8u;
        // 0x2f5ebc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5EB8u, 0x2F5EC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F5EC0u;
label_2f5ec0:
    // 0x2f5ec0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f5ec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f5ec4:
    // 0x2f5ec4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2f5ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f5ec8:
    // 0x2f5ec8: 0xc0ca318  jal         func_328C60
label_2f5ecc:
    if (ctx->pc == 0x2F5ECCu) {
        ctx->pc = 0x2F5ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5EC8u;
        // 0x2f5ecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5ED0u;
        goto label_2f5ed0;
    }
    ctx->pc = 0x2F5EC8u;
    SET_GPR_U32(ctx, 31, 0x2F5ED0u);
    ctx->pc = 0x2F5ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5EC8u;
    // 0x2f5ecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F5EC8u, 0x2F5ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5ED0u;
label_2f5ed0:
    // 0x2f5ed0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f5ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f5ed4:
    // 0x2f5ed4: 0x10000028  b           . + 4 + (0x28 << 2)
label_2f5ed8:
    if (ctx->pc == 0x2F5ED8u) {
        ctx->pc = 0x2F5ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5ED4u;
        // 0x2f5ed8: 0xae150008  sw          $s5, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5EDCu;
        goto label_2f5edc;
    }
    ctx->pc = 0x2F5ED4u;
    {
        const bool branch_taken_0x2f5ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5ED4u;
        // 0x2f5ed8: 0xae150008  sw          $s5, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5ed4) {
            ctx->pc = 0x2F5F78u;
            goto label_2f5f78;
        }
    }
    ctx->pc = 0x2F5EDCu;
label_2f5edc:
    // 0x2f5edc: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2f5edcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2f5ee0:
    // 0x2f5ee0: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x2f5ee0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_2f5ee4:
    // 0x2f5ee4: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2f5ee8:
    if (ctx->pc == 0x2F5EE8u) {
        ctx->pc = 0x2F5EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5EE4u;
        // 0x2f5ee8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5EECu;
        goto label_2f5eec;
    }
    ctx->pc = 0x2F5EE4u;
    {
        const bool branch_taken_0x2f5ee4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5EE4u;
        // 0x2f5ee8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5ee4) {
            ctx->pc = 0x2F5F50u;
            goto label_2f5f50;
        }
    }
    ctx->pc = 0x2F5EECu;
label_2f5eec:
    // 0x2f5eec: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2f5eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f5ef0:
    // 0x2f5ef0: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2f5ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2f5ef4:
    // 0x2f5ef4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f5ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f5ef8:
    // 0x2f5ef8: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2f5ef8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f5efc:
    // 0x2f5efc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f5efcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f5f00:
    // 0x2f5f00: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x2f5f00u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_2f5f04:
    // 0x2f5f04: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2f5f04u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2f5f08:
    // 0x2f5f08: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2f5f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2f5f0c:
    // 0x2f5f0c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2f5f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2f5f10:
    // 0x2f5f10: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f5f10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f5f14:
    // 0x2f5f14: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f5f18:
    if (ctx->pc == 0x2F5F18u) {
        ctx->pc = 0x2F5F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5F14u;
        // 0x2f5f18: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5F1Cu;
        goto label_2f5f1c;
    }
    ctx->pc = 0x2F5F14u;
    {
        const bool branch_taken_0x2f5f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f5f14) {
            ctx->pc = 0x2F5F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F5F14u;
            // 0x2f5f18: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F5F30u;
            goto label_2f5f30;
        }
    }
    ctx->pc = 0x2F5F1Cu;
label_2f5f1c:
    // 0x2f5f1c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f5f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f5f20:
    // 0x2f5f20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f5f20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f5f24:
    // 0x2f5f24: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f5f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f5f28:
    // 0x2f5f28: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f5f2c:
    if (ctx->pc == 0x2F5F2Cu) {
        ctx->pc = 0x2F5F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5F28u;
        // 0x2f5f2c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5F30u;
        goto label_2f5f30;
    }
    ctx->pc = 0x2F5F28u;
    {
        const bool branch_taken_0x2f5f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5F28u;
        // 0x2f5f2c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5f28) {
            ctx->pc = 0x2F5F44u;
            goto label_2f5f44;
        }
    }
    ctx->pc = 0x2F5F30u;
label_2f5f30:
    // 0x2f5f30: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f5f30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f5f34:
    // 0x2f5f34: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f5f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f5f38:
    // 0x2f5f38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f5f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f5f3c:
    // 0x2f5f3c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2f5f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2f5f40:
    // 0x2f5f40: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2f5f40u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2f5f44:
    // 0x2f5f44: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2f5f44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2f5f48:
    // 0x2f5f48: 0x1000000e  b           . + 4 + (0xE << 2)
label_2f5f4c:
    if (ctx->pc == 0x2F5F4Cu) {
        ctx->pc = 0x2F5F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5F48u;
        // 0x2f5f4c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5F50u;
        goto label_2f5f50;
    }
    ctx->pc = 0x2F5F48u;
    {
        const bool branch_taken_0x2f5f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5F48u;
        // 0x2f5f4c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5f48) {
            ctx->pc = 0x2F5F84u;
            goto label_2f5f84;
        }
    }
    ctx->pc = 0x2F5F50u;
label_2f5f50:
    // 0x2f5f50: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5f50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5f54:
    // 0x2f5f54: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f5f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f5f58:
    // 0x2f5f58: 0x40f809  jalr        $v0
label_2f5f5c:
    if (ctx->pc == 0x2F5F5Cu) {
        ctx->pc = 0x2F5F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5F58u;
        // 0x2f5f5c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5F60u;
        goto label_2f5f60;
    }
    ctx->pc = 0x2F5F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F5F60u);
        ctx->pc = 0x2F5F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5F58u;
        // 0x2f5f5c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5F58u, 0x2F5F60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F5F60u;
label_2f5f60:
    // 0x2f5f60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f5f60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f5f64:
    // 0x2f5f64: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2f5f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2f5f68:
    // 0x2f5f68: 0xc0ca318  jal         func_328C60
label_2f5f6c:
    if (ctx->pc == 0x2F5F6Cu) {
        ctx->pc = 0x2F5F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5F68u;
        // 0x2f5f6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5F70u;
        goto label_2f5f70;
    }
    ctx->pc = 0x2F5F68u;
    SET_GPR_U32(ctx, 31, 0x2F5F70u);
    ctx->pc = 0x2F5F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5F68u;
    // 0x2f5f6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F5F68u, 0x2F5F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5F70u;
label_2f5f70:
    // 0x2f5f70: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f5f70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f5f74:
    // 0x2f5f74: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2f5f74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2f5f78:
    // 0x2f5f78: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2f5f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2f5f7c:
    // 0x2f5f7c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f5f7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f5f80:
    // 0x2f5f80: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2f5f80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2f5f84:
    // 0x2f5f84: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2f5f84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2f5f88:
    // 0x2f5f88: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2f5f88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2f5f8c:
    // 0x2f5f8c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2f5f8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f5f90:
    // 0x2f5f90: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2f5f90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f5f94:
    // 0x2f5f94: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2f5f94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f5f98:
    // 0x2f5f98: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2f5f98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f5f9c:
    // 0x2f5f9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f5f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2f5fa0:
    // 0x2f5fa0: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x2f5fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_2f5fa4:
    // 0x2f5fa4: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x2f5fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2f5fa8:
    // 0x2f5fa8: 0x3e00008  jr          $ra
label_2f5fac:
    if (ctx->pc == 0x2F5FACu) {
        ctx->pc = 0x2F5FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5FA8u;
        // 0x2f5fac: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5FB0u;
        goto label_2f5fb0;
    }
    ctx->pc = 0x2F5FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F5FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5FA8u;
        // 0x2f5fac: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F5FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F5FB0u;
label_2f5fb0:
    // 0x2f5fb0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2f5fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2f5fb4:
    // 0x2f5fb4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2f5fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2f5fb8:
    // 0x2f5fb8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2f5fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2f5fbc:
    // 0x2f5fbc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2f5fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2f5fc0:
    // 0x2f5fc0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2f5fc0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f5fc4:
    // 0x2f5fc4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2f5fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2f5fc8:
    // 0x2f5fc8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2f5fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_2f5fcc:
    // 0x2f5fcc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2f5fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_2f5fd0:
    // 0x2f5fd0: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
label_2f5fd4:
    if (ctx->pc == 0x2F5FD4u) {
        ctx->pc = 0x2F5FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5FD0u;
        // 0x2f5fd4: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5FD8u;
        goto label_2f5fd8;
    }
    ctx->pc = 0x2F5FD0u;
    {
        const bool branch_taken_0x2f5fd0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F5FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5FD0u;
        // 0x2f5fd4: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5fd0) {
            ctx->pc = 0x2F5FE4u;
            goto label_2f5fe4;
        }
    }
    ctx->pc = 0x2F5FD8u;
label_2f5fd8:
    // 0x2f5fd8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f5fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f5fdc:
    // 0x2f5fdc: 0x10000052  b           . + 4 + (0x52 << 2)
label_2f5fe0:
    if (ctx->pc == 0x2F5FE0u) {
        ctx->pc = 0x2F5FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5FDCu;
        // 0x2f5fe0: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F5FE4u;
        goto label_2f5fe4;
    }
    ctx->pc = 0x2F5FDCu;
    {
        const bool branch_taken_0x2f5fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5FDCu;
        // 0x2f5fe0: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5fdc) {
            ctx->pc = 0x2F6128u;
            goto label_2f6128;
        }
    }
    ctx->pc = 0x2F5FE4u;
label_2f5fe4:
    // 0x2f5fe4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f5fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f5fe8:
    // 0x2f5fe8: 0x8c443148  lw          $a0, 0x3148($v0)
    ctx->pc = 0x2f5fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f5fec:
    // 0x2f5fec: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f5fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f5ff0:
    // 0x2f5ff0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2f5ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f5ff4:
    // 0x2f5ff4: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x2f5ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_2f5ff8:
    // 0x2f5ff8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2f5ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f5ffc:
    // 0x2f5ffc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f5ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f6000:
    // 0x2f6000: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2f6000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2f6004:
    // 0x2f6004: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f6004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2f6008:
    // 0x2f6008: 0x8c92fffc  lw          $s2, -0x4($a0)
    ctx->pc = 0x2f6008u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967292)));
label_2f600c:
    // 0x2f600c: 0xc0c5b7a  jal         func_316DE8
label_2f6010:
    if (ctx->pc == 0x2F6010u) {
        ctx->pc = 0x2F6010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F600Cu;
        // 0x2f6010: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6014u;
        goto label_2f6014;
    }
    ctx->pc = 0x2F600Cu;
    SET_GPR_U32(ctx, 31, 0x2F6014u);
    ctx->pc = 0x2F6010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F600Cu;
    // 0x2f6010: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2F600Cu, 0x2F6014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6014u;
label_2f6014:
    // 0x2f6014: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f6014u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f6018:
    // 0x2f6018: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2f6018u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f601c:
    // 0x2f601c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f601cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f6020:
    // 0x2f6020: 0x40f809  jalr        $v0
label_2f6024:
    if (ctx->pc == 0x2F6024u) {
        ctx->pc = 0x2F6024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6020u;
        // 0x2f6024: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6028u;
        goto label_2f6028;
    }
    ctx->pc = 0x2F6020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F6028u);
        ctx->pc = 0x2F6024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6020u;
        // 0x2f6024: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6020u, 0x2F6028u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F6028u;
label_2f6028:
    // 0x2f6028: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f6028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f602c:
    // 0x2f602c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2f602cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2f6030:
    // 0x2f6030: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2f6030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2f6034:
    // 0x2f6034: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2f6034u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2f6038:
    // 0x2f6038: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2f6038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2f603c:
    // 0x2f603c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x2f603cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_2f6040:
    // 0x2f6040: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x2f6040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_2f6044:
    // 0x2f6044: 0x24e82cc8  addiu       $t0, $a3, 0x2CC8
    ctx->pc = 0x2f6044u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 11464));
label_2f6048:
    // 0x2f6048: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x2f6048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_2f604c:
    // 0x2f604c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f604cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2f6050:
    // 0x2f6050: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2f6050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f6054:
    // 0x2f6054: 0x8e820048  lw          $v0, 0x48($s4)
    ctx->pc = 0x2f6054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
label_2f6058:
    // 0x2f6058: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x2f6058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f605c:
    // 0x2f605c: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x2f605cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f6060:
    // 0x2f6060: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x2f6060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_2f6064:
    // 0x2f6064: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2f6064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f6068:
    // 0x2f6068: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2f6068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2f606c:
    // 0x2f606c: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x2f606cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
label_2f6070:
    // 0x2f6070: 0x94e22cc8  lhu         $v0, 0x2CC8($a3)
    ctx->pc = 0x2f6070u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 11464)));
label_2f6074:
    // 0x2f6074: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f6078:
    // 0x2f6078: 0xc0c5c68  jal         func_3171A0
label_2f607c:
    if (ctx->pc == 0x2F607Cu) {
        ctx->pc = 0x2F607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6078u;
        // 0x2f607c: 0xa4e22cc8  sh          $v0, 0x2CC8($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6080u;
        goto label_2f6080;
    }
    ctx->pc = 0x2F6078u;
    SET_GPR_U32(ctx, 31, 0x2F6080u);
    ctx->pc = 0x2F607Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6078u;
    // 0x2f607c: 0xa4e22cc8  sh          $v0, 0x2CC8($a3) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 7), 11464), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F6078u, 0x2F6080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6080u;
label_2f6080:
    // 0x2f6080: 0x8e840048  lw          $a0, 0x48($s4)
    ctx->pc = 0x2f6080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 72)));
label_2f6084:
    // 0x2f6084: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f6084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f6088:
    // 0x2f6088: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x2f6088u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_2f608c:
    // 0x2f608c: 0x26664000  addiu       $a2, $s3, 0x4000
    ctx->pc = 0x2f608cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 16384));
label_2f6090:
    // 0x2f6090: 0x24840024  addiu       $a0, $a0, 0x24
    ctx->pc = 0x2f6090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
label_2f6094:
    // 0x2f6094: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2f6094u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f6098:
    // 0x2f6098: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2f6098u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f609c:
    // 0x2f609c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x2f609cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2f60a0:
    // 0x2f60a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2f60a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_2f60a4:
    // 0x2f60a4: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2f60a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f60a8:
    // 0x2f60a8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2f60a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_2f60ac:
    // 0x2f60ac: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x2f60acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2f60b0:
    // 0x2f60b0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2f60b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_2f60b4:
    // 0x2f60b4: 0xc0c0fb4  jal         func_303ED0
label_2f60b8:
    if (ctx->pc == 0x2F60B8u) {
        ctx->pc = 0x2F60B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F60B4u;
        // 0x2f60b8: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F60BCu;
        goto label_2f60bc;
    }
    ctx->pc = 0x2F60B4u;
    SET_GPR_U32(ctx, 31, 0x2F60BCu);
    ctx->pc = 0x2F60B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F60B4u;
    // 0x2f60b8: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303ED0u, 0x2F60B4u, 0x2F60BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F60BCu;
label_2f60bc:
    // 0x2f60bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2f60bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f60c0:
    // 0x2f60c0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2f60c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2f60c4:
    // 0x2f60c4: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f60c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2f60c8:
    // 0x2f60c8: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2f60c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2f60cc:
    // 0x2f60cc: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2f60ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2f60d0:
    // 0x2f60d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f60d4:
    if (ctx->pc == 0x2F60D4u) {
        ctx->pc = 0x2F60D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F60D0u;
        // 0x2f60d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F60D8u;
        goto label_2f60d8;
    }
    ctx->pc = 0x2F60D0u;
    {
        const bool branch_taken_0x2f60d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F60D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F60D0u;
        // 0x2f60d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f60d0) {
            ctx->pc = 0x2F60E0u;
            goto label_2f60e0;
        }
    }
    ctx->pc = 0x2F60D8u;
label_2f60d8:
    // 0x2f60d8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f60d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2f60dc:
    // 0x2f60dc: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2f60dcu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f60e0:
    // 0x2f60e0: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_2f60e4:
    if (ctx->pc == 0x2F60E4u) {
        ctx->pc = 0x2F60E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F60E0u;
        // 0x2f60e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F60E8u;
        goto label_2f60e8;
    }
    ctx->pc = 0x2F60E0u;
    {
        const bool branch_taken_0x2f60e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F60E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F60E0u;
        // 0x2f60e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f60e0) {
            ctx->pc = 0x2F60F0u;
            goto label_2f60f0;
        }
    }
    ctx->pc = 0x2F60E8u;
label_2f60e8:
    // 0x2f60e8: 0x8c830048  lw          $v1, 0x48($a0)
    ctx->pc = 0x2f60e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_2f60ec:
    // 0x2f60ec: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x2f60ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
label_2f60f0:
    // 0x2f60f0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2f60f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2f60f4:
    // 0x2f60f4: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f60f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f60f8:
    // 0x2f60f8: 0x8c5043dc  lw          $s0, 0x43DC($v0)
    ctx->pc = 0x2f60f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2f60fc:
    // 0x2f60fc: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x2f60fcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f6100:
    // 0x2f6100: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2f6100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2f6104:
    // 0x2f6104: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x2f6104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_2f6108:
    // 0x2f6108: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_2f610c:
    if (ctx->pc == 0x2F610Cu) {
        ctx->pc = 0x2F610Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6108u;
        // 0x2f610c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6110u;
        goto label_2f6110;
    }
    ctx->pc = 0x2F6108u;
    {
        const bool branch_taken_0x2f6108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F610Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6108u;
        // 0x2f610c: 0xa4830000  sh          $v1, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6108) {
            ctx->pc = 0x2F6124u;
            goto label_2f6124;
        }
    }
    ctx->pc = 0x2F6110u;
label_2f6110:
    // 0x2f6110: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f6110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f6114:
    // 0x2f6114: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f6114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f6118:
    // 0x2f6118: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f6118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f611c:
    // 0x2f611c: 0xa0f809  jalr        $a1
label_2f6120:
    if (ctx->pc == 0x2F6120u) {
        ctx->pc = 0x2F6124u;
        goto label_2f6124;
    }
    ctx->pc = 0x2F611Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F6124u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F611Cu, 0x2F6124u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F6124u;
label_2f6124:
    // 0x2f6124: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2f6124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f6128:
    // 0x2f6128: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2f6128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2f612c:
    // 0x2f612c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2f612cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2f6130:
    // 0x2f6130: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2f6130u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f6134:
    // 0x2f6134: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2f6134u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f6138:
    // 0x2f6138: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2f6138u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f613c:
    // 0x2f613c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2f613cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2f6140:
    // 0x2f6140: 0x3e00008  jr          $ra
label_2f6144:
    if (ctx->pc == 0x2F6144u) {
        ctx->pc = 0x2F6144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6140u;
        // 0x2f6144: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6148u;
        goto label_2f6148;
    }
    ctx->pc = 0x2F6140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F6144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6140u;
        // 0x2f6144: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6148u;
label_2f6148:
    // 0x2f6148: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f6148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2f614c:
    // 0x2f614c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f614cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2f6150:
    // 0x2f6150: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f6150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2f6154:
    // 0x2f6154: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f6154u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f6158:
    // 0x2f6158: 0x18a00020  blez        $a1, . + 4 + (0x20 << 2)
label_2f615c:
    if (ctx->pc == 0x2F615Cu) {
        ctx->pc = 0x2F615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6158u;
        // 0x2f615c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6160u;
        goto label_2f6160;
    }
    ctx->pc = 0x2F6158u;
    {
        const bool branch_taken_0x2f6158 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x2F615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6158u;
        // 0x2f615c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6158) {
            ctx->pc = 0x2F61DCu;
            goto label_2f61dc;
        }
    }
    ctx->pc = 0x2F6160u;
label_2f6160:
    // 0x2f6160: 0x3c100097  lui         $s0, 0x97
    ctx->pc = 0x2f6160u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)151 << 16));
label_2f6164:
    // 0x2f6164: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2f6164u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2f6168:
    // 0x2f6168: 0x8e033148  lw          $v1, 0x3148($s0)
    ctx->pc = 0x2f6168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12616)));
label_2f616c:
    // 0x2f616c: 0x24c72cc8  addiu       $a3, $a2, 0x2CC8
    ctx->pc = 0x2f616cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2f6170:
    // 0x2f6170: 0x26103148  addiu       $s0, $s0, 0x3148
    ctx->pc = 0x2f6170u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12616));
label_2f6174:
    // 0x2f6174: 0x94c22cc8  lhu         $v0, 0x2CC8($a2)
    ctx->pc = 0x2f6174u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2f6178:
    // 0x2f6178: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2f6178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f617c:
    // 0x2f617c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f617cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f6180:
    // 0x2f6180: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f6184:
    // 0x2f6184: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f6184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f6188:
    // 0x2f6188: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f6188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f618c:
    // 0x2f618c: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2f618cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2f6190:
    // 0x2f6190: 0xa4c22cc8  sh          $v0, 0x2CC8($a2)
    ctx->pc = 0x2f6190u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2f6194:
    // 0x2f6194: 0xc0c5c68  jal         func_3171A0
label_2f6198:
    if (ctx->pc == 0x2F6198u) {
        ctx->pc = 0x2F6198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6194u;
        // 0x2f6198: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F619Cu;
        goto label_2f619c;
    }
    ctx->pc = 0x2F6194u;
    SET_GPR_U32(ctx, 31, 0x2F619Cu);
    ctx->pc = 0x2F6198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6194u;
    // 0x2f6198: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F6194u, 0x2F619Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F619Cu;
label_2f619c:
    // 0x2f619c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f619cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f61a0:
    // 0x2f61a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2f61a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f61a4:
    // 0x2f61a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f61a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f61a8:
    // 0x2f61a8: 0xc0b6450  jal         func_2D9140
label_2f61ac:
    if (ctx->pc == 0x2F61ACu) {
        ctx->pc = 0x2F61ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F61A8u;
        // 0x2f61ac: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F61B0u;
        goto label_2f61b0;
    }
    ctx->pc = 0x2F61A8u;
    SET_GPR_U32(ctx, 31, 0x2F61B0u);
    ctx->pc = 0x2F61ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F61A8u;
    // 0x2f61ac: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9140u, 0x2F61A8u, 0x2F61B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F61B0u;
label_2f61b0:
    // 0x2f61b0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f61b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f61b4:
    // 0x2f61b4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f61b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f61b8:
    // 0x2f61b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f61b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f61bc:
    // 0x2f61bc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f61bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f61c0:
    // 0x2f61c0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f61c4:
    if (ctx->pc == 0x2F61C4u) {
        ctx->pc = 0x2F61C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F61C0u;
        // 0x2f61c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F61C8u;
        goto label_2f61c8;
    }
    ctx->pc = 0x2F61C0u;
    {
        const bool branch_taken_0x2f61c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F61C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F61C0u;
        // 0x2f61c4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f61c0) {
            ctx->pc = 0x2F61DCu;
            goto label_2f61dc;
        }
    }
    ctx->pc = 0x2F61C8u;
label_2f61c8:
    // 0x2f61c8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f61c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f61cc:
    // 0x2f61cc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f61ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f61d0:
    // 0x2f61d0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f61d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f61d4:
    // 0x2f61d4: 0xa0f809  jalr        $a1
label_2f61d8:
    if (ctx->pc == 0x2F61D8u) {
        ctx->pc = 0x2F61DCu;
        goto label_2f61dc;
    }
    ctx->pc = 0x2F61D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F61DCu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F61D4u, 0x2F61DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F61DCu;
label_2f61dc:
    // 0x2f61dc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f61dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f61e0:
    // 0x2f61e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f61e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f61e4:
    // 0x2f61e4: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f61e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f61e8:
    // 0x2f61e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f61e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f61ec:
    // 0x2f61ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f61ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2f61f0:
    // 0x2f61f0: 0x3e00008  jr          $ra
label_2f61f4:
    if (ctx->pc == 0x2F61F4u) {
        ctx->pc = 0x2F61F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F61F0u;
        // 0x2f61f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F61F8u;
        goto label_2f61f8;
    }
    ctx->pc = 0x2F61F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F61F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F61F0u;
        // 0x2f61f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F61F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F61F8u;
label_2f61f8:
    // 0x2f61f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f61f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2f61fc:
    // 0x2f61fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f61fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2f6200:
    // 0x2f6200: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f6200u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f6204:
    // 0x2f6204: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f6204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2f6208:
    // 0x2f6208: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2f6208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2f620c:
    // 0x2f620c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f620cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f6210:
    // 0x2f6210: 0xc0ca38c  jal         func_328E30
label_2f6214:
    if (ctx->pc == 0x2F6214u) {
        ctx->pc = 0x2F6214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6210u;
        // 0x2f6214: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6218u;
        goto label_2f6218;
    }
    ctx->pc = 0x2F6210u;
    SET_GPR_U32(ctx, 31, 0x2F6218u);
    ctx->pc = 0x2F6214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6210u;
    // 0x2f6214: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F6210u, 0x2F6218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6218u;
label_2f6218:
    // 0x2f6218: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2f6218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2f621c:
    // 0x2f621c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2f6220:
    if (ctx->pc == 0x2F6220u) {
        ctx->pc = 0x2F6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F621Cu;
        // 0x2f6220: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6224u;
        goto label_2f6224;
    }
    ctx->pc = 0x2F621Cu;
    {
        const bool branch_taken_0x2f621c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F621Cu;
        // 0x2f6220: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f621c) {
            ctx->pc = 0x2F6230u;
            goto label_2f6230;
        }
    }
    ctx->pc = 0x2F6224u;
label_2f6224:
    // 0x2f6224: 0xc0ca3f4  jal         func_328FD0
label_2f6228:
    if (ctx->pc == 0x2F6228u) {
        ctx->pc = 0x2F6228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6224u;
        // 0x2f6228: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F622Cu;
        goto label_2f622c;
    }
    ctx->pc = 0x2F6224u;
    SET_GPR_U32(ctx, 31, 0x2F622Cu);
    ctx->pc = 0x2F6228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6224u;
    // 0x2f6228: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F6224u, 0x2F622Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F622Cu;
label_2f622c:
    // 0x2f622c: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2f622cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f6230:
    // 0x2f6230: 0x5620000c  bnel        $s1, $zero, . + 4 + (0xC << 2)
label_2f6234:
    if (ctx->pc == 0x2F6234u) {
        ctx->pc = 0x2F6234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6230u;
        // 0x2f6234: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6238u;
        goto label_2f6238;
    }
    ctx->pc = 0x2F6230u;
    {
        const bool branch_taken_0x2f6230 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f6230) {
            ctx->pc = 0x2F6234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6230u;
            // 0x2f6234: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6264u;
            goto label_2f6264;
        }
    }
    ctx->pc = 0x2F6238u;
label_2f6238:
    // 0x2f6238: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f6238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f623c:
    // 0x2f623c: 0xc0ca38c  jal         func_328E30
label_2f6240:
    if (ctx->pc == 0x2F6240u) {
        ctx->pc = 0x2F6240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F623Cu;
        // 0x2f6240: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6244u;
        goto label_2f6244;
    }
    ctx->pc = 0x2F623Cu;
    SET_GPR_U32(ctx, 31, 0x2F6244u);
    ctx->pc = 0x2F6240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F623Cu;
    // 0x2f6240: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F623Cu, 0x2F6244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6244u;
label_2f6244:
    // 0x2f6244: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2f6244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2f6248:
    // 0x2f6248: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2f624c:
    if (ctx->pc == 0x2F624Cu) {
        ctx->pc = 0x2F6250u;
        goto label_2f6250;
    }
    ctx->pc = 0x2F6248u;
    {
        const bool branch_taken_0x2f6248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f6248) {
            ctx->pc = 0x2F625Cu;
            goto label_2f625c;
        }
    }
    ctx->pc = 0x2F6250u;
label_2f6250:
    // 0x2f6250: 0xc0ca3f4  jal         func_328FD0
label_2f6254:
    if (ctx->pc == 0x2F6254u) {
        ctx->pc = 0x2F6254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6250u;
        // 0x2f6254: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6258u;
        goto label_2f6258;
    }
    ctx->pc = 0x2F6250u;
    SET_GPR_U32(ctx, 31, 0x2F6258u);
    ctx->pc = 0x2F6254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6250u;
    // 0x2f6254: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F6250u, 0x2F6258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6258u;
label_2f6258:
    // 0x2f6258: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2f6258u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f625c:
    // 0x2f625c: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
label_2f6260:
    if (ctx->pc == 0x2F6260u) {
        ctx->pc = 0x2F6260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F625Cu;
        // 0x2f6260: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6264u;
        goto label_2f6264;
    }
    ctx->pc = 0x2F625Cu;
    {
        const bool branch_taken_0x2f625c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f625c) {
            ctx->pc = 0x2F6260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F625Cu;
            // 0x2f6260: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6264u;
            goto label_2f6264;
        }
    }
    ctx->pc = 0x2F6264u;
label_2f6264:
    // 0x2f6264: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
label_2f6268:
    if (ctx->pc == 0x2F6268u) {
        ctx->pc = 0x2F6268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6264u;
        // 0x2f6268: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F626Cu;
        goto label_2f626c;
    }
    ctx->pc = 0x2F6264u;
    {
        const bool branch_taken_0x2f6264 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6264u;
        // 0x2f6268: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6264) {
            ctx->pc = 0x2F6288u;
            goto label_2f6288;
        }
    }
    ctx->pc = 0x2F626Cu;
label_2f626c:
    // 0x2f626c: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x2f626cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2f6270:
    // 0x2f6270: 0x3c03fdff  lui         $v1, 0xFDFF
    ctx->pc = 0x2f6270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65023 << 16));
label_2f6274:
    // 0x2f6274: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2f6274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_2f6278:
    // 0x2f6278: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x2f6278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_2f627c:
    // 0x2f627c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2f627cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2f6280:
    // 0x2f6280: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x2f6280u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
label_2f6284:
    // 0x2f6284: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f6284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f6288:
    // 0x2f6288: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f6288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f628c:
    // 0x2f628c: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f628cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f6290:
    // 0x2f6290: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f6290u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f6294:
    // 0x2f6294: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2f6294u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f6298:
    // 0x2f6298: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f6298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f629c:
    // 0x2f629c: 0x3e00008  jr          $ra
label_2f62a0:
    if (ctx->pc == 0x2F62A0u) {
        ctx->pc = 0x2F62A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F629Cu;
        // 0x2f62a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F62A4u;
        goto label_2f62a4;
    }
    ctx->pc = 0x2F629Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F62A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F629Cu;
        // 0x2f62a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F629Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F62A4u;
label_2f62a4:
    // 0x2f62a4: 0x0  nop
    ctx->pc = 0x2f62a4u;
    // NOP
label_2f62a8:
    // 0x2f62a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f62a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2f62ac:
    // 0x2f62ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f62acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2f62b0:
    // 0x2f62b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f62b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f62b4:
    // 0x2f62b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f62b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2f62b8:
    // 0x2f62b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2f62b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2f62bc:
    // 0x2f62bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f62bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f62c0:
    // 0x2f62c0: 0xc0ca38c  jal         func_328E30
label_2f62c4:
    if (ctx->pc == 0x2F62C4u) {
        ctx->pc = 0x2F62C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F62C0u;
        // 0x2f62c4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F62C8u;
        goto label_2f62c8;
    }
    ctx->pc = 0x2F62C0u;
    SET_GPR_U32(ctx, 31, 0x2F62C8u);
    ctx->pc = 0x2F62C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F62C0u;
    // 0x2f62c4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F62C0u, 0x2F62C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F62C8u;
label_2f62c8:
    // 0x2f62c8: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2f62c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2f62cc:
    // 0x2f62cc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2f62d0:
    if (ctx->pc == 0x2F62D0u) {
        ctx->pc = 0x2F62D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F62CCu;
        // 0x2f62d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F62D4u;
        goto label_2f62d4;
    }
    ctx->pc = 0x2F62CCu;
    {
        const bool branch_taken_0x2f62cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F62D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F62CCu;
        // 0x2f62d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f62cc) {
            ctx->pc = 0x2F62E0u;
            goto label_2f62e0;
        }
    }
    ctx->pc = 0x2F62D4u;
label_2f62d4:
    // 0x2f62d4: 0xc0ca3f4  jal         func_328FD0
label_2f62d8:
    if (ctx->pc == 0x2F62D8u) {
        ctx->pc = 0x2F62D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F62D4u;
        // 0x2f62d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F62DCu;
        goto label_2f62dc;
    }
    ctx->pc = 0x2F62D4u;
    SET_GPR_U32(ctx, 31, 0x2F62DCu);
    ctx->pc = 0x2F62D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F62D4u;
    // 0x2f62d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F62D4u, 0x2F62DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F62DCu;
label_2f62dc:
    // 0x2f62dc: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2f62dcu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f62e0:
    // 0x2f62e0: 0x5620000c  bnel        $s1, $zero, . + 4 + (0xC << 2)
label_2f62e4:
    if (ctx->pc == 0x2F62E4u) {
        ctx->pc = 0x2F62E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F62E0u;
        // 0x2f62e4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F62E8u;
        goto label_2f62e8;
    }
    ctx->pc = 0x2F62E0u;
    {
        const bool branch_taken_0x2f62e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f62e0) {
            ctx->pc = 0x2F62E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F62E0u;
            // 0x2f62e4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6314u;
            goto label_2f6314;
        }
    }
    ctx->pc = 0x2F62E8u;
label_2f62e8:
    // 0x2f62e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f62e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f62ec:
    // 0x2f62ec: 0xc0ca38c  jal         func_328E30
label_2f62f0:
    if (ctx->pc == 0x2F62F0u) {
        ctx->pc = 0x2F62F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F62ECu;
        // 0x2f62f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F62F4u;
        goto label_2f62f4;
    }
    ctx->pc = 0x2F62ECu;
    SET_GPR_U32(ctx, 31, 0x2F62F4u);
    ctx->pc = 0x2F62F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F62ECu;
    // 0x2f62f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F62ECu, 0x2F62F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F62F4u;
label_2f62f4:
    // 0x2f62f4: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2f62f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2f62f8:
    // 0x2f62f8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2f62fc:
    if (ctx->pc == 0x2F62FCu) {
        ctx->pc = 0x2F6300u;
        goto label_2f6300;
    }
    ctx->pc = 0x2F62F8u;
    {
        const bool branch_taken_0x2f62f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f62f8) {
            ctx->pc = 0x2F630Cu;
            goto label_2f630c;
        }
    }
    ctx->pc = 0x2F6300u;
label_2f6300:
    // 0x2f6300: 0xc0ca3f4  jal         func_328FD0
label_2f6304:
    if (ctx->pc == 0x2F6304u) {
        ctx->pc = 0x2F6304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6300u;
        // 0x2f6304: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6308u;
        goto label_2f6308;
    }
    ctx->pc = 0x2F6300u;
    SET_GPR_U32(ctx, 31, 0x2F6308u);
    ctx->pc = 0x2F6304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6300u;
    // 0x2f6304: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F6300u, 0x2F6308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6308u;
label_2f6308:
    // 0x2f6308: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2f6308u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f630c:
    // 0x2f630c: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
label_2f6310:
    if (ctx->pc == 0x2F6310u) {
        ctx->pc = 0x2F6310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F630Cu;
        // 0x2f6310: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6314u;
        goto label_2f6314;
    }
    ctx->pc = 0x2F630Cu;
    {
        const bool branch_taken_0x2f630c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f630c) {
            ctx->pc = 0x2F6310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F630Cu;
            // 0x2f6310: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6314u;
            goto label_2f6314;
        }
    }
    ctx->pc = 0x2F6314u;
label_2f6314:
    // 0x2f6314: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_2f6318:
    if (ctx->pc == 0x2F6318u) {
        ctx->pc = 0x2F6318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6314u;
        // 0x2f6318: 0x3c030200  lui         $v1, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F631Cu;
        goto label_2f631c;
    }
    ctx->pc = 0x2F6314u;
    {
        const bool branch_taken_0x2f6314 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6314u;
        // 0x2f6318: 0x3c030200  lui         $v1, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6314) {
            ctx->pc = 0x2F632Cu;
            goto label_2f632c;
        }
    }
    ctx->pc = 0x2F631Cu;
label_2f631c:
    // 0x2f631c: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x2f631cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2f6320:
    // 0x2f6320: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x2f6320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_2f6324:
    // 0x2f6324: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2f6324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_2f6328:
    // 0x2f6328: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x2f6328u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
label_2f632c:
    // 0x2f632c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f632cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f6330:
    // 0x2f6330: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f6330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f6334:
    // 0x2f6334: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f6334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f6338:
    // 0x2f6338: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f6338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f633c:
    // 0x2f633c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2f633cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f6340:
    // 0x2f6340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f6340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f6344:
    // 0x2f6344: 0x3e00008  jr          $ra
label_2f6348:
    if (ctx->pc == 0x2F6348u) {
        ctx->pc = 0x2F6348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6344u;
        // 0x2f6348: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F634Cu;
        goto label_2f634c;
    }
    ctx->pc = 0x2F6344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F6348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6344u;
        // 0x2f6348: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F634Cu;
label_2f634c:
    // 0x2f634c: 0x0  nop
    ctx->pc = 0x2f634cu;
    // NOP
label_2f6350:
    // 0x2f6350: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f6350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2f6354:
    // 0x2f6354: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2f6354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2f6358:
    // 0x2f6358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f6358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f635c:
    // 0x2f635c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f635cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f6360:
    // 0x2f6360: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x2f6360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2f6364:
    // 0x2f6364: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x2f6364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_2f6368:
    // 0x2f6368: 0xc0bf4b4  jal         func_2FD2D0
label_2f636c:
    if (ctx->pc == 0x2F636Cu) {
        ctx->pc = 0x2F636Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6368u;
        // 0x2f636c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6370u;
        goto label_2f6370;
    }
    ctx->pc = 0x2F6368u;
    SET_GPR_U32(ctx, 31, 0x2F6370u);
    ctx->pc = 0x2F636Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6368u;
    // 0x2f636c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD2D0u, 0x2F6368u, 0x2F6370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6370u;
label_2f6370:
    // 0x2f6370: 0x8e060048  lw          $a2, 0x48($s0)
    ctx->pc = 0x2f6370u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2f6374:
    // 0x2f6374: 0x3c04fdff  lui         $a0, 0xFDFF
    ctx->pc = 0x2f6374u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65023 << 16));
label_2f6378:
    // 0x2f6378: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2f6378u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_2f637c:
    // 0x2f637c: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x2f637cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_2f6380:
    // 0x2f6380: 0x8cc3001c  lw          $v1, 0x1C($a2)
    ctx->pc = 0x2f6380u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
label_2f6384:
    // 0x2f6384: 0x8ca243dc  lw          $v0, 0x43DC($a1)
    ctx->pc = 0x2f6384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 17372)));
label_2f6388:
    // 0x2f6388: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2f6388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_2f638c:
    // 0x2f638c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2f638cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f6390:
    // 0x2f6390: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f6390u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f6394:
    // 0x2f6394: 0xacc3001c  sw          $v1, 0x1C($a2)
    ctx->pc = 0x2f6394u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 3));
label_2f6398:
    // 0x2f6398: 0x3e00008  jr          $ra
label_2f639c:
    if (ctx->pc == 0x2F639Cu) {
        ctx->pc = 0x2F639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6398u;
        // 0x2f639c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F63A0u;
        goto label_2f63a0;
    }
    ctx->pc = 0x2F6398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6398u;
        // 0x2f639c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F63A0u;
label_2f63a0:
    // 0x2f63a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f63a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2f63a4:
    // 0x2f63a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2f63a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2f63a8:
    // 0x2f63a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f63a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f63ac:
    // 0x2f63ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f63acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f63b0:
    // 0x2f63b0: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x2f63b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2f63b4:
    // 0x2f63b4: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x2f63b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_2f63b8:
    // 0x2f63b8: 0xc0bf4b4  jal         func_2FD2D0
label_2f63bc:
    if (ctx->pc == 0x2F63BCu) {
        ctx->pc = 0x2F63BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F63B8u;
        // 0x2f63bc: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F63C0u;
        goto label_2f63c0;
    }
    ctx->pc = 0x2F63B8u;
    SET_GPR_U32(ctx, 31, 0x2F63C0u);
    ctx->pc = 0x2F63BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F63B8u;
    // 0x2f63bc: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD2D0u, 0x2F63B8u, 0x2F63C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F63C0u;
label_2f63c0:
    // 0x2f63c0: 0x8e060048  lw          $a2, 0x48($s0)
    ctx->pc = 0x2f63c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2f63c4:
    // 0x2f63c4: 0x3c04fdff  lui         $a0, 0xFDFF
    ctx->pc = 0x2f63c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65023 << 16));
label_2f63c8:
    // 0x2f63c8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2f63c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_2f63cc:
    // 0x2f63cc: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x2f63ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
label_2f63d0:
    // 0x2f63d0: 0x8cc3001c  lw          $v1, 0x1C($a2)
    ctx->pc = 0x2f63d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
label_2f63d4:
    // 0x2f63d4: 0x8ca243dc  lw          $v0, 0x43DC($a1)
    ctx->pc = 0x2f63d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 17372)));
label_2f63d8:
    // 0x2f63d8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2f63d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_2f63dc:
    // 0x2f63dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2f63dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f63e0:
    // 0x2f63e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f63e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f63e4:
    // 0x2f63e4: 0xacc3001c  sw          $v1, 0x1C($a2)
    ctx->pc = 0x2f63e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 3));
label_2f63e8:
    // 0x2f63e8: 0x3e00008  jr          $ra
label_2f63ec:
    if (ctx->pc == 0x2F63ECu) {
        ctx->pc = 0x2F63ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F63E8u;
        // 0x2f63ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F63F0u;
        goto label_2f63f0;
    }
    ctx->pc = 0x2F63E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F63ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F63E8u;
        // 0x2f63ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F63E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F63F0u;
label_2f63f0:
    // 0x2f63f0: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2f63f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2f63f4:
    // 0x2f63f4: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f63f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2f63f8:
    // 0x2f63f8: 0x94a22cc8  lhu         $v0, 0x2CC8($a1)
    ctx->pc = 0x2f63f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 11464)));
label_2f63fc:
    // 0x2f63fc: 0x24a32cc8  addiu       $v1, $a1, 0x2CC8
    ctx->pc = 0x2f63fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 11464));
label_2f6400:
    // 0x2f6400: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f6400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2f6404:
    // 0x2f6404: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f6404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f6408:
    // 0x2f6408: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f6408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2f640c:
    // 0x2f640c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f640cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2f6410:
    // 0x2f6410: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f6410u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f6414:
    // 0x2f6414: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x2f6414u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_2f6418:
    // 0x2f6418: 0xa4a22cc8  sh          $v0, 0x2CC8($a1)
    ctx->pc = 0x2f6418u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2f641c:
    // 0x2f641c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2f641cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_2f6420:
    // 0x2f6420: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x2f6420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2f6424:
    // 0x2f6424: 0x5460002a  bnel        $v1, $zero, . + 4 + (0x2A << 2)
label_2f6428:
    if (ctx->pc == 0x2F6428u) {
        ctx->pc = 0x2F6428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6424u;
        // 0x2f6428: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F642Cu;
        goto label_2f642c;
    }
    ctx->pc = 0x2F6424u;
    {
        const bool branch_taken_0x2f6424 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f6424) {
            ctx->pc = 0x2F6428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6424u;
            // 0x2f6428: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F64D0u;
            goto label_2f64d0;
        }
    }
    ctx->pc = 0x2F642Cu;
label_2f642c:
    // 0x2f642c: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2f642cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2f6430:
    // 0x2f6430: 0x8d062cc0  lw          $a2, 0x2CC0($t0)
    ctx->pc = 0x2f6430u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11456)));
label_2f6434:
    // 0x2f6434: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2f6438:
    if (ctx->pc == 0x2F6438u) {
        ctx->pc = 0x2F6438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6434u;
        // 0x2f6438: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F643Cu;
        goto label_2f643c;
    }
    ctx->pc = 0x2F6434u;
    {
        const bool branch_taken_0x2f6434 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6434u;
        // 0x2f6438: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6434) {
            ctx->pc = 0x2F64A0u;
            goto label_2f64a0;
        }
    }
    ctx->pc = 0x2F643Cu;
label_2f643c:
    // 0x2f643c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2f643cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f6440:
    // 0x2f6440: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2f6440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2f6444:
    // 0x2f6444: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f6444u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f6448:
    // 0x2f6448: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2f6448u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f644c:
    // 0x2f644c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f644cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f6450:
    // 0x2f6450: 0xad052cc0  sw          $a1, 0x2CC0($t0)
    ctx->pc = 0x2f6450u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11456), GPR_U32(ctx, 5));
label_2f6454:
    // 0x2f6454: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2f6454u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2f6458:
    // 0x2f6458: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2f6458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2f645c:
    // 0x2f645c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2f645cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2f6460:
    // 0x2f6460: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f6460u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f6464:
    // 0x2f6464: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f6468:
    if (ctx->pc == 0x2F6468u) {
        ctx->pc = 0x2F6468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6464u;
        // 0x2f6468: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F646Cu;
        goto label_2f646c;
    }
    ctx->pc = 0x2F6464u;
    {
        const bool branch_taken_0x2f6464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f6464) {
            ctx->pc = 0x2F6468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6464u;
            // 0x2f6468: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6480u;
            goto label_2f6480;
        }
    }
    ctx->pc = 0x2F646Cu;
label_2f646c:
    // 0x2f646c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f646cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f6470:
    // 0x2f6470: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f6470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f6474:
    // 0x2f6474: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f6474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f6478:
    // 0x2f6478: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f647c:
    if (ctx->pc == 0x2F647Cu) {
        ctx->pc = 0x2F647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6478u;
        // 0x2f647c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6480u;
        goto label_2f6480;
    }
    ctx->pc = 0x2F6478u;
    {
        const bool branch_taken_0x2f6478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6478u;
        // 0x2f647c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6478) {
            ctx->pc = 0x2F6494u;
            goto label_2f6494;
        }
    }
    ctx->pc = 0x2F6480u;
label_2f6480:
    // 0x2f6480: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f6480u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f6484:
    // 0x2f6484: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f6484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f6488:
    // 0x2f6488: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f6488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f648c:
    // 0x2f648c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2f648cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2f6490:
    // 0x2f6490: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2f6490u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2f6494:
    // 0x2f6494: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2f6494u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2f6498:
    // 0x2f6498: 0x10000060  b           . + 4 + (0x60 << 2)
label_2f649c:
    if (ctx->pc == 0x2F649Cu) {
        ctx->pc = 0x2F649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6498u;
        // 0x2f649c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F64A0u;
        goto label_2f64a0;
    }
    ctx->pc = 0x2F6498u;
    {
        const bool branch_taken_0x2f6498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6498u;
        // 0x2f649c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6498) {
            ctx->pc = 0x2F661Cu;
            goto label_2f661c;
        }
    }
    ctx->pc = 0x2F64A0u;
label_2f64a0:
    // 0x2f64a0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f64a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f64a4:
    // 0x2f64a4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f64a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f64a8:
    // 0x2f64a8: 0x40f809  jalr        $v0
label_2f64ac:
    if (ctx->pc == 0x2F64ACu) {
        ctx->pc = 0x2F64ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F64A8u;
        // 0x2f64ac: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F64B0u;
        goto label_2f64b0;
    }
    ctx->pc = 0x2F64A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F64B0u);
        ctx->pc = 0x2F64ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F64A8u;
        // 0x2f64ac: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F64A8u, 0x2F64B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F64B0u;
label_2f64b0:
    // 0x2f64b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f64b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f64b4:
    // 0x2f64b4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2f64b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2f64b8:
    // 0x2f64b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f64b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f64bc:
    // 0x2f64bc: 0xc0ca318  jal         func_328C60
label_2f64c0:
    if (ctx->pc == 0x2F64C0u) {
        ctx->pc = 0x2F64C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F64BCu;
        // 0x2f64c0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F64C4u;
        goto label_2f64c4;
    }
    ctx->pc = 0x2F64BCu;
    SET_GPR_U32(ctx, 31, 0x2F64C4u);
    ctx->pc = 0x2F64C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F64BCu;
    // 0x2f64c0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F64BCu, 0x2F64C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F64C4u;
label_2f64c4:
    // 0x2f64c4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f64c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f64c8:
    // 0x2f64c8: 0x10000052  b           . + 4 + (0x52 << 2)
label_2f64cc:
    if (ctx->pc == 0x2F64CCu) {
        ctx->pc = 0x2F64CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F64C8u;
        // 0x2f64cc: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F64D0u;
        goto label_2f64d0;
    }
    ctx->pc = 0x2F64C8u;
    {
        const bool branch_taken_0x2f64c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F64CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F64C8u;
        // 0x2f64cc: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f64c8) {
            ctx->pc = 0x2F6614u;
            goto label_2f6614;
        }
    }
    ctx->pc = 0x2F64D0u;
label_2f64d0:
    // 0x2f64d0: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f64d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2f64d4:
    // 0x2f64d4: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2f64d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2f64d8:
    // 0x2f64d8: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2f64d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2f64dc:
    // 0x2f64dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f64e0:
    if (ctx->pc == 0x2F64E0u) {
        ctx->pc = 0x2F64E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F64DCu;
        // 0x2f64e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F64E4u;
        goto label_2f64e4;
    }
    ctx->pc = 0x2F64DCu;
    {
        const bool branch_taken_0x2f64dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F64E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F64DCu;
        // 0x2f64e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f64dc) {
            ctx->pc = 0x2F64ECu;
            goto label_2f64ec;
        }
    }
    ctx->pc = 0x2F64E4u;
label_2f64e4:
    // 0x2f64e4: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f64e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2f64e8:
    // 0x2f64e8: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2f64e8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f64ec:
    // 0x2f64ec: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
label_2f64f0:
    if (ctx->pc == 0x2F64F0u) {
        ctx->pc = 0x2F64F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F64ECu;
        // 0x2f64f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F64F4u;
        goto label_2f64f4;
    }
    ctx->pc = 0x2F64ECu;
    {
        const bool branch_taken_0x2f64ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F64F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F64ECu;
        // 0x2f64f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f64ec) {
            ctx->pc = 0x2F652Cu;
            goto label_2f652c;
        }
    }
    ctx->pc = 0x2F64F4u;
label_2f64f4:
    // 0x2f64f4: 0xc0ca38c  jal         func_328E30
label_2f64f8:
    if (ctx->pc == 0x2F64F8u) {
        ctx->pc = 0x2F64F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F64F4u;
        // 0x2f64f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F64FCu;
        goto label_2f64fc;
    }
    ctx->pc = 0x2F64F4u;
    SET_GPR_U32(ctx, 31, 0x2F64FCu);
    ctx->pc = 0x2F64F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F64F4u;
    // 0x2f64f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F64F4u, 0x2F64FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F64FCu;
label_2f64fc:
    // 0x2f64fc: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2f64fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2f6500:
    // 0x2f6500: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2f6504:
    if (ctx->pc == 0x2F6504u) {
        ctx->pc = 0x2F6508u;
        goto label_2f6508;
    }
    ctx->pc = 0x2F6500u;
    {
        const bool branch_taken_0x2f6500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f6500) {
            ctx->pc = 0x2F6514u;
            goto label_2f6514;
        }
    }
    ctx->pc = 0x2F6508u;
label_2f6508:
    // 0x2f6508: 0xc0ca3f4  jal         func_328FD0
label_2f650c:
    if (ctx->pc == 0x2F650Cu) {
        ctx->pc = 0x2F650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6508u;
        // 0x2f650c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6510u;
        goto label_2f6510;
    }
    ctx->pc = 0x2F6508u;
    SET_GPR_U32(ctx, 31, 0x2F6510u);
    ctx->pc = 0x2F650Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6508u;
    // 0x2f650c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F6508u, 0x2F6510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6510u;
label_2f6510:
    // 0x2f6510: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2f6510u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f6514:
    // 0x2f6514: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_2f6518:
    if (ctx->pc == 0x2F6518u) {
        ctx->pc = 0x2F6518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6514u;
        // 0x2f6518: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F651Cu;
        goto label_2f651c;
    }
    ctx->pc = 0x2F6514u;
    {
        const bool branch_taken_0x2f6514 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6514u;
        // 0x2f6518: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6514) {
            ctx->pc = 0x2F652Cu;
            goto label_2f652c;
        }
    }
    ctx->pc = 0x2F651Cu;
label_2f651c:
    // 0x2f651c: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x2f651cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2f6520:
    // 0x2f6520: 0x8c450034  lw          $a1, 0x34($v0)
    ctx->pc = 0x2f6520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_2f6524:
    // 0x2f6524: 0xc0c7ba0  jal         func_31EE80
label_2f6528:
    if (ctx->pc == 0x2F6528u) {
        ctx->pc = 0x2F6528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6524u;
        // 0x2f6528: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F652Cu;
        goto label_2f652c;
    }
    ctx->pc = 0x2F6524u;
    SET_GPR_U32(ctx, 31, 0x2F652Cu);
    ctx->pc = 0x2F6528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6524u;
    // 0x2f6528: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x2F6524u, 0x2F652Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F652Cu;
label_2f652c:
    // 0x2f652c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2f652cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2f6530:
    // 0x2f6530: 0xc0ca38c  jal         func_328E30
label_2f6534:
    if (ctx->pc == 0x2F6534u) {
        ctx->pc = 0x2F6534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6530u;
        // 0x2f6534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6538u;
        goto label_2f6538;
    }
    ctx->pc = 0x2F6530u;
    SET_GPR_U32(ctx, 31, 0x2F6538u);
    ctx->pc = 0x2F6534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6530u;
    // 0x2f6534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F6530u, 0x2F6538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6538u;
label_2f6538:
    // 0x2f6538: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2f6538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2f653c:
    // 0x2f653c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2f6540:
    if (ctx->pc == 0x2F6540u) {
        ctx->pc = 0x2F6540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F653Cu;
        // 0x2f6540: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6544u;
        goto label_2f6544;
    }
    ctx->pc = 0x2F653Cu;
    {
        const bool branch_taken_0x2f653c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F6540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F653Cu;
        // 0x2f6540: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f653c) {
            ctx->pc = 0x2F6550u;
            goto label_2f6550;
        }
    }
    ctx->pc = 0x2F6544u;
label_2f6544:
    // 0x2f6544: 0xc0ca3f4  jal         func_328FD0
label_2f6548:
    if (ctx->pc == 0x2F6548u) {
        ctx->pc = 0x2F6548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6544u;
        // 0x2f6548: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F654Cu;
        goto label_2f654c;
    }
    ctx->pc = 0x2F6544u;
    SET_GPR_U32(ctx, 31, 0x2F654Cu);
    ctx->pc = 0x2F6548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6544u;
    // 0x2f6548: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F6544u, 0x2F654Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F654Cu;
label_2f654c:
    // 0x2f654c: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2f654cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f6550:
    // 0x2f6550: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
label_2f6554:
    if (ctx->pc == 0x2F6554u) {
        ctx->pc = 0x2F6554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6550u;
        // 0x2f6554: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6558u;
        goto label_2f6558;
    }
    ctx->pc = 0x2F6550u;
    {
        const bool branch_taken_0x2f6550 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6550u;
        // 0x2f6554: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6550) {
            ctx->pc = 0x2F6574u;
            goto label_2f6574;
        }
    }
    ctx->pc = 0x2F6558u;
label_2f6558:
    // 0x2f6558: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f6558u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f655c:
    // 0x2f655c: 0x8c6230ec  lw          $v0, 0x30EC($v1)
    ctx->pc = 0x2f655cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12524)));
label_2f6560:
    // 0x2f6560: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f6560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f6564:
    // 0x2f6564: 0x40f809  jalr        $v0
label_2f6568:
    if (ctx->pc == 0x2F6568u) {
        ctx->pc = 0x2F6568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6564u;
        // 0x2f6568: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F656Cu;
        goto label_2f656c;
    }
    ctx->pc = 0x2F6564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F656Cu);
        ctx->pc = 0x2F6568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6564u;
        // 0x2f6568: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6564u, 0x2F656Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F656Cu;
label_2f656c:
    // 0x2f656c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2f656cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2f6570:
    // 0x2f6570: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x2f6570u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_2f6574:
    // 0x2f6574: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2f6574u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2f6578:
    // 0x2f6578: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x2f6578u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_2f657c:
    // 0x2f657c: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2f6580:
    if (ctx->pc == 0x2F6580u) {
        ctx->pc = 0x2F6580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F657Cu;
        // 0x2f6580: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6584u;
        goto label_2f6584;
    }
    ctx->pc = 0x2F657Cu;
    {
        const bool branch_taken_0x2f657c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F657Cu;
        // 0x2f6580: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f657c) {
            ctx->pc = 0x2F65E8u;
            goto label_2f65e8;
        }
    }
    ctx->pc = 0x2F6584u;
label_2f6584:
    // 0x2f6584: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f6584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f6588:
    // 0x2f6588: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2f6588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f658c:
    // 0x2f658c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f658cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f6590:
    // 0x2f6590: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f6590u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f6594:
    // 0x2f6594: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f6594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f6598:
    // 0x2f6598: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x2f6598u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_2f659c:
    // 0x2f659c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f659cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f65a0:
    // 0x2f65a0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f65a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f65a4:
    // 0x2f65a4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f65a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f65a8:
    // 0x2f65a8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f65a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f65ac:
    // 0x2f65ac: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f65b0:
    if (ctx->pc == 0x2F65B0u) {
        ctx->pc = 0x2F65B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F65ACu;
        // 0x2f65b0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F65B4u;
        goto label_2f65b4;
    }
    ctx->pc = 0x2F65ACu;
    {
        const bool branch_taken_0x2f65ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f65ac) {
            ctx->pc = 0x2F65B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F65ACu;
            // 0x2f65b0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F65C8u;
            goto label_2f65c8;
        }
    }
    ctx->pc = 0x2F65B4u;
label_2f65b4:
    // 0x2f65b4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f65b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f65b8:
    // 0x2f65b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f65b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f65bc:
    // 0x2f65bc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f65bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f65c0:
    // 0x2f65c0: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f65c4:
    if (ctx->pc == 0x2F65C4u) {
        ctx->pc = 0x2F65C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F65C0u;
        // 0x2f65c4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F65C8u;
        goto label_2f65c8;
    }
    ctx->pc = 0x2F65C0u;
    {
        const bool branch_taken_0x2f65c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F65C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F65C0u;
        // 0x2f65c4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f65c0) {
            ctx->pc = 0x2F65DCu;
            goto label_2f65dc;
        }
    }
    ctx->pc = 0x2F65C8u;
label_2f65c8:
    // 0x2f65c8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f65c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f65cc:
    // 0x2f65cc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f65ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f65d0:
    // 0x2f65d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f65d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f65d4:
    // 0x2f65d4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2f65d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2f65d8:
    // 0x2f65d8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2f65d8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2f65dc:
    // 0x2f65dc: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2f65dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2f65e0:
    // 0x2f65e0: 0x1000000e  b           . + 4 + (0xE << 2)
label_2f65e4:
    if (ctx->pc == 0x2F65E4u) {
        ctx->pc = 0x2F65E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F65E0u;
        // 0x2f65e4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F65E8u;
        goto label_2f65e8;
    }
    ctx->pc = 0x2F65E0u;
    {
        const bool branch_taken_0x2f65e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F65E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F65E0u;
        // 0x2f65e4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f65e0) {
            ctx->pc = 0x2F661Cu;
            goto label_2f661c;
        }
    }
    ctx->pc = 0x2F65E8u;
label_2f65e8:
    // 0x2f65e8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f65e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f65ec:
    // 0x2f65ec: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f65ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f65f0:
    // 0x2f65f0: 0x40f809  jalr        $v0
label_2f65f4:
    if (ctx->pc == 0x2F65F4u) {
        ctx->pc = 0x2F65F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F65F0u;
        // 0x2f65f4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F65F8u;
        goto label_2f65f8;
    }
    ctx->pc = 0x2F65F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F65F8u);
        ctx->pc = 0x2F65F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F65F0u;
        // 0x2f65f4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F65F0u, 0x2F65F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F65F8u;
label_2f65f8:
    // 0x2f65f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f65f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f65fc:
    // 0x2f65fc: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2f65fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2f6600:
    // 0x2f6600: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f6600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f6604:
    // 0x2f6604: 0xc0ca318  jal         func_328C60
label_2f6608:
    if (ctx->pc == 0x2F6608u) {
        ctx->pc = 0x2F6608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6604u;
        // 0x2f6608: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F660Cu;
        goto label_2f660c;
    }
    ctx->pc = 0x2F6604u;
    SET_GPR_U32(ctx, 31, 0x2F660Cu);
    ctx->pc = 0x2F6608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6604u;
    // 0x2f6608: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F6604u, 0x2F660Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F660Cu;
label_2f660c:
    // 0x2f660c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f660cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f6610:
    // 0x2f6610: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2f6610u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2f6614:
    // 0x2f6614: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2f6614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2f6618:
    // 0x2f6618: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2f6618u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2f661c:
    // 0x2f661c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f661cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f6620:
    // 0x2f6620: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f6620u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f6624:
    // 0x2f6624: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f6624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f6628:
    // 0x2f6628: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f6628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f662c:
    // 0x2f662c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f6630:
    if (ctx->pc == 0x2F6630u) {
        ctx->pc = 0x2F6630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F662Cu;
        // 0x2f6630: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6634u;
        goto label_2f6634;
    }
    ctx->pc = 0x2F662Cu;
    {
        const bool branch_taken_0x2f662c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F6630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F662Cu;
        // 0x2f6630: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f662c) {
            ctx->pc = 0x2F6648u;
            goto label_2f6648;
        }
    }
    ctx->pc = 0x2F6634u;
label_2f6634:
    // 0x2f6634: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f6634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f6638:
    // 0x2f6638: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f6638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f663c:
    // 0x2f663c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f663cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f6640:
    // 0x2f6640: 0xa0f809  jalr        $a1
label_2f6644:
    if (ctx->pc == 0x2F6644u) {
        ctx->pc = 0x2F6648u;
        goto label_2f6648;
    }
    ctx->pc = 0x2F6640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F6648u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6640u, 0x2F6648u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F6648u;
label_2f6648:
    // 0x2f6648: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2f6648u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f664c:
    // 0x2f664c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f664cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f6650:
    // 0x2f6650: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f6650u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f6654:
    // 0x2f6654: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f6654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2f6658:
    // 0x2f6658: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x2f6658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2f665c:
    // 0x2f665c: 0x3e00008  jr          $ra
label_2f6660:
    if (ctx->pc == 0x2F6660u) {
        ctx->pc = 0x2F6660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F665Cu;
        // 0x2f6660: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6664u;
        goto label_2f6664;
    }
    ctx->pc = 0x2F665Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F6660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F665Cu;
        // 0x2f6660: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F665Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6664u;
label_2f6664:
    // 0x2f6664: 0x0  nop
    ctx->pc = 0x2f6664u;
    // NOP
label_2f6668:
    // 0x2f6668: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x2f6668u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
label_2f666c:
    // 0x2f666c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f666cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2f6670:
    // 0x2f6670: 0x94a32cc8  lhu         $v1, 0x2CC8($a1)
    ctx->pc = 0x2f6670u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 11464)));
label_2f6674:
    // 0x2f6674: 0x24a22cc8  addiu       $v0, $a1, 0x2CC8
    ctx->pc = 0x2f6674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 11464));
label_2f6678:
    // 0x2f6678: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f6678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2f667c:
    // 0x2f667c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f667cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2f6680:
    // 0x2f6680: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2f6680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2f6684:
    // 0x2f6684: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f6684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2f6688:
    // 0x2f6688: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f6688u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f668c:
    // 0x2f668c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f668cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2f6690:
    // 0x2f6690: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x2f6690u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_2f6694:
    // 0x2f6694: 0xa4a32cc8  sh          $v1, 0x2CC8($a1)
    ctx->pc = 0x2f6694u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2f6698:
    // 0x2f6698: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2f6698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f669c:
    // 0x2f669c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f669cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_2f66a0:
    // 0x2f66a0: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2f66a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_2f66a4:
    // 0x2f66a4: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2f66a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_2f66a8:
    // 0x2f66a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_2f66ac:
    if (ctx->pc == 0x2F66ACu) {
        ctx->pc = 0x2F66ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66A8u;
        // 0x2f66ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F66B0u;
        goto label_2f66b0;
    }
    ctx->pc = 0x2F66A8u;
    {
        const bool branch_taken_0x2f66a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F66ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66A8u;
        // 0x2f66ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f66a8) {
            ctx->pc = 0x2F66B8u;
            goto label_2f66b8;
        }
    }
    ctx->pc = 0x2F66B0u;
label_2f66b0:
    // 0x2f66b0: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f66b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2f66b4:
    // 0x2f66b4: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2f66b4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f66b8:
    // 0x2f66b8: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
label_2f66bc:
    if (ctx->pc == 0x2F66BCu) {
        ctx->pc = 0x2F66BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66B8u;
        // 0x2f66bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F66C0u;
        goto label_2f66c0;
    }
    ctx->pc = 0x2F66B8u;
    {
        const bool branch_taken_0x2f66b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F66BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66B8u;
        // 0x2f66bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f66b8) {
            ctx->pc = 0x2F66F8u;
            goto label_2f66f8;
        }
    }
    ctx->pc = 0x2F66C0u;
label_2f66c0:
    // 0x2f66c0: 0xc0ca38c  jal         func_328E30
label_2f66c4:
    if (ctx->pc == 0x2F66C4u) {
        ctx->pc = 0x2F66C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66C0u;
        // 0x2f66c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F66C8u;
        goto label_2f66c8;
    }
    ctx->pc = 0x2F66C0u;
    SET_GPR_U32(ctx, 31, 0x2F66C8u);
    ctx->pc = 0x2F66C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F66C0u;
    // 0x2f66c4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F66C0u, 0x2F66C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F66C8u;
label_2f66c8:
    // 0x2f66c8: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2f66c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2f66cc:
    // 0x2f66cc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2f66d0:
    if (ctx->pc == 0x2F66D0u) {
        ctx->pc = 0x2F66D4u;
        goto label_2f66d4;
    }
    ctx->pc = 0x2F66CCu;
    {
        const bool branch_taken_0x2f66cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f66cc) {
            ctx->pc = 0x2F66E0u;
            goto label_2f66e0;
        }
    }
    ctx->pc = 0x2F66D4u;
label_2f66d4:
    // 0x2f66d4: 0xc0ca3f4  jal         func_328FD0
label_2f66d8:
    if (ctx->pc == 0x2F66D8u) {
        ctx->pc = 0x2F66D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66D4u;
        // 0x2f66d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F66DCu;
        goto label_2f66dc;
    }
    ctx->pc = 0x2F66D4u;
    SET_GPR_U32(ctx, 31, 0x2F66DCu);
    ctx->pc = 0x2F66D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F66D4u;
    // 0x2f66d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F66D4u, 0x2F66DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F66DCu;
label_2f66dc:
    // 0x2f66dc: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2f66dcu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f66e0:
    // 0x2f66e0: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_2f66e4:
    if (ctx->pc == 0x2F66E4u) {
        ctx->pc = 0x2F66E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66E0u;
        // 0x2f66e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F66E8u;
        goto label_2f66e8;
    }
    ctx->pc = 0x2F66E0u;
    {
        const bool branch_taken_0x2f66e0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F66E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66E0u;
        // 0x2f66e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f66e0) {
            ctx->pc = 0x2F66F8u;
            goto label_2f66f8;
        }
    }
    ctx->pc = 0x2F66E8u;
label_2f66e8:
    // 0x2f66e8: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x2f66e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2f66ec:
    // 0x2f66ec: 0x8c450034  lw          $a1, 0x34($v0)
    ctx->pc = 0x2f66ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_2f66f0:
    // 0x2f66f0: 0xc0c7ba0  jal         func_31EE80
label_2f66f4:
    if (ctx->pc == 0x2F66F4u) {
        ctx->pc = 0x2F66F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66F0u;
        // 0x2f66f4: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F66F8u;
        goto label_2f66f8;
    }
    ctx->pc = 0x2F66F0u;
    SET_GPR_U32(ctx, 31, 0x2F66F8u);
    ctx->pc = 0x2F66F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F66F0u;
    // 0x2f66f4: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x2F66F0u, 0x2F66F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F66F8u;
label_2f66f8:
    // 0x2f66f8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2f66f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2f66fc:
    // 0x2f66fc: 0xc0ca38c  jal         func_328E30
label_2f6700:
    if (ctx->pc == 0x2F6700u) {
        ctx->pc = 0x2F6700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F66FCu;
        // 0x2f6700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6704u;
        goto label_2f6704;
    }
    ctx->pc = 0x2F66FCu;
    SET_GPR_U32(ctx, 31, 0x2F6704u);
    ctx->pc = 0x2F6700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F66FCu;
    // 0x2f6700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F66FCu, 0x2F6704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6704u;
label_2f6704:
    // 0x2f6704: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2f6704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2f6708:
    // 0x2f6708: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_2f670c:
    if (ctx->pc == 0x2F670Cu) {
        ctx->pc = 0x2F670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6708u;
        // 0x2f670c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6710u;
        goto label_2f6710;
    }
    ctx->pc = 0x2F6708u;
    {
        const bool branch_taken_0x2f6708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F670Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6708u;
        // 0x2f670c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6708) {
            ctx->pc = 0x2F671Cu;
            goto label_2f671c;
        }
    }
    ctx->pc = 0x2F6710u;
label_2f6710:
    // 0x2f6710: 0xc0ca3f4  jal         func_328FD0
label_2f6714:
    if (ctx->pc == 0x2F6714u) {
        ctx->pc = 0x2F6714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6710u;
        // 0x2f6714: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6718u;
        goto label_2f6718;
    }
    ctx->pc = 0x2F6710u;
    SET_GPR_U32(ctx, 31, 0x2F6718u);
    ctx->pc = 0x2F6714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6710u;
    // 0x2f6714: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F6710u, 0x2F6718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6718u;
label_2f6718:
    // 0x2f6718: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2f6718u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f671c:
    // 0x2f671c: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
label_2f6720:
    if (ctx->pc == 0x2F6720u) {
        ctx->pc = 0x2F6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F671Cu;
        // 0x2f6720: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6724u;
        goto label_2f6724;
    }
    ctx->pc = 0x2F671Cu;
    {
        const bool branch_taken_0x2f671c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F671Cu;
        // 0x2f6720: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f671c) {
            ctx->pc = 0x2F6740u;
            goto label_2f6740;
        }
    }
    ctx->pc = 0x2F6724u;
label_2f6724:
    // 0x2f6724: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f6724u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f6728:
    // 0x2f6728: 0x8c6230f0  lw          $v0, 0x30F0($v1)
    ctx->pc = 0x2f6728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12528)));
label_2f672c:
    // 0x2f672c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f672cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f6730:
    // 0x2f6730: 0x40f809  jalr        $v0
label_2f6734:
    if (ctx->pc == 0x2F6734u) {
        ctx->pc = 0x2F6734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6730u;
        // 0x2f6734: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6738u;
        goto label_2f6738;
    }
    ctx->pc = 0x2F6730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F6738u);
        ctx->pc = 0x2F6734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6730u;
        // 0x2f6734: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6730u, 0x2F6738u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F6738u;
label_2f6738:
    // 0x2f6738: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2f6738u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2f673c:
    // 0x2f673c: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x2f673cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_2f6740:
    // 0x2f6740: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2f6740u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2f6744:
    // 0x2f6744: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x2f6744u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_2f6748:
    // 0x2f6748: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2f674c:
    if (ctx->pc == 0x2F674Cu) {
        ctx->pc = 0x2F674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6748u;
        // 0x2f674c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6750u;
        goto label_2f6750;
    }
    ctx->pc = 0x2F6748u;
    {
        const bool branch_taken_0x2f6748 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6748u;
        // 0x2f674c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6748) {
            ctx->pc = 0x2F67B4u;
            goto label_2f67b4;
        }
    }
    ctx->pc = 0x2F6750u;
label_2f6750:
    // 0x2f6750: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f6750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f6754:
    // 0x2f6754: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2f6754u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f6758:
    // 0x2f6758: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f6758u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f675c:
    // 0x2f675c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f675cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f6760:
    // 0x2f6760: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f6760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f6764:
    // 0x2f6764: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x2f6764u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_2f6768:
    // 0x2f6768: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f6768u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f676c:
    // 0x2f676c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f676cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f6770:
    // 0x2f6770: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f6770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f6774:
    // 0x2f6774: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f6774u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f6778:
    // 0x2f6778: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f677c:
    if (ctx->pc == 0x2F677Cu) {
        ctx->pc = 0x2F677Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6778u;
        // 0x2f677c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6780u;
        goto label_2f6780;
    }
    ctx->pc = 0x2F6778u;
    {
        const bool branch_taken_0x2f6778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f6778) {
            ctx->pc = 0x2F677Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6778u;
            // 0x2f677c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6794u;
            goto label_2f6794;
        }
    }
    ctx->pc = 0x2F6780u;
label_2f6780:
    // 0x2f6780: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f6780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f6784:
    // 0x2f6784: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f6784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f6788:
    // 0x2f6788: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f6788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f678c:
    // 0x2f678c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f6790:
    if (ctx->pc == 0x2F6790u) {
        ctx->pc = 0x2F6790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F678Cu;
        // 0x2f6790: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6794u;
        goto label_2f6794;
    }
    ctx->pc = 0x2F678Cu;
    {
        const bool branch_taken_0x2f678c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F678Cu;
        // 0x2f6790: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f678c) {
            ctx->pc = 0x2F67A8u;
            goto label_2f67a8;
        }
    }
    ctx->pc = 0x2F6794u;
label_2f6794:
    // 0x2f6794: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f6794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f6798:
    // 0x2f6798: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f6798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f679c:
    // 0x2f679c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f679cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f67a0:
    // 0x2f67a0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2f67a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2f67a4:
    // 0x2f67a4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2f67a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2f67a8:
    // 0x2f67a8: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2f67a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2f67ac:
    // 0x2f67ac: 0x1000000e  b           . + 4 + (0xE << 2)
label_2f67b0:
    if (ctx->pc == 0x2F67B0u) {
        ctx->pc = 0x2F67B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F67ACu;
        // 0x2f67b0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F67B4u;
        goto label_2f67b4;
    }
    ctx->pc = 0x2F67ACu;
    {
        const bool branch_taken_0x2f67ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F67B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F67ACu;
        // 0x2f67b0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f67ac) {
            ctx->pc = 0x2F67E8u;
            goto label_2f67e8;
        }
    }
    ctx->pc = 0x2F67B4u;
label_2f67b4:
    // 0x2f67b4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f67b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f67b8:
    // 0x2f67b8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f67b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f67bc:
    // 0x2f67bc: 0x40f809  jalr        $v0
label_2f67c0:
    if (ctx->pc == 0x2F67C0u) {
        ctx->pc = 0x2F67C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F67BCu;
        // 0x2f67c0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F67C4u;
        goto label_2f67c4;
    }
    ctx->pc = 0x2F67BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F67C4u);
        ctx->pc = 0x2F67C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F67BCu;
        // 0x2f67c0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F67BCu, 0x2F67C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F67C4u;
label_2f67c4:
    // 0x2f67c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f67c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f67c8:
    // 0x2f67c8: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2f67c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2f67cc:
    // 0x2f67cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f67ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f67d0:
    // 0x2f67d0: 0xc0ca318  jal         func_328C60
label_2f67d4:
    if (ctx->pc == 0x2F67D4u) {
        ctx->pc = 0x2F67D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F67D0u;
        // 0x2f67d4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F67D8u;
        goto label_2f67d8;
    }
    ctx->pc = 0x2F67D0u;
    SET_GPR_U32(ctx, 31, 0x2F67D8u);
    ctx->pc = 0x2F67D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F67D0u;
    // 0x2f67d4: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2F67D0u, 0x2F67D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F67D8u;
label_2f67d8:
    // 0x2f67d8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2f67d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2f67dc:
    // 0x2f67dc: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x2f67dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_2f67e0:
    // 0x2f67e0: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x2f67e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_2f67e4:
    // 0x2f67e4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2f67e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2f67e8:
    // 0x2f67e8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f67e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f67ec:
    // 0x2f67ec: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f67ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f67f0:
    // 0x2f67f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f67f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f67f4:
    // 0x2f67f4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f67f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f67f8:
    // 0x2f67f8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f67fc:
    if (ctx->pc == 0x2F67FCu) {
        ctx->pc = 0x2F67FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F67F8u;
        // 0x2f67fc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6800u;
        goto label_2f6800;
    }
    ctx->pc = 0x2F67F8u;
    {
        const bool branch_taken_0x2f67f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F67FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F67F8u;
        // 0x2f67fc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f67f8) {
            ctx->pc = 0x2F6814u;
            goto label_2f6814;
        }
    }
    ctx->pc = 0x2F6800u;
label_2f6800:
    // 0x2f6800: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f6800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f6804:
    // 0x2f6804: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f6804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f6808:
    // 0x2f6808: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f6808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f680c:
    // 0x2f680c: 0xa0f809  jalr        $a1
label_2f6810:
    if (ctx->pc == 0x2F6810u) {
        ctx->pc = 0x2F6814u;
        goto label_2f6814;
    }
    ctx->pc = 0x2F680Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F6814u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F680Cu, 0x2F6814u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F6814u;
label_2f6814:
    // 0x2f6814: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2f6814u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f6818:
    // 0x2f6818: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f6818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f681c:
    // 0x2f681c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f681cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f6820:
    // 0x2f6820: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f6820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2f6824:
    // 0x2f6824: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x2f6824u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2f6828:
    // 0x2f6828: 0x3e00008  jr          $ra
label_2f682c:
    if (ctx->pc == 0x2F682Cu) {
        ctx->pc = 0x2F682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6828u;
        // 0x2f682c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F6830u;
        goto label_fallthrough_0x2f6828;
    }
    ctx->pc = 0x2F6828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6828u;
        // 0x2f682c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f6828:
    ctx->pc = 0x2F6830u;
}
