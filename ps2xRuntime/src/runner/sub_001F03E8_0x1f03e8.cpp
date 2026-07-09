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

// Function: sub_001F03E8
// Address: 0x1f03e8 - 0x1f09c8
void sub_001F03E8_0x1f03e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F03E8_0x1f03e8");
#endif

    switch (ctx->pc) {
        case 0x1f03e8u: goto label_1f03e8;
        case 0x1f03ecu: goto label_1f03ec;
        case 0x1f03f0u: goto label_1f03f0;
        case 0x1f03f4u: goto label_1f03f4;
        case 0x1f03f8u: goto label_1f03f8;
        case 0x1f03fcu: goto label_1f03fc;
        case 0x1f0400u: goto label_1f0400;
        case 0x1f0404u: goto label_1f0404;
        case 0x1f0408u: goto label_1f0408;
        case 0x1f040cu: goto label_1f040c;
        case 0x1f0410u: goto label_1f0410;
        case 0x1f0414u: goto label_1f0414;
        case 0x1f0418u: goto label_1f0418;
        case 0x1f041cu: goto label_1f041c;
        case 0x1f0420u: goto label_1f0420;
        case 0x1f0424u: goto label_1f0424;
        case 0x1f0428u: goto label_1f0428;
        case 0x1f042cu: goto label_1f042c;
        case 0x1f0430u: goto label_1f0430;
        case 0x1f0434u: goto label_1f0434;
        case 0x1f0438u: goto label_1f0438;
        case 0x1f043cu: goto label_1f043c;
        case 0x1f0440u: goto label_1f0440;
        case 0x1f0444u: goto label_1f0444;
        case 0x1f0448u: goto label_1f0448;
        case 0x1f044cu: goto label_1f044c;
        case 0x1f0450u: goto label_1f0450;
        case 0x1f0454u: goto label_1f0454;
        case 0x1f0458u: goto label_1f0458;
        case 0x1f045cu: goto label_1f045c;
        case 0x1f0460u: goto label_1f0460;
        case 0x1f0464u: goto label_1f0464;
        case 0x1f0468u: goto label_1f0468;
        case 0x1f046cu: goto label_1f046c;
        case 0x1f0470u: goto label_1f0470;
        case 0x1f0474u: goto label_1f0474;
        case 0x1f0478u: goto label_1f0478;
        case 0x1f047cu: goto label_1f047c;
        case 0x1f0480u: goto label_1f0480;
        case 0x1f0484u: goto label_1f0484;
        case 0x1f0488u: goto label_1f0488;
        case 0x1f048cu: goto label_1f048c;
        case 0x1f0490u: goto label_1f0490;
        case 0x1f0494u: goto label_1f0494;
        case 0x1f0498u: goto label_1f0498;
        case 0x1f049cu: goto label_1f049c;
        case 0x1f04a0u: goto label_1f04a0;
        case 0x1f04a4u: goto label_1f04a4;
        case 0x1f04a8u: goto label_1f04a8;
        case 0x1f04acu: goto label_1f04ac;
        case 0x1f04b0u: goto label_1f04b0;
        case 0x1f04b4u: goto label_1f04b4;
        case 0x1f04b8u: goto label_1f04b8;
        case 0x1f04bcu: goto label_1f04bc;
        case 0x1f04c0u: goto label_1f04c0;
        case 0x1f04c4u: goto label_1f04c4;
        case 0x1f04c8u: goto label_1f04c8;
        case 0x1f04ccu: goto label_1f04cc;
        case 0x1f04d0u: goto label_1f04d0;
        case 0x1f04d4u: goto label_1f04d4;
        case 0x1f04d8u: goto label_1f04d8;
        case 0x1f04dcu: goto label_1f04dc;
        case 0x1f04e0u: goto label_1f04e0;
        case 0x1f04e4u: goto label_1f04e4;
        case 0x1f04e8u: goto label_1f04e8;
        case 0x1f04ecu: goto label_1f04ec;
        case 0x1f04f0u: goto label_1f04f0;
        case 0x1f04f4u: goto label_1f04f4;
        case 0x1f04f8u: goto label_1f04f8;
        case 0x1f04fcu: goto label_1f04fc;
        case 0x1f0500u: goto label_1f0500;
        case 0x1f0504u: goto label_1f0504;
        case 0x1f0508u: goto label_1f0508;
        case 0x1f050cu: goto label_1f050c;
        case 0x1f0510u: goto label_1f0510;
        case 0x1f0514u: goto label_1f0514;
        case 0x1f0518u: goto label_1f0518;
        case 0x1f051cu: goto label_1f051c;
        case 0x1f0520u: goto label_1f0520;
        case 0x1f0524u: goto label_1f0524;
        case 0x1f0528u: goto label_1f0528;
        case 0x1f052cu: goto label_1f052c;
        case 0x1f0530u: goto label_1f0530;
        case 0x1f0534u: goto label_1f0534;
        case 0x1f0538u: goto label_1f0538;
        case 0x1f053cu: goto label_1f053c;
        case 0x1f0540u: goto label_1f0540;
        case 0x1f0544u: goto label_1f0544;
        case 0x1f0548u: goto label_1f0548;
        case 0x1f054cu: goto label_1f054c;
        case 0x1f0550u: goto label_1f0550;
        case 0x1f0554u: goto label_1f0554;
        case 0x1f0558u: goto label_1f0558;
        case 0x1f055cu: goto label_1f055c;
        case 0x1f0560u: goto label_1f0560;
        case 0x1f0564u: goto label_1f0564;
        case 0x1f0568u: goto label_1f0568;
        case 0x1f056cu: goto label_1f056c;
        case 0x1f0570u: goto label_1f0570;
        case 0x1f0574u: goto label_1f0574;
        case 0x1f0578u: goto label_1f0578;
        case 0x1f057cu: goto label_1f057c;
        case 0x1f0580u: goto label_1f0580;
        case 0x1f0584u: goto label_1f0584;
        case 0x1f0588u: goto label_1f0588;
        case 0x1f058cu: goto label_1f058c;
        case 0x1f0590u: goto label_1f0590;
        case 0x1f0594u: goto label_1f0594;
        case 0x1f0598u: goto label_1f0598;
        case 0x1f059cu: goto label_1f059c;
        case 0x1f05a0u: goto label_1f05a0;
        case 0x1f05a4u: goto label_1f05a4;
        case 0x1f05a8u: goto label_1f05a8;
        case 0x1f05acu: goto label_1f05ac;
        case 0x1f05b0u: goto label_1f05b0;
        case 0x1f05b4u: goto label_1f05b4;
        case 0x1f05b8u: goto label_1f05b8;
        case 0x1f05bcu: goto label_1f05bc;
        case 0x1f05c0u: goto label_1f05c0;
        case 0x1f05c4u: goto label_1f05c4;
        case 0x1f05c8u: goto label_1f05c8;
        case 0x1f05ccu: goto label_1f05cc;
        case 0x1f05d0u: goto label_1f05d0;
        case 0x1f05d4u: goto label_1f05d4;
        case 0x1f05d8u: goto label_1f05d8;
        case 0x1f05dcu: goto label_1f05dc;
        case 0x1f05e0u: goto label_1f05e0;
        case 0x1f05e4u: goto label_1f05e4;
        case 0x1f05e8u: goto label_1f05e8;
        case 0x1f05ecu: goto label_1f05ec;
        case 0x1f05f0u: goto label_1f05f0;
        case 0x1f05f4u: goto label_1f05f4;
        case 0x1f05f8u: goto label_1f05f8;
        case 0x1f05fcu: goto label_1f05fc;
        case 0x1f0600u: goto label_1f0600;
        case 0x1f0604u: goto label_1f0604;
        case 0x1f0608u: goto label_1f0608;
        case 0x1f060cu: goto label_1f060c;
        case 0x1f0610u: goto label_1f0610;
        case 0x1f0614u: goto label_1f0614;
        case 0x1f0618u: goto label_1f0618;
        case 0x1f061cu: goto label_1f061c;
        case 0x1f0620u: goto label_1f0620;
        case 0x1f0624u: goto label_1f0624;
        case 0x1f0628u: goto label_1f0628;
        case 0x1f062cu: goto label_1f062c;
        case 0x1f0630u: goto label_1f0630;
        case 0x1f0634u: goto label_1f0634;
        case 0x1f0638u: goto label_1f0638;
        case 0x1f063cu: goto label_1f063c;
        case 0x1f0640u: goto label_1f0640;
        case 0x1f0644u: goto label_1f0644;
        case 0x1f0648u: goto label_1f0648;
        case 0x1f064cu: goto label_1f064c;
        case 0x1f0650u: goto label_1f0650;
        case 0x1f0654u: goto label_1f0654;
        case 0x1f0658u: goto label_1f0658;
        case 0x1f065cu: goto label_1f065c;
        case 0x1f0660u: goto label_1f0660;
        case 0x1f0664u: goto label_1f0664;
        case 0x1f0668u: goto label_1f0668;
        case 0x1f066cu: goto label_1f066c;
        case 0x1f0670u: goto label_1f0670;
        case 0x1f0674u: goto label_1f0674;
        case 0x1f0678u: goto label_1f0678;
        case 0x1f067cu: goto label_1f067c;
        case 0x1f0680u: goto label_1f0680;
        case 0x1f0684u: goto label_1f0684;
        case 0x1f0688u: goto label_1f0688;
        case 0x1f068cu: goto label_1f068c;
        case 0x1f0690u: goto label_1f0690;
        case 0x1f0694u: goto label_1f0694;
        case 0x1f0698u: goto label_1f0698;
        case 0x1f069cu: goto label_1f069c;
        case 0x1f06a0u: goto label_1f06a0;
        case 0x1f06a4u: goto label_1f06a4;
        case 0x1f06a8u: goto label_1f06a8;
        case 0x1f06acu: goto label_1f06ac;
        case 0x1f06b0u: goto label_1f06b0;
        case 0x1f06b4u: goto label_1f06b4;
        case 0x1f06b8u: goto label_1f06b8;
        case 0x1f06bcu: goto label_1f06bc;
        case 0x1f06c0u: goto label_1f06c0;
        case 0x1f06c4u: goto label_1f06c4;
        case 0x1f06c8u: goto label_1f06c8;
        case 0x1f06ccu: goto label_1f06cc;
        case 0x1f06d0u: goto label_1f06d0;
        case 0x1f06d4u: goto label_1f06d4;
        case 0x1f06d8u: goto label_1f06d8;
        case 0x1f06dcu: goto label_1f06dc;
        case 0x1f06e0u: goto label_1f06e0;
        case 0x1f06e4u: goto label_1f06e4;
        case 0x1f06e8u: goto label_1f06e8;
        case 0x1f06ecu: goto label_1f06ec;
        case 0x1f06f0u: goto label_1f06f0;
        case 0x1f06f4u: goto label_1f06f4;
        case 0x1f06f8u: goto label_1f06f8;
        case 0x1f06fcu: goto label_1f06fc;
        case 0x1f0700u: goto label_1f0700;
        case 0x1f0704u: goto label_1f0704;
        case 0x1f0708u: goto label_1f0708;
        case 0x1f070cu: goto label_1f070c;
        case 0x1f0710u: goto label_1f0710;
        case 0x1f0714u: goto label_1f0714;
        case 0x1f0718u: goto label_1f0718;
        case 0x1f071cu: goto label_1f071c;
        case 0x1f0720u: goto label_1f0720;
        case 0x1f0724u: goto label_1f0724;
        case 0x1f0728u: goto label_1f0728;
        case 0x1f072cu: goto label_1f072c;
        case 0x1f0730u: goto label_1f0730;
        case 0x1f0734u: goto label_1f0734;
        case 0x1f0738u: goto label_1f0738;
        case 0x1f073cu: goto label_1f073c;
        case 0x1f0740u: goto label_1f0740;
        case 0x1f0744u: goto label_1f0744;
        case 0x1f0748u: goto label_1f0748;
        case 0x1f074cu: goto label_1f074c;
        case 0x1f0750u: goto label_1f0750;
        case 0x1f0754u: goto label_1f0754;
        case 0x1f0758u: goto label_1f0758;
        case 0x1f075cu: goto label_1f075c;
        case 0x1f0760u: goto label_1f0760;
        case 0x1f0764u: goto label_1f0764;
        case 0x1f0768u: goto label_1f0768;
        case 0x1f076cu: goto label_1f076c;
        case 0x1f0770u: goto label_1f0770;
        case 0x1f0774u: goto label_1f0774;
        case 0x1f0778u: goto label_1f0778;
        case 0x1f077cu: goto label_1f077c;
        case 0x1f0780u: goto label_1f0780;
        case 0x1f0784u: goto label_1f0784;
        case 0x1f0788u: goto label_1f0788;
        case 0x1f078cu: goto label_1f078c;
        case 0x1f0790u: goto label_1f0790;
        case 0x1f0794u: goto label_1f0794;
        case 0x1f0798u: goto label_1f0798;
        case 0x1f079cu: goto label_1f079c;
        case 0x1f07a0u: goto label_1f07a0;
        case 0x1f07a4u: goto label_1f07a4;
        case 0x1f07a8u: goto label_1f07a8;
        case 0x1f07acu: goto label_1f07ac;
        case 0x1f07b0u: goto label_1f07b0;
        case 0x1f07b4u: goto label_1f07b4;
        case 0x1f07b8u: goto label_1f07b8;
        case 0x1f07bcu: goto label_1f07bc;
        case 0x1f07c0u: goto label_1f07c0;
        case 0x1f07c4u: goto label_1f07c4;
        case 0x1f07c8u: goto label_1f07c8;
        case 0x1f07ccu: goto label_1f07cc;
        case 0x1f07d0u: goto label_1f07d0;
        case 0x1f07d4u: goto label_1f07d4;
        case 0x1f07d8u: goto label_1f07d8;
        case 0x1f07dcu: goto label_1f07dc;
        case 0x1f07e0u: goto label_1f07e0;
        case 0x1f07e4u: goto label_1f07e4;
        case 0x1f07e8u: goto label_1f07e8;
        case 0x1f07ecu: goto label_1f07ec;
        case 0x1f07f0u: goto label_1f07f0;
        case 0x1f07f4u: goto label_1f07f4;
        case 0x1f07f8u: goto label_1f07f8;
        case 0x1f07fcu: goto label_1f07fc;
        case 0x1f0800u: goto label_1f0800;
        case 0x1f0804u: goto label_1f0804;
        case 0x1f0808u: goto label_1f0808;
        case 0x1f080cu: goto label_1f080c;
        case 0x1f0810u: goto label_1f0810;
        case 0x1f0814u: goto label_1f0814;
        case 0x1f0818u: goto label_1f0818;
        case 0x1f081cu: goto label_1f081c;
        case 0x1f0820u: goto label_1f0820;
        case 0x1f0824u: goto label_1f0824;
        case 0x1f0828u: goto label_1f0828;
        case 0x1f082cu: goto label_1f082c;
        case 0x1f0830u: goto label_1f0830;
        case 0x1f0834u: goto label_1f0834;
        case 0x1f0838u: goto label_1f0838;
        case 0x1f083cu: goto label_1f083c;
        case 0x1f0840u: goto label_1f0840;
        case 0x1f0844u: goto label_1f0844;
        case 0x1f0848u: goto label_1f0848;
        case 0x1f084cu: goto label_1f084c;
        case 0x1f0850u: goto label_1f0850;
        case 0x1f0854u: goto label_1f0854;
        case 0x1f0858u: goto label_1f0858;
        case 0x1f085cu: goto label_1f085c;
        case 0x1f0860u: goto label_1f0860;
        case 0x1f0864u: goto label_1f0864;
        case 0x1f0868u: goto label_1f0868;
        case 0x1f086cu: goto label_1f086c;
        case 0x1f0870u: goto label_1f0870;
        case 0x1f0874u: goto label_1f0874;
        case 0x1f0878u: goto label_1f0878;
        case 0x1f087cu: goto label_1f087c;
        case 0x1f0880u: goto label_1f0880;
        case 0x1f0884u: goto label_1f0884;
        case 0x1f0888u: goto label_1f0888;
        case 0x1f088cu: goto label_1f088c;
        case 0x1f0890u: goto label_1f0890;
        case 0x1f0894u: goto label_1f0894;
        case 0x1f0898u: goto label_1f0898;
        case 0x1f089cu: goto label_1f089c;
        case 0x1f08a0u: goto label_1f08a0;
        case 0x1f08a4u: goto label_1f08a4;
        case 0x1f08a8u: goto label_1f08a8;
        case 0x1f08acu: goto label_1f08ac;
        case 0x1f08b0u: goto label_1f08b0;
        case 0x1f08b4u: goto label_1f08b4;
        case 0x1f08b8u: goto label_1f08b8;
        case 0x1f08bcu: goto label_1f08bc;
        case 0x1f08c0u: goto label_1f08c0;
        case 0x1f08c4u: goto label_1f08c4;
        case 0x1f08c8u: goto label_1f08c8;
        case 0x1f08ccu: goto label_1f08cc;
        case 0x1f08d0u: goto label_1f08d0;
        case 0x1f08d4u: goto label_1f08d4;
        case 0x1f08d8u: goto label_1f08d8;
        case 0x1f08dcu: goto label_1f08dc;
        case 0x1f08e0u: goto label_1f08e0;
        case 0x1f08e4u: goto label_1f08e4;
        case 0x1f08e8u: goto label_1f08e8;
        case 0x1f08ecu: goto label_1f08ec;
        case 0x1f08f0u: goto label_1f08f0;
        case 0x1f08f4u: goto label_1f08f4;
        case 0x1f08f8u: goto label_1f08f8;
        case 0x1f08fcu: goto label_1f08fc;
        case 0x1f0900u: goto label_1f0900;
        case 0x1f0904u: goto label_1f0904;
        case 0x1f0908u: goto label_1f0908;
        case 0x1f090cu: goto label_1f090c;
        case 0x1f0910u: goto label_1f0910;
        case 0x1f0914u: goto label_1f0914;
        case 0x1f0918u: goto label_1f0918;
        case 0x1f091cu: goto label_1f091c;
        case 0x1f0920u: goto label_1f0920;
        case 0x1f0924u: goto label_1f0924;
        case 0x1f0928u: goto label_1f0928;
        case 0x1f092cu: goto label_1f092c;
        case 0x1f0930u: goto label_1f0930;
        case 0x1f0934u: goto label_1f0934;
        case 0x1f0938u: goto label_1f0938;
        case 0x1f093cu: goto label_1f093c;
        case 0x1f0940u: goto label_1f0940;
        case 0x1f0944u: goto label_1f0944;
        case 0x1f0948u: goto label_1f0948;
        case 0x1f094cu: goto label_1f094c;
        case 0x1f0950u: goto label_1f0950;
        case 0x1f0954u: goto label_1f0954;
        case 0x1f0958u: goto label_1f0958;
        case 0x1f095cu: goto label_1f095c;
        case 0x1f0960u: goto label_1f0960;
        case 0x1f0964u: goto label_1f0964;
        case 0x1f0968u: goto label_1f0968;
        case 0x1f096cu: goto label_1f096c;
        case 0x1f0970u: goto label_1f0970;
        case 0x1f0974u: goto label_1f0974;
        case 0x1f0978u: goto label_1f0978;
        case 0x1f097cu: goto label_1f097c;
        case 0x1f0980u: goto label_1f0980;
        case 0x1f0984u: goto label_1f0984;
        case 0x1f0988u: goto label_1f0988;
        case 0x1f098cu: goto label_1f098c;
        case 0x1f0990u: goto label_1f0990;
        case 0x1f0994u: goto label_1f0994;
        case 0x1f0998u: goto label_1f0998;
        case 0x1f099cu: goto label_1f099c;
        case 0x1f09a0u: goto label_1f09a0;
        case 0x1f09a4u: goto label_1f09a4;
        case 0x1f09a8u: goto label_1f09a8;
        case 0x1f09acu: goto label_1f09ac;
        case 0x1f09b0u: goto label_1f09b0;
        case 0x1f09b4u: goto label_1f09b4;
        case 0x1f09b8u: goto label_1f09b8;
        case 0x1f09bcu: goto label_1f09bc;
        case 0x1f09c0u: goto label_1f09c0;
        case 0x1f09c4u: goto label_1f09c4;
        default: break;
    }

    ctx->pc = 0x1f03e8u;

label_1f03e8:
    // 0x1f03e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f03e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1f03ec:
    // 0x1f03ec: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f03ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1f03f0:
    // 0x1f03f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f03f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_1f03f4:
    // 0x1f03f4: 0x24a5f518  addiu       $a1, $a1, -0xAE8
    ctx->pc = 0x1f03f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964504));
label_1f03f8:
    // 0x1f03f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f03f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1f03fc:
    // 0x1f03fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f03fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1f0400:
    // 0x1f0400: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f0400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0404:
    // 0x1f0404: 0xc1ff91c  jal         func_7FE470
label_1f0408:
    if (ctx->pc == 0x1F0408u) {
        ctx->pc = 0x1F0408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0404u;
        // 0x1f0408: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F040Cu;
        goto label_1f040c;
    }
    ctx->pc = 0x1F0404u;
    SET_GPR_U32(ctx, 31, 0x1F040Cu);
    ctx->pc = 0x1F0408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0404u;
    // 0x1f0408: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F0404u, 0x1F040Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F040Cu;
label_1f040c:
    // 0x1f040c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_1f0410:
    if (ctx->pc == 0x1F0410u) {
        ctx->pc = 0x1F0410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F040Cu;
        // 0x1f0410: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0414u;
        goto label_1f0414;
    }
    ctx->pc = 0x1F040Cu;
    {
        const bool branch_taken_0x1f040c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f040c) {
            ctx->pc = 0x1F0410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F040Cu;
            // 0x1f0410: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F042Cu;
            goto label_1f042c;
        }
    }
    ctx->pc = 0x1F0414u;
label_1f0414:
    // 0x1f0414: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f0414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1f0418:
    // 0x1f0418: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f0418u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f041c:
    // 0x1f041c: 0x24a5f540  addiu       $a1, $a1, -0xAC0
    ctx->pc = 0x1f041cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964544));
label_1f0420:
    // 0x1f0420: 0xc1ff91c  jal         func_7FE470
label_1f0424:
    if (ctx->pc == 0x1F0424u) {
        ctx->pc = 0x1F0424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0420u;
        // 0x1f0424: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0428u;
        goto label_1f0428;
    }
    ctx->pc = 0x1F0420u;
    SET_GPR_U32(ctx, 31, 0x1F0428u);
    ctx->pc = 0x1F0424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0420u;
    // 0x1f0424: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F0420u, 0x1F0428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0428u;
label_1f0428:
    // 0x1f0428: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f0428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1f042c:
    // 0x1f042c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f042cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1f0430:
    // 0x1f0430: 0x3e00008  jr          $ra
label_1f0434:
    if (ctx->pc == 0x1F0434u) {
        ctx->pc = 0x1F0434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0430u;
        // 0x1f0434: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0438u;
        goto label_1f0438;
    }
    ctx->pc = 0x1F0430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0430u;
        // 0x1f0434: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0438u;
label_1f0438:
    // 0x1f0438: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1f0438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_1f043c:
    // 0x1f043c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1f043cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_1f0440:
    // 0x1f0440: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f0440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1f0444:
    // 0x1f0444: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1f0444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_1f0448:
    // 0x1f0448: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f0448u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1f044c:
    // 0x1f044c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1f044cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_1f0450:
    // 0x1f0450: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1f0450u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1f0454:
    // 0x1f0454: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f0454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_1f0458:
    // 0x1f0458: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x1f0458u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1f045c:
    // 0x1f045c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1f045cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_1f0460:
    // 0x1f0460: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x1f0460u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1f0464:
    // 0x1f0464: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1f0464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_1f0468:
    // 0x1f0468: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f0468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f046c:
    // 0x1f046c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f046cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1f0470:
    // 0x1f0470: 0xc1eb53a  jal         func_7AD4E8
label_1f0474:
    if (ctx->pc == 0x1F0474u) {
        ctx->pc = 0x1F0474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0470u;
        // 0x1f0474: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0478u;
        goto label_1f0478;
    }
    ctx->pc = 0x1F0470u;
    SET_GPR_U32(ctx, 31, 0x1F0478u);
    ctx->pc = 0x1F0474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0470u;
    // 0x1f0474: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F0470u, 0x1F0478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0478u;
label_1f0478:
    // 0x1f0478: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x1f0478u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
label_1f047c:
    // 0x1f047c: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x1f047cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
label_1f0480:
    // 0x1f0480: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x1f0480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_1f0484:
    // 0x1f0484: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x1f0484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
label_1f0488:
    // 0x1f0488: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1f0488u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f048c:
    // 0x1f048c: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x1f048cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
label_1f0490:
    // 0x1f0490: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1f0490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_1f0494:
    // 0x1f0494: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1f0494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_1f0498:
    // 0x1f0498: 0xa7a00012  sh          $zero, 0x12($sp)
    ctx->pc = 0x1f0498u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 0));
label_1f049c:
    // 0x1f049c: 0x1235009f  beq         $s1, $s5, . + 4 + (0x9F << 2)
label_1f04a0:
    if (ctx->pc == 0x1F04A0u) {
        ctx->pc = 0x1F04A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F049Cu;
        // 0x1f04a0: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F04A4u;
        goto label_1f04a4;
    }
    ctx->pc = 0x1F049Cu;
    {
        const bool branch_taken_0x1f049c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        ctx->pc = 0x1F04A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F049Cu;
        // 0x1f04a0: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f049c) {
            ctx->pc = 0x1F071Cu;
            goto label_1f071c;
        }
    }
    ctx->pc = 0x1F04A4u;
label_1f04a4:
    // 0x1f04a4: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x1f04a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
label_1f04a8:
    // 0x1f04a8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1f04ac:
    if (ctx->pc == 0x1F04ACu) {
        ctx->pc = 0x1F04ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04A8u;
        // 0x1f04ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F04B0u;
        goto label_1f04b0;
    }
    ctx->pc = 0x1F04A8u;
    {
        const bool branch_taken_0x1f04a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f04a8) {
            ctx->pc = 0x1F04ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F04A8u;
            // 0x1f04ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F04C0u;
            goto label_1f04c0;
        }
    }
    ctx->pc = 0x1F04B0u;
label_1f04b0:
    // 0x1f04b0: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
label_1f04b4:
    if (ctx->pc == 0x1F04B4u) {
        ctx->pc = 0x1F04B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04B0u;
        // 0x1f04b4: 0x3c024843  lui         $v0, 0x4843 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18499 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F04B8u;
        goto label_1f04b8;
    }
    ctx->pc = 0x1F04B0u;
    {
        const bool branch_taken_0x1f04b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F04B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04B0u;
        // 0x1f04b4: 0x3c024843  lui         $v0, 0x4843 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18499 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f04b0) {
            ctx->pc = 0x1F04D8u;
            goto label_1f04d8;
        }
    }
    ctx->pc = 0x1F04B8u;
label_1f04b8:
    // 0x1f04b8: 0x10000111  b           . + 4 + (0x111 << 2)
label_1f04bc:
    if (ctx->pc == 0x1F04BCu) {
        ctx->pc = 0x1F04BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04B8u;
        // 0x1f04bc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F04C0u;
        goto label_1f04c0;
    }
    ctx->pc = 0x1F04B8u;
    {
        const bool branch_taken_0x1f04b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F04BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04B8u;
        // 0x1f04bc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f04b8) {
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F04C0u;
label_1f04c0:
    // 0x1f04c0: 0x1222003a  beq         $s1, $v0, . + 4 + (0x3A << 2)
label_1f04c4:
    if (ctx->pc == 0x1F04C4u) {
        ctx->pc = 0x1F04C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04C0u;
        // 0x1f04c4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F04C8u;
        goto label_1f04c8;
    }
    ctx->pc = 0x1F04C0u;
    {
        const bool branch_taken_0x1f04c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F04C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04C0u;
        // 0x1f04c4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f04c0) {
            ctx->pc = 0x1F05ACu;
            goto label_1f05ac;
        }
    }
    ctx->pc = 0x1F04C8u;
label_1f04c8:
    // 0x1f04c8: 0x122200ce  beq         $s1, $v0, . + 4 + (0xCE << 2)
label_1f04cc:
    if (ctx->pc == 0x1F04CCu) {
        ctx->pc = 0x1F04CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04C8u;
        // 0x1f04cc: 0x3c024953  lui         $v0, 0x4953 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18771 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F04D0u;
        goto label_1f04d0;
    }
    ctx->pc = 0x1F04C8u;
    {
        const bool branch_taken_0x1f04c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F04CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04C8u;
        // 0x1f04cc: 0x3c024953  lui         $v0, 0x4953 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18771 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f04c8) {
            ctx->pc = 0x1F0804u;
            goto label_1f0804;
        }
    }
    ctx->pc = 0x1F04D0u;
label_1f04d0:
    // 0x1f04d0: 0x1000010b  b           . + 4 + (0x10B << 2)
label_1f04d4:
    if (ctx->pc == 0x1F04D4u) {
        ctx->pc = 0x1F04D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04D0u;
        // 0x1f04d4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F04D8u;
        goto label_1f04d8;
    }
    ctx->pc = 0x1F04D0u;
    {
        const bool branch_taken_0x1f04d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F04D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04D0u;
        // 0x1f04d4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f04d0) {
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F04D8u;
label_1f04d8:
    // 0x1f04d8: 0x34424f43  ori         $v0, $v0, 0x4F43
    ctx->pc = 0x1f04d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20291);
label_1f04dc:
    // 0x1f04dc: 0x16020108  bne         $s0, $v0, . + 4 + (0x108 << 2)
label_1f04e0:
    if (ctx->pc == 0x1F04E0u) {
        ctx->pc = 0x1F04E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04DCu;
        // 0x1f04e0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F04E4u;
        goto label_1f04e4;
    }
    ctx->pc = 0x1F04DCu;
    {
        const bool branch_taken_0x1f04dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F04E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04DCu;
        // 0x1f04e0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f04dc) {
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F04E4u;
label_1f04e4:
    // 0x1f04e4: 0xc07c900  jal         func_1F2400
label_1f04e8:
    if (ctx->pc == 0x1F04E8u) {
        ctx->pc = 0x1F04E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04E4u;
        // 0x1f04e8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F04ECu;
        goto label_1f04ec;
    }
    ctx->pc = 0x1F04E4u;
    SET_GPR_U32(ctx, 31, 0x1F04ECu);
    ctx->pc = 0x1F04E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F04E4u;
    // 0x1f04e8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2400u, 0x1F04E4u, 0x1F04ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F04ECu;
label_1f04ec:
    // 0x1f04ec: 0x14400104  bnez        $v0, . + 4 + (0x104 << 2)
label_1f04f0:
    if (ctx->pc == 0x1F04F0u) {
        ctx->pc = 0x1F04F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04ECu;
        // 0x1f04f0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F04F4u;
        goto label_1f04f4;
    }
    ctx->pc = 0x1F04ECu;
    {
        const bool branch_taken_0x1f04ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F04F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04ECu;
        // 0x1f04f0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f04ec) {
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F04F4u;
label_1f04f4:
    // 0x1f04f4: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1f04f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_1f04f8:
    // 0x1f04f8: 0x14550102  bne         $v0, $s5, . + 4 + (0x102 << 2)
label_1f04fc:
    if (ctx->pc == 0x1F04FCu) {
        ctx->pc = 0x1F04FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04F8u;
        // 0x1f04fc: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0500u;
        goto label_1f0500;
    }
    ctx->pc = 0x1F04F8u;
    {
        const bool branch_taken_0x1f04f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x1F04FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F04F8u;
        // 0x1f04fc: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f04f8) {
            ctx->pc = 0x1F0904u;
            goto label_1f0904;
        }
    }
    ctx->pc = 0x1F0500u;
label_1f0500:
    // 0x1f0500: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x1f0500u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
label_1f0504:
    // 0x1f0504: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x1f0504u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_1f0508:
    // 0x1f0508: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x1f0508u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1f050c:
    // 0x1f050c: 0x10d2000b  beq         $a2, $s2, . + 4 + (0xB << 2)
label_1f0510:
    if (ctx->pc == 0x1F0510u) {
        ctx->pc = 0x1F0510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F050Cu;
        // 0x1f0510: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0514u;
        goto label_1f0514;
    }
    ctx->pc = 0x1F050Cu;
    {
        const bool branch_taken_0x1f050c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 18));
        ctx->pc = 0x1F0510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F050Cu;
        // 0x1f0510: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f050c) {
            ctx->pc = 0x1F053Cu;
            goto label_1f053c;
        }
    }
    ctx->pc = 0x1F0514u;
label_1f0514:
    // 0x1f0514: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x1f0514u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_1f0518:
    // 0x1f0518: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x1f0518u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_1f051c:
    // 0x1f051c: 0x0  nop
    ctx->pc = 0x1f051cu;
    // NOP
label_1f0520:
    // 0x1f0520: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1f0520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1f0524:
    // 0x1f0524: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_1f0528:
    if (ctx->pc == 0x1F0528u) {
        ctx->pc = 0x1F0528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0524u;
        // 0x1f0528: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F052Cu;
        goto label_1f052c;
    }
    ctx->pc = 0x1F0524u;
    {
        const bool branch_taken_0x1f0524 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F0528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0524u;
        // 0x1f0528: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0524) {
            ctx->pc = 0x1F0540u;
            goto label_1f0540;
        }
    }
    ctx->pc = 0x1F052Cu;
label_1f052c:
    // 0x1f052c: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1f052cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_1f0530:
    // 0x1f0530: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1f0530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1f0534:
    // 0x1f0534: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
label_1f0538:
    if (ctx->pc == 0x1F0538u) {
        ctx->pc = 0x1F053Cu;
        goto label_1f053c;
    }
    ctx->pc = 0x1F0534u;
    {
        const bool branch_taken_0x1f0534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1f0534) {
            ctx->pc = 0x1F0520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f0520;
        }
    }
    ctx->pc = 0x1F053Cu;
label_1f053c:
    // 0x1f053c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f053cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0540:
    // 0x1f0540: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x1f0540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
label_1f0544:
    // 0x1f0544: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1f0544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1f0548:
    // 0x1f0548: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f0548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1f054c:
    // 0x1f054c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1f054cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1f0550:
    // 0x1f0550: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
label_1f0554:
    if (ctx->pc == 0x1F0554u) {
        ctx->pc = 0x1F0554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0550u;
        // 0x1f0554: 0x34a54343  ori         $a1, $a1, 0x4343 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17219);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0558u;
        goto label_1f0558;
    }
    ctx->pc = 0x1F0550u;
    {
        const bool branch_taken_0x1f0550 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F0554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0550u;
        // 0x1f0554: 0x34a54343  ori         $a1, $a1, 0x4343 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17219);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0550) {
            ctx->pc = 0x1F057Cu;
            goto label_1f057c;
        }
    }
    ctx->pc = 0x1F0558u;
label_1f0558:
    // 0x1f0558: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1f0558u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1f055c:
    // 0x1f055c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1f055cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1f0560:
    // 0x1f0560: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1f0560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1f0564:
    // 0x1f0564: 0x50a20006  beql        $a1, $v0, . + 4 + (0x6 << 2)
label_1f0568:
    if (ctx->pc == 0x1F0568u) {
        ctx->pc = 0x1F0568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0564u;
        // 0x1f0568: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F056Cu;
        goto label_1f056c;
    }
    ctx->pc = 0x1F0564u;
    {
        const bool branch_taken_0x1f0564 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f0564) {
            ctx->pc = 0x1F0568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0564u;
            // 0x1f0568: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0580u;
            goto label_1f0580;
        }
    }
    ctx->pc = 0x1F056Cu;
label_1f056c:
    // 0x1f056c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1f056cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_1f0570:
    // 0x1f0570: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1f0570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1f0574:
    // 0x1f0574: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
label_1f0578:
    if (ctx->pc == 0x1F0578u) {
        ctx->pc = 0x1F057Cu;
        goto label_1f057c;
    }
    ctx->pc = 0x1F0574u;
    {
        const bool branch_taken_0x1f0574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f0574) {
            ctx->pc = 0x1F0560u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f0560;
        }
    }
    ctx->pc = 0x1F057Cu;
label_1f057c:
    // 0x1f057c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f057cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0580:
    // 0x1f0580: 0xc19443e  jal         func_6510F8
label_1f0584:
    if (ctx->pc == 0x1F0584u) {
        ctx->pc = 0x1F0588u;
        goto label_1f0588;
    }
    ctx->pc = 0x1F0580u;
    SET_GPR_U32(ctx, 31, 0x1F0588u);
    ctx->pc = 0x6510F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6510F8u, 0x1F0580u, 0x1F0588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0588u;
label_1f0588:
    // 0x1f0588: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f0588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f058c:
    // 0x1f058c: 0x544300dc  bnel        $v0, $v1, . + 4 + (0xDC << 2)
label_1f0590:
    if (ctx->pc == 0x1F0590u) {
        ctx->pc = 0x1F0590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F058Cu;
        // 0x1f0590: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0594u;
        goto label_1f0594;
    }
    ctx->pc = 0x1F058Cu;
    {
        const bool branch_taken_0x1f058c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f058c) {
            ctx->pc = 0x1F0590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F058Cu;
            // 0x1f0590: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F0594u;
label_1f0594:
    // 0x1f0594: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1f0594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1f0598:
    // 0x1f0598: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x1f0598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
label_1f059c:
    // 0x1f059c: 0x546200d8  bnel        $v1, $v0, . + 4 + (0xD8 << 2)
label_1f05a0:
    if (ctx->pc == 0x1F05A0u) {
        ctx->pc = 0x1F05A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F059Cu;
        // 0x1f05a0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F05A4u;
        goto label_1f05a4;
    }
    ctx->pc = 0x1F059Cu;
    {
        const bool branch_taken_0x1f059c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f059c) {
            ctx->pc = 0x1F05A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F059Cu;
            // 0x1f05a0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F05A4u;
label_1f05a4:
    // 0x1f05a4: 0x10000059  b           . + 4 + (0x59 << 2)
label_1f05a8:
    if (ctx->pc == 0x1F05A8u) {
        ctx->pc = 0x1F05A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05A4u;
        // 0x1f05a8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F05ACu;
        goto label_1f05ac;
    }
    ctx->pc = 0x1F05A4u;
    {
        const bool branch_taken_0x1f05a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F05A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05A4u;
        // 0x1f05a8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f05a4) {
            ctx->pc = 0x1F070Cu;
            goto label_1f070c;
        }
    }
    ctx->pc = 0x1F05ACu;
label_1f05ac:
    // 0x1f05ac: 0x3c024953  lui         $v0, 0x4953
    ctx->pc = 0x1f05acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18771 << 16));
label_1f05b0:
    // 0x1f05b0: 0x3442434f  ori         $v0, $v0, 0x434F
    ctx->pc = 0x1f05b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17231);
label_1f05b4:
    // 0x1f05b4: 0x120200d1  beq         $s0, $v0, . + 4 + (0xD1 << 2)
label_1f05b8:
    if (ctx->pc == 0x1F05B8u) {
        ctx->pc = 0x1F05B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05B4u;
        // 0x1f05b8: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F05BCu;
        goto label_1f05bc;
    }
    ctx->pc = 0x1F05B4u;
    {
        const bool branch_taken_0x1f05b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F05B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05B4u;
        // 0x1f05b8: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f05b4) {
            ctx->pc = 0x1F08FCu;
            goto label_1f08fc;
        }
    }
    ctx->pc = 0x1F05BCu;
label_1f05bc:
    // 0x1f05bc: 0x544000d0  bnel        $v0, $zero, . + 4 + (0xD0 << 2)
label_1f05c0:
    if (ctx->pc == 0x1F05C0u) {
        ctx->pc = 0x1F05C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05BCu;
        // 0x1f05c0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F05C4u;
        goto label_1f05c4;
    }
    ctx->pc = 0x1F05BCu;
    {
        const bool branch_taken_0x1f05bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f05bc) {
            ctx->pc = 0x1F05C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F05BCu;
            // 0x1f05c0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F05C4u;
label_1f05c4:
    // 0x1f05c4: 0x3c024843  lui         $v0, 0x4843
    ctx->pc = 0x1f05c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18499 << 16));
label_1f05c8:
    // 0x1f05c8: 0x34424f43  ori         $v0, $v0, 0x4F43
    ctx->pc = 0x1f05c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20291);
label_1f05cc:
    // 0x1f05cc: 0x160200cc  bne         $s0, $v0, . + 4 + (0xCC << 2)
label_1f05d0:
    if (ctx->pc == 0x1F05D0u) {
        ctx->pc = 0x1F05D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05CCu;
        // 0x1f05d0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F05D4u;
        goto label_1f05d4;
    }
    ctx->pc = 0x1F05CCu;
    {
        const bool branch_taken_0x1f05cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F05D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05CCu;
        // 0x1f05d0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f05cc) {
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F05D4u;
label_1f05d4:
    // 0x1f05d4: 0xc07c900  jal         func_1F2400
label_1f05d8:
    if (ctx->pc == 0x1F05D8u) {
        ctx->pc = 0x1F05D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05D4u;
        // 0x1f05d8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F05DCu;
        goto label_1f05dc;
    }
    ctx->pc = 0x1F05D4u;
    SET_GPR_U32(ctx, 31, 0x1F05DCu);
    ctx->pc = 0x1F05D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F05D4u;
    // 0x1f05d8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2400u, 0x1F05D4u, 0x1F05DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F05DCu;
label_1f05dc:
    // 0x1f05dc: 0x144000c8  bnez        $v0, . + 4 + (0xC8 << 2)
label_1f05e0:
    if (ctx->pc == 0x1F05E0u) {
        ctx->pc = 0x1F05E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05DCu;
        // 0x1f05e0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F05E4u;
        goto label_1f05e4;
    }
    ctx->pc = 0x1F05DCu;
    {
        const bool branch_taken_0x1f05dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F05E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05DCu;
        // 0x1f05e0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f05dc) {
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F05E4u;
label_1f05e4:
    // 0x1f05e4: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1f05e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_1f05e8:
    // 0x1f05e8: 0x145500c6  bne         $v0, $s5, . + 4 + (0xC6 << 2)
label_1f05ec:
    if (ctx->pc == 0x1F05ECu) {
        ctx->pc = 0x1F05ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05E8u;
        // 0x1f05ec: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F05F0u;
        goto label_1f05f0;
    }
    ctx->pc = 0x1F05E8u;
    {
        const bool branch_taken_0x1f05e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x1F05ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F05E8u;
        // 0x1f05ec: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f05e8) {
            ctx->pc = 0x1F0904u;
            goto label_1f0904;
        }
    }
    ctx->pc = 0x1F05F0u;
label_1f05f0:
    // 0x1f05f0: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x1f05f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
label_1f05f4:
    // 0x1f05f4: 0x8e660008  lw          $a2, 0x8($s3)
    ctx->pc = 0x1f05f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_1f05f8:
    // 0x1f05f8: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x1f05f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1f05fc:
    // 0x1f05fc: 0x34a54754  ori         $a1, $a1, 0x4754
    ctx->pc = 0x1f05fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
label_1f0600:
    // 0x1f0600: 0x10d2000a  beq         $a2, $s2, . + 4 + (0xA << 2)
label_1f0604:
    if (ctx->pc == 0x1F0604u) {
        ctx->pc = 0x1F0604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0600u;
        // 0x1f0604: 0x8e880008  lw          $t0, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0608u;
        goto label_1f0608;
    }
    ctx->pc = 0x1F0600u;
    {
        const bool branch_taken_0x1f0600 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 18));
        ctx->pc = 0x1F0604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0600u;
        // 0x1f0604: 0x8e880008  lw          $t0, 0x8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0600) {
            ctx->pc = 0x1F062Cu;
            goto label_1f062c;
        }
    }
    ctx->pc = 0x1F0608u;
label_1f0608:
    // 0x1f0608: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x1f0608u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_1f060c:
    // 0x1f060c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x1f060cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_1f0610:
    // 0x1f0610: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1f0610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1f0614:
    // 0x1f0614: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_1f0618:
    if (ctx->pc == 0x1F0618u) {
        ctx->pc = 0x1F0618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0614u;
        // 0x1f0618: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F061Cu;
        goto label_1f061c;
    }
    ctx->pc = 0x1F0614u;
    {
        const bool branch_taken_0x1f0614 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F0618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0614u;
        // 0x1f0618: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0614) {
            ctx->pc = 0x1F0630u;
            goto label_1f0630;
        }
    }
    ctx->pc = 0x1F061Cu;
label_1f061c:
    // 0x1f061c: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1f061cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_1f0620:
    // 0x1f0620: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1f0620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1f0624:
    // 0x1f0624: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
label_1f0628:
    if (ctx->pc == 0x1F0628u) {
        ctx->pc = 0x1F062Cu;
        goto label_1f062c;
    }
    ctx->pc = 0x1F0624u;
    {
        const bool branch_taken_0x1f0624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1f0624) {
            ctx->pc = 0x1F0610u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f0610;
        }
    }
    ctx->pc = 0x1F062Cu;
label_1f062c:
    // 0x1f062c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1f062cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0630:
    // 0x1f0630: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x1f0630u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
label_1f0634:
    // 0x1f0634: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1f0634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1f0638:
    // 0x1f0638: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1f0638u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1f063c:
    // 0x1f063c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1f063cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1f0640:
    // 0x1f0640: 0x1102000a  beq         $t0, $v0, . + 4 + (0xA << 2)
label_1f0644:
    if (ctx->pc == 0x1F0644u) {
        ctx->pc = 0x1F0644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0640u;
        // 0x1f0644: 0x34844754  ori         $a0, $a0, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0648u;
        goto label_1f0648;
    }
    ctx->pc = 0x1F0640u;
    {
        const bool branch_taken_0x1f0640 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F0644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0640u;
        // 0x1f0644: 0x34844754  ori         $a0, $a0, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0640) {
            ctx->pc = 0x1F066Cu;
            goto label_1f066c;
        }
    }
    ctx->pc = 0x1F0648u;
label_1f0648:
    // 0x1f0648: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1f0648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1f064c:
    // 0x1f064c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1f064cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1f0650:
    // 0x1f0650: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1f0650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1f0654:
    // 0x1f0654: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
label_1f0658:
    if (ctx->pc == 0x1F0658u) {
        ctx->pc = 0x1F0658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0654u;
        // 0x1f0658: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F065Cu;
        goto label_1f065c;
    }
    ctx->pc = 0x1F0654u;
    {
        const bool branch_taken_0x1f0654 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F0658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0654u;
        // 0x1f0658: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0654) {
            ctx->pc = 0x1F0670u;
            goto label_1f0670;
        }
    }
    ctx->pc = 0x1F065Cu;
label_1f065c:
    // 0x1f065c: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1f065cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
label_1f0660:
    // 0x1f0660: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1f0660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1f0664:
    // 0x1f0664: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
label_1f0668:
    if (ctx->pc == 0x1F0668u) {
        ctx->pc = 0x1F066Cu;
        goto label_1f066c;
    }
    ctx->pc = 0x1F0664u;
    {
        const bool branch_taken_0x1f0664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f0664) {
            ctx->pc = 0x1F0650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f0650;
        }
    }
    ctx->pc = 0x1F066Cu;
label_1f066c:
    // 0x1f066c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f066cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0670:
    // 0x1f0670: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x1f0670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
label_1f0674:
    // 0x1f0674: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1f0674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1f0678:
    // 0x1f0678: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1f0678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1f067c:
    // 0x1f067c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1f067cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1f0680:
    // 0x1f0680: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
label_1f0684:
    if (ctx->pc == 0x1F0684u) {
        ctx->pc = 0x1F0684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0680u;
        // 0x1f0684: 0x34a54343  ori         $a1, $a1, 0x4343 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17219);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0688u;
        goto label_1f0688;
    }
    ctx->pc = 0x1F0680u;
    {
        const bool branch_taken_0x1f0680 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F0684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0680u;
        // 0x1f0684: 0x34a54343  ori         $a1, $a1, 0x4343 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17219);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0680) {
            ctx->pc = 0x1F06ACu;
            goto label_1f06ac;
        }
    }
    ctx->pc = 0x1F0688u;
label_1f0688:
    // 0x1f0688: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1f0688u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1f068c:
    // 0x1f068c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1f068cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1f0690:
    // 0x1f0690: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1f0690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1f0694:
    // 0x1f0694: 0x50a20006  beql        $a1, $v0, . + 4 + (0x6 << 2)
label_1f0698:
    if (ctx->pc == 0x1F0698u) {
        ctx->pc = 0x1F0698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0694u;
        // 0x1f0698: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F069Cu;
        goto label_1f069c;
    }
    ctx->pc = 0x1F0694u;
    {
        const bool branch_taken_0x1f0694 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f0694) {
            ctx->pc = 0x1F0698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0694u;
            // 0x1f0698: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F06B0u;
            goto label_1f06b0;
        }
    }
    ctx->pc = 0x1F069Cu;
label_1f069c:
    // 0x1f069c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1f069cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_1f06a0:
    // 0x1f06a0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1f06a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1f06a4:
    // 0x1f06a4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
label_1f06a8:
    if (ctx->pc == 0x1F06A8u) {
        ctx->pc = 0x1F06ACu;
        goto label_1f06ac;
    }
    ctx->pc = 0x1F06A4u;
    {
        const bool branch_taken_0x1f06a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f06a4) {
            ctx->pc = 0x1F0690u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f0690;
        }
    }
    ctx->pc = 0x1F06ACu;
label_1f06ac:
    // 0x1f06ac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f06acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f06b0:
    // 0x1f06b0: 0xc19443e  jal         func_6510F8
label_1f06b4:
    if (ctx->pc == 0x1F06B4u) {
        ctx->pc = 0x1F06B8u;
        goto label_1f06b8;
    }
    ctx->pc = 0x1F06B0u;
    SET_GPR_U32(ctx, 31, 0x1F06B8u);
    ctx->pc = 0x6510F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6510F8u, 0x1F06B0u, 0x1F06B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F06B8u;
label_1f06b8:
    // 0x1f06b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f06b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f06bc:
    // 0x1f06bc: 0x54430090  bnel        $v0, $v1, . + 4 + (0x90 << 2)
label_1f06c0:
    if (ctx->pc == 0x1F06C0u) {
        ctx->pc = 0x1F06C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F06BCu;
        // 0x1f06c0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F06C4u;
        goto label_1f06c4;
    }
    ctx->pc = 0x1F06BCu;
    {
        const bool branch_taken_0x1f06bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f06bc) {
            ctx->pc = 0x1F06C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F06BCu;
            // 0x1f06c0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F06C4u;
label_1f06c4:
    // 0x1f06c4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1f06c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1f06c8:
    // 0x1f06c8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1f06c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1f06cc:
    // 0x1f06cc: 0x1062008b  beq         $v1, $v0, . + 4 + (0x8B << 2)
label_1f06d0:
    if (ctx->pc == 0x1F06D0u) {
        ctx->pc = 0x1F06D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F06CCu;
        // 0x1f06d0: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F06D4u;
        goto label_1f06d4;
    }
    ctx->pc = 0x1F06CCu;
    {
        const bool branch_taken_0x1f06cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F06D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F06CCu;
        // 0x1f06d0: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f06cc) {
            ctx->pc = 0x1F08FCu;
            goto label_1f08fc;
        }
    }
    ctx->pc = 0x1F06D4u;
label_1f06d4:
    // 0x1f06d4: 0x5462008a  bnel        $v1, $v0, . + 4 + (0x8A << 2)
label_1f06d8:
    if (ctx->pc == 0x1F06D8u) {
        ctx->pc = 0x1F06D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F06D4u;
        // 0x1f06d8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F06DCu;
        goto label_1f06dc;
    }
    ctx->pc = 0x1F06D4u;
    {
        const bool branch_taken_0x1f06d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f06d4) {
            ctx->pc = 0x1F06D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F06D4u;
            // 0x1f06d8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F06DCu;
label_1f06dc:
    // 0x1f06dc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f06dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1f06e0:
    // 0x1f06e0: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x1f06e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1f06e4:
    // 0x1f06e4: 0x24a5f568  addiu       $a1, $a1, -0xA98
    ctx->pc = 0x1f06e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964584));
label_1f06e8:
    // 0x1f06e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f06e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f06ec:
    // 0x1f06ec: 0xc1ff91c  jal         func_7FE470
label_1f06f0:
    if (ctx->pc == 0x1F06F0u) {
        ctx->pc = 0x1F06F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F06ECu;
        // 0x1f06f0: 0x27a60012  addiu       $a2, $sp, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F06F4u;
        goto label_1f06f4;
    }
    ctx->pc = 0x1F06ECu;
    SET_GPR_U32(ctx, 31, 0x1F06F4u);
    ctx->pc = 0x1F06F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F06ECu;
    // 0x1f06f0: 0x27a60012  addiu       $a2, $sp, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F06ECu, 0x1F06F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F06F4u;
label_1f06f4:
    // 0x1f06f4: 0x54400082  bnel        $v0, $zero, . + 4 + (0x82 << 2)
label_1f06f8:
    if (ctx->pc == 0x1F06F8u) {
        ctx->pc = 0x1F06F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F06F4u;
        // 0x1f06f8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F06FCu;
        goto label_1f06fc;
    }
    ctx->pc = 0x1F06F4u;
    {
        const bool branch_taken_0x1f06f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f06f4) {
            ctx->pc = 0x1F06F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F06F4u;
            // 0x1f06f8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F06FCu;
label_1f06fc:
    // 0x1f06fc: 0x97a20012  lhu         $v0, 0x12($sp)
    ctx->pc = 0x1f06fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
label_1f0700:
    // 0x1f0700: 0x5440007f  bnel        $v0, $zero, . + 4 + (0x7F << 2)
label_1f0704:
    if (ctx->pc == 0x1F0704u) {
        ctx->pc = 0x1F0704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0700u;
        // 0x1f0704: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0708u;
        goto label_1f0708;
    }
    ctx->pc = 0x1F0700u;
    {
        const bool branch_taken_0x1f0700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0700) {
            ctx->pc = 0x1F0704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0700u;
            // 0x1f0704: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F0708u;
label_1f0708:
    // 0x1f0708: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1f0708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1f070c:
    // 0x1f070c: 0xc07bffa  jal         func_1EFFE8
label_1f0710:
    if (ctx->pc == 0x1F0710u) {
        ctx->pc = 0x1F0710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F070Cu;
        // 0x1f0710: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0714u;
        goto label_1f0714;
    }
    ctx->pc = 0x1F070Cu;
    SET_GPR_U32(ctx, 31, 0x1F0714u);
    ctx->pc = 0x1F0710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F070Cu;
    // 0x1f0710: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFFE8u, 0x1F070Cu, 0x1F0714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0714u;
label_1f0714:
    // 0x1f0714: 0x1000007a  b           . + 4 + (0x7A << 2)
label_1f0718:
    if (ctx->pc == 0x1F0718u) {
        ctx->pc = 0x1F0718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0714u;
        // 0x1f0718: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F071Cu;
        goto label_1f071c;
    }
    ctx->pc = 0x1F0714u;
    {
        const bool branch_taken_0x1f0714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0714u;
        // 0x1f0718: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0714) {
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F071Cu;
label_1f071c:
    // 0x1f071c: 0x3c024843  lui         $v0, 0x4843
    ctx->pc = 0x1f071cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18499 << 16));
label_1f0720:
    // 0x1f0720: 0x34424f43  ori         $v0, $v0, 0x4F43
    ctx->pc = 0x1f0720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20291);
label_1f0724:
    // 0x1f0724: 0x16020076  bne         $s0, $v0, . + 4 + (0x76 << 2)
label_1f0728:
    if (ctx->pc == 0x1F0728u) {
        ctx->pc = 0x1F0728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0724u;
        // 0x1f0728: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F072Cu;
        goto label_1f072c;
    }
    ctx->pc = 0x1F0724u;
    {
        const bool branch_taken_0x1f0724 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F0728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0724u;
        // 0x1f0728: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0724) {
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F072Cu;
label_1f072c:
    // 0x1f072c: 0xc07c900  jal         func_1F2400
label_1f0730:
    if (ctx->pc == 0x1F0730u) {
        ctx->pc = 0x1F0730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F072Cu;
        // 0x1f0730: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0734u;
        goto label_1f0734;
    }
    ctx->pc = 0x1F072Cu;
    SET_GPR_U32(ctx, 31, 0x1F0734u);
    ctx->pc = 0x1F0730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F072Cu;
    // 0x1f0730: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2400u, 0x1F072Cu, 0x1F0734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0734u;
label_1f0734:
    // 0x1f0734: 0x14400072  bnez        $v0, . + 4 + (0x72 << 2)
label_1f0738:
    if (ctx->pc == 0x1F0738u) {
        ctx->pc = 0x1F0738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0734u;
        // 0x1f0738: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F073Cu;
        goto label_1f073c;
    }
    ctx->pc = 0x1F0734u;
    {
        const bool branch_taken_0x1f0734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0734u;
        // 0x1f0738: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0734) {
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F073Cu;
label_1f073c:
    // 0x1f073c: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x1f073cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_1f0740:
    // 0x1f0740: 0x54510070  bnel        $v0, $s1, . + 4 + (0x70 << 2)
label_1f0744:
    if (ctx->pc == 0x1F0744u) {
        ctx->pc = 0x1F0744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0740u;
        // 0x1f0744: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0748u;
        goto label_1f0748;
    }
    ctx->pc = 0x1F0740u;
    {
        const bool branch_taken_0x1f0740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x1f0740) {
            ctx->pc = 0x1F0744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0740u;
            // 0x1f0744: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0904u;
            goto label_1f0904;
        }
    }
    ctx->pc = 0x1F0748u;
label_1f0748:
    // 0x1f0748: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x1f0748u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
label_1f074c:
    // 0x1f074c: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x1f074cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_1f0750:
    // 0x1f0750: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x1f0750u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1f0754:
    // 0x1f0754: 0x1052000b  beq         $v0, $s2, . + 4 + (0xB << 2)
label_1f0758:
    if (ctx->pc == 0x1F0758u) {
        ctx->pc = 0x1F0758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0754u;
        // 0x1f0758: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F075Cu;
        goto label_1f075c;
    }
    ctx->pc = 0x1F0754u;
    {
        const bool branch_taken_0x1f0754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x1F0758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0754u;
        // 0x1f0758: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0754) {
            ctx->pc = 0x1F0784u;
            goto label_1f0784;
        }
    }
    ctx->pc = 0x1F075Cu;
label_1f075c:
    // 0x1f075c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x1f075cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_1f0760:
    // 0x1f0760: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x1f0760u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_1f0764:
    // 0x1f0764: 0x0  nop
    ctx->pc = 0x1f0764u;
    // NOP
label_1f0768:
    // 0x1f0768: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1f0768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1f076c:
    // 0x1f076c: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_1f0770:
    if (ctx->pc == 0x1F0770u) {
        ctx->pc = 0x1F0770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F076Cu;
        // 0x1f0770: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0774u;
        goto label_1f0774;
    }
    ctx->pc = 0x1F076Cu;
    {
        const bool branch_taken_0x1f076c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F0770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F076Cu;
        // 0x1f0770: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f076c) {
            ctx->pc = 0x1F0788u;
            goto label_1f0788;
        }
    }
    ctx->pc = 0x1F0774u;
label_1f0774:
    // 0x1f0774: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1f0774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_1f0778:
    // 0x1f0778: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1f0778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1f077c:
    // 0x1f077c: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
label_1f0780:
    if (ctx->pc == 0x1F0780u) {
        ctx->pc = 0x1F0784u;
        goto label_1f0784;
    }
    ctx->pc = 0x1F077Cu;
    {
        const bool branch_taken_0x1f077c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1f077c) {
            ctx->pc = 0x1F0768u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f0768;
        }
    }
    ctx->pc = 0x1F0784u;
label_1f0784:
    // 0x1f0784: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f0784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0788:
    // 0x1f0788: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1f0788u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1f078c:
    // 0x1f078c: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x1f078cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
label_1f0790:
    // 0x1f0790: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1f0790u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1f0794:
    // 0x1f0794: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x1f0794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1f0798:
    // 0x1f0798: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1f0798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1f079c:
    // 0x1f079c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_1f07a0:
    if (ctx->pc == 0x1F07A0u) {
        ctx->pc = 0x1F07A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F079Cu;
        // 0x1f07a0: 0x34844343  ori         $a0, $a0, 0x4343 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17219);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F07A4u;
        goto label_1f07a4;
    }
    ctx->pc = 0x1F079Cu;
    {
        const bool branch_taken_0x1f079c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F07A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F079Cu;
        // 0x1f07a0: 0x34844343  ori         $a0, $a0, 0x4343 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17219);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f079c) {
            ctx->pc = 0x1F07CCu;
            goto label_1f07cc;
        }
    }
    ctx->pc = 0x1F07A4u;
label_1f07a4:
    // 0x1f07a4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1f07a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1f07a8:
    // 0x1f07a8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1f07a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1f07ac:
    // 0x1f07ac: 0x0  nop
    ctx->pc = 0x1f07acu;
    // NOP
label_1f07b0:
    // 0x1f07b0: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1f07b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1f07b4:
    // 0x1f07b4: 0x50820006  beql        $a0, $v0, . + 4 + (0x6 << 2)
label_1f07b8:
    if (ctx->pc == 0x1F07B8u) {
        ctx->pc = 0x1F07B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F07B4u;
        // 0x1f07b8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F07BCu;
        goto label_1f07bc;
    }
    ctx->pc = 0x1F07B4u;
    {
        const bool branch_taken_0x1f07b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f07b4) {
            ctx->pc = 0x1F07B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F07B4u;
            // 0x1f07b8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F07D0u;
            goto label_1f07d0;
        }
    }
    ctx->pc = 0x1F07BCu;
label_1f07bc:
    // 0x1f07bc: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1f07bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
label_1f07c0:
    // 0x1f07c0: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1f07c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1f07c4:
    // 0x1f07c4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
label_1f07c8:
    if (ctx->pc == 0x1F07C8u) {
        ctx->pc = 0x1F07CCu;
        goto label_1f07cc;
    }
    ctx->pc = 0x1F07C4u;
    {
        const bool branch_taken_0x1f07c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f07c4) {
            ctx->pc = 0x1F07B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f07b0;
        }
    }
    ctx->pc = 0x1F07CCu;
label_1f07cc:
    // 0x1f07cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f07ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f07d0:
    // 0x1f07d0: 0xc19443e  jal         func_6510F8
label_1f07d4:
    if (ctx->pc == 0x1F07D4u) {
        ctx->pc = 0x1F07D8u;
        goto label_1f07d8;
    }
    ctx->pc = 0x1F07D0u;
    SET_GPR_U32(ctx, 31, 0x1F07D8u);
    ctx->pc = 0x6510F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6510F8u, 0x1F07D0u, 0x1F07D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F07D8u;
label_1f07d8:
    // 0x1f07d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f07d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f07dc:
    // 0x1f07dc: 0x54430048  bnel        $v0, $v1, . + 4 + (0x48 << 2)
label_1f07e0:
    if (ctx->pc == 0x1F07E0u) {
        ctx->pc = 0x1F07E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F07DCu;
        // 0x1f07e0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F07E4u;
        goto label_1f07e4;
    }
    ctx->pc = 0x1F07DCu;
    {
        const bool branch_taken_0x1f07dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f07dc) {
            ctx->pc = 0x1F07E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F07DCu;
            // 0x1f07e0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F07E4u;
label_1f07e4:
    // 0x1f07e4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1f07e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1f07e8:
    // 0x1f07e8: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x1f07e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
label_1f07ec:
    // 0x1f07ec: 0x54620044  bnel        $v1, $v0, . + 4 + (0x44 << 2)
label_1f07f0:
    if (ctx->pc == 0x1F07F0u) {
        ctx->pc = 0x1F07F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F07ECu;
        // 0x1f07f0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F07F4u;
        goto label_1f07f4;
    }
    ctx->pc = 0x1F07ECu;
    {
        const bool branch_taken_0x1f07ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f07ec) {
            ctx->pc = 0x1F07F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F07ECu;
            // 0x1f07f0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F07F4u;
label_1f07f4:
    // 0x1f07f4: 0xc07c0fa  jal         func_1F03E8
label_1f07f8:
    if (ctx->pc == 0x1F07F8u) {
        ctx->pc = 0x1F07F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F07F4u;
        // 0x1f07f8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F07FCu;
        goto label_1f07fc;
    }
    ctx->pc = 0x1F07F4u;
    SET_GPR_U32(ctx, 31, 0x1F07FCu);
    ctx->pc = 0x1F07F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F07F4u;
    // 0x1f07f8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F03E8u;
    goto label_1f03e8;
    ctx->pc = 0x1F07FCu;
label_1f07fc:
    // 0x1f07fc: 0x10000040  b           . + 4 + (0x40 << 2)
label_1f0800:
    if (ctx->pc == 0x1F0800u) {
        ctx->pc = 0x1F0800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F07FCu;
        // 0x1f0800: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0804u;
        goto label_1f0804;
    }
    ctx->pc = 0x1F07FCu;
    {
        const bool branch_taken_0x1f07fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F07FCu;
        // 0x1f0800: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f07fc) {
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F0804u;
label_1f0804:
    // 0x1f0804: 0x3442434f  ori         $v0, $v0, 0x434F
    ctx->pc = 0x1f0804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17231);
label_1f0808:
    // 0x1f0808: 0x1202003c  beq         $s0, $v0, . + 4 + (0x3C << 2)
label_1f080c:
    if (ctx->pc == 0x1F080Cu) {
        ctx->pc = 0x1F080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0808u;
        // 0x1f080c: 0x3c025353  lui         $v0, 0x5353 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21331 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0810u;
        goto label_1f0810;
    }
    ctx->pc = 0x1F0808u;
    {
        const bool branch_taken_0x1f0808 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0808u;
        // 0x1f080c: 0x3c025353  lui         $v0, 0x5353 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21331 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0808) {
            ctx->pc = 0x1F08FCu;
            goto label_1f08fc;
        }
    }
    ctx->pc = 0x1F0810u;
label_1f0810:
    // 0x1f0810: 0x3442434f  ori         $v0, $v0, 0x434F
    ctx->pc = 0x1f0810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17231);
label_1f0814:
    // 0x1f0814: 0x5602003a  bnel        $s0, $v0, . + 4 + (0x3A << 2)
label_1f0818:
    if (ctx->pc == 0x1F0818u) {
        ctx->pc = 0x1F0818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0814u;
        // 0x1f0818: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F081Cu;
        goto label_1f081c;
    }
    ctx->pc = 0x1F0814u;
    {
        const bool branch_taken_0x1f0814 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f0814) {
            ctx->pc = 0x1F0818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0814u;
            // 0x1f0818: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F081Cu;
label_1f081c:
    // 0x1f081c: 0x8f82d86c  lw          $v0, -0x2794($gp)
    ctx->pc = 0x1f081cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957164)));
label_1f0820:
    // 0x1f0820: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
label_1f0824:
    if (ctx->pc == 0x1F0824u) {
        ctx->pc = 0x1F0824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0820u;
        // 0x1f0824: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0828u;
        goto label_1f0828;
    }
    ctx->pc = 0x1F0820u;
    {
        const bool branch_taken_0x1f0820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0820u;
        // 0x1f0824: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0820) {
            ctx->pc = 0x1F08FCu;
            goto label_1f08fc;
        }
    }
    ctx->pc = 0x1F0828u;
label_1f0828:
    // 0x1f0828: 0x3c075353  lui         $a3, 0x5353
    ctx->pc = 0x1f0828u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21331 << 16));
label_1f082c:
    // 0x1f082c: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x1f082cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
label_1f0830:
    // 0x1f0830: 0x24a50728  addiu       $a1, $a1, 0x728
    ctx->pc = 0x1f0830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1832));
label_1f0834:
    // 0x1f0834: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1f0834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1f0838:
    // 0x1f0838: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f0838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f083c:
    // 0x1f083c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1f083cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
label_1f0840:
    // 0x1f0840: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f0840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1f0844:
    // 0x1f0844: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1f0844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_1f0848:
    // 0x1f0848: 0xc1ff91c  jal         func_7FE470
label_1f084c:
    if (ctx->pc == 0x1F084Cu) {
        ctx->pc = 0x1F084Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0848u;
        // 0x1f084c: 0x34e7434f  ori         $a3, $a3, 0x434F (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17231);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0850u;
        goto label_1f0850;
    }
    ctx->pc = 0x1F0848u;
    SET_GPR_U32(ctx, 31, 0x1F0850u);
    ctx->pc = 0x1F084Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0848u;
    // 0x1f084c: 0x34e7434f  ori         $a3, $a3, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F0848u, 0x1F0850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0850u;
label_1f0850:
    // 0x1f0850: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f0850u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f0854:
    // 0x1f0854: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
label_1f0858:
    if (ctx->pc == 0x1F0858u) {
        ctx->pc = 0x1F0858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0854u;
        // 0x1f0858: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F085Cu;
        goto label_1f085c;
    }
    ctx->pc = 0x1F0854u;
    {
        const bool branch_taken_0x1f0854 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0854u;
        // 0x1f0858: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0854) {
            ctx->pc = 0x1F08A0u;
            goto label_1f08a0;
        }
    }
    ctx->pc = 0x1F085Cu;
label_1f085c:
    // 0x1f085c: 0x3c100013  lui         $s0, 0x13
    ctx->pc = 0x1f085cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19 << 16));
label_1f0860:
    // 0x1f0860: 0x2605f5a0  addiu       $a1, $s0, -0xA60
    ctx->pc = 0x1f0860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964640));
label_1f0864:
    // 0x1f0864: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f0864u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1f0868:
    // 0x1f0868: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x1f0868u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_1f086c:
    // 0x1f086c: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x1f086cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
label_1f0870:
    // 0x1f0870: 0xc1ff91c  jal         func_7FE470
label_1f0874:
    if (ctx->pc == 0x1F0874u) {
        ctx->pc = 0x1F0874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0870u;
        // 0x1f0874: 0x27a9001c  addiu       $t1, $sp, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0878u;
        goto label_1f0878;
    }
    ctx->pc = 0x1F0870u;
    SET_GPR_U32(ctx, 31, 0x1F0878u);
    ctx->pc = 0x1F0874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0870u;
    // 0x1f0874: 0x27a9001c  addiu       $t1, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F0870u, 0x1F0878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0878u;
label_1f0878:
    // 0x1f0878: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f0878u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f087c:
    // 0x1f087c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_1f0880:
    if (ctx->pc == 0x1F0880u) {
        ctx->pc = 0x1F0880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F087Cu;
        // 0x1f0880: 0x8f82d86c  lw          $v0, -0x2794($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0884u;
        goto label_1f0884;
    }
    ctx->pc = 0x1F087Cu;
    {
        const bool branch_taken_0x1f087c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F087Cu;
        // 0x1f0880: 0x8f82d86c  lw          $v0, -0x2794($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f087c) {
            ctx->pc = 0x1F08A0u;
            goto label_1f08a0;
        }
    }
    ctx->pc = 0x1F0884u;
label_1f0884:
    // 0x1f0884: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1f0884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1f0888:
    // 0x1f0888: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x1f0888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1f088c:
    // 0x1f088c: 0x40f809  jalr        $v0
label_1f0890:
    if (ctx->pc == 0x1F0890u) {
        ctx->pc = 0x1F0890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F088Cu;
        // 0x1f0890: 0x8fa6001c  lw          $a2, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0894u;
        goto label_1f0894;
    }
    ctx->pc = 0x1F088Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1F0894u);
        ctx->pc = 0x1F0890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F088Cu;
        // 0x1f0890: 0x8fa6001c  lw          $a2, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F088Cu, 0x1F0894u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1F0894u;
label_1f0894:
    // 0x1f0894: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f0894u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f0898:
    // 0x1f0898: 0x1060fff1  beqz        $v1, . + 4 + (-0xF << 2)
label_1f089c:
    if (ctx->pc == 0x1F089Cu) {
        ctx->pc = 0x1F089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0898u;
        // 0x1f089c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F08A0u;
        goto label_1f08a0;
    }
    ctx->pc = 0x1F0898u;
    {
        const bool branch_taken_0x1f0898 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0898u;
        // 0x1f089c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0898) {
            ctx->pc = 0x1F0860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f0860;
        }
    }
    ctx->pc = 0x1F08A0u;
label_1f08a0:
    // 0x1f08a0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_1f08a4:
    if (ctx->pc == 0x1F08A4u) {
        ctx->pc = 0x1F08A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08A0u;
        // 0x1f08a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F08A8u;
        goto label_1f08a8;
    }
    ctx->pc = 0x1F08A0u;
    {
        const bool branch_taken_0x1f08a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F08A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08A0u;
        // 0x1f08a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f08a0) {
            ctx->pc = 0x1F08C4u;
            goto label_1f08c4;
        }
    }
    ctx->pc = 0x1F08A8u;
label_1f08a8:
    // 0x1f08a8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f08a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1f08ac:
    // 0x1f08ac: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_1f08b0:
    if (ctx->pc == 0x1F08B0u) {
        ctx->pc = 0x1F08B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08ACu;
        // 0x1f08b0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F08B4u;
        goto label_1f08b4;
    }
    ctx->pc = 0x1F08ACu;
    {
        const bool branch_taken_0x1f08ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F08B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08ACu;
        // 0x1f08b0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f08ac) {
            ctx->pc = 0x1F08C4u;
            goto label_1f08c4;
        }
    }
    ctx->pc = 0x1F08B4u;
label_1f08b4:
    // 0x1f08b4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_1f08b8:
    if (ctx->pc == 0x1F08B8u) {
        ctx->pc = 0x1F08B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08B4u;
        // 0x1f08b8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F08BCu;
        goto label_1f08bc;
    }
    ctx->pc = 0x1F08B4u;
    {
        const bool branch_taken_0x1f08b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F08B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08B4u;
        // 0x1f08b8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f08b4) {
            ctx->pc = 0x1F08C4u;
            goto label_1f08c4;
        }
    }
    ctx->pc = 0x1F08BCu;
label_1f08bc:
    // 0x1f08bc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_1f08c0:
    if (ctx->pc == 0x1F08C0u) {
        ctx->pc = 0x1F08C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08BCu;
        // 0x1f08c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F08C4u;
        goto label_1f08c4;
    }
    ctx->pc = 0x1F08BCu;
    {
        const bool branch_taken_0x1f08bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F08C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08BCu;
        // 0x1f08c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f08bc) {
            ctx->pc = 0x1F08CCu;
            goto label_1f08cc;
        }
    }
    ctx->pc = 0x1F08C4u;
label_1f08c4:
    // 0x1f08c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f08c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f08c8:
    // 0x1f08c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f08c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f08cc:
    // 0x1f08cc: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
label_1f08d0:
    if (ctx->pc == 0x1F08D0u) {
        ctx->pc = 0x1F08D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08CCu;
        // 0x1f08d0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F08D4u;
        goto label_1f08d4;
    }
    ctx->pc = 0x1F08CCu;
    {
        const bool branch_taken_0x1f08cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F08D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08CCu;
        // 0x1f08d0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f08cc) {
            ctx->pc = 0x1F08ECu;
            goto label_1f08ec;
        }
    }
    ctx->pc = 0x1F08D4u;
label_1f08d4:
    // 0x1f08d4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1f08d8:
    if (ctx->pc == 0x1F08D8u) {
        ctx->pc = 0x1F08D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08D4u;
        // 0x1f08d8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F08DCu;
        goto label_1f08dc;
    }
    ctx->pc = 0x1F08D4u;
    {
        const bool branch_taken_0x1f08d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F08D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08D4u;
        // 0x1f08d8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f08d4) {
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F08DCu;
label_1f08dc:
    // 0x1f08dc: 0xc1ff972  jal         func_7FE5C8
label_1f08e0:
    if (ctx->pc == 0x1F08E0u) {
        ctx->pc = 0x1F08E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08DCu;
        // 0x1f08e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F08E4u;
        goto label_1f08e4;
    }
    ctx->pc = 0x1F08DCu;
    SET_GPR_U32(ctx, 31, 0x1F08E4u);
    ctx->pc = 0x1F08E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F08DCu;
    // 0x1f08e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F08DCu, 0x1F08E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F08E4u;
label_1f08e4:
    // 0x1f08e4: 0x10000006  b           . + 4 + (0x6 << 2)
label_1f08e8:
    if (ctx->pc == 0x1F08E8u) {
        ctx->pc = 0x1F08E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08E4u;
        // 0x1f08e8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F08ECu;
        goto label_1f08ec;
    }
    ctx->pc = 0x1F08E4u;
    {
        const bool branch_taken_0x1f08e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F08E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08E4u;
        // 0x1f08e8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f08e4) {
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F08ECu;
label_1f08ec:
    // 0x1f08ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1f08f0:
    if (ctx->pc == 0x1F08F0u) {
        ctx->pc = 0x1F08F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08ECu;
        // 0x1f08f0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F08F4u;
        goto label_1f08f4;
    }
    ctx->pc = 0x1F08ECu;
    {
        const bool branch_taken_0x1f08ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F08F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08ECu;
        // 0x1f08f0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f08ec) {
            ctx->pc = 0x1F0900u;
            goto label_1f0900;
        }
    }
    ctx->pc = 0x1F08F4u;
label_1f08f4:
    // 0x1f08f4: 0xc1ff972  jal         func_7FE5C8
label_1f08f8:
    if (ctx->pc == 0x1F08F8u) {
        ctx->pc = 0x1F08F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F08F4u;
        // 0x1f08f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F08FCu;
        goto label_1f08fc;
    }
    ctx->pc = 0x1F08F4u;
    SET_GPR_U32(ctx, 31, 0x1F08FCu);
    ctx->pc = 0x1F08F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F08F4u;
    // 0x1f08f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F08F4u, 0x1F08FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F08FCu;
label_1f08fc:
    // 0x1f08fc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1f08fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1f0900:
    // 0x1f0900: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1f0900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1f0904:
    // 0x1f0904: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1f0904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1f0908:
    // 0x1f0908: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1f0908u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1f090c:
    // 0x1f090c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f090cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1f0910:
    // 0x1f0910: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1f0910u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1f0914:
    // 0x1f0914: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f0914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1f0918:
    // 0x1f0918: 0x3e00008  jr          $ra
label_1f091c:
    if (ctx->pc == 0x1F091Cu) {
        ctx->pc = 0x1F091Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0918u;
        // 0x1f091c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0920u;
        goto label_1f0920;
    }
    ctx->pc = 0x1F0918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F091Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0918u;
        // 0x1f091c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0920u;
label_1f0920:
    // 0x1f0920: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1f0920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_1f0924:
    // 0x1f0924: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1f0924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_1f0928:
    // 0x1f0928: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1f0928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_1f092c:
    // 0x1f092c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1f092cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1f0930:
    // 0x1f0930: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
label_1f0934:
    if (ctx->pc == 0x1F0934u) {
        ctx->pc = 0x1F0934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0930u;
        // 0x1f0934: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0938u;
        goto label_1f0938;
    }
    ctx->pc = 0x1F0930u;
    {
        const bool branch_taken_0x1f0930 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0930u;
        // 0x1f0934: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0930) {
            ctx->pc = 0x1F0948u;
            goto label_1f0948;
        }
    }
    ctx->pc = 0x1F0938u;
label_1f0938:
    // 0x1f0938: 0x5600001e  bnel        $s0, $zero, . + 4 + (0x1E << 2)
label_1f093c:
    if (ctx->pc == 0x1F093Cu) {
        ctx->pc = 0x1F093Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0938u;
        // 0x1f093c: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0940u;
        goto label_1f0940;
    }
    ctx->pc = 0x1F0938u;
    {
        const bool branch_taken_0x1f0938 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0938) {
            ctx->pc = 0x1F093Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0938u;
            // 0x1f093c: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F09B4u;
            goto label_1f09b4;
        }
    }
    ctx->pc = 0x1F0940u;
label_1f0940:
    // 0x1f0940: 0x1000001d  b           . + 4 + (0x1D << 2)
label_1f0944:
    if (ctx->pc == 0x1F0944u) {
        ctx->pc = 0x1F0944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0940u;
        // 0x1f0944: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0948u;
        goto label_1f0948;
    }
    ctx->pc = 0x1F0940u;
    {
        const bool branch_taken_0x1f0940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0940u;
        // 0x1f0944: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0940) {
            ctx->pc = 0x1F09B8u;
            goto label_1f09b8;
        }
    }
    ctx->pc = 0x1F0948u;
label_1f0948:
    // 0x1f0948: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_1f094c:
    if (ctx->pc == 0x1F094Cu) {
        ctx->pc = 0x1F094Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0948u;
        // 0x1f094c: 0x3c110088  lui         $s1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0950u;
        goto label_1f0950;
    }
    ctx->pc = 0x1F0948u;
    {
        const bool branch_taken_0x1f0948 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F094Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0948u;
        // 0x1f094c: 0x3c110088  lui         $s1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0948) {
            ctx->pc = 0x1F09B4u;
            goto label_1f09b4;
        }
    }
    ctx->pc = 0x1F0950u;
label_1f0950:
    // 0x1f0950: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f0950u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0954:
    // 0x1f0954: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f0954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1f0958:
    // 0x1f0958: 0x26253e78  addiu       $a1, $s1, 0x3E78
    ctx->pc = 0x1f0958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 15992));
label_1f095c:
    // 0x1f095c: 0x0  nop
    ctx->pc = 0x1f095cu;
    // NOP
label_1f0960:
    // 0x1f0960: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1f0960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1f0964:
    // 0x1f0964: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1f0964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_1f0968:
    // 0x1f0968: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1f0968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_1f096c:
    // 0x1f096c: 0x2cc20011  sltiu       $v0, $a2, 0x11
    ctx->pc = 0x1f096cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
label_1f0970:
    // 0x1f0970: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1f0970u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_1f0974:
    // 0x1f0974: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_1f0978:
    if (ctx->pc == 0x1F0978u) {
        ctx->pc = 0x1F0978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0974u;
        // 0x1f0978: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F097Cu;
        goto label_1f097c;
    }
    ctx->pc = 0x1F0974u;
    {
        const bool branch_taken_0x1f0974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0974u;
        // 0x1f0978: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0974) {
            ctx->pc = 0x1F0960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f0960;
        }
    }
    ctx->pc = 0x1F097Cu;
label_1f097c:
    // 0x1f097c: 0x3c080094  lui         $t0, 0x94
    ctx->pc = 0x1f097cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
label_1f0980:
    // 0x1f0980: 0x8f84d870  lw          $a0, -0x2790($gp)
    ctx->pc = 0x1f0980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957168)));
label_1f0984:
    // 0x1f0984: 0x8f85d874  lw          $a1, -0x278C($gp)
    ctx->pc = 0x1f0984u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957172)));
label_1f0988:
    // 0x1f0988: 0x25080278  addiu       $t0, $t0, 0x278
    ctx->pc = 0x1f0988u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 632));
label_1f098c:
    // 0x1f098c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f098cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1f0990:
    // 0x1f0990: 0xc07e414  jal         func_1F9050
label_1f0994:
    if (ctx->pc == 0x1F0994u) {
        ctx->pc = 0x1F0994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0990u;
        // 0x1f0994: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0998u;
        goto label_1f0998;
    }
    ctx->pc = 0x1F0990u;
    SET_GPR_U32(ctx, 31, 0x1F0998u);
    ctx->pc = 0x1F0994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0990u;
    // 0x1f0994: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9050u, 0x1F0990u, 0x1F0998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0998u;
label_1f0998:
    // 0x1f0998: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1f099c:
    if (ctx->pc == 0x1F099Cu) {
        ctx->pc = 0x1F099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0998u;
        // 0x1f099c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F09A0u;
        goto label_1f09a0;
    }
    ctx->pc = 0x1F0998u;
    {
        const bool branch_taken_0x1f0998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0998u;
        // 0x1f099c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0998) {
            ctx->pc = 0x1F09B0u;
            goto label_1f09b0;
        }
    }
    ctx->pc = 0x1F09A0u;
label_1f09a0:
    // 0x1f09a0: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x1f09a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_1f09a4:
    // 0x1f09a4: 0x26223e78  addiu       $v0, $s1, 0x3E78
    ctx->pc = 0x1f09a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 15992));
label_1f09a8:
    // 0x1f09a8: 0xac430100  sw          $v1, 0x100($v0)
    ctx->pc = 0x1f09a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 256), GPR_U32(ctx, 3));
label_1f09ac:
    // 0x1f09ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f09acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f09b0:
    // 0x1f09b0: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1f09b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_1f09b4:
    // 0x1f09b4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1f09b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1f09b8:
    // 0x1f09b8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1f09b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1f09bc:
    // 0x1f09bc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1f09bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1f09c0:
    // 0x1f09c0: 0x3e00008  jr          $ra
label_1f09c4:
    if (ctx->pc == 0x1F09C4u) {
        ctx->pc = 0x1F09C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F09C0u;
        // 0x1f09c4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F09C8u;
        goto label_fallthrough_0x1f09c0;
    }
    ctx->pc = 0x1F09C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F09C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F09C0u;
        // 0x1f09c4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F09C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1f09c0:
    ctx->pc = 0x1F09C8u;
}
