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

// Function: FUN_001e5538
// Address: 0x1e5538 - 0x1e5a58
void FUN_001e5538_0x1e5538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e5538_0x1e5538");
#endif

    switch (ctx->pc) {
        case 0x1e5538u: goto label_1e5538;
        case 0x1e553cu: goto label_1e553c;
        case 0x1e5540u: goto label_1e5540;
        case 0x1e5544u: goto label_1e5544;
        case 0x1e5548u: goto label_1e5548;
        case 0x1e554cu: goto label_1e554c;
        case 0x1e5550u: goto label_1e5550;
        case 0x1e5554u: goto label_1e5554;
        case 0x1e5558u: goto label_1e5558;
        case 0x1e555cu: goto label_1e555c;
        case 0x1e5560u: goto label_1e5560;
        case 0x1e5564u: goto label_1e5564;
        case 0x1e5568u: goto label_1e5568;
        case 0x1e556cu: goto label_1e556c;
        case 0x1e5570u: goto label_1e5570;
        case 0x1e5574u: goto label_1e5574;
        case 0x1e5578u: goto label_1e5578;
        case 0x1e557cu: goto label_1e557c;
        case 0x1e5580u: goto label_1e5580;
        case 0x1e5584u: goto label_1e5584;
        case 0x1e5588u: goto label_1e5588;
        case 0x1e558cu: goto label_1e558c;
        case 0x1e5590u: goto label_1e5590;
        case 0x1e5594u: goto label_1e5594;
        case 0x1e5598u: goto label_1e5598;
        case 0x1e559cu: goto label_1e559c;
        case 0x1e55a0u: goto label_1e55a0;
        case 0x1e55a4u: goto label_1e55a4;
        case 0x1e55a8u: goto label_1e55a8;
        case 0x1e55acu: goto label_1e55ac;
        case 0x1e55b0u: goto label_1e55b0;
        case 0x1e55b4u: goto label_1e55b4;
        case 0x1e55b8u: goto label_1e55b8;
        case 0x1e55bcu: goto label_1e55bc;
        case 0x1e55c0u: goto label_1e55c0;
        case 0x1e55c4u: goto label_1e55c4;
        case 0x1e55c8u: goto label_1e55c8;
        case 0x1e55ccu: goto label_1e55cc;
        case 0x1e55d0u: goto label_1e55d0;
        case 0x1e55d4u: goto label_1e55d4;
        case 0x1e55d8u: goto label_1e55d8;
        case 0x1e55dcu: goto label_1e55dc;
        case 0x1e55e0u: goto label_1e55e0;
        case 0x1e55e4u: goto label_1e55e4;
        case 0x1e55e8u: goto label_1e55e8;
        case 0x1e55ecu: goto label_1e55ec;
        case 0x1e55f0u: goto label_1e55f0;
        case 0x1e55f4u: goto label_1e55f4;
        case 0x1e55f8u: goto label_1e55f8;
        case 0x1e55fcu: goto label_1e55fc;
        case 0x1e5600u: goto label_1e5600;
        case 0x1e5604u: goto label_1e5604;
        case 0x1e5608u: goto label_1e5608;
        case 0x1e560cu: goto label_1e560c;
        case 0x1e5610u: goto label_1e5610;
        case 0x1e5614u: goto label_1e5614;
        case 0x1e5618u: goto label_1e5618;
        case 0x1e561cu: goto label_1e561c;
        case 0x1e5620u: goto label_1e5620;
        case 0x1e5624u: goto label_1e5624;
        case 0x1e5628u: goto label_1e5628;
        case 0x1e562cu: goto label_1e562c;
        case 0x1e5630u: goto label_1e5630;
        case 0x1e5634u: goto label_1e5634;
        case 0x1e5638u: goto label_1e5638;
        case 0x1e563cu: goto label_1e563c;
        case 0x1e5640u: goto label_1e5640;
        case 0x1e5644u: goto label_1e5644;
        case 0x1e5648u: goto label_1e5648;
        case 0x1e564cu: goto label_1e564c;
        case 0x1e5650u: goto label_1e5650;
        case 0x1e5654u: goto label_1e5654;
        case 0x1e5658u: goto label_1e5658;
        case 0x1e565cu: goto label_1e565c;
        case 0x1e5660u: goto label_1e5660;
        case 0x1e5664u: goto label_1e5664;
        case 0x1e5668u: goto label_1e5668;
        case 0x1e566cu: goto label_1e566c;
        case 0x1e5670u: goto label_1e5670;
        case 0x1e5674u: goto label_1e5674;
        case 0x1e5678u: goto label_1e5678;
        case 0x1e567cu: goto label_1e567c;
        case 0x1e5680u: goto label_1e5680;
        case 0x1e5684u: goto label_1e5684;
        case 0x1e5688u: goto label_1e5688;
        case 0x1e568cu: goto label_1e568c;
        case 0x1e5690u: goto label_1e5690;
        case 0x1e5694u: goto label_1e5694;
        case 0x1e5698u: goto label_1e5698;
        case 0x1e569cu: goto label_1e569c;
        case 0x1e56a0u: goto label_1e56a0;
        case 0x1e56a4u: goto label_1e56a4;
        case 0x1e56a8u: goto label_1e56a8;
        case 0x1e56acu: goto label_1e56ac;
        case 0x1e56b0u: goto label_1e56b0;
        case 0x1e56b4u: goto label_1e56b4;
        case 0x1e56b8u: goto label_1e56b8;
        case 0x1e56bcu: goto label_1e56bc;
        case 0x1e56c0u: goto label_1e56c0;
        case 0x1e56c4u: goto label_1e56c4;
        case 0x1e56c8u: goto label_1e56c8;
        case 0x1e56ccu: goto label_1e56cc;
        case 0x1e56d0u: goto label_1e56d0;
        case 0x1e56d4u: goto label_1e56d4;
        case 0x1e56d8u: goto label_1e56d8;
        case 0x1e56dcu: goto label_1e56dc;
        case 0x1e56e0u: goto label_1e56e0;
        case 0x1e56e4u: goto label_1e56e4;
        case 0x1e56e8u: goto label_1e56e8;
        case 0x1e56ecu: goto label_1e56ec;
        case 0x1e56f0u: goto label_1e56f0;
        case 0x1e56f4u: goto label_1e56f4;
        case 0x1e56f8u: goto label_1e56f8;
        case 0x1e56fcu: goto label_1e56fc;
        case 0x1e5700u: goto label_1e5700;
        case 0x1e5704u: goto label_1e5704;
        case 0x1e5708u: goto label_1e5708;
        case 0x1e570cu: goto label_1e570c;
        case 0x1e5710u: goto label_1e5710;
        case 0x1e5714u: goto label_1e5714;
        case 0x1e5718u: goto label_1e5718;
        case 0x1e571cu: goto label_1e571c;
        case 0x1e5720u: goto label_1e5720;
        case 0x1e5724u: goto label_1e5724;
        case 0x1e5728u: goto label_1e5728;
        case 0x1e572cu: goto label_1e572c;
        case 0x1e5730u: goto label_1e5730;
        case 0x1e5734u: goto label_1e5734;
        case 0x1e5738u: goto label_1e5738;
        case 0x1e573cu: goto label_1e573c;
        case 0x1e5740u: goto label_1e5740;
        case 0x1e5744u: goto label_1e5744;
        case 0x1e5748u: goto label_1e5748;
        case 0x1e574cu: goto label_1e574c;
        case 0x1e5750u: goto label_1e5750;
        case 0x1e5754u: goto label_1e5754;
        case 0x1e5758u: goto label_1e5758;
        case 0x1e575cu: goto label_1e575c;
        case 0x1e5760u: goto label_1e5760;
        case 0x1e5764u: goto label_1e5764;
        case 0x1e5768u: goto label_1e5768;
        case 0x1e576cu: goto label_1e576c;
        case 0x1e5770u: goto label_1e5770;
        case 0x1e5774u: goto label_1e5774;
        case 0x1e5778u: goto label_1e5778;
        case 0x1e577cu: goto label_1e577c;
        case 0x1e5780u: goto label_1e5780;
        case 0x1e5784u: goto label_1e5784;
        case 0x1e5788u: goto label_1e5788;
        case 0x1e578cu: goto label_1e578c;
        case 0x1e5790u: goto label_1e5790;
        case 0x1e5794u: goto label_1e5794;
        case 0x1e5798u: goto label_1e5798;
        case 0x1e579cu: goto label_1e579c;
        case 0x1e57a0u: goto label_1e57a0;
        case 0x1e57a4u: goto label_1e57a4;
        case 0x1e57a8u: goto label_1e57a8;
        case 0x1e57acu: goto label_1e57ac;
        case 0x1e57b0u: goto label_1e57b0;
        case 0x1e57b4u: goto label_1e57b4;
        case 0x1e57b8u: goto label_1e57b8;
        case 0x1e57bcu: goto label_1e57bc;
        case 0x1e57c0u: goto label_1e57c0;
        case 0x1e57c4u: goto label_1e57c4;
        case 0x1e57c8u: goto label_1e57c8;
        case 0x1e57ccu: goto label_1e57cc;
        case 0x1e57d0u: goto label_1e57d0;
        case 0x1e57d4u: goto label_1e57d4;
        case 0x1e57d8u: goto label_1e57d8;
        case 0x1e57dcu: goto label_1e57dc;
        case 0x1e57e0u: goto label_1e57e0;
        case 0x1e57e4u: goto label_1e57e4;
        case 0x1e57e8u: goto label_1e57e8;
        case 0x1e57ecu: goto label_1e57ec;
        case 0x1e57f0u: goto label_1e57f0;
        case 0x1e57f4u: goto label_1e57f4;
        case 0x1e57f8u: goto label_1e57f8;
        case 0x1e57fcu: goto label_1e57fc;
        case 0x1e5800u: goto label_1e5800;
        case 0x1e5804u: goto label_1e5804;
        case 0x1e5808u: goto label_1e5808;
        case 0x1e580cu: goto label_1e580c;
        case 0x1e5810u: goto label_1e5810;
        case 0x1e5814u: goto label_1e5814;
        case 0x1e5818u: goto label_1e5818;
        case 0x1e581cu: goto label_1e581c;
        case 0x1e5820u: goto label_1e5820;
        case 0x1e5824u: goto label_1e5824;
        case 0x1e5828u: goto label_1e5828;
        case 0x1e582cu: goto label_1e582c;
        case 0x1e5830u: goto label_1e5830;
        case 0x1e5834u: goto label_1e5834;
        case 0x1e5838u: goto label_1e5838;
        case 0x1e583cu: goto label_1e583c;
        case 0x1e5840u: goto label_1e5840;
        case 0x1e5844u: goto label_1e5844;
        case 0x1e5848u: goto label_1e5848;
        case 0x1e584cu: goto label_1e584c;
        case 0x1e5850u: goto label_1e5850;
        case 0x1e5854u: goto label_1e5854;
        case 0x1e5858u: goto label_1e5858;
        case 0x1e585cu: goto label_1e585c;
        case 0x1e5860u: goto label_1e5860;
        case 0x1e5864u: goto label_1e5864;
        case 0x1e5868u: goto label_1e5868;
        case 0x1e586cu: goto label_1e586c;
        case 0x1e5870u: goto label_1e5870;
        case 0x1e5874u: goto label_1e5874;
        case 0x1e5878u: goto label_1e5878;
        case 0x1e587cu: goto label_1e587c;
        case 0x1e5880u: goto label_1e5880;
        case 0x1e5884u: goto label_1e5884;
        case 0x1e5888u: goto label_1e5888;
        case 0x1e588cu: goto label_1e588c;
        case 0x1e5890u: goto label_1e5890;
        case 0x1e5894u: goto label_1e5894;
        case 0x1e5898u: goto label_1e5898;
        case 0x1e589cu: goto label_1e589c;
        case 0x1e58a0u: goto label_1e58a0;
        case 0x1e58a4u: goto label_1e58a4;
        case 0x1e58a8u: goto label_1e58a8;
        case 0x1e58acu: goto label_1e58ac;
        case 0x1e58b0u: goto label_1e58b0;
        case 0x1e58b4u: goto label_1e58b4;
        case 0x1e58b8u: goto label_1e58b8;
        case 0x1e58bcu: goto label_1e58bc;
        case 0x1e58c0u: goto label_1e58c0;
        case 0x1e58c4u: goto label_1e58c4;
        case 0x1e58c8u: goto label_1e58c8;
        case 0x1e58ccu: goto label_1e58cc;
        case 0x1e58d0u: goto label_1e58d0;
        case 0x1e58d4u: goto label_1e58d4;
        case 0x1e58d8u: goto label_1e58d8;
        case 0x1e58dcu: goto label_1e58dc;
        case 0x1e58e0u: goto label_1e58e0;
        case 0x1e58e4u: goto label_1e58e4;
        case 0x1e58e8u: goto label_1e58e8;
        case 0x1e58ecu: goto label_1e58ec;
        case 0x1e58f0u: goto label_1e58f0;
        case 0x1e58f4u: goto label_1e58f4;
        case 0x1e58f8u: goto label_1e58f8;
        case 0x1e58fcu: goto label_1e58fc;
        case 0x1e5900u: goto label_1e5900;
        case 0x1e5904u: goto label_1e5904;
        case 0x1e5908u: goto label_1e5908;
        case 0x1e590cu: goto label_1e590c;
        case 0x1e5910u: goto label_1e5910;
        case 0x1e5914u: goto label_1e5914;
        case 0x1e5918u: goto label_1e5918;
        case 0x1e591cu: goto label_1e591c;
        case 0x1e5920u: goto label_1e5920;
        case 0x1e5924u: goto label_1e5924;
        case 0x1e5928u: goto label_1e5928;
        case 0x1e592cu: goto label_1e592c;
        case 0x1e5930u: goto label_1e5930;
        case 0x1e5934u: goto label_1e5934;
        case 0x1e5938u: goto label_1e5938;
        case 0x1e593cu: goto label_1e593c;
        case 0x1e5940u: goto label_1e5940;
        case 0x1e5944u: goto label_1e5944;
        case 0x1e5948u: goto label_1e5948;
        case 0x1e594cu: goto label_1e594c;
        case 0x1e5950u: goto label_1e5950;
        case 0x1e5954u: goto label_1e5954;
        case 0x1e5958u: goto label_1e5958;
        case 0x1e595cu: goto label_1e595c;
        case 0x1e5960u: goto label_1e5960;
        case 0x1e5964u: goto label_1e5964;
        case 0x1e5968u: goto label_1e5968;
        case 0x1e596cu: goto label_1e596c;
        case 0x1e5970u: goto label_1e5970;
        case 0x1e5974u: goto label_1e5974;
        case 0x1e5978u: goto label_1e5978;
        case 0x1e597cu: goto label_1e597c;
        case 0x1e5980u: goto label_1e5980;
        case 0x1e5984u: goto label_1e5984;
        case 0x1e5988u: goto label_1e5988;
        case 0x1e598cu: goto label_1e598c;
        case 0x1e5990u: goto label_1e5990;
        case 0x1e5994u: goto label_1e5994;
        case 0x1e5998u: goto label_1e5998;
        case 0x1e599cu: goto label_1e599c;
        case 0x1e59a0u: goto label_1e59a0;
        case 0x1e59a4u: goto label_1e59a4;
        case 0x1e59a8u: goto label_1e59a8;
        case 0x1e59acu: goto label_1e59ac;
        case 0x1e59b0u: goto label_1e59b0;
        case 0x1e59b4u: goto label_1e59b4;
        case 0x1e59b8u: goto label_1e59b8;
        case 0x1e59bcu: goto label_1e59bc;
        case 0x1e59c0u: goto label_1e59c0;
        case 0x1e59c4u: goto label_1e59c4;
        case 0x1e59c8u: goto label_1e59c8;
        case 0x1e59ccu: goto label_1e59cc;
        case 0x1e59d0u: goto label_1e59d0;
        case 0x1e59d4u: goto label_1e59d4;
        case 0x1e59d8u: goto label_1e59d8;
        case 0x1e59dcu: goto label_1e59dc;
        case 0x1e59e0u: goto label_1e59e0;
        case 0x1e59e4u: goto label_1e59e4;
        case 0x1e59e8u: goto label_1e59e8;
        case 0x1e59ecu: goto label_1e59ec;
        case 0x1e59f0u: goto label_1e59f0;
        case 0x1e59f4u: goto label_1e59f4;
        case 0x1e59f8u: goto label_1e59f8;
        case 0x1e59fcu: goto label_1e59fc;
        case 0x1e5a00u: goto label_1e5a00;
        case 0x1e5a04u: goto label_1e5a04;
        case 0x1e5a08u: goto label_1e5a08;
        case 0x1e5a0cu: goto label_1e5a0c;
        case 0x1e5a10u: goto label_1e5a10;
        case 0x1e5a14u: goto label_1e5a14;
        case 0x1e5a18u: goto label_1e5a18;
        case 0x1e5a1cu: goto label_1e5a1c;
        case 0x1e5a20u: goto label_1e5a20;
        case 0x1e5a24u: goto label_1e5a24;
        case 0x1e5a28u: goto label_1e5a28;
        case 0x1e5a2cu: goto label_1e5a2c;
        case 0x1e5a30u: goto label_1e5a30;
        case 0x1e5a34u: goto label_1e5a34;
        case 0x1e5a38u: goto label_1e5a38;
        case 0x1e5a3cu: goto label_1e5a3c;
        case 0x1e5a40u: goto label_1e5a40;
        case 0x1e5a44u: goto label_1e5a44;
        case 0x1e5a48u: goto label_1e5a48;
        case 0x1e5a4cu: goto label_1e5a4c;
        case 0x1e5a50u: goto label_1e5a50;
        case 0x1e5a54u: goto label_1e5a54;
        default: break;
    }

    ctx->pc = 0x1e5538u;

label_1e5538:
    // 0x1e5538: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x1e5538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
label_1e553c:
    // 0x1e553c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e553cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1e5540:
    // 0x1e5540: 0x7fb40150  sq          $s4, 0x150($sp)
    ctx->pc = 0x1e5540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 20));
label_1e5544:
    // 0x1e5544: 0x24a51958  addiu       $a1, $a1, 0x1958
    ctx->pc = 0x1e5544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6488));
label_1e5548:
    // 0x1e5548: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1e5548u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e554c:
    // 0x1e554c: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x1e554cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
label_1e5550:
    // 0x1e5550: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x1e5550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
label_1e5554:
    // 0x1e5554: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e5554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e5558:
    // 0x1e5558: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x1e5558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
label_1e555c:
    // 0x1e555c: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x1e555cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
label_1e5560:
    // 0x1e5560: 0x7fb50140  sq          $s5, 0x140($sp)
    ctx->pc = 0x1e5560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 21));
label_1e5564:
    // 0x1e5564: 0x7fb60130  sq          $s6, 0x130($sp)
    ctx->pc = 0x1e5564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 22));
label_1e5568:
    // 0x1e5568: 0x7fb70120  sq          $s7, 0x120($sp)
    ctx->pc = 0x1e5568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 23));
label_1e556c:
    // 0x1e556c: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x1e556cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
label_1e5570:
    // 0x1e5570: 0xc1ff91c  jal         func_7FE470
label_1e5574:
    if (ctx->pc == 0x1E5574u) {
        ctx->pc = 0x1E5574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5570u;
        // 0x1e5574: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5578u;
        goto label_1e5578;
    }
    ctx->pc = 0x1E5570u;
    SET_GPR_U32(ctx, 31, 0x1E5578u);
    ctx->pc = 0x1E5574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5570u;
    // 0x1e5574: 0x27a600d0  addiu       $a2, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E5570u, 0x1E5578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5578u;
label_1e5578:
    // 0x1e5578: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e557c:
    // 0x1e557c: 0x1600012b  bnez        $s0, . + 4 + (0x12B << 2)
label_1e5580:
    if (ctx->pc == 0x1E5580u) {
        ctx->pc = 0x1E5580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E557Cu;
        // 0x1e5580: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5584u;
        goto label_1e5584;
    }
    ctx->pc = 0x1E557Cu;
    {
        const bool branch_taken_0x1e557c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E557Cu;
        // 0x1e5580: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e557c) {
            ctx->pc = 0x1E5A2Cu;
            goto label_1e5a2c;
        }
    }
    ctx->pc = 0x1E5584u;
label_1e5584:
    // 0x1e5584: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e5584u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1e5588:
    // 0x1e5588: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e5588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e558c:
    // 0x1e558c: 0x24a599a0  addiu       $a1, $a1, -0x6660
    ctx->pc = 0x1e558cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941088));
label_1e5590:
    // 0x1e5590: 0xc1ff91c  jal         func_7FE470
label_1e5594:
    if (ctx->pc == 0x1E5594u) {
        ctx->pc = 0x1E5594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5590u;
        // 0x1e5594: 0x27a600d1  addiu       $a2, $sp, 0xD1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 209));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5598u;
        goto label_1e5598;
    }
    ctx->pc = 0x1E5590u;
    SET_GPR_U32(ctx, 31, 0x1E5598u);
    ctx->pc = 0x1E5594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5590u;
    // 0x1e5594: 0x27a600d1  addiu       $a2, $sp, 0xD1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 209));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E5590u, 0x1E5598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5598u;
label_1e5598:
    // 0x1e5598: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5598u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e559c:
    // 0x1e559c: 0x16000123  bnez        $s0, . + 4 + (0x123 << 2)
label_1e55a0:
    if (ctx->pc == 0x1E55A0u) {
        ctx->pc = 0x1E55A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E559Cu;
        // 0x1e55a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E55A4u;
        goto label_1e55a4;
    }
    ctx->pc = 0x1E559Cu;
    {
        const bool branch_taken_0x1e559c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E55A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E559Cu;
        // 0x1e55a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e559c) {
            ctx->pc = 0x1E5A2Cu;
            goto label_1e5a2c;
        }
    }
    ctx->pc = 0x1E55A4u;
label_1e55a4:
    // 0x1e55a4: 0x93a300d1  lbu         $v1, 0xD1($sp)
    ctx->pc = 0x1e55a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 209)));
label_1e55a8:
    // 0x1e55a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e55a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e55ac:
    // 0x1e55ac: 0x1462011f  bne         $v1, $v0, . + 4 + (0x11F << 2)
label_1e55b0:
    if (ctx->pc == 0x1E55B0u) {
        ctx->pc = 0x1E55B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E55ACu;
        // 0x1e55b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E55B4u;
        goto label_1e55b4;
    }
    ctx->pc = 0x1E55ACu;
    {
        const bool branch_taken_0x1e55ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E55B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E55ACu;
        // 0x1e55b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e55ac) {
            ctx->pc = 0x1E5A2Cu;
            goto label_1e5a2c;
        }
    }
    ctx->pc = 0x1E55B4u;
label_1e55b4:
    // 0x1e55b4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e55b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1e55b8:
    // 0x1e55b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e55b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e55bc:
    // 0x1e55bc: 0x24a5b770  addiu       $a1, $a1, -0x4890
    ctx->pc = 0x1e55bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948720));
label_1e55c0:
    // 0x1e55c0: 0xc1ff91c  jal         func_7FE470
label_1e55c4:
    if (ctx->pc == 0x1E55C4u) {
        ctx->pc = 0x1E55C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E55C0u;
        // 0x1e55c4: 0x27a600d2  addiu       $a2, $sp, 0xD2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 210));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E55C8u;
        goto label_1e55c8;
    }
    ctx->pc = 0x1E55C0u;
    SET_GPR_U32(ctx, 31, 0x1E55C8u);
    ctx->pc = 0x1E55C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E55C0u;
    // 0x1e55c4: 0x27a600d2  addiu       $a2, $sp, 0xD2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 210));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E55C0u, 0x1E55C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E55C8u;
label_1e55c8:
    // 0x1e55c8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1e55c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1e55cc:
    // 0x1e55cc: 0x24057fff  addiu       $a1, $zero, 0x7FFF
    ctx->pc = 0x1e55ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_1e55d0:
    // 0x1e55d0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1e55d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1e55d4:
    // 0x1e55d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e55d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e55d8:
    // 0x1e55d8: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x1e55d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
label_1e55dc:
    // 0x1e55dc: 0x27a400d3  addiu       $a0, $sp, 0xD3
    ctx->pc = 0x1e55dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 211));
label_1e55e0:
    // 0x1e55e0: 0xafa500d8  sw          $a1, 0xD8($sp)
    ctx->pc = 0x1e55e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 5));
label_1e55e4:
    // 0x1e55e4: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x1e55e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
label_1e55e8:
    // 0x1e55e8: 0xa7a00064  sh          $zero, 0x64($sp)
    ctx->pc = 0x1e55e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 0));
label_1e55ec:
    // 0x1e55ec: 0xc19e570  jal         func_6795C0
label_1e55f0:
    if (ctx->pc == 0x1E55F0u) {
        ctx->pc = 0x1E55F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E55ECu;
        // 0x1e55f0: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E55F4u;
        goto label_1e55f4;
    }
    ctx->pc = 0x1E55ECu;
    SET_GPR_U32(ctx, 31, 0x1E55F4u);
    ctx->pc = 0x1E55F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E55ECu;
    // 0x1e55f0: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x1E55ECu, 0x1E55F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E55F4u;
label_1e55f4:
    // 0x1e55f4: 0x93a300d3  lbu         $v1, 0xD3($sp)
    ctx->pc = 0x1e55f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 211)));
label_1e55f8:
    // 0x1e55f8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1e55fc:
    if (ctx->pc == 0x1E55FCu) {
        ctx->pc = 0x1E55FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E55F8u;
        // 0x1e55fc: 0x27a400d8  addiu       $a0, $sp, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5600u;
        goto label_1e5600;
    }
    ctx->pc = 0x1E55F8u;
    {
        const bool branch_taken_0x1e55f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E55FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E55F8u;
        // 0x1e55fc: 0x27a400d8  addiu       $a0, $sp, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e55f8) {
            ctx->pc = 0x1E560Cu;
            goto label_1e560c;
        }
    }
    ctx->pc = 0x1E5600u;
label_1e5600:
    // 0x1e5600: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e5600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e5604:
    // 0x1e5604: 0xc19e74a  jal         func_679D28
label_1e5608:
    if (ctx->pc == 0x1E5608u) {
        ctx->pc = 0x1E5608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5604u;
        // 0x1e5608: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E560Cu;
        goto label_1e560c;
    }
    ctx->pc = 0x1E5604u;
    SET_GPR_U32(ctx, 31, 0x1E560Cu);
    ctx->pc = 0x1E5608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5604u;
    // 0x1e5608: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x1E5604u, 0x1E560Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E560Cu;
label_1e560c:
    // 0x1e560c: 0x160000ef  bnez        $s0, . + 4 + (0xEF << 2)
label_1e5610:
    if (ctx->pc == 0x1E5610u) {
        ctx->pc = 0x1E5610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E560Cu;
        // 0x1e5610: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5614u;
        goto label_1e5614;
    }
    ctx->pc = 0x1E560Cu;
    {
        const bool branch_taken_0x1e560c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E560Cu;
        // 0x1e5610: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e560c) {
            ctx->pc = 0x1E59CCu;
            goto label_1e59cc;
        }
    }
    ctx->pc = 0x1E5614u;
label_1e5614:
    // 0x1e5614: 0x8fab00d8  lw          $t3, 0xD8($sp)
    ctx->pc = 0x1e5614u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
label_1e5618:
    // 0x1e5618: 0x24a5af68  addiu       $a1, $a1, -0x5098
    ctx->pc = 0x1e5618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946664));
label_1e561c:
    // 0x1e561c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e561cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e5620:
    // 0x1e5620: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1e5620u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_1e5624:
    // 0x1e5624: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1e5624u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e5628:
    // 0x1e5628: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1e5628u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e562c:
    // 0x1e562c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1e562cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5630:
    // 0x1e5630: 0xc1ff91c  jal         func_7FE470
label_1e5634:
    if (ctx->pc == 0x1E5634u) {
        ctx->pc = 0x1E5634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5630u;
        // 0x1e5634: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5638u;
        goto label_1e5638;
    }
    ctx->pc = 0x1E5630u;
    SET_GPR_U32(ctx, 31, 0x1E5638u);
    ctx->pc = 0x1E5634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5630u;
    // 0x1e5634: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E5630u, 0x1E5638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5638u;
label_1e5638:
    // 0x1e5638: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5638u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e563c:
    // 0x1e563c: 0x160000e3  bnez        $s0, . + 4 + (0xE3 << 2)
label_1e5640:
    if (ctx->pc == 0x1E5640u) {
        ctx->pc = 0x1E5640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E563Cu;
        // 0x1e5640: 0x27a600f8  addiu       $a2, $sp, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5644u;
        goto label_1e5644;
    }
    ctx->pc = 0x1E563Cu;
    {
        const bool branch_taken_0x1e563c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E563Cu;
        // 0x1e5640: 0x27a600f8  addiu       $a2, $sp, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e563c) {
            ctx->pc = 0x1E59CCu;
            goto label_1e59cc;
        }
    }
    ctx->pc = 0x1E5644u;
label_1e5644:
    // 0x1e5644: 0x27b500b0  addiu       $s5, $sp, 0xB0
    ctx->pc = 0x1e5644u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_1e5648:
    // 0x1e5648: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1e5648u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
label_1e564c:
    // 0x1e564c: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x1e564cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
label_1e5650:
    // 0x1e5650: 0x27a700fc  addiu       $a3, $sp, 0xFC
    ctx->pc = 0x1e5650u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
label_1e5654:
    // 0x1e5654: 0x27a800b4  addiu       $t0, $sp, 0xB4
    ctx->pc = 0x1e5654u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
label_1e5658:
    // 0x1e5658: 0x27a900b8  addiu       $t1, $sp, 0xB8
    ctx->pc = 0x1e5658u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
label_1e565c:
    // 0x1e565c: 0x27aa00bc  addiu       $t2, $sp, 0xBC
    ctx->pc = 0x1e565cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
label_1e5660:
    // 0x1e5660: 0x27ab00c0  addiu       $t3, $sp, 0xC0
    ctx->pc = 0x1e5660u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
label_1e5664:
    // 0x1e5664: 0x27a200f0  addiu       $v0, $sp, 0xF0
    ctx->pc = 0x1e5664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
label_1e5668:
    // 0x1e5668: 0x27a300f4  addiu       $v1, $sp, 0xF4
    ctx->pc = 0x1e5668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
label_1e566c:
    // 0x1e566c: 0x27ac00c4  addiu       $t4, $sp, 0xC4
    ctx->pc = 0x1e566cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
label_1e5670:
    // 0x1e5670: 0x27ad00c8  addiu       $t5, $sp, 0xC8
    ctx->pc = 0x1e5670u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
label_1e5674:
    // 0x1e5674: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x1e5674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
label_1e5678:
    // 0x1e5678: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e5678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e567c:
    // 0x1e567c: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x1e567cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
label_1e5680:
    // 0x1e5680: 0x26c5aff0  addiu       $a1, $s6, -0x5010
    ctx->pc = 0x1e5680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294946800));
label_1e5684:
    // 0x1e5684: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x1e5684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
label_1e5688:
    // 0x1e5688: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1e5688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_1e568c:
    // 0x1e568c: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x1e568cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
label_1e5690:
    // 0x1e5690: 0x27a700dc  addiu       $a3, $sp, 0xDC
    ctx->pc = 0x1e5690u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
label_1e5694:
    // 0x1e5694: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x1e5694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
label_1e5698:
    // 0x1e5698: 0x27a800e0  addiu       $t0, $sp, 0xE0
    ctx->pc = 0x1e5698u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_1e569c:
    // 0x1e569c: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x1e569cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
label_1e56a0:
    // 0x1e56a0: 0x27a900e4  addiu       $t1, $sp, 0xE4
    ctx->pc = 0x1e56a0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
label_1e56a4:
    // 0x1e56a4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e56a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1e56a8:
    // 0x1e56a8: 0x27aa00e8  addiu       $t2, $sp, 0xE8
    ctx->pc = 0x1e56a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
label_1e56ac:
    // 0x1e56ac: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1e56acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_1e56b0:
    // 0x1e56b0: 0x27ab00ec  addiu       $t3, $sp, 0xEC
    ctx->pc = 0x1e56b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
label_1e56b4:
    // 0x1e56b4: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x1e56b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
label_1e56b8:
    // 0x1e56b8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1e56b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e56bc:
    // 0x1e56bc: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x1e56bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
label_1e56c0:
    // 0x1e56c0: 0xc1ff91c  jal         func_7FE470
label_1e56c4:
    if (ctx->pc == 0x1E56C4u) {
        ctx->pc = 0x1E56C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E56C0u;
        // 0x1e56c4: 0xafb50020  sw          $s5, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E56C8u;
        goto label_1e56c8;
    }
    ctx->pc = 0x1E56C0u;
    SET_GPR_U32(ctx, 31, 0x1E56C8u);
    ctx->pc = 0x1E56C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E56C0u;
    // 0x1e56c4: 0xafb50020  sw          $s5, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E56C0u, 0x1E56C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E56C8u;
label_1e56c8:
    // 0x1e56c8: 0x8fa700dc  lw          $a3, 0xDC($sp)
    ctx->pc = 0x1e56c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
label_1e56cc:
    // 0x1e56cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e56ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e56d0:
    // 0x1e56d0: 0xa7a000d4  sh          $zero, 0xD4($sp)
    ctx->pc = 0x1e56d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 212), (uint16_t)GPR_U32(ctx, 0));
label_1e56d4:
    // 0x1e56d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e56d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e56d8:
    // 0x1e56d8: 0x26e5b120  addiu       $a1, $s7, -0x4EE0
    ctx->pc = 0x1e56d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294947104));
label_1e56dc:
    // 0x1e56dc: 0xc1ff91c  jal         func_7FE470
label_1e56e0:
    if (ctx->pc == 0x1E56E0u) {
        ctx->pc = 0x1E56E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E56DCu;
        // 0x1e56e0: 0x27a600d4  addiu       $a2, $sp, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E56E4u;
        goto label_1e56e4;
    }
    ctx->pc = 0x1E56DCu;
    SET_GPR_U32(ctx, 31, 0x1E56E4u);
    ctx->pc = 0x1E56E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E56DCu;
    // 0x1e56e0: 0x27a600d4  addiu       $a2, $sp, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E56DCu, 0x1E56E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E56E4u;
label_1e56e4:
    // 0x1e56e4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_1e56e8:
    if (ctx->pc == 0x1E56E8u) {
        ctx->pc = 0x1E56E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E56E4u;
        // 0x1e56e8: 0x97a200d4  lhu         $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E56ECu;
        goto label_1e56ec;
    }
    ctx->pc = 0x1E56E4u;
    {
        const bool branch_taken_0x1e56e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E56E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E56E4u;
        // 0x1e56e8: 0x97a200d4  lhu         $v0, 0xD4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e56e4) {
            ctx->pc = 0x1E56F0u;
            goto label_1e56f0;
        }
    }
    ctx->pc = 0x1E56ECu;
label_1e56ec:
    // 0x1e56ec: 0x2982b  sltu        $s3, $zero, $v0
    ctx->pc = 0x1e56ecu;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1e56f0:
    // 0x1e56f0: 0x160000b6  bnez        $s0, . + 4 + (0xB6 << 2)
label_1e56f4:
    if (ctx->pc == 0x1E56F4u) {
        ctx->pc = 0x1E56F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E56F0u;
        // 0x1e56f4: 0x8fa200f8  lw          $v0, 0xF8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E56F8u;
        goto label_1e56f8;
    }
    ctx->pc = 0x1E56F0u;
    {
        const bool branch_taken_0x1e56f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E56F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E56F0u;
        // 0x1e56f4: 0x8fa200f8  lw          $v0, 0xF8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e56f0) {
            ctx->pc = 0x1E59CCu;
            goto label_1e59cc;
        }
    }
    ctx->pc = 0x1E56F8u;
label_1e56f8:
    // 0x1e56f8: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x1e56f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_1e56fc:
    // 0x1e56fc: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x1e56fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_1e5700:
    // 0x1e5700: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1e5700u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5704:
    // 0x1e5704: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x1e5704u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1e5708:
    // 0x1e5708: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x1e5708u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1e570c:
    // 0x1e570c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_1e5710:
    if (ctx->pc == 0x1E5710u) {
        ctx->pc = 0x1E5710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E570Cu;
        // 0x1e5710: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5714u;
        goto label_1e5714;
    }
    ctx->pc = 0x1E570Cu;
    {
        const bool branch_taken_0x1e570c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e570c) {
            ctx->pc = 0x1E5710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E570Cu;
            // 0x1e5710: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E5714u;
            goto label_1e5714;
        }
    }
    ctx->pc = 0x1E5714u;
label_1e5714:
    // 0x1e5714: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1e5714u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_1e5718:
    // 0x1e5718: 0x1012  mflo        $v0
    ctx->pc = 0x1e5718u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_1e571c:
    // 0x1e571c: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x1e571cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
label_1e5720:
    // 0x1e5720: 0x144000a8  bnez        $v0, . + 4 + (0xA8 << 2)
label_1e5724:
    if (ctx->pc == 0x1E5724u) {
        ctx->pc = 0x1E5724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5720u;
        // 0x1e5724: 0x8fa300ec  lw          $v1, 0xEC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5728u;
        goto label_1e5728;
    }
    ctx->pc = 0x1E5720u;
    {
        const bool branch_taken_0x1e5720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5720u;
        // 0x1e5724: 0x8fa300ec  lw          $v1, 0xEC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5720) {
            ctx->pc = 0x1E59C4u;
            goto label_1e59c4;
        }
    }
    ctx->pc = 0x1E5728u;
label_1e5728:
    // 0x1e5728: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1e5728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_1e572c:
    // 0x1e572c: 0x24463e20  addiu       $a2, $v0, 0x3E20
    ctx->pc = 0x1e572cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 15904));
label_1e5730:
    // 0x1e5730: 0x8fa400e8  lw          $a0, 0xE8($sp)
    ctx->pc = 0x1e5730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
label_1e5734:
    // 0x1e5734: 0x328c0  sll         $a1, $v1, 3
    ctx->pc = 0x1e5734u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_1e5738:
    // 0x1e5738: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x1e5738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
label_1e573c:
    // 0x1e573c: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x1e573cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_1e5740:
    // 0x1e5740: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x1e5740u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_1e5744:
    // 0x1e5744: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_1e5748:
    if (ctx->pc == 0x1E5748u) {
        ctx->pc = 0x1E5748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5744u;
        // 0x1e5748: 0x8fa300e0  lw          $v1, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E574Cu;
        goto label_1e574c;
    }
    ctx->pc = 0x1E5744u;
    {
        const bool branch_taken_0x1e5744 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5744u;
        // 0x1e5748: 0x8fa300e0  lw          $v1, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5744) {
            ctx->pc = 0x1E5764u;
            goto label_1e5764;
        }
    }
    ctx->pc = 0x1E574Cu;
label_1e574c:
    // 0x1e574c: 0x94440006  lhu         $a0, 0x6($v0)
    ctx->pc = 0x1e574cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
label_1e5750:
    // 0x1e5750: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x1e5750u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_1e5754:
    // 0x1e5754: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1e5758:
    if (ctx->pc == 0x1E5758u) {
        ctx->pc = 0x1E5758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5754u;
        // 0x1e5758: 0xe89023  subu        $s2, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E575Cu;
        goto label_1e575c;
    }
    ctx->pc = 0x1E5754u;
    {
        const bool branch_taken_0x1e5754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5754u;
        // 0x1e5758: 0xe89023  subu        $s2, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5754) {
            ctx->pc = 0x1E5768u;
            goto label_1e5768;
        }
    }
    ctx->pc = 0x1E575Cu;
label_1e575c:
    // 0x1e575c: 0x1260005d  beqz        $s3, . + 4 + (0x5D << 2)
label_1e5760:
    if (ctx->pc == 0x1E5760u) {
        ctx->pc = 0x1E5760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E575Cu;
        // 0x1e5760: 0x8fa400dc  lw          $a0, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5764u;
        goto label_1e5764;
    }
    ctx->pc = 0x1E575Cu;
    {
        const bool branch_taken_0x1e575c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E575Cu;
        // 0x1e5760: 0x8fa400dc  lw          $a0, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e575c) {
            ctx->pc = 0x1E58D4u;
            goto label_1e58d4;
        }
    }
    ctx->pc = 0x1E5764u;
label_1e5764:
    // 0x1e5764: 0xe89023  subu        $s2, $a3, $t0
    ctx->pc = 0x1e5764u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
label_1e5768:
    // 0x1e5768: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x1e5768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
label_1e576c:
    // 0x1e576c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1e576cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e5770:
    // 0x1e5770: 0x24061fff  addiu       $a2, $zero, 0x1FFF
    ctx->pc = 0x1e5770u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
label_1e5774:
    // 0x1e5774: 0x2407000f  addiu       $a3, $zero, 0xF
    ctx->pc = 0x1e5774u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1e5778:
    // 0x1e5778: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1e5778u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e577c:
    // 0x1e577c: 0x27a90100  addiu       $t1, $sp, 0x100
    ctx->pc = 0x1e577cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_1e5780:
    // 0x1e5780: 0x27aa0104  addiu       $t2, $sp, 0x104
    ctx->pc = 0x1e5780u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
label_1e5784:
    // 0x1e5784: 0xc079ab8  jal         func_1E6AE0
label_1e5788:
    if (ctx->pc == 0x1E5788u) {
        ctx->pc = 0x1E5788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5784u;
        // 0x1e5788: 0x27ab0108  addiu       $t3, $sp, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E578Cu;
        goto label_1e578c;
    }
    ctx->pc = 0x1E5784u;
    SET_GPR_U32(ctx, 31, 0x1E578Cu);
    ctx->pc = 0x1E5788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5784u;
    // 0x1e5788: 0x27ab0108  addiu       $t3, $sp, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6AE0u, 0x1E5784u, 0x1E578Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E578Cu;
label_1e578c:
    // 0x1e578c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e578cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5790:
    // 0x1e5790: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
label_1e5794:
    if (ctx->pc == 0x1E5794u) {
        ctx->pc = 0x1E5794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5790u;
        // 0x1e5794: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5798u;
        goto label_1e5798;
    }
    ctx->pc = 0x1E5790u;
    {
        const bool branch_taken_0x1e5790 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5790u;
        // 0x1e5794: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5790) {
            ctx->pc = 0x1E57C4u;
            goto label_1e57c4;
        }
    }
    ctx->pc = 0x1E5798u;
label_1e5798:
    // 0x1e5798: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x1e5798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_1e579c:
    // 0x1e579c: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x1e579cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1e57a0:
    // 0x1e57a0: 0x8fa50104  lw          $a1, 0x104($sp)
    ctx->pc = 0x1e57a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_1e57a4:
    // 0x1e57a4: 0x8fa60108  lw          $a2, 0x108($sp)
    ctx->pc = 0x1e57a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_1e57a8:
    // 0x1e57a8: 0xc067f64  jal         func_19FD90
label_1e57ac:
    if (ctx->pc == 0x1E57ACu) {
        ctx->pc = 0x1E57ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E57A8u;
        // 0x1e57ac: 0x8fa700e4  lw          $a3, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E57B0u;
        goto label_1e57b0;
    }
    ctx->pc = 0x1E57A8u;
    SET_GPR_U32(ctx, 31, 0x1E57B0u);
    ctx->pc = 0x1E57ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E57A8u;
    // 0x1e57ac: 0x8fa700e4  lw          $a3, 0xE4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD90u, 0x1E57A8u, 0x1E57B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E57B0u;
label_1e57b0:
    // 0x1e57b0: 0x8fa40104  lw          $a0, 0x104($sp)
    ctx->pc = 0x1e57b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_1e57b4:
    // 0x1e57b4: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1e57b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_1e57b8:
    // 0x1e57b8: 0xc067ff8  jal         func_19FFE0
label_1e57bc:
    if (ctx->pc == 0x1E57BCu) {
        ctx->pc = 0x1E57BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E57B8u;
        // 0x1e57bc: 0x8fa50108  lw          $a1, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E57C0u;
        goto label_1e57c0;
    }
    ctx->pc = 0x1E57B8u;
    SET_GPR_U32(ctx, 31, 0x1E57C0u);
    ctx->pc = 0x1E57BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E57B8u;
    // 0x1e57bc: 0x8fa50108  lw          $a1, 0x108($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FFE0u, 0x1E57B8u, 0x1E57C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E57C0u;
label_1e57c0:
    // 0x1e57c0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1e57c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e57c4:
    // 0x1e57c4: 0x93a200d0  lbu         $v0, 0xD0($sp)
    ctx->pc = 0x1e57c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
label_1e57c8:
    // 0x1e57c8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_1e57cc:
    if (ctx->pc == 0x1E57CCu) {
        ctx->pc = 0x1E57CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E57C8u;
        // 0x1e57cc: 0xa3b100d6  sb          $s1, 0xD6($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 214), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E57D0u;
        goto label_1e57d0;
    }
    ctx->pc = 0x1E57C8u;
    {
        const bool branch_taken_0x1e57c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E57CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E57C8u;
        // 0x1e57cc: 0xa3b100d6  sb          $s1, 0xD6($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 214), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e57c8) {
            ctx->pc = 0x1E5808u;
            goto label_1e5808;
        }
    }
    ctx->pc = 0x1E57D0u;
label_1e57d0:
    // 0x1e57d0: 0x1600007e  bnez        $s0, . + 4 + (0x7E << 2)
label_1e57d4:
    if (ctx->pc == 0x1E57D4u) {
        ctx->pc = 0x1E57D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E57D0u;
        // 0x1e57d4: 0x27a200d6  addiu       $v0, $sp, 0xD6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 214));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E57D8u;
        goto label_1e57d8;
    }
    ctx->pc = 0x1E57D0u;
    {
        const bool branch_taken_0x1e57d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E57D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E57D0u;
        // 0x1e57d4: 0x27a200d6  addiu       $v0, $sp, 0xD6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 214));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e57d0) {
            ctx->pc = 0x1E59CCu;
            goto label_1e59cc;
        }
    }
    ctx->pc = 0x1E57D8u;
label_1e57d8:
    // 0x1e57d8: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x1e57d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
label_1e57dc:
    // 0x1e57dc: 0x8fa600f0  lw          $a2, 0xF0($sp)
    ctx->pc = 0x1e57dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_1e57e0:
    // 0x1e57e0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1e57e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e57e4:
    // 0x1e57e4: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x1e57e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_1e57e8:
    // 0x1e57e8: 0x8fa800ec  lw          $t0, 0xEC($sp)
    ctx->pc = 0x1e57e8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_1e57ec:
    // 0x1e57ec: 0x8fa90100  lw          $t1, 0x100($sp)
    ctx->pc = 0x1e57ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_1e57f0:
    // 0x1e57f0: 0x8faa0104  lw          $t2, 0x104($sp)
    ctx->pc = 0x1e57f0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_1e57f4:
    // 0x1e57f4: 0x8fab0108  lw          $t3, 0x108($sp)
    ctx->pc = 0x1e57f4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_1e57f8:
    // 0x1e57f8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1e57f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1e57fc:
    // 0x1e57fc: 0xc07942a  jal         func_1E50A8
label_1e5800:
    if (ctx->pc == 0x1E5800u) {
        ctx->pc = 0x1E5800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E57FCu;
        // 0x1e5800: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5804u;
        goto label_1e5804;
    }
    ctx->pc = 0x1E57FCu;
    SET_GPR_U32(ctx, 31, 0x1E5804u);
    ctx->pc = 0x1E5800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E57FCu;
    // 0x1e5800: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E50A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E50A8u, 0x1E57FCu, 0x1E5804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5804u;
label_1e5804:
    // 0x1e5804: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5808:
    // 0x1e5808: 0x16000070  bnez        $s0, . + 4 + (0x70 << 2)
label_1e580c:
    if (ctx->pc == 0x1E580Cu) {
        ctx->pc = 0x1E580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5808u;
        // 0x1e580c: 0x93a200d6  lbu         $v0, 0xD6($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 214)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5810u;
        goto label_1e5810;
    }
    ctx->pc = 0x1E5808u;
    {
        const bool branch_taken_0x1e5808 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5808u;
        // 0x1e580c: 0x93a200d6  lbu         $v0, 0xD6($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 214)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5808) {
            ctx->pc = 0x1E59CCu;
            goto label_1e59cc;
        }
    }
    ctx->pc = 0x1E5810u;
label_1e5810:
    // 0x1e5810: 0x10510003  beq         $v0, $s1, . + 4 + (0x3 << 2)
label_1e5814:
    if (ctx->pc == 0x1E5814u) {
        ctx->pc = 0x1E5814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5810u;
        // 0x1e5814: 0x8fa20070  lw          $v0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5818u;
        goto label_1e5818;
    }
    ctx->pc = 0x1E5810u;
    {
        const bool branch_taken_0x1e5810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x1E5814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5810u;
        // 0x1e5814: 0x8fa20070  lw          $v0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5810) {
            ctx->pc = 0x1E5820u;
            goto label_1e5820;
        }
    }
    ctx->pc = 0x1E5818u;
label_1e5818:
    // 0x1e5818: 0x12600057  beqz        $s3, . + 4 + (0x57 << 2)
label_1e581c:
    if (ctx->pc == 0x1E581Cu) {
        ctx->pc = 0x1E581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5818u;
        // 0x1e581c: 0x8fa400dc  lw          $a0, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5820u;
        goto label_1e5820;
    }
    ctx->pc = 0x1E5818u;
    {
        const bool branch_taken_0x1e5818 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5818u;
        // 0x1e581c: 0x8fa400dc  lw          $a0, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5818) {
            ctx->pc = 0x1E5978u;
            goto label_1e5978;
        }
    }
    ctx->pc = 0x1E5820u;
label_1e5820:
    // 0x1e5820: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1e5820u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e5824:
    // 0x1e5824: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x1e5824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_1e5828:
    // 0x1e5828: 0x8fa400f8  lw          $a0, 0xF8($sp)
    ctx->pc = 0x1e5828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
label_1e582c:
    // 0x1e582c: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1e582cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1e5830:
    // 0x1e5830: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_1e5834:
    if (ctx->pc == 0x1E5834u) {
        ctx->pc = 0x1E5834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5830u;
        // 0x1e5834: 0x8fab00fc  lw          $t3, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5838u;
        goto label_1e5838;
    }
    ctx->pc = 0x1E5830u;
    {
        const bool branch_taken_0x1e5830 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5830u;
        // 0x1e5834: 0x8fab00fc  lw          $t3, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5830) {
            ctx->pc = 0x1E5884u;
            goto label_1e5884;
        }
    }
    ctx->pc = 0x1E5838u;
label_1e5838:
    // 0x1e5838: 0x8fa900f4  lw          $t1, 0xF4($sp)
    ctx->pc = 0x1e5838u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_1e583c:
    // 0x1e583c: 0x324600ff  andi        $a2, $s2, 0xFF
    ctx->pc = 0x1e583cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
label_1e5840:
    // 0x1e5840: 0xc9102b  sltu        $v0, $a2, $t1
    ctx->pc = 0x1e5840u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
label_1e5844:
    // 0x1e5844: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1e5848:
    if (ctx->pc == 0x1E5848u) {
        ctx->pc = 0x1E5848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5844u;
        // 0x1e5848: 0x8fa70108  lw          $a3, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E584Cu;
        goto label_1e584c;
    }
    ctx->pc = 0x1E5844u;
    {
        const bool branch_taken_0x1e5844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5844u;
        // 0x1e5848: 0x8fa70108  lw          $a3, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5844) {
            ctx->pc = 0x1E5870u;
            goto label_1e5870;
        }
    }
    ctx->pc = 0x1E584Cu;
label_1e584c:
    // 0x1e584c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1e584cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1e5850:
    // 0x1e5850: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x1e5850u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1e5854:
    // 0x1e5854: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x1e5854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_1e5858:
    // 0x1e5858: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x1e5858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_1e585c:
    // 0x1e585c: 0x306600ff  andi        $a2, $v1, 0xFF
    ctx->pc = 0x1e585cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
label_1e5860:
    // 0x1e5860: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1e5860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1e5864:
    // 0x1e5864: 0xc9182b  sltu        $v1, $a2, $t1
    ctx->pc = 0x1e5864u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
label_1e5868:
    // 0x1e5868: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
label_1e586c:
    if (ctx->pc == 0x1E586Cu) {
        ctx->pc = 0x1E586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5868u;
        // 0x1e586c: 0x1445021  addu        $t2, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5870u;
        goto label_1e5870;
    }
    ctx->pc = 0x1E5868u;
    {
        const bool branch_taken_0x1e5868 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5868u;
        // 0x1e586c: 0x1445021  addu        $t2, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5868) {
            ctx->pc = 0x1E5850u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e5850;
        }
    }
    ctx->pc = 0x1E5870u;
label_1e5870:
    // 0x1e5870: 0x147001b  divu        $zero, $t2, $a3
    ctx->pc = 0x1e5870u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
label_1e5874:
    // 0x1e5874: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
label_1e5878:
    if (ctx->pc == 0x1E5878u) {
        ctx->pc = 0x1E5878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5874u;
        // 0x1e5878: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E587Cu;
        goto label_1e587c;
    }
    ctx->pc = 0x1E5874u;
    {
        const bool branch_taken_0x1e5874 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5874) {
            ctx->pc = 0x1E5878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E5874u;
            // 0x1e5878: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E587Cu;
            goto label_1e587c;
        }
    }
    ctx->pc = 0x1E587Cu;
label_1e587c:
    // 0x1e587c: 0x1012  mflo        $v0
    ctx->pc = 0x1e587cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_1e5880:
    // 0x1e5880: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1e5880u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_1e5884:
    // 0x1e5884: 0x1651023  subu        $v0, $t3, $a1
    ctx->pc = 0x1e5884u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
label_1e5888:
    // 0x1e5888: 0x5c400004  bgtzl       $v0, . + 4 + (0x4 << 2)
label_1e588c:
    if (ctx->pc == 0x1E588Cu) {
        ctx->pc = 0x1E588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5888u;
        // 0x1e588c: 0x8fa400dc  lw          $a0, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5890u;
        goto label_1e5890;
    }
    ctx->pc = 0x1E5888u;
    {
        const bool branch_taken_0x1e5888 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x1e5888) {
            ctx->pc = 0x1E588Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E5888u;
            // 0x1e588c: 0x8fa400dc  lw          $a0, 0xDC($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E589Cu;
            goto label_1e589c;
        }
    }
    ctx->pc = 0x1E5890u;
label_1e5890:
    // 0x1e5890: 0x12600047  beqz        $s3, . + 4 + (0x47 << 2)
label_1e5894:
    if (ctx->pc == 0x1E5894u) {
        ctx->pc = 0x1E5898u;
        goto label_1e5898;
    }
    ctx->pc = 0x1E5890u;
    {
        const bool branch_taken_0x1e5890 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5890) {
            ctx->pc = 0x1E59B0u;
            goto label_1e59b0;
        }
    }
    ctx->pc = 0x1E5898u;
label_1e5898:
    // 0x1e5898: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x1e5898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
label_1e589c:
    // 0x1e589c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1e589cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1e58a0:
    // 0x1e58a0: 0x8fa60100  lw          $a2, 0x100($sp)
    ctx->pc = 0x1e58a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_1e58a4:
    // 0x1e58a4: 0x8fa70104  lw          $a3, 0x104($sp)
    ctx->pc = 0x1e58a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_1e58a8:
    // 0x1e58a8: 0xc079e80  jal         func_1E7A00
label_1e58ac:
    if (ctx->pc == 0x1E58ACu) {
        ctx->pc = 0x1E58ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E58A8u;
        // 0x1e58ac: 0x8fa80108  lw          $t0, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E58B0u;
        goto label_1e58b0;
    }
    ctx->pc = 0x1E58A8u;
    SET_GPR_U32(ctx, 31, 0x1E58B0u);
    ctx->pc = 0x1E58ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E58A8u;
    // 0x1e58ac: 0x8fa80108  lw          $t0, 0x108($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7A00u, 0x1E58A8u, 0x1E58B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E58B0u;
label_1e58b0:
    // 0x1e58b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e58b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e58b4:
    // 0x1e58b4: 0x16000045  bnez        $s0, . + 4 + (0x45 << 2)
label_1e58b8:
    if (ctx->pc == 0x1E58B8u) {
        ctx->pc = 0x1E58B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E58B4u;
        // 0x1e58b8: 0x8f82d84c  lw          $v0, -0x27B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E58BCu;
        goto label_1e58bc;
    }
    ctx->pc = 0x1E58B4u;
    {
        const bool branch_taken_0x1e58b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E58B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E58B4u;
        // 0x1e58b8: 0x8f82d84c  lw          $v0, -0x27B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e58b4) {
            ctx->pc = 0x1E59CCu;
            goto label_1e59cc;
        }
    }
    ctx->pc = 0x1E58BCu;
label_1e58bc:
    // 0x1e58bc: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
label_1e58c0:
    if (ctx->pc == 0x1E58C0u) {
        ctx->pc = 0x1E58C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E58BCu;
        // 0x1e58c0: 0x8fa500dc  lw          $a1, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E58C4u;
        goto label_1e58c4;
    }
    ctx->pc = 0x1E58BCu;
    {
        const bool branch_taken_0x1e58bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E58C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E58BCu;
        // 0x1e58c0: 0x8fa500dc  lw          $a1, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e58bc) {
            ctx->pc = 0x1E59B0u;
            goto label_1e59b0;
        }
    }
    ctx->pc = 0x1E58C4u;
label_1e58c4:
    // 0x1e58c4: 0x40f809  jalr        $v0
label_1e58c8:
    if (ctx->pc == 0x1E58C8u) {
        ctx->pc = 0x1E58C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E58C4u;
        // 0x1e58c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E58CCu;
        goto label_1e58cc;
    }
    ctx->pc = 0x1E58C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E58CCu);
        ctx->pc = 0x1E58C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E58C4u;
        // 0x1e58c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E58C4u, 0x1E58CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E58CCu;
label_1e58cc:
    // 0x1e58cc: 0x10000038  b           . + 4 + (0x38 << 2)
label_1e58d0:
    if (ctx->pc == 0x1E58D0u) {
        ctx->pc = 0x1E58D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E58CCu;
        // 0x1e58d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E58D4u;
        goto label_1e58d4;
    }
    ctx->pc = 0x1E58CCu;
    {
        const bool branch_taken_0x1e58cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E58D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E58CCu;
        // 0x1e58d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e58cc) {
            ctx->pc = 0x1E59B0u;
            goto label_1e59b0;
        }
    }
    ctx->pc = 0x1E58D4u;
label_1e58d4:
    // 0x1e58d4: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x1e58d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
label_1e58d8:
    // 0x1e58d8: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x1e58d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1e58dc:
    // 0x1e58dc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1e58dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e58e0:
    // 0x1e58e0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1e58e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e58e4:
    // 0x1e58e4: 0x27a90100  addiu       $t1, $sp, 0x100
    ctx->pc = 0x1e58e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_1e58e8:
    // 0x1e58e8: 0x27aa0104  addiu       $t2, $sp, 0x104
    ctx->pc = 0x1e58e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
label_1e58ec:
    // 0x1e58ec: 0xc0719a4  jal         func_1C6690
label_1e58f0:
    if (ctx->pc == 0x1E58F0u) {
        ctx->pc = 0x1E58F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E58ECu;
        // 0x1e58f0: 0x27ab0108  addiu       $t3, $sp, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E58F4u;
        goto label_1e58f4;
    }
    ctx->pc = 0x1E58ECu;
    SET_GPR_U32(ctx, 31, 0x1E58F4u);
    ctx->pc = 0x1E58F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E58ECu;
    // 0x1e58f0: 0x27ab0108  addiu       $t3, $sp, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C6690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6690u, 0x1E58ECu, 0x1E58F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E58F4u;
label_1e58f4:
    // 0x1e58f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e58f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e58f8:
    // 0x1e58f8: 0x56000015  bnel        $s0, $zero, . + 4 + (0x15 << 2)
label_1e58fc:
    if (ctx->pc == 0x1E58FCu) {
        ctx->pc = 0x1E58FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E58F8u;
        // 0x1e58fc: 0xafa0010c  sw          $zero, 0x10C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5900u;
        goto label_1e5900;
    }
    ctx->pc = 0x1E58F8u;
    {
        const bool branch_taken_0x1e58f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e58f8) {
            ctx->pc = 0x1E58FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E58F8u;
            // 0x1e58fc: 0xafa0010c  sw          $zero, 0x10C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E5950u;
            goto label_1e5950;
        }
    }
    ctx->pc = 0x1E5900u;
label_1e5900:
    // 0x1e5900: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x1e5900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_1e5904:
    // 0x1e5904: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x1e5904u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
label_1e5908:
    // 0x1e5908: 0x8fa50104  lw          $a1, 0x104($sp)
    ctx->pc = 0x1e5908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_1e590c:
    // 0x1e590c: 0x8fa60108  lw          $a2, 0x108($sp)
    ctx->pc = 0x1e590cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_1e5910:
    // 0x1e5910: 0xc067f64  jal         func_19FD90
label_1e5914:
    if (ctx->pc == 0x1E5914u) {
        ctx->pc = 0x1E5914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5910u;
        // 0x1e5914: 0x8fa700e4  lw          $a3, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5918u;
        goto label_1e5918;
    }
    ctx->pc = 0x1E5910u;
    SET_GPR_U32(ctx, 31, 0x1E5918u);
    ctx->pc = 0x1E5914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5910u;
    // 0x1e5914: 0x8fa700e4  lw          $a3, 0xE4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FD90u, 0x1E5910u, 0x1E5918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5918u;
label_1e5918:
    // 0x1e5918: 0x8fa40104  lw          $a0, 0x104($sp)
    ctx->pc = 0x1e5918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
label_1e591c:
    // 0x1e591c: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1e591cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_1e5920:
    // 0x1e5920: 0xc067ff8  jal         func_19FFE0
label_1e5924:
    if (ctx->pc == 0x1E5924u) {
        ctx->pc = 0x1E5924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5920u;
        // 0x1e5924: 0x8fa50108  lw          $a1, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5928u;
        goto label_1e5928;
    }
    ctx->pc = 0x1E5920u;
    SET_GPR_U32(ctx, 31, 0x1E5928u);
    ctx->pc = 0x1E5924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5920u;
    // 0x1e5924: 0x8fa50108  lw          $a1, 0x108($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FFE0u, 0x1E5920u, 0x1E5928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5928u;
label_1e5928:
    // 0x1e5928: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
label_1e592c:
    if (ctx->pc == 0x1E592Cu) {
        ctx->pc = 0x1E592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5928u;
        // 0x1e592c: 0xafa0010c  sw          $zero, 0x10C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5930u;
        goto label_1e5930;
    }
    ctx->pc = 0x1E5928u;
    {
        const bool branch_taken_0x1e5928 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5928u;
        // 0x1e592c: 0xafa0010c  sw          $zero, 0x10C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5928) {
            ctx->pc = 0x1E5950u;
            goto label_1e5950;
        }
    }
    ctx->pc = 0x1E5930u;
label_1e5930:
    // 0x1e5930: 0x93a300d2  lbu         $v1, 0xD2($sp)
    ctx->pc = 0x1e5930u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 210)));
label_1e5934:
    // 0x1e5934: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e5934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5938:
    // 0x1e5938: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_1e593c:
    if (ctx->pc == 0x1E593Cu) {
        ctx->pc = 0x1E593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5938u;
        // 0x1e593c: 0x8fa500fc  lw          $a1, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5940u;
        goto label_1e5940;
    }
    ctx->pc = 0x1E5938u;
    {
        const bool branch_taken_0x1e5938 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5938u;
        // 0x1e593c: 0x8fa500fc  lw          $a1, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5938) {
            ctx->pc = 0x1E5954u;
            goto label_1e5954;
        }
    }
    ctx->pc = 0x1E5940u;
label_1e5940:
    // 0x1e5940: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x1e5940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
label_1e5944:
    // 0x1e5944: 0xc0682d8  jal         func_1A0B60
label_1e5948:
    if (ctx->pc == 0x1E5948u) {
        ctx->pc = 0x1E5948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5944u;
        // 0x1e5948: 0x27a5010c  addiu       $a1, $sp, 0x10C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E594Cu;
        goto label_1e594c;
    }
    ctx->pc = 0x1E5944u;
    SET_GPR_U32(ctx, 31, 0x1E594Cu);
    ctx->pc = 0x1E5948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5944u;
    // 0x1e5948: 0x27a5010c  addiu       $a1, $sp, 0x10C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0B60u, 0x1E5944u, 0x1E594Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E594Cu;
label_1e594c:
    // 0x1e594c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e594cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5950:
    // 0x1e5950: 0x8fa500fc  lw          $a1, 0xFC($sp)
    ctx->pc = 0x1e5950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_1e5954:
    // 0x1e5954: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x1e5954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
label_1e5958:
    // 0x1e5958: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x1e5958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_1e595c:
    // 0x1e595c: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x1e595cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_1e5960:
    // 0x1e5960: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x1e5960u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_1e5964:
    // 0x1e5964: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x1e5964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1e5968:
    // 0x1e5968: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x1e5968u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_1e596c:
    // 0x1e596c: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
label_1e5970:
    if (ctx->pc == 0x1E5970u) {
        ctx->pc = 0x1E5974u;
        goto label_1e5974;
    }
    ctx->pc = 0x1E596Cu;
    {
        const bool branch_taken_0x1e596c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x1e596c) {
            ctx->pc = 0x1E59B0u;
            goto label_1e59b0;
        }
    }
    ctx->pc = 0x1E5974u;
label_1e5974:
    // 0x1e5974: 0x8fa400dc  lw          $a0, 0xDC($sp)
    ctx->pc = 0x1e5974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
label_1e5978:
    // 0x1e5978: 0xc074f6e  jal         func_1D3DB8
label_1e597c:
    if (ctx->pc == 0x1E597Cu) {
        ctx->pc = 0x1E597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5978u;
        // 0x1e597c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5980u;
        goto label_1e5980;
    }
    ctx->pc = 0x1E5978u;
    SET_GPR_U32(ctx, 31, 0x1E5980u);
    ctx->pc = 0x1E597Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5978u;
    // 0x1e597c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3DB8u, 0x1E5978u, 0x1E5980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5980u;
label_1e5980:
    // 0x1e5980: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e5984:
    // 0x1e5984: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
label_1e5988:
    if (ctx->pc == 0x1E5988u) {
        ctx->pc = 0x1E5988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5984u;
        // 0x1e5988: 0x8f82d84c  lw          $v0, -0x27B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E598Cu;
        goto label_1e598c;
    }
    ctx->pc = 0x1E5984u;
    {
        const bool branch_taken_0x1e5984 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E5988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5984u;
        // 0x1e5988: 0x8f82d84c  lw          $v0, -0x27B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5984) {
            ctx->pc = 0x1E59CCu;
            goto label_1e59cc;
        }
    }
    ctx->pc = 0x1E598Cu;
label_1e598c:
    // 0x1e598c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1e5990:
    if (ctx->pc == 0x1E5990u) {
        ctx->pc = 0x1E5990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E598Cu;
        // 0x1e5990: 0x8fa500dc  lw          $a1, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5994u;
        goto label_1e5994;
    }
    ctx->pc = 0x1E598Cu;
    {
        const bool branch_taken_0x1e598c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E598Cu;
        // 0x1e5990: 0x8fa500dc  lw          $a1, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e598c) {
            ctx->pc = 0x1E59A0u;
            goto label_1e59a0;
        }
    }
    ctx->pc = 0x1E5994u;
label_1e5994:
    // 0x1e5994: 0x40f809  jalr        $v0
label_1e5998:
    if (ctx->pc == 0x1E5998u) {
        ctx->pc = 0x1E5998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5994u;
        // 0x1e5998: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E599Cu;
        goto label_1e599c;
    }
    ctx->pc = 0x1E5994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E599Cu);
        ctx->pc = 0x1E5998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5994u;
        // 0x1e5998: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5994u, 0x1E599Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E599Cu;
label_1e599c:
    // 0x1e599c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e599cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e59a0:
    // 0x1e59a0: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
label_1e59a4:
    if (ctx->pc == 0x1E59A4u) {
        ctx->pc = 0x1E59A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E59A0u;
        // 0x1e59a4: 0x97a20064  lhu         $v0, 0x64($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E59A8u;
        goto label_1e59a8;
    }
    ctx->pc = 0x1E59A0u;
    {
        const bool branch_taken_0x1e59a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E59A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E59A0u;
        // 0x1e59a4: 0x97a20064  lhu         $v0, 0x64($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e59a0) {
            ctx->pc = 0x1E59CCu;
            goto label_1e59cc;
        }
    }
    ctx->pc = 0x1E59A8u;
label_1e59a8:
    // 0x1e59a8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e59a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1e59ac:
    // 0x1e59ac: 0xa7a20064  sh          $v0, 0x64($sp)
    ctx->pc = 0x1e59acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 2));
label_1e59b0:
    // 0x1e59b0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
label_1e59b4:
    if (ctx->pc == 0x1E59B4u) {
        ctx->pc = 0x1E59B8u;
        goto label_1e59b8;
    }
    ctx->pc = 0x1E59B0u;
    {
        const bool branch_taken_0x1e59b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e59b0) {
            ctx->pc = 0x1E59CCu;
            goto label_1e59cc;
        }
    }
    ctx->pc = 0x1E59B8u;
label_1e59b8:
    // 0x1e59b8: 0xc19b5a0  jal         func_66D680
label_1e59bc:
    if (ctx->pc == 0x1E59BCu) {
        ctx->pc = 0x1E59C0u;
        goto label_1e59c0;
    }
    ctx->pc = 0x1E59B8u;
    SET_GPR_U32(ctx, 31, 0x1E59C0u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1E59B8u, 0x1E59C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E59C0u;
label_1e59c0:
    // 0x1e59c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e59c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e59c4:
    // 0x1e59c4: 0x1200ff22  beqz        $s0, . + 4 + (-0xDE << 2)
label_1e59c8:
    if (ctx->pc == 0x1E59C8u) {
        ctx->pc = 0x1E59C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E59C4u;
        // 0x1e59c8: 0x27a600f8  addiu       $a2, $sp, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E59CCu;
        goto label_1e59cc;
    }
    ctx->pc = 0x1E59C4u;
    {
        const bool branch_taken_0x1e59c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E59C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E59C4u;
        // 0x1e59c8: 0x27a600f8  addiu       $a2, $sp, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e59c4) {
            ctx->pc = 0x1E5650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e5650;
        }
    }
    ctx->pc = 0x1E59CCu;
label_1e59cc:
    // 0x1e59cc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_1e59d0:
    if (ctx->pc == 0x1E59D0u) {
        ctx->pc = 0x1E59D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E59CCu;
        // 0x1e59d0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E59D4u;
        goto label_1e59d4;
    }
    ctx->pc = 0x1E59CCu;
    {
        const bool branch_taken_0x1e59cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E59D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E59CCu;
        // 0x1e59d0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e59cc) {
            ctx->pc = 0x1E59F0u;
            goto label_1e59f0;
        }
    }
    ctx->pc = 0x1E59D4u;
label_1e59d4:
    // 0x1e59d4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e59d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1e59d8:
    // 0x1e59d8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_1e59dc:
    if (ctx->pc == 0x1E59DCu) {
        ctx->pc = 0x1E59DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E59D8u;
        // 0x1e59dc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E59E0u;
        goto label_1e59e0;
    }
    ctx->pc = 0x1E59D8u;
    {
        const bool branch_taken_0x1e59d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E59DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E59D8u;
        // 0x1e59dc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e59d8) {
            ctx->pc = 0x1E59F0u;
            goto label_1e59f0;
        }
    }
    ctx->pc = 0x1E59E0u;
label_1e59e0:
    // 0x1e59e0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_1e59e4:
    if (ctx->pc == 0x1E59E4u) {
        ctx->pc = 0x1E59E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E59E0u;
        // 0x1e59e4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E59E8u;
        goto label_1e59e8;
    }
    ctx->pc = 0x1E59E0u;
    {
        const bool branch_taken_0x1e59e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E59E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E59E0u;
        // 0x1e59e4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e59e0) {
            ctx->pc = 0x1E59F0u;
            goto label_1e59f0;
        }
    }
    ctx->pc = 0x1E59E8u;
label_1e59e8:
    // 0x1e59e8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
label_1e59ec:
    if (ctx->pc == 0x1E59ECu) {
        ctx->pc = 0x1E59ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E59E8u;
        // 0x1e59ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E59F0u;
        goto label_1e59f0;
    }
    ctx->pc = 0x1E59E8u;
    {
        const bool branch_taken_0x1e59e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E59ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E59E8u;
        // 0x1e59ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e59e8) {
            ctx->pc = 0x1E59F8u;
            goto label_1e59f8;
        }
    }
    ctx->pc = 0x1E59F0u;
label_1e59f0:
    // 0x1e59f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e59f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e59f4:
    // 0x1e59f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e59f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e59f8:
    // 0x1e59f8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1e59fc:
    if (ctx->pc == 0x1E59FCu) {
        ctx->pc = 0x1E59FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E59F8u;
        // 0x1e59fc: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5A00u;
        goto label_1e5a00;
    }
    ctx->pc = 0x1E59F8u;
    {
        const bool branch_taken_0x1e59f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E59FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E59F8u;
        // 0x1e59fc: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e59f8) {
            ctx->pc = 0x1E5A18u;
            goto label_1e5a18;
        }
    }
    ctx->pc = 0x1E5A00u;
label_1e5a00:
    // 0x1e5a00: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1e5a04:
    if (ctx->pc == 0x1E5A04u) {
        ctx->pc = 0x1E5A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5A00u;
        // 0x1e5a04: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5A08u;
        goto label_1e5a08;
    }
    ctx->pc = 0x1E5A00u;
    {
        const bool branch_taken_0x1e5a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5A00u;
        // 0x1e5a04: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5a00) {
            ctx->pc = 0x1E5A28u;
            goto label_1e5a28;
        }
    }
    ctx->pc = 0x1E5A08u;
label_1e5a08:
    // 0x1e5a08: 0xc1ff972  jal         func_7FE5C8
label_1e5a0c:
    if (ctx->pc == 0x1E5A0Cu) {
        ctx->pc = 0x1E5A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5A08u;
        // 0x1e5a0c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5A10u;
        goto label_1e5a10;
    }
    ctx->pc = 0x1E5A08u;
    SET_GPR_U32(ctx, 31, 0x1E5A10u);
    ctx->pc = 0x1E5A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5A08u;
    // 0x1e5a0c: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E5A08u, 0x1E5A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5A10u;
label_1e5a10:
    // 0x1e5a10: 0x10000005  b           . + 4 + (0x5 << 2)
label_1e5a14:
    if (ctx->pc == 0x1E5A14u) {
        ctx->pc = 0x1E5A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5A10u;
        // 0x1e5a14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5A18u;
        goto label_1e5a18;
    }
    ctx->pc = 0x1E5A10u;
    {
        const bool branch_taken_0x1e5a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5A10u;
        // 0x1e5a14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5a10) {
            ctx->pc = 0x1E5A28u;
            goto label_1e5a28;
        }
    }
    ctx->pc = 0x1E5A18u;
label_1e5a18:
    // 0x1e5a18: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1e5a1c:
    if (ctx->pc == 0x1E5A1Cu) {
        ctx->pc = 0x1E5A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5A18u;
        // 0x1e5a1c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5A20u;
        goto label_1e5a20;
    }
    ctx->pc = 0x1E5A18u;
    {
        const bool branch_taken_0x1e5a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5A18u;
        // 0x1e5a1c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5a18) {
            ctx->pc = 0x1E5A2Cu;
            goto label_1e5a2c;
        }
    }
    ctx->pc = 0x1E5A20u;
label_1e5a20:
    // 0x1e5a20: 0xc1ff972  jal         func_7FE5C8
label_1e5a24:
    if (ctx->pc == 0x1E5A24u) {
        ctx->pc = 0x1E5A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5A20u;
        // 0x1e5a24: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5A28u;
        goto label_1e5a28;
    }
    ctx->pc = 0x1E5A20u;
    SET_GPR_U32(ctx, 31, 0x1E5A28u);
    ctx->pc = 0x1E5A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5A20u;
    // 0x1e5a24: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E5A20u, 0x1E5A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5A28u;
label_1e5a28:
    // 0x1e5a28: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e5a28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e5a2c:
    // 0x1e5a2c: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x1e5a2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_1e5a30:
    // 0x1e5a30: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x1e5a30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_1e5a34:
    // 0x1e5a34: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x1e5a34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_1e5a38:
    // 0x1e5a38: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x1e5a38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_1e5a3c:
    // 0x1e5a3c: 0x7bb40150  lq          $s4, 0x150($sp)
    ctx->pc = 0x1e5a3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_1e5a40:
    // 0x1e5a40: 0x7bb50140  lq          $s5, 0x140($sp)
    ctx->pc = 0x1e5a40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_1e5a44:
    // 0x1e5a44: 0x7bb60130  lq          $s6, 0x130($sp)
    ctx->pc = 0x1e5a44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_1e5a48:
    // 0x1e5a48: 0x7bb70120  lq          $s7, 0x120($sp)
    ctx->pc = 0x1e5a48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_1e5a4c:
    // 0x1e5a4c: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x1e5a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_1e5a50:
    // 0x1e5a50: 0x3e00008  jr          $ra
label_1e5a54:
    if (ctx->pc == 0x1E5A54u) {
        ctx->pc = 0x1E5A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5A50u;
        // 0x1e5a54: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E5A58u;
        goto label_fallthrough_0x1e5a50;
    }
    ctx->pc = 0x1E5A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E5A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5A50u;
        // 0x1e5a54: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E5A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1e5a50:
    ctx->pc = 0x1E5A58u;
}
