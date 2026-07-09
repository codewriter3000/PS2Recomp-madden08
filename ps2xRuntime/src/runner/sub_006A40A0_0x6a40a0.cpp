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

// Function: sub_006A40A0
// Address: 0x6a40a0 - 0x6a4698
void sub_006A40A0_0x6a40a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A40A0_0x6a40a0");
#endif

    switch (ctx->pc) {
        case 0x6a40a0u: goto label_6a40a0;
        case 0x6a40a4u: goto label_6a40a4;
        case 0x6a40a8u: goto label_6a40a8;
        case 0x6a40acu: goto label_6a40ac;
        case 0x6a40b0u: goto label_6a40b0;
        case 0x6a40b4u: goto label_6a40b4;
        case 0x6a40b8u: goto label_6a40b8;
        case 0x6a40bcu: goto label_6a40bc;
        case 0x6a40c0u: goto label_6a40c0;
        case 0x6a40c4u: goto label_6a40c4;
        case 0x6a40c8u: goto label_6a40c8;
        case 0x6a40ccu: goto label_6a40cc;
        case 0x6a40d0u: goto label_6a40d0;
        case 0x6a40d4u: goto label_6a40d4;
        case 0x6a40d8u: goto label_6a40d8;
        case 0x6a40dcu: goto label_6a40dc;
        case 0x6a40e0u: goto label_6a40e0;
        case 0x6a40e4u: goto label_6a40e4;
        case 0x6a40e8u: goto label_6a40e8;
        case 0x6a40ecu: goto label_6a40ec;
        case 0x6a40f0u: goto label_6a40f0;
        case 0x6a40f4u: goto label_6a40f4;
        case 0x6a40f8u: goto label_6a40f8;
        case 0x6a40fcu: goto label_6a40fc;
        case 0x6a4100u: goto label_6a4100;
        case 0x6a4104u: goto label_6a4104;
        case 0x6a4108u: goto label_6a4108;
        case 0x6a410cu: goto label_6a410c;
        case 0x6a4110u: goto label_6a4110;
        case 0x6a4114u: goto label_6a4114;
        case 0x6a4118u: goto label_6a4118;
        case 0x6a411cu: goto label_6a411c;
        case 0x6a4120u: goto label_6a4120;
        case 0x6a4124u: goto label_6a4124;
        case 0x6a4128u: goto label_6a4128;
        case 0x6a412cu: goto label_6a412c;
        case 0x6a4130u: goto label_6a4130;
        case 0x6a4134u: goto label_6a4134;
        case 0x6a4138u: goto label_6a4138;
        case 0x6a413cu: goto label_6a413c;
        case 0x6a4140u: goto label_6a4140;
        case 0x6a4144u: goto label_6a4144;
        case 0x6a4148u: goto label_6a4148;
        case 0x6a414cu: goto label_6a414c;
        case 0x6a4150u: goto label_6a4150;
        case 0x6a4154u: goto label_6a4154;
        case 0x6a4158u: goto label_6a4158;
        case 0x6a415cu: goto label_6a415c;
        case 0x6a4160u: goto label_6a4160;
        case 0x6a4164u: goto label_6a4164;
        case 0x6a4168u: goto label_6a4168;
        case 0x6a416cu: goto label_6a416c;
        case 0x6a4170u: goto label_6a4170;
        case 0x6a4174u: goto label_6a4174;
        case 0x6a4178u: goto label_6a4178;
        case 0x6a417cu: goto label_6a417c;
        case 0x6a4180u: goto label_6a4180;
        case 0x6a4184u: goto label_6a4184;
        case 0x6a4188u: goto label_6a4188;
        case 0x6a418cu: goto label_6a418c;
        case 0x6a4190u: goto label_6a4190;
        case 0x6a4194u: goto label_6a4194;
        case 0x6a4198u: goto label_6a4198;
        case 0x6a419cu: goto label_6a419c;
        case 0x6a41a0u: goto label_6a41a0;
        case 0x6a41a4u: goto label_6a41a4;
        case 0x6a41a8u: goto label_6a41a8;
        case 0x6a41acu: goto label_6a41ac;
        case 0x6a41b0u: goto label_6a41b0;
        case 0x6a41b4u: goto label_6a41b4;
        case 0x6a41b8u: goto label_6a41b8;
        case 0x6a41bcu: goto label_6a41bc;
        case 0x6a41c0u: goto label_6a41c0;
        case 0x6a41c4u: goto label_6a41c4;
        case 0x6a41c8u: goto label_6a41c8;
        case 0x6a41ccu: goto label_6a41cc;
        case 0x6a41d0u: goto label_6a41d0;
        case 0x6a41d4u: goto label_6a41d4;
        case 0x6a41d8u: goto label_6a41d8;
        case 0x6a41dcu: goto label_6a41dc;
        case 0x6a41e0u: goto label_6a41e0;
        case 0x6a41e4u: goto label_6a41e4;
        case 0x6a41e8u: goto label_6a41e8;
        case 0x6a41ecu: goto label_6a41ec;
        case 0x6a41f0u: goto label_6a41f0;
        case 0x6a41f4u: goto label_6a41f4;
        case 0x6a41f8u: goto label_6a41f8;
        case 0x6a41fcu: goto label_6a41fc;
        case 0x6a4200u: goto label_6a4200;
        case 0x6a4204u: goto label_6a4204;
        case 0x6a4208u: goto label_6a4208;
        case 0x6a420cu: goto label_6a420c;
        case 0x6a4210u: goto label_6a4210;
        case 0x6a4214u: goto label_6a4214;
        case 0x6a4218u: goto label_6a4218;
        case 0x6a421cu: goto label_6a421c;
        case 0x6a4220u: goto label_6a4220;
        case 0x6a4224u: goto label_6a4224;
        case 0x6a4228u: goto label_6a4228;
        case 0x6a422cu: goto label_6a422c;
        case 0x6a4230u: goto label_6a4230;
        case 0x6a4234u: goto label_6a4234;
        case 0x6a4238u: goto label_6a4238;
        case 0x6a423cu: goto label_6a423c;
        case 0x6a4240u: goto label_6a4240;
        case 0x6a4244u: goto label_6a4244;
        case 0x6a4248u: goto label_6a4248;
        case 0x6a424cu: goto label_6a424c;
        case 0x6a4250u: goto label_6a4250;
        case 0x6a4254u: goto label_6a4254;
        case 0x6a4258u: goto label_6a4258;
        case 0x6a425cu: goto label_6a425c;
        case 0x6a4260u: goto label_6a4260;
        case 0x6a4264u: goto label_6a4264;
        case 0x6a4268u: goto label_6a4268;
        case 0x6a426cu: goto label_6a426c;
        case 0x6a4270u: goto label_6a4270;
        case 0x6a4274u: goto label_6a4274;
        case 0x6a4278u: goto label_6a4278;
        case 0x6a427cu: goto label_6a427c;
        case 0x6a4280u: goto label_6a4280;
        case 0x6a4284u: goto label_6a4284;
        case 0x6a4288u: goto label_6a4288;
        case 0x6a428cu: goto label_6a428c;
        case 0x6a4290u: goto label_6a4290;
        case 0x6a4294u: goto label_6a4294;
        case 0x6a4298u: goto label_6a4298;
        case 0x6a429cu: goto label_6a429c;
        case 0x6a42a0u: goto label_6a42a0;
        case 0x6a42a4u: goto label_6a42a4;
        case 0x6a42a8u: goto label_6a42a8;
        case 0x6a42acu: goto label_6a42ac;
        case 0x6a42b0u: goto label_6a42b0;
        case 0x6a42b4u: goto label_6a42b4;
        case 0x6a42b8u: goto label_6a42b8;
        case 0x6a42bcu: goto label_6a42bc;
        case 0x6a42c0u: goto label_6a42c0;
        case 0x6a42c4u: goto label_6a42c4;
        case 0x6a42c8u: goto label_6a42c8;
        case 0x6a42ccu: goto label_6a42cc;
        case 0x6a42d0u: goto label_6a42d0;
        case 0x6a42d4u: goto label_6a42d4;
        case 0x6a42d8u: goto label_6a42d8;
        case 0x6a42dcu: goto label_6a42dc;
        case 0x6a42e0u: goto label_6a42e0;
        case 0x6a42e4u: goto label_6a42e4;
        case 0x6a42e8u: goto label_6a42e8;
        case 0x6a42ecu: goto label_6a42ec;
        case 0x6a42f0u: goto label_6a42f0;
        case 0x6a42f4u: goto label_6a42f4;
        case 0x6a42f8u: goto label_6a42f8;
        case 0x6a42fcu: goto label_6a42fc;
        case 0x6a4300u: goto label_6a4300;
        case 0x6a4304u: goto label_6a4304;
        case 0x6a4308u: goto label_6a4308;
        case 0x6a430cu: goto label_6a430c;
        case 0x6a4310u: goto label_6a4310;
        case 0x6a4314u: goto label_6a4314;
        case 0x6a4318u: goto label_6a4318;
        case 0x6a431cu: goto label_6a431c;
        case 0x6a4320u: goto label_6a4320;
        case 0x6a4324u: goto label_6a4324;
        case 0x6a4328u: goto label_6a4328;
        case 0x6a432cu: goto label_6a432c;
        case 0x6a4330u: goto label_6a4330;
        case 0x6a4334u: goto label_6a4334;
        case 0x6a4338u: goto label_6a4338;
        case 0x6a433cu: goto label_6a433c;
        case 0x6a4340u: goto label_6a4340;
        case 0x6a4344u: goto label_6a4344;
        case 0x6a4348u: goto label_6a4348;
        case 0x6a434cu: goto label_6a434c;
        case 0x6a4350u: goto label_6a4350;
        case 0x6a4354u: goto label_6a4354;
        case 0x6a4358u: goto label_6a4358;
        case 0x6a435cu: goto label_6a435c;
        case 0x6a4360u: goto label_6a4360;
        case 0x6a4364u: goto label_6a4364;
        case 0x6a4368u: goto label_6a4368;
        case 0x6a436cu: goto label_6a436c;
        case 0x6a4370u: goto label_6a4370;
        case 0x6a4374u: goto label_6a4374;
        case 0x6a4378u: goto label_6a4378;
        case 0x6a437cu: goto label_6a437c;
        case 0x6a4380u: goto label_6a4380;
        case 0x6a4384u: goto label_6a4384;
        case 0x6a4388u: goto label_6a4388;
        case 0x6a438cu: goto label_6a438c;
        case 0x6a4390u: goto label_6a4390;
        case 0x6a4394u: goto label_6a4394;
        case 0x6a4398u: goto label_6a4398;
        case 0x6a439cu: goto label_6a439c;
        case 0x6a43a0u: goto label_6a43a0;
        case 0x6a43a4u: goto label_6a43a4;
        case 0x6a43a8u: goto label_6a43a8;
        case 0x6a43acu: goto label_6a43ac;
        case 0x6a43b0u: goto label_6a43b0;
        case 0x6a43b4u: goto label_6a43b4;
        case 0x6a43b8u: goto label_6a43b8;
        case 0x6a43bcu: goto label_6a43bc;
        case 0x6a43c0u: goto label_6a43c0;
        case 0x6a43c4u: goto label_6a43c4;
        case 0x6a43c8u: goto label_6a43c8;
        case 0x6a43ccu: goto label_6a43cc;
        case 0x6a43d0u: goto label_6a43d0;
        case 0x6a43d4u: goto label_6a43d4;
        case 0x6a43d8u: goto label_6a43d8;
        case 0x6a43dcu: goto label_6a43dc;
        case 0x6a43e0u: goto label_6a43e0;
        case 0x6a43e4u: goto label_6a43e4;
        case 0x6a43e8u: goto label_6a43e8;
        case 0x6a43ecu: goto label_6a43ec;
        case 0x6a43f0u: goto label_6a43f0;
        case 0x6a43f4u: goto label_6a43f4;
        case 0x6a43f8u: goto label_6a43f8;
        case 0x6a43fcu: goto label_6a43fc;
        case 0x6a4400u: goto label_6a4400;
        case 0x6a4404u: goto label_6a4404;
        case 0x6a4408u: goto label_6a4408;
        case 0x6a440cu: goto label_6a440c;
        case 0x6a4410u: goto label_6a4410;
        case 0x6a4414u: goto label_6a4414;
        case 0x6a4418u: goto label_6a4418;
        case 0x6a441cu: goto label_6a441c;
        case 0x6a4420u: goto label_6a4420;
        case 0x6a4424u: goto label_6a4424;
        case 0x6a4428u: goto label_6a4428;
        case 0x6a442cu: goto label_6a442c;
        case 0x6a4430u: goto label_6a4430;
        case 0x6a4434u: goto label_6a4434;
        case 0x6a4438u: goto label_6a4438;
        case 0x6a443cu: goto label_6a443c;
        case 0x6a4440u: goto label_6a4440;
        case 0x6a4444u: goto label_6a4444;
        case 0x6a4448u: goto label_6a4448;
        case 0x6a444cu: goto label_6a444c;
        case 0x6a4450u: goto label_6a4450;
        case 0x6a4454u: goto label_6a4454;
        case 0x6a4458u: goto label_6a4458;
        case 0x6a445cu: goto label_6a445c;
        case 0x6a4460u: goto label_6a4460;
        case 0x6a4464u: goto label_6a4464;
        case 0x6a4468u: goto label_6a4468;
        case 0x6a446cu: goto label_6a446c;
        case 0x6a4470u: goto label_6a4470;
        case 0x6a4474u: goto label_6a4474;
        case 0x6a4478u: goto label_6a4478;
        case 0x6a447cu: goto label_6a447c;
        case 0x6a4480u: goto label_6a4480;
        case 0x6a4484u: goto label_6a4484;
        case 0x6a4488u: goto label_6a4488;
        case 0x6a448cu: goto label_6a448c;
        case 0x6a4490u: goto label_6a4490;
        case 0x6a4494u: goto label_6a4494;
        case 0x6a4498u: goto label_6a4498;
        case 0x6a449cu: goto label_6a449c;
        case 0x6a44a0u: goto label_6a44a0;
        case 0x6a44a4u: goto label_6a44a4;
        case 0x6a44a8u: goto label_6a44a8;
        case 0x6a44acu: goto label_6a44ac;
        case 0x6a44b0u: goto label_6a44b0;
        case 0x6a44b4u: goto label_6a44b4;
        case 0x6a44b8u: goto label_6a44b8;
        case 0x6a44bcu: goto label_6a44bc;
        case 0x6a44c0u: goto label_6a44c0;
        case 0x6a44c4u: goto label_6a44c4;
        case 0x6a44c8u: goto label_6a44c8;
        case 0x6a44ccu: goto label_6a44cc;
        case 0x6a44d0u: goto label_6a44d0;
        case 0x6a44d4u: goto label_6a44d4;
        case 0x6a44d8u: goto label_6a44d8;
        case 0x6a44dcu: goto label_6a44dc;
        case 0x6a44e0u: goto label_6a44e0;
        case 0x6a44e4u: goto label_6a44e4;
        case 0x6a44e8u: goto label_6a44e8;
        case 0x6a44ecu: goto label_6a44ec;
        case 0x6a44f0u: goto label_6a44f0;
        case 0x6a44f4u: goto label_6a44f4;
        case 0x6a44f8u: goto label_6a44f8;
        case 0x6a44fcu: goto label_6a44fc;
        case 0x6a4500u: goto label_6a4500;
        case 0x6a4504u: goto label_6a4504;
        case 0x6a4508u: goto label_6a4508;
        case 0x6a450cu: goto label_6a450c;
        case 0x6a4510u: goto label_6a4510;
        case 0x6a4514u: goto label_6a4514;
        case 0x6a4518u: goto label_6a4518;
        case 0x6a451cu: goto label_6a451c;
        case 0x6a4520u: goto label_6a4520;
        case 0x6a4524u: goto label_6a4524;
        case 0x6a4528u: goto label_6a4528;
        case 0x6a452cu: goto label_6a452c;
        case 0x6a4530u: goto label_6a4530;
        case 0x6a4534u: goto label_6a4534;
        case 0x6a4538u: goto label_6a4538;
        case 0x6a453cu: goto label_6a453c;
        case 0x6a4540u: goto label_6a4540;
        case 0x6a4544u: goto label_6a4544;
        case 0x6a4548u: goto label_6a4548;
        case 0x6a454cu: goto label_6a454c;
        case 0x6a4550u: goto label_6a4550;
        case 0x6a4554u: goto label_6a4554;
        case 0x6a4558u: goto label_6a4558;
        case 0x6a455cu: goto label_6a455c;
        case 0x6a4560u: goto label_6a4560;
        case 0x6a4564u: goto label_6a4564;
        case 0x6a4568u: goto label_6a4568;
        case 0x6a456cu: goto label_6a456c;
        case 0x6a4570u: goto label_6a4570;
        case 0x6a4574u: goto label_6a4574;
        case 0x6a4578u: goto label_6a4578;
        case 0x6a457cu: goto label_6a457c;
        case 0x6a4580u: goto label_6a4580;
        case 0x6a4584u: goto label_6a4584;
        case 0x6a4588u: goto label_6a4588;
        case 0x6a458cu: goto label_6a458c;
        case 0x6a4590u: goto label_6a4590;
        case 0x6a4594u: goto label_6a4594;
        case 0x6a4598u: goto label_6a4598;
        case 0x6a459cu: goto label_6a459c;
        case 0x6a45a0u: goto label_6a45a0;
        case 0x6a45a4u: goto label_6a45a4;
        case 0x6a45a8u: goto label_6a45a8;
        case 0x6a45acu: goto label_6a45ac;
        case 0x6a45b0u: goto label_6a45b0;
        case 0x6a45b4u: goto label_6a45b4;
        case 0x6a45b8u: goto label_6a45b8;
        case 0x6a45bcu: goto label_6a45bc;
        case 0x6a45c0u: goto label_6a45c0;
        case 0x6a45c4u: goto label_6a45c4;
        case 0x6a45c8u: goto label_6a45c8;
        case 0x6a45ccu: goto label_6a45cc;
        case 0x6a45d0u: goto label_6a45d0;
        case 0x6a45d4u: goto label_6a45d4;
        case 0x6a45d8u: goto label_6a45d8;
        case 0x6a45dcu: goto label_6a45dc;
        case 0x6a45e0u: goto label_6a45e0;
        case 0x6a45e4u: goto label_6a45e4;
        case 0x6a45e8u: goto label_6a45e8;
        case 0x6a45ecu: goto label_6a45ec;
        case 0x6a45f0u: goto label_6a45f0;
        case 0x6a45f4u: goto label_6a45f4;
        case 0x6a45f8u: goto label_6a45f8;
        case 0x6a45fcu: goto label_6a45fc;
        case 0x6a4600u: goto label_6a4600;
        case 0x6a4604u: goto label_6a4604;
        case 0x6a4608u: goto label_6a4608;
        case 0x6a460cu: goto label_6a460c;
        case 0x6a4610u: goto label_6a4610;
        case 0x6a4614u: goto label_6a4614;
        case 0x6a4618u: goto label_6a4618;
        case 0x6a461cu: goto label_6a461c;
        case 0x6a4620u: goto label_6a4620;
        case 0x6a4624u: goto label_6a4624;
        case 0x6a4628u: goto label_6a4628;
        case 0x6a462cu: goto label_6a462c;
        case 0x6a4630u: goto label_6a4630;
        case 0x6a4634u: goto label_6a4634;
        case 0x6a4638u: goto label_6a4638;
        case 0x6a463cu: goto label_6a463c;
        case 0x6a4640u: goto label_6a4640;
        case 0x6a4644u: goto label_6a4644;
        case 0x6a4648u: goto label_6a4648;
        case 0x6a464cu: goto label_6a464c;
        case 0x6a4650u: goto label_6a4650;
        case 0x6a4654u: goto label_6a4654;
        case 0x6a4658u: goto label_6a4658;
        case 0x6a465cu: goto label_6a465c;
        case 0x6a4660u: goto label_6a4660;
        case 0x6a4664u: goto label_6a4664;
        case 0x6a4668u: goto label_6a4668;
        case 0x6a466cu: goto label_6a466c;
        case 0x6a4670u: goto label_6a4670;
        case 0x6a4674u: goto label_6a4674;
        case 0x6a4678u: goto label_6a4678;
        case 0x6a467cu: goto label_6a467c;
        case 0x6a4680u: goto label_6a4680;
        case 0x6a4684u: goto label_6a4684;
        case 0x6a4688u: goto label_6a4688;
        case 0x6a468cu: goto label_6a468c;
        case 0x6a4690u: goto label_6a4690;
        case 0x6a4694u: goto label_6a4694;
        default: break;
    }

    ctx->pc = 0x6a40a0u;

label_6a40a0:
    // 0x6a40a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6a40a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_6a40a4:
    // 0x6a40a4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a40a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a40a8:
    // 0x6a40a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6a40a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_6a40ac:
    // 0x6a40ac: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x6a40acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_6a40b0:
    // 0x6a40b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6a40b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_6a40b4:
    // 0x6a40b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6a40b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_6a40b8:
    // 0x6a40b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6a40b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_6a40bc:
    // 0x6a40bc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6a40bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_6a40c0:
    // 0x6a40c0: 0x108200d4  beq         $a0, $v0, . + 4 + (0xD4 << 2)
label_6a40c4:
    if (ctx->pc == 0x6A40C4u) {
        ctx->pc = 0x6A40C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A40C0u;
        // 0x6a40c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A40C8u;
        goto label_6a40c8;
    }
    ctx->pc = 0x6A40C0u;
    {
        const bool branch_taken_0x6a40c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A40C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A40C0u;
        // 0x6a40c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a40c0) {
            ctx->pc = 0x6A4414u;
            goto label_6a4414;
        }
    }
    ctx->pc = 0x6A40C8u;
label_6a40c8:
    // 0x6a40c8: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6a40c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_6a40cc:
    // 0x6a40cc: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
label_6a40d0:
    if (ctx->pc == 0x6A40D0u) {
        ctx->pc = 0x6A40D4u;
        goto label_6a40d4;
    }
    ctx->pc = 0x6A40CCu;
    {
        const bool branch_taken_0x6a40cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a40cc) {
            ctx->pc = 0x6A41C4u;
            goto label_6a41c4;
        }
    }
    ctx->pc = 0x6A40D4u;
label_6a40d4:
    // 0x6a40d4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a40d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a40d8:
    // 0x6a40d8: 0x34420007  ori         $v0, $v0, 0x7
    ctx->pc = 0x6a40d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
label_6a40dc:
    // 0x6a40dc: 0x10820096  beq         $a0, $v0, . + 4 + (0x96 << 2)
label_6a40e0:
    if (ctx->pc == 0x6A40E0u) {
        ctx->pc = 0x6A40E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A40DCu;
        // 0x6a40e0: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A40E4u;
        goto label_6a40e4;
    }
    ctx->pc = 0x6A40DCu;
    {
        const bool branch_taken_0x6a40dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A40E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A40DCu;
        // 0x6a40e0: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a40dc) {
            ctx->pc = 0x6A4338u;
            goto label_6a4338;
        }
    }
    ctx->pc = 0x6A40E4u;
label_6a40e4:
    // 0x6a40e4: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
label_6a40e8:
    if (ctx->pc == 0x6A40E8u) {
        ctx->pc = 0x6A40ECu;
        goto label_6a40ec;
    }
    ctx->pc = 0x6A40E4u;
    {
        const bool branch_taken_0x6a40e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a40e4) {
            ctx->pc = 0x6A414Cu;
            goto label_6a414c;
        }
    }
    ctx->pc = 0x6A40ECu;
label_6a40ec:
    // 0x6a40ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a40ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a40f0:
    // 0x6a40f0: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x6a40f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_6a40f4:
    // 0x6a40f4: 0x10820098  beq         $a0, $v0, . + 4 + (0x98 << 2)
label_6a40f8:
    if (ctx->pc == 0x6A40F8u) {
        ctx->pc = 0x6A40F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A40F4u;
        // 0x6a40f8: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A40FCu;
        goto label_6a40fc;
    }
    ctx->pc = 0x6A40F4u;
    {
        const bool branch_taken_0x6a40f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A40F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A40F4u;
        // 0x6a40f8: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a40f4) {
            ctx->pc = 0x6A4358u;
            goto label_6a4358;
        }
    }
    ctx->pc = 0x6A40FCu;
label_6a40fc:
    // 0x6a40fc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_6a4100:
    if (ctx->pc == 0x6A4100u) {
        ctx->pc = 0x6A4104u;
        goto label_6a4104;
    }
    ctx->pc = 0x6A40FCu;
    {
        const bool branch_taken_0x6a40fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a40fc) {
            ctx->pc = 0x6A412Cu;
            goto label_6a412c;
        }
    }
    ctx->pc = 0x6A4104u;
label_6a4104:
    // 0x6a4104: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a4104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a4108:
    // 0x6a4108: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6a4108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_6a410c:
    // 0x6a410c: 0x1082007a  beq         $a0, $v0, . + 4 + (0x7A << 2)
label_6a4110:
    if (ctx->pc == 0x6A4110u) {
        ctx->pc = 0x6A4110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A410Cu;
        // 0x6a4110: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4114u;
        goto label_6a4114;
    }
    ctx->pc = 0x6A410Cu;
    {
        const bool branch_taken_0x6a410c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A4110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A410Cu;
        // 0x6a4110: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a410c) {
            ctx->pc = 0x6A42F8u;
            goto label_6a42f8;
        }
    }
    ctx->pc = 0x6A4114u;
label_6a4114:
    // 0x6a4114: 0x1440008c  bnez        $v0, . + 4 + (0x8C << 2)
label_6a4118:
    if (ctx->pc == 0x6A4118u) {
        ctx->pc = 0x6A4118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4114u;
        // 0x6a4118: 0x240200fe  addiu       $v0, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A411Cu;
        goto label_6a411c;
    }
    ctx->pc = 0x6A4114u;
    {
        const bool branch_taken_0x6a4114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A4118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4114u;
        // 0x6a4118: 0x240200fe  addiu       $v0, $zero, 0xFE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4114) {
            ctx->pc = 0x6A4348u;
            goto label_6a4348;
        }
    }
    ctx->pc = 0x6A411Cu;
label_6a411c:
    // 0x6a411c: 0x1082012b  beq         $a0, $v0, . + 4 + (0x12B << 2)
label_6a4120:
    if (ctx->pc == 0x6A4120u) {
        ctx->pc = 0x6A4120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A411Cu;
        // 0x6a4120: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4124u;
        goto label_6a4124;
    }
    ctx->pc = 0x6A411Cu;
    {
        const bool branch_taken_0x6a411c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A4120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A411Cu;
        // 0x6a4120: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a411c) {
            ctx->pc = 0x6A45CCu;
            goto label_6a45cc;
        }
    }
    ctx->pc = 0x6A4124u;
label_6a4124:
    // 0x6a4124: 0x10000156  b           . + 4 + (0x156 << 2)
label_6a4128:
    if (ctx->pc == 0x6A4128u) {
        ctx->pc = 0x6A4128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4124u;
        // 0x6a4128: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A412Cu;
        goto label_6a412c;
    }
    ctx->pc = 0x6A4124u;
    {
        const bool branch_taken_0x6a4124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4124u;
        // 0x6a4128: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4124) {
            ctx->pc = 0x6A4680u;
            goto label_6a4680;
        }
    }
    ctx->pc = 0x6A412Cu;
label_6a412c:
    // 0x6a412c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a412cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a4130:
    // 0x6a4130: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x6a4130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
label_6a4134:
    // 0x6a4134: 0x1082007b  beq         $a0, $v0, . + 4 + (0x7B << 2)
label_6a4138:
    if (ctx->pc == 0x6A4138u) {
        ctx->pc = 0x6A4138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4134u;
        // 0x6a4138: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A413Cu;
        goto label_6a413c;
    }
    ctx->pc = 0x6A4134u;
    {
        const bool branch_taken_0x6a4134 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A4138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4134u;
        // 0x6a4138: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4134) {
            ctx->pc = 0x6A4324u;
            goto label_6a4324;
        }
    }
    ctx->pc = 0x6A413Cu;
label_6a413c:
    // 0x6a413c: 0x1440008e  bnez        $v0, . + 4 + (0x8E << 2)
label_6a4140:
    if (ctx->pc == 0x6A4140u) {
        ctx->pc = 0x6A4144u;
        goto label_6a4144;
    }
    ctx->pc = 0x6A413Cu;
    {
        const bool branch_taken_0x6a413c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a413c) {
            ctx->pc = 0x6A4378u;
            goto label_6a4378;
        }
    }
    ctx->pc = 0x6A4144u;
label_6a4144:
    // 0x6a4144: 0x10000088  b           . + 4 + (0x88 << 2)
label_6a4148:
    if (ctx->pc == 0x6A4148u) {
        ctx->pc = 0x6A414Cu;
        goto label_6a414c;
    }
    ctx->pc = 0x6A4144u;
    {
        const bool branch_taken_0x6a4144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a4144) {
            ctx->pc = 0x6A4368u;
            goto label_6a4368;
        }
    }
    ctx->pc = 0x6A414Cu;
label_6a414c:
    // 0x6a414c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a414cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a4150:
    // 0x6a4150: 0x3442000b  ori         $v0, $v0, 0xB
    ctx->pc = 0x6a4150u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
label_6a4154:
    // 0x6a4154: 0x1082009a  beq         $a0, $v0, . + 4 + (0x9A << 2)
label_6a4158:
    if (ctx->pc == 0x6A4158u) {
        ctx->pc = 0x6A4158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4154u;
        // 0x6a4158: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A415Cu;
        goto label_6a415c;
    }
    ctx->pc = 0x6A4154u;
    {
        const bool branch_taken_0x6a4154 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A4158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4154u;
        // 0x6a4158: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4154) {
            ctx->pc = 0x6A43C0u;
            goto label_6a43c0;
        }
    }
    ctx->pc = 0x6A415Cu;
label_6a415c:
    // 0x6a415c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_6a4160:
    if (ctx->pc == 0x6A4160u) {
        ctx->pc = 0x6A4164u;
        goto label_6a4164;
    }
    ctx->pc = 0x6A415Cu;
    {
        const bool branch_taken_0x6a415c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a415c) {
            ctx->pc = 0x6A4184u;
            goto label_6a4184;
        }
    }
    ctx->pc = 0x6A4164u;
label_6a4164:
    // 0x6a4164: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a4164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a4168:
    // 0x6a4168: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x6a4168u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
label_6a416c:
    // 0x6a416c: 0x1082008c  beq         $a0, $v0, . + 4 + (0x8C << 2)
label_6a4170:
    if (ctx->pc == 0x6A4170u) {
        ctx->pc = 0x6A4170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A416Cu;
        // 0x6a4170: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4174u;
        goto label_6a4174;
    }
    ctx->pc = 0x6A416Cu;
    {
        const bool branch_taken_0x6a416c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A4170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A416Cu;
        // 0x6a4170: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a416c) {
            ctx->pc = 0x6A43A0u;
            goto label_6a43a0;
        }
    }
    ctx->pc = 0x6A4174u;
label_6a4174:
    // 0x6a4174: 0x1440008e  bnez        $v0, . + 4 + (0x8E << 2)
label_6a4178:
    if (ctx->pc == 0x6A4178u) {
        ctx->pc = 0x6A4178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4174u;
        // 0x6a4178: 0x8f84145c  lw          $a0, 0x145C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A417Cu;
        goto label_6a417c;
    }
    ctx->pc = 0x6A4174u;
    {
        const bool branch_taken_0x6a4174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A4178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4174u;
        // 0x6a4178: 0x8f84145c  lw          $a0, 0x145C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4174) {
            ctx->pc = 0x6A43B0u;
            goto label_6a43b0;
        }
    }
    ctx->pc = 0x6A417Cu;
label_6a417c:
    // 0x6a417c: 0x10000082  b           . + 4 + (0x82 << 2)
label_6a4180:
    if (ctx->pc == 0x6A4180u) {
        ctx->pc = 0x6A4184u;
        goto label_6a4184;
    }
    ctx->pc = 0x6A417Cu;
    {
        const bool branch_taken_0x6a417c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a417c) {
            ctx->pc = 0x6A4388u;
            goto label_6a4388;
        }
    }
    ctx->pc = 0x6A4184u;
label_6a4184:
    // 0x6a4184: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a4184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a4188:
    // 0x6a4188: 0x3442000d  ori         $v0, $v0, 0xD
    ctx->pc = 0x6a4188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
label_6a418c:
    // 0x6a418c: 0x10820095  beq         $a0, $v0, . + 4 + (0x95 << 2)
label_6a4190:
    if (ctx->pc == 0x6A4190u) {
        ctx->pc = 0x6A4190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A418Cu;
        // 0x6a4190: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4194u;
        goto label_6a4194;
    }
    ctx->pc = 0x6A418Cu;
    {
        const bool branch_taken_0x6a418c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A4190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A418Cu;
        // 0x6a4190: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a418c) {
            ctx->pc = 0x6A43E4u;
            goto label_6a43e4;
        }
    }
    ctx->pc = 0x6A4194u;
label_6a4194:
    // 0x6a4194: 0x5440008e  bnel        $v0, $zero, . + 4 + (0x8E << 2)
label_6a4198:
    if (ctx->pc == 0x6A4198u) {
        ctx->pc = 0x6A4198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4194u;
        // 0x6a4198: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A419Cu;
        goto label_6a419c;
    }
    ctx->pc = 0x6A4194u;
    {
        const bool branch_taken_0x6a4194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a4194) {
            ctx->pc = 0x6A4198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A4194u;
            // 0x6a4198: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A43D0u;
            goto label_6a43d0;
        }
    }
    ctx->pc = 0x6A419Cu;
label_6a419c:
    // 0x6a419c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a419cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a41a0:
    // 0x6a41a0: 0x3442000e  ori         $v0, $v0, 0xE
    ctx->pc = 0x6a41a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
label_6a41a4:
    // 0x6a41a4: 0x10820093  beq         $a0, $v0, . + 4 + (0x93 << 2)
label_6a41a8:
    if (ctx->pc == 0x6A41A8u) {
        ctx->pc = 0x6A41ACu;
        goto label_6a41ac;
    }
    ctx->pc = 0x6A41A4u;
    {
        const bool branch_taken_0x6a41a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6a41a4) {
            ctx->pc = 0x6A43F4u;
            goto label_6a43f4;
        }
    }
    ctx->pc = 0x6A41ACu;
label_6a41ac:
    // 0x6a41ac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a41acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a41b0:
    // 0x6a41b0: 0x3442000f  ori         $v0, $v0, 0xF
    ctx->pc = 0x6a41b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
label_6a41b4:
    // 0x6a41b4: 0x10820093  beq         $a0, $v0, . + 4 + (0x93 << 2)
label_6a41b8:
    if (ctx->pc == 0x6A41B8u) {
        ctx->pc = 0x6A41B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A41B4u;
        // 0x6a41b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A41BCu;
        goto label_6a41bc;
    }
    ctx->pc = 0x6A41B4u;
    {
        const bool branch_taken_0x6a41b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A41B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A41B4u;
        // 0x6a41b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a41b4) {
            ctx->pc = 0x6A4404u;
            goto label_6a4404;
        }
    }
    ctx->pc = 0x6A41BCu;
label_6a41bc:
    // 0x6a41bc: 0x10000130  b           . + 4 + (0x130 << 2)
label_6a41c0:
    if (ctx->pc == 0x6A41C0u) {
        ctx->pc = 0x6A41C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A41BCu;
        // 0x6a41c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A41C4u;
        goto label_6a41c4;
    }
    ctx->pc = 0x6A41BCu;
    {
        const bool branch_taken_0x6a41bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A41C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A41BCu;
        // 0x6a41c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a41bc) {
            ctx->pc = 0x6A4680u;
            goto label_6a4680;
        }
    }
    ctx->pc = 0x6A41C4u;
label_6a41c4:
    // 0x6a41c4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a41c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a41c8:
    // 0x6a41c8: 0x34420019  ori         $v0, $v0, 0x19
    ctx->pc = 0x6a41c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
label_6a41cc:
    // 0x6a41cc: 0x10820125  beq         $a0, $v0, . + 4 + (0x125 << 2)
label_6a41d0:
    if (ctx->pc == 0x6A41D0u) {
        ctx->pc = 0x6A41D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A41CCu;
        // 0x6a41d0: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A41D4u;
        goto label_6a41d4;
    }
    ctx->pc = 0x6A41CCu;
    {
        const bool branch_taken_0x6a41cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A41D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A41CCu;
        // 0x6a41d0: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a41cc) {
            ctx->pc = 0x6A4664u;
            goto label_6a4664;
        }
    }
    ctx->pc = 0x6A41D4u;
label_6a41d4:
    // 0x6a41d4: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_6a41d8:
    if (ctx->pc == 0x6A41D8u) {
        ctx->pc = 0x6A41DCu;
        goto label_6a41dc;
    }
    ctx->pc = 0x6A41D4u;
    {
        const bool branch_taken_0x6a41d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a41d4) {
            ctx->pc = 0x6A4254u;
            goto label_6a4254;
        }
    }
    ctx->pc = 0x6A41DCu;
label_6a41dc:
    // 0x6a41dc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a41dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a41e0:
    // 0x6a41e0: 0x34420014  ori         $v0, $v0, 0x14
    ctx->pc = 0x6a41e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
label_6a41e4:
    // 0x6a41e4: 0x108200ea  beq         $a0, $v0, . + 4 + (0xEA << 2)
label_6a41e8:
    if (ctx->pc == 0x6A41E8u) {
        ctx->pc = 0x6A41E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A41E4u;
        // 0x6a41e8: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A41ECu;
        goto label_6a41ec;
    }
    ctx->pc = 0x6A41E4u;
    {
        const bool branch_taken_0x6a41e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A41E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A41E4u;
        // 0x6a41e8: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a41e4) {
            ctx->pc = 0x6A4590u;
            goto label_6a4590;
        }
    }
    ctx->pc = 0x6A41ECu;
label_6a41ec:
    // 0x6a41ec: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_6a41f0:
    if (ctx->pc == 0x6A41F0u) {
        ctx->pc = 0x6A41F4u;
        goto label_6a41f4;
    }
    ctx->pc = 0x6A41ECu;
    {
        const bool branch_taken_0x6a41ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a41ec) {
            ctx->pc = 0x6A4214u;
            goto label_6a4214;
        }
    }
    ctx->pc = 0x6A41F4u;
label_6a41f4:
    // 0x6a41f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a41f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a41f8:
    // 0x6a41f8: 0x34420012  ori         $v0, $v0, 0x12
    ctx->pc = 0x6a41f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
label_6a41fc:
    // 0x6a41fc: 0x1082009d  beq         $a0, $v0, . + 4 + (0x9D << 2)
label_6a4200:
    if (ctx->pc == 0x6A4200u) {
        ctx->pc = 0x6A4200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A41FCu;
        // 0x6a4200: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4204u;
        goto label_6a4204;
    }
    ctx->pc = 0x6A41FCu;
    {
        const bool branch_taken_0x6a41fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A4200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A41FCu;
        // 0x6a4200: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a41fc) {
            ctx->pc = 0x6A4474u;
            goto label_6a4474;
        }
    }
    ctx->pc = 0x6A4204u;
label_6a4204:
    // 0x6a4204: 0x144000de  bnez        $v0, . + 4 + (0xDE << 2)
label_6a4208:
    if (ctx->pc == 0x6A4208u) {
        ctx->pc = 0x6A420Cu;
        goto label_6a420c;
    }
    ctx->pc = 0x6A4204u;
    {
        const bool branch_taken_0x6a4204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a4204) {
            ctx->pc = 0x6A4580u;
            goto label_6a4580;
        }
    }
    ctx->pc = 0x6A420Cu;
label_6a420c:
    // 0x6a420c: 0x10000086  b           . + 4 + (0x86 << 2)
label_6a4210:
    if (ctx->pc == 0x6A4210u) {
        ctx->pc = 0x6A4210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A420Cu;
        // 0x6a4210: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4214u;
        goto label_6a4214;
    }
    ctx->pc = 0x6A420Cu;
    {
        const bool branch_taken_0x6a420c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A420Cu;
        // 0x6a4210: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a420c) {
            ctx->pc = 0x6A4428u;
            goto label_6a4428;
        }
    }
    ctx->pc = 0x6A4214u;
label_6a4214:
    // 0x6a4214: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a4214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a4218:
    // 0x6a4218: 0x34420016  ori         $v0, $v0, 0x16
    ctx->pc = 0x6a4218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
label_6a421c:
    // 0x6a421c: 0x108200ef  beq         $a0, $v0, . + 4 + (0xEF << 2)
label_6a4220:
    if (ctx->pc == 0x6A4220u) {
        ctx->pc = 0x6A4220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A421Cu;
        // 0x6a4220: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4224u;
        goto label_6a4224;
    }
    ctx->pc = 0x6A421Cu;
    {
        const bool branch_taken_0x6a421c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A4220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A421Cu;
        // 0x6a4220: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a421c) {
            ctx->pc = 0x6A45DCu;
            goto label_6a45dc;
        }
    }
    ctx->pc = 0x6A4224u;
label_6a4224:
    // 0x6a4224: 0x54400114  bnel        $v0, $zero, . + 4 + (0x114 << 2)
label_6a4228:
    if (ctx->pc == 0x6A4228u) {
        ctx->pc = 0x6A4228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4224u;
        // 0x6a4228: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A422Cu;
        goto label_6a422c;
    }
    ctx->pc = 0x6A4224u;
    {
        const bool branch_taken_0x6a4224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a4224) {
            ctx->pc = 0x6A4228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A4224u;
            // 0x6a4228: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A422Cu;
label_6a422c:
    // 0x6a422c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a422cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a4230:
    // 0x6a4230: 0x34420017  ori         $v0, $v0, 0x17
    ctx->pc = 0x6a4230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23);
label_6a4234:
    // 0x6a4234: 0x10820111  beq         $a0, $v0, . + 4 + (0x111 << 2)
label_6a4238:
    if (ctx->pc == 0x6A4238u) {
        ctx->pc = 0x6A4238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4234u;
        // 0x6a4238: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A423Cu;
        goto label_6a423c;
    }
    ctx->pc = 0x6A4234u;
    {
        const bool branch_taken_0x6a4234 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A4238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4234u;
        // 0x6a4238: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4234) {
            ctx->pc = 0x6A467Cu;
            goto label_6a467c;
        }
    }
    ctx->pc = 0x6A423Cu;
label_6a423c:
    // 0x6a423c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a423cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a4240:
    // 0x6a4240: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x6a4240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
label_6a4244:
    // 0x6a4244: 0x108200e9  beq         $a0, $v0, . + 4 + (0xE9 << 2)
label_6a4248:
    if (ctx->pc == 0x6A4248u) {
        ctx->pc = 0x6A4248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4244u;
        // 0x6a4248: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A424Cu;
        goto label_6a424c;
    }
    ctx->pc = 0x6A4244u;
    {
        const bool branch_taken_0x6a4244 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A4248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4244u;
        // 0x6a4248: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4244) {
            ctx->pc = 0x6A45ECu;
            goto label_6a45ec;
        }
    }
    ctx->pc = 0x6A424Cu;
label_6a424c:
    // 0x6a424c: 0x1000010c  b           . + 4 + (0x10C << 2)
label_6a4250:
    if (ctx->pc == 0x6A4250u) {
        ctx->pc = 0x6A4250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A424Cu;
        // 0x6a4250: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4254u;
        goto label_6a4254;
    }
    ctx->pc = 0x6A424Cu;
    {
        const bool branch_taken_0x6a424c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A424Cu;
        // 0x6a4250: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a424c) {
            ctx->pc = 0x6A4680u;
            goto label_6a4680;
        }
    }
    ctx->pc = 0x6A4254u;
label_6a4254:
    // 0x6a4254: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a4254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a4258:
    // 0x6a4258: 0x3442001d  ori         $v0, $v0, 0x1D
    ctx->pc = 0x6a4258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29);
label_6a425c:
    // 0x6a425c: 0x108200d4  beq         $a0, $v0, . + 4 + (0xD4 << 2)
label_6a4260:
    if (ctx->pc == 0x6A4260u) {
        ctx->pc = 0x6A4260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A425Cu;
        // 0x6a4260: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4264u;
        goto label_6a4264;
    }
    ctx->pc = 0x6A425Cu;
    {
        const bool branch_taken_0x6a425c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A4260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A425Cu;
        // 0x6a4260: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a425c) {
            ctx->pc = 0x6A45B0u;
            goto label_6a45b0;
        }
    }
    ctx->pc = 0x6A4264u;
label_6a4264:
    // 0x6a4264: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_6a4268:
    if (ctx->pc == 0x6A4268u) {
        ctx->pc = 0x6A426Cu;
        goto label_6a426c;
    }
    ctx->pc = 0x6A4264u;
    {
        const bool branch_taken_0x6a4264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a4264) {
            ctx->pc = 0x6A428Cu;
            goto label_6a428c;
        }
    }
    ctx->pc = 0x6A426Cu;
label_6a426c:
    // 0x6a426c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a426cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a4270:
    // 0x6a4270: 0x3442001b  ori         $v0, $v0, 0x1B
    ctx->pc = 0x6a4270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27);
label_6a4274:
    // 0x6a4274: 0x108200f7  beq         $a0, $v0, . + 4 + (0xF7 << 2)
label_6a4278:
    if (ctx->pc == 0x6A4278u) {
        ctx->pc = 0x6A4278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4274u;
        // 0x6a4278: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A427Cu;
        goto label_6a427c;
    }
    ctx->pc = 0x6A4274u;
    {
        const bool branch_taken_0x6a4274 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A4278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4274u;
        // 0x6a4278: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4274) {
            ctx->pc = 0x6A4654u;
            goto label_6a4654;
        }
    }
    ctx->pc = 0x6A427Cu;
label_6a427c:
    // 0x6a427c: 0x144000c8  bnez        $v0, . + 4 + (0xC8 << 2)
label_6a4280:
    if (ctx->pc == 0x6A4280u) {
        ctx->pc = 0x6A4284u;
        goto label_6a4284;
    }
    ctx->pc = 0x6A427Cu;
    {
        const bool branch_taken_0x6a427c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a427c) {
            ctx->pc = 0x6A45A0u;
            goto label_6a45a0;
        }
    }
    ctx->pc = 0x6A4284u;
label_6a4284:
    // 0x6a4284: 0x100000fc  b           . + 4 + (0xFC << 2)
label_6a4288:
    if (ctx->pc == 0x6A4288u) {
        ctx->pc = 0x6A4288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4284u;
        // 0x6a4288: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A428Cu;
        goto label_6a428c;
    }
    ctx->pc = 0x6A4284u;
    {
        const bool branch_taken_0x6a4284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4284u;
        // 0x6a4288: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4284) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A428Cu;
label_6a428c:
    // 0x6a428c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a428cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a4290:
    // 0x6a4290: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x6a4290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
label_6a4294:
    // 0x6a4294: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6a4294u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_6a4298:
    // 0x6a4298: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_6a429c:
    if (ctx->pc == 0x6A429Cu) {
        ctx->pc = 0x6A42A0u;
        goto label_6a42a0;
    }
    ctx->pc = 0x6A4298u;
    {
        const bool branch_taken_0x6a4298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a4298) {
            ctx->pc = 0x6A42B8u;
            goto label_6a42b8;
        }
    }
    ctx->pc = 0x6A42A0u;
label_6a42a0:
    // 0x6a42a0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a42a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a42a4:
    // 0x6a42a4: 0x34420021  ori         $v0, $v0, 0x21
    ctx->pc = 0x6a42a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33);
label_6a42a8:
    // 0x6a42a8: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
label_6a42ac:
    if (ctx->pc == 0x6A42ACu) {
        ctx->pc = 0x6A42ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A42A8u;
        // 0x6a42ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A42B0u;
        goto label_6a42b0;
    }
    ctx->pc = 0x6A42A8u;
    {
        const bool branch_taken_0x6a42a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A42ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A42A8u;
        // 0x6a42ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a42a8) {
            ctx->pc = 0x6A430Cu;
            goto label_6a430c;
        }
    }
    ctx->pc = 0x6A42B0u;
label_6a42b0:
    // 0x6a42b0: 0x100000f3  b           . + 4 + (0xF3 << 2)
label_6a42b4:
    if (ctx->pc == 0x6A42B4u) {
        ctx->pc = 0x6A42B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A42B0u;
        // 0x6a42b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A42B8u;
        goto label_6a42b8;
    }
    ctx->pc = 0x6A42B0u;
    {
        const bool branch_taken_0x6a42b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A42B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A42B0u;
        // 0x6a42b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a42b0) {
            ctx->pc = 0x6A4680u;
            goto label_6a4680;
        }
    }
    ctx->pc = 0x6A42B8u;
label_6a42b8:
    // 0x6a42b8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a42b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
label_6a42bc:
    // 0x6a42bc: 0x3442001f  ori         $v0, $v0, 0x1F
    ctx->pc = 0x6a42bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)31);
label_6a42c0:
    // 0x6a42c0: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6a42c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6a42c4:
    // 0x6a42c4: 0x104000ed  beqz        $v0, . + 4 + (0xED << 2)
label_6a42c8:
    if (ctx->pc == 0x6A42C8u) {
        ctx->pc = 0x6A42C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A42C4u;
        // 0x6a42c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A42CCu;
        goto label_6a42cc;
    }
    ctx->pc = 0x6A42C4u;
    {
        const bool branch_taken_0x6a42c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A42C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A42C4u;
        // 0x6a42c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a42c4) {
            ctx->pc = 0x6A467Cu;
            goto label_6a467c;
        }
    }
    ctx->pc = 0x6A42CCu;
label_6a42cc:
    // 0x6a42cc: 0xc19b986  jal         func_66E618
label_6a42d0:
    if (ctx->pc == 0x6A42D0u) {
        ctx->pc = 0x6A42D4u;
        goto label_6a42d4;
    }
    ctx->pc = 0x6A42CCu;
    SET_GPR_U32(ctx, 31, 0x6A42D4u);
    ctx->pc = 0x66E618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E618u, 0x6A42CCu, 0x6A42D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A42D4u;
label_6a42d4:
    // 0x6a42d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_6a42d8:
    if (ctx->pc == 0x6A42D8u) {
        ctx->pc = 0x6A42D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A42D4u;
        // 0x6a42d8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A42DCu;
        goto label_6a42dc;
    }
    ctx->pc = 0x6A42D4u;
    {
        const bool branch_taken_0x6a42d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A42D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A42D4u;
        // 0x6a42d8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a42d4) {
            ctx->pc = 0x6A42E8u;
            goto label_6a42e8;
        }
    }
    ctx->pc = 0x6A42DCu;
label_6a42dc:
    // 0x6a42dc: 0xc19ba14  jal         func_66E850
label_6a42e0:
    if (ctx->pc == 0x6A42E0u) {
        ctx->pc = 0x6A42E4u;
        goto label_6a42e4;
    }
    ctx->pc = 0x6A42DCu;
    SET_GPR_U32(ctx, 31, 0x6A42E4u);
    ctx->pc = 0x66E850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E850u, 0x6A42DCu, 0x6A42E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A42E4u;
label_6a42e4:
    // 0x6a42e4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x6a42e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_6a42e8:
    // 0x6a42e8: 0xc1c21e4  jal         func_708790
label_6a42ec:
    if (ctx->pc == 0x6A42ECu) {
        ctx->pc = 0x6A42ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A42E8u;
        // 0x6a42ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A42F0u;
        goto label_6a42f0;
    }
    ctx->pc = 0x6A42E8u;
    SET_GPR_U32(ctx, 31, 0x6A42F0u);
    ctx->pc = 0x6A42ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A42E8u;
    // 0x6a42ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x6A42E8u, 0x6A42F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A42F0u;
label_6a42f0:
    // 0x6a42f0: 0x100000e2  b           . + 4 + (0xE2 << 2)
label_6a42f4:
    if (ctx->pc == 0x6A42F4u) {
        ctx->pc = 0x6A42F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A42F0u;
        // 0x6a42f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A42F8u;
        goto label_6a42f8;
    }
    ctx->pc = 0x6A42F0u;
    {
        const bool branch_taken_0x6a42f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A42F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A42F0u;
        // 0x6a42f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a42f0) {
            ctx->pc = 0x6A467Cu;
            goto label_6a467c;
        }
    }
    ctx->pc = 0x6A42F8u;
label_6a42f8:
    // 0x6a42f8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6a42f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6a42fc:
    // 0x6a42fc: 0xc1d1688  jal         func_745A20
label_6a4300:
    if (ctx->pc == 0x6A4300u) {
        ctx->pc = 0x6A4300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A42FCu;
        // 0x6a4300: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4304u;
        goto label_6a4304;
    }
    ctx->pc = 0x6A42FCu;
    SET_GPR_U32(ctx, 31, 0x6A4304u);
    ctx->pc = 0x6A4300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A42FCu;
    // 0x6a4300: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745A20u, 0x6A42FCu, 0x6A4304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4304u;
label_6a4304:
    // 0x6a4304: 0x100000dd  b           . + 4 + (0xDD << 2)
label_6a4308:
    if (ctx->pc == 0x6A4308u) {
        ctx->pc = 0x6A4308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4304u;
        // 0x6a4308: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A430Cu;
        goto label_6a430c;
    }
    ctx->pc = 0x6A4304u;
    {
        const bool branch_taken_0x6a4304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4304u;
        // 0x6a4308: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4304) {
            ctx->pc = 0x6A467Cu;
            goto label_6a467c;
        }
    }
    ctx->pc = 0x6A430Cu;
label_6a430c:
    // 0x6a430c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6a430cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6a4310:
    // 0x6a4310: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6a4310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_6a4314:
    // 0x6a4314: 0xc1a8bca  jal         func_6A2F28
label_6a4318:
    if (ctx->pc == 0x6A4318u) {
        ctx->pc = 0x6A4318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4314u;
        // 0x6a4318: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A431Cu;
        goto label_6a431c;
    }
    ctx->pc = 0x6A4314u;
    SET_GPR_U32(ctx, 31, 0x6A431Cu);
    ctx->pc = 0x6A4318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4314u;
    // 0x6a4318: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2F28u, 0x6A4314u, 0x6A431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A431Cu;
label_6a431c:
    // 0x6a431c: 0x100000d7  b           . + 4 + (0xD7 << 2)
label_6a4320:
    if (ctx->pc == 0x6A4320u) {
        ctx->pc = 0x6A4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A431Cu;
        // 0x6a4320: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4324u;
        goto label_6a4324;
    }
    ctx->pc = 0x6A431Cu;
    {
        const bool branch_taken_0x6a431c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A431Cu;
        // 0x6a4320: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a431c) {
            ctx->pc = 0x6A467Cu;
            goto label_6a467c;
        }
    }
    ctx->pc = 0x6A4324u;
label_6a4324:
    // 0x6a4324: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6a4324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6a4328:
    // 0x6a4328: 0xc1d1698  jal         func_745A60
label_6a432c:
    if (ctx->pc == 0x6A432Cu) {
        ctx->pc = 0x6A432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4328u;
        // 0x6a432c: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4330u;
        goto label_6a4330;
    }
    ctx->pc = 0x6A4328u;
    SET_GPR_U32(ctx, 31, 0x6A4330u);
    ctx->pc = 0x6A432Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4328u;
    // 0x6a432c: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745A60u, 0x6A4328u, 0x6A4330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4330u;
label_6a4330:
    // 0x6a4330: 0x100000d2  b           . + 4 + (0xD2 << 2)
label_6a4334:
    if (ctx->pc == 0x6A4334u) {
        ctx->pc = 0x6A4334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4330u;
        // 0x6a4334: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4338u;
        goto label_6a4338;
    }
    ctx->pc = 0x6A4330u;
    {
        const bool branch_taken_0x6a4330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4330u;
        // 0x6a4334: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4330) {
            ctx->pc = 0x6A467Cu;
            goto label_6a467c;
        }
    }
    ctx->pc = 0x6A4338u;
label_6a4338:
    // 0x6a4338: 0xc1a8d54  jal         func_6A3550
label_6a433c:
    if (ctx->pc == 0x6A433Cu) {
        ctx->pc = 0x6A4340u;
        goto label_6a4340;
    }
    ctx->pc = 0x6A4338u;
    SET_GPR_U32(ctx, 31, 0x6A4340u);
    ctx->pc = 0x6A3550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3550u, 0x6A4338u, 0x6A4340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4340u;
label_6a4340:
    // 0x6a4340: 0x100000cd  b           . + 4 + (0xCD << 2)
label_6a4344:
    if (ctx->pc == 0x6A4344u) {
        ctx->pc = 0x6A4344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4340u;
        // 0x6a4344: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4348u;
        goto label_6a4348;
    }
    ctx->pc = 0x6A4340u;
    {
        const bool branch_taken_0x6a4340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4340u;
        // 0x6a4344: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4340) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A4348u;
label_6a4348:
    // 0x6a4348: 0xc1a8cd8  jal         func_6A3360
label_6a434c:
    if (ctx->pc == 0x6A434Cu) {
        ctx->pc = 0x6A434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4348u;
        // 0x6a434c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4350u;
        goto label_6a4350;
    }
    ctx->pc = 0x6A4348u;
    SET_GPR_U32(ctx, 31, 0x6A4350u);
    ctx->pc = 0x6A434Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4348u;
    // 0x6a434c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A3360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3360u, 0x6A4348u, 0x6A4350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4350u;
label_6a4350:
    // 0x6a4350: 0x100000c9  b           . + 4 + (0xC9 << 2)
label_6a4354:
    if (ctx->pc == 0x6A4354u) {
        ctx->pc = 0x6A4354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4350u;
        // 0x6a4354: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4358u;
        goto label_6a4358;
    }
    ctx->pc = 0x6A4350u;
    {
        const bool branch_taken_0x6a4350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4350u;
        // 0x6a4354: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4350) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A4358u;
label_6a4358:
    // 0x6a4358: 0xc1a8c46  jal         func_6A3118
label_6a435c:
    if (ctx->pc == 0x6A435Cu) {
        ctx->pc = 0x6A4360u;
        goto label_6a4360;
    }
    ctx->pc = 0x6A4358u;
    SET_GPR_U32(ctx, 31, 0x6A4360u);
    ctx->pc = 0x6A3118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3118u, 0x6A4358u, 0x6A4360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4360u;
label_6a4360:
    // 0x6a4360: 0x100000c5  b           . + 4 + (0xC5 << 2)
label_6a4364:
    if (ctx->pc == 0x6A4364u) {
        ctx->pc = 0x6A4364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4360u;
        // 0x6a4364: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4368u;
        goto label_6a4368;
    }
    ctx->pc = 0x6A4360u;
    {
        const bool branch_taken_0x6a4360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4360u;
        // 0x6a4364: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4360) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A4368u;
label_6a4368:
    // 0x6a4368: 0xc1a8d44  jal         func_6A3510
label_6a436c:
    if (ctx->pc == 0x6A436Cu) {
        ctx->pc = 0x6A436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4368u;
        // 0x6a436c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4370u;
        goto label_6a4370;
    }
    ctx->pc = 0x6A4368u;
    SET_GPR_U32(ctx, 31, 0x6A4370u);
    ctx->pc = 0x6A436Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4368u;
    // 0x6a436c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A3510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3510u, 0x6A4368u, 0x6A4370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4370u;
label_6a4370:
    // 0x6a4370: 0x100000c2  b           . + 4 + (0xC2 << 2)
label_6a4374:
    if (ctx->pc == 0x6A4374u) {
        ctx->pc = 0x6A4374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4370u;
        // 0x6a4374: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4378u;
        goto label_6a4378;
    }
    ctx->pc = 0x6A4370u;
    {
        const bool branch_taken_0x6a4370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4370u;
        // 0x6a4374: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4370) {
            ctx->pc = 0x6A467Cu;
            goto label_6a467c;
        }
    }
    ctx->pc = 0x6A4378u;
label_6a4378:
    // 0x6a4378: 0xc1a8d4c  jal         func_6A3530
label_6a437c:
    if (ctx->pc == 0x6A437Cu) {
        ctx->pc = 0x6A4380u;
        goto label_6a4380;
    }
    ctx->pc = 0x6A4378u;
    SET_GPR_U32(ctx, 31, 0x6A4380u);
    ctx->pc = 0x6A3530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3530u, 0x6A4378u, 0x6A4380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4380u;
label_6a4380:
    // 0x6a4380: 0x100000bd  b           . + 4 + (0xBD << 2)
label_6a4384:
    if (ctx->pc == 0x6A4384u) {
        ctx->pc = 0x6A4384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4380u;
        // 0x6a4384: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4388u;
        goto label_6a4388;
    }
    ctx->pc = 0x6A4380u;
    {
        const bool branch_taken_0x6a4380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4380u;
        // 0x6a4384: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4380) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A4388u;
label_6a4388:
    // 0x6a4388: 0xc1d1da4  jal         func_747690
label_6a438c:
    if (ctx->pc == 0x6A438Cu) {
        ctx->pc = 0x6A438Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4388u;
        // 0x6a438c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4390u;
        goto label_6a4390;
    }
    ctx->pc = 0x6A4388u;
    SET_GPR_U32(ctx, 31, 0x6A4390u);
    ctx->pc = 0x6A438Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4388u;
    // 0x6a438c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747690u, 0x6A4388u, 0x6A4390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4390u;
label_6a4390:
    // 0x6a4390: 0xc1a8d5c  jal         func_6A3570
label_6a4394:
    if (ctx->pc == 0x6A4394u) {
        ctx->pc = 0x6A4398u;
        goto label_6a4398;
    }
    ctx->pc = 0x6A4390u;
    SET_GPR_U32(ctx, 31, 0x6A4398u);
    ctx->pc = 0x6A3570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3570u, 0x6A4390u, 0x6A4398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4398u;
label_6a4398:
    // 0x6a4398: 0x100000b8  b           . + 4 + (0xB8 << 2)
label_6a439c:
    if (ctx->pc == 0x6A439Cu) {
        ctx->pc = 0x6A439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4398u;
        // 0x6a439c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A43A0u;
        goto label_6a43a0;
    }
    ctx->pc = 0x6A4398u;
    {
        const bool branch_taken_0x6a4398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4398u;
        // 0x6a439c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4398) {
            ctx->pc = 0x6A467Cu;
            goto label_6a467c;
        }
    }
    ctx->pc = 0x6A43A0u;
label_6a43a0:
    // 0x6a43a0: 0xc1a8d6a  jal         func_6A35A8
label_6a43a4:
    if (ctx->pc == 0x6A43A4u) {
        ctx->pc = 0x6A43A8u;
        goto label_6a43a8;
    }
    ctx->pc = 0x6A43A0u;
    SET_GPR_U32(ctx, 31, 0x6A43A8u);
    ctx->pc = 0x6A35A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A35A8u, 0x6A43A0u, 0x6A43A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A43A8u;
label_6a43a8:
    // 0x6a43a8: 0x100000b3  b           . + 4 + (0xB3 << 2)
label_6a43ac:
    if (ctx->pc == 0x6A43ACu) {
        ctx->pc = 0x6A43ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A43A8u;
        // 0x6a43ac: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A43B0u;
        goto label_6a43b0;
    }
    ctx->pc = 0x6A43A8u;
    {
        const bool branch_taken_0x6a43a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A43ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A43A8u;
        // 0x6a43ac: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a43a8) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A43B0u;
label_6a43b0:
    // 0x6a43b0: 0xc1a8d72  jal         func_6A35C8
label_6a43b4:
    if (ctx->pc == 0x6A43B4u) {
        ctx->pc = 0x6A43B8u;
        goto label_6a43b8;
    }
    ctx->pc = 0x6A43B0u;
    SET_GPR_U32(ctx, 31, 0x6A43B8u);
    ctx->pc = 0x6A35C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A35C8u, 0x6A43B0u, 0x6A43B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A43B8u;
label_6a43b8:
    // 0x6a43b8: 0x100000af  b           . + 4 + (0xAF << 2)
label_6a43bc:
    if (ctx->pc == 0x6A43BCu) {
        ctx->pc = 0x6A43BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A43B8u;
        // 0x6a43bc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A43C0u;
        goto label_6a43c0;
    }
    ctx->pc = 0x6A43B8u;
    {
        const bool branch_taken_0x6a43b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A43BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A43B8u;
        // 0x6a43bc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a43b8) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A43C0u;
label_6a43c0:
    // 0x6a43c0: 0xc1a8d7a  jal         func_6A35E8
label_6a43c4:
    if (ctx->pc == 0x6A43C4u) {
        ctx->pc = 0x6A43C8u;
        goto label_6a43c8;
    }
    ctx->pc = 0x6A43C0u;
    SET_GPR_U32(ctx, 31, 0x6A43C8u);
    ctx->pc = 0x6A35E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A35E8u, 0x6A43C0u, 0x6A43C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A43C8u;
label_6a43c8:
    // 0x6a43c8: 0x100000ab  b           . + 4 + (0xAB << 2)
label_6a43cc:
    if (ctx->pc == 0x6A43CCu) {
        ctx->pc = 0x6A43CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A43C8u;
        // 0x6a43cc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A43D0u;
        goto label_6a43d0;
    }
    ctx->pc = 0x6A43C8u;
    {
        const bool branch_taken_0x6a43c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A43CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A43C8u;
        // 0x6a43cc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a43c8) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A43D0u;
label_6a43d0:
    // 0x6a43d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x6a43d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6a43d4:
    // 0x6a43d4: 0xc1a8d82  jal         func_6A3608
label_6a43d8:
    if (ctx->pc == 0x6A43D8u) {
        ctx->pc = 0x6A43D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A43D4u;
        // 0x6a43d8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A43DCu;
        goto label_6a43dc;
    }
    ctx->pc = 0x6A43D4u;
    SET_GPR_U32(ctx, 31, 0x6A43DCu);
    ctx->pc = 0x6A43D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A43D4u;
    // 0x6a43d8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3608u, 0x6A43D4u, 0x6A43DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A43DCu;
label_6a43dc:
    // 0x6a43dc: 0x100000a7  b           . + 4 + (0xA7 << 2)
label_6a43e0:
    if (ctx->pc == 0x6A43E0u) {
        ctx->pc = 0x6A43E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A43DCu;
        // 0x6a43e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A43E4u;
        goto label_6a43e4;
    }
    ctx->pc = 0x6A43DCu;
    {
        const bool branch_taken_0x6a43dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A43E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A43DCu;
        // 0x6a43e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a43dc) {
            ctx->pc = 0x6A467Cu;
            goto label_6a467c;
        }
    }
    ctx->pc = 0x6A43E4u;
label_6a43e4:
    // 0x6a43e4: 0xc1a8a1c  jal         func_6A2870
label_6a43e8:
    if (ctx->pc == 0x6A43E8u) {
        ctx->pc = 0x6A43E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A43E4u;
        // 0x6a43e8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A43ECu;
        goto label_6a43ec;
    }
    ctx->pc = 0x6A43E4u;
    SET_GPR_U32(ctx, 31, 0x6A43ECu);
    ctx->pc = 0x6A43E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A43E4u;
    // 0x6a43e8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2870u, 0x6A43E4u, 0x6A43ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A43ECu;
label_6a43ec:
    // 0x6a43ec: 0x100000a2  b           . + 4 + (0xA2 << 2)
label_6a43f0:
    if (ctx->pc == 0x6A43F0u) {
        ctx->pc = 0x6A43F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A43ECu;
        // 0x6a43f0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A43F4u;
        goto label_6a43f4;
    }
    ctx->pc = 0x6A43ECu;
    {
        const bool branch_taken_0x6a43ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A43F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A43ECu;
        // 0x6a43f0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a43ec) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A43F4u;
label_6a43f4:
    // 0x6a43f4: 0xc1a8a38  jal         func_6A28E0
label_6a43f8:
    if (ctx->pc == 0x6A43F8u) {
        ctx->pc = 0x6A43F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A43F4u;
        // 0x6a43f8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A43FCu;
        goto label_6a43fc;
    }
    ctx->pc = 0x6A43F4u;
    SET_GPR_U32(ctx, 31, 0x6A43FCu);
    ctx->pc = 0x6A43F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A43F4u;
    // 0x6a43f8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A28E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A28E0u, 0x6A43F4u, 0x6A43FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A43FCu;
label_6a43fc:
    // 0x6a43fc: 0x1000009e  b           . + 4 + (0x9E << 2)
label_6a4400:
    if (ctx->pc == 0x6A4400u) {
        ctx->pc = 0x6A4400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A43FCu;
        // 0x6a4400: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4404u;
        goto label_6a4404;
    }
    ctx->pc = 0x6A43FCu;
    {
        const bool branch_taken_0x6a43fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A43FCu;
        // 0x6a4400: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a43fc) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A4404u;
label_6a4404:
    // 0x6a4404: 0xc1a8d8a  jal         func_6A3628
label_6a4408:
    if (ctx->pc == 0x6A4408u) {
        ctx->pc = 0x6A440Cu;
        goto label_6a440c;
    }
    ctx->pc = 0x6A4404u;
    SET_GPR_U32(ctx, 31, 0x6A440Cu);
    ctx->pc = 0x6A3628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3628u, 0x6A4404u, 0x6A440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A440Cu;
label_6a440c:
    // 0x6a440c: 0x1000009b  b           . + 4 + (0x9B << 2)
label_6a4410:
    if (ctx->pc == 0x6A4410u) {
        ctx->pc = 0x6A4410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A440Cu;
        // 0x6a4410: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4414u;
        goto label_6a4414;
    }
    ctx->pc = 0x6A440Cu;
    {
        const bool branch_taken_0x6a440c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A440Cu;
        // 0x6a4410: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a440c) {
            ctx->pc = 0x6A467Cu;
            goto label_6a467c;
        }
    }
    ctx->pc = 0x6A4414u;
label_6a4414:
    // 0x6a4414: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6a4414u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6a4418:
    // 0x6a4418: 0xc1d1da4  jal         func_747690
label_6a441c:
    if (ctx->pc == 0x6A441Cu) {
        ctx->pc = 0x6A441Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4418u;
        // 0x6a441c: 0x8f84145c  lw          $a0, 0x145C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4420u;
        goto label_6a4420;
    }
    ctx->pc = 0x6A4418u;
    SET_GPR_U32(ctx, 31, 0x6A4420u);
    ctx->pc = 0x6A441Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4418u;
    // 0x6a441c: 0x8f84145c  lw          $a0, 0x145C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747690u, 0x6A4418u, 0x6A4420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4420u;
label_6a4420:
    // 0x6a4420: 0x10000096  b           . + 4 + (0x96 << 2)
label_6a4424:
    if (ctx->pc == 0x6A4424u) {
        ctx->pc = 0x6A4424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4420u;
        // 0x6a4424: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4428u;
        goto label_6a4428;
    }
    ctx->pc = 0x6A4420u;
    {
        const bool branch_taken_0x6a4420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4420u;
        // 0x6a4424: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4420) {
            ctx->pc = 0x6A467Cu;
            goto label_6a467c;
        }
    }
    ctx->pc = 0x6A4428u;
label_6a4428:
    // 0x6a4428: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_6a442c:
    if (ctx->pc == 0x6A442Cu) {
        ctx->pc = 0x6A442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4428u;
        // 0x6a442c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4430u;
        goto label_6a4430;
    }
    ctx->pc = 0x6A4428u;
    {
        const bool branch_taken_0x6a4428 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4428u;
        // 0x6a442c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4428) {
            ctx->pc = 0x6A4440u;
            goto label_6a4440;
        }
    }
    ctx->pc = 0x6A4430u;
label_6a4430:
    // 0x6a4430: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
label_6a4434:
    if (ctx->pc == 0x6A4434u) {
        ctx->pc = 0x6A4434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4430u;
        // 0x6a4434: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4438u;
        goto label_6a4438;
    }
    ctx->pc = 0x6A4430u;
    {
        const bool branch_taken_0x6a4430 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A4434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4430u;
        // 0x6a4434: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4430) {
            ctx->pc = 0x6A445Cu;
            goto label_6a445c;
        }
    }
    ctx->pc = 0x6A4438u;
label_6a4438:
    // 0x6a4438: 0x10000090  b           . + 4 + (0x90 << 2)
label_6a443c:
    if (ctx->pc == 0x6A443Cu) {
        ctx->pc = 0x6A443Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4438u;
        // 0x6a443c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4440u;
        goto label_6a4440;
    }
    ctx->pc = 0x6A4438u;
    {
        const bool branch_taken_0x6a4438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A443Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4438u;
        // 0x6a443c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4438) {
            ctx->pc = 0x6A467Cu;
            goto label_6a467c;
        }
    }
    ctx->pc = 0x6A4440u;
label_6a4440:
    // 0x6a4440: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6a4440u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_6a4444:
    // 0x6a4444: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x6a4444u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963500)));
label_6a4448:
    // 0x6a4448: 0xc1d16d8  jal         func_745B60
label_6a444c:
    if (ctx->pc == 0x6A444Cu) {
        ctx->pc = 0x6A444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4448u;
        // 0x6a444c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4450u;
        goto label_6a4450;
    }
    ctx->pc = 0x6A4448u;
    SET_GPR_U32(ctx, 31, 0x6A4450u);
    ctx->pc = 0x6A444Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4448u;
    // 0x6a444c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745B60u, 0x6A4448u, 0x6A4450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4450u;
label_6a4450:
    // 0x6a4450: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6a4450u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6a4454:
    // 0x6a4454: 0x10000088  b           . + 4 + (0x88 << 2)
label_6a4458:
    if (ctx->pc == 0x6A4458u) {
        ctx->pc = 0x6A4458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4454u;
        // 0x6a4458: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A445Cu;
        goto label_6a445c;
    }
    ctx->pc = 0x6A4454u;
    {
        const bool branch_taken_0x6a4454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4454u;
        // 0x6a4458: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4454) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A445Cu;
label_6a445c:
    // 0x6a445c: 0xc1d16d8  jal         func_745B60
label_6a4460:
    if (ctx->pc == 0x6A4460u) {
        ctx->pc = 0x6A4460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A445Cu;
        // 0x6a4460: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4464u;
        goto label_6a4464;
    }
    ctx->pc = 0x6A445Cu;
    SET_GPR_U32(ctx, 31, 0x6A4464u);
    ctx->pc = 0x6A4460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A445Cu;
    // 0x6a4460: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745B60u, 0x6A445Cu, 0x6A4464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4464u;
label_6a4464:
    // 0x6a4464: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x6a4464u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6a4468:
    // 0x6a4468: 0x202180b  movn        $v1, $s0, $v0
    ctx->pc = 0x6a4468u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
label_6a446c:
    // 0x6a446c: 0x10000082  b           . + 4 + (0x82 << 2)
label_6a4470:
    if (ctx->pc == 0x6A4470u) {
        ctx->pc = 0x6A4470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A446Cu;
        // 0x6a4470: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4474u;
        goto label_6a4474;
    }
    ctx->pc = 0x6A446Cu;
    {
        const bool branch_taken_0x6a446c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A446Cu;
        // 0x6a4470: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a446c) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A4474u;
label_6a4474:
    // 0x6a4474: 0xc15709a  jal         func_55C268
label_6a4478:
    if (ctx->pc == 0x6A4478u) {
        ctx->pc = 0x6A447Cu;
        goto label_6a447c;
    }
    ctx->pc = 0x6A4474u;
    SET_GPR_U32(ctx, 31, 0x6A447Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6A4474u, 0x6A447Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A447Cu;
label_6a447c:
    // 0x6a447c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x6a447cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_6a4480:
    // 0x6a4480: 0x10430039  beq         $v0, $v1, . + 4 + (0x39 << 2)
label_6a4484:
    if (ctx->pc == 0x6A4484u) {
        ctx->pc = 0x6A4484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4480u;
        // 0x6a4484: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4488u;
        goto label_6a4488;
    }
    ctx->pc = 0x6A4480u;
    {
        const bool branch_taken_0x6a4480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6A4484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4480u;
        // 0x6a4484: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4480) {
            ctx->pc = 0x6A4568u;
            goto label_6a4568;
        }
    }
    ctx->pc = 0x6A4488u;
label_6a4488:
    // 0x6a4488: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6a4488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6a448c:
    // 0x6a448c: 0x1072001b  beq         $v1, $s2, . + 4 + (0x1B << 2)
label_6a4490:
    if (ctx->pc == 0x6A4490u) {
        ctx->pc = 0x6A4490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A448Cu;
        // 0x6a4490: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4494u;
        goto label_6a4494;
    }
    ctx->pc = 0x6A448Cu;
    {
        const bool branch_taken_0x6a448c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x6A4490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A448Cu;
        // 0x6a4490: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a448c) {
            ctx->pc = 0x6A44FCu;
            goto label_6a44fc;
        }
    }
    ctx->pc = 0x6A4494u;
label_6a4494:
    // 0x6a4494: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_6a4498:
    if (ctx->pc == 0x6A4498u) {
        ctx->pc = 0x6A4498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4494u;
        // 0x6a4498: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A449Cu;
        goto label_6a449c;
    }
    ctx->pc = 0x6A4494u;
    {
        const bool branch_taken_0x6a4494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4494u;
        // 0x6a4498: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4494) {
            ctx->pc = 0x6A44ACu;
            goto label_6a44ac;
        }
    }
    ctx->pc = 0x6A449Cu;
label_6a449c:
    // 0x6a449c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_6a44a0:
    if (ctx->pc == 0x6A44A0u) {
        ctx->pc = 0x6A44A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A449Cu;
        // 0x6a44a0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A44A4u;
        goto label_6a44a4;
    }
    ctx->pc = 0x6A449Cu;
    {
        const bool branch_taken_0x6a449c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A44A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A449Cu;
        // 0x6a44a0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a449c) {
            ctx->pc = 0x6A44BCu;
            goto label_6a44bc;
        }
    }
    ctx->pc = 0x6A44A4u;
label_6a44a4:
    // 0x6a44a4: 0x10000074  b           . + 4 + (0x74 << 2)
label_6a44a8:
    if (ctx->pc == 0x6A44A8u) {
        ctx->pc = 0x6A44A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A44A4u;
        // 0x6a44a8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A44ACu;
        goto label_6a44ac;
    }
    ctx->pc = 0x6A44A4u;
    {
        const bool branch_taken_0x6a44a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A44A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A44A4u;
        // 0x6a44a8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a44a4) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A44ACu;
label_6a44ac:
    // 0x6a44ac: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
label_6a44b0:
    if (ctx->pc == 0x6A44B0u) {
        ctx->pc = 0x6A44B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A44ACu;
        // 0x6a44b0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A44B4u;
        goto label_6a44b4;
    }
    ctx->pc = 0x6A44ACu;
    {
        const bool branch_taken_0x6a44ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A44B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A44ACu;
        // 0x6a44b0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a44ac) {
            ctx->pc = 0x6A4514u;
            goto label_6a4514;
        }
    }
    ctx->pc = 0x6A44B4u;
label_6a44b4:
    // 0x6a44b4: 0x10000070  b           . + 4 + (0x70 << 2)
label_6a44b8:
    if (ctx->pc == 0x6A44B8u) {
        ctx->pc = 0x6A44B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A44B4u;
        // 0x6a44b8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A44BCu;
        goto label_6a44bc;
    }
    ctx->pc = 0x6A44B4u;
    {
        const bool branch_taken_0x6a44b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A44B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A44B4u;
        // 0x6a44b8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a44b4) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A44BCu;
label_6a44bc:
    // 0x6a44bc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6a44bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_6a44c0:
    // 0x6a44c0: 0x8cc6ebdc  lw          $a2, -0x1424($a2)
    ctx->pc = 0x6a44c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294962140)));
label_6a44c4:
    // 0x6a44c4: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x6a44c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_6a44c8:
    // 0x6a44c8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6a44c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_6a44cc:
    // 0x6a44cc: 0x8e10f12c  lw          $s0, -0xED4($s0)
    ctx->pc = 0x6a44ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963500)));
label_6a44d0:
    // 0x6a44d0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x6a44d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_6a44d4:
    // 0x6a44d4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x6a44d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_6a44d8:
    // 0x6a44d8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x6a44d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_6a44dc:
    // 0x6a44dc: 0x40f809  jalr        $v0
label_6a44e0:
    if (ctx->pc == 0x6A44E0u) {
        ctx->pc = 0x6A44E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A44DCu;
        // 0x6a44e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A44E4u;
        goto label_6a44e4;
    }
    ctx->pc = 0x6A44DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6A44E4u);
        ctx->pc = 0x6A44E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A44DCu;
        // 0x6a44e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A44DCu, 0x6A44E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6A44E4u;
label_6a44e4:
    // 0x6a44e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a44e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6a44e8:
    // 0x6a44e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6a44e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6a44ec:
    // 0x6a44ec: 0xc1d16a8  jal         func_745AA0
label_6a44f0:
    if (ctx->pc == 0x6A44F0u) {
        ctx->pc = 0x6A44F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A44ECu;
        // 0x6a44f0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A44F4u;
        goto label_6a44f4;
    }
    ctx->pc = 0x6A44ECu;
    SET_GPR_U32(ctx, 31, 0x6A44F4u);
    ctx->pc = 0x6A44F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A44ECu;
    // 0x6a44f0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745AA0u, 0x6A44ECu, 0x6A44F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A44F4u;
label_6a44f4:
    // 0x6a44f4: 0x10000060  b           . + 4 + (0x60 << 2)
label_6a44f8:
    if (ctx->pc == 0x6A44F8u) {
        ctx->pc = 0x6A44F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A44F4u;
        // 0x6a44f8: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A44FCu;
        goto label_6a44fc;
    }
    ctx->pc = 0x6A44F4u;
    {
        const bool branch_taken_0x6a44f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A44F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A44F4u;
        // 0x6a44f8: 0xae320000  sw          $s2, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a44f4) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A44FCu;
label_6a44fc:
    // 0x6a44fc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6a44fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_6a4500:
    // 0x6a4500: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x6a4500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963500)));
label_6a4504:
    // 0x6a4504: 0xc1d16c2  jal         func_745B08
label_6a4508:
    if (ctx->pc == 0x6A4508u) {
        ctx->pc = 0x6A4508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4504u;
        // 0x6a4508: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A450Cu;
        goto label_6a450c;
    }
    ctx->pc = 0x6A4504u;
    SET_GPR_U32(ctx, 31, 0x6A450Cu);
    ctx->pc = 0x6A4508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4504u;
    // 0x6a4508: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745B08u, 0x6A4504u, 0x6A450Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A450Cu;
label_6a450c:
    // 0x6a450c: 0x10000011  b           . + 4 + (0x11 << 2)
label_6a4510:
    if (ctx->pc == 0x6A4510u) {
        ctx->pc = 0x6A4510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A450Cu;
        // 0x6a4510: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4514u;
        goto label_6a4514;
    }
    ctx->pc = 0x6A450Cu;
    {
        const bool branch_taken_0x6a450c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A450Cu;
        // 0x6a4510: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a450c) {
            ctx->pc = 0x6A4554u;
            goto label_6a4554;
        }
    }
    ctx->pc = 0x6A4514u;
label_6a4514:
    // 0x6a4514: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a4514u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6a4518:
    // 0x6a4518: 0x8c42f12c  lw          $v0, -0xED4($v0)
    ctx->pc = 0x6a4518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963500)));
label_6a451c:
    // 0x6a451c: 0x8c440e50  lw          $a0, 0xE50($v0)
    ctx->pc = 0x6a451cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3664)));
label_6a4520:
    // 0x6a4520: 0x2c830008  sltiu       $v1, $a0, 0x8
    ctx->pc = 0x6a4520u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_6a4524:
    // 0x6a4524: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
label_6a4528:
    if (ctx->pc == 0x6A4528u) {
        ctx->pc = 0x6A4528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4524u;
        // 0x6a4528: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A452Cu;
        goto label_6a452c;
    }
    ctx->pc = 0x6A4524u;
    {
        const bool branch_taken_0x6a4524 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4524u;
        // 0x6a4528: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4524) {
            ctx->pc = 0x6A4574u;
            goto label_6a4574;
        }
    }
    ctx->pc = 0x6A452Cu;
label_6a452c:
    // 0x6a452c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6a452cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_6a4530:
    // 0x6a4530: 0x24420c00  addiu       $v0, $v0, 0xC00
    ctx->pc = 0x6a4530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3072));
label_6a4534:
    // 0x6a4534: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6a4534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6a4538:
    // 0x6a4538: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6a4538u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6a453c:
    // 0x6a453c: 0x800008  jr          $a0
label_6a4540:
    if (ctx->pc == 0x6A4540u) {
        ctx->pc = 0x6A4544u;
        goto label_6a4544;
    }
    ctx->pc = 0x6A453Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6A4544u: goto label_6a4544;
            case 0x6A4550u: goto label_6a4550;
            case 0x6A455Cu: goto label_6a455c;
            case 0x6A4568u: goto label_6a4568;
            case 0x6A4574u: goto label_6a4574;
            case 0x6A464Cu: goto label_6a464c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A453Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6A4544u;
label_6a4544:
    // 0x6a4544: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a4544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a4548:
    // 0x6a4548: 0x1000004c  b           . + 4 + (0x4C << 2)
label_6a454c:
    if (ctx->pc == 0x6A454Cu) {
        ctx->pc = 0x6A454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4548u;
        // 0x6a454c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4550u;
        goto label_6a4550;
    }
    ctx->pc = 0x6A4548u;
    {
        const bool branch_taken_0x6a4548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4548u;
        // 0x6a454c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4548) {
            ctx->pc = 0x6A467Cu;
            goto label_6a467c;
        }
    }
    ctx->pc = 0x6A4550u;
label_6a4550:
    // 0x6a4550: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6a4550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6a4554:
    // 0x6a4554: 0x10000048  b           . + 4 + (0x48 << 2)
label_6a4558:
    if (ctx->pc == 0x6A4558u) {
        ctx->pc = 0x6A4558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4554u;
        // 0x6a4558: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A455Cu;
        goto label_6a455c;
    }
    ctx->pc = 0x6A4554u;
    {
        const bool branch_taken_0x6a4554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4554u;
        // 0x6a4558: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4554) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A455Cu;
label_6a455c:
    // 0x6a455c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6a455cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6a4560:
    // 0x6a4560: 0x10000045  b           . + 4 + (0x45 << 2)
label_6a4564:
    if (ctx->pc == 0x6A4564u) {
        ctx->pc = 0x6A4564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4560u;
        // 0x6a4564: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4568u;
        goto label_6a4568;
    }
    ctx->pc = 0x6A4560u;
    {
        const bool branch_taken_0x6a4560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4560u;
        // 0x6a4564: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4560) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A4568u;
label_6a4568:
    // 0x6a4568: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x6a4568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_6a456c:
    // 0x6a456c: 0x10000042  b           . + 4 + (0x42 << 2)
label_6a4570:
    if (ctx->pc == 0x6A4570u) {
        ctx->pc = 0x6A4570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A456Cu;
        // 0x6a4570: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4574u;
        goto label_6a4574;
    }
    ctx->pc = 0x6A456Cu;
    {
        const bool branch_taken_0x6a456c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A456Cu;
        // 0x6a4570: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a456c) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A4574u;
label_6a4574:
    // 0x6a4574: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6a4574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_6a4578:
    // 0x6a4578: 0x1000003f  b           . + 4 + (0x3F << 2)
label_6a457c:
    if (ctx->pc == 0x6A457Cu) {
        ctx->pc = 0x6A457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4578u;
        // 0x6a457c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4580u;
        goto label_6a4580;
    }
    ctx->pc = 0x6A4578u;
    {
        const bool branch_taken_0x6a4578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A457Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4578u;
        // 0x6a457c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4578) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A4580u;
label_6a4580:
    // 0x6a4580: 0xc1a8cbe  jal         func_6A32F8
label_6a4584:
    if (ctx->pc == 0x6A4584u) {
        ctx->pc = 0x6A4588u;
        goto label_6a4588;
    }
    ctx->pc = 0x6A4580u;
    SET_GPR_U32(ctx, 31, 0x6A4588u);
    ctx->pc = 0x6A32F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A32F8u, 0x6A4580u, 0x6A4588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4588u;
label_6a4588:
    // 0x6a4588: 0x1000003c  b           . + 4 + (0x3C << 2)
label_6a458c:
    if (ctx->pc == 0x6A458Cu) {
        ctx->pc = 0x6A458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4588u;
        // 0x6a458c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4590u;
        goto label_6a4590;
    }
    ctx->pc = 0x6A4588u;
    {
        const bool branch_taken_0x6a4588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4588u;
        // 0x6a458c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4588) {
            ctx->pc = 0x6A467Cu;
            goto label_6a467c;
        }
    }
    ctx->pc = 0x6A4590u;
label_6a4590:
    // 0x6a4590: 0xc1a8cca  jal         func_6A3328
label_6a4594:
    if (ctx->pc == 0x6A4594u) {
        ctx->pc = 0x6A4598u;
        goto label_6a4598;
    }
    ctx->pc = 0x6A4590u;
    SET_GPR_U32(ctx, 31, 0x6A4598u);
    ctx->pc = 0x6A3328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3328u, 0x6A4590u, 0x6A4598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4598u;
label_6a4598:
    // 0x6a4598: 0x10000038  b           . + 4 + (0x38 << 2)
label_6a459c:
    if (ctx->pc == 0x6A459Cu) {
        ctx->pc = 0x6A459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4598u;
        // 0x6a459c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A45A0u;
        goto label_6a45a0;
    }
    ctx->pc = 0x6A4598u;
    {
        const bool branch_taken_0x6a4598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4598u;
        // 0x6a459c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4598) {
            ctx->pc = 0x6A467Cu;
            goto label_6a467c;
        }
    }
    ctx->pc = 0x6A45A0u;
label_6a45a0:
    // 0x6a45a0: 0xc1d1fd8  jal         func_747F60
label_6a45a4:
    if (ctx->pc == 0x6A45A4u) {
        ctx->pc = 0x6A45A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A45A0u;
        // 0x6a45a4: 0x8f841424  lw          $a0, 0x1424($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A45A8u;
        goto label_6a45a8;
    }
    ctx->pc = 0x6A45A0u;
    SET_GPR_U32(ctx, 31, 0x6A45A8u);
    ctx->pc = 0x6A45A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A45A0u;
    // 0x6a45a4: 0x8f841424  lw          $a0, 0x1424($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F60u, 0x6A45A0u, 0x6A45A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A45A8u;
label_6a45a8:
    // 0x6a45a8: 0x10000034  b           . + 4 + (0x34 << 2)
label_6a45ac:
    if (ctx->pc == 0x6A45ACu) {
        ctx->pc = 0x6A45ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A45A8u;
        // 0x6a45ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A45B0u;
        goto label_6a45b0;
    }
    ctx->pc = 0x6A45A8u;
    {
        const bool branch_taken_0x6a45a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A45ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A45A8u;
        // 0x6a45ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a45a8) {
            ctx->pc = 0x6A467Cu;
            goto label_6a467c;
        }
    }
    ctx->pc = 0x6A45B0u;
label_6a45b0:
    // 0x6a45b0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6a45b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_6a45b4:
    // 0x6a45b4: 0x8c63eba8  lw          $v1, -0x1458($v1)
    ctx->pc = 0x6a45b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294962088)));
label_6a45b8:
    // 0x6a45b8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6a45b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_6a45bc:
    // 0x6a45bc: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x6a45bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
label_6a45c0:
    // 0x6a45c0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6a45c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6a45c4:
    // 0x6a45c4: 0x1000002c  b           . + 4 + (0x2C << 2)
label_6a45c8:
    if (ctx->pc == 0x6A45C8u) {
        ctx->pc = 0x6A45C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A45C4u;
        // 0x6a45c8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A45CCu;
        goto label_6a45cc;
    }
    ctx->pc = 0x6A45C4u;
    {
        const bool branch_taken_0x6a45c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A45C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A45C4u;
        // 0x6a45c8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a45c4) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A45CCu;
label_6a45cc:
    // 0x6a45cc: 0xc1bae2e  jal         func_6EB8B8
label_6a45d0:
    if (ctx->pc == 0x6A45D0u) {
        ctx->pc = 0x6A45D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A45CCu;
        // 0x6a45d0: 0x82040000  lb          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A45D4u;
        goto label_6a45d4;
    }
    ctx->pc = 0x6A45CCu;
    SET_GPR_U32(ctx, 31, 0x6A45D4u);
    ctx->pc = 0x6A45D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A45CCu;
    // 0x6a45d0: 0x82040000  lb          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB8B8u, 0x6A45CCu, 0x6A45D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A45D4u;
label_6a45d4:
    // 0x6a45d4: 0x10000029  b           . + 4 + (0x29 << 2)
label_6a45d8:
    if (ctx->pc == 0x6A45D8u) {
        ctx->pc = 0x6A45D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A45D4u;
        // 0x6a45d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A45DCu;
        goto label_6a45dc;
    }
    ctx->pc = 0x6A45D4u;
    {
        const bool branch_taken_0x6a45d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A45D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A45D4u;
        // 0x6a45d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a45d4) {
            ctx->pc = 0x6A467Cu;
            goto label_6a467c;
        }
    }
    ctx->pc = 0x6A45DCu;
label_6a45dc:
    // 0x6a45dc: 0xc1d170e  jal         func_745C38
label_6a45e0:
    if (ctx->pc == 0x6A45E0u) {
        ctx->pc = 0x6A45E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A45DCu;
        // 0x6a45e0: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A45E4u;
        goto label_6a45e4;
    }
    ctx->pc = 0x6A45DCu;
    SET_GPR_U32(ctx, 31, 0x6A45E4u);
    ctx->pc = 0x6A45E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A45DCu;
    // 0x6a45e0: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745C38u, 0x6A45DCu, 0x6A45E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A45E4u;
label_6a45e4:
    // 0x6a45e4: 0x10000025  b           . + 4 + (0x25 << 2)
label_6a45e8:
    if (ctx->pc == 0x6A45E8u) {
        ctx->pc = 0x6A45E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A45E4u;
        // 0x6a45e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A45ECu;
        goto label_6a45ec;
    }
    ctx->pc = 0x6A45E4u;
    {
        const bool branch_taken_0x6a45e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A45E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A45E4u;
        // 0x6a45e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a45e4) {
            ctx->pc = 0x6A467Cu;
            goto label_6a467c;
        }
    }
    ctx->pc = 0x6A45ECu;
label_6a45ec:
    // 0x6a45ec: 0xc1a8d7a  jal         func_6A35E8
label_6a45f0:
    if (ctx->pc == 0x6A45F0u) {
        ctx->pc = 0x6A45F4u;
        goto label_6a45f4;
    }
    ctx->pc = 0x6A45ECu;
    SET_GPR_U32(ctx, 31, 0x6A45F4u);
    ctx->pc = 0x6A35E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A35E8u, 0x6A45ECu, 0x6A45F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A45F4u;
label_6a45f4:
    // 0x6a45f4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x6a45f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_6a45f8:
    // 0x6a45f8: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x6a45f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_6a45fc:
    // 0x6a45fc: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x6a45fcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6a4600:
    // 0x6a4600: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_6a4604:
    if (ctx->pc == 0x6A4604u) {
        ctx->pc = 0x6A4604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4600u;
        // 0x6a4604: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4608u;
        goto label_6a4608;
    }
    ctx->pc = 0x6A4600u;
    {
        const bool branch_taken_0x6a4600 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A4604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4600u;
        // 0x6a4604: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4600) {
            ctx->pc = 0x6A4620u;
            goto label_6a4620;
        }
    }
    ctx->pc = 0x6A4608u;
label_6a4608:
    // 0x6a4608: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a4608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6a460c:
    // 0x6a460c: 0x8c42eba8  lw          $v0, -0x1458($v0)
    ctx->pc = 0x6a460cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962088)));
label_6a4610:
    // 0x6a4610: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x6a4610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_6a4614:
    // 0x6a4614: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_6a4618:
    if (ctx->pc == 0x6A4618u) {
        ctx->pc = 0x6A4618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4614u;
        // 0x6a4618: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A461Cu;
        goto label_6a461c;
    }
    ctx->pc = 0x6A4614u;
    {
        const bool branch_taken_0x6a4614 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A4618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4614u;
        // 0x6a4618: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4614) {
            ctx->pc = 0x6A463Cu;
            goto label_6a463c;
        }
    }
    ctx->pc = 0x6A461Cu;
label_6a461c:
    // 0x6a461c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a461cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a4620:
    // 0x6a4620: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
label_6a4624:
    if (ctx->pc == 0x6A4624u) {
        ctx->pc = 0x6A4624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4620u;
        // 0x6a4624: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4628u;
        goto label_6a4628;
    }
    ctx->pc = 0x6A4620u;
    {
        const bool branch_taken_0x6a4620 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A4624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4620u;
        // 0x6a4624: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4620) {
            ctx->pc = 0x6A463Cu;
            goto label_6a463c;
        }
    }
    ctx->pc = 0x6A4628u;
label_6a4628:
    // 0x6a4628: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a4628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6a462c:
    // 0x6a462c: 0x8c42eba8  lw          $v0, -0x1458($v0)
    ctx->pc = 0x6a462cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962088)));
label_6a4630:
    // 0x6a4630: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x6a4630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_6a4634:
    // 0x6a4634: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_6a4638:
    if (ctx->pc == 0x6A4638u) {
        ctx->pc = 0x6A4638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4634u;
        // 0x6a4638: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A463Cu;
        goto label_6a463c;
    }
    ctx->pc = 0x6A4634u;
    {
        const bool branch_taken_0x6a4634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a4634) {
            ctx->pc = 0x6A4638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A4634u;
            // 0x6a4638: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A463Cu;
            goto label_6a463c;
        }
    }
    ctx->pc = 0x6A463Cu;
label_6a463c:
    // 0x6a463c: 0xc1d1dba  jal         func_7476E8
label_6a4640:
    if (ctx->pc == 0x6A4640u) {
        ctx->pc = 0x6A4640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A463Cu;
        // 0x6a4640: 0x8f84145c  lw          $a0, 0x145C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4644u;
        goto label_6a4644;
    }
    ctx->pc = 0x6A463Cu;
    SET_GPR_U32(ctx, 31, 0x6A4644u);
    ctx->pc = 0x6A4640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A463Cu;
    // 0x6a4640: 0x8f84145c  lw          $a0, 0x145C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7476E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7476E8u, 0x6A463Cu, 0x6A4644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4644u;
label_6a4644:
    // 0x6a4644: 0x1000000c  b           . + 4 + (0xC << 2)
label_6a4648:
    if (ctx->pc == 0x6A4648u) {
        ctx->pc = 0x6A4648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4644u;
        // 0x6a4648: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A464Cu;
        goto label_6a464c;
    }
    ctx->pc = 0x6A4644u;
    {
        const bool branch_taken_0x6a4644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4644u;
        // 0x6a4648: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4644) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A464Cu;
label_6a464c:
    // 0x6a464c: 0x1000000a  b           . + 4 + (0xA << 2)
label_6a4650:
    if (ctx->pc == 0x6A4650u) {
        ctx->pc = 0x6A4650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A464Cu;
        // 0x6a4650: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4654u;
        goto label_6a4654;
    }
    ctx->pc = 0x6A464Cu;
    {
        const bool branch_taken_0x6a464c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A464Cu;
        // 0x6a4650: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a464c) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A4654u;
label_6a4654:
    // 0x6a4654: 0xc1a8bee  jal         func_6A2FB8
label_6a4658:
    if (ctx->pc == 0x6A4658u) {
        ctx->pc = 0x6A465Cu;
        goto label_6a465c;
    }
    ctx->pc = 0x6A4654u;
    SET_GPR_U32(ctx, 31, 0x6A465Cu);
    ctx->pc = 0x6A2FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2FB8u, 0x6A4654u, 0x6A465Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A465Cu;
label_6a465c:
    // 0x6a465c: 0x10000006  b           . + 4 + (0x6 << 2)
label_6a4660:
    if (ctx->pc == 0x6A4660u) {
        ctx->pc = 0x6A4660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A465Cu;
        // 0x6a4660: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4664u;
        goto label_6a4664;
    }
    ctx->pc = 0x6A465Cu;
    {
        const bool branch_taken_0x6a465c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A465Cu;
        // 0x6a4660: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a465c) {
            ctx->pc = 0x6A4678u;
            goto label_6a4678;
        }
    }
    ctx->pc = 0x6A4664u;
label_6a4664:
    // 0x6a4664: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x6a4664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_6a4668:
    // 0x6a4668: 0xc1a8c0a  jal         func_6A3028
label_6a466c:
    if (ctx->pc == 0x6A466Cu) {
        ctx->pc = 0x6A466Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4668u;
        // 0x6a466c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4670u;
        goto label_6a4670;
    }
    ctx->pc = 0x6A4668u;
    SET_GPR_U32(ctx, 31, 0x6A4670u);
    ctx->pc = 0x6A466Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A4668u;
    // 0x6a466c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A3028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3028u, 0x6A4668u, 0x6A4670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A4670u;
label_6a4670:
    // 0x6a4670: 0x10000002  b           . + 4 + (0x2 << 2)
label_6a4674:
    if (ctx->pc == 0x6A4674u) {
        ctx->pc = 0x6A4674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4670u;
        // 0x6a4674: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4678u;
        goto label_6a4678;
    }
    ctx->pc = 0x6A4670u;
    {
        const bool branch_taken_0x6a4670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A4674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A4670u;
        // 0x6a4674: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a4670) {
            ctx->pc = 0x6A467Cu;
            goto label_6a467c;
        }
    }
    ctx->pc = 0x6A4678u;
label_6a4678:
    // 0x6a4678: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a4678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a467c:
    // 0x6a467c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6a467cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6a4680:
    // 0x6a4680: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6a4680u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6a4684:
    // 0x6a4684: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6a4684u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6a4688:
    // 0x6a4688: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a4688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6a468c:
    // 0x6a468c: 0x3e00008  jr          $ra
label_6a4690:
    if (ctx->pc == 0x6A4690u) {
        ctx->pc = 0x6A4690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A468Cu;
        // 0x6a4690: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6A4694u;
        goto label_6a4694;
    }
    ctx->pc = 0x6A468Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A4690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A468Cu;
        // 0x6a4690: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A468Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A4694u;
label_6a4694:
    // 0x6a4694: 0x0  nop
    ctx->pc = 0x6a4694u;
    // NOP
}
