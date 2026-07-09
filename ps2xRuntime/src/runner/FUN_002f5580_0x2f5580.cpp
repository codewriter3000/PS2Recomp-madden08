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

// Function: FUN_002f5580
// Address: 0x2f5580 - 0x2f599c
void FUN_002f5580_0x2f5580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f5580_0x2f5580");
#endif

    switch (ctx->pc) {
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
        default: break;
    }

    ctx->pc = 0x2f5580u;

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
        goto label_fallthrough_0x2f5994;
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
label_fallthrough_0x2f5994:
    ctx->pc = 0x2F599Cu;
}
