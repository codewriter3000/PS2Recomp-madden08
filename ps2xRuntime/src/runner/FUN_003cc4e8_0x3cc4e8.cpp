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

// Function: FUN_003cc4e8
// Address: 0x3cc4e8 - 0x3cc688
void FUN_003cc4e8_0x3cc4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cc4e8_0x3cc4e8");
#endif

    switch (ctx->pc) {
        case 0x3cc4e8u: goto label_3cc4e8;
        case 0x3cc4ecu: goto label_3cc4ec;
        case 0x3cc4f0u: goto label_3cc4f0;
        case 0x3cc4f4u: goto label_3cc4f4;
        case 0x3cc4f8u: goto label_3cc4f8;
        case 0x3cc4fcu: goto label_3cc4fc;
        case 0x3cc500u: goto label_3cc500;
        case 0x3cc504u: goto label_3cc504;
        case 0x3cc508u: goto label_3cc508;
        case 0x3cc50cu: goto label_3cc50c;
        case 0x3cc510u: goto label_3cc510;
        case 0x3cc514u: goto label_3cc514;
        case 0x3cc518u: goto label_3cc518;
        case 0x3cc51cu: goto label_3cc51c;
        case 0x3cc520u: goto label_3cc520;
        case 0x3cc524u: goto label_3cc524;
        case 0x3cc528u: goto label_3cc528;
        case 0x3cc52cu: goto label_3cc52c;
        case 0x3cc530u: goto label_3cc530;
        case 0x3cc534u: goto label_3cc534;
        case 0x3cc538u: goto label_3cc538;
        case 0x3cc53cu: goto label_3cc53c;
        case 0x3cc540u: goto label_3cc540;
        case 0x3cc544u: goto label_3cc544;
        case 0x3cc548u: goto label_3cc548;
        case 0x3cc54cu: goto label_3cc54c;
        case 0x3cc550u: goto label_3cc550;
        case 0x3cc554u: goto label_3cc554;
        case 0x3cc558u: goto label_3cc558;
        case 0x3cc55cu: goto label_3cc55c;
        case 0x3cc560u: goto label_3cc560;
        case 0x3cc564u: goto label_3cc564;
        case 0x3cc568u: goto label_3cc568;
        case 0x3cc56cu: goto label_3cc56c;
        case 0x3cc570u: goto label_3cc570;
        case 0x3cc574u: goto label_3cc574;
        case 0x3cc578u: goto label_3cc578;
        case 0x3cc57cu: goto label_3cc57c;
        case 0x3cc580u: goto label_3cc580;
        case 0x3cc584u: goto label_3cc584;
        case 0x3cc588u: goto label_3cc588;
        case 0x3cc58cu: goto label_3cc58c;
        case 0x3cc590u: goto label_3cc590;
        case 0x3cc594u: goto label_3cc594;
        case 0x3cc598u: goto label_3cc598;
        case 0x3cc59cu: goto label_3cc59c;
        case 0x3cc5a0u: goto label_3cc5a0;
        case 0x3cc5a4u: goto label_3cc5a4;
        case 0x3cc5a8u: goto label_3cc5a8;
        case 0x3cc5acu: goto label_3cc5ac;
        case 0x3cc5b0u: goto label_3cc5b0;
        case 0x3cc5b4u: goto label_3cc5b4;
        case 0x3cc5b8u: goto label_3cc5b8;
        case 0x3cc5bcu: goto label_3cc5bc;
        case 0x3cc5c0u: goto label_3cc5c0;
        case 0x3cc5c4u: goto label_3cc5c4;
        case 0x3cc5c8u: goto label_3cc5c8;
        case 0x3cc5ccu: goto label_3cc5cc;
        case 0x3cc5d0u: goto label_3cc5d0;
        case 0x3cc5d4u: goto label_3cc5d4;
        case 0x3cc5d8u: goto label_3cc5d8;
        case 0x3cc5dcu: goto label_3cc5dc;
        case 0x3cc5e0u: goto label_3cc5e0;
        case 0x3cc5e4u: goto label_3cc5e4;
        case 0x3cc5e8u: goto label_3cc5e8;
        case 0x3cc5ecu: goto label_3cc5ec;
        case 0x3cc5f0u: goto label_3cc5f0;
        case 0x3cc5f4u: goto label_3cc5f4;
        case 0x3cc5f8u: goto label_3cc5f8;
        case 0x3cc5fcu: goto label_3cc5fc;
        case 0x3cc600u: goto label_3cc600;
        case 0x3cc604u: goto label_3cc604;
        case 0x3cc608u: goto label_3cc608;
        case 0x3cc60cu: goto label_3cc60c;
        case 0x3cc610u: goto label_3cc610;
        case 0x3cc614u: goto label_3cc614;
        case 0x3cc618u: goto label_3cc618;
        case 0x3cc61cu: goto label_3cc61c;
        case 0x3cc620u: goto label_3cc620;
        case 0x3cc624u: goto label_3cc624;
        case 0x3cc628u: goto label_3cc628;
        case 0x3cc62cu: goto label_3cc62c;
        case 0x3cc630u: goto label_3cc630;
        case 0x3cc634u: goto label_3cc634;
        case 0x3cc638u: goto label_3cc638;
        case 0x3cc63cu: goto label_3cc63c;
        case 0x3cc640u: goto label_3cc640;
        case 0x3cc644u: goto label_3cc644;
        case 0x3cc648u: goto label_3cc648;
        case 0x3cc64cu: goto label_3cc64c;
        case 0x3cc650u: goto label_3cc650;
        case 0x3cc654u: goto label_3cc654;
        case 0x3cc658u: goto label_3cc658;
        case 0x3cc65cu: goto label_3cc65c;
        case 0x3cc660u: goto label_3cc660;
        case 0x3cc664u: goto label_3cc664;
        case 0x3cc668u: goto label_3cc668;
        case 0x3cc66cu: goto label_3cc66c;
        case 0x3cc670u: goto label_3cc670;
        case 0x3cc674u: goto label_3cc674;
        case 0x3cc678u: goto label_3cc678;
        case 0x3cc67cu: goto label_3cc67c;
        case 0x3cc680u: goto label_3cc680;
        case 0x3cc684u: goto label_3cc684;
        default: break;
    }

    ctx->pc = 0x3cc4e8u;

label_3cc4e8:
    // 0x3cc4e8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3cc4e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_3cc4ec:
    // 0x3cc4ec: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x3cc4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_3cc4f0:
    // 0x3cc4f0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x3cc4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_3cc4f4:
    // 0x3cc4f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cc4f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cc4f8:
    // 0x3cc4f8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x3cc4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_3cc4fc:
    // 0x3cc4fc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x3cc4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_3cc500:
    // 0x3cc500: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x3cc500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_3cc504:
    // 0x3cc504: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x3cc504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_3cc508:
    // 0x3cc508: 0x8e020120  lw          $v0, 0x120($s0)
    ctx->pc = 0x3cc508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 288)));
label_3cc50c:
    // 0x3cc50c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_3cc510:
    if (ctx->pc == 0x3CC510u) {
        ctx->pc = 0x3CC510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC50Cu;
        // 0x3cc510: 0xae000124  sw          $zero, 0x124($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 292), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC514u;
        goto label_3cc514;
    }
    ctx->pc = 0x3CC50Cu;
    {
        const bool branch_taken_0x3cc50c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cc50c) {
            ctx->pc = 0x3CC510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CC50Cu;
            // 0x3cc510: 0xae000124  sw          $zero, 0x124($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 292), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CC53Cu;
            goto label_3cc53c;
        }
    }
    ctx->pc = 0x3CC514u;
label_3cc514:
    // 0x3cc514: 0xc11717c  jal         func_45C5F0
label_3cc518:
    if (ctx->pc == 0x3CC518u) {
        ctx->pc = 0x3CC51Cu;
        goto label_3cc51c;
    }
    ctx->pc = 0x3CC514u;
    SET_GPR_U32(ctx, 31, 0x3CC51Cu);
    ctx->pc = 0x45C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5F0u, 0x3CC514u, 0x3CC51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC51Cu;
label_3cc51c:
    // 0x3cc51c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3cc51cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3cc520:
    // 0x3cc520: 0x8e050120  lw          $a1, 0x120($s0)
    ctx->pc = 0x3cc520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 288)));
label_3cc524:
    // 0x3cc524: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3cc524u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3cc528:
    // 0x3cc528: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3cc528u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3cc52c:
    // 0x3cc52c: 0xc0f809  jalr        $a2
label_3cc530:
    if (ctx->pc == 0x3CC530u) {
        ctx->pc = 0x3CC530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC52Cu;
        // 0x3cc530: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC534u;
        goto label_3cc534;
    }
    ctx->pc = 0x3CC52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3CC534u);
        ctx->pc = 0x3CC530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC52Cu;
        // 0x3cc530: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC52Cu, 0x3CC534u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CC534u;
label_3cc534:
    // 0x3cc534: 0xae000120  sw          $zero, 0x120($s0)
    ctx->pc = 0x3cc534u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 0));
label_3cc538:
    // 0x3cc538: 0xae000124  sw          $zero, 0x124($s0)
    ctx->pc = 0x3cc538u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 292), GPR_U32(ctx, 0));
label_3cc53c:
    // 0x3cc53c: 0xc11717c  jal         func_45C5F0
label_3cc540:
    if (ctx->pc == 0x3CC540u) {
        ctx->pc = 0x3CC540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC53Cu;
        // 0x3cc540: 0x3a0902d  daddu       $s2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC544u;
        goto label_3cc544;
    }
    ctx->pc = 0x3CC53Cu;
    SET_GPR_U32(ctx, 31, 0x3CC544u);
    ctx->pc = 0x3CC540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC53Cu;
    // 0x3cc540: 0x3a0902d  daddu       $s2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5F0u, 0x3CC53Cu, 0x3CC544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC544u;
label_3cc544:
    // 0x3cc544: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3cc544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3cc548:
    // 0x3cc548: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3cc548u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc54c:
    // 0x3cc54c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3cc54cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc550:
    // 0x3cc550: 0x240512c0  addiu       $a1, $zero, 0x12C0
    ctx->pc = 0x3cc550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4800));
label_3cc554:
    // 0x3cc554: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3cc554u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3cc558:
    // 0x3cc558: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3cc558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc55c:
    // 0x3cc55c: 0x8c69000c  lw          $t1, 0xC($v1)
    ctx->pc = 0x3cc55cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3cc560:
    // 0x3cc560: 0x120f809  jalr        $t1
label_3cc564:
    if (ctx->pc == 0x3CC564u) {
        ctx->pc = 0x3CC564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC560u;
        // 0x3cc564: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC568u;
        goto label_3cc568;
    }
    ctx->pc = 0x3CC560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x3CC568u);
        ctx->pc = 0x3CC564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC560u;
        // 0x3cc564: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC560u, 0x3CC568u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CC568u;
label_3cc568:
    // 0x3cc568: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3cc568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3cc56c:
    // 0x3cc56c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cc56cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc570:
    // 0x3cc570: 0xae020120  sw          $v0, 0x120($s0)
    ctx->pc = 0x3cc570u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 2));
label_3cc574:
    // 0x3cc574: 0xc0f961a  jal         func_3E5868
label_3cc578:
    if (ctx->pc == 0x3CC578u) {
        ctx->pc = 0x3CC578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC574u;
        // 0x3cc578: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC57Cu;
        goto label_3cc57c;
    }
    ctx->pc = 0x3CC574u;
    SET_GPR_U32(ctx, 31, 0x3CC57Cu);
    ctx->pc = 0x3CC578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC574u;
    // 0x3cc578: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5868u, 0x3CC574u, 0x3CC57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC57Cu;
label_3cc57c:
    // 0x3cc57c: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
label_3cc580:
    if (ctx->pc == 0x3CC580u) {
        ctx->pc = 0x3CC580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC57Cu;
        // 0x3cc580: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC584u;
        goto label_3cc584;
    }
    ctx->pc = 0x3CC57Cu;
    {
        const bool branch_taken_0x3cc57c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CC580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC57Cu;
        // 0x3cc580: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cc57c) {
            ctx->pc = 0x3CC668u;
            goto label_3cc668;
        }
    }
    ctx->pc = 0x3CC584u;
label_3cc584:
    // 0x3cc584: 0x24140060  addiu       $s4, $zero, 0x60
    ctx->pc = 0x3cc584u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_3cc588:
    // 0x3cc588: 0x24130032  addiu       $s3, $zero, 0x32
    ctx->pc = 0x3cc588u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
label_3cc58c:
    // 0x3cc58c: 0x8e030124  lw          $v1, 0x124($s0)
    ctx->pc = 0x3cc58cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
label_3cc590:
    // 0x3cc590: 0x8e040120  lw          $a0, 0x120($s0)
    ctx->pc = 0x3cc590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 288)));
label_3cc594:
    // 0x3cc594: 0x741818  mult        $v1, $v1, $s4
    ctx->pc = 0x3cc594u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_3cc598:
    // 0x3cc598: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3cc598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_3cc59c:
    // 0x3cc59c: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x3cc59cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_3cc5a0:
    // 0x3cc5a0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_3cc5a4:
    if (ctx->pc == 0x3CC5A4u) {
        ctx->pc = 0x3CC5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC5A0u;
        // 0x3cc5a4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC5A8u;
        goto label_3cc5a8;
    }
    ctx->pc = 0x3CC5A0u;
    {
        const bool branch_taken_0x3cc5a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CC5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC5A0u;
        // 0x3cc5a4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cc5a0) {
            ctx->pc = 0x3CC604u;
            goto label_3cc604;
        }
    }
    ctx->pc = 0x3CC5A8u;
label_3cc5a8:
    // 0x3cc5a8: 0x26420060  addiu       $v0, $s2, 0x60
    ctx->pc = 0x3cc5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
label_3cc5ac:
    // 0x3cc5ac: 0x24b10001  addiu       $s1, $a1, 0x1
    ctx->pc = 0x3cc5acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3cc5b0:
    // 0x3cc5b0: 0x68c40007  ldl         $a0, 0x7($a2)
    ctx->pc = 0x3cc5b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_3cc5b4:
    // 0x3cc5b4: 0x6cc40000  ldr         $a0, 0x0($a2)
    ctx->pc = 0x3cc5b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_3cc5b8:
    // 0x3cc5b8: 0x68c7000f  ldl         $a3, 0xF($a2)
    ctx->pc = 0x3cc5b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_3cc5bc:
    // 0x3cc5bc: 0x6cc70008  ldr         $a3, 0x8($a2)
    ctx->pc = 0x3cc5bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_3cc5c0:
    // 0x3cc5c0: 0x68c80017  ldl         $t0, 0x17($a2)
    ctx->pc = 0x3cc5c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_3cc5c4:
    // 0x3cc5c4: 0x6cc80010  ldr         $t0, 0x10($a2)
    ctx->pc = 0x3cc5c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_3cc5c8:
    // 0x3cc5c8: 0x68c9001f  ldl         $t1, 0x1F($a2)
    ctx->pc = 0x3cc5c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
label_3cc5cc:
    // 0x3cc5cc: 0x6cc90018  ldr         $t1, 0x18($a2)
    ctx->pc = 0x3cc5ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_3cc5d0:
    // 0x3cc5d0: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x3cc5d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3cc5d4:
    // 0x3cc5d4: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x3cc5d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3cc5d8:
    // 0x3cc5d8: 0xb067000f  sdl         $a3, 0xF($v1)
    ctx->pc = 0x3cc5d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3cc5dc:
    // 0x3cc5dc: 0xb4670008  sdr         $a3, 0x8($v1)
    ctx->pc = 0x3cc5dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3cc5e0:
    // 0x3cc5e0: 0xb0680017  sdl         $t0, 0x17($v1)
    ctx->pc = 0x3cc5e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3cc5e4:
    // 0x3cc5e4: 0xb4680010  sdr         $t0, 0x10($v1)
    ctx->pc = 0x3cc5e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3cc5e8:
    // 0x3cc5e8: 0xb069001f  sdl         $t1, 0x1F($v1)
    ctx->pc = 0x3cc5e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3cc5ec:
    // 0x3cc5ec: 0xb4690018  sdr         $t1, 0x18($v1)
    ctx->pc = 0x3cc5ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3cc5f0:
    // 0x3cc5f0: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x3cc5f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
label_3cc5f4:
    // 0x3cc5f4: 0x14c2ffee  bne         $a2, $v0, . + 4 + (-0x12 << 2)
label_3cc5f8:
    if (ctx->pc == 0x3CC5F8u) {
        ctx->pc = 0x3CC5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC5F4u;
        // 0x3cc5f8: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC5FCu;
        goto label_3cc5fc;
    }
    ctx->pc = 0x3CC5F4u;
    {
        const bool branch_taken_0x3cc5f4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x3CC5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC5F4u;
        // 0x3cc5f8: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cc5f4) {
            ctx->pc = 0x3CC5B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3cc5b0;
        }
    }
    ctx->pc = 0x3CC5FCu;
label_3cc5fc:
    // 0x3cc5fc: 0x1000000f  b           . + 4 + (0xF << 2)
label_3cc600:
    if (ctx->pc == 0x3CC600u) {
        ctx->pc = 0x3CC600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC5FCu;
        // 0x3cc600: 0x8e020124  lw          $v0, 0x124($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC604u;
        goto label_3cc604;
    }
    ctx->pc = 0x3CC5FCu;
    {
        const bool branch_taken_0x3cc5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CC600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC5FCu;
        // 0x3cc600: 0x8e020124  lw          $v0, 0x124($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cc5fc) {
            ctx->pc = 0x3CC63Cu;
            goto label_3cc63c;
        }
    }
    ctx->pc = 0x3CC604u;
label_3cc604:
    // 0x3cc604: 0x26420060  addiu       $v0, $s2, 0x60
    ctx->pc = 0x3cc604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
label_3cc608:
    // 0x3cc608: 0x24b10001  addiu       $s1, $a1, 0x1
    ctx->pc = 0x3cc608u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3cc60c:
    // 0x3cc60c: 0xdcc40000  ld          $a0, 0x0($a2)
    ctx->pc = 0x3cc60cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 0)));
label_3cc610:
    // 0x3cc610: 0xdcc70008  ld          $a3, 0x8($a2)
    ctx->pc = 0x3cc610u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 6), 8)));
label_3cc614:
    // 0x3cc614: 0xdcc80010  ld          $t0, 0x10($a2)
    ctx->pc = 0x3cc614u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 6), 16)));
label_3cc618:
    // 0x3cc618: 0xdcc90018  ld          $t1, 0x18($a2)
    ctx->pc = 0x3cc618u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 24)));
label_3cc61c:
    // 0x3cc61c: 0xfc640000  sd          $a0, 0x0($v1)
    ctx->pc = 0x3cc61cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 4));
label_3cc620:
    // 0x3cc620: 0xfc670008  sd          $a3, 0x8($v1)
    ctx->pc = 0x3cc620u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 7));
label_3cc624:
    // 0x3cc624: 0xfc680010  sd          $t0, 0x10($v1)
    ctx->pc = 0x3cc624u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 8));
label_3cc628:
    // 0x3cc628: 0xfc690018  sd          $t1, 0x18($v1)
    ctx->pc = 0x3cc628u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 9));
label_3cc62c:
    // 0x3cc62c: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x3cc62cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
label_3cc630:
    // 0x3cc630: 0x14c2fff6  bne         $a2, $v0, . + 4 + (-0xA << 2)
label_3cc634:
    if (ctx->pc == 0x3CC634u) {
        ctx->pc = 0x3CC634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC630u;
        // 0x3cc634: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC638u;
        goto label_3cc638;
    }
    ctx->pc = 0x3CC630u;
    {
        const bool branch_taken_0x3cc630 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x3CC634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC630u;
        // 0x3cc634: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cc630) {
            ctx->pc = 0x3CC60Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3cc60c;
        }
    }
    ctx->pc = 0x3CC638u;
label_3cc638:
    // 0x3cc638: 0x8e020124  lw          $v0, 0x124($s0)
    ctx->pc = 0x3cc638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
label_3cc63c:
    // 0x3cc63c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3cc63cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cc640:
    // 0x3cc640: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3cc640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3cc644:
    // 0x3cc644: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3cc644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3cc648:
    // 0x3cc648: 0xc0f961a  jal         func_3E5868
label_3cc64c:
    if (ctx->pc == 0x3CC64Cu) {
        ctx->pc = 0x3CC64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC648u;
        // 0x3cc64c: 0xae020124  sw          $v0, 0x124($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 292), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC650u;
        goto label_3cc650;
    }
    ctx->pc = 0x3CC648u;
    SET_GPR_U32(ctx, 31, 0x3CC650u);
    ctx->pc = 0x3CC64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC648u;
    // 0x3cc64c: 0xae020124  sw          $v0, 0x124($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 292), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5868u, 0x3CC648u, 0x3CC650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC650u;
label_3cc650:
    // 0x3cc650: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3cc650u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cc654:
    // 0x3cc654: 0x8e020124  lw          $v0, 0x124($s0)
    ctx->pc = 0x3cc654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
label_3cc658:
    // 0x3cc658: 0x10530003  beq         $v0, $s3, . + 4 + (0x3 << 2)
label_3cc65c:
    if (ctx->pc == 0x3CC65Cu) {
        ctx->pc = 0x3CC65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC658u;
        // 0x3cc65c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC660u;
        goto label_3cc660;
    }
    ctx->pc = 0x3CC658u;
    {
        const bool branch_taken_0x3cc658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x3CC65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC658u;
        // 0x3cc65c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cc658) {
            ctx->pc = 0x3CC668u;
            goto label_3cc668;
        }
    }
    ctx->pc = 0x3CC660u;
label_3cc660:
    // 0x3cc660: 0x5060ffcb  beql        $v1, $zero, . + 4 + (-0x35 << 2)
label_3cc664:
    if (ctx->pc == 0x3CC664u) {
        ctx->pc = 0x3CC664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC660u;
        // 0x3cc664: 0x8e030124  lw          $v1, 0x124($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC668u;
        goto label_3cc668;
    }
    ctx->pc = 0x3CC660u;
    {
        const bool branch_taken_0x3cc660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cc660) {
            ctx->pc = 0x3CC664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CC660u;
            // 0x3cc664: 0x8e030124  lw          $v1, 0x124($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CC590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3cc590;
        }
    }
    ctx->pc = 0x3CC668u;
label_3cc668:
    // 0x3cc668: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x3cc668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3cc66c:
    // 0x3cc66c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x3cc66cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3cc670:
    // 0x3cc670: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x3cc670u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3cc674:
    // 0x3cc674: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x3cc674u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3cc678:
    // 0x3cc678: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x3cc678u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3cc67c:
    // 0x3cc67c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x3cc67cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_3cc680:
    // 0x3cc680: 0x3e00008  jr          $ra
label_3cc684:
    if (ctx->pc == 0x3CC684u) {
        ctx->pc = 0x3CC684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC680u;
        // 0x3cc684: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC688u;
        goto label_fallthrough_0x3cc680;
    }
    ctx->pc = 0x3CC680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CC684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC680u;
        // 0x3cc684: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cc680:
    ctx->pc = 0x3CC688u;
}
