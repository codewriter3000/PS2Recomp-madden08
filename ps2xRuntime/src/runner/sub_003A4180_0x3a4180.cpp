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

// Function: sub_003A4180
// Address: 0x3a4180 - 0x3a4958
void sub_003A4180_0x3a4180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A4180_0x3a4180");
#endif

    switch (ctx->pc) {
        case 0x3a4180u: goto label_3a4180;
        case 0x3a4184u: goto label_3a4184;
        case 0x3a4188u: goto label_3a4188;
        case 0x3a418cu: goto label_3a418c;
        case 0x3a4190u: goto label_3a4190;
        case 0x3a4194u: goto label_3a4194;
        case 0x3a4198u: goto label_3a4198;
        case 0x3a419cu: goto label_3a419c;
        case 0x3a41a0u: goto label_3a41a0;
        case 0x3a41a4u: goto label_3a41a4;
        case 0x3a41a8u: goto label_3a41a8;
        case 0x3a41acu: goto label_3a41ac;
        case 0x3a41b0u: goto label_3a41b0;
        case 0x3a41b4u: goto label_3a41b4;
        case 0x3a41b8u: goto label_3a41b8;
        case 0x3a41bcu: goto label_3a41bc;
        case 0x3a41c0u: goto label_3a41c0;
        case 0x3a41c4u: goto label_3a41c4;
        case 0x3a41c8u: goto label_3a41c8;
        case 0x3a41ccu: goto label_3a41cc;
        case 0x3a41d0u: goto label_3a41d0;
        case 0x3a41d4u: goto label_3a41d4;
        case 0x3a41d8u: goto label_3a41d8;
        case 0x3a41dcu: goto label_3a41dc;
        case 0x3a41e0u: goto label_3a41e0;
        case 0x3a41e4u: goto label_3a41e4;
        case 0x3a41e8u: goto label_3a41e8;
        case 0x3a41ecu: goto label_3a41ec;
        case 0x3a41f0u: goto label_3a41f0;
        case 0x3a41f4u: goto label_3a41f4;
        case 0x3a41f8u: goto label_3a41f8;
        case 0x3a41fcu: goto label_3a41fc;
        case 0x3a4200u: goto label_3a4200;
        case 0x3a4204u: goto label_3a4204;
        case 0x3a4208u: goto label_3a4208;
        case 0x3a420cu: goto label_3a420c;
        case 0x3a4210u: goto label_3a4210;
        case 0x3a4214u: goto label_3a4214;
        case 0x3a4218u: goto label_3a4218;
        case 0x3a421cu: goto label_3a421c;
        case 0x3a4220u: goto label_3a4220;
        case 0x3a4224u: goto label_3a4224;
        case 0x3a4228u: goto label_3a4228;
        case 0x3a422cu: goto label_3a422c;
        case 0x3a4230u: goto label_3a4230;
        case 0x3a4234u: goto label_3a4234;
        case 0x3a4238u: goto label_3a4238;
        case 0x3a423cu: goto label_3a423c;
        case 0x3a4240u: goto label_3a4240;
        case 0x3a4244u: goto label_3a4244;
        case 0x3a4248u: goto label_3a4248;
        case 0x3a424cu: goto label_3a424c;
        case 0x3a4250u: goto label_3a4250;
        case 0x3a4254u: goto label_3a4254;
        case 0x3a4258u: goto label_3a4258;
        case 0x3a425cu: goto label_3a425c;
        case 0x3a4260u: goto label_3a4260;
        case 0x3a4264u: goto label_3a4264;
        case 0x3a4268u: goto label_3a4268;
        case 0x3a426cu: goto label_3a426c;
        case 0x3a4270u: goto label_3a4270;
        case 0x3a4274u: goto label_3a4274;
        case 0x3a4278u: goto label_3a4278;
        case 0x3a427cu: goto label_3a427c;
        case 0x3a4280u: goto label_3a4280;
        case 0x3a4284u: goto label_3a4284;
        case 0x3a4288u: goto label_3a4288;
        case 0x3a428cu: goto label_3a428c;
        case 0x3a4290u: goto label_3a4290;
        case 0x3a4294u: goto label_3a4294;
        case 0x3a4298u: goto label_3a4298;
        case 0x3a429cu: goto label_3a429c;
        case 0x3a42a0u: goto label_3a42a0;
        case 0x3a42a4u: goto label_3a42a4;
        case 0x3a42a8u: goto label_3a42a8;
        case 0x3a42acu: goto label_3a42ac;
        case 0x3a42b0u: goto label_3a42b0;
        case 0x3a42b4u: goto label_3a42b4;
        case 0x3a42b8u: goto label_3a42b8;
        case 0x3a42bcu: goto label_3a42bc;
        case 0x3a42c0u: goto label_3a42c0;
        case 0x3a42c4u: goto label_3a42c4;
        case 0x3a42c8u: goto label_3a42c8;
        case 0x3a42ccu: goto label_3a42cc;
        case 0x3a42d0u: goto label_3a42d0;
        case 0x3a42d4u: goto label_3a42d4;
        case 0x3a42d8u: goto label_3a42d8;
        case 0x3a42dcu: goto label_3a42dc;
        case 0x3a42e0u: goto label_3a42e0;
        case 0x3a42e4u: goto label_3a42e4;
        case 0x3a42e8u: goto label_3a42e8;
        case 0x3a42ecu: goto label_3a42ec;
        case 0x3a42f0u: goto label_3a42f0;
        case 0x3a42f4u: goto label_3a42f4;
        case 0x3a42f8u: goto label_3a42f8;
        case 0x3a42fcu: goto label_3a42fc;
        case 0x3a4300u: goto label_3a4300;
        case 0x3a4304u: goto label_3a4304;
        case 0x3a4308u: goto label_3a4308;
        case 0x3a430cu: goto label_3a430c;
        case 0x3a4310u: goto label_3a4310;
        case 0x3a4314u: goto label_3a4314;
        case 0x3a4318u: goto label_3a4318;
        case 0x3a431cu: goto label_3a431c;
        case 0x3a4320u: goto label_3a4320;
        case 0x3a4324u: goto label_3a4324;
        case 0x3a4328u: goto label_3a4328;
        case 0x3a432cu: goto label_3a432c;
        case 0x3a4330u: goto label_3a4330;
        case 0x3a4334u: goto label_3a4334;
        case 0x3a4338u: goto label_3a4338;
        case 0x3a433cu: goto label_3a433c;
        case 0x3a4340u: goto label_3a4340;
        case 0x3a4344u: goto label_3a4344;
        case 0x3a4348u: goto label_3a4348;
        case 0x3a434cu: goto label_3a434c;
        case 0x3a4350u: goto label_3a4350;
        case 0x3a4354u: goto label_3a4354;
        case 0x3a4358u: goto label_3a4358;
        case 0x3a435cu: goto label_3a435c;
        case 0x3a4360u: goto label_3a4360;
        case 0x3a4364u: goto label_3a4364;
        case 0x3a4368u: goto label_3a4368;
        case 0x3a436cu: goto label_3a436c;
        case 0x3a4370u: goto label_3a4370;
        case 0x3a4374u: goto label_3a4374;
        case 0x3a4378u: goto label_3a4378;
        case 0x3a437cu: goto label_3a437c;
        case 0x3a4380u: goto label_3a4380;
        case 0x3a4384u: goto label_3a4384;
        case 0x3a4388u: goto label_3a4388;
        case 0x3a438cu: goto label_3a438c;
        case 0x3a4390u: goto label_3a4390;
        case 0x3a4394u: goto label_3a4394;
        case 0x3a4398u: goto label_3a4398;
        case 0x3a439cu: goto label_3a439c;
        case 0x3a43a0u: goto label_3a43a0;
        case 0x3a43a4u: goto label_3a43a4;
        case 0x3a43a8u: goto label_3a43a8;
        case 0x3a43acu: goto label_3a43ac;
        case 0x3a43b0u: goto label_3a43b0;
        case 0x3a43b4u: goto label_3a43b4;
        case 0x3a43b8u: goto label_3a43b8;
        case 0x3a43bcu: goto label_3a43bc;
        case 0x3a43c0u: goto label_3a43c0;
        case 0x3a43c4u: goto label_3a43c4;
        case 0x3a43c8u: goto label_3a43c8;
        case 0x3a43ccu: goto label_3a43cc;
        case 0x3a43d0u: goto label_3a43d0;
        case 0x3a43d4u: goto label_3a43d4;
        case 0x3a43d8u: goto label_3a43d8;
        case 0x3a43dcu: goto label_3a43dc;
        case 0x3a43e0u: goto label_3a43e0;
        case 0x3a43e4u: goto label_3a43e4;
        case 0x3a43e8u: goto label_3a43e8;
        case 0x3a43ecu: goto label_3a43ec;
        case 0x3a43f0u: goto label_3a43f0;
        case 0x3a43f4u: goto label_3a43f4;
        case 0x3a43f8u: goto label_3a43f8;
        case 0x3a43fcu: goto label_3a43fc;
        case 0x3a4400u: goto label_3a4400;
        case 0x3a4404u: goto label_3a4404;
        case 0x3a4408u: goto label_3a4408;
        case 0x3a440cu: goto label_3a440c;
        case 0x3a4410u: goto label_3a4410;
        case 0x3a4414u: goto label_3a4414;
        case 0x3a4418u: goto label_3a4418;
        case 0x3a441cu: goto label_3a441c;
        case 0x3a4420u: goto label_3a4420;
        case 0x3a4424u: goto label_3a4424;
        case 0x3a4428u: goto label_3a4428;
        case 0x3a442cu: goto label_3a442c;
        case 0x3a4430u: goto label_3a4430;
        case 0x3a4434u: goto label_3a4434;
        case 0x3a4438u: goto label_3a4438;
        case 0x3a443cu: goto label_3a443c;
        case 0x3a4440u: goto label_3a4440;
        case 0x3a4444u: goto label_3a4444;
        case 0x3a4448u: goto label_3a4448;
        case 0x3a444cu: goto label_3a444c;
        case 0x3a4450u: goto label_3a4450;
        case 0x3a4454u: goto label_3a4454;
        case 0x3a4458u: goto label_3a4458;
        case 0x3a445cu: goto label_3a445c;
        case 0x3a4460u: goto label_3a4460;
        case 0x3a4464u: goto label_3a4464;
        case 0x3a4468u: goto label_3a4468;
        case 0x3a446cu: goto label_3a446c;
        case 0x3a4470u: goto label_3a4470;
        case 0x3a4474u: goto label_3a4474;
        case 0x3a4478u: goto label_3a4478;
        case 0x3a447cu: goto label_3a447c;
        case 0x3a4480u: goto label_3a4480;
        case 0x3a4484u: goto label_3a4484;
        case 0x3a4488u: goto label_3a4488;
        case 0x3a448cu: goto label_3a448c;
        case 0x3a4490u: goto label_3a4490;
        case 0x3a4494u: goto label_3a4494;
        case 0x3a4498u: goto label_3a4498;
        case 0x3a449cu: goto label_3a449c;
        case 0x3a44a0u: goto label_3a44a0;
        case 0x3a44a4u: goto label_3a44a4;
        case 0x3a44a8u: goto label_3a44a8;
        case 0x3a44acu: goto label_3a44ac;
        case 0x3a44b0u: goto label_3a44b0;
        case 0x3a44b4u: goto label_3a44b4;
        case 0x3a44b8u: goto label_3a44b8;
        case 0x3a44bcu: goto label_3a44bc;
        case 0x3a44c0u: goto label_3a44c0;
        case 0x3a44c4u: goto label_3a44c4;
        case 0x3a44c8u: goto label_3a44c8;
        case 0x3a44ccu: goto label_3a44cc;
        case 0x3a44d0u: goto label_3a44d0;
        case 0x3a44d4u: goto label_3a44d4;
        case 0x3a44d8u: goto label_3a44d8;
        case 0x3a44dcu: goto label_3a44dc;
        case 0x3a44e0u: goto label_3a44e0;
        case 0x3a44e4u: goto label_3a44e4;
        case 0x3a44e8u: goto label_3a44e8;
        case 0x3a44ecu: goto label_3a44ec;
        case 0x3a44f0u: goto label_3a44f0;
        case 0x3a44f4u: goto label_3a44f4;
        case 0x3a44f8u: goto label_3a44f8;
        case 0x3a44fcu: goto label_3a44fc;
        case 0x3a4500u: goto label_3a4500;
        case 0x3a4504u: goto label_3a4504;
        case 0x3a4508u: goto label_3a4508;
        case 0x3a450cu: goto label_3a450c;
        case 0x3a4510u: goto label_3a4510;
        case 0x3a4514u: goto label_3a4514;
        case 0x3a4518u: goto label_3a4518;
        case 0x3a451cu: goto label_3a451c;
        case 0x3a4520u: goto label_3a4520;
        case 0x3a4524u: goto label_3a4524;
        case 0x3a4528u: goto label_3a4528;
        case 0x3a452cu: goto label_3a452c;
        case 0x3a4530u: goto label_3a4530;
        case 0x3a4534u: goto label_3a4534;
        case 0x3a4538u: goto label_3a4538;
        case 0x3a453cu: goto label_3a453c;
        case 0x3a4540u: goto label_3a4540;
        case 0x3a4544u: goto label_3a4544;
        case 0x3a4548u: goto label_3a4548;
        case 0x3a454cu: goto label_3a454c;
        case 0x3a4550u: goto label_3a4550;
        case 0x3a4554u: goto label_3a4554;
        case 0x3a4558u: goto label_3a4558;
        case 0x3a455cu: goto label_3a455c;
        case 0x3a4560u: goto label_3a4560;
        case 0x3a4564u: goto label_3a4564;
        case 0x3a4568u: goto label_3a4568;
        case 0x3a456cu: goto label_3a456c;
        case 0x3a4570u: goto label_3a4570;
        case 0x3a4574u: goto label_3a4574;
        case 0x3a4578u: goto label_3a4578;
        case 0x3a457cu: goto label_3a457c;
        case 0x3a4580u: goto label_3a4580;
        case 0x3a4584u: goto label_3a4584;
        case 0x3a4588u: goto label_3a4588;
        case 0x3a458cu: goto label_3a458c;
        case 0x3a4590u: goto label_3a4590;
        case 0x3a4594u: goto label_3a4594;
        case 0x3a4598u: goto label_3a4598;
        case 0x3a459cu: goto label_3a459c;
        case 0x3a45a0u: goto label_3a45a0;
        case 0x3a45a4u: goto label_3a45a4;
        case 0x3a45a8u: goto label_3a45a8;
        case 0x3a45acu: goto label_3a45ac;
        case 0x3a45b0u: goto label_3a45b0;
        case 0x3a45b4u: goto label_3a45b4;
        case 0x3a45b8u: goto label_3a45b8;
        case 0x3a45bcu: goto label_3a45bc;
        case 0x3a45c0u: goto label_3a45c0;
        case 0x3a45c4u: goto label_3a45c4;
        case 0x3a45c8u: goto label_3a45c8;
        case 0x3a45ccu: goto label_3a45cc;
        case 0x3a45d0u: goto label_3a45d0;
        case 0x3a45d4u: goto label_3a45d4;
        case 0x3a45d8u: goto label_3a45d8;
        case 0x3a45dcu: goto label_3a45dc;
        case 0x3a45e0u: goto label_3a45e0;
        case 0x3a45e4u: goto label_3a45e4;
        case 0x3a45e8u: goto label_3a45e8;
        case 0x3a45ecu: goto label_3a45ec;
        case 0x3a45f0u: goto label_3a45f0;
        case 0x3a45f4u: goto label_3a45f4;
        case 0x3a45f8u: goto label_3a45f8;
        case 0x3a45fcu: goto label_3a45fc;
        case 0x3a4600u: goto label_3a4600;
        case 0x3a4604u: goto label_3a4604;
        case 0x3a4608u: goto label_3a4608;
        case 0x3a460cu: goto label_3a460c;
        case 0x3a4610u: goto label_3a4610;
        case 0x3a4614u: goto label_3a4614;
        case 0x3a4618u: goto label_3a4618;
        case 0x3a461cu: goto label_3a461c;
        case 0x3a4620u: goto label_3a4620;
        case 0x3a4624u: goto label_3a4624;
        case 0x3a4628u: goto label_3a4628;
        case 0x3a462cu: goto label_3a462c;
        case 0x3a4630u: goto label_3a4630;
        case 0x3a4634u: goto label_3a4634;
        case 0x3a4638u: goto label_3a4638;
        case 0x3a463cu: goto label_3a463c;
        case 0x3a4640u: goto label_3a4640;
        case 0x3a4644u: goto label_3a4644;
        case 0x3a4648u: goto label_3a4648;
        case 0x3a464cu: goto label_3a464c;
        case 0x3a4650u: goto label_3a4650;
        case 0x3a4654u: goto label_3a4654;
        case 0x3a4658u: goto label_3a4658;
        case 0x3a465cu: goto label_3a465c;
        case 0x3a4660u: goto label_3a4660;
        case 0x3a4664u: goto label_3a4664;
        case 0x3a4668u: goto label_3a4668;
        case 0x3a466cu: goto label_3a466c;
        case 0x3a4670u: goto label_3a4670;
        case 0x3a4674u: goto label_3a4674;
        case 0x3a4678u: goto label_3a4678;
        case 0x3a467cu: goto label_3a467c;
        case 0x3a4680u: goto label_3a4680;
        case 0x3a4684u: goto label_3a4684;
        case 0x3a4688u: goto label_3a4688;
        case 0x3a468cu: goto label_3a468c;
        case 0x3a4690u: goto label_3a4690;
        case 0x3a4694u: goto label_3a4694;
        case 0x3a4698u: goto label_3a4698;
        case 0x3a469cu: goto label_3a469c;
        case 0x3a46a0u: goto label_3a46a0;
        case 0x3a46a4u: goto label_3a46a4;
        case 0x3a46a8u: goto label_3a46a8;
        case 0x3a46acu: goto label_3a46ac;
        case 0x3a46b0u: goto label_3a46b0;
        case 0x3a46b4u: goto label_3a46b4;
        case 0x3a46b8u: goto label_3a46b8;
        case 0x3a46bcu: goto label_3a46bc;
        case 0x3a46c0u: goto label_3a46c0;
        case 0x3a46c4u: goto label_3a46c4;
        case 0x3a46c8u: goto label_3a46c8;
        case 0x3a46ccu: goto label_3a46cc;
        case 0x3a46d0u: goto label_3a46d0;
        case 0x3a46d4u: goto label_3a46d4;
        case 0x3a46d8u: goto label_3a46d8;
        case 0x3a46dcu: goto label_3a46dc;
        case 0x3a46e0u: goto label_3a46e0;
        case 0x3a46e4u: goto label_3a46e4;
        case 0x3a46e8u: goto label_3a46e8;
        case 0x3a46ecu: goto label_3a46ec;
        case 0x3a46f0u: goto label_3a46f0;
        case 0x3a46f4u: goto label_3a46f4;
        case 0x3a46f8u: goto label_3a46f8;
        case 0x3a46fcu: goto label_3a46fc;
        case 0x3a4700u: goto label_3a4700;
        case 0x3a4704u: goto label_3a4704;
        case 0x3a4708u: goto label_3a4708;
        case 0x3a470cu: goto label_3a470c;
        case 0x3a4710u: goto label_3a4710;
        case 0x3a4714u: goto label_3a4714;
        case 0x3a4718u: goto label_3a4718;
        case 0x3a471cu: goto label_3a471c;
        case 0x3a4720u: goto label_3a4720;
        case 0x3a4724u: goto label_3a4724;
        case 0x3a4728u: goto label_3a4728;
        case 0x3a472cu: goto label_3a472c;
        case 0x3a4730u: goto label_3a4730;
        case 0x3a4734u: goto label_3a4734;
        case 0x3a4738u: goto label_3a4738;
        case 0x3a473cu: goto label_3a473c;
        case 0x3a4740u: goto label_3a4740;
        case 0x3a4744u: goto label_3a4744;
        case 0x3a4748u: goto label_3a4748;
        case 0x3a474cu: goto label_3a474c;
        case 0x3a4750u: goto label_3a4750;
        case 0x3a4754u: goto label_3a4754;
        case 0x3a4758u: goto label_3a4758;
        case 0x3a475cu: goto label_3a475c;
        case 0x3a4760u: goto label_3a4760;
        case 0x3a4764u: goto label_3a4764;
        case 0x3a4768u: goto label_3a4768;
        case 0x3a476cu: goto label_3a476c;
        case 0x3a4770u: goto label_3a4770;
        case 0x3a4774u: goto label_3a4774;
        case 0x3a4778u: goto label_3a4778;
        case 0x3a477cu: goto label_3a477c;
        case 0x3a4780u: goto label_3a4780;
        case 0x3a4784u: goto label_3a4784;
        case 0x3a4788u: goto label_3a4788;
        case 0x3a478cu: goto label_3a478c;
        case 0x3a4790u: goto label_3a4790;
        case 0x3a4794u: goto label_3a4794;
        case 0x3a4798u: goto label_3a4798;
        case 0x3a479cu: goto label_3a479c;
        case 0x3a47a0u: goto label_3a47a0;
        case 0x3a47a4u: goto label_3a47a4;
        case 0x3a47a8u: goto label_3a47a8;
        case 0x3a47acu: goto label_3a47ac;
        case 0x3a47b0u: goto label_3a47b0;
        case 0x3a47b4u: goto label_3a47b4;
        case 0x3a47b8u: goto label_3a47b8;
        case 0x3a47bcu: goto label_3a47bc;
        case 0x3a47c0u: goto label_3a47c0;
        case 0x3a47c4u: goto label_3a47c4;
        case 0x3a47c8u: goto label_3a47c8;
        case 0x3a47ccu: goto label_3a47cc;
        case 0x3a47d0u: goto label_3a47d0;
        case 0x3a47d4u: goto label_3a47d4;
        case 0x3a47d8u: goto label_3a47d8;
        case 0x3a47dcu: goto label_3a47dc;
        case 0x3a47e0u: goto label_3a47e0;
        case 0x3a47e4u: goto label_3a47e4;
        case 0x3a47e8u: goto label_3a47e8;
        case 0x3a47ecu: goto label_3a47ec;
        case 0x3a47f0u: goto label_3a47f0;
        case 0x3a47f4u: goto label_3a47f4;
        case 0x3a47f8u: goto label_3a47f8;
        case 0x3a47fcu: goto label_3a47fc;
        case 0x3a4800u: goto label_3a4800;
        case 0x3a4804u: goto label_3a4804;
        case 0x3a4808u: goto label_3a4808;
        case 0x3a480cu: goto label_3a480c;
        case 0x3a4810u: goto label_3a4810;
        case 0x3a4814u: goto label_3a4814;
        case 0x3a4818u: goto label_3a4818;
        case 0x3a481cu: goto label_3a481c;
        case 0x3a4820u: goto label_3a4820;
        case 0x3a4824u: goto label_3a4824;
        case 0x3a4828u: goto label_3a4828;
        case 0x3a482cu: goto label_3a482c;
        case 0x3a4830u: goto label_3a4830;
        case 0x3a4834u: goto label_3a4834;
        case 0x3a4838u: goto label_3a4838;
        case 0x3a483cu: goto label_3a483c;
        case 0x3a4840u: goto label_3a4840;
        case 0x3a4844u: goto label_3a4844;
        case 0x3a4848u: goto label_3a4848;
        case 0x3a484cu: goto label_3a484c;
        case 0x3a4850u: goto label_3a4850;
        case 0x3a4854u: goto label_3a4854;
        case 0x3a4858u: goto label_3a4858;
        case 0x3a485cu: goto label_3a485c;
        case 0x3a4860u: goto label_3a4860;
        case 0x3a4864u: goto label_3a4864;
        case 0x3a4868u: goto label_3a4868;
        case 0x3a486cu: goto label_3a486c;
        case 0x3a4870u: goto label_3a4870;
        case 0x3a4874u: goto label_3a4874;
        case 0x3a4878u: goto label_3a4878;
        case 0x3a487cu: goto label_3a487c;
        case 0x3a4880u: goto label_3a4880;
        case 0x3a4884u: goto label_3a4884;
        case 0x3a4888u: goto label_3a4888;
        case 0x3a488cu: goto label_3a488c;
        case 0x3a4890u: goto label_3a4890;
        case 0x3a4894u: goto label_3a4894;
        case 0x3a4898u: goto label_3a4898;
        case 0x3a489cu: goto label_3a489c;
        case 0x3a48a0u: goto label_3a48a0;
        case 0x3a48a4u: goto label_3a48a4;
        case 0x3a48a8u: goto label_3a48a8;
        case 0x3a48acu: goto label_3a48ac;
        case 0x3a48b0u: goto label_3a48b0;
        case 0x3a48b4u: goto label_3a48b4;
        case 0x3a48b8u: goto label_3a48b8;
        case 0x3a48bcu: goto label_3a48bc;
        case 0x3a48c0u: goto label_3a48c0;
        case 0x3a48c4u: goto label_3a48c4;
        case 0x3a48c8u: goto label_3a48c8;
        case 0x3a48ccu: goto label_3a48cc;
        case 0x3a48d0u: goto label_3a48d0;
        case 0x3a48d4u: goto label_3a48d4;
        case 0x3a48d8u: goto label_3a48d8;
        case 0x3a48dcu: goto label_3a48dc;
        case 0x3a48e0u: goto label_3a48e0;
        case 0x3a48e4u: goto label_3a48e4;
        case 0x3a48e8u: goto label_3a48e8;
        case 0x3a48ecu: goto label_3a48ec;
        case 0x3a48f0u: goto label_3a48f0;
        case 0x3a48f4u: goto label_3a48f4;
        case 0x3a48f8u: goto label_3a48f8;
        case 0x3a48fcu: goto label_3a48fc;
        case 0x3a4900u: goto label_3a4900;
        case 0x3a4904u: goto label_3a4904;
        case 0x3a4908u: goto label_3a4908;
        case 0x3a490cu: goto label_3a490c;
        case 0x3a4910u: goto label_3a4910;
        case 0x3a4914u: goto label_3a4914;
        case 0x3a4918u: goto label_3a4918;
        case 0x3a491cu: goto label_3a491c;
        case 0x3a4920u: goto label_3a4920;
        case 0x3a4924u: goto label_3a4924;
        case 0x3a4928u: goto label_3a4928;
        case 0x3a492cu: goto label_3a492c;
        case 0x3a4930u: goto label_3a4930;
        case 0x3a4934u: goto label_3a4934;
        case 0x3a4938u: goto label_3a4938;
        case 0x3a493cu: goto label_3a493c;
        case 0x3a4940u: goto label_3a4940;
        case 0x3a4944u: goto label_3a4944;
        case 0x3a4948u: goto label_3a4948;
        case 0x3a494cu: goto label_3a494c;
        case 0x3a4950u: goto label_3a4950;
        case 0x3a4954u: goto label_3a4954;
        default: break;
    }

    ctx->pc = 0x3a4180u;

label_3a4180:
    // 0x3a4180: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a4184:
    // 0x3a4184: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a4184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a4188:
    // 0x3a4188: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a4188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a418c:
    // 0x3a418c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a418cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a4190:
    // 0x3a4190: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3a4190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a4194:
    // 0x3a4194: 0x8c450020  lw          $a1, 0x20($v0)
    ctx->pc = 0x3a4194u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_3a4198:
    // 0x3a4198: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3a4198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3a419c:
    // 0x3a419c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3a419cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3a41a0:
    // 0x3a41a0: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3a41a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3a41a4:
    // 0x3a41a4: 0x40f809  jalr        $v0
label_3a41a8:
    if (ctx->pc == 0x3A41A8u) {
        ctx->pc = 0x3A41A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A41A4u;
        // 0x3a41a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A41ACu;
        goto label_3a41ac;
    }
    ctx->pc = 0x3A41A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A41ACu);
        ctx->pc = 0x3A41A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A41A4u;
        // 0x3a41a8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A41A4u, 0x3A41ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A41ACu;
label_3a41ac:
    // 0x3a41ac: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3a41acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a41b0:
    // 0x3a41b0: 0xc0e3d18  jal         func_38F460
label_3a41b4:
    if (ctx->pc == 0x3A41B4u) {
        ctx->pc = 0x3A41B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A41B0u;
        // 0x3a41b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A41B8u;
        goto label_3a41b8;
    }
    ctx->pc = 0x3A41B0u;
    SET_GPR_U32(ctx, 31, 0x3A41B8u);
    ctx->pc = 0x3A41B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A41B0u;
    // 0x3a41b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A41B0u, 0x3A41B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A41B8u;
label_3a41b8:
    // 0x3a41b8: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3a41b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a41bc:
    // 0x3a41bc: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a41c0:
    if (ctx->pc == 0x3A41C0u) {
        ctx->pc = 0x3A41C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A41BCu;
        // 0x3a41c0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A41C4u;
        goto label_3a41c4;
    }
    ctx->pc = 0x3A41BCu;
    {
        const bool branch_taken_0x3a41bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A41C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A41BCu;
        // 0x3a41c0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a41bc) {
            ctx->pc = 0x3A41D8u;
            goto label_3a41d8;
        }
    }
    ctx->pc = 0x3A41C4u;
label_3a41c4:
    // 0x3a41c4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a41c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a41c8:
    // 0x3a41c8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a41c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a41cc:
    // 0x3a41cc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a41ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a41d0:
    // 0x3a41d0: 0x60f809  jalr        $v1
label_3a41d4:
    if (ctx->pc == 0x3A41D4u) {
        ctx->pc = 0x3A41D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A41D0u;
        // 0x3a41d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A41D8u;
        goto label_3a41d8;
    }
    ctx->pc = 0x3A41D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A41D8u);
        ctx->pc = 0x3A41D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A41D0u;
        // 0x3a41d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A41D0u, 0x3A41D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A41D8u;
label_3a41d8:
    // 0x3a41d8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3a41d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_3a41dc:
    // 0x3a41dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a41dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a41e0:
    // 0x3a41e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a41e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a41e4:
    // 0x3a41e4: 0x3e00008  jr          $ra
label_3a41e8:
    if (ctx->pc == 0x3A41E8u) {
        ctx->pc = 0x3A41E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A41E4u;
        // 0x3a41e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A41ECu;
        goto label_3a41ec;
    }
    ctx->pc = 0x3A41E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A41E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A41E4u;
        // 0x3a41e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A41E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A41ECu;
label_3a41ec:
    // 0x3a41ec: 0x0  nop
    ctx->pc = 0x3a41ecu;
    // NOP
label_3a41f0:
    // 0x3a41f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a41f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a41f4:
    // 0x3a41f4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a41f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3a41f8:
    // 0x3a41f8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a41f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a41fc:
    // 0x3a41fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a41fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a4200:
    // 0x3a4200: 0xaf8240f8  sw          $v0, 0x40F8($gp)
    ctx->pc = 0x3a4200u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16632), GPR_U32(ctx, 2));
label_3a4204:
    // 0x3a4204: 0xc0e9538  jal         func_3A54E0
label_3a4208:
    if (ctx->pc == 0x3A4208u) {
        ctx->pc = 0x3A4208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4204u;
        // 0x3a4208: 0x24a568d0  addiu       $a1, $a1, 0x68D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26832));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A420Cu;
        goto label_3a420c;
    }
    ctx->pc = 0x3A4204u;
    SET_GPR_U32(ctx, 31, 0x3A420Cu);
    ctx->pc = 0x3A4208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4204u;
    // 0x3a4208: 0x24a568d0  addiu       $a1, $a1, 0x68D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A4204u, 0x3A420Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A420Cu;
label_3a420c:
    // 0x3a420c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a420cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4210:
    // 0x3a4210: 0x3e00008  jr          $ra
label_3a4214:
    if (ctx->pc == 0x3A4214u) {
        ctx->pc = 0x3A4214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4210u;
        // 0x3a4214: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4218u;
        goto label_3a4218;
    }
    ctx->pc = 0x3A4210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4210u;
        // 0x3a4214: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4218u;
label_3a4218:
    // 0x3a4218: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a4218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a421c:
    // 0x3a421c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a421cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4220:
    // 0x3a4220: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a4220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a4224:
    // 0x3a4224: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a4224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a4228:
    // 0x3a4228: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_3a422c:
    if (ctx->pc == 0x3A422Cu) {
        ctx->pc = 0x3A422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4228u;
        // 0x3a422c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4230u;
        goto label_3a4230;
    }
    ctx->pc = 0x3A4228u;
    {
        const bool branch_taken_0x3a4228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A422Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4228u;
        // 0x3a422c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4228) {
            ctx->pc = 0x3A4278u;
            goto label_3a4278;
        }
    }
    ctx->pc = 0x3A4230u;
label_3a4230:
    // 0x3a4230: 0xc0e94d2  jal         func_3A5348
label_3a4234:
    if (ctx->pc == 0x3A4234u) {
        ctx->pc = 0x3A4234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4230u;
        // 0x3a4234: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4238u;
        goto label_3a4238;
    }
    ctx->pc = 0x3A4230u;
    SET_GPR_U32(ctx, 31, 0x3A4238u);
    ctx->pc = 0x3A4234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4230u;
    // 0x3a4234: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A4230u, 0x3A4238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4238u;
label_3a4238:
    // 0x3a4238: 0x8f9140f8  lw          $s1, 0x40F8($gp)
    ctx->pc = 0x3a4238u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
label_3a423c:
    // 0x3a423c: 0xc117170  jal         func_45C5C0
label_3a4240:
    if (ctx->pc == 0x3A4240u) {
        ctx->pc = 0x3A4240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A423Cu;
        // 0x3a4240: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4244u;
        goto label_3a4244;
    }
    ctx->pc = 0x3A423Cu;
    SET_GPR_U32(ctx, 31, 0x3A4244u);
    ctx->pc = 0x3A4240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A423Cu;
    // 0x3a4240: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A423Cu, 0x3A4244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4244u;
label_3a4244:
    // 0x3a4244: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a4244u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4248:
    // 0x3a4248: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x3a4248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_3a424c:
    // 0x3a424c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a424cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a4250:
    // 0x3a4250: 0xc115ce6  jal         func_457398
label_3a4254:
    if (ctx->pc == 0x3A4254u) {
        ctx->pc = 0x3A4254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4250u;
        // 0x3a4254: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4258u;
        goto label_3a4258;
    }
    ctx->pc = 0x3A4250u;
    SET_GPR_U32(ctx, 31, 0x3A4258u);
    ctx->pc = 0x3A4254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4250u;
    // 0x3a4254: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A4250u, 0x3A4258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4258u;
label_3a4258:
    // 0x3a4258: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a4258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a425c:
    // 0x3a425c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a425cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a4260:
    // 0x3a4260: 0xc0e4efa  jal         func_393BE8
label_3a4264:
    if (ctx->pc == 0x3A4264u) {
        ctx->pc = 0x3A4264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4260u;
        // 0x3a4264: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4268u;
        goto label_3a4268;
    }
    ctx->pc = 0x3A4260u;
    SET_GPR_U32(ctx, 31, 0x3A4268u);
    ctx->pc = 0x3A4264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4260u;
    // 0x3a4264: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393BE8u, 0x3A4260u, 0x3A4268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4268u;
label_3a4268:
    // 0x3a4268: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a4268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a426c:
    // 0x3a426c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a426cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4270:
    // 0x3a4270: 0xc0e3d10  jal         func_38F440
label_3a4274:
    if (ctx->pc == 0x3A4274u) {
        ctx->pc = 0x3A4274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4270u;
        // 0x3a4274: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4278u;
        goto label_3a4278;
    }
    ctx->pc = 0x3A4270u;
    SET_GPR_U32(ctx, 31, 0x3A4278u);
    ctx->pc = 0x3A4274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4270u;
    // 0x3a4274: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A4270u, 0x3A4278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4278u;
label_3a4278:
    // 0x3a4278: 0xc0e94f0  jal         func_3A53C0
label_3a427c:
    if (ctx->pc == 0x3A427Cu) {
        ctx->pc = 0x3A4280u;
        goto label_3a4280;
    }
    ctx->pc = 0x3A4278u;
    SET_GPR_U32(ctx, 31, 0x3A4280u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4278u, 0x3A4280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4280u;
label_3a4280:
    // 0x3a4280: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a4280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a4284:
    // 0x3a4284: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a4284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a4288:
    // 0x3a4288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a428c:
    // 0x3a428c: 0x3e00008  jr          $ra
label_3a4290:
    if (ctx->pc == 0x3A4290u) {
        ctx->pc = 0x3A4290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A428Cu;
        // 0x3a4290: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4294u;
        goto label_3a4294;
    }
    ctx->pc = 0x3A428Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A428Cu;
        // 0x3a4290: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A428Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4294u;
label_3a4294:
    // 0x3a4294: 0x0  nop
    ctx->pc = 0x3a4294u;
    // NOP
label_3a4298:
    // 0x3a4298: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a429c:
    // 0x3a429c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a429cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a42a0:
    // 0x3a42a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3a42a4:
    if (ctx->pc == 0x3A42A4u) {
        ctx->pc = 0x3A42A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A42A0u;
        // 0x3a42a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A42A8u;
        goto label_3a42a8;
    }
    ctx->pc = 0x3A42A0u;
    {
        const bool branch_taken_0x3a42a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A42A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A42A0u;
        // 0x3a42a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a42a0) {
            ctx->pc = 0x3A42B0u;
            goto label_3a42b0;
        }
    }
    ctx->pc = 0x3A42A8u;
label_3a42a8:
    // 0x3a42a8: 0xc0e9060  jal         func_3A4180
label_3a42ac:
    if (ctx->pc == 0x3A42ACu) {
        ctx->pc = 0x3A42ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A42A8u;
        // 0x3a42ac: 0x8f8440f8  lw          $a0, 0x40F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A42B0u;
        goto label_3a42b0;
    }
    ctx->pc = 0x3A42A8u;
    SET_GPR_U32(ctx, 31, 0x3A42B0u);
    ctx->pc = 0x3A42ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A42A8u;
    // 0x3a42ac: 0x8f8440f8  lw          $a0, 0x40F8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A4180u;
    goto label_3a4180;
    ctx->pc = 0x3A42B0u;
label_3a42b0:
    // 0x3a42b0: 0xc0e94f0  jal         func_3A53C0
label_3a42b4:
    if (ctx->pc == 0x3A42B4u) {
        ctx->pc = 0x3A42B8u;
        goto label_3a42b8;
    }
    ctx->pc = 0x3A42B0u;
    SET_GPR_U32(ctx, 31, 0x3A42B8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A42B0u, 0x3A42B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A42B8u;
label_3a42b8:
    // 0x3a42b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a42b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a42bc:
    // 0x3a42bc: 0x3e00008  jr          $ra
label_3a42c0:
    if (ctx->pc == 0x3A42C0u) {
        ctx->pc = 0x3A42C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A42BCu;
        // 0x3a42c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A42C4u;
        goto label_3a42c4;
    }
    ctx->pc = 0x3A42BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A42C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A42BCu;
        // 0x3a42c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A42BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A42C4u;
label_3a42c4:
    // 0x3a42c4: 0x0  nop
    ctx->pc = 0x3a42c4u;
    // NOP
label_3a42c8:
    // 0x3a42c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a42c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a42cc:
    // 0x3a42cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a42ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a42d0:
    // 0x3a42d0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3a42d4:
    if (ctx->pc == 0x3A42D4u) {
        ctx->pc = 0x3A42D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A42D0u;
        // 0x3a42d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A42D8u;
        goto label_3a42d8;
    }
    ctx->pc = 0x3A42D0u;
    {
        const bool branch_taken_0x3a42d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A42D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A42D0u;
        // 0x3a42d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a42d0) {
            ctx->pc = 0x3A4308u;
            goto label_3a4308;
        }
    }
    ctx->pc = 0x3A42D8u;
label_3a42d8:
    // 0x3a42d8: 0x8f8240f8  lw          $v0, 0x40F8($gp)
    ctx->pc = 0x3a42d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
label_3a42dc:
    // 0x3a42dc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x3a42dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3a42e0:
    // 0x3a42e0: 0x8c660020  lw          $a2, 0x20($v1)
    ctx->pc = 0x3a42e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_3a42e4:
    // 0x3a42e4: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x3a42e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a42e8:
    // 0x3a42e8: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x3a42e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_3a42ec:
    // 0x3a42ec: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x3a42ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_3a42f0:
    // 0x3a42f0: 0x40f809  jalr        $v0
label_3a42f4:
    if (ctx->pc == 0x3A42F4u) {
        ctx->pc = 0x3A42F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A42F0u;
        // 0x3a42f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A42F8u;
        goto label_3a42f8;
    }
    ctx->pc = 0x3A42F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A42F8u);
        ctx->pc = 0x3A42F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A42F0u;
        // 0x3a42f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A42F0u, 0x3A42F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A42F8u;
label_3a42f8:
    // 0x3a42f8: 0xc0e9506  jal         func_3A5418
label_3a42fc:
    if (ctx->pc == 0x3A42FCu) {
        ctx->pc = 0x3A42FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A42F8u;
        // 0x3a42fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4300u;
        goto label_3a4300;
    }
    ctx->pc = 0x3A42F8u;
    SET_GPR_U32(ctx, 31, 0x3A4300u);
    ctx->pc = 0x3A42FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A42F8u;
    // 0x3a42fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A42F8u, 0x3A4300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4300u;
label_3a4300:
    // 0x3a4300: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a4304:
    if (ctx->pc == 0x3A4304u) {
        ctx->pc = 0x3A4304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4300u;
        // 0x3a4304: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4308u;
        goto label_3a4308;
    }
    ctx->pc = 0x3A4300u;
    {
        const bool branch_taken_0x3a4300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4300u;
        // 0x3a4304: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4300) {
            ctx->pc = 0x3A4314u;
            goto label_3a4314;
        }
    }
    ctx->pc = 0x3A4308u;
label_3a4308:
    // 0x3a4308: 0xc0e94f0  jal         func_3A53C0
label_3a430c:
    if (ctx->pc == 0x3A430Cu) {
        ctx->pc = 0x3A4310u;
        goto label_3a4310;
    }
    ctx->pc = 0x3A4308u;
    SET_GPR_U32(ctx, 31, 0x3A4310u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4308u, 0x3A4310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4310u;
label_3a4310:
    // 0x3a4310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4314:
    // 0x3a4314: 0x3e00008  jr          $ra
label_3a4318:
    if (ctx->pc == 0x3A4318u) {
        ctx->pc = 0x3A4318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4314u;
        // 0x3a4318: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A431Cu;
        goto label_3a431c;
    }
    ctx->pc = 0x3A4314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4314u;
        // 0x3a4318: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A431Cu;
label_3a431c:
    // 0x3a431c: 0x0  nop
    ctx->pc = 0x3a431cu;
    // NOP
label_3a4320:
    // 0x3a4320: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4324:
    // 0x3a4324: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4328:
    // 0x3a4328: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3a432c:
    if (ctx->pc == 0x3A432Cu) {
        ctx->pc = 0x3A432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4328u;
        // 0x3a432c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4330u;
        goto label_3a4330;
    }
    ctx->pc = 0x3A4328u;
    {
        const bool branch_taken_0x3a4328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4328u;
        // 0x3a432c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4328) {
            ctx->pc = 0x3A436Cu;
            goto label_3a436c;
        }
    }
    ctx->pc = 0x3A4330u;
label_3a4330:
    // 0x3a4330: 0xc0e94b8  jal         func_3A52E0
label_3a4334:
    if (ctx->pc == 0x3A4334u) {
        ctx->pc = 0x3A4334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4330u;
        // 0x3a4334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4338u;
        goto label_3a4338;
    }
    ctx->pc = 0x3A4330u;
    SET_GPR_U32(ctx, 31, 0x3A4338u);
    ctx->pc = 0x3A4334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4330u;
    // 0x3a4334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A4330u, 0x3A4338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4338u;
label_3a4338:
    // 0x3a4338: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a4338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a433c:
    // 0x3a433c: 0x8f8240f8  lw          $v0, 0x40F8($gp)
    ctx->pc = 0x3a433cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
label_3a4340:
    // 0x3a4340: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x3a4340u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3a4344:
    // 0x3a4344: 0x8c670020  lw          $a3, 0x20($v1)
    ctx->pc = 0x3a4344u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_3a4348:
    // 0x3a4348: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x3a4348u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3a434c:
    // 0x3a434c: 0x84c40018  lh          $a0, 0x18($a2)
    ctx->pc = 0x3a434cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 24)));
label_3a4350:
    // 0x3a4350: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x3a4350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
label_3a4354:
    // 0x3a4354: 0x40f809  jalr        $v0
label_3a4358:
    if (ctx->pc == 0x3A4358u) {
        ctx->pc = 0x3A4358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4354u;
        // 0x3a4358: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A435Cu;
        goto label_3a435c;
    }
    ctx->pc = 0x3A4354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A435Cu);
        ctx->pc = 0x3A4358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4354u;
        // 0x3a4358: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4354u, 0x3A435Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A435Cu;
label_3a435c:
    // 0x3a435c: 0xc0e9506  jal         func_3A5418
label_3a4360:
    if (ctx->pc == 0x3A4360u) {
        ctx->pc = 0x3A4360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A435Cu;
        // 0x3a4360: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4364u;
        goto label_3a4364;
    }
    ctx->pc = 0x3A435Cu;
    SET_GPR_U32(ctx, 31, 0x3A4364u);
    ctx->pc = 0x3A4360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A435Cu;
    // 0x3a4360: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A435Cu, 0x3A4364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4364u;
label_3a4364:
    // 0x3a4364: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a4368:
    if (ctx->pc == 0x3A4368u) {
        ctx->pc = 0x3A4368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4364u;
        // 0x3a4368: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A436Cu;
        goto label_3a436c;
    }
    ctx->pc = 0x3A4364u;
    {
        const bool branch_taken_0x3a4364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4364u;
        // 0x3a4368: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4364) {
            ctx->pc = 0x3A4378u;
            goto label_3a4378;
        }
    }
    ctx->pc = 0x3A436Cu;
label_3a436c:
    // 0x3a436c: 0xc0e94f0  jal         func_3A53C0
label_3a4370:
    if (ctx->pc == 0x3A4370u) {
        ctx->pc = 0x3A4374u;
        goto label_3a4374;
    }
    ctx->pc = 0x3A436Cu;
    SET_GPR_U32(ctx, 31, 0x3A4374u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A436Cu, 0x3A4374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4374u;
label_3a4374:
    // 0x3a4374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4378:
    // 0x3a4378: 0x3e00008  jr          $ra
label_3a437c:
    if (ctx->pc == 0x3A437Cu) {
        ctx->pc = 0x3A437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4378u;
        // 0x3a437c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4380u;
        goto label_3a4380;
    }
    ctx->pc = 0x3A4378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4378u;
        // 0x3a437c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4380u;
label_3a4380:
    // 0x3a4380: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3a4380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3a4384:
    // 0x3a4384: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4388:
    // 0x3a4388: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3a4388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3a438c:
    // 0x3a438c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_3a4390:
    if (ctx->pc == 0x3A4390u) {
        ctx->pc = 0x3A4390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A438Cu;
        // 0x3a4390: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4394u;
        goto label_3a4394;
    }
    ctx->pc = 0x3A438Cu;
    {
        const bool branch_taken_0x3a438c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A438Cu;
        // 0x3a4390: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a438c) {
            ctx->pc = 0x3A43D8u;
            goto label_3a43d8;
        }
    }
    ctx->pc = 0x3A4394u;
label_3a4394:
    // 0x3a4394: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a4394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a4398:
    // 0x3a4398: 0xc0e94b8  jal         func_3A52E0
label_3a439c:
    if (ctx->pc == 0x3A439Cu) {
        ctx->pc = 0x3A439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4398u;
        // 0x3a439c: 0x8f9040f8  lw          $s0, 0x40F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A43A0u;
        goto label_3a43a0;
    }
    ctx->pc = 0x3A4398u;
    SET_GPR_U32(ctx, 31, 0x3A43A0u);
    ctx->pc = 0x3A439Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4398u;
    // 0x3a439c: 0x8f9040f8  lw          $s0, 0x40F8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A4398u, 0x3A43A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A43A0u;
label_3a43a0:
    // 0x3a43a0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a43a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a43a4:
    // 0x3a43a4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3a43a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a43a8:
    // 0x3a43a8: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x3a43a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_3a43ac:
    // 0x3a43ac: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3a43acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a43b0:
    // 0x3a43b0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3a43b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3a43b4:
    // 0x3a43b4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3a43b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3a43b8:
    // 0x3a43b8: 0x40f809  jalr        $v0
label_3a43bc:
    if (ctx->pc == 0x3A43BCu) {
        ctx->pc = 0x3A43BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A43B8u;
        // 0x3a43bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A43C0u;
        goto label_3a43c0;
    }
    ctx->pc = 0x3A43B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A43C0u);
        ctx->pc = 0x3A43BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A43B8u;
        // 0x3a43bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A43B8u, 0x3A43C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A43C0u;
label_3a43c0:
    // 0x3a43c0: 0xc0e9520  jal         func_3A5480
label_3a43c4:
    if (ctx->pc == 0x3A43C4u) {
        ctx->pc = 0x3A43C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A43C0u;
        // 0x3a43c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A43C8u;
        goto label_3a43c8;
    }
    ctx->pc = 0x3A43C0u;
    SET_GPR_U32(ctx, 31, 0x3A43C8u);
    ctx->pc = 0x3A43C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A43C0u;
    // 0x3a43c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A43C0u, 0x3A43C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A43C8u;
label_3a43c8:
    // 0x3a43c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a43c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a43cc:
    // 0x3a43cc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3a43ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_3a43d0:
    // 0x3a43d0: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a43d4:
    if (ctx->pc == 0x3A43D4u) {
        ctx->pc = 0x3A43D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A43D0u;
        // 0x3a43d4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A43D8u;
        goto label_3a43d8;
    }
    ctx->pc = 0x3A43D0u;
    {
        const bool branch_taken_0x3a43d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A43D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A43D0u;
        // 0x3a43d4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a43d0) {
            ctx->pc = 0x3A43E0u;
            goto label_3a43e0;
        }
    }
    ctx->pc = 0x3A43D8u;
label_3a43d8:
    // 0x3a43d8: 0xc0e94f0  jal         func_3A53C0
label_3a43dc:
    if (ctx->pc == 0x3A43DCu) {
        ctx->pc = 0x3A43E0u;
        goto label_3a43e0;
    }
    ctx->pc = 0x3A43D8u;
    SET_GPR_U32(ctx, 31, 0x3A43E0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A43D8u, 0x3A43E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A43E0u;
label_3a43e0:
    // 0x3a43e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3a43e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a43e4:
    // 0x3a43e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3a43e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3a43e8:
    // 0x3a43e8: 0x3e00008  jr          $ra
label_3a43ec:
    if (ctx->pc == 0x3A43ECu) {
        ctx->pc = 0x3A43ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A43E8u;
        // 0x3a43ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A43F0u;
        goto label_3a43f0;
    }
    ctx->pc = 0x3A43E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A43ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A43E8u;
        // 0x3a43ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A43E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A43F0u;
label_3a43f0:
    // 0x3a43f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3a43f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3a43f4:
    // 0x3a43f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a43f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a43f8:
    // 0x3a43f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3a43f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3a43fc:
    // 0x3a43fc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_3a4400:
    if (ctx->pc == 0x3A4400u) {
        ctx->pc = 0x3A4400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A43FCu;
        // 0x3a4400: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4404u;
        goto label_3a4404;
    }
    ctx->pc = 0x3A43FCu;
    {
        const bool branch_taken_0x3a43fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A43FCu;
        // 0x3a4400: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a43fc) {
            ctx->pc = 0x3A4448u;
            goto label_3a4448;
        }
    }
    ctx->pc = 0x3A4404u;
label_3a4404:
    // 0x3a4404: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a4404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a4408:
    // 0x3a4408: 0xc0e94b8  jal         func_3A52E0
label_3a440c:
    if (ctx->pc == 0x3A440Cu) {
        ctx->pc = 0x3A440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4408u;
        // 0x3a440c: 0x8f9040f8  lw          $s0, 0x40F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4410u;
        goto label_3a4410;
    }
    ctx->pc = 0x3A4408u;
    SET_GPR_U32(ctx, 31, 0x3A4410u);
    ctx->pc = 0x3A440Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4408u;
    // 0x3a440c: 0x8f9040f8  lw          $s0, 0x40F8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A4408u, 0x3A4410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4410u;
label_3a4410:
    // 0x3a4410: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a4410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4414:
    // 0x3a4414: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3a4414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a4418:
    // 0x3a4418: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x3a4418u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_3a441c:
    // 0x3a441c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3a441cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a4420:
    // 0x3a4420: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3a4420u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3a4424:
    // 0x3a4424: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3a4424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3a4428:
    // 0x3a4428: 0x40f809  jalr        $v0
label_3a442c:
    if (ctx->pc == 0x3A442Cu) {
        ctx->pc = 0x3A442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4428u;
        // 0x3a442c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4430u;
        goto label_3a4430;
    }
    ctx->pc = 0x3A4428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A4430u);
        ctx->pc = 0x3A442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4428u;
        // 0x3a442c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4428u, 0x3A4430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4430u;
label_3a4430:
    // 0x3a4430: 0xc0e9520  jal         func_3A5480
label_3a4434:
    if (ctx->pc == 0x3A4434u) {
        ctx->pc = 0x3A4434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4430u;
        // 0x3a4434: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4438u;
        goto label_3a4438;
    }
    ctx->pc = 0x3A4430u;
    SET_GPR_U32(ctx, 31, 0x3A4438u);
    ctx->pc = 0x3A4434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4430u;
    // 0x3a4434: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A4430u, 0x3A4438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4438u;
label_3a4438:
    // 0x3a4438: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a4438u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a443c:
    // 0x3a443c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3a443cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_3a4440:
    // 0x3a4440: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a4444:
    if (ctx->pc == 0x3A4444u) {
        ctx->pc = 0x3A4444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4440u;
        // 0x3a4444: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4448u;
        goto label_3a4448;
    }
    ctx->pc = 0x3A4440u;
    {
        const bool branch_taken_0x3a4440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4440u;
        // 0x3a4444: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4440) {
            ctx->pc = 0x3A4450u;
            goto label_3a4450;
        }
    }
    ctx->pc = 0x3A4448u;
label_3a4448:
    // 0x3a4448: 0xc0e94f0  jal         func_3A53C0
label_3a444c:
    if (ctx->pc == 0x3A444Cu) {
        ctx->pc = 0x3A4450u;
        goto label_3a4450;
    }
    ctx->pc = 0x3A4448u;
    SET_GPR_U32(ctx, 31, 0x3A4450u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4448u, 0x3A4450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4450u;
label_3a4450:
    // 0x3a4450: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3a4450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a4454:
    // 0x3a4454: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3a4454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3a4458:
    // 0x3a4458: 0x3e00008  jr          $ra
label_3a445c:
    if (ctx->pc == 0x3A445Cu) {
        ctx->pc = 0x3A445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4458u;
        // 0x3a445c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4460u;
        goto label_3a4460;
    }
    ctx->pc = 0x3A4458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4458u;
        // 0x3a445c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4460u;
label_3a4460:
    // 0x3a4460: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a4460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a4464:
    // 0x3a4464: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4468:
    // 0x3a4468: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a4468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a446c:
    // 0x3a446c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_3a4470:
    if (ctx->pc == 0x3A4470u) {
        ctx->pc = 0x3A4470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A446Cu;
        // 0x3a4470: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4474u;
        goto label_3a4474;
    }
    ctx->pc = 0x3A446Cu;
    {
        const bool branch_taken_0x3a446c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A446Cu;
        // 0x3a4470: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a446c) {
            ctx->pc = 0x3A44B4u;
            goto label_3a44b4;
        }
    }
    ctx->pc = 0x3A4474u;
label_3a4474:
    // 0x3a4474: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a4474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a4478:
    // 0x3a4478: 0xc0e94b8  jal         func_3A52E0
label_3a447c:
    if (ctx->pc == 0x3A447Cu) {
        ctx->pc = 0x3A447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4478u;
        // 0x3a447c: 0x8f9040f8  lw          $s0, 0x40F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4480u;
        goto label_3a4480;
    }
    ctx->pc = 0x3A4478u;
    SET_GPR_U32(ctx, 31, 0x3A4480u);
    ctx->pc = 0x3A447Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4478u;
    // 0x3a447c: 0x8f9040f8  lw          $s0, 0x40F8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A4478u, 0x3A4480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4480u;
label_3a4480:
    // 0x3a4480: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a4480u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4484:
    // 0x3a4484: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3a4484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a4488:
    // 0x3a4488: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x3a4488u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_3a448c:
    // 0x3a448c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3a448cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a4490:
    // 0x3a4490: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3a4490u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3a4494:
    // 0x3a4494: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3a4494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3a4498:
    // 0x3a4498: 0x40f809  jalr        $v0
label_3a449c:
    if (ctx->pc == 0x3A449Cu) {
        ctx->pc = 0x3A449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4498u;
        // 0x3a449c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A44A0u;
        goto label_3a44a0;
    }
    ctx->pc = 0x3A4498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A44A0u);
        ctx->pc = 0x3A449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4498u;
        // 0x3a449c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4498u, 0x3A44A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A44A0u;
label_3a44a0:
    // 0x3a44a0: 0xc0e9520  jal         func_3A5480
label_3a44a4:
    if (ctx->pc == 0x3A44A4u) {
        ctx->pc = 0x3A44A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A44A0u;
        // 0x3a44a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A44A8u;
        goto label_3a44a8;
    }
    ctx->pc = 0x3A44A0u;
    SET_GPR_U32(ctx, 31, 0x3A44A8u);
    ctx->pc = 0x3A44A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A44A0u;
    // 0x3a44a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A44A0u, 0x3A44A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A44A8u;
label_3a44a8:
    // 0x3a44a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a44a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a44ac:
    // 0x3a44ac: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a44b0:
    if (ctx->pc == 0x3A44B0u) {
        ctx->pc = 0x3A44B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A44ACu;
        // 0x3a44b0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A44B4u;
        goto label_3a44b4;
    }
    ctx->pc = 0x3A44ACu;
    {
        const bool branch_taken_0x3a44ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A44B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A44ACu;
        // 0x3a44b0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a44ac) {
            ctx->pc = 0x3A44BCu;
            goto label_3a44bc;
        }
    }
    ctx->pc = 0x3A44B4u;
label_3a44b4:
    // 0x3a44b4: 0xc0e94f0  jal         func_3A53C0
label_3a44b8:
    if (ctx->pc == 0x3A44B8u) {
        ctx->pc = 0x3A44BCu;
        goto label_3a44bc;
    }
    ctx->pc = 0x3A44B4u;
    SET_GPR_U32(ctx, 31, 0x3A44BCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A44B4u, 0x3A44BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A44BCu;
label_3a44bc:
    // 0x3a44bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a44bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a44c0:
    // 0x3a44c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a44c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a44c4:
    // 0x3a44c4: 0x3e00008  jr          $ra
label_3a44c8:
    if (ctx->pc == 0x3A44C8u) {
        ctx->pc = 0x3A44C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A44C4u;
        // 0x3a44c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A44CCu;
        goto label_3a44cc;
    }
    ctx->pc = 0x3A44C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A44C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A44C4u;
        // 0x3a44c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A44C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A44CCu;
label_3a44cc:
    // 0x3a44cc: 0x0  nop
    ctx->pc = 0x3a44ccu;
    // NOP
label_3a44d0:
    // 0x3a44d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a44d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a44d4:
    // 0x3a44d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a44d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a44d8:
    // 0x3a44d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a44d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a44dc:
    // 0x3a44dc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_3a44e0:
    if (ctx->pc == 0x3A44E0u) {
        ctx->pc = 0x3A44E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A44DCu;
        // 0x3a44e0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A44E4u;
        goto label_3a44e4;
    }
    ctx->pc = 0x3A44DCu;
    {
        const bool branch_taken_0x3a44dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A44E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A44DCu;
        // 0x3a44e0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a44dc) {
            ctx->pc = 0x3A4524u;
            goto label_3a4524;
        }
    }
    ctx->pc = 0x3A44E4u;
label_3a44e4:
    // 0x3a44e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a44e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a44e8:
    // 0x3a44e8: 0xc0e94b8  jal         func_3A52E0
label_3a44ec:
    if (ctx->pc == 0x3A44ECu) {
        ctx->pc = 0x3A44ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A44E8u;
        // 0x3a44ec: 0x8f9040f8  lw          $s0, 0x40F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A44F0u;
        goto label_3a44f0;
    }
    ctx->pc = 0x3A44E8u;
    SET_GPR_U32(ctx, 31, 0x3A44F0u);
    ctx->pc = 0x3A44ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A44E8u;
    // 0x3a44ec: 0x8f9040f8  lw          $s0, 0x40F8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A44E8u, 0x3A44F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A44F0u;
label_3a44f0:
    // 0x3a44f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a44f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a44f4:
    // 0x3a44f4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3a44f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a44f8:
    // 0x3a44f8: 0x8c460020  lw          $a2, 0x20($v0)
    ctx->pc = 0x3a44f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
label_3a44fc:
    // 0x3a44fc: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3a44fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a4500:
    // 0x3a4500: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3a4500u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3a4504:
    // 0x3a4504: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x3a4504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3a4508:
    // 0x3a4508: 0x40f809  jalr        $v0
label_3a450c:
    if (ctx->pc == 0x3A450Cu) {
        ctx->pc = 0x3A450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4508u;
        // 0x3a450c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4510u;
        goto label_3a4510;
    }
    ctx->pc = 0x3A4508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A4510u);
        ctx->pc = 0x3A450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4508u;
        // 0x3a450c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4508u, 0x3A4510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4510u;
label_3a4510:
    // 0x3a4510: 0xc0e9520  jal         func_3A5480
label_3a4514:
    if (ctx->pc == 0x3A4514u) {
        ctx->pc = 0x3A4514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4510u;
        // 0x3a4514: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4518u;
        goto label_3a4518;
    }
    ctx->pc = 0x3A4510u;
    SET_GPR_U32(ctx, 31, 0x3A4518u);
    ctx->pc = 0x3A4514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4510u;
    // 0x3a4514: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A4510u, 0x3A4518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4518u;
label_3a4518:
    // 0x3a4518: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a4518u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a451c:
    // 0x3a451c: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a4520:
    if (ctx->pc == 0x3A4520u) {
        ctx->pc = 0x3A4520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A451Cu;
        // 0x3a4520: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4524u;
        goto label_3a4524;
    }
    ctx->pc = 0x3A451Cu;
    {
        const bool branch_taken_0x3a451c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A451Cu;
        // 0x3a4520: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a451c) {
            ctx->pc = 0x3A452Cu;
            goto label_3a452c;
        }
    }
    ctx->pc = 0x3A4524u;
label_3a4524:
    // 0x3a4524: 0xc0e94f0  jal         func_3A53C0
label_3a4528:
    if (ctx->pc == 0x3A4528u) {
        ctx->pc = 0x3A452Cu;
        goto label_3a452c;
    }
    ctx->pc = 0x3A4524u;
    SET_GPR_U32(ctx, 31, 0x3A452Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4524u, 0x3A452Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A452Cu;
label_3a452c:
    // 0x3a452c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a452cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a4530:
    // 0x3a4530: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a4530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a4534:
    // 0x3a4534: 0x3e00008  jr          $ra
label_3a4538:
    if (ctx->pc == 0x3A4538u) {
        ctx->pc = 0x3A4538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4534u;
        // 0x3a4538: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A453Cu;
        goto label_3a453c;
    }
    ctx->pc = 0x3A4534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4534u;
        // 0x3a4538: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A453Cu;
label_3a453c:
    // 0x3a453c: 0x0  nop
    ctx->pc = 0x3a453cu;
    // NOP
label_3a4540:
    // 0x3a4540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4544:
    // 0x3a4544: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4548:
    // 0x3a4548: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3a454c:
    if (ctx->pc == 0x3A454Cu) {
        ctx->pc = 0x3A454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4548u;
        // 0x3a454c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4550u;
        goto label_3a4550;
    }
    ctx->pc = 0x3A4548u;
    {
        const bool branch_taken_0x3a4548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4548u;
        // 0x3a454c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4548) {
            ctx->pc = 0x3A458Cu;
            goto label_3a458c;
        }
    }
    ctx->pc = 0x3A4550u;
label_3a4550:
    // 0x3a4550: 0xc0e94b8  jal         func_3A52E0
label_3a4554:
    if (ctx->pc == 0x3A4554u) {
        ctx->pc = 0x3A4554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4550u;
        // 0x3a4554: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4558u;
        goto label_3a4558;
    }
    ctx->pc = 0x3A4550u;
    SET_GPR_U32(ctx, 31, 0x3A4558u);
    ctx->pc = 0x3A4554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4550u;
    // 0x3a4554: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A4550u, 0x3A4558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4558u;
label_3a4558:
    // 0x3a4558: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a4558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a455c:
    // 0x3a455c: 0x8f8240f8  lw          $v0, 0x40F8($gp)
    ctx->pc = 0x3a455cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
label_3a4560:
    // 0x3a4560: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x3a4560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3a4564:
    // 0x3a4564: 0x8c670020  lw          $a3, 0x20($v1)
    ctx->pc = 0x3a4564u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_3a4568:
    // 0x3a4568: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x3a4568u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3a456c:
    // 0x3a456c: 0x84c40040  lh          $a0, 0x40($a2)
    ctx->pc = 0x3a456cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 64)));
label_3a4570:
    // 0x3a4570: 0x8cc20044  lw          $v0, 0x44($a2)
    ctx->pc = 0x3a4570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_3a4574:
    // 0x3a4574: 0x40f809  jalr        $v0
label_3a4578:
    if (ctx->pc == 0x3A4578u) {
        ctx->pc = 0x3A4578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4574u;
        // 0x3a4578: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A457Cu;
        goto label_3a457c;
    }
    ctx->pc = 0x3A4574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A457Cu);
        ctx->pc = 0x3A4578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4574u;
        // 0x3a4578: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4574u, 0x3A457Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A457Cu;
label_3a457c:
    // 0x3a457c: 0xc0e9506  jal         func_3A5418
label_3a4580:
    if (ctx->pc == 0x3A4580u) {
        ctx->pc = 0x3A4580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A457Cu;
        // 0x3a4580: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4584u;
        goto label_3a4584;
    }
    ctx->pc = 0x3A457Cu;
    SET_GPR_U32(ctx, 31, 0x3A4584u);
    ctx->pc = 0x3A4580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A457Cu;
    // 0x3a4580: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A457Cu, 0x3A4584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4584u;
label_3a4584:
    // 0x3a4584: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a4588:
    if (ctx->pc == 0x3A4588u) {
        ctx->pc = 0x3A4588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4584u;
        // 0x3a4588: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A458Cu;
        goto label_3a458c;
    }
    ctx->pc = 0x3A4584u;
    {
        const bool branch_taken_0x3a4584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4584u;
        // 0x3a4588: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4584) {
            ctx->pc = 0x3A4598u;
            goto label_3a4598;
        }
    }
    ctx->pc = 0x3A458Cu;
label_3a458c:
    // 0x3a458c: 0xc0e94f0  jal         func_3A53C0
label_3a4590:
    if (ctx->pc == 0x3A4590u) {
        ctx->pc = 0x3A4594u;
        goto label_3a4594;
    }
    ctx->pc = 0x3A458Cu;
    SET_GPR_U32(ctx, 31, 0x3A4594u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A458Cu, 0x3A4594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4594u;
label_3a4594:
    // 0x3a4594: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4598:
    // 0x3a4598: 0x3e00008  jr          $ra
label_3a459c:
    if (ctx->pc == 0x3A459Cu) {
        ctx->pc = 0x3A459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4598u;
        // 0x3a459c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A45A0u;
        goto label_3a45a0;
    }
    ctx->pc = 0x3A4598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4598u;
        // 0x3a459c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A45A0u;
label_3a45a0:
    // 0x3a45a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a45a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a45a4:
    // 0x3a45a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a45a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a45a8:
    // 0x3a45a8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_3a45ac:
    if (ctx->pc == 0x3A45ACu) {
        ctx->pc = 0x3A45ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A45A8u;
        // 0x3a45ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A45B0u;
        goto label_3a45b0;
    }
    ctx->pc = 0x3A45A8u;
    {
        const bool branch_taken_0x3a45a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A45ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A45A8u;
        // 0x3a45ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a45a8) {
            ctx->pc = 0x3A45ECu;
            goto label_3a45ec;
        }
    }
    ctx->pc = 0x3A45B0u;
label_3a45b0:
    // 0x3a45b0: 0xc0e94b8  jal         func_3A52E0
label_3a45b4:
    if (ctx->pc == 0x3A45B4u) {
        ctx->pc = 0x3A45B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A45B0u;
        // 0x3a45b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A45B8u;
        goto label_3a45b8;
    }
    ctx->pc = 0x3A45B0u;
    SET_GPR_U32(ctx, 31, 0x3A45B8u);
    ctx->pc = 0x3A45B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A45B0u;
    // 0x3a45b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A45B0u, 0x3A45B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A45B8u;
label_3a45b8:
    // 0x3a45b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a45b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a45bc:
    // 0x3a45bc: 0x8f8240f8  lw          $v0, 0x40F8($gp)
    ctx->pc = 0x3a45bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
label_3a45c0:
    // 0x3a45c0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x3a45c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_3a45c4:
    // 0x3a45c4: 0x8c670020  lw          $a3, 0x20($v1)
    ctx->pc = 0x3a45c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_3a45c8:
    // 0x3a45c8: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x3a45c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3a45cc:
    // 0x3a45cc: 0x84c40048  lh          $a0, 0x48($a2)
    ctx->pc = 0x3a45ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 72)));
label_3a45d0:
    // 0x3a45d0: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x3a45d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_3a45d4:
    // 0x3a45d4: 0x40f809  jalr        $v0
label_3a45d8:
    if (ctx->pc == 0x3A45D8u) {
        ctx->pc = 0x3A45D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A45D4u;
        // 0x3a45d8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A45DCu;
        goto label_3a45dc;
    }
    ctx->pc = 0x3A45D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A45DCu);
        ctx->pc = 0x3A45D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A45D4u;
        // 0x3a45d8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A45D4u, 0x3A45DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A45DCu;
label_3a45dc:
    // 0x3a45dc: 0xc0e9506  jal         func_3A5418
label_3a45e0:
    if (ctx->pc == 0x3A45E0u) {
        ctx->pc = 0x3A45E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A45DCu;
        // 0x3a45e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A45E4u;
        goto label_3a45e4;
    }
    ctx->pc = 0x3A45DCu;
    SET_GPR_U32(ctx, 31, 0x3A45E4u);
    ctx->pc = 0x3A45E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A45DCu;
    // 0x3a45e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A45DCu, 0x3A45E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A45E4u;
label_3a45e4:
    // 0x3a45e4: 0x10000004  b           . + 4 + (0x4 << 2)
label_3a45e8:
    if (ctx->pc == 0x3A45E8u) {
        ctx->pc = 0x3A45E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A45E4u;
        // 0x3a45e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A45ECu;
        goto label_3a45ec;
    }
    ctx->pc = 0x3A45E4u;
    {
        const bool branch_taken_0x3a45e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A45E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A45E4u;
        // 0x3a45e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a45e4) {
            ctx->pc = 0x3A45F8u;
            goto label_3a45f8;
        }
    }
    ctx->pc = 0x3A45ECu;
label_3a45ec:
    // 0x3a45ec: 0xc0e94f0  jal         func_3A53C0
label_3a45f0:
    if (ctx->pc == 0x3A45F0u) {
        ctx->pc = 0x3A45F4u;
        goto label_3a45f4;
    }
    ctx->pc = 0x3A45ECu;
    SET_GPR_U32(ctx, 31, 0x3A45F4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A45ECu, 0x3A45F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A45F4u;
label_3a45f4:
    // 0x3a45f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a45f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a45f8:
    // 0x3a45f8: 0x3e00008  jr          $ra
label_3a45fc:
    if (ctx->pc == 0x3A45FCu) {
        ctx->pc = 0x3A45FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A45F8u;
        // 0x3a45fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4600u;
        goto label_3a4600;
    }
    ctx->pc = 0x3A45F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A45FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A45F8u;
        // 0x3a45fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A45F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4600u;
label_3a4600:
    // 0x3a4600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4604:
    // 0x3a4604: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a4604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4608:
    // 0x3a4608: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3a460c:
    if (ctx->pc == 0x3A460Cu) {
        ctx->pc = 0x3A460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4608u;
        // 0x3a460c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4610u;
        goto label_3a4610;
    }
    ctx->pc = 0x3A4608u;
    {
        const bool branch_taken_0x3a4608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A460Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4608u;
        // 0x3a460c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4608) {
            ctx->pc = 0x3A4628u;
            goto label_3a4628;
        }
    }
    ctx->pc = 0x3A4610u;
label_3a4610:
    // 0x3a4610: 0xc0e94d2  jal         func_3A5348
label_3a4614:
    if (ctx->pc == 0x3A4614u) {
        ctx->pc = 0x3A4614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4610u;
        // 0x3a4614: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4618u;
        goto label_3a4618;
    }
    ctx->pc = 0x3A4610u;
    SET_GPR_U32(ctx, 31, 0x3A4618u);
    ctx->pc = 0x3A4614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4610u;
    // 0x3a4614: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A4610u, 0x3A4618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4618u;
label_3a4618:
    // 0x3a4618: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a4618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a461c:
    // 0x3a461c: 0x8f8240f8  lw          $v0, 0x40F8($gp)
    ctx->pc = 0x3a461cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16632)));
label_3a4620:
    // 0x3a4620: 0xc0e4f8a  jal         func_393E28
label_3a4624:
    if (ctx->pc == 0x3A4624u) {
        ctx->pc = 0x3A4624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4620u;
        // 0x3a4624: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4628u;
        goto label_3a4628;
    }
    ctx->pc = 0x3A4620u;
    SET_GPR_U32(ctx, 31, 0x3A4628u);
    ctx->pc = 0x3A4624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4620u;
    // 0x3a4624: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393E28u, 0x3A4620u, 0x3A4628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4628u;
label_3a4628:
    // 0x3a4628: 0xc0e94f0  jal         func_3A53C0
label_3a462c:
    if (ctx->pc == 0x3A462Cu) {
        ctx->pc = 0x3A4630u;
        goto label_3a4630;
    }
    ctx->pc = 0x3A4628u;
    SET_GPR_U32(ctx, 31, 0x3A4630u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4628u, 0x3A4630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4630u;
label_3a4630:
    // 0x3a4630: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4634:
    // 0x3a4634: 0x3e00008  jr          $ra
label_3a4638:
    if (ctx->pc == 0x3A4638u) {
        ctx->pc = 0x3A4638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4634u;
        // 0x3a4638: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A463Cu;
        goto label_3a463c;
    }
    ctx->pc = 0x3A4634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4634u;
        // 0x3a4638: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A463Cu;
label_3a463c:
    // 0x3a463c: 0x0  nop
    ctx->pc = 0x3a463cu;
    // NOP
label_3a4640:
    // 0x3a4640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a4644:
    // 0x3a4644: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a4644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_3a4648:
    // 0x3a4648: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a4648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a464c:
    // 0x3a464c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a464cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a4650:
    // 0x3a4650: 0xaf824130  sw          $v0, 0x4130($gp)
    ctx->pc = 0x3a4650u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16688), GPR_U32(ctx, 2));
label_3a4654:
    // 0x3a4654: 0xc0e9538  jal         func_3A54E0
label_3a4658:
    if (ctx->pc == 0x3A4658u) {
        ctx->pc = 0x3A4658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4654u;
        // 0x3a4658: 0x24a56a58  addiu       $a1, $a1, 0x6A58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A465Cu;
        goto label_3a465c;
    }
    ctx->pc = 0x3A4654u;
    SET_GPR_U32(ctx, 31, 0x3A465Cu);
    ctx->pc = 0x3A4658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4654u;
    // 0x3a4658: 0x24a56a58  addiu       $a1, $a1, 0x6A58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A4654u, 0x3A465Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A465Cu;
label_3a465c:
    // 0x3a465c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a465cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4660:
    // 0x3a4660: 0x3e00008  jr          $ra
label_3a4664:
    if (ctx->pc == 0x3A4664u) {
        ctx->pc = 0x3A4664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4660u;
        // 0x3a4664: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4668u;
        goto label_3a4668;
    }
    ctx->pc = 0x3A4660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4660u;
        // 0x3a4664: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4668u;
label_3a4668:
    // 0x3a4668: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a466c:
    // 0x3a466c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a466cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4670:
    // 0x3a4670: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a4670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a4674:
    // 0x3a4674: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3a4678:
    if (ctx->pc == 0x3A4678u) {
        ctx->pc = 0x3A4678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4674u;
        // 0x3a4678: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A467Cu;
        goto label_3a467c;
    }
    ctx->pc = 0x3A4674u;
    {
        const bool branch_taken_0x3a4674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4674u;
        // 0x3a4678: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4674) {
            ctx->pc = 0x3A46B0u;
            goto label_3a46b0;
        }
    }
    ctx->pc = 0x3A467Cu;
label_3a467c:
    // 0x3a467c: 0xc117170  jal         func_45C5C0
label_3a4680:
    if (ctx->pc == 0x3A4680u) {
        ctx->pc = 0x3A4680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A467Cu;
        // 0x3a4680: 0x8f904130  lw          $s0, 0x4130($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16688)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4684u;
        goto label_3a4684;
    }
    ctx->pc = 0x3A467Cu;
    SET_GPR_U32(ctx, 31, 0x3A4684u);
    ctx->pc = 0x3A4680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A467Cu;
    // 0x3a4680: 0x8f904130  lw          $s0, 0x4130($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16688)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A467Cu, 0x3A4684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4684u;
label_3a4684:
    // 0x3a4684: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a4684u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4688:
    // 0x3a4688: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a4688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a468c:
    // 0x3a468c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a468cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a4690:
    // 0x3a4690: 0xc115ce6  jal         func_457398
label_3a4694:
    if (ctx->pc == 0x3A4694u) {
        ctx->pc = 0x3A4694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4690u;
        // 0x3a4694: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4698u;
        goto label_3a4698;
    }
    ctx->pc = 0x3A4690u;
    SET_GPR_U32(ctx, 31, 0x3A4698u);
    ctx->pc = 0x3A4694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4690u;
    // 0x3a4694: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3A4690u, 0x3A4698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4698u;
label_3a4698:
    // 0x3a4698: 0xc0e5026  jal         func_394098
label_3a469c:
    if (ctx->pc == 0x3A469Cu) {
        ctx->pc = 0x3A469Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4698u;
        // 0x3a469c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A46A0u;
        goto label_3a46a0;
    }
    ctx->pc = 0x3A4698u;
    SET_GPR_U32(ctx, 31, 0x3A46A0u);
    ctx->pc = 0x3A469Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4698u;
    // 0x3a469c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394098u, 0x3A4698u, 0x3A46A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A46A0u;
label_3a46a0:
    // 0x3a46a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a46a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a46a4:
    // 0x3a46a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a46a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a46a8:
    // 0x3a46a8: 0xc0e3d10  jal         func_38F440
label_3a46ac:
    if (ctx->pc == 0x3A46ACu) {
        ctx->pc = 0x3A46ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A46A8u;
        // 0x3a46ac: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A46B0u;
        goto label_3a46b0;
    }
    ctx->pc = 0x3A46A8u;
    SET_GPR_U32(ctx, 31, 0x3A46B0u);
    ctx->pc = 0x3A46ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A46A8u;
    // 0x3a46ac: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3A46A8u, 0x3A46B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A46B0u;
label_3a46b0:
    // 0x3a46b0: 0xc0e94f0  jal         func_3A53C0
label_3a46b4:
    if (ctx->pc == 0x3A46B4u) {
        ctx->pc = 0x3A46B8u;
        goto label_3a46b8;
    }
    ctx->pc = 0x3A46B0u;
    SET_GPR_U32(ctx, 31, 0x3A46B8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A46B0u, 0x3A46B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A46B8u;
label_3a46b8:
    // 0x3a46b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a46b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a46bc:
    // 0x3a46bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a46bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a46c0:
    // 0x3a46c0: 0x3e00008  jr          $ra
label_3a46c4:
    if (ctx->pc == 0x3A46C4u) {
        ctx->pc = 0x3A46C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A46C0u;
        // 0x3a46c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A46C8u;
        goto label_3a46c8;
    }
    ctx->pc = 0x3A46C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A46C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A46C0u;
        // 0x3a46c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A46C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A46C8u;
label_3a46c8:
    // 0x3a46c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a46c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a46cc:
    // 0x3a46cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a46ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a46d0:
    // 0x3a46d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a46d4:
    if (ctx->pc == 0x3A46D4u) {
        ctx->pc = 0x3A46D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A46D0u;
        // 0x3a46d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A46D8u;
        goto label_3a46d8;
    }
    ctx->pc = 0x3A46D0u;
    {
        const bool branch_taken_0x3a46d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A46D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A46D0u;
        // 0x3a46d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a46d0) {
            ctx->pc = 0x3A46E4u;
            goto label_3a46e4;
        }
    }
    ctx->pc = 0x3A46D8u;
label_3a46d8:
    // 0x3a46d8: 0x8f824130  lw          $v0, 0x4130($gp)
    ctx->pc = 0x3a46d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16688)));
label_3a46dc:
    // 0x3a46dc: 0xc0e50ec  jal         func_3943B0
label_3a46e0:
    if (ctx->pc == 0x3A46E0u) {
        ctx->pc = 0x3A46E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A46DCu;
        // 0x3a46e0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A46E4u;
        goto label_3a46e4;
    }
    ctx->pc = 0x3A46DCu;
    SET_GPR_U32(ctx, 31, 0x3A46E4u);
    ctx->pc = 0x3A46E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A46DCu;
    // 0x3a46e0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3943B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3943B0u, 0x3A46DCu, 0x3A46E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A46E4u;
label_3a46e4:
    // 0x3a46e4: 0xc0e94f0  jal         func_3A53C0
label_3a46e8:
    if (ctx->pc == 0x3A46E8u) {
        ctx->pc = 0x3A46ECu;
        goto label_3a46ec;
    }
    ctx->pc = 0x3A46E4u;
    SET_GPR_U32(ctx, 31, 0x3A46ECu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A46E4u, 0x3A46ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A46ECu;
label_3a46ec:
    // 0x3a46ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a46ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a46f0:
    // 0x3a46f0: 0x3e00008  jr          $ra
label_3a46f4:
    if (ctx->pc == 0x3A46F4u) {
        ctx->pc = 0x3A46F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A46F0u;
        // 0x3a46f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A46F8u;
        goto label_3a46f8;
    }
    ctx->pc = 0x3A46F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A46F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A46F0u;
        // 0x3a46f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A46F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A46F8u;
label_3a46f8:
    // 0x3a46f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a46f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a46fc:
    // 0x3a46fc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a46fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4700:
    // 0x3a4700: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a4704:
    if (ctx->pc == 0x3A4704u) {
        ctx->pc = 0x3A4704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4700u;
        // 0x3a4704: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4708u;
        goto label_3a4708;
    }
    ctx->pc = 0x3A4700u;
    {
        const bool branch_taken_0x3a4700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4700u;
        // 0x3a4704: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4700) {
            ctx->pc = 0x3A4714u;
            goto label_3a4714;
        }
    }
    ctx->pc = 0x3A4708u;
label_3a4708:
    // 0x3a4708: 0x8f824130  lw          $v0, 0x4130($gp)
    ctx->pc = 0x3a4708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16688)));
label_3a470c:
    // 0x3a470c: 0xc0e5108  jal         func_394420
label_3a4710:
    if (ctx->pc == 0x3A4710u) {
        ctx->pc = 0x3A4710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A470Cu;
        // 0x3a4710: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4714u;
        goto label_3a4714;
    }
    ctx->pc = 0x3A470Cu;
    SET_GPR_U32(ctx, 31, 0x3A4714u);
    ctx->pc = 0x3A4710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A470Cu;
    // 0x3a4710: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394420u, 0x3A470Cu, 0x3A4714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4714u;
label_3a4714:
    // 0x3a4714: 0xc0e94f0  jal         func_3A53C0
label_3a4718:
    if (ctx->pc == 0x3A4718u) {
        ctx->pc = 0x3A471Cu;
        goto label_3a471c;
    }
    ctx->pc = 0x3A4714u;
    SET_GPR_U32(ctx, 31, 0x3A471Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4714u, 0x3A471Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A471Cu;
label_3a471c:
    // 0x3a471c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a471cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4720:
    // 0x3a4720: 0x3e00008  jr          $ra
label_3a4724:
    if (ctx->pc == 0x3A4724u) {
        ctx->pc = 0x3A4724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4720u;
        // 0x3a4724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4728u;
        goto label_3a4728;
    }
    ctx->pc = 0x3A4720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4720u;
        // 0x3a4724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4728u;
label_3a4728:
    // 0x3a4728: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a472c:
    // 0x3a472c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a472cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4730:
    // 0x3a4730: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a4730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a4734:
    // 0x3a4734: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3a4738:
    if (ctx->pc == 0x3A4738u) {
        ctx->pc = 0x3A4738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4734u;
        // 0x3a4738: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A473Cu;
        goto label_3a473c;
    }
    ctx->pc = 0x3A4734u;
    {
        const bool branch_taken_0x3a4734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4734u;
        // 0x3a4738: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4734) {
            ctx->pc = 0x3A4770u;
            goto label_3a4770;
        }
    }
    ctx->pc = 0x3A473Cu;
label_3a473c:
    // 0x3a473c: 0x8f904130  lw          $s0, 0x4130($gp)
    ctx->pc = 0x3a473cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16688)));
label_3a4740:
    // 0x3a4740: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3a4740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a4744:
    // 0x3a4744: 0xc0e3d18  jal         func_38F460
label_3a4748:
    if (ctx->pc == 0x3A4748u) {
        ctx->pc = 0x3A4748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4744u;
        // 0x3a4748: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A474Cu;
        goto label_3a474c;
    }
    ctx->pc = 0x3A4744u;
    SET_GPR_U32(ctx, 31, 0x3A474Cu);
    ctx->pc = 0x3A4748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4744u;
    // 0x3a4748: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3A4744u, 0x3A474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A474Cu;
label_3a474c:
    // 0x3a474c: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3a474cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a4750:
    // 0x3a4750: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a4754:
    if (ctx->pc == 0x3A4754u) {
        ctx->pc = 0x3A4754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4750u;
        // 0x3a4754: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4758u;
        goto label_3a4758;
    }
    ctx->pc = 0x3A4750u;
    {
        const bool branch_taken_0x3a4750 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4750u;
        // 0x3a4754: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4750) {
            ctx->pc = 0x3A476Cu;
            goto label_3a476c;
        }
    }
    ctx->pc = 0x3A4758u;
label_3a4758:
    // 0x3a4758: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a4758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a475c:
    // 0x3a475c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a475cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a4760:
    // 0x3a4760: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a4760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a4764:
    // 0x3a4764: 0x60f809  jalr        $v1
label_3a4768:
    if (ctx->pc == 0x3A4768u) {
        ctx->pc = 0x3A4768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4764u;
        // 0x3a4768: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A476Cu;
        goto label_3a476c;
    }
    ctx->pc = 0x3A4764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A476Cu);
        ctx->pc = 0x3A4768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4764u;
        // 0x3a4768: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4764u, 0x3A476Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A476Cu;
label_3a476c:
    // 0x3a476c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3a476cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3a4770:
    // 0x3a4770: 0xc0e94f0  jal         func_3A53C0
label_3a4774:
    if (ctx->pc == 0x3A4774u) {
        ctx->pc = 0x3A4778u;
        goto label_3a4778;
    }
    ctx->pc = 0x3A4770u;
    SET_GPR_U32(ctx, 31, 0x3A4778u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4770u, 0x3A4778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4778u;
label_3a4778:
    // 0x3a4778: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a4778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a477c:
    // 0x3a477c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a477cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a4780:
    // 0x3a4780: 0x3e00008  jr          $ra
label_3a4784:
    if (ctx->pc == 0x3A4784u) {
        ctx->pc = 0x3A4784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4780u;
        // 0x3a4784: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4788u;
        goto label_3a4788;
    }
    ctx->pc = 0x3A4780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4780u;
        // 0x3a4784: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4788u;
label_3a4788:
    // 0x3a4788: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a4788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a478c:
    // 0x3a478c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a478cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4790:
    // 0x3a4790: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a4794:
    if (ctx->pc == 0x3A4794u) {
        ctx->pc = 0x3A4794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4790u;
        // 0x3a4794: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4798u;
        goto label_3a4798;
    }
    ctx->pc = 0x3A4790u;
    {
        const bool branch_taken_0x3a4790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4790u;
        // 0x3a4794: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4790) {
            ctx->pc = 0x3A47A4u;
            goto label_3a47a4;
        }
    }
    ctx->pc = 0x3A4798u;
label_3a4798:
    // 0x3a4798: 0x8f824130  lw          $v0, 0x4130($gp)
    ctx->pc = 0x3a4798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16688)));
label_3a479c:
    // 0x3a479c: 0xc0e511e  jal         func_394478
label_3a47a0:
    if (ctx->pc == 0x3A47A0u) {
        ctx->pc = 0x3A47A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A479Cu;
        // 0x3a47a0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A47A4u;
        goto label_3a47a4;
    }
    ctx->pc = 0x3A479Cu;
    SET_GPR_U32(ctx, 31, 0x3A47A4u);
    ctx->pc = 0x3A47A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A479Cu;
    // 0x3a47a0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394478u, 0x3A479Cu, 0x3A47A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A47A4u;
label_3a47a4:
    // 0x3a47a4: 0xc0e94f0  jal         func_3A53C0
label_3a47a8:
    if (ctx->pc == 0x3A47A8u) {
        ctx->pc = 0x3A47ACu;
        goto label_3a47ac;
    }
    ctx->pc = 0x3A47A4u;
    SET_GPR_U32(ctx, 31, 0x3A47ACu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A47A4u, 0x3A47ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A47ACu;
label_3a47ac:
    // 0x3a47ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a47acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a47b0:
    // 0x3a47b0: 0x3e00008  jr          $ra
label_3a47b4:
    if (ctx->pc == 0x3A47B4u) {
        ctx->pc = 0x3A47B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A47B0u;
        // 0x3a47b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A47B8u;
        goto label_3a47b8;
    }
    ctx->pc = 0x3A47B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A47B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A47B0u;
        // 0x3a47b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A47B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A47B8u;
label_3a47b8:
    // 0x3a47b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a47b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a47bc:
    // 0x3a47bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a47bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a47c0:
    // 0x3a47c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3a47c4:
    if (ctx->pc == 0x3A47C4u) {
        ctx->pc = 0x3A47C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A47C0u;
        // 0x3a47c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A47C8u;
        goto label_3a47c8;
    }
    ctx->pc = 0x3A47C0u;
    {
        const bool branch_taken_0x3a47c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A47C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A47C0u;
        // 0x3a47c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a47c0) {
            ctx->pc = 0x3A47D4u;
            goto label_3a47d4;
        }
    }
    ctx->pc = 0x3A47C8u;
label_3a47c8:
    // 0x3a47c8: 0x8f824130  lw          $v0, 0x4130($gp)
    ctx->pc = 0x3a47c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16688)));
label_3a47cc:
    // 0x3a47cc: 0xc0e5140  jal         func_394500
label_3a47d0:
    if (ctx->pc == 0x3A47D0u) {
        ctx->pc = 0x3A47D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A47CCu;
        // 0x3a47d0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A47D4u;
        goto label_3a47d4;
    }
    ctx->pc = 0x3A47CCu;
    SET_GPR_U32(ctx, 31, 0x3A47D4u);
    ctx->pc = 0x3A47D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A47CCu;
    // 0x3a47d0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x394500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394500u, 0x3A47CCu, 0x3A47D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A47D4u;
label_3a47d4:
    // 0x3a47d4: 0xc0e94f0  jal         func_3A53C0
label_3a47d8:
    if (ctx->pc == 0x3A47D8u) {
        ctx->pc = 0x3A47DCu;
        goto label_3a47dc;
    }
    ctx->pc = 0x3A47D4u;
    SET_GPR_U32(ctx, 31, 0x3A47DCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A47D4u, 0x3A47DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A47DCu;
label_3a47dc:
    // 0x3a47dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a47dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a47e0:
    // 0x3a47e0: 0x3e00008  jr          $ra
label_3a47e4:
    if (ctx->pc == 0x3A47E4u) {
        ctx->pc = 0x3A47E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A47E0u;
        // 0x3a47e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A47E8u;
        goto label_3a47e8;
    }
    ctx->pc = 0x3A47E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A47E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A47E0u;
        // 0x3a47e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A47E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A47E8u;
label_3a47e8:
    // 0x3a47e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a47e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a47ec:
    // 0x3a47ec: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a47ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a47f0:
    // 0x3a47f0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3a47f4:
    if (ctx->pc == 0x3A47F4u) {
        ctx->pc = 0x3A47F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A47F0u;
        // 0x3a47f4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A47F8u;
        goto label_3a47f8;
    }
    ctx->pc = 0x3A47F0u;
    {
        const bool branch_taken_0x3a47f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A47F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A47F0u;
        // 0x3a47f4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a47f0) {
            ctx->pc = 0x3A4830u;
            goto label_3a4830;
        }
    }
    ctx->pc = 0x3A47F8u;
label_3a47f8:
    // 0x3a47f8: 0x8f824130  lw          $v0, 0x4130($gp)
    ctx->pc = 0x3a47f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16688)));
label_3a47fc:
    // 0x3a47fc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a47fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a4800:
    // 0x3a4800: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x3a4800u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_3a4804:
    // 0x3a4804: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x3a4804u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a4808:
    // 0x3a4808: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x3a4808u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_3a480c:
    // 0x3a480c: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x3a480cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_3a4810:
    // 0x3a4810: 0x40f809  jalr        $v0
label_3a4814:
    if (ctx->pc == 0x3A4814u) {
        ctx->pc = 0x3A4814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4810u;
        // 0x3a4814: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4818u;
        goto label_3a4818;
    }
    ctx->pc = 0x3A4810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A4818u);
        ctx->pc = 0x3A4814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4810u;
        // 0x3a4814: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4810u, 0x3A4818u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4818u;
label_3a4818:
    // 0x3a4818: 0xc0e9520  jal         func_3A5480
label_3a481c:
    if (ctx->pc == 0x3A481Cu) {
        ctx->pc = 0x3A481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4818u;
        // 0x3a481c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4820u;
        goto label_3a4820;
    }
    ctx->pc = 0x3A4818u;
    SET_GPR_U32(ctx, 31, 0x3A4820u);
    ctx->pc = 0x3A481Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4818u;
    // 0x3a481c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A4818u, 0x3A4820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4820u;
label_3a4820:
    // 0x3a4820: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a4820u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4824:
    // 0x3a4824: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3a4824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_3a4828:
    // 0x3a4828: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a482c:
    if (ctx->pc == 0x3A482Cu) {
        ctx->pc = 0x3A482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4828u;
        // 0x3a482c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4830u;
        goto label_3a4830;
    }
    ctx->pc = 0x3A4828u;
    {
        const bool branch_taken_0x3a4828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4828u;
        // 0x3a482c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4828) {
            ctx->pc = 0x3A4838u;
            goto label_3a4838;
        }
    }
    ctx->pc = 0x3A4830u;
label_3a4830:
    // 0x3a4830: 0xc0e94f0  jal         func_3A53C0
label_3a4834:
    if (ctx->pc == 0x3A4834u) {
        ctx->pc = 0x3A4838u;
        goto label_3a4838;
    }
    ctx->pc = 0x3A4830u;
    SET_GPR_U32(ctx, 31, 0x3A4838u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A4830u, 0x3A4838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4838u;
label_3a4838:
    // 0x3a4838: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3a4838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_3a483c:
    // 0x3a483c: 0x3e00008  jr          $ra
label_3a4840:
    if (ctx->pc == 0x3A4840u) {
        ctx->pc = 0x3A4840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A483Cu;
        // 0x3a4840: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4844u;
        goto label_3a4844;
    }
    ctx->pc = 0x3A483Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A483Cu;
        // 0x3a4840: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A483Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4844u;
label_3a4844:
    // 0x3a4844: 0x0  nop
    ctx->pc = 0x3a4844u;
    // NOP
label_3a4848:
    // 0x3a4848: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a484c:
    // 0x3a484c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a484cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a4850:
    // 0x3a4850: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a4850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a4854:
    // 0x3a4854: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_3a4858:
    if (ctx->pc == 0x3A4858u) {
        ctx->pc = 0x3A4858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4854u;
        // 0x3a4858: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A485Cu;
        goto label_3a485c;
    }
    ctx->pc = 0x3A4854u;
    {
        const bool branch_taken_0x3a4854 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4854u;
        // 0x3a4858: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4854) {
            ctx->pc = 0x3A48C0u;
            goto label_3a48c0;
        }
    }
    ctx->pc = 0x3A485Cu;
label_3a485c:
    // 0x3a485c: 0xc115ad6  jal         func_456B58
label_3a4860:
    if (ctx->pc == 0x3A4860u) {
        ctx->pc = 0x3A4864u;
        goto label_3a4864;
    }
    ctx->pc = 0x3A485Cu;
    SET_GPR_U32(ctx, 31, 0x3A4864u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A485Cu, 0x3A4864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4864u;
label_3a4864:
    // 0x3a4864: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a4864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a4868:
    // 0x3a4868: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3a4868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3a486c:
    // 0x3a486c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3a486cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3a4870:
    // 0x3a4870: 0xa0f809  jalr        $a1
label_3a4874:
    if (ctx->pc == 0x3A4874u) {
        ctx->pc = 0x3A4874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4870u;
        // 0x3a4874: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4878u;
        goto label_3a4878;
    }
    ctx->pc = 0x3A4870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A4878u);
        ctx->pc = 0x3A4874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4870u;
        // 0x3a4874: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4870u, 0x3A4878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4878u;
label_3a4878:
    // 0x3a4878: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a4878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a487c:
    // 0x3a487c: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x3a487cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_3a4880:
    // 0x3a4880: 0x8c6500cc  lw          $a1, 0xCC($v1)
    ctx->pc = 0x3a4880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_3a4884:
    // 0x3a4884: 0xa0f809  jalr        $a1
label_3a4888:
    if (ctx->pc == 0x3A4888u) {
        ctx->pc = 0x3A4888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4884u;
        // 0x3a4888: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A488Cu;
        goto label_3a488c;
    }
    ctx->pc = 0x3A4884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A488Cu);
        ctx->pc = 0x3A4888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4884u;
        // 0x3a4888: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4884u, 0x3A488Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A488Cu;
label_3a488c:
    // 0x3a488c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a488cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a4890:
    // 0x3a4890: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a4890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a4894:
    // 0x3a4894: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3a4894u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3a4898:
    // 0x3a4898: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3a4898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3a489c:
    // 0x3a489c: 0x40f809  jalr        $v0
label_3a48a0:
    if (ctx->pc == 0x3A48A0u) {
        ctx->pc = 0x3A48A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A489Cu;
        // 0x3a48a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A48A4u;
        goto label_3a48a4;
    }
    ctx->pc = 0x3A489Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A48A4u);
        ctx->pc = 0x3A48A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A489Cu;
        // 0x3a48a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A489Cu, 0x3A48A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A48A4u;
label_3a48a4:
    // 0x3a48a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_3a48a8:
    if (ctx->pc == 0x3A48A8u) {
        ctx->pc = 0x3A48ACu;
        goto label_3a48ac;
    }
    ctx->pc = 0x3A48A4u;
    {
        const bool branch_taken_0x3a48a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a48a4) {
            ctx->pc = 0x3A48C0u;
            goto label_3a48c0;
        }
    }
    ctx->pc = 0x3A48ACu;
label_3a48ac:
    // 0x3a48ac: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3a48acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a48b0:
    // 0x3a48b0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x3a48b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_3a48b4:
    // 0x3a48b4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x3a48b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_3a48b8:
    // 0x3a48b8: 0x60f809  jalr        $v1
label_3a48bc:
    if (ctx->pc == 0x3A48BCu) {
        ctx->pc = 0x3A48BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A48B8u;
        // 0x3a48bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A48C0u;
        goto label_3a48c0;
    }
    ctx->pc = 0x3A48B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A48C0u);
        ctx->pc = 0x3A48BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A48B8u;
        // 0x3a48bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A48B8u, 0x3A48C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A48C0u;
label_3a48c0:
    // 0x3a48c0: 0xc0e94f0  jal         func_3A53C0
label_3a48c4:
    if (ctx->pc == 0x3A48C4u) {
        ctx->pc = 0x3A48C8u;
        goto label_3a48c8;
    }
    ctx->pc = 0x3A48C0u;
    SET_GPR_U32(ctx, 31, 0x3A48C8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A48C0u, 0x3A48C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A48C8u;
label_3a48c8:
    // 0x3a48c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a48c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a48cc:
    // 0x3a48cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a48ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a48d0:
    // 0x3a48d0: 0x3e00008  jr          $ra
label_3a48d4:
    if (ctx->pc == 0x3A48D4u) {
        ctx->pc = 0x3A48D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A48D0u;
        // 0x3a48d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A48D8u;
        goto label_3a48d8;
    }
    ctx->pc = 0x3A48D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A48D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A48D0u;
        // 0x3a48d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A48D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A48D8u;
label_3a48d8:
    // 0x3a48d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a48d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a48dc:
    // 0x3a48dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a48dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a48e0:
    // 0x3a48e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a48e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a48e4:
    // 0x3a48e4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_3a48e8:
    if (ctx->pc == 0x3A48E8u) {
        ctx->pc = 0x3A48E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A48E4u;
        // 0x3a48e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A48ECu;
        goto label_3a48ec;
    }
    ctx->pc = 0x3A48E4u;
    {
        const bool branch_taken_0x3a48e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A48E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A48E4u;
        // 0x3a48e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a48e4) {
            ctx->pc = 0x3A493Cu;
            goto label_3a493c;
        }
    }
    ctx->pc = 0x3A48ECu;
label_3a48ec:
    // 0x3a48ec: 0xc0e94d2  jal         func_3A5348
label_3a48f0:
    if (ctx->pc == 0x3A48F0u) {
        ctx->pc = 0x3A48F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A48ECu;
        // 0x3a48f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A48F4u;
        goto label_3a48f4;
    }
    ctx->pc = 0x3A48ECu;
    SET_GPR_U32(ctx, 31, 0x3A48F4u);
    ctx->pc = 0x3A48F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A48ECu;
    // 0x3a48f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A48ECu, 0x3A48F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A48F4u;
label_3a48f4:
    // 0x3a48f4: 0xc115ad6  jal         func_456B58
label_3a48f8:
    if (ctx->pc == 0x3A48F8u) {
        ctx->pc = 0x3A48F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A48F4u;
        // 0x3a48f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A48FCu;
        goto label_3a48fc;
    }
    ctx->pc = 0x3A48F4u;
    SET_GPR_U32(ctx, 31, 0x3A48FCu);
    ctx->pc = 0x3A48F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A48F4u;
    // 0x3a48f8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A48F4u, 0x3A48FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A48FCu;
label_3a48fc:
    // 0x3a48fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a48fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a4900:
    // 0x3a4900: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x3a4900u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_3a4904:
    // 0x3a4904: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x3a4904u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_3a4908:
    // 0x3a4908: 0xa0f809  jalr        $a1
label_3a490c:
    if (ctx->pc == 0x3A490Cu) {
        ctx->pc = 0x3A490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4908u;
        // 0x3a490c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4910u;
        goto label_3a4910;
    }
    ctx->pc = 0x3A4908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A4910u);
        ctx->pc = 0x3A490Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4908u;
        // 0x3a490c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4908u, 0x3A4910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4910u;
label_3a4910:
    // 0x3a4910: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a4910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a4914:
    // 0x3a4914: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a4914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a4918:
    // 0x3a4918: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a4918u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a491c:
    // 0x3a491c: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3a491cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a4920:
    // 0x3a4920: 0xc0f809  jalr        $a2
label_3a4924:
    if (ctx->pc == 0x3A4924u) {
        ctx->pc = 0x3A4924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4920u;
        // 0x3a4924: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4928u;
        goto label_3a4928;
    }
    ctx->pc = 0x3A4920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A4928u);
        ctx->pc = 0x3A4924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4920u;
        // 0x3a4924: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4920u, 0x3A4928u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A4928u;
label_3a4928:
    // 0x3a4928: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a4928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a492c:
    // 0x3a492c: 0x8f845ab8  lw          $a0, 0x5AB8($gp)
    ctx->pc = 0x3a492cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23224)));
label_3a4930:
    // 0x3a4930: 0xc115d5a  jal         func_457568
label_3a4934:
    if (ctx->pc == 0x3A4934u) {
        ctx->pc = 0x3A4934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4930u;
        // 0x3a4934: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4938u;
        goto label_3a4938;
    }
    ctx->pc = 0x3A4930u;
    SET_GPR_U32(ctx, 31, 0x3A4938u);
    ctx->pc = 0x3A4934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A4930u;
    // 0x3a4934: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3A4930u, 0x3A4938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4938u;
label_3a4938:
    // 0x3a4938: 0xaf905ab8  sw          $s0, 0x5AB8($gp)
    ctx->pc = 0x3a4938u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23224), GPR_U32(ctx, 16));
label_3a493c:
    // 0x3a493c: 0xc0e94f0  jal         func_3A53C0
label_3a4940:
    if (ctx->pc == 0x3A4940u) {
        ctx->pc = 0x3A4944u;
        goto label_3a4944;
    }
    ctx->pc = 0x3A493Cu;
    SET_GPR_U32(ctx, 31, 0x3A4944u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A493Cu, 0x3A4944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4944u;
label_3a4944:
    // 0x3a4944: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a4944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a4948:
    // 0x3a4948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a4948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a494c:
    // 0x3a494c: 0x3e00008  jr          $ra
label_3a4950:
    if (ctx->pc == 0x3A4950u) {
        ctx->pc = 0x3A4950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A494Cu;
        // 0x3a4950: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A4954u;
        goto label_3a4954;
    }
    ctx->pc = 0x3A494Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A4950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A494Cu;
        // 0x3a4950: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A494Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4954u;
label_3a4954:
    // 0x3a4954: 0x0  nop
    ctx->pc = 0x3a4954u;
    // NOP
}
