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

// Function: FUN_003b52f0
// Address: 0x3b52f0 - 0x3b5748
void FUN_003b52f0_0x3b52f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b52f0_0x3b52f0");
#endif

    switch (ctx->pc) {
        case 0x3b52f0u: goto label_3b52f0;
        case 0x3b52f4u: goto label_3b52f4;
        case 0x3b52f8u: goto label_3b52f8;
        case 0x3b52fcu: goto label_3b52fc;
        case 0x3b5300u: goto label_3b5300;
        case 0x3b5304u: goto label_3b5304;
        case 0x3b5308u: goto label_3b5308;
        case 0x3b530cu: goto label_3b530c;
        case 0x3b5310u: goto label_3b5310;
        case 0x3b5314u: goto label_3b5314;
        case 0x3b5318u: goto label_3b5318;
        case 0x3b531cu: goto label_3b531c;
        case 0x3b5320u: goto label_3b5320;
        case 0x3b5324u: goto label_3b5324;
        case 0x3b5328u: goto label_3b5328;
        case 0x3b532cu: goto label_3b532c;
        case 0x3b5330u: goto label_3b5330;
        case 0x3b5334u: goto label_3b5334;
        case 0x3b5338u: goto label_3b5338;
        case 0x3b533cu: goto label_3b533c;
        case 0x3b5340u: goto label_3b5340;
        case 0x3b5344u: goto label_3b5344;
        case 0x3b5348u: goto label_3b5348;
        case 0x3b534cu: goto label_3b534c;
        case 0x3b5350u: goto label_3b5350;
        case 0x3b5354u: goto label_3b5354;
        case 0x3b5358u: goto label_3b5358;
        case 0x3b535cu: goto label_3b535c;
        case 0x3b5360u: goto label_3b5360;
        case 0x3b5364u: goto label_3b5364;
        case 0x3b5368u: goto label_3b5368;
        case 0x3b536cu: goto label_3b536c;
        case 0x3b5370u: goto label_3b5370;
        case 0x3b5374u: goto label_3b5374;
        case 0x3b5378u: goto label_3b5378;
        case 0x3b537cu: goto label_3b537c;
        case 0x3b5380u: goto label_3b5380;
        case 0x3b5384u: goto label_3b5384;
        case 0x3b5388u: goto label_3b5388;
        case 0x3b538cu: goto label_3b538c;
        case 0x3b5390u: goto label_3b5390;
        case 0x3b5394u: goto label_3b5394;
        case 0x3b5398u: goto label_3b5398;
        case 0x3b539cu: goto label_3b539c;
        case 0x3b53a0u: goto label_3b53a0;
        case 0x3b53a4u: goto label_3b53a4;
        case 0x3b53a8u: goto label_3b53a8;
        case 0x3b53acu: goto label_3b53ac;
        case 0x3b53b0u: goto label_3b53b0;
        case 0x3b53b4u: goto label_3b53b4;
        case 0x3b53b8u: goto label_3b53b8;
        case 0x3b53bcu: goto label_3b53bc;
        case 0x3b53c0u: goto label_3b53c0;
        case 0x3b53c4u: goto label_3b53c4;
        case 0x3b53c8u: goto label_3b53c8;
        case 0x3b53ccu: goto label_3b53cc;
        case 0x3b53d0u: goto label_3b53d0;
        case 0x3b53d4u: goto label_3b53d4;
        case 0x3b53d8u: goto label_3b53d8;
        case 0x3b53dcu: goto label_3b53dc;
        case 0x3b53e0u: goto label_3b53e0;
        case 0x3b53e4u: goto label_3b53e4;
        case 0x3b53e8u: goto label_3b53e8;
        case 0x3b53ecu: goto label_3b53ec;
        case 0x3b53f0u: goto label_3b53f0;
        case 0x3b53f4u: goto label_3b53f4;
        case 0x3b53f8u: goto label_3b53f8;
        case 0x3b53fcu: goto label_3b53fc;
        case 0x3b5400u: goto label_3b5400;
        case 0x3b5404u: goto label_3b5404;
        case 0x3b5408u: goto label_3b5408;
        case 0x3b540cu: goto label_3b540c;
        case 0x3b5410u: goto label_3b5410;
        case 0x3b5414u: goto label_3b5414;
        case 0x3b5418u: goto label_3b5418;
        case 0x3b541cu: goto label_3b541c;
        case 0x3b5420u: goto label_3b5420;
        case 0x3b5424u: goto label_3b5424;
        case 0x3b5428u: goto label_3b5428;
        case 0x3b542cu: goto label_3b542c;
        case 0x3b5430u: goto label_3b5430;
        case 0x3b5434u: goto label_3b5434;
        case 0x3b5438u: goto label_3b5438;
        case 0x3b543cu: goto label_3b543c;
        case 0x3b5440u: goto label_3b5440;
        case 0x3b5444u: goto label_3b5444;
        case 0x3b5448u: goto label_3b5448;
        case 0x3b544cu: goto label_3b544c;
        case 0x3b5450u: goto label_3b5450;
        case 0x3b5454u: goto label_3b5454;
        case 0x3b5458u: goto label_3b5458;
        case 0x3b545cu: goto label_3b545c;
        case 0x3b5460u: goto label_3b5460;
        case 0x3b5464u: goto label_3b5464;
        case 0x3b5468u: goto label_3b5468;
        case 0x3b546cu: goto label_3b546c;
        case 0x3b5470u: goto label_3b5470;
        case 0x3b5474u: goto label_3b5474;
        case 0x3b5478u: goto label_3b5478;
        case 0x3b547cu: goto label_3b547c;
        case 0x3b5480u: goto label_3b5480;
        case 0x3b5484u: goto label_3b5484;
        case 0x3b5488u: goto label_3b5488;
        case 0x3b548cu: goto label_3b548c;
        case 0x3b5490u: goto label_3b5490;
        case 0x3b5494u: goto label_3b5494;
        case 0x3b5498u: goto label_3b5498;
        case 0x3b549cu: goto label_3b549c;
        case 0x3b54a0u: goto label_3b54a0;
        case 0x3b54a4u: goto label_3b54a4;
        case 0x3b54a8u: goto label_3b54a8;
        case 0x3b54acu: goto label_3b54ac;
        case 0x3b54b0u: goto label_3b54b0;
        case 0x3b54b4u: goto label_3b54b4;
        case 0x3b54b8u: goto label_3b54b8;
        case 0x3b54bcu: goto label_3b54bc;
        case 0x3b54c0u: goto label_3b54c0;
        case 0x3b54c4u: goto label_3b54c4;
        case 0x3b54c8u: goto label_3b54c8;
        case 0x3b54ccu: goto label_3b54cc;
        case 0x3b54d0u: goto label_3b54d0;
        case 0x3b54d4u: goto label_3b54d4;
        case 0x3b54d8u: goto label_3b54d8;
        case 0x3b54dcu: goto label_3b54dc;
        case 0x3b54e0u: goto label_3b54e0;
        case 0x3b54e4u: goto label_3b54e4;
        case 0x3b54e8u: goto label_3b54e8;
        case 0x3b54ecu: goto label_3b54ec;
        case 0x3b54f0u: goto label_3b54f0;
        case 0x3b54f4u: goto label_3b54f4;
        case 0x3b54f8u: goto label_3b54f8;
        case 0x3b54fcu: goto label_3b54fc;
        case 0x3b5500u: goto label_3b5500;
        case 0x3b5504u: goto label_3b5504;
        case 0x3b5508u: goto label_3b5508;
        case 0x3b550cu: goto label_3b550c;
        case 0x3b5510u: goto label_3b5510;
        case 0x3b5514u: goto label_3b5514;
        case 0x3b5518u: goto label_3b5518;
        case 0x3b551cu: goto label_3b551c;
        case 0x3b5520u: goto label_3b5520;
        case 0x3b5524u: goto label_3b5524;
        case 0x3b5528u: goto label_3b5528;
        case 0x3b552cu: goto label_3b552c;
        case 0x3b5530u: goto label_3b5530;
        case 0x3b5534u: goto label_3b5534;
        case 0x3b5538u: goto label_3b5538;
        case 0x3b553cu: goto label_3b553c;
        case 0x3b5540u: goto label_3b5540;
        case 0x3b5544u: goto label_3b5544;
        case 0x3b5548u: goto label_3b5548;
        case 0x3b554cu: goto label_3b554c;
        case 0x3b5550u: goto label_3b5550;
        case 0x3b5554u: goto label_3b5554;
        case 0x3b5558u: goto label_3b5558;
        case 0x3b555cu: goto label_3b555c;
        case 0x3b5560u: goto label_3b5560;
        case 0x3b5564u: goto label_3b5564;
        case 0x3b5568u: goto label_3b5568;
        case 0x3b556cu: goto label_3b556c;
        case 0x3b5570u: goto label_3b5570;
        case 0x3b5574u: goto label_3b5574;
        case 0x3b5578u: goto label_3b5578;
        case 0x3b557cu: goto label_3b557c;
        case 0x3b5580u: goto label_3b5580;
        case 0x3b5584u: goto label_3b5584;
        case 0x3b5588u: goto label_3b5588;
        case 0x3b558cu: goto label_3b558c;
        case 0x3b5590u: goto label_3b5590;
        case 0x3b5594u: goto label_3b5594;
        case 0x3b5598u: goto label_3b5598;
        case 0x3b559cu: goto label_3b559c;
        case 0x3b55a0u: goto label_3b55a0;
        case 0x3b55a4u: goto label_3b55a4;
        case 0x3b55a8u: goto label_3b55a8;
        case 0x3b55acu: goto label_3b55ac;
        case 0x3b55b0u: goto label_3b55b0;
        case 0x3b55b4u: goto label_3b55b4;
        case 0x3b55b8u: goto label_3b55b8;
        case 0x3b55bcu: goto label_3b55bc;
        case 0x3b55c0u: goto label_3b55c0;
        case 0x3b55c4u: goto label_3b55c4;
        case 0x3b55c8u: goto label_3b55c8;
        case 0x3b55ccu: goto label_3b55cc;
        case 0x3b55d0u: goto label_3b55d0;
        case 0x3b55d4u: goto label_3b55d4;
        case 0x3b55d8u: goto label_3b55d8;
        case 0x3b55dcu: goto label_3b55dc;
        case 0x3b55e0u: goto label_3b55e0;
        case 0x3b55e4u: goto label_3b55e4;
        case 0x3b55e8u: goto label_3b55e8;
        case 0x3b55ecu: goto label_3b55ec;
        case 0x3b55f0u: goto label_3b55f0;
        case 0x3b55f4u: goto label_3b55f4;
        case 0x3b55f8u: goto label_3b55f8;
        case 0x3b55fcu: goto label_3b55fc;
        case 0x3b5600u: goto label_3b5600;
        case 0x3b5604u: goto label_3b5604;
        case 0x3b5608u: goto label_3b5608;
        case 0x3b560cu: goto label_3b560c;
        case 0x3b5610u: goto label_3b5610;
        case 0x3b5614u: goto label_3b5614;
        case 0x3b5618u: goto label_3b5618;
        case 0x3b561cu: goto label_3b561c;
        case 0x3b5620u: goto label_3b5620;
        case 0x3b5624u: goto label_3b5624;
        case 0x3b5628u: goto label_3b5628;
        case 0x3b562cu: goto label_3b562c;
        case 0x3b5630u: goto label_3b5630;
        case 0x3b5634u: goto label_3b5634;
        case 0x3b5638u: goto label_3b5638;
        case 0x3b563cu: goto label_3b563c;
        case 0x3b5640u: goto label_3b5640;
        case 0x3b5644u: goto label_3b5644;
        case 0x3b5648u: goto label_3b5648;
        case 0x3b564cu: goto label_3b564c;
        case 0x3b5650u: goto label_3b5650;
        case 0x3b5654u: goto label_3b5654;
        case 0x3b5658u: goto label_3b5658;
        case 0x3b565cu: goto label_3b565c;
        case 0x3b5660u: goto label_3b5660;
        case 0x3b5664u: goto label_3b5664;
        case 0x3b5668u: goto label_3b5668;
        case 0x3b566cu: goto label_3b566c;
        case 0x3b5670u: goto label_3b5670;
        case 0x3b5674u: goto label_3b5674;
        case 0x3b5678u: goto label_3b5678;
        case 0x3b567cu: goto label_3b567c;
        case 0x3b5680u: goto label_3b5680;
        case 0x3b5684u: goto label_3b5684;
        case 0x3b5688u: goto label_3b5688;
        case 0x3b568cu: goto label_3b568c;
        case 0x3b5690u: goto label_3b5690;
        case 0x3b5694u: goto label_3b5694;
        case 0x3b5698u: goto label_3b5698;
        case 0x3b569cu: goto label_3b569c;
        case 0x3b56a0u: goto label_3b56a0;
        case 0x3b56a4u: goto label_3b56a4;
        case 0x3b56a8u: goto label_3b56a8;
        case 0x3b56acu: goto label_3b56ac;
        case 0x3b56b0u: goto label_3b56b0;
        case 0x3b56b4u: goto label_3b56b4;
        case 0x3b56b8u: goto label_3b56b8;
        case 0x3b56bcu: goto label_3b56bc;
        case 0x3b56c0u: goto label_3b56c0;
        case 0x3b56c4u: goto label_3b56c4;
        case 0x3b56c8u: goto label_3b56c8;
        case 0x3b56ccu: goto label_3b56cc;
        case 0x3b56d0u: goto label_3b56d0;
        case 0x3b56d4u: goto label_3b56d4;
        case 0x3b56d8u: goto label_3b56d8;
        case 0x3b56dcu: goto label_3b56dc;
        case 0x3b56e0u: goto label_3b56e0;
        case 0x3b56e4u: goto label_3b56e4;
        case 0x3b56e8u: goto label_3b56e8;
        case 0x3b56ecu: goto label_3b56ec;
        case 0x3b56f0u: goto label_3b56f0;
        case 0x3b56f4u: goto label_3b56f4;
        case 0x3b56f8u: goto label_3b56f8;
        case 0x3b56fcu: goto label_3b56fc;
        case 0x3b5700u: goto label_3b5700;
        case 0x3b5704u: goto label_3b5704;
        case 0x3b5708u: goto label_3b5708;
        case 0x3b570cu: goto label_3b570c;
        case 0x3b5710u: goto label_3b5710;
        case 0x3b5714u: goto label_3b5714;
        case 0x3b5718u: goto label_3b5718;
        case 0x3b571cu: goto label_3b571c;
        case 0x3b5720u: goto label_3b5720;
        case 0x3b5724u: goto label_3b5724;
        case 0x3b5728u: goto label_3b5728;
        case 0x3b572cu: goto label_3b572c;
        case 0x3b5730u: goto label_3b5730;
        case 0x3b5734u: goto label_3b5734;
        case 0x3b5738u: goto label_3b5738;
        case 0x3b573cu: goto label_3b573c;
        case 0x3b5740u: goto label_3b5740;
        case 0x3b5744u: goto label_3b5744;
        default: break;
    }

    ctx->pc = 0x3b52f0u;

label_3b52f0:
    // 0x3b52f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3b52f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3b52f4:
    // 0x3b52f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b52f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3b52f8:
    // 0x3b52f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3b52f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3b52fc:
    // 0x3b52fc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b52fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b5300:
    // 0x3b5300: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3b5300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3b5304:
    // 0x3b5304: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b5304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b5308:
    // 0x3b5308: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3b5308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3b530c:
    // 0x3b530c: 0x24421e90  addiu       $v0, $v0, 0x1E90
    ctx->pc = 0x3b530cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7824));
label_3b5310:
    // 0x3b5310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b5310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b5314:
    // 0x3b5314: 0x24631eb0  addiu       $v1, $v1, 0x1EB0
    ctx->pc = 0x3b5314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7856));
label_3b5318:
    // 0x3b5318: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3b5318u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_3b531c:
    // 0x3b531c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3b531cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b5320:
    // 0x3b5320: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3b5320u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_3b5324:
    // 0x3b5324: 0x8f8545cc  lw          $a1, 0x45CC($gp)
    ctx->pc = 0x3b5324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17868)));
label_3b5328:
    // 0x3b5328: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3b5328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b532c:
    // 0x3b532c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3b532cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3b5330:
    // 0x3b5330: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3b5330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3b5334:
    // 0x3b5334: 0x40f809  jalr        $v0
label_3b5338:
    if (ctx->pc == 0x3B5338u) {
        ctx->pc = 0x3B5338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5334u;
        // 0x3b5338: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B533Cu;
        goto label_3b533c;
    }
    ctx->pc = 0x3B5334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B533Cu);
        ctx->pc = 0x3B5338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5334u;
        // 0x3b5338: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5334u, 0x3B533Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B533Cu;
label_3b533c:
    // 0x3b533c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b533cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b5340:
    // 0x3b5340: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3b5340u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3b5344:
    // 0x3b5344: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x3b5344u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3b5348:
    // 0x3b5348: 0xa0f809  jalr        $a1
label_3b534c:
    if (ctx->pc == 0x3B534Cu) {
        ctx->pc = 0x3B534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5348u;
        // 0x3b534c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5350u;
        goto label_3b5350;
    }
    ctx->pc = 0x3B5348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B5350u);
        ctx->pc = 0x3B534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5348u;
        // 0x3b534c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5348u, 0x3B5350u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5350u;
label_3b5350:
    // 0x3b5350: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x3b5350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b5354:
    // 0x3b5354: 0x8e2501b4  lw          $a1, 0x1B4($s1)
    ctx->pc = 0x3b5354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 436)));
label_3b5358:
    // 0x3b5358: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x3b5358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_3b535c:
    // 0x3b535c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3b535cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3b5360:
    // 0x3b5360: 0xc0d740e  jal         func_35D038
label_3b5364:
    if (ctx->pc == 0x3B5364u) {
        ctx->pc = 0x3B5364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5360u;
        // 0x3b5364: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5368u;
        goto label_3b5368;
    }
    ctx->pc = 0x3B5360u;
    SET_GPR_U32(ctx, 31, 0x3B5368u);
    ctx->pc = 0x3B5364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5360u;
    // 0x3b5364: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D038u, 0x3B5360u, 0x3B5368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5368u;
label_3b5368:
    // 0x3b5368: 0xc115ad6  jal         func_456B58
label_3b536c:
    if (ctx->pc == 0x3B536Cu) {
        ctx->pc = 0x3B5370u;
        goto label_3b5370;
    }
    ctx->pc = 0x3B5368u;
    SET_GPR_U32(ctx, 31, 0x3B5370u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3B5368u, 0x3B5370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5370u;
label_3b5370:
    // 0x3b5370: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b5370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b5374:
    // 0x3b5374: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x3b5374u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_3b5378:
    // 0x3b5378: 0x8c6500a4  lw          $a1, 0xA4($v1)
    ctx->pc = 0x3b5378u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_3b537c:
    // 0x3b537c: 0xa0f809  jalr        $a1
label_3b5380:
    if (ctx->pc == 0x3B5380u) {
        ctx->pc = 0x3B5380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B537Cu;
        // 0x3b5380: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5384u;
        goto label_3b5384;
    }
    ctx->pc = 0x3B537Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B5384u);
        ctx->pc = 0x3B5380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B537Cu;
        // 0x3b5380: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B537Cu, 0x3B5384u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5384u;
label_3b5384:
    // 0x3b5384: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b5384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b5388:
    // 0x3b5388: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b5388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b538c:
    // 0x3b538c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b538cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5390:
    // 0x3b5390: 0x8f86455c  lw          $a2, 0x455C($gp)
    ctx->pc = 0x3b5390u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17756)));
label_3b5394:
    // 0x3b5394: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5394u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5398:
    // 0x3b5398: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b539c:
    // 0x3b539c: 0x60f809  jalr        $v1
label_3b53a0:
    if (ctx->pc == 0x3B53A0u) {
        ctx->pc = 0x3B53A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B539Cu;
        // 0x3b53a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B53A4u;
        goto label_3b53a4;
    }
    ctx->pc = 0x3B539Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B53A4u);
        ctx->pc = 0x3B53A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B539Cu;
        // 0x3b53a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B539Cu, 0x3B53A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B53A4u;
label_3b53a4:
    // 0x3b53a4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b53a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b53a8:
    // 0x3b53a8: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b53a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b53ac:
    // 0x3b53ac: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b53acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b53b0:
    // 0x3b53b0: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b53b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b53b4:
    // 0x3b53b4: 0x8f864564  lw          $a2, 0x4564($gp)
    ctx->pc = 0x3b53b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17764)));
label_3b53b8:
    // 0x3b53b8: 0x60f809  jalr        $v1
label_3b53bc:
    if (ctx->pc == 0x3B53BCu) {
        ctx->pc = 0x3B53BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B53B8u;
        // 0x3b53bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B53C0u;
        goto label_3b53c0;
    }
    ctx->pc = 0x3B53B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B53C0u);
        ctx->pc = 0x3B53BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B53B8u;
        // 0x3b53bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B53B8u, 0x3B53C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B53C0u;
label_3b53c0:
    // 0x3b53c0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b53c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b53c4:
    // 0x3b53c4: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b53c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b53c8:
    // 0x3b53c8: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b53c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b53cc:
    // 0x3b53cc: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b53ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b53d0:
    // 0x3b53d0: 0x8f864568  lw          $a2, 0x4568($gp)
    ctx->pc = 0x3b53d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17768)));
label_3b53d4:
    // 0x3b53d4: 0x60f809  jalr        $v1
label_3b53d8:
    if (ctx->pc == 0x3B53D8u) {
        ctx->pc = 0x3B53D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B53D4u;
        // 0x3b53d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B53DCu;
        goto label_3b53dc;
    }
    ctx->pc = 0x3B53D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B53DCu);
        ctx->pc = 0x3B53D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B53D4u;
        // 0x3b53d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B53D4u, 0x3B53DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B53DCu;
label_3b53dc:
    // 0x3b53dc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b53dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b53e0:
    // 0x3b53e0: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b53e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b53e4:
    // 0x3b53e4: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b53e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b53e8:
    // 0x3b53e8: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b53e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b53ec:
    // 0x3b53ec: 0x8f86456c  lw          $a2, 0x456C($gp)
    ctx->pc = 0x3b53ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17772)));
label_3b53f0:
    // 0x3b53f0: 0x60f809  jalr        $v1
label_3b53f4:
    if (ctx->pc == 0x3B53F4u) {
        ctx->pc = 0x3B53F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B53F0u;
        // 0x3b53f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B53F8u;
        goto label_3b53f8;
    }
    ctx->pc = 0x3B53F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B53F8u);
        ctx->pc = 0x3B53F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B53F0u;
        // 0x3b53f4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B53F0u, 0x3B53F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B53F8u;
label_3b53f8:
    // 0x3b53f8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b53f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b53fc:
    // 0x3b53fc: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b53fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b5400:
    // 0x3b5400: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5400u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5404:
    // 0x3b5404: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5408:
    // 0x3b5408: 0x8f864570  lw          $a2, 0x4570($gp)
    ctx->pc = 0x3b5408u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17776)));
label_3b540c:
    // 0x3b540c: 0x60f809  jalr        $v1
label_3b5410:
    if (ctx->pc == 0x3B5410u) {
        ctx->pc = 0x3B5410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B540Cu;
        // 0x3b5410: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5414u;
        goto label_3b5414;
    }
    ctx->pc = 0x3B540Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5414u);
        ctx->pc = 0x3B5410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B540Cu;
        // 0x3b5410: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B540Cu, 0x3B5414u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5414u;
label_3b5414:
    // 0x3b5414: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5418:
    // 0x3b5418: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b5418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b541c:
    // 0x3b541c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b541cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5420:
    // 0x3b5420: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5424:
    // 0x3b5424: 0x8f864574  lw          $a2, 0x4574($gp)
    ctx->pc = 0x3b5424u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17780)));
label_3b5428:
    // 0x3b5428: 0x60f809  jalr        $v1
label_3b542c:
    if (ctx->pc == 0x3B542Cu) {
        ctx->pc = 0x3B542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5428u;
        // 0x3b542c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5430u;
        goto label_3b5430;
    }
    ctx->pc = 0x3B5428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5430u);
        ctx->pc = 0x3B542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5428u;
        // 0x3b542c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5428u, 0x3B5430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5430u;
label_3b5430:
    // 0x3b5430: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5434:
    // 0x3b5434: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b5434u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b5438:
    // 0x3b5438: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5438u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b543c:
    // 0x3b543c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b543cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5440:
    // 0x3b5440: 0x8f864578  lw          $a2, 0x4578($gp)
    ctx->pc = 0x3b5440u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17784)));
label_3b5444:
    // 0x3b5444: 0x60f809  jalr        $v1
label_3b5448:
    if (ctx->pc == 0x3B5448u) {
        ctx->pc = 0x3B5448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5444u;
        // 0x3b5448: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B544Cu;
        goto label_3b544c;
    }
    ctx->pc = 0x3B5444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B544Cu);
        ctx->pc = 0x3B5448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5444u;
        // 0x3b5448: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5444u, 0x3B544Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B544Cu;
label_3b544c:
    // 0x3b544c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b544cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5450:
    // 0x3b5450: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b5450u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b5454:
    // 0x3b5454: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5454u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5458:
    // 0x3b5458: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b545c:
    // 0x3b545c: 0x8f86457c  lw          $a2, 0x457C($gp)
    ctx->pc = 0x3b545cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17788)));
label_3b5460:
    // 0x3b5460: 0x60f809  jalr        $v1
label_3b5464:
    if (ctx->pc == 0x3B5464u) {
        ctx->pc = 0x3B5464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5460u;
        // 0x3b5464: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5468u;
        goto label_3b5468;
    }
    ctx->pc = 0x3B5460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5468u);
        ctx->pc = 0x3B5464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5460u;
        // 0x3b5464: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5460u, 0x3B5468u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5468u;
label_3b5468:
    // 0x3b5468: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b546c:
    // 0x3b546c: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b546cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b5470:
    // 0x3b5470: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5470u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5474:
    // 0x3b5474: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5478:
    // 0x3b5478: 0x8f864580  lw          $a2, 0x4580($gp)
    ctx->pc = 0x3b5478u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17792)));
label_3b547c:
    // 0x3b547c: 0x60f809  jalr        $v1
label_3b5480:
    if (ctx->pc == 0x3B5480u) {
        ctx->pc = 0x3B5480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B547Cu;
        // 0x3b5480: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5484u;
        goto label_3b5484;
    }
    ctx->pc = 0x3B547Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5484u);
        ctx->pc = 0x3B5480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B547Cu;
        // 0x3b5480: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B547Cu, 0x3B5484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5484u;
label_3b5484:
    // 0x3b5484: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5488:
    // 0x3b5488: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b5488u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b548c:
    // 0x3b548c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b548cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5490:
    // 0x3b5490: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5494:
    // 0x3b5494: 0x8f864590  lw          $a2, 0x4590($gp)
    ctx->pc = 0x3b5494u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17808)));
label_3b5498:
    // 0x3b5498: 0x60f809  jalr        $v1
label_3b549c:
    if (ctx->pc == 0x3B549Cu) {
        ctx->pc = 0x3B549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5498u;
        // 0x3b549c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B54A0u;
        goto label_3b54a0;
    }
    ctx->pc = 0x3B5498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B54A0u);
        ctx->pc = 0x3B549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5498u;
        // 0x3b549c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5498u, 0x3B54A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B54A0u;
label_3b54a0:
    // 0x3b54a0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b54a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b54a4:
    // 0x3b54a4: 0x8f854550  lw          $a1, 0x4550($gp)
    ctx->pc = 0x3b54a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17744)));
label_3b54a8:
    // 0x3b54a8: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b54a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b54ac:
    // 0x3b54ac: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b54acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b54b0:
    // 0x3b54b0: 0x8f864594  lw          $a2, 0x4594($gp)
    ctx->pc = 0x3b54b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17812)));
label_3b54b4:
    // 0x3b54b4: 0x60f809  jalr        $v1
label_3b54b8:
    if (ctx->pc == 0x3B54B8u) {
        ctx->pc = 0x3B54B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B54B4u;
        // 0x3b54b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B54BCu;
        goto label_3b54bc;
    }
    ctx->pc = 0x3B54B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B54BCu);
        ctx->pc = 0x3B54B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B54B4u;
        // 0x3b54b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B54B4u, 0x3B54BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B54BCu;
label_3b54bc:
    // 0x3b54bc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b54bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b54c0:
    // 0x3b54c0: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b54c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b54c4:
    // 0x3b54c4: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b54c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b54c8:
    // 0x3b54c8: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b54c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b54cc:
    // 0x3b54cc: 0x8f864598  lw          $a2, 0x4598($gp)
    ctx->pc = 0x3b54ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17816)));
label_3b54d0:
    // 0x3b54d0: 0x60f809  jalr        $v1
label_3b54d4:
    if (ctx->pc == 0x3B54D4u) {
        ctx->pc = 0x3B54D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B54D0u;
        // 0x3b54d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B54D8u;
        goto label_3b54d8;
    }
    ctx->pc = 0x3B54D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B54D8u);
        ctx->pc = 0x3B54D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B54D0u;
        // 0x3b54d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B54D0u, 0x3B54D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B54D8u;
label_3b54d8:
    // 0x3b54d8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b54d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b54dc:
    // 0x3b54dc: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b54dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b54e0:
    // 0x3b54e0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b54e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b54e4:
    // 0x3b54e4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b54e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b54e8:
    // 0x3b54e8: 0x8f864564  lw          $a2, 0x4564($gp)
    ctx->pc = 0x3b54e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17764)));
label_3b54ec:
    // 0x3b54ec: 0x60f809  jalr        $v1
label_3b54f0:
    if (ctx->pc == 0x3B54F0u) {
        ctx->pc = 0x3B54F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B54ECu;
        // 0x3b54f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B54F4u;
        goto label_3b54f4;
    }
    ctx->pc = 0x3B54ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B54F4u);
        ctx->pc = 0x3B54F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B54ECu;
        // 0x3b54f0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B54ECu, 0x3B54F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B54F4u;
label_3b54f4:
    // 0x3b54f4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b54f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b54f8:
    // 0x3b54f8: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b54f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b54fc:
    // 0x3b54fc: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b54fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5500:
    // 0x3b5500: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5504:
    // 0x3b5504: 0x8f86459c  lw          $a2, 0x459C($gp)
    ctx->pc = 0x3b5504u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17820)));
label_3b5508:
    // 0x3b5508: 0x60f809  jalr        $v1
label_3b550c:
    if (ctx->pc == 0x3B550Cu) {
        ctx->pc = 0x3B550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5508u;
        // 0x3b550c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5510u;
        goto label_3b5510;
    }
    ctx->pc = 0x3B5508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5510u);
        ctx->pc = 0x3B550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5508u;
        // 0x3b550c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5508u, 0x3B5510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5510u;
label_3b5510:
    // 0x3b5510: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5514:
    // 0x3b5514: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b5514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b5518:
    // 0x3b5518: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5518u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b551c:
    // 0x3b551c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b551cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5520:
    // 0x3b5520: 0x8f8645a0  lw          $a2, 0x45A0($gp)
    ctx->pc = 0x3b5520u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17824)));
label_3b5524:
    // 0x3b5524: 0x60f809  jalr        $v1
label_3b5528:
    if (ctx->pc == 0x3B5528u) {
        ctx->pc = 0x3B5528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5524u;
        // 0x3b5528: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B552Cu;
        goto label_3b552c;
    }
    ctx->pc = 0x3B5524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B552Cu);
        ctx->pc = 0x3B5528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5524u;
        // 0x3b5528: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5524u, 0x3B552Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B552Cu;
label_3b552c:
    // 0x3b552c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b552cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5530:
    // 0x3b5530: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b5530u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b5534:
    // 0x3b5534: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5534u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5538:
    // 0x3b5538: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5538u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b553c:
    // 0x3b553c: 0x8f8645a4  lw          $a2, 0x45A4($gp)
    ctx->pc = 0x3b553cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17828)));
label_3b5540:
    // 0x3b5540: 0x60f809  jalr        $v1
label_3b5544:
    if (ctx->pc == 0x3B5544u) {
        ctx->pc = 0x3B5544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5540u;
        // 0x3b5544: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5548u;
        goto label_3b5548;
    }
    ctx->pc = 0x3B5540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5548u);
        ctx->pc = 0x3B5544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5540u;
        // 0x3b5544: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5540u, 0x3B5548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5548u;
label_3b5548:
    // 0x3b5548: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b554c:
    // 0x3b554c: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b554cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b5550:
    // 0x3b5550: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5550u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5554:
    // 0x3b5554: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5558:
    // 0x3b5558: 0x8f8645a8  lw          $a2, 0x45A8($gp)
    ctx->pc = 0x3b5558u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17832)));
label_3b555c:
    // 0x3b555c: 0x60f809  jalr        $v1
label_3b5560:
    if (ctx->pc == 0x3B5560u) {
        ctx->pc = 0x3B5560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B555Cu;
        // 0x3b5560: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5564u;
        goto label_3b5564;
    }
    ctx->pc = 0x3B555Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5564u);
        ctx->pc = 0x3B5560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B555Cu;
        // 0x3b5560: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B555Cu, 0x3B5564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5564u;
label_3b5564:
    // 0x3b5564: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5568:
    // 0x3b5568: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b5568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b556c:
    // 0x3b556c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b556cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5570:
    // 0x3b5570: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5574:
    // 0x3b5574: 0x8f8645ac  lw          $a2, 0x45AC($gp)
    ctx->pc = 0x3b5574u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17836)));
label_3b5578:
    // 0x3b5578: 0x60f809  jalr        $v1
label_3b557c:
    if (ctx->pc == 0x3B557Cu) {
        ctx->pc = 0x3B557Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5578u;
        // 0x3b557c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5580u;
        goto label_3b5580;
    }
    ctx->pc = 0x3B5578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5580u);
        ctx->pc = 0x3B557Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5578u;
        // 0x3b557c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5578u, 0x3B5580u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5580u;
label_3b5580:
    // 0x3b5580: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5584:
    // 0x3b5584: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b5584u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b5588:
    // 0x3b5588: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5588u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b558c:
    // 0x3b558c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b558cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5590:
    // 0x3b5590: 0x8f8645b0  lw          $a2, 0x45B0($gp)
    ctx->pc = 0x3b5590u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17840)));
label_3b5594:
    // 0x3b5594: 0x60f809  jalr        $v1
label_3b5598:
    if (ctx->pc == 0x3B5598u) {
        ctx->pc = 0x3B5598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5594u;
        // 0x3b5598: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B559Cu;
        goto label_3b559c;
    }
    ctx->pc = 0x3B5594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B559Cu);
        ctx->pc = 0x3B5598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5594u;
        // 0x3b5598: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5594u, 0x3B559Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B559Cu;
label_3b559c:
    // 0x3b559c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b559cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b55a0:
    // 0x3b55a0: 0x8f854554  lw          $a1, 0x4554($gp)
    ctx->pc = 0x3b55a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17748)));
label_3b55a4:
    // 0x3b55a4: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b55a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b55a8:
    // 0x3b55a8: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b55a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b55ac:
    // 0x3b55ac: 0x8f8645b4  lw          $a2, 0x45B4($gp)
    ctx->pc = 0x3b55acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17844)));
label_3b55b0:
    // 0x3b55b0: 0x60f809  jalr        $v1
label_3b55b4:
    if (ctx->pc == 0x3B55B4u) {
        ctx->pc = 0x3B55B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B55B0u;
        // 0x3b55b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B55B8u;
        goto label_3b55b8;
    }
    ctx->pc = 0x3B55B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B55B8u);
        ctx->pc = 0x3B55B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B55B0u;
        // 0x3b55b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B55B0u, 0x3B55B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B55B8u;
label_3b55b8:
    // 0x3b55b8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b55b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b55bc:
    // 0x3b55bc: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b55bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b55c0:
    // 0x3b55c0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b55c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b55c4:
    // 0x3b55c4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b55c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b55c8:
    // 0x3b55c8: 0x8f864560  lw          $a2, 0x4560($gp)
    ctx->pc = 0x3b55c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17760)));
label_3b55cc:
    // 0x3b55cc: 0x60f809  jalr        $v1
label_3b55d0:
    if (ctx->pc == 0x3B55D0u) {
        ctx->pc = 0x3B55D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B55CCu;
        // 0x3b55d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B55D4u;
        goto label_3b55d4;
    }
    ctx->pc = 0x3B55CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B55D4u);
        ctx->pc = 0x3B55D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B55CCu;
        // 0x3b55d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B55CCu, 0x3B55D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B55D4u;
label_3b55d4:
    // 0x3b55d4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b55d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b55d8:
    // 0x3b55d8: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b55d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b55dc:
    // 0x3b55dc: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b55dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b55e0:
    // 0x3b55e0: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b55e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b55e4:
    // 0x3b55e4: 0x8f864564  lw          $a2, 0x4564($gp)
    ctx->pc = 0x3b55e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17764)));
label_3b55e8:
    // 0x3b55e8: 0x60f809  jalr        $v1
label_3b55ec:
    if (ctx->pc == 0x3B55ECu) {
        ctx->pc = 0x3B55ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B55E8u;
        // 0x3b55ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B55F0u;
        goto label_3b55f0;
    }
    ctx->pc = 0x3B55E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B55F0u);
        ctx->pc = 0x3B55ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B55E8u;
        // 0x3b55ec: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B55E8u, 0x3B55F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B55F0u;
label_3b55f0:
    // 0x3b55f0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b55f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b55f4:
    // 0x3b55f4: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b55f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b55f8:
    // 0x3b55f8: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b55f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b55fc:
    // 0x3b55fc: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b55fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5600:
    // 0x3b5600: 0x8f864568  lw          $a2, 0x4568($gp)
    ctx->pc = 0x3b5600u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17768)));
label_3b5604:
    // 0x3b5604: 0x60f809  jalr        $v1
label_3b5608:
    if (ctx->pc == 0x3B5608u) {
        ctx->pc = 0x3B5608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5604u;
        // 0x3b5608: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B560Cu;
        goto label_3b560c;
    }
    ctx->pc = 0x3B5604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B560Cu);
        ctx->pc = 0x3B5608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5604u;
        // 0x3b5608: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5604u, 0x3B560Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B560Cu;
label_3b560c:
    // 0x3b560c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b560cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5610:
    // 0x3b5610: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b5610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b5614:
    // 0x3b5614: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5614u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5618:
    // 0x3b5618: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b561c:
    // 0x3b561c: 0x8f86456c  lw          $a2, 0x456C($gp)
    ctx->pc = 0x3b561cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17772)));
label_3b5620:
    // 0x3b5620: 0x60f809  jalr        $v1
label_3b5624:
    if (ctx->pc == 0x3B5624u) {
        ctx->pc = 0x3B5624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5620u;
        // 0x3b5624: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5628u;
        goto label_3b5628;
    }
    ctx->pc = 0x3B5620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5628u);
        ctx->pc = 0x3B5624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5620u;
        // 0x3b5624: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5620u, 0x3B5628u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5628u;
label_3b5628:
    // 0x3b5628: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b562c:
    // 0x3b562c: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b562cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b5630:
    // 0x3b5630: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5630u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5634:
    // 0x3b5634: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5638:
    // 0x3b5638: 0x8f864574  lw          $a2, 0x4574($gp)
    ctx->pc = 0x3b5638u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17780)));
label_3b563c:
    // 0x3b563c: 0x60f809  jalr        $v1
label_3b5640:
    if (ctx->pc == 0x3B5640u) {
        ctx->pc = 0x3B5640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B563Cu;
        // 0x3b5640: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5644u;
        goto label_3b5644;
    }
    ctx->pc = 0x3B563Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5644u);
        ctx->pc = 0x3B5640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B563Cu;
        // 0x3b5640: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B563Cu, 0x3B5644u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5644u;
label_3b5644:
    // 0x3b5644: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5648:
    // 0x3b5648: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b5648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b564c:
    // 0x3b564c: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b564cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5650:
    // 0x3b5650: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5654:
    // 0x3b5654: 0x8f864578  lw          $a2, 0x4578($gp)
    ctx->pc = 0x3b5654u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17784)));
label_3b5658:
    // 0x3b5658: 0x60f809  jalr        $v1
label_3b565c:
    if (ctx->pc == 0x3B565Cu) {
        ctx->pc = 0x3B565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5658u;
        // 0x3b565c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5660u;
        goto label_3b5660;
    }
    ctx->pc = 0x3B5658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5660u);
        ctx->pc = 0x3B565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5658u;
        // 0x3b565c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5658u, 0x3B5660u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5660u;
label_3b5660:
    // 0x3b5660: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5664:
    // 0x3b5664: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b5664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b5668:
    // 0x3b5668: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5668u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b566c:
    // 0x3b566c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b566cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b5670:
    // 0x3b5670: 0x8f86457c  lw          $a2, 0x457C($gp)
    ctx->pc = 0x3b5670u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17788)));
label_3b5674:
    // 0x3b5674: 0x60f809  jalr        $v1
label_3b5678:
    if (ctx->pc == 0x3B5678u) {
        ctx->pc = 0x3B5678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5674u;
        // 0x3b5678: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B567Cu;
        goto label_3b567c;
    }
    ctx->pc = 0x3B5674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B567Cu);
        ctx->pc = 0x3B5678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5674u;
        // 0x3b5678: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5674u, 0x3B567Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B567Cu;
label_3b567c:
    // 0x3b567c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b567cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b5680:
    // 0x3b5680: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b5680u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b5684:
    // 0x3b5684: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b5684u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b5688:
    // 0x3b5688: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b5688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b568c:
    // 0x3b568c: 0x8f864590  lw          $a2, 0x4590($gp)
    ctx->pc = 0x3b568cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17808)));
label_3b5690:
    // 0x3b5690: 0x60f809  jalr        $v1
label_3b5694:
    if (ctx->pc == 0x3B5694u) {
        ctx->pc = 0x3B5694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5690u;
        // 0x3b5694: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5698u;
        goto label_3b5698;
    }
    ctx->pc = 0x3B5690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B5698u);
        ctx->pc = 0x3B5694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5690u;
        // 0x3b5694: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5690u, 0x3B5698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B5698u;
label_3b5698:
    // 0x3b5698: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3b5698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3b569c:
    // 0x3b569c: 0x8f854558  lw          $a1, 0x4558($gp)
    ctx->pc = 0x3b569cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17752)));
label_3b56a0:
    // 0x3b56a0: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x3b56a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_3b56a4:
    // 0x3b56a4: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x3b56a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_3b56a8:
    // 0x3b56a8: 0x8f8645b8  lw          $a2, 0x45B8($gp)
    ctx->pc = 0x3b56a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17848)));
label_3b56ac:
    // 0x3b56ac: 0x60f809  jalr        $v1
label_3b56b0:
    if (ctx->pc == 0x3B56B0u) {
        ctx->pc = 0x3B56B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B56ACu;
        // 0x3b56b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B56B4u;
        goto label_3b56b4;
    }
    ctx->pc = 0x3B56ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B56B4u);
        ctx->pc = 0x3B56B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B56ACu;
        // 0x3b56b0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B56ACu, 0x3B56B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B56B4u;
label_3b56b4:
    // 0x3b56b4: 0x8e2401b4  lw          $a0, 0x1B4($s1)
    ctx->pc = 0x3b56b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 436)));
label_3b56b8:
    // 0x3b56b8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3b56bc:
    if (ctx->pc == 0x3B56BCu) {
        ctx->pc = 0x3B56BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B56B8u;
        // 0x3b56bc: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B56C0u;
        goto label_3b56c0;
    }
    ctx->pc = 0x3B56B8u;
    {
        const bool branch_taken_0x3b56b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b56b8) {
            ctx->pc = 0x3B56BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B56B8u;
            // 0x3b56bc: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B56CCu;
            goto label_3b56cc;
        }
    }
    ctx->pc = 0x3B56C0u;
label_3b56c0:
    // 0x3b56c0: 0xc115d3c  jal         func_4574F0
label_3b56c4:
    if (ctx->pc == 0x3B56C4u) {
        ctx->pc = 0x3B56C8u;
        goto label_3b56c8;
    }
    ctx->pc = 0x3B56C0u;
    SET_GPR_U32(ctx, 31, 0x3B56C8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B56C0u, 0x3B56C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B56C8u;
label_3b56c8:
    // 0x3b56c8: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x3b56c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3b56cc:
    // 0x3b56cc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3b56d0:
    if (ctx->pc == 0x3B56D0u) {
        ctx->pc = 0x3B56D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B56CCu;
        // 0x3b56d0: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B56D4u;
        goto label_3b56d4;
    }
    ctx->pc = 0x3B56CCu;
    {
        const bool branch_taken_0x3b56cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b56cc) {
            ctx->pc = 0x3B56D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B56CCu;
            // 0x3b56d0: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B56E0u;
            goto label_3b56e0;
        }
    }
    ctx->pc = 0x3B56D4u;
label_3b56d4:
    // 0x3b56d4: 0xc115d3c  jal         func_4574F0
label_3b56d8:
    if (ctx->pc == 0x3B56D8u) {
        ctx->pc = 0x3B56DCu;
        goto label_3b56dc;
    }
    ctx->pc = 0x3B56D4u;
    SET_GPR_U32(ctx, 31, 0x3B56DCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B56D4u, 0x3B56DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B56DCu;
label_3b56dc:
    // 0x3b56dc: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3b56dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3b56e0:
    // 0x3b56e0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3b56e4:
    if (ctx->pc == 0x3B56E4u) {
        ctx->pc = 0x3B56E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B56E0u;
        // 0x3b56e4: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B56E8u;
        goto label_3b56e8;
    }
    ctx->pc = 0x3B56E0u;
    {
        const bool branch_taken_0x3b56e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b56e0) {
            ctx->pc = 0x3B56E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B56E0u;
            // 0x3b56e4: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B56F4u;
            goto label_3b56f4;
        }
    }
    ctx->pc = 0x3B56E8u;
label_3b56e8:
    // 0x3b56e8: 0xc115d3c  jal         func_4574F0
label_3b56ec:
    if (ctx->pc == 0x3B56ECu) {
        ctx->pc = 0x3B56F0u;
        goto label_3b56f0;
    }
    ctx->pc = 0x3B56E8u;
    SET_GPR_U32(ctx, 31, 0x3B56F0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B56E8u, 0x3B56F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B56F0u;
label_3b56f0:
    // 0x3b56f0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x3b56f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3b56f4:
    // 0x3b56f4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3b56f8:
    if (ctx->pc == 0x3B56F8u) {
        ctx->pc = 0x3B56F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B56F4u;
        // 0x3b56f8: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B56FCu;
        goto label_3b56fc;
    }
    ctx->pc = 0x3B56F4u;
    {
        const bool branch_taken_0x3b56f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b56f4) {
            ctx->pc = 0x3B56F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B56F4u;
            // 0x3b56f8: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B5708u;
            goto label_3b5708;
        }
    }
    ctx->pc = 0x3B56FCu;
label_3b56fc:
    // 0x3b56fc: 0xc115d3c  jal         func_4574F0
label_3b5700:
    if (ctx->pc == 0x3B5700u) {
        ctx->pc = 0x3B5704u;
        goto label_3b5704;
    }
    ctx->pc = 0x3B56FCu;
    SET_GPR_U32(ctx, 31, 0x3B5704u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3B56FCu, 0x3B5704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5704u;
label_3b5704:
    // 0x3b5704: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3b5704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3b5708:
    // 0x3b5708: 0xc0d89ec  jal         func_3627B0
label_3b570c:
    if (ctx->pc == 0x3B570Cu) {
        ctx->pc = 0x3B570Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5708u;
        // 0x3b570c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5710u;
        goto label_3b5710;
    }
    ctx->pc = 0x3B5708u;
    SET_GPR_U32(ctx, 31, 0x3B5710u);
    ctx->pc = 0x3B570Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5708u;
    // 0x3b570c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627B0u, 0x3B5708u, 0x3B5710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5710u;
label_3b5710:
    // 0x3b5710: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b5710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b5714:
    // 0x3b5714: 0xc115cda  jal         func_457368
label_3b5718:
    if (ctx->pc == 0x3B5718u) {
        ctx->pc = 0x3B5718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5714u;
        // 0x3b5718: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B571Cu;
        goto label_3b571c;
    }
    ctx->pc = 0x3B5714u;
    SET_GPR_U32(ctx, 31, 0x3B571Cu);
    ctx->pc = 0x3B5718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5714u;
    // 0x3b5718: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3B5714u, 0x3B571Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B571Cu;
label_3b571c:
    // 0x3b571c: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3b571cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_3b5720:
    // 0x3b5720: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3b5724:
    if (ctx->pc == 0x3B5724u) {
        ctx->pc = 0x3B5724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5720u;
        // 0x3b5724: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5728u;
        goto label_3b5728;
    }
    ctx->pc = 0x3B5720u;
    {
        const bool branch_taken_0x3b5720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B5724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5720u;
        // 0x3b5724: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b5720) {
            ctx->pc = 0x3B5734u;
            goto label_3b5734;
        }
    }
    ctx->pc = 0x3B5728u;
label_3b5728:
    // 0x3b5728: 0xc115cfa  jal         func_4573E8
label_3b572c:
    if (ctx->pc == 0x3B572Cu) {
        ctx->pc = 0x3B572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5728u;
        // 0x3b572c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5730u;
        goto label_3b5730;
    }
    ctx->pc = 0x3B5728u;
    SET_GPR_U32(ctx, 31, 0x3B5730u);
    ctx->pc = 0x3B572Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B5728u;
    // 0x3b572c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B5728u, 0x3B5730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5730u;
label_3b5730:
    // 0x3b5730: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3b5730u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3b5734:
    // 0x3b5734: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3b5734u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b5738:
    // 0x3b5738: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3b5738u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b573c:
    // 0x3b573c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b573cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b5740:
    // 0x3b5740: 0x3e00008  jr          $ra
label_3b5744:
    if (ctx->pc == 0x3B5744u) {
        ctx->pc = 0x3B5744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5740u;
        // 0x3b5744: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B5748u;
        goto label_fallthrough_0x3b5740;
    }
    ctx->pc = 0x3B5740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B5744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5740u;
        // 0x3b5744: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b5740:
    ctx->pc = 0x3B5748u;
}
