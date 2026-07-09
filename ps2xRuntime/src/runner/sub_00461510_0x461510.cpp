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

// Function: sub_00461510
// Address: 0x461510 - 0x461788
void sub_00461510_0x461510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00461510_0x461510");
#endif

    switch (ctx->pc) {
        case 0x461510u: goto label_461510;
        case 0x461514u: goto label_461514;
        case 0x461518u: goto label_461518;
        case 0x46151cu: goto label_46151c;
        case 0x461520u: goto label_461520;
        case 0x461524u: goto label_461524;
        case 0x461528u: goto label_461528;
        case 0x46152cu: goto label_46152c;
        case 0x461530u: goto label_461530;
        case 0x461534u: goto label_461534;
        case 0x461538u: goto label_461538;
        case 0x46153cu: goto label_46153c;
        case 0x461540u: goto label_461540;
        case 0x461544u: goto label_461544;
        case 0x461548u: goto label_461548;
        case 0x46154cu: goto label_46154c;
        case 0x461550u: goto label_461550;
        case 0x461554u: goto label_461554;
        case 0x461558u: goto label_461558;
        case 0x46155cu: goto label_46155c;
        case 0x461560u: goto label_461560;
        case 0x461564u: goto label_461564;
        case 0x461568u: goto label_461568;
        case 0x46156cu: goto label_46156c;
        case 0x461570u: goto label_461570;
        case 0x461574u: goto label_461574;
        case 0x461578u: goto label_461578;
        case 0x46157cu: goto label_46157c;
        case 0x461580u: goto label_461580;
        case 0x461584u: goto label_461584;
        case 0x461588u: goto label_461588;
        case 0x46158cu: goto label_46158c;
        case 0x461590u: goto label_461590;
        case 0x461594u: goto label_461594;
        case 0x461598u: goto label_461598;
        case 0x46159cu: goto label_46159c;
        case 0x4615a0u: goto label_4615a0;
        case 0x4615a4u: goto label_4615a4;
        case 0x4615a8u: goto label_4615a8;
        case 0x4615acu: goto label_4615ac;
        case 0x4615b0u: goto label_4615b0;
        case 0x4615b4u: goto label_4615b4;
        case 0x4615b8u: goto label_4615b8;
        case 0x4615bcu: goto label_4615bc;
        case 0x4615c0u: goto label_4615c0;
        case 0x4615c4u: goto label_4615c4;
        case 0x4615c8u: goto label_4615c8;
        case 0x4615ccu: goto label_4615cc;
        case 0x4615d0u: goto label_4615d0;
        case 0x4615d4u: goto label_4615d4;
        case 0x4615d8u: goto label_4615d8;
        case 0x4615dcu: goto label_4615dc;
        case 0x4615e0u: goto label_4615e0;
        case 0x4615e4u: goto label_4615e4;
        case 0x4615e8u: goto label_4615e8;
        case 0x4615ecu: goto label_4615ec;
        case 0x4615f0u: goto label_4615f0;
        case 0x4615f4u: goto label_4615f4;
        case 0x4615f8u: goto label_4615f8;
        case 0x4615fcu: goto label_4615fc;
        case 0x461600u: goto label_461600;
        case 0x461604u: goto label_461604;
        case 0x461608u: goto label_461608;
        case 0x46160cu: goto label_46160c;
        case 0x461610u: goto label_461610;
        case 0x461614u: goto label_461614;
        case 0x461618u: goto label_461618;
        case 0x46161cu: goto label_46161c;
        case 0x461620u: goto label_461620;
        case 0x461624u: goto label_461624;
        case 0x461628u: goto label_461628;
        case 0x46162cu: goto label_46162c;
        case 0x461630u: goto label_461630;
        case 0x461634u: goto label_461634;
        case 0x461638u: goto label_461638;
        case 0x46163cu: goto label_46163c;
        case 0x461640u: goto label_461640;
        case 0x461644u: goto label_461644;
        case 0x461648u: goto label_461648;
        case 0x46164cu: goto label_46164c;
        case 0x461650u: goto label_461650;
        case 0x461654u: goto label_461654;
        case 0x461658u: goto label_461658;
        case 0x46165cu: goto label_46165c;
        case 0x461660u: goto label_461660;
        case 0x461664u: goto label_461664;
        case 0x461668u: goto label_461668;
        case 0x46166cu: goto label_46166c;
        case 0x461670u: goto label_461670;
        case 0x461674u: goto label_461674;
        case 0x461678u: goto label_461678;
        case 0x46167cu: goto label_46167c;
        case 0x461680u: goto label_461680;
        case 0x461684u: goto label_461684;
        case 0x461688u: goto label_461688;
        case 0x46168cu: goto label_46168c;
        case 0x461690u: goto label_461690;
        case 0x461694u: goto label_461694;
        case 0x461698u: goto label_461698;
        case 0x46169cu: goto label_46169c;
        case 0x4616a0u: goto label_4616a0;
        case 0x4616a4u: goto label_4616a4;
        case 0x4616a8u: goto label_4616a8;
        case 0x4616acu: goto label_4616ac;
        case 0x4616b0u: goto label_4616b0;
        case 0x4616b4u: goto label_4616b4;
        case 0x4616b8u: goto label_4616b8;
        case 0x4616bcu: goto label_4616bc;
        case 0x4616c0u: goto label_4616c0;
        case 0x4616c4u: goto label_4616c4;
        case 0x4616c8u: goto label_4616c8;
        case 0x4616ccu: goto label_4616cc;
        case 0x4616d0u: goto label_4616d0;
        case 0x4616d4u: goto label_4616d4;
        case 0x4616d8u: goto label_4616d8;
        case 0x4616dcu: goto label_4616dc;
        case 0x4616e0u: goto label_4616e0;
        case 0x4616e4u: goto label_4616e4;
        case 0x4616e8u: goto label_4616e8;
        case 0x4616ecu: goto label_4616ec;
        case 0x4616f0u: goto label_4616f0;
        case 0x4616f4u: goto label_4616f4;
        case 0x4616f8u: goto label_4616f8;
        case 0x4616fcu: goto label_4616fc;
        case 0x461700u: goto label_461700;
        case 0x461704u: goto label_461704;
        case 0x461708u: goto label_461708;
        case 0x46170cu: goto label_46170c;
        case 0x461710u: goto label_461710;
        case 0x461714u: goto label_461714;
        case 0x461718u: goto label_461718;
        case 0x46171cu: goto label_46171c;
        case 0x461720u: goto label_461720;
        case 0x461724u: goto label_461724;
        case 0x461728u: goto label_461728;
        case 0x46172cu: goto label_46172c;
        case 0x461730u: goto label_461730;
        case 0x461734u: goto label_461734;
        case 0x461738u: goto label_461738;
        case 0x46173cu: goto label_46173c;
        case 0x461740u: goto label_461740;
        case 0x461744u: goto label_461744;
        case 0x461748u: goto label_461748;
        case 0x46174cu: goto label_46174c;
        case 0x461750u: goto label_461750;
        case 0x461754u: goto label_461754;
        case 0x461758u: goto label_461758;
        case 0x46175cu: goto label_46175c;
        case 0x461760u: goto label_461760;
        case 0x461764u: goto label_461764;
        case 0x461768u: goto label_461768;
        case 0x46176cu: goto label_46176c;
        case 0x461770u: goto label_461770;
        case 0x461774u: goto label_461774;
        case 0x461778u: goto label_461778;
        case 0x46177cu: goto label_46177c;
        case 0x461780u: goto label_461780;
        case 0x461784u: goto label_461784;
        default: break;
    }

    ctx->pc = 0x461510u;

label_461510:
    // 0x461510: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x461510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_461514:
    // 0x461514: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x461514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
label_461518:
    // 0x461518: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x461518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
label_46151c:
    // 0x46151c: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x46151cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
label_461520:
    // 0x461520: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x461520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
label_461524:
    // 0x461524: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x461524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
label_461528:
    // 0x461528: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x461528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
label_46152c:
    // 0x46152c: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x46152cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
label_461530:
    // 0x461530: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x461530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
label_461534:
    // 0x461534: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x461534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_461538:
    // 0x461538: 0xc1171c4  jal         func_45C710
label_46153c:
    if (ctx->pc == 0x46153Cu) {
        ctx->pc = 0x46153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461538u;
        // 0x46153c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461540u;
        goto label_461540;
    }
    ctx->pc = 0x461538u;
    SET_GPR_U32(ctx, 31, 0x461540u);
    ctx->pc = 0x46153Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461538u;
    // 0x46153c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C710u, 0x461538u, 0x461540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461540u;
label_461540:
    // 0x461540: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x461540u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461544:
    // 0x461544: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x461544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
label_461548:
    // 0x461548: 0x244429e8  addiu       $a0, $v0, 0x29E8
    ctx->pc = 0x461548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 10728));
label_46154c:
    // 0x46154c: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x46154cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_461550:
    // 0x461550: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_461554:
    if (ctx->pc == 0x461554u) {
        ctx->pc = 0x461554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461550u;
        // 0x461554: 0x3a0182d  daddu       $v1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461558u;
        goto label_461558;
    }
    ctx->pc = 0x461550u;
    {
        const bool branch_taken_0x461550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x461554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461550u;
        // 0x461554: 0x3a0182d  daddu       $v1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461550) {
            ctx->pc = 0x4615C0u;
            goto label_4615c0;
        }
    }
    ctx->pc = 0x461558u;
label_461558:
    // 0x461558: 0x24820080  addiu       $v0, $a0, 0x80
    ctx->pc = 0x461558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_46155c:
    // 0x46155c: 0x26540068  addiu       $s4, $s2, 0x68
    ctx->pc = 0x46155cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 104));
label_461560:
    // 0x461560: 0x265700b0  addiu       $s7, $s2, 0xB0
    ctx->pc = 0x461560u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
label_461564:
    // 0x461564: 0x265601b0  addiu       $s6, $s2, 0x1B0
    ctx->pc = 0x461564u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
label_461568:
    // 0x461568: 0x26550070  addiu       $s5, $s2, 0x70
    ctx->pc = 0x461568u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
label_46156c:
    // 0x46156c: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x46156cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_461570:
    // 0x461570: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x461570u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_461574:
    // 0x461574: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x461574u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_461578:
    // 0x461578: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x461578u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_46157c:
    // 0x46157c: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x46157cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_461580:
    // 0x461580: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x461580u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_461584:
    // 0x461584: 0x6888001f  ldl         $t0, 0x1F($a0)
    ctx->pc = 0x461584u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_461588:
    // 0x461588: 0x6c880018  ldr         $t0, 0x18($a0)
    ctx->pc = 0x461588u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_46158c:
    // 0x46158c: 0xb0650007  sdl         $a1, 0x7($v1)
    ctx->pc = 0x46158cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_461590:
    // 0x461590: 0xb4650000  sdr         $a1, 0x0($v1)
    ctx->pc = 0x461590u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_461594:
    // 0x461594: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x461594u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_461598:
    // 0x461598: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x461598u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_46159c:
    // 0x46159c: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x46159cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_4615a0:
    // 0x4615a0: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x4615a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4615a4:
    // 0x4615a4: 0xb068001f  sdl         $t0, 0x1F($v1)
    ctx->pc = 0x4615a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_4615a8:
    // 0x4615a8: 0xb4680018  sdr         $t0, 0x18($v1)
    ctx->pc = 0x4615a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_4615ac:
    // 0x4615ac: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x4615acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_4615b0:
    // 0x4615b0: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
label_4615b4:
    if (ctx->pc == 0x4615B4u) {
        ctx->pc = 0x4615B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4615B0u;
        // 0x4615b4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4615B8u;
        goto label_4615b8;
    }
    ctx->pc = 0x4615B0u;
    {
        const bool branch_taken_0x4615b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4615B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4615B0u;
        // 0x4615b4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4615b0) {
            ctx->pc = 0x46156Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_46156c;
        }
    }
    ctx->pc = 0x4615B8u;
label_4615b8:
    // 0x4615b8: 0x10000011  b           . + 4 + (0x11 << 2)
label_4615bc:
    if (ctx->pc == 0x4615BCu) {
        ctx->pc = 0x4615C0u;
        goto label_4615c0;
    }
    ctx->pc = 0x4615B8u;
    {
        const bool branch_taken_0x4615b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4615b8) {
            ctx->pc = 0x461600u;
            goto label_461600;
        }
    }
    ctx->pc = 0x4615C0u;
label_4615c0:
    // 0x4615c0: 0x24820080  addiu       $v0, $a0, 0x80
    ctx->pc = 0x4615c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
label_4615c4:
    // 0x4615c4: 0x26540068  addiu       $s4, $s2, 0x68
    ctx->pc = 0x4615c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 104));
label_4615c8:
    // 0x4615c8: 0x265700b0  addiu       $s7, $s2, 0xB0
    ctx->pc = 0x4615c8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 176));
label_4615cc:
    // 0x4615cc: 0x265601b0  addiu       $s6, $s2, 0x1B0
    ctx->pc = 0x4615ccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
label_4615d0:
    // 0x4615d0: 0x26550070  addiu       $s5, $s2, 0x70
    ctx->pc = 0x4615d0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
label_4615d4:
    // 0x4615d4: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x4615d4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_4615d8:
    // 0x4615d8: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x4615d8u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
label_4615dc:
    // 0x4615dc: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x4615dcu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
label_4615e0:
    // 0x4615e0: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x4615e0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
label_4615e4:
    // 0x4615e4: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x4615e4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
label_4615e8:
    // 0x4615e8: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x4615e8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
label_4615ec:
    // 0x4615ec: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x4615ecu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
label_4615f0:
    // 0x4615f0: 0xfc680018  sd          $t0, 0x18($v1)
    ctx->pc = 0x4615f0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 8));
label_4615f4:
    // 0x4615f4: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x4615f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_4615f8:
    // 0x4615f8: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
label_4615fc:
    if (ctx->pc == 0x4615FCu) {
        ctx->pc = 0x4615FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4615F8u;
        // 0x4615fc: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461600u;
        goto label_461600;
    }
    ctx->pc = 0x4615F8u;
    {
        const bool branch_taken_0x4615f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4615FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4615F8u;
        // 0x4615fc: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4615f8) {
            ctx->pc = 0x4615D4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4615d4;
        }
    }
    ctx->pc = 0x461600u;
label_461600:
    // 0x461600: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x461600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_461604:
    // 0x461604: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x461604u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_461608:
    // 0x461608: 0x6885000f  ldl         $a1, 0xF($a0)
    ctx->pc = 0x461608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_46160c:
    // 0x46160c: 0x6c850008  ldr         $a1, 0x8($a0)
    ctx->pc = 0x46160cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_461610:
    // 0x461610: 0x68860017  ldl         $a2, 0x17($a0)
    ctx->pc = 0x461610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_461614:
    // 0x461614: 0x6c860010  ldr         $a2, 0x10($a0)
    ctx->pc = 0x461614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_461618:
    // 0x461618: 0x8c870018  lw          $a3, 0x18($a0)
    ctx->pc = 0x461618u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_46161c:
    // 0x46161c: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x46161cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_461620:
    // 0x461620: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x461620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_461624:
    // 0x461624: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x461624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_461628:
    // 0x461628: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x461628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_46162c:
    // 0x46162c: 0xb0660017  sdl         $a2, 0x17($v1)
    ctx->pc = 0x46162cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_461630:
    // 0x461630: 0xb4660010  sdr         $a2, 0x10($v1)
    ctx->pc = 0x461630u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_461634:
    // 0x461634: 0xac670018  sw          $a3, 0x18($v1)
    ctx->pc = 0x461634u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 7));
label_461638:
    // 0x461638: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x461638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_46163c:
    // 0x46163c: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x46163cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_461640:
    // 0x461640: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x461640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_461644:
    // 0x461644: 0x40f809  jalr        $v0
label_461648:
    if (ctx->pc == 0x461648u) {
        ctx->pc = 0x461648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461644u;
        // 0x461648: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46164Cu;
        goto label_46164c;
    }
    ctx->pc = 0x461644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46164Cu);
        ctx->pc = 0x461648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461644u;
        // 0x461648: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461644u, 0x46164Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46164Cu;
label_46164c:
    // 0x46164c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x46164cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_461650:
    // 0x461650: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x461650u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461654:
    // 0x461654: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x461654u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_461658:
    // 0x461658: 0x8c62009c  lw          $v0, 0x9C($v1)
    ctx->pc = 0x461658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_46165c:
    // 0x46165c: 0x40f809  jalr        $v0
label_461660:
    if (ctx->pc == 0x461660u) {
        ctx->pc = 0x461660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46165Cu;
        // 0x461660: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461664u;
        goto label_461664;
    }
    ctx->pc = 0x46165Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x461664u);
        ctx->pc = 0x461660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46165Cu;
        // 0x461660: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46165Cu, 0x461664u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461664u;
label_461664:
    // 0x461664: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x461664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_461668:
    // 0x461668: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x461668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_46166c:
    // 0x46166c: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x46166cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_461670:
    // 0x461670: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x461670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_461674:
    // 0x461674: 0x40f809  jalr        $v0
label_461678:
    if (ctx->pc == 0x461678u) {
        ctx->pc = 0x461678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461674u;
        // 0x461678: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46167Cu;
        goto label_46167c;
    }
    ctx->pc = 0x461674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46167Cu);
        ctx->pc = 0x461678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461674u;
        // 0x461678: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461674u, 0x46167Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46167Cu;
label_46167c:
    // 0x46167c: 0x8e430054  lw          $v1, 0x54($s2)
    ctx->pc = 0x46167cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_461680:
    // 0x461680: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x461680u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461684:
    // 0x461684: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x461684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_461688:
    // 0x461688: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x461688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_46168c:
    // 0x46168c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x46168cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_461690:
    // 0x461690: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x461690u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_461694:
    // 0x461694: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x461694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
label_461698:
    // 0x461698: 0xc102570  jal         func_4095C0
label_46169c:
    if (ctx->pc == 0x46169Cu) {
        ctx->pc = 0x46169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461698u;
        // 0x46169c: 0x8c480000  lw          $t0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4616A0u;
        goto label_4616a0;
    }
    ctx->pc = 0x461698u;
    SET_GPR_U32(ctx, 31, 0x4616A0u);
    ctx->pc = 0x46169Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461698u;
    // 0x46169c: 0x8c480000  lw          $t0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4095C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4095C0u, 0x461698u, 0x4616A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4616A0u;
label_4616a0:
    // 0x4616a0: 0x8e430054  lw          $v1, 0x54($s2)
    ctx->pc = 0x4616a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_4616a4:
    // 0x4616a4: 0x2c620026  sltiu       $v0, $v1, 0x26
    ctx->pc = 0x4616a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)38) ? 1 : 0);
label_4616a8:
    // 0x4616a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_4616ac:
    if (ctx->pc == 0x4616ACu) {
        ctx->pc = 0x4616ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4616A8u;
        // 0x4616ac: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4616B0u;
        goto label_4616b0;
    }
    ctx->pc = 0x4616A8u;
    {
        const bool branch_taken_0x4616a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4616ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4616A8u;
        // 0x4616ac: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4616a8) {
            ctx->pc = 0x4616B8u;
            goto label_4616b8;
        }
    }
    ctx->pc = 0x4616B0u;
label_4616b0:
    // 0x4616b0: 0x10000002  b           . + 4 + (0x2 << 2)
label_4616b4:
    if (ctx->pc == 0x4616B4u) {
        ctx->pc = 0x4616B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4616B0u;
        // 0x4616b4: 0xae420054  sw          $v0, 0x54($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4616B8u;
        goto label_4616b8;
    }
    ctx->pc = 0x4616B0u;
    {
        const bool branch_taken_0x4616b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4616B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4616B0u;
        // 0x4616b4: 0xae420054  sw          $v0, 0x54($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4616b0) {
            ctx->pc = 0x4616BCu;
            goto label_4616bc;
        }
    }
    ctx->pc = 0x4616B8u;
label_4616b8:
    // 0x4616b8: 0xae400054  sw          $zero, 0x54($s2)
    ctx->pc = 0x4616b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 0));
label_4616bc:
    // 0x4616bc: 0xae55005c  sw          $s5, 0x5C($s2)
    ctx->pc = 0x4616bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 21));
label_4616c0:
    // 0x4616c0: 0xae570060  sw          $s7, 0x60($s2)
    ctx->pc = 0x4616c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 96), GPR_U32(ctx, 23));
label_4616c4:
    // 0x4616c4: 0xae560064  sw          $s6, 0x64($s2)
    ctx->pc = 0x4616c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 100), GPR_U32(ctx, 22));
label_4616c8:
    // 0x4616c8: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x4616c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_4616cc:
    // 0x4616cc: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x4616ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_4616d0:
    // 0x4616d0: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x4616d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_4616d4:
    // 0x4616d4: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x4616d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_4616d8:
    // 0x4616d8: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x4616d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_4616dc:
    // 0x4616dc: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x4616dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_4616e0:
    // 0x4616e0: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x4616e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_4616e4:
    // 0x4616e4: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x4616e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4616e8:
    // 0x4616e8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x4616e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_4616ec:
    // 0x4616ec: 0x3e00008  jr          $ra
label_4616f0:
    if (ctx->pc == 0x4616F0u) {
        ctx->pc = 0x4616F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4616ECu;
        // 0x4616f0: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4616F4u;
        goto label_4616f4;
    }
    ctx->pc = 0x4616ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4616F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4616ECu;
        // 0x4616f0: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4616ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4616F4u;
label_4616f4:
    // 0x4616f4: 0x0  nop
    ctx->pc = 0x4616f4u;
    // NOP
label_4616f8:
    // 0x4616f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4616f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_4616fc:
    // 0x4616fc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4616fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_461700:
    // 0x461700: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x461700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_461704:
    // 0x461704: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x461704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_461708:
    // 0x461708: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x461708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_46170c:
    // 0x46170c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x46170cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_461710:
    // 0x461710: 0xc117170  jal         func_45C5C0
label_461714:
    if (ctx->pc == 0x461714u) {
        ctx->pc = 0x461714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461710u;
        // 0x461714: 0xae000048  sw          $zero, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461718u;
        goto label_461718;
    }
    ctx->pc = 0x461710u;
    SET_GPR_U32(ctx, 31, 0x461718u);
    ctx->pc = 0x461714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461710u;
    // 0x461714: 0xae000048  sw          $zero, 0x48($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x461710u, 0x461718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461718u;
label_461718:
    // 0x461718: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x461718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_46171c:
    // 0x46171c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x46171cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_461720:
    // 0x461720: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x461720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461724:
    // 0x461724: 0xc11600c  jal         func_458030
label_461728:
    if (ctx->pc == 0x461728u) {
        ctx->pc = 0x461728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461724u;
        // 0x461728: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46172Cu;
        goto label_46172c;
    }
    ctx->pc = 0x461724u;
    SET_GPR_U32(ctx, 31, 0x46172Cu);
    ctx->pc = 0x461728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461724u;
    // 0x461728: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x461724u, 0x46172Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46172Cu;
label_46172c:
    // 0x46172c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x46172cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_461730:
    // 0x461730: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x461730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_461734:
    // 0x461734: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x461734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_461738:
    // 0x461738: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x461738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_46173c:
    // 0x46173c: 0xc1161a0  jal         func_458680
label_461740:
    if (ctx->pc == 0x461740u) {
        ctx->pc = 0x461740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46173Cu;
        // 0x461740: 0x24a5fa00  addiu       $a1, $a1, -0x600 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965760));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461744u;
        goto label_461744;
    }
    ctx->pc = 0x46173Cu;
    SET_GPR_U32(ctx, 31, 0x461744u);
    ctx->pc = 0x461740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46173Cu;
    // 0x461740: 0x24a5fa00  addiu       $a1, $a1, -0x600 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x46173Cu, 0x461744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461744u;
label_461744:
    // 0x461744: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x461744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_461748:
    // 0x461748: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x461748u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_46174c:
    // 0x46174c: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x46174cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_461750:
    // 0x461750: 0x40f809  jalr        $v0
label_461754:
    if (ctx->pc == 0x461754u) {
        ctx->pc = 0x461754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461750u;
        // 0x461754: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461758u;
        goto label_461758;
    }
    ctx->pc = 0x461750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x461758u);
        ctx->pc = 0x461754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461750u;
        // 0x461754: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461750u, 0x461758u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461758u;
label_461758:
    // 0x461758: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x461758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_46175c:
    // 0x46175c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x46175cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_461760:
    // 0x461760: 0xc1029b8  jal         func_40A6E0
label_461764:
    if (ctx->pc == 0x461764u) {
        ctx->pc = 0x461764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461760u;
        // 0x461764: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461768u;
        goto label_461768;
    }
    ctx->pc = 0x461760u;
    SET_GPR_U32(ctx, 31, 0x461768u);
    ctx->pc = 0x461764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461760u;
    // 0x461764: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A6E0u, 0x461760u, 0x461768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461768u;
label_461768:
    // 0x461768: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x461768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_46176c:
    // 0x46176c: 0xc11608c  jal         func_458230
label_461770:
    if (ctx->pc == 0x461770u) {
        ctx->pc = 0x461770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46176Cu;
        // 0x461770: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461774u;
        goto label_461774;
    }
    ctx->pc = 0x46176Cu;
    SET_GPR_U32(ctx, 31, 0x461774u);
    ctx->pc = 0x461770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46176Cu;
    // 0x461770: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x46176Cu, 0x461774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461774u;
label_461774:
    // 0x461774: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x461774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_461778:
    // 0x461778: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x461778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_46177c:
    // 0x46177c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x46177cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_461780:
    // 0x461780: 0x3e00008  jr          $ra
label_461784:
    if (ctx->pc == 0x461784u) {
        ctx->pc = 0x461784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461780u;
        // 0x461784: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461788u;
        goto label_fallthrough_0x461780;
    }
    ctx->pc = 0x461780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x461784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461780u;
        // 0x461784: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x461780:
    ctx->pc = 0x461788u;
}
