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

// Function: sub_001C5560
// Address: 0x1c5560 - 0x1c5a28
void sub_001C5560_0x1c5560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5560_0x1c5560");
#endif

    switch (ctx->pc) {
        case 0x1c5560u: goto label_1c5560;
        case 0x1c5564u: goto label_1c5564;
        case 0x1c5568u: goto label_1c5568;
        case 0x1c556cu: goto label_1c556c;
        case 0x1c5570u: goto label_1c5570;
        case 0x1c5574u: goto label_1c5574;
        case 0x1c5578u: goto label_1c5578;
        case 0x1c557cu: goto label_1c557c;
        case 0x1c5580u: goto label_1c5580;
        case 0x1c5584u: goto label_1c5584;
        case 0x1c5588u: goto label_1c5588;
        case 0x1c558cu: goto label_1c558c;
        case 0x1c5590u: goto label_1c5590;
        case 0x1c5594u: goto label_1c5594;
        case 0x1c5598u: goto label_1c5598;
        case 0x1c559cu: goto label_1c559c;
        case 0x1c55a0u: goto label_1c55a0;
        case 0x1c55a4u: goto label_1c55a4;
        case 0x1c55a8u: goto label_1c55a8;
        case 0x1c55acu: goto label_1c55ac;
        case 0x1c55b0u: goto label_1c55b0;
        case 0x1c55b4u: goto label_1c55b4;
        case 0x1c55b8u: goto label_1c55b8;
        case 0x1c55bcu: goto label_1c55bc;
        case 0x1c55c0u: goto label_1c55c0;
        case 0x1c55c4u: goto label_1c55c4;
        case 0x1c55c8u: goto label_1c55c8;
        case 0x1c55ccu: goto label_1c55cc;
        case 0x1c55d0u: goto label_1c55d0;
        case 0x1c55d4u: goto label_1c55d4;
        case 0x1c55d8u: goto label_1c55d8;
        case 0x1c55dcu: goto label_1c55dc;
        case 0x1c55e0u: goto label_1c55e0;
        case 0x1c55e4u: goto label_1c55e4;
        case 0x1c55e8u: goto label_1c55e8;
        case 0x1c55ecu: goto label_1c55ec;
        case 0x1c55f0u: goto label_1c55f0;
        case 0x1c55f4u: goto label_1c55f4;
        case 0x1c55f8u: goto label_1c55f8;
        case 0x1c55fcu: goto label_1c55fc;
        case 0x1c5600u: goto label_1c5600;
        case 0x1c5604u: goto label_1c5604;
        case 0x1c5608u: goto label_1c5608;
        case 0x1c560cu: goto label_1c560c;
        case 0x1c5610u: goto label_1c5610;
        case 0x1c5614u: goto label_1c5614;
        case 0x1c5618u: goto label_1c5618;
        case 0x1c561cu: goto label_1c561c;
        case 0x1c5620u: goto label_1c5620;
        case 0x1c5624u: goto label_1c5624;
        case 0x1c5628u: goto label_1c5628;
        case 0x1c562cu: goto label_1c562c;
        case 0x1c5630u: goto label_1c5630;
        case 0x1c5634u: goto label_1c5634;
        case 0x1c5638u: goto label_1c5638;
        case 0x1c563cu: goto label_1c563c;
        case 0x1c5640u: goto label_1c5640;
        case 0x1c5644u: goto label_1c5644;
        case 0x1c5648u: goto label_1c5648;
        case 0x1c564cu: goto label_1c564c;
        case 0x1c5650u: goto label_1c5650;
        case 0x1c5654u: goto label_1c5654;
        case 0x1c5658u: goto label_1c5658;
        case 0x1c565cu: goto label_1c565c;
        case 0x1c5660u: goto label_1c5660;
        case 0x1c5664u: goto label_1c5664;
        case 0x1c5668u: goto label_1c5668;
        case 0x1c566cu: goto label_1c566c;
        case 0x1c5670u: goto label_1c5670;
        case 0x1c5674u: goto label_1c5674;
        case 0x1c5678u: goto label_1c5678;
        case 0x1c567cu: goto label_1c567c;
        case 0x1c5680u: goto label_1c5680;
        case 0x1c5684u: goto label_1c5684;
        case 0x1c5688u: goto label_1c5688;
        case 0x1c568cu: goto label_1c568c;
        case 0x1c5690u: goto label_1c5690;
        case 0x1c5694u: goto label_1c5694;
        case 0x1c5698u: goto label_1c5698;
        case 0x1c569cu: goto label_1c569c;
        case 0x1c56a0u: goto label_1c56a0;
        case 0x1c56a4u: goto label_1c56a4;
        case 0x1c56a8u: goto label_1c56a8;
        case 0x1c56acu: goto label_1c56ac;
        case 0x1c56b0u: goto label_1c56b0;
        case 0x1c56b4u: goto label_1c56b4;
        case 0x1c56b8u: goto label_1c56b8;
        case 0x1c56bcu: goto label_1c56bc;
        case 0x1c56c0u: goto label_1c56c0;
        case 0x1c56c4u: goto label_1c56c4;
        case 0x1c56c8u: goto label_1c56c8;
        case 0x1c56ccu: goto label_1c56cc;
        case 0x1c56d0u: goto label_1c56d0;
        case 0x1c56d4u: goto label_1c56d4;
        case 0x1c56d8u: goto label_1c56d8;
        case 0x1c56dcu: goto label_1c56dc;
        case 0x1c56e0u: goto label_1c56e0;
        case 0x1c56e4u: goto label_1c56e4;
        case 0x1c56e8u: goto label_1c56e8;
        case 0x1c56ecu: goto label_1c56ec;
        case 0x1c56f0u: goto label_1c56f0;
        case 0x1c56f4u: goto label_1c56f4;
        case 0x1c56f8u: goto label_1c56f8;
        case 0x1c56fcu: goto label_1c56fc;
        case 0x1c5700u: goto label_1c5700;
        case 0x1c5704u: goto label_1c5704;
        case 0x1c5708u: goto label_1c5708;
        case 0x1c570cu: goto label_1c570c;
        case 0x1c5710u: goto label_1c5710;
        case 0x1c5714u: goto label_1c5714;
        case 0x1c5718u: goto label_1c5718;
        case 0x1c571cu: goto label_1c571c;
        case 0x1c5720u: goto label_1c5720;
        case 0x1c5724u: goto label_1c5724;
        case 0x1c5728u: goto label_1c5728;
        case 0x1c572cu: goto label_1c572c;
        case 0x1c5730u: goto label_1c5730;
        case 0x1c5734u: goto label_1c5734;
        case 0x1c5738u: goto label_1c5738;
        case 0x1c573cu: goto label_1c573c;
        case 0x1c5740u: goto label_1c5740;
        case 0x1c5744u: goto label_1c5744;
        case 0x1c5748u: goto label_1c5748;
        case 0x1c574cu: goto label_1c574c;
        case 0x1c5750u: goto label_1c5750;
        case 0x1c5754u: goto label_1c5754;
        case 0x1c5758u: goto label_1c5758;
        case 0x1c575cu: goto label_1c575c;
        case 0x1c5760u: goto label_1c5760;
        case 0x1c5764u: goto label_1c5764;
        case 0x1c5768u: goto label_1c5768;
        case 0x1c576cu: goto label_1c576c;
        case 0x1c5770u: goto label_1c5770;
        case 0x1c5774u: goto label_1c5774;
        case 0x1c5778u: goto label_1c5778;
        case 0x1c577cu: goto label_1c577c;
        case 0x1c5780u: goto label_1c5780;
        case 0x1c5784u: goto label_1c5784;
        case 0x1c5788u: goto label_1c5788;
        case 0x1c578cu: goto label_1c578c;
        case 0x1c5790u: goto label_1c5790;
        case 0x1c5794u: goto label_1c5794;
        case 0x1c5798u: goto label_1c5798;
        case 0x1c579cu: goto label_1c579c;
        case 0x1c57a0u: goto label_1c57a0;
        case 0x1c57a4u: goto label_1c57a4;
        case 0x1c57a8u: goto label_1c57a8;
        case 0x1c57acu: goto label_1c57ac;
        case 0x1c57b0u: goto label_1c57b0;
        case 0x1c57b4u: goto label_1c57b4;
        case 0x1c57b8u: goto label_1c57b8;
        case 0x1c57bcu: goto label_1c57bc;
        case 0x1c57c0u: goto label_1c57c0;
        case 0x1c57c4u: goto label_1c57c4;
        case 0x1c57c8u: goto label_1c57c8;
        case 0x1c57ccu: goto label_1c57cc;
        case 0x1c57d0u: goto label_1c57d0;
        case 0x1c57d4u: goto label_1c57d4;
        case 0x1c57d8u: goto label_1c57d8;
        case 0x1c57dcu: goto label_1c57dc;
        case 0x1c57e0u: goto label_1c57e0;
        case 0x1c57e4u: goto label_1c57e4;
        case 0x1c57e8u: goto label_1c57e8;
        case 0x1c57ecu: goto label_1c57ec;
        case 0x1c57f0u: goto label_1c57f0;
        case 0x1c57f4u: goto label_1c57f4;
        case 0x1c57f8u: goto label_1c57f8;
        case 0x1c57fcu: goto label_1c57fc;
        case 0x1c5800u: goto label_1c5800;
        case 0x1c5804u: goto label_1c5804;
        case 0x1c5808u: goto label_1c5808;
        case 0x1c580cu: goto label_1c580c;
        case 0x1c5810u: goto label_1c5810;
        case 0x1c5814u: goto label_1c5814;
        case 0x1c5818u: goto label_1c5818;
        case 0x1c581cu: goto label_1c581c;
        case 0x1c5820u: goto label_1c5820;
        case 0x1c5824u: goto label_1c5824;
        case 0x1c5828u: goto label_1c5828;
        case 0x1c582cu: goto label_1c582c;
        case 0x1c5830u: goto label_1c5830;
        case 0x1c5834u: goto label_1c5834;
        case 0x1c5838u: goto label_1c5838;
        case 0x1c583cu: goto label_1c583c;
        case 0x1c5840u: goto label_1c5840;
        case 0x1c5844u: goto label_1c5844;
        case 0x1c5848u: goto label_1c5848;
        case 0x1c584cu: goto label_1c584c;
        case 0x1c5850u: goto label_1c5850;
        case 0x1c5854u: goto label_1c5854;
        case 0x1c5858u: goto label_1c5858;
        case 0x1c585cu: goto label_1c585c;
        case 0x1c5860u: goto label_1c5860;
        case 0x1c5864u: goto label_1c5864;
        case 0x1c5868u: goto label_1c5868;
        case 0x1c586cu: goto label_1c586c;
        case 0x1c5870u: goto label_1c5870;
        case 0x1c5874u: goto label_1c5874;
        case 0x1c5878u: goto label_1c5878;
        case 0x1c587cu: goto label_1c587c;
        case 0x1c5880u: goto label_1c5880;
        case 0x1c5884u: goto label_1c5884;
        case 0x1c5888u: goto label_1c5888;
        case 0x1c588cu: goto label_1c588c;
        case 0x1c5890u: goto label_1c5890;
        case 0x1c5894u: goto label_1c5894;
        case 0x1c5898u: goto label_1c5898;
        case 0x1c589cu: goto label_1c589c;
        case 0x1c58a0u: goto label_1c58a0;
        case 0x1c58a4u: goto label_1c58a4;
        case 0x1c58a8u: goto label_1c58a8;
        case 0x1c58acu: goto label_1c58ac;
        case 0x1c58b0u: goto label_1c58b0;
        case 0x1c58b4u: goto label_1c58b4;
        case 0x1c58b8u: goto label_1c58b8;
        case 0x1c58bcu: goto label_1c58bc;
        case 0x1c58c0u: goto label_1c58c0;
        case 0x1c58c4u: goto label_1c58c4;
        case 0x1c58c8u: goto label_1c58c8;
        case 0x1c58ccu: goto label_1c58cc;
        case 0x1c58d0u: goto label_1c58d0;
        case 0x1c58d4u: goto label_1c58d4;
        case 0x1c58d8u: goto label_1c58d8;
        case 0x1c58dcu: goto label_1c58dc;
        case 0x1c58e0u: goto label_1c58e0;
        case 0x1c58e4u: goto label_1c58e4;
        case 0x1c58e8u: goto label_1c58e8;
        case 0x1c58ecu: goto label_1c58ec;
        case 0x1c58f0u: goto label_1c58f0;
        case 0x1c58f4u: goto label_1c58f4;
        case 0x1c58f8u: goto label_1c58f8;
        case 0x1c58fcu: goto label_1c58fc;
        case 0x1c5900u: goto label_1c5900;
        case 0x1c5904u: goto label_1c5904;
        case 0x1c5908u: goto label_1c5908;
        case 0x1c590cu: goto label_1c590c;
        case 0x1c5910u: goto label_1c5910;
        case 0x1c5914u: goto label_1c5914;
        case 0x1c5918u: goto label_1c5918;
        case 0x1c591cu: goto label_1c591c;
        case 0x1c5920u: goto label_1c5920;
        case 0x1c5924u: goto label_1c5924;
        case 0x1c5928u: goto label_1c5928;
        case 0x1c592cu: goto label_1c592c;
        case 0x1c5930u: goto label_1c5930;
        case 0x1c5934u: goto label_1c5934;
        case 0x1c5938u: goto label_1c5938;
        case 0x1c593cu: goto label_1c593c;
        case 0x1c5940u: goto label_1c5940;
        case 0x1c5944u: goto label_1c5944;
        case 0x1c5948u: goto label_1c5948;
        case 0x1c594cu: goto label_1c594c;
        case 0x1c5950u: goto label_1c5950;
        case 0x1c5954u: goto label_1c5954;
        case 0x1c5958u: goto label_1c5958;
        case 0x1c595cu: goto label_1c595c;
        case 0x1c5960u: goto label_1c5960;
        case 0x1c5964u: goto label_1c5964;
        case 0x1c5968u: goto label_1c5968;
        case 0x1c596cu: goto label_1c596c;
        case 0x1c5970u: goto label_1c5970;
        case 0x1c5974u: goto label_1c5974;
        case 0x1c5978u: goto label_1c5978;
        case 0x1c597cu: goto label_1c597c;
        case 0x1c5980u: goto label_1c5980;
        case 0x1c5984u: goto label_1c5984;
        case 0x1c5988u: goto label_1c5988;
        case 0x1c598cu: goto label_1c598c;
        case 0x1c5990u: goto label_1c5990;
        case 0x1c5994u: goto label_1c5994;
        case 0x1c5998u: goto label_1c5998;
        case 0x1c599cu: goto label_1c599c;
        case 0x1c59a0u: goto label_1c59a0;
        case 0x1c59a4u: goto label_1c59a4;
        case 0x1c59a8u: goto label_1c59a8;
        case 0x1c59acu: goto label_1c59ac;
        case 0x1c59b0u: goto label_1c59b0;
        case 0x1c59b4u: goto label_1c59b4;
        case 0x1c59b8u: goto label_1c59b8;
        case 0x1c59bcu: goto label_1c59bc;
        case 0x1c59c0u: goto label_1c59c0;
        case 0x1c59c4u: goto label_1c59c4;
        case 0x1c59c8u: goto label_1c59c8;
        case 0x1c59ccu: goto label_1c59cc;
        case 0x1c59d0u: goto label_1c59d0;
        case 0x1c59d4u: goto label_1c59d4;
        case 0x1c59d8u: goto label_1c59d8;
        case 0x1c59dcu: goto label_1c59dc;
        case 0x1c59e0u: goto label_1c59e0;
        case 0x1c59e4u: goto label_1c59e4;
        case 0x1c59e8u: goto label_1c59e8;
        case 0x1c59ecu: goto label_1c59ec;
        case 0x1c59f0u: goto label_1c59f0;
        case 0x1c59f4u: goto label_1c59f4;
        case 0x1c59f8u: goto label_1c59f8;
        case 0x1c59fcu: goto label_1c59fc;
        case 0x1c5a00u: goto label_1c5a00;
        case 0x1c5a04u: goto label_1c5a04;
        case 0x1c5a08u: goto label_1c5a08;
        case 0x1c5a0cu: goto label_1c5a0c;
        case 0x1c5a10u: goto label_1c5a10;
        case 0x1c5a14u: goto label_1c5a14;
        case 0x1c5a18u: goto label_1c5a18;
        case 0x1c5a1cu: goto label_1c5a1c;
        case 0x1c5a20u: goto label_1c5a20;
        case 0x1c5a24u: goto label_1c5a24;
        default: break;
    }

    ctx->pc = 0x1c5560u;

label_1c5560:
    // 0x1c5560: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c5560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1c5564:
    // 0x1c5564: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c5564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c5568:
    // 0x1c5568: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1c5568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1c556c:
    // 0x1c556c: 0x24a52130  addiu       $a1, $a1, 0x2130
    ctx->pc = 0x1c556cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8496));
label_1c5570:
    // 0x1c5570: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c5570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c5574:
    // 0x1c5574: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c5574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1c5578:
    // 0x1c5578: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c5578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c557c:
    // 0x1c557c: 0xc1ff91c  jal         func_7FE470
label_1c5580:
    if (ctx->pc == 0x1C5580u) {
        ctx->pc = 0x1C5580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C557Cu;
        // 0x1c5580: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5584u;
        goto label_1c5584;
    }
    ctx->pc = 0x1C557Cu;
    SET_GPR_U32(ctx, 31, 0x1C5584u);
    ctx->pc = 0x1C5580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C557Cu;
    // 0x1c5580: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C557Cu, 0x1C5584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5584u;
label_1c5584:
    // 0x1c5584: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c5584u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5588:
    // 0x1c5588: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
label_1c558c:
    if (ctx->pc == 0x1C558Cu) {
        ctx->pc = 0x1C558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5588u;
        // 0x1c558c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5590u;
        goto label_1c5590;
    }
    ctx->pc = 0x1C5588u;
    {
        const bool branch_taken_0x1c5588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C558Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5588u;
        // 0x1c558c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5588) {
            ctx->pc = 0x1C55D8u;
            goto label_1c55d8;
        }
    }
    ctx->pc = 0x1C5590u;
label_1c5590:
    // 0x1c5590: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c5590u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c5594:
    // 0x1c5594: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c5594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c5598:
    // 0x1c5598: 0x24a52158  addiu       $a1, $a1, 0x2158
    ctx->pc = 0x1c5598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8536));
label_1c559c:
    // 0x1c559c: 0xc1ff91c  jal         func_7FE470
label_1c55a0:
    if (ctx->pc == 0x1C55A0u) {
        ctx->pc = 0x1C55A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C559Cu;
        // 0x1c55a0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C55A4u;
        goto label_1c55a4;
    }
    ctx->pc = 0x1C559Cu;
    SET_GPR_U32(ctx, 31, 0x1C55A4u);
    ctx->pc = 0x1C55A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C559Cu;
    // 0x1c55a0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C559Cu, 0x1C55A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C55A4u;
label_1c55a4:
    // 0x1c55a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c55a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c55a8:
    // 0x1c55a8: 0x54600010  bnel        $v1, $zero, . + 4 + (0x10 << 2)
label_1c55ac:
    if (ctx->pc == 0x1C55ACu) {
        ctx->pc = 0x1C55ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C55A8u;
        // 0x1c55ac: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C55B0u;
        goto label_1c55b0;
    }
    ctx->pc = 0x1C55A8u;
    {
        const bool branch_taken_0x1c55a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c55a8) {
            ctx->pc = 0x1C55ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C55A8u;
            // 0x1c55ac: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C55ECu;
            goto label_1c55ec;
        }
    }
    ctx->pc = 0x1C55B0u;
label_1c55b0:
    // 0x1c55b0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1c55b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c55b4:
    // 0x1c55b4: 0x4400002  bltz        $v0, . + 4 + (0x2 << 2)
label_1c55b8:
    if (ctx->pc == 0x1C55B8u) {
        ctx->pc = 0x1C55B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C55B4u;
        // 0x1c55b8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C55BCu;
        goto label_1c55bc;
    }
    ctx->pc = 0x1C55B4u;
    {
        const bool branch_taken_0x1c55b4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1C55B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C55B4u;
        // 0x1c55b8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c55b4) {
            ctx->pc = 0x1C55C0u;
            goto label_1c55c0;
        }
    }
    ctx->pc = 0x1C55BCu;
label_1c55bc:
    // 0x1c55bc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1c55bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1c55c0:
    // 0x1c55c0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c55c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c55c4:
    // 0x1c55c4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1c55c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c55c8:
    // 0x1c55c8: 0x24a52180  addiu       $a1, $a1, 0x2180
    ctx->pc = 0x1c55c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8576));
label_1c55cc:
    // 0x1c55cc: 0xc1ff91c  jal         func_7FE470
label_1c55d0:
    if (ctx->pc == 0x1C55D0u) {
        ctx->pc = 0x1C55D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C55CCu;
        // 0x1c55d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C55D4u;
        goto label_1c55d4;
    }
    ctx->pc = 0x1C55CCu;
    SET_GPR_U32(ctx, 31, 0x1C55D4u);
    ctx->pc = 0x1C55D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C55CCu;
    // 0x1c55d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C55CCu, 0x1C55D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C55D4u;
label_1c55d4:
    // 0x1c55d4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c55d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c55d8:
    // 0x1c55d8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_1c55dc:
    if (ctx->pc == 0x1C55DCu) {
        ctx->pc = 0x1C55DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C55D8u;
        // 0x1c55dc: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C55E0u;
        goto label_1c55e0;
    }
    ctx->pc = 0x1C55D8u;
    {
        const bool branch_taken_0x1c55d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C55DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C55D8u;
        // 0x1c55dc: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c55d8) {
            ctx->pc = 0x1C55ECu;
            goto label_1c55ec;
        }
    }
    ctx->pc = 0x1C55E0u;
label_1c55e0:
    // 0x1c55e0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1c55e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1c55e4:
    // 0x1c55e4: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x1c55e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_1c55e8:
    // 0x1c55e8: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1c55e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_1c55ec:
    // 0x1c55ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1c55ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1c55f0:
    // 0x1c55f0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1c55f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1c55f4:
    // 0x1c55f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c55f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c55f8:
    // 0x1c55f8: 0x3e00008  jr          $ra
label_1c55fc:
    if (ctx->pc == 0x1C55FCu) {
        ctx->pc = 0x1C55FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C55F8u;
        // 0x1c55fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5600u;
        goto label_1c5600;
    }
    ctx->pc = 0x1C55F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C55FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C55F8u;
        // 0x1c55fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C55F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5600u;
label_1c5600:
    // 0x1c5600: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c5600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1c5604:
    // 0x1c5604: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c5604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c5608:
    // 0x1c5608: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c5608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1c560c:
    // 0x1c560c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1c560cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1c5610:
    // 0x1c5610: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x1c5610u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1c5614:
    // 0x1c5614: 0x10c200d0  beq         $a2, $v0, . + 4 + (0xD0 << 2)
label_1c5618:
    if (ctx->pc == 0x1C5618u) {
        ctx->pc = 0x1C5618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5614u;
        // 0x1c5618: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C561Cu;
        goto label_1c561c;
    }
    ctx->pc = 0x1C5614u;
    {
        const bool branch_taken_0x1c5614 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C5618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5614u;
        // 0x1c5618: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5614) {
            ctx->pc = 0x1C5958u;
            goto label_1c5958;
        }
    }
    ctx->pc = 0x1C561Cu;
label_1c561c:
    // 0x1c561c: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x1c561cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
label_1c5620:
    // 0x1c5620: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1c5624:
    if (ctx->pc == 0x1C5624u) {
        ctx->pc = 0x1C5624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5620u;
        // 0x1c5624: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5628u;
        goto label_1c5628;
    }
    ctx->pc = 0x1C5620u;
    {
        const bool branch_taken_0x1c5620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c5620) {
            ctx->pc = 0x1C5624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C5620u;
            // 0x1c5624: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C5638u;
            goto label_1c5638;
        }
    }
    ctx->pc = 0x1C5628u;
label_1c5628:
    // 0x1c5628: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_1c562c:
    if (ctx->pc == 0x1C562Cu) {
        ctx->pc = 0x1C562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5628u;
        // 0x1c562c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5630u;
        goto label_1c5630;
    }
    ctx->pc = 0x1C5628u;
    {
        const bool branch_taken_0x1c5628 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C562Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5628u;
        // 0x1c562c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5628) {
            ctx->pc = 0x1C5648u;
            goto label_1c5648;
        }
    }
    ctx->pc = 0x1C5630u;
label_1c5630:
    // 0x1c5630: 0x100000fa  b           . + 4 + (0xFA << 2)
label_1c5634:
    if (ctx->pc == 0x1C5634u) {
        ctx->pc = 0x1C5634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5630u;
        // 0x1c5634: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5638u;
        goto label_1c5638;
    }
    ctx->pc = 0x1C5630u;
    {
        const bool branch_taken_0x1c5630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5630u;
        // 0x1c5634: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5630) {
            ctx->pc = 0x1C5A1Cu;
            goto label_1c5a1c;
        }
    }
    ctx->pc = 0x1C5638u;
label_1c5638:
    // 0x1c5638: 0x10c20035  beq         $a2, $v0, . + 4 + (0x35 << 2)
label_1c563c:
    if (ctx->pc == 0x1C563Cu) {
        ctx->pc = 0x1C563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5638u;
        // 0x1c563c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5640u;
        goto label_1c5640;
    }
    ctx->pc = 0x1C5638u;
    {
        const bool branch_taken_0x1c5638 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C563Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5638u;
        // 0x1c563c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5638) {
            ctx->pc = 0x1C5710u;
            goto label_1c5710;
        }
    }
    ctx->pc = 0x1C5640u;
label_1c5640:
    // 0x1c5640: 0x100000f6  b           . + 4 + (0xF6 << 2)
label_1c5644:
    if (ctx->pc == 0x1C5644u) {
        ctx->pc = 0x1C5644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5640u;
        // 0x1c5644: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5648u;
        goto label_1c5648;
    }
    ctx->pc = 0x1C5640u;
    {
        const bool branch_taken_0x1c5640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5640u;
        // 0x1c5644: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5640) {
            ctx->pc = 0x1C5A1Cu;
            goto label_1c5a1c;
        }
    }
    ctx->pc = 0x1C5648u;
label_1c5648:
    // 0x1c5648: 0x3c024154  lui         $v0, 0x4154
    ctx->pc = 0x1c5648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16724 << 16));
label_1c564c:
    // 0x1c564c: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x1c564cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
label_1c5650:
    // 0x1c5650: 0x10a200f0  beq         $a1, $v0, . + 4 + (0xF0 << 2)
label_1c5654:
    if (ctx->pc == 0x1C5654u) {
        ctx->pc = 0x1C5654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5650u;
        // 0x1c5654: 0x3c025941  lui         $v0, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5658u;
        goto label_1c5658;
    }
    ctx->pc = 0x1C5650u;
    {
        const bool branch_taken_0x1c5650 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C5654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5650u;
        // 0x1c5654: 0x3c025941  lui         $v0, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5650) {
            ctx->pc = 0x1C5A14u;
            goto label_1c5a14;
        }
    }
    ctx->pc = 0x1C5658u;
label_1c5658:
    // 0x1c5658: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1c5658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
label_1c565c:
    // 0x1c565c: 0x14a200ee  bne         $a1, $v0, . + 4 + (0xEE << 2)
label_1c5660:
    if (ctx->pc == 0x1C5660u) {
        ctx->pc = 0x1C5660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C565Cu;
        // 0x1c5660: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5664u;
        goto label_1c5664;
    }
    ctx->pc = 0x1C565Cu;
    {
        const bool branch_taken_0x1c565c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C5660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C565Cu;
        // 0x1c5660: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c565c) {
            ctx->pc = 0x1C5A18u;
            goto label_1c5a18;
        }
    }
    ctx->pc = 0x1C5664u;
label_1c5664:
    // 0x1c5664: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x1c5664u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
label_1c5668:
    // 0x1c5668: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c5668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1c566c:
    // 0x1c566c: 0x8e2a0008  lw          $t2, 0x8($s1)
    ctx->pc = 0x1c566cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1c5670:
    // 0x1c5670: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x1c5670u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c5674:
    // 0x1c5674: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c5674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1c5678:
    // 0x1c5678: 0x1142000a  beq         $t2, $v0, . + 4 + (0xA << 2)
label_1c567c:
    if (ctx->pc == 0x1C567Cu) {
        ctx->pc = 0x1C567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5678u;
        // 0x1c567c: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5680u;
        goto label_1c5680;
    }
    ctx->pc = 0x1C5678u;
    {
        const bool branch_taken_0x1c5678 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C567Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5678u;
        // 0x1c567c: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5678) {
            ctx->pc = 0x1C56A4u;
            goto label_1c56a4;
        }
    }
    ctx->pc = 0x1C5680u;
label_1c5680:
    // 0x1c5680: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x1c5680u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
label_1c5684:
    // 0x1c5684: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x1c5684u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
label_1c5688:
    // 0x1c5688: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1c5688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1c568c:
    // 0x1c568c: 0x50a20007  beql        $a1, $v0, . + 4 + (0x7 << 2)
label_1c5690:
    if (ctx->pc == 0x1C5690u) {
        ctx->pc = 0x1C5690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C568Cu;
        // 0x1c5690: 0x3c054449  lui         $a1, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5694u;
        goto label_1c5694;
    }
    ctx->pc = 0x1C568Cu;
    {
        const bool branch_taken_0x1c568c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c568c) {
            ctx->pc = 0x1C5690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C568Cu;
            // 0x1c5690: 0x3c054449  lui         $a1, 0x4449 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C56ACu;
            goto label_1c56ac;
        }
    }
    ctx->pc = 0x1C5694u;
label_1c5694:
    // 0x1c5694: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1c5694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_1c5698:
    // 0x1c5698: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1c5698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1c569c:
    // 0x1c569c: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
label_1c56a0:
    if (ctx->pc == 0x1C56A0u) {
        ctx->pc = 0x1C56A4u;
        goto label_1c56a4;
    }
    ctx->pc = 0x1C569Cu;
    {
        const bool branch_taken_0x1c569c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1c569c) {
            ctx->pc = 0x1C5688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c5688;
        }
    }
    ctx->pc = 0x1C56A4u;
label_1c56a4:
    // 0x1c56a4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c56a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c56a8:
    // 0x1c56a8: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x1c56a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
label_1c56ac:
    // 0x1c56ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c56acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1c56b0:
    // 0x1c56b0: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x1c56b0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c56b4:
    // 0x1c56b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c56b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c56b8:
    // 0x1c56b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c56b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1c56bc:
    // 0x1c56bc: 0x1142000b  beq         $t2, $v0, . + 4 + (0xB << 2)
label_1c56c0:
    if (ctx->pc == 0x1C56C0u) {
        ctx->pc = 0x1C56C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C56BCu;
        // 0x1c56c0: 0x34a54750  ori         $a1, $a1, 0x4750 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C56C4u;
        goto label_1c56c4;
    }
    ctx->pc = 0x1C56BCu;
    {
        const bool branch_taken_0x1c56bc = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C56C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C56BCu;
        // 0x1c56c0: 0x34a54750  ori         $a1, $a1, 0x4750 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c56bc) {
            ctx->pc = 0x1C56ECu;
            goto label_1c56ec;
        }
    }
    ctx->pc = 0x1C56C4u;
label_1c56c4:
    // 0x1c56c4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c56c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1c56c8:
    // 0x1c56c8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c56c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1c56cc:
    // 0x1c56cc: 0x0  nop
    ctx->pc = 0x1c56ccu;
    // NOP
label_1c56d0:
    // 0x1c56d0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1c56d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1c56d4:
    // 0x1c56d4: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_1c56d8:
    if (ctx->pc == 0x1C56D8u) {
        ctx->pc = 0x1C56D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C56D4u;
        // 0x1c56d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C56DCu;
        goto label_1c56dc;
    }
    ctx->pc = 0x1C56D4u;
    {
        const bool branch_taken_0x1c56d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C56D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C56D4u;
        // 0x1c56d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c56d4) {
            ctx->pc = 0x1C56F0u;
            goto label_1c56f0;
        }
    }
    ctx->pc = 0x1C56DCu;
label_1c56dc:
    // 0x1c56dc: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1c56dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_1c56e0:
    // 0x1c56e0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1c56e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1c56e4:
    // 0x1c56e4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
label_1c56e8:
    if (ctx->pc == 0x1C56E8u) {
        ctx->pc = 0x1C56ECu;
        goto label_1c56ec;
    }
    ctx->pc = 0x1C56E4u;
    {
        const bool branch_taken_0x1c56e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c56e4) {
            ctx->pc = 0x1C56D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c56d0;
        }
    }
    ctx->pc = 0x1C56ECu;
label_1c56ec:
    // 0x1c56ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c56ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c56f0:
    // 0x1c56f0: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x1c56f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
label_1c56f4:
    // 0x1c56f4: 0x552200c8  bnel        $t1, $v0, . + 4 + (0xC8 << 2)
label_1c56f8:
    if (ctx->pc == 0x1C56F8u) {
        ctx->pc = 0x1C56F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C56F4u;
        // 0x1c56f8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C56FCu;
        goto label_1c56fc;
    }
    ctx->pc = 0x1C56F4u;
    {
        const bool branch_taken_0x1c56f4 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c56f4) {
            ctx->pc = 0x1C56F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C56F4u;
            // 0x1c56f8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C5A18u;
            goto label_1c5a18;
        }
    }
    ctx->pc = 0x1C56FCu;
label_1c56fc:
    // 0x1c56fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1c56fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1c5700:
    // 0x1c5700: 0xc070e6e  jal         func_1C39B8
label_1c5704:
    if (ctx->pc == 0x1C5704u) {
        ctx->pc = 0x1C5704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5700u;
        // 0x1c5704: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5708u;
        goto label_1c5708;
    }
    ctx->pc = 0x1C5700u;
    SET_GPR_U32(ctx, 31, 0x1C5708u);
    ctx->pc = 0x1C5704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5700u;
    // 0x1c5704: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C39B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C39B8u, 0x1C5700u, 0x1C5708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5708u;
label_1c5708:
    // 0x1c5708: 0x100000c3  b           . + 4 + (0xC3 << 2)
label_1c570c:
    if (ctx->pc == 0x1C570Cu) {
        ctx->pc = 0x1C570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5708u;
        // 0x1c570c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5710u;
        goto label_1c5710;
    }
    ctx->pc = 0x1C5708u;
    {
        const bool branch_taken_0x1c5708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5708u;
        // 0x1c570c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5708) {
            ctx->pc = 0x1C5A18u;
            goto label_1c5a18;
        }
    }
    ctx->pc = 0x1C5710u;
label_1c5710:
    // 0x1c5710: 0x3c024e49  lui         $v0, 0x4E49
    ctx->pc = 0x1c5710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20041 << 16));
label_1c5714:
    // 0x1c5714: 0x34424146  ori         $v0, $v0, 0x4146
    ctx->pc = 0x1c5714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16710);
label_1c5718:
    // 0x1c5718: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
label_1c571c:
    if (ctx->pc == 0x1C571Cu) {
        ctx->pc = 0x1C571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5718u;
        // 0x1c571c: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5720u;
        goto label_1c5720;
    }
    ctx->pc = 0x1C5718u;
    {
        const bool branch_taken_0x1c5718 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5718u;
        // 0x1c571c: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5718) {
            ctx->pc = 0x1C573Cu;
            goto label_1c573c;
        }
    }
    ctx->pc = 0x1C5720u;
label_1c5720:
    // 0x1c5720: 0x104000bc  beqz        $v0, . + 4 + (0xBC << 2)
label_1c5724:
    if (ctx->pc == 0x1C5724u) {
        ctx->pc = 0x1C5724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5720u;
        // 0x1c5724: 0x3c025941  lui         $v0, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5728u;
        goto label_1c5728;
    }
    ctx->pc = 0x1C5720u;
    {
        const bool branch_taken_0x1c5720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5720u;
        // 0x1c5724: 0x3c025941  lui         $v0, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5720) {
            ctx->pc = 0x1C5A14u;
            goto label_1c5a14;
        }
    }
    ctx->pc = 0x1C5728u;
label_1c5728:
    // 0x1c5728: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1c5728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
label_1c572c:
    // 0x1c572c: 0x10a2002f  beq         $a1, $v0, . + 4 + (0x2F << 2)
label_1c5730:
    if (ctx->pc == 0x1C5730u) {
        ctx->pc = 0x1C5730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C572Cu;
        // 0x1c5730: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5734u;
        goto label_1c5734;
    }
    ctx->pc = 0x1C572Cu;
    {
        const bool branch_taken_0x1c572c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C5730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C572Cu;
        // 0x1c5730: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c572c) {
            ctx->pc = 0x1C57ECu;
            goto label_1c57ec;
        }
    }
    ctx->pc = 0x1C5734u;
label_1c5734:
    // 0x1c5734: 0x100000b9  b           . + 4 + (0xB9 << 2)
label_1c5738:
    if (ctx->pc == 0x1C5738u) {
        ctx->pc = 0x1C5738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5734u;
        // 0x1c5738: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C573Cu;
        goto label_1c573c;
    }
    ctx->pc = 0x1C5734u;
    {
        const bool branch_taken_0x1c5734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5734u;
        // 0x1c5738: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5734) {
            ctx->pc = 0x1C5A1Cu;
            goto label_1c5a1c;
        }
    }
    ctx->pc = 0x1C573Cu;
label_1c573c:
    // 0x1c573c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c573cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c5740:
    // 0x1c5740: 0x3c06444f  lui         $a2, 0x444F
    ctx->pc = 0x1c5740u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17487 << 16));
label_1c5744:
    // 0x1c5744: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c5744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1c5748:
    // 0x1c5748: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x1c5748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_1c574c:
    // 0x1c574c: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x1c574cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
label_1c5750:
    // 0x1c5750: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c5750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1c5754:
    // 0x1c5754: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_1c5758:
    if (ctx->pc == 0x1C5758u) {
        ctx->pc = 0x1C5758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5754u;
        // 0x1c5758: 0x8ce80008  lw          $t0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C575Cu;
        goto label_1c575c;
    }
    ctx->pc = 0x1C5754u;
    {
        const bool branch_taken_0x1c5754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C5758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5754u;
        // 0x1c5758: 0x8ce80008  lw          $t0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5754) {
            ctx->pc = 0x1C5784u;
            goto label_1c5784;
        }
    }
    ctx->pc = 0x1C575Cu;
label_1c575c:
    // 0x1c575c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c575cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1c5760:
    // 0x1c5760: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c5760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1c5764:
    // 0x1c5764: 0x0  nop
    ctx->pc = 0x1c5764u;
    // NOP
label_1c5768:
    // 0x1c5768: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1c5768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_1c576c:
    // 0x1c576c: 0x10c20006  beq         $a2, $v0, . + 4 + (0x6 << 2)
label_1c5770:
    if (ctx->pc == 0x1C5770u) {
        ctx->pc = 0x1C5770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C576Cu;
        // 0x1c5770: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5774u;
        goto label_1c5774;
    }
    ctx->pc = 0x1C576Cu;
    {
        const bool branch_taken_0x1c576c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C5770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C576Cu;
        // 0x1c5770: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c576c) {
            ctx->pc = 0x1C5788u;
            goto label_1c5788;
        }
    }
    ctx->pc = 0x1C5774u;
label_1c5774:
    // 0x1c5774: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1c5774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_1c5778:
    // 0x1c5778: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1c5778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_1c577c:
    // 0x1c577c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
label_1c5780:
    if (ctx->pc == 0x1C5780u) {
        ctx->pc = 0x1C5784u;
        goto label_1c5784;
    }
    ctx->pc = 0x1C577Cu;
    {
        const bool branch_taken_0x1c577c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c577c) {
            ctx->pc = 0x1C5768u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c5768;
        }
    }
    ctx->pc = 0x1C5784u;
label_1c5784:
    // 0x1c5784: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c5784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c5788:
    // 0x1c5788: 0x3c05444f  lui         $a1, 0x444F
    ctx->pc = 0x1c5788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17487 << 16));
label_1c578c:
    // 0x1c578c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c578cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1c5790:
    // 0x1c5790: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1c5790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1c5794:
    // 0x1c5794: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c5794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1c5798:
    // 0x1c5798: 0x1102000a  beq         $t0, $v0, . + 4 + (0xA << 2)
label_1c579c:
    if (ctx->pc == 0x1C579Cu) {
        ctx->pc = 0x1C579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5798u;
        // 0x1c579c: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C57A0u;
        goto label_1c57a0;
    }
    ctx->pc = 0x1C5798u;
    {
        const bool branch_taken_0x1c5798 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5798u;
        // 0x1c579c: 0x34a55350  ori         $a1, $a1, 0x5350 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5798) {
            ctx->pc = 0x1C57C4u;
            goto label_1c57c4;
        }
    }
    ctx->pc = 0x1C57A0u;
label_1c57a0:
    // 0x1c57a0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c57a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1c57a4:
    // 0x1c57a4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c57a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1c57a8:
    // 0x1c57a8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1c57a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1c57ac:
    // 0x1c57ac: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_1c57b0:
    if (ctx->pc == 0x1C57B0u) {
        ctx->pc = 0x1C57B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C57ACu;
        // 0x1c57b0: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C57B4u;
        goto label_1c57b4;
    }
    ctx->pc = 0x1C57ACu;
    {
        const bool branch_taken_0x1c57ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C57B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C57ACu;
        // 0x1c57b0: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c57ac) {
            ctx->pc = 0x1C57C8u;
            goto label_1c57c8;
        }
    }
    ctx->pc = 0x1C57B4u;
label_1c57b4:
    // 0x1c57b4: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1c57b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
label_1c57b8:
    // 0x1c57b8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1c57b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1c57bc:
    // 0x1c57bc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
label_1c57c0:
    if (ctx->pc == 0x1C57C0u) {
        ctx->pc = 0x1C57C4u;
        goto label_1c57c4;
    }
    ctx->pc = 0x1C57BCu;
    {
        const bool branch_taken_0x1c57bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c57bc) {
            ctx->pc = 0x1C57A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c57a8;
        }
    }
    ctx->pc = 0x1C57C4u;
label_1c57c4:
    // 0x1c57c4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c57c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c57c8:
    // 0x1c57c8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c57c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1c57cc:
    // 0x1c57cc: 0x10820091  beq         $a0, $v0, . + 4 + (0x91 << 2)
label_1c57d0:
    if (ctx->pc == 0x1C57D0u) {
        ctx->pc = 0x1C57D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C57CCu;
        // 0x1c57d0: 0x8f82d7b4  lw          $v0, -0x284C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956980)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C57D4u;
        goto label_1c57d4;
    }
    ctx->pc = 0x1C57CCu;
    {
        const bool branch_taken_0x1c57cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C57D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C57CCu;
        // 0x1c57d0: 0x8f82d7b4  lw          $v0, -0x284C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956980)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c57cc) {
            ctx->pc = 0x1C5A14u;
            goto label_1c5a14;
        }
    }
    ctx->pc = 0x1C57D4u;
label_1c57d4:
    // 0x1c57d4: 0x10400090  beqz        $v0, . + 4 + (0x90 << 2)
label_1c57d8:
    if (ctx->pc == 0x1C57D8u) {
        ctx->pc = 0x1C57D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C57D4u;
        // 0x1c57d8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C57DCu;
        goto label_1c57dc;
    }
    ctx->pc = 0x1C57D4u;
    {
        const bool branch_taken_0x1c57d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C57D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C57D4u;
        // 0x1c57d8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c57d4) {
            ctx->pc = 0x1C5A18u;
            goto label_1c5a18;
        }
    }
    ctx->pc = 0x1C57DCu;
label_1c57dc:
    // 0x1c57dc: 0x40f809  jalr        $v0
label_1c57e0:
    if (ctx->pc == 0x1C57E0u) {
        ctx->pc = 0x1C57E4u;
        goto label_1c57e4;
    }
    ctx->pc = 0x1C57DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C57E4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C57DCu, 0x1C57E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C57E4u;
label_1c57e4:
    // 0x1c57e4: 0x1000008c  b           . + 4 + (0x8C << 2)
label_1c57e8:
    if (ctx->pc == 0x1C57E8u) {
        ctx->pc = 0x1C57E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C57E4u;
        // 0x1c57e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C57ECu;
        goto label_1c57ec;
    }
    ctx->pc = 0x1C57E4u;
    {
        const bool branch_taken_0x1c57e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C57E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C57E4u;
        // 0x1c57e8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c57e4) {
            ctx->pc = 0x1C5A18u;
            goto label_1c5a18;
        }
    }
    ctx->pc = 0x1C57ECu;
label_1c57ec:
    // 0x1c57ec: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1c57ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
label_1c57f0:
    // 0x1c57f0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c57f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1c57f4:
    // 0x1c57f4: 0x8e2a0008  lw          $t2, 0x8($s1)
    ctx->pc = 0x1c57f4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1c57f8:
    // 0x1c57f8: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x1c57f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c57fc:
    // 0x1c57fc: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x1c57fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
label_1c5800:
    // 0x1c5800: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c5800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1c5804:
    // 0x1c5804: 0x1142000b  beq         $t2, $v0, . + 4 + (0xB << 2)
label_1c5808:
    if (ctx->pc == 0x1C5808u) {
        ctx->pc = 0x1C5808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5804u;
        // 0x1c5808: 0x8ce80008  lw          $t0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C580Cu;
        goto label_1c580c;
    }
    ctx->pc = 0x1C5804u;
    {
        const bool branch_taken_0x1c5804 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C5808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5804u;
        // 0x1c5808: 0x8ce80008  lw          $t0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5804) {
            ctx->pc = 0x1C5834u;
            goto label_1c5834;
        }
    }
    ctx->pc = 0x1C580Cu;
label_1c580c:
    // 0x1c580c: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x1c580cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_1c5810:
    // 0x1c5810: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x1c5810u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_1c5814:
    // 0x1c5814: 0x0  nop
    ctx->pc = 0x1c5814u;
    // NOP
label_1c5818:
    // 0x1c5818: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1c5818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1c581c:
    // 0x1c581c: 0x50c20007  beql        $a2, $v0, . + 4 + (0x7 << 2)
label_1c5820:
    if (ctx->pc == 0x1C5820u) {
        ctx->pc = 0x1C5820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C581Cu;
        // 0x1c5820: 0x3c054449  lui         $a1, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5824u;
        goto label_1c5824;
    }
    ctx->pc = 0x1C581Cu;
    {
        const bool branch_taken_0x1c581c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c581c) {
            ctx->pc = 0x1C5820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C581Cu;
            // 0x1c5820: 0x3c054449  lui         $a1, 0x4449 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C583Cu;
            goto label_1c583c;
        }
    }
    ctx->pc = 0x1C5824u;
label_1c5824:
    // 0x1c5824: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1c5824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_1c5828:
    // 0x1c5828: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1c5828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1c582c:
    // 0x1c582c: 0x1445fffa  bne         $v0, $a1, . + 4 + (-0x6 << 2)
label_1c5830:
    if (ctx->pc == 0x1C5830u) {
        ctx->pc = 0x1C5834u;
        goto label_1c5834;
    }
    ctx->pc = 0x1C582Cu;
    {
        const bool branch_taken_0x1c582c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1c582c) {
            ctx->pc = 0x1C5818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c5818;
        }
    }
    ctx->pc = 0x1C5834u;
label_1c5834:
    // 0x1c5834: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c5834u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c5838:
    // 0x1c5838: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x1c5838u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
label_1c583c:
    // 0x1c583c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c583cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1c5840:
    // 0x1c5840: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x1c5840u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1c5844:
    // 0x1c5844: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c5844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1c5848:
    // 0x1c5848: 0x1102000a  beq         $t0, $v0, . + 4 + (0xA << 2)
label_1c584c:
    if (ctx->pc == 0x1C584Cu) {
        ctx->pc = 0x1C584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5848u;
        // 0x1c584c: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5850u;
        goto label_1c5850;
    }
    ctx->pc = 0x1C5848u;
    {
        const bool branch_taken_0x1c5848 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5848u;
        // 0x1c584c: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5848) {
            ctx->pc = 0x1C5874u;
            goto label_1c5874;
        }
    }
    ctx->pc = 0x1C5850u;
label_1c5850:
    // 0x1c5850: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c5850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1c5854:
    // 0x1c5854: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c5854u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1c5858:
    // 0x1c5858: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1c5858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1c585c:
    // 0x1c585c: 0x50a20006  beql        $a1, $v0, . + 4 + (0x6 << 2)
label_1c5860:
    if (ctx->pc == 0x1C5860u) {
        ctx->pc = 0x1C5860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C585Cu;
        // 0x1c5860: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5864u;
        goto label_1c5864;
    }
    ctx->pc = 0x1C585Cu;
    {
        const bool branch_taken_0x1c585c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c585c) {
            ctx->pc = 0x1C5860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C585Cu;
            // 0x1c5860: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C5878u;
            goto label_1c5878;
        }
    }
    ctx->pc = 0x1C5864u;
label_1c5864:
    // 0x1c5864: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1c5864u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
label_1c5868:
    // 0x1c5868: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1c5868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1c586c:
    // 0x1c586c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
label_1c5870:
    if (ctx->pc == 0x1C5870u) {
        ctx->pc = 0x1C5874u;
        goto label_1c5874;
    }
    ctx->pc = 0x1C586Cu;
    {
        const bool branch_taken_0x1c586c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c586c) {
            ctx->pc = 0x1C5858u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c5858;
        }
    }
    ctx->pc = 0x1C5874u;
label_1c5874:
    // 0x1c5874: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c5874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c5878:
    // 0x1c5878: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1c5878u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
label_1c587c:
    // 0x1c587c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c587cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1c5880:
    // 0x1c5880: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x1c5880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1c5884:
    // 0x1c5884: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c5884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1c5888:
    // 0x1c5888: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c5888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1c588c:
    // 0x1c588c: 0x1142000b  beq         $t2, $v0, . + 4 + (0xB << 2)
label_1c5890:
    if (ctx->pc == 0x1C5890u) {
        ctx->pc = 0x1C5890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C588Cu;
        // 0x1c5890: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5894u;
        goto label_1c5894;
    }
    ctx->pc = 0x1C588Cu;
    {
        const bool branch_taken_0x1c588c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C5890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C588Cu;
        // 0x1c5890: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c588c) {
            ctx->pc = 0x1C58BCu;
            goto label_1c58bc;
        }
    }
    ctx->pc = 0x1C5894u;
label_1c5894:
    // 0x1c5894: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c5894u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1c5898:
    // 0x1c5898: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c5898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1c589c:
    // 0x1c589c: 0x0  nop
    ctx->pc = 0x1c589cu;
    // NOP
label_1c58a0:
    // 0x1c58a0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1c58a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1c58a4:
    // 0x1c58a4: 0x10c20006  beq         $a2, $v0, . + 4 + (0x6 << 2)
label_1c58a8:
    if (ctx->pc == 0x1C58A8u) {
        ctx->pc = 0x1C58A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C58A4u;
        // 0x1c58a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C58ACu;
        goto label_1c58ac;
    }
    ctx->pc = 0x1C58A4u;
    {
        const bool branch_taken_0x1c58a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C58A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C58A4u;
        // 0x1c58a8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c58a4) {
            ctx->pc = 0x1C58C0u;
            goto label_1c58c0;
        }
    }
    ctx->pc = 0x1C58ACu;
label_1c58ac:
    // 0x1c58ac: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1c58acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_1c58b0:
    // 0x1c58b0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1c58b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1c58b4:
    // 0x1c58b4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
label_1c58b8:
    if (ctx->pc == 0x1C58B8u) {
        ctx->pc = 0x1C58BCu;
        goto label_1c58bc;
    }
    ctx->pc = 0x1C58B4u;
    {
        const bool branch_taken_0x1c58b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c58b4) {
            ctx->pc = 0x1C58A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c58a0;
        }
    }
    ctx->pc = 0x1C58BCu;
label_1c58bc:
    // 0x1c58bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c58bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c58c0:
    // 0x1c58c0: 0x11250054  beq         $t1, $a1, . + 4 + (0x54 << 2)
label_1c58c4:
    if (ctx->pc == 0x1C58C4u) {
        ctx->pc = 0x1C58C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C58C0u;
        // 0x1c58c4: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C58C8u;
        goto label_1c58c8;
    }
    ctx->pc = 0x1C58C0u;
    {
        const bool branch_taken_0x1c58c0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 5));
        ctx->pc = 0x1C58C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C58C0u;
        // 0x1c58c4: 0x240203f1  addiu       $v0, $zero, 0x3F1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c58c0) {
            ctx->pc = 0x1C5A14u;
            goto label_1c5a14;
        }
    }
    ctx->pc = 0x1C58C8u;
label_1c58c8:
    // 0x1c58c8: 0x55220053  bnel        $t1, $v0, . + 4 + (0x53 << 2)
label_1c58cc:
    if (ctx->pc == 0x1C58CCu) {
        ctx->pc = 0x1C58CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C58C8u;
        // 0x1c58cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C58D0u;
        goto label_1c58d0;
    }
    ctx->pc = 0x1C58C8u;
    {
        const bool branch_taken_0x1c58c8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c58c8) {
            ctx->pc = 0x1C58CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C58C8u;
            // 0x1c58cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C5A18u;
            goto label_1c5a18;
        }
    }
    ctx->pc = 0x1C58D0u;
label_1c58d0:
    // 0x1c58d0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c58d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c58d4:
    // 0x1c58d4: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x1c58d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1c58d8:
    // 0x1c58d8: 0x24a521a0  addiu       $a1, $a1, 0x21A0
    ctx->pc = 0x1c58d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8608));
label_1c58dc:
    // 0x1c58dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c58dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c58e0:
    // 0x1c58e0: 0xc1ff91c  jal         func_7FE470
label_1c58e4:
    if (ctx->pc == 0x1C58E4u) {
        ctx->pc = 0x1C58E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C58E0u;
        // 0x1c58e4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C58E8u;
        goto label_1c58e8;
    }
    ctx->pc = 0x1C58E0u;
    SET_GPR_U32(ctx, 31, 0x1C58E8u);
    ctx->pc = 0x1C58E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C58E0u;
    // 0x1c58e4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C58E0u, 0x1C58E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C58E8u;
label_1c58e8:
    // 0x1c58e8: 0x5440004b  bnel        $v0, $zero, . + 4 + (0x4B << 2)
label_1c58ec:
    if (ctx->pc == 0x1C58ECu) {
        ctx->pc = 0x1C58ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C58E8u;
        // 0x1c58ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C58F0u;
        goto label_1c58f0;
    }
    ctx->pc = 0x1C58E8u;
    {
        const bool branch_taken_0x1c58e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c58e8) {
            ctx->pc = 0x1C58ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C58E8u;
            // 0x1c58ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C5A18u;
            goto label_1c5a18;
        }
    }
    ctx->pc = 0x1C58F0u;
label_1c58f0:
    // 0x1c58f0: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1c58f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_1c58f4:
    // 0x1c58f4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1c58f8:
    if (ctx->pc == 0x1C58F8u) {
        ctx->pc = 0x1C58F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C58F4u;
        // 0x1c58f8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C58FCu;
        goto label_1c58fc;
    }
    ctx->pc = 0x1C58F4u;
    {
        const bool branch_taken_0x1c58f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c58f4) {
            ctx->pc = 0x1C58F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C58F4u;
            // 0x1c58f8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C590Cu;
            goto label_1c590c;
        }
    }
    ctx->pc = 0x1C58FCu;
label_1c58fc:
    // 0x1c58fc: 0xc070fac  jal         func_1C3EB0
label_1c5900:
    if (ctx->pc == 0x1C5900u) {
        ctx->pc = 0x1C5900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C58FCu;
        // 0x1c5900: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5904u;
        goto label_1c5904;
    }
    ctx->pc = 0x1C58FCu;
    SET_GPR_U32(ctx, 31, 0x1C5904u);
    ctx->pc = 0x1C5900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C58FCu;
    // 0x1c5900: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x1C58FCu, 0x1C5904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5904u;
label_1c5904:
    // 0x1c5904: 0x10000004  b           . + 4 + (0x4 << 2)
label_1c5908:
    if (ctx->pc == 0x1C5908u) {
        ctx->pc = 0x1C5908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5904u;
        // 0x1c5908: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C590Cu;
        goto label_1c590c;
    }
    ctx->pc = 0x1C5904u;
    {
        const bool branch_taken_0x1c5904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5904u;
        // 0x1c5908: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5904) {
            ctx->pc = 0x1C5918u;
            goto label_1c5918;
        }
    }
    ctx->pc = 0x1C590Cu;
label_1c590c:
    // 0x1c590c: 0xc070e6e  jal         func_1C39B8
label_1c5910:
    if (ctx->pc == 0x1C5910u) {
        ctx->pc = 0x1C5910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C590Cu;
        // 0x1c5910: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5914u;
        goto label_1c5914;
    }
    ctx->pc = 0x1C590Cu;
    SET_GPR_U32(ctx, 31, 0x1C5914u);
    ctx->pc = 0x1C5910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C590Cu;
    // 0x1c5910: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C39B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C39B8u, 0x1C590Cu, 0x1C5914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5914u;
label_1c5914:
    // 0x1c5914: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c5914u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5918:
    // 0x1c5918: 0x5460003f  bnel        $v1, $zero, . + 4 + (0x3F << 2)
label_1c591c:
    if (ctx->pc == 0x1C591Cu) {
        ctx->pc = 0x1C591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5918u;
        // 0x1c591c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5920u;
        goto label_1c5920;
    }
    ctx->pc = 0x1C5918u;
    {
        const bool branch_taken_0x1c5918 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c5918) {
            ctx->pc = 0x1C591Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C5918u;
            // 0x1c591c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C5A18u;
            goto label_1c5a18;
        }
    }
    ctx->pc = 0x1C5920u;
label_1c5920:
    // 0x1c5920: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c5920u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c5924:
    // 0x1c5924: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c5924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c5928:
    // 0x1c5928: 0x24a51de0  addiu       $a1, $a1, 0x1DE0
    ctx->pc = 0x1c5928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7648));
label_1c592c:
    // 0x1c592c: 0xc1ff91c  jal         func_7FE470
label_1c5930:
    if (ctx->pc == 0x1C5930u) {
        ctx->pc = 0x1C5930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C592Cu;
        // 0x1c5930: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5934u;
        goto label_1c5934;
    }
    ctx->pc = 0x1C592Cu;
    SET_GPR_U32(ctx, 31, 0x1C5934u);
    ctx->pc = 0x1C5930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C592Cu;
    // 0x1c5930: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C592Cu, 0x1C5934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5934u;
label_1c5934:
    // 0x1c5934: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c5934u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c5938:
    // 0x1c5938: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
label_1c593c:
    if (ctx->pc == 0x1C593Cu) {
        ctx->pc = 0x1C593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5938u;
        // 0x1c593c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5940u;
        goto label_1c5940;
    }
    ctx->pc = 0x1C5938u;
    {
        const bool branch_taken_0x1c5938 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C593Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5938u;
        // 0x1c593c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5938) {
            ctx->pc = 0x1C5A14u;
            goto label_1c5a14;
        }
    }
    ctx->pc = 0x1C5940u;
label_1c5940:
    // 0x1c5940: 0x10620034  beq         $v1, $v0, . + 4 + (0x34 << 2)
label_1c5944:
    if (ctx->pc == 0x1C5944u) {
        ctx->pc = 0x1C5944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5940u;
        // 0x1c5944: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5948u;
        goto label_1c5948;
    }
    ctx->pc = 0x1C5940u;
    {
        const bool branch_taken_0x1c5940 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C5944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5940u;
        // 0x1c5944: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5940) {
            ctx->pc = 0x1C5A14u;
            goto label_1c5a14;
        }
    }
    ctx->pc = 0x1C5948u;
label_1c5948:
    // 0x1c5948: 0x54620032  bnel        $v1, $v0, . + 4 + (0x32 << 2)
label_1c594c:
    if (ctx->pc == 0x1C594Cu) {
        ctx->pc = 0x1C594Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5948u;
        // 0x1c594c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5950u;
        goto label_1c5950;
    }
    ctx->pc = 0x1C5948u;
    {
        const bool branch_taken_0x1c5948 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c5948) {
            ctx->pc = 0x1C594Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C5948u;
            // 0x1c594c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C5A14u;
            goto label_1c5a14;
        }
    }
    ctx->pc = 0x1C5950u;
label_1c5950:
    // 0x1c5950: 0x10000031  b           . + 4 + (0x31 << 2)
label_1c5954:
    if (ctx->pc == 0x1C5954u) {
        ctx->pc = 0x1C5954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5950u;
        // 0x1c5954: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5958u;
        goto label_1c5958;
    }
    ctx->pc = 0x1C5950u;
    {
        const bool branch_taken_0x1c5950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C5954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5950u;
        // 0x1c5954: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5950) {
            ctx->pc = 0x1C5A18u;
            goto label_1c5a18;
        }
    }
    ctx->pc = 0x1C5958u;
label_1c5958:
    // 0x1c5958: 0x3c024154  lui         $v0, 0x4154
    ctx->pc = 0x1c5958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16724 << 16));
label_1c595c:
    // 0x1c595c: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x1c595cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
label_1c5960:
    // 0x1c5960: 0x10a2002c  beq         $a1, $v0, . + 4 + (0x2C << 2)
label_1c5964:
    if (ctx->pc == 0x1C5964u) {
        ctx->pc = 0x1C5964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5960u;
        // 0x1c5964: 0x3c025941  lui         $v0, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5968u;
        goto label_1c5968;
    }
    ctx->pc = 0x1C5960u;
    {
        const bool branch_taken_0x1c5960 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C5964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5960u;
        // 0x1c5964: 0x3c025941  lui         $v0, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5960) {
            ctx->pc = 0x1C5A14u;
            goto label_1c5a14;
        }
    }
    ctx->pc = 0x1C5968u;
label_1c5968:
    // 0x1c5968: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1c5968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
label_1c596c:
    // 0x1c596c: 0x14a2002a  bne         $a1, $v0, . + 4 + (0x2A << 2)
label_1c5970:
    if (ctx->pc == 0x1C5970u) {
        ctx->pc = 0x1C5970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C596Cu;
        // 0x1c5970: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5974u;
        goto label_1c5974;
    }
    ctx->pc = 0x1C596Cu;
    {
        const bool branch_taken_0x1c596c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C5970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C596Cu;
        // 0x1c5970: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c596c) {
            ctx->pc = 0x1C5A18u;
            goto label_1c5a18;
        }
    }
    ctx->pc = 0x1C5974u;
label_1c5974:
    // 0x1c5974: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1c5974u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
label_1c5978:
    // 0x1c5978: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c5978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1c597c:
    // 0x1c597c: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x1c597cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1c5980:
    // 0x1c5980: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x1c5980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1c5984:
    // 0x1c5984: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c5984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1c5988:
    // 0x1c5988: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_1c598c:
    if (ctx->pc == 0x1C598Cu) {
        ctx->pc = 0x1C598Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5988u;
        // 0x1c598c: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5990u;
        goto label_1c5990;
    }
    ctx->pc = 0x1C5988u;
    {
        const bool branch_taken_0x1c5988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C598Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5988u;
        // 0x1c598c: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5988) {
            ctx->pc = 0x1C59B4u;
            goto label_1c59b4;
        }
    }
    ctx->pc = 0x1C5990u;
label_1c5990:
    // 0x1c5990: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c5990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1c5994:
    // 0x1c5994: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c5994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1c5998:
    // 0x1c5998: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1c5998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_1c599c:
    // 0x1c599c: 0x10c20007  beq         $a2, $v0, . + 4 + (0x7 << 2)
label_1c59a0:
    if (ctx->pc == 0x1C59A0u) {
        ctx->pc = 0x1C59A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C599Cu;
        // 0x1c59a0: 0x3c044449  lui         $a0, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C59A4u;
        goto label_1c59a4;
    }
    ctx->pc = 0x1C599Cu;
    {
        const bool branch_taken_0x1c599c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C59A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C599Cu;
        // 0x1c59a0: 0x3c044449  lui         $a0, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c599c) {
            ctx->pc = 0x1C59BCu;
            goto label_1c59bc;
        }
    }
    ctx->pc = 0x1C59A4u;
label_1c59a4:
    // 0x1c59a4: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1c59a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_1c59a8:
    // 0x1c59a8: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1c59a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_1c59ac:
    // 0x1c59ac: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
label_1c59b0:
    if (ctx->pc == 0x1C59B0u) {
        ctx->pc = 0x1C59B4u;
        goto label_1c59b4;
    }
    ctx->pc = 0x1C59ACu;
    {
        const bool branch_taken_0x1c59ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c59ac) {
            ctx->pc = 0x1C5998u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c5998;
        }
    }
    ctx->pc = 0x1C59B4u;
label_1c59b4:
    // 0x1c59b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c59b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c59b8:
    // 0x1c59b8: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x1c59b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
label_1c59bc:
    // 0x1c59bc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c59bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1c59c0:
    // 0x1c59c0: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x1c59c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1c59c4:
    // 0x1c59c4: 0x34844750  ori         $a0, $a0, 0x4750
    ctx->pc = 0x1c59c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
label_1c59c8:
    // 0x1c59c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c59c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1c59cc:
    // 0x1c59cc: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_1c59d0:
    if (ctx->pc == 0x1C59D0u) {
        ctx->pc = 0x1C59D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C59CCu;
        // 0x1c59d0: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C59D4u;
        goto label_1c59d4;
    }
    ctx->pc = 0x1C59CCu;
    {
        const bool branch_taken_0x1c59cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C59D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C59CCu;
        // 0x1c59d0: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c59cc) {
            ctx->pc = 0x1C59FCu;
            goto label_1c59fc;
        }
    }
    ctx->pc = 0x1C59D4u;
label_1c59d4:
    // 0x1c59d4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c59d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1c59d8:
    // 0x1c59d8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c59d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1c59dc:
    // 0x1c59dc: 0x0  nop
    ctx->pc = 0x1c59dcu;
    // NOP
label_1c59e0:
    // 0x1c59e0: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1c59e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1c59e4:
    // 0x1c59e4: 0x50820006  beql        $a0, $v0, . + 4 + (0x6 << 2)
label_1c59e8:
    if (ctx->pc == 0x1C59E8u) {
        ctx->pc = 0x1C59E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C59E4u;
        // 0x1c59e8: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C59ECu;
        goto label_1c59ec;
    }
    ctx->pc = 0x1C59E4u;
    {
        const bool branch_taken_0x1c59e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c59e4) {
            ctx->pc = 0x1C59E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C59E4u;
            // 0x1c59e8: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C5A00u;
            goto label_1c5a00;
        }
    }
    ctx->pc = 0x1C59ECu;
label_1c59ec:
    // 0x1c59ec: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1c59ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
label_1c59f0:
    // 0x1c59f0: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1c59f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1c59f4:
    // 0x1c59f4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
label_1c59f8:
    if (ctx->pc == 0x1C59F8u) {
        ctx->pc = 0x1C59FCu;
        goto label_1c59fc;
    }
    ctx->pc = 0x1C59F4u;
    {
        const bool branch_taken_0x1c59f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c59f4) {
            ctx->pc = 0x1C59E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c59e0;
        }
    }
    ctx->pc = 0x1C59FCu;
label_1c59fc:
    // 0x1c59fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c59fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c5a00:
    // 0x1c5a00: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x1c5a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
label_1c5a04:
    // 0x1c5a04: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
label_1c5a08:
    if (ctx->pc == 0x1C5A08u) {
        ctx->pc = 0x1C5A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5A04u;
        // 0x1c5a08: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5A0Cu;
        goto label_1c5a0c;
    }
    ctx->pc = 0x1C5A04u;
    {
        const bool branch_taken_0x1c5a04 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C5A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5A04u;
        // 0x1c5a08: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5a04) {
            ctx->pc = 0x1C5A18u;
            goto label_1c5a18;
        }
    }
    ctx->pc = 0x1C5A0Cu;
label_1c5a0c:
    // 0x1c5a0c: 0xc070fc4  jal         func_1C3F10
label_1c5a10:
    if (ctx->pc == 0x1C5A10u) {
        ctx->pc = 0x1C5A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5A0Cu;
        // 0x1c5a10: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5A14u;
        goto label_1c5a14;
    }
    ctx->pc = 0x1C5A0Cu;
    SET_GPR_U32(ctx, 31, 0x1C5A14u);
    ctx->pc = 0x1C5A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5A0Cu;
    // 0x1c5a10: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3F10u, 0x1C5A0Cu, 0x1C5A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5A14u;
label_1c5a14:
    // 0x1c5a14: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1c5a14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1c5a18:
    // 0x1c5a18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c5a18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1c5a1c:
    // 0x1c5a1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c5a1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c5a20:
    // 0x1c5a20: 0x3e00008  jr          $ra
label_1c5a24:
    if (ctx->pc == 0x1C5A24u) {
        ctx->pc = 0x1C5A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5A20u;
        // 0x1c5a24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C5A28u;
        goto label_fallthrough_0x1c5a20;
    }
    ctx->pc = 0x1C5A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5A20u;
        // 0x1c5a24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1c5a20:
    ctx->pc = 0x1C5A28u;
}
