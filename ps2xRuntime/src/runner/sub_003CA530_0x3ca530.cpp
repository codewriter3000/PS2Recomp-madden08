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

// Function: sub_003CA530
// Address: 0x3ca530 - 0x3ca8f0
void sub_003CA530_0x3ca530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CA530_0x3ca530");
#endif

    switch (ctx->pc) {
        case 0x3ca530u: goto label_3ca530;
        case 0x3ca534u: goto label_3ca534;
        case 0x3ca538u: goto label_3ca538;
        case 0x3ca53cu: goto label_3ca53c;
        case 0x3ca540u: goto label_3ca540;
        case 0x3ca544u: goto label_3ca544;
        case 0x3ca548u: goto label_3ca548;
        case 0x3ca54cu: goto label_3ca54c;
        case 0x3ca550u: goto label_3ca550;
        case 0x3ca554u: goto label_3ca554;
        case 0x3ca558u: goto label_3ca558;
        case 0x3ca55cu: goto label_3ca55c;
        case 0x3ca560u: goto label_3ca560;
        case 0x3ca564u: goto label_3ca564;
        case 0x3ca568u: goto label_3ca568;
        case 0x3ca56cu: goto label_3ca56c;
        case 0x3ca570u: goto label_3ca570;
        case 0x3ca574u: goto label_3ca574;
        case 0x3ca578u: goto label_3ca578;
        case 0x3ca57cu: goto label_3ca57c;
        case 0x3ca580u: goto label_3ca580;
        case 0x3ca584u: goto label_3ca584;
        case 0x3ca588u: goto label_3ca588;
        case 0x3ca58cu: goto label_3ca58c;
        case 0x3ca590u: goto label_3ca590;
        case 0x3ca594u: goto label_3ca594;
        case 0x3ca598u: goto label_3ca598;
        case 0x3ca59cu: goto label_3ca59c;
        case 0x3ca5a0u: goto label_3ca5a0;
        case 0x3ca5a4u: goto label_3ca5a4;
        case 0x3ca5a8u: goto label_3ca5a8;
        case 0x3ca5acu: goto label_3ca5ac;
        case 0x3ca5b0u: goto label_3ca5b0;
        case 0x3ca5b4u: goto label_3ca5b4;
        case 0x3ca5b8u: goto label_3ca5b8;
        case 0x3ca5bcu: goto label_3ca5bc;
        case 0x3ca5c0u: goto label_3ca5c0;
        case 0x3ca5c4u: goto label_3ca5c4;
        case 0x3ca5c8u: goto label_3ca5c8;
        case 0x3ca5ccu: goto label_3ca5cc;
        case 0x3ca5d0u: goto label_3ca5d0;
        case 0x3ca5d4u: goto label_3ca5d4;
        case 0x3ca5d8u: goto label_3ca5d8;
        case 0x3ca5dcu: goto label_3ca5dc;
        case 0x3ca5e0u: goto label_3ca5e0;
        case 0x3ca5e4u: goto label_3ca5e4;
        case 0x3ca5e8u: goto label_3ca5e8;
        case 0x3ca5ecu: goto label_3ca5ec;
        case 0x3ca5f0u: goto label_3ca5f0;
        case 0x3ca5f4u: goto label_3ca5f4;
        case 0x3ca5f8u: goto label_3ca5f8;
        case 0x3ca5fcu: goto label_3ca5fc;
        case 0x3ca600u: goto label_3ca600;
        case 0x3ca604u: goto label_3ca604;
        case 0x3ca608u: goto label_3ca608;
        case 0x3ca60cu: goto label_3ca60c;
        case 0x3ca610u: goto label_3ca610;
        case 0x3ca614u: goto label_3ca614;
        case 0x3ca618u: goto label_3ca618;
        case 0x3ca61cu: goto label_3ca61c;
        case 0x3ca620u: goto label_3ca620;
        case 0x3ca624u: goto label_3ca624;
        case 0x3ca628u: goto label_3ca628;
        case 0x3ca62cu: goto label_3ca62c;
        case 0x3ca630u: goto label_3ca630;
        case 0x3ca634u: goto label_3ca634;
        case 0x3ca638u: goto label_3ca638;
        case 0x3ca63cu: goto label_3ca63c;
        case 0x3ca640u: goto label_3ca640;
        case 0x3ca644u: goto label_3ca644;
        case 0x3ca648u: goto label_3ca648;
        case 0x3ca64cu: goto label_3ca64c;
        case 0x3ca650u: goto label_3ca650;
        case 0x3ca654u: goto label_3ca654;
        case 0x3ca658u: goto label_3ca658;
        case 0x3ca65cu: goto label_3ca65c;
        case 0x3ca660u: goto label_3ca660;
        case 0x3ca664u: goto label_3ca664;
        case 0x3ca668u: goto label_3ca668;
        case 0x3ca66cu: goto label_3ca66c;
        case 0x3ca670u: goto label_3ca670;
        case 0x3ca674u: goto label_3ca674;
        case 0x3ca678u: goto label_3ca678;
        case 0x3ca67cu: goto label_3ca67c;
        case 0x3ca680u: goto label_3ca680;
        case 0x3ca684u: goto label_3ca684;
        case 0x3ca688u: goto label_3ca688;
        case 0x3ca68cu: goto label_3ca68c;
        case 0x3ca690u: goto label_3ca690;
        case 0x3ca694u: goto label_3ca694;
        case 0x3ca698u: goto label_3ca698;
        case 0x3ca69cu: goto label_3ca69c;
        case 0x3ca6a0u: goto label_3ca6a0;
        case 0x3ca6a4u: goto label_3ca6a4;
        case 0x3ca6a8u: goto label_3ca6a8;
        case 0x3ca6acu: goto label_3ca6ac;
        case 0x3ca6b0u: goto label_3ca6b0;
        case 0x3ca6b4u: goto label_3ca6b4;
        case 0x3ca6b8u: goto label_3ca6b8;
        case 0x3ca6bcu: goto label_3ca6bc;
        case 0x3ca6c0u: goto label_3ca6c0;
        case 0x3ca6c4u: goto label_3ca6c4;
        case 0x3ca6c8u: goto label_3ca6c8;
        case 0x3ca6ccu: goto label_3ca6cc;
        case 0x3ca6d0u: goto label_3ca6d0;
        case 0x3ca6d4u: goto label_3ca6d4;
        case 0x3ca6d8u: goto label_3ca6d8;
        case 0x3ca6dcu: goto label_3ca6dc;
        case 0x3ca6e0u: goto label_3ca6e0;
        case 0x3ca6e4u: goto label_3ca6e4;
        case 0x3ca6e8u: goto label_3ca6e8;
        case 0x3ca6ecu: goto label_3ca6ec;
        case 0x3ca6f0u: goto label_3ca6f0;
        case 0x3ca6f4u: goto label_3ca6f4;
        case 0x3ca6f8u: goto label_3ca6f8;
        case 0x3ca6fcu: goto label_3ca6fc;
        case 0x3ca700u: goto label_3ca700;
        case 0x3ca704u: goto label_3ca704;
        case 0x3ca708u: goto label_3ca708;
        case 0x3ca70cu: goto label_3ca70c;
        case 0x3ca710u: goto label_3ca710;
        case 0x3ca714u: goto label_3ca714;
        case 0x3ca718u: goto label_3ca718;
        case 0x3ca71cu: goto label_3ca71c;
        case 0x3ca720u: goto label_3ca720;
        case 0x3ca724u: goto label_3ca724;
        case 0x3ca728u: goto label_3ca728;
        case 0x3ca72cu: goto label_3ca72c;
        case 0x3ca730u: goto label_3ca730;
        case 0x3ca734u: goto label_3ca734;
        case 0x3ca738u: goto label_3ca738;
        case 0x3ca73cu: goto label_3ca73c;
        case 0x3ca740u: goto label_3ca740;
        case 0x3ca744u: goto label_3ca744;
        case 0x3ca748u: goto label_3ca748;
        case 0x3ca74cu: goto label_3ca74c;
        case 0x3ca750u: goto label_3ca750;
        case 0x3ca754u: goto label_3ca754;
        case 0x3ca758u: goto label_3ca758;
        case 0x3ca75cu: goto label_3ca75c;
        case 0x3ca760u: goto label_3ca760;
        case 0x3ca764u: goto label_3ca764;
        case 0x3ca768u: goto label_3ca768;
        case 0x3ca76cu: goto label_3ca76c;
        case 0x3ca770u: goto label_3ca770;
        case 0x3ca774u: goto label_3ca774;
        case 0x3ca778u: goto label_3ca778;
        case 0x3ca77cu: goto label_3ca77c;
        case 0x3ca780u: goto label_3ca780;
        case 0x3ca784u: goto label_3ca784;
        case 0x3ca788u: goto label_3ca788;
        case 0x3ca78cu: goto label_3ca78c;
        case 0x3ca790u: goto label_3ca790;
        case 0x3ca794u: goto label_3ca794;
        case 0x3ca798u: goto label_3ca798;
        case 0x3ca79cu: goto label_3ca79c;
        case 0x3ca7a0u: goto label_3ca7a0;
        case 0x3ca7a4u: goto label_3ca7a4;
        case 0x3ca7a8u: goto label_3ca7a8;
        case 0x3ca7acu: goto label_3ca7ac;
        case 0x3ca7b0u: goto label_3ca7b0;
        case 0x3ca7b4u: goto label_3ca7b4;
        case 0x3ca7b8u: goto label_3ca7b8;
        case 0x3ca7bcu: goto label_3ca7bc;
        case 0x3ca7c0u: goto label_3ca7c0;
        case 0x3ca7c4u: goto label_3ca7c4;
        case 0x3ca7c8u: goto label_3ca7c8;
        case 0x3ca7ccu: goto label_3ca7cc;
        case 0x3ca7d0u: goto label_3ca7d0;
        case 0x3ca7d4u: goto label_3ca7d4;
        case 0x3ca7d8u: goto label_3ca7d8;
        case 0x3ca7dcu: goto label_3ca7dc;
        case 0x3ca7e0u: goto label_3ca7e0;
        case 0x3ca7e4u: goto label_3ca7e4;
        case 0x3ca7e8u: goto label_3ca7e8;
        case 0x3ca7ecu: goto label_3ca7ec;
        case 0x3ca7f0u: goto label_3ca7f0;
        case 0x3ca7f4u: goto label_3ca7f4;
        case 0x3ca7f8u: goto label_3ca7f8;
        case 0x3ca7fcu: goto label_3ca7fc;
        case 0x3ca800u: goto label_3ca800;
        case 0x3ca804u: goto label_3ca804;
        case 0x3ca808u: goto label_3ca808;
        case 0x3ca80cu: goto label_3ca80c;
        case 0x3ca810u: goto label_3ca810;
        case 0x3ca814u: goto label_3ca814;
        case 0x3ca818u: goto label_3ca818;
        case 0x3ca81cu: goto label_3ca81c;
        case 0x3ca820u: goto label_3ca820;
        case 0x3ca824u: goto label_3ca824;
        case 0x3ca828u: goto label_3ca828;
        case 0x3ca82cu: goto label_3ca82c;
        case 0x3ca830u: goto label_3ca830;
        case 0x3ca834u: goto label_3ca834;
        case 0x3ca838u: goto label_3ca838;
        case 0x3ca83cu: goto label_3ca83c;
        case 0x3ca840u: goto label_3ca840;
        case 0x3ca844u: goto label_3ca844;
        case 0x3ca848u: goto label_3ca848;
        case 0x3ca84cu: goto label_3ca84c;
        case 0x3ca850u: goto label_3ca850;
        case 0x3ca854u: goto label_3ca854;
        case 0x3ca858u: goto label_3ca858;
        case 0x3ca85cu: goto label_3ca85c;
        case 0x3ca860u: goto label_3ca860;
        case 0x3ca864u: goto label_3ca864;
        case 0x3ca868u: goto label_3ca868;
        case 0x3ca86cu: goto label_3ca86c;
        case 0x3ca870u: goto label_3ca870;
        case 0x3ca874u: goto label_3ca874;
        case 0x3ca878u: goto label_3ca878;
        case 0x3ca87cu: goto label_3ca87c;
        case 0x3ca880u: goto label_3ca880;
        case 0x3ca884u: goto label_3ca884;
        case 0x3ca888u: goto label_3ca888;
        case 0x3ca88cu: goto label_3ca88c;
        case 0x3ca890u: goto label_3ca890;
        case 0x3ca894u: goto label_3ca894;
        case 0x3ca898u: goto label_3ca898;
        case 0x3ca89cu: goto label_3ca89c;
        case 0x3ca8a0u: goto label_3ca8a0;
        case 0x3ca8a4u: goto label_3ca8a4;
        case 0x3ca8a8u: goto label_3ca8a8;
        case 0x3ca8acu: goto label_3ca8ac;
        case 0x3ca8b0u: goto label_3ca8b0;
        case 0x3ca8b4u: goto label_3ca8b4;
        case 0x3ca8b8u: goto label_3ca8b8;
        case 0x3ca8bcu: goto label_3ca8bc;
        case 0x3ca8c0u: goto label_3ca8c0;
        case 0x3ca8c4u: goto label_3ca8c4;
        case 0x3ca8c8u: goto label_3ca8c8;
        case 0x3ca8ccu: goto label_3ca8cc;
        case 0x3ca8d0u: goto label_3ca8d0;
        case 0x3ca8d4u: goto label_3ca8d4;
        case 0x3ca8d8u: goto label_3ca8d8;
        case 0x3ca8dcu: goto label_3ca8dc;
        case 0x3ca8e0u: goto label_3ca8e0;
        case 0x3ca8e4u: goto label_3ca8e4;
        case 0x3ca8e8u: goto label_3ca8e8;
        case 0x3ca8ecu: goto label_3ca8ec;
        default: break;
    }

    ctx->pc = 0x3ca530u;

label_3ca530:
    // 0x3ca530: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x3ca530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
label_3ca534:
    // 0x3ca534: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3ca534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ca538:
    // 0x3ca538: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x3ca538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
label_3ca53c:
    // 0x3ca53c: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x3ca53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
label_3ca540:
    // 0x3ca540: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x3ca540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
label_3ca544:
    // 0x3ca544: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x3ca544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
label_3ca548:
    // 0x3ca548: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x3ca548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
label_3ca54c:
    // 0x3ca54c: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x3ca54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
label_3ca550:
    // 0x3ca550: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x3ca550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
label_3ca554:
    // 0x3ca554: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x3ca554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
label_3ca558:
    // 0x3ca558: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x3ca558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
label_3ca55c:
    // 0x3ca55c: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x3ca55cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
label_3ca560:
    // 0x3ca560: 0xc0f2718  jal         func_3C9C60
label_3ca564:
    if (ctx->pc == 0x3CA564u) {
        ctx->pc = 0x3CA564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA560u;
        // 0x3ca564: 0x80f02d  daddu       $fp, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA568u;
        goto label_3ca568;
    }
    ctx->pc = 0x3CA560u;
    SET_GPR_U32(ctx, 31, 0x3CA568u);
    ctx->pc = 0x3CA564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA560u;
    // 0x3ca564: 0x80f02d  daddu       $fp, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9C60u, 0x3CA560u, 0x3CA568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA568u;
label_3ca568:
    // 0x3ca568: 0x104000c8  beqz        $v0, . + 4 + (0xC8 << 2)
label_3ca56c:
    if (ctx->pc == 0x3CA56Cu) {
        ctx->pc = 0x3CA56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA568u;
        // 0x3ca56c: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA570u;
        goto label_3ca570;
    }
    ctx->pc = 0x3CA568u;
    {
        const bool branch_taken_0x3ca568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA568u;
        // 0x3ca56c: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca568) {
            ctx->pc = 0x3CA88Cu;
            goto label_3ca88c;
        }
    }
    ctx->pc = 0x3CA570u;
label_3ca570:
    // 0x3ca570: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x3ca570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_3ca574:
    // 0x3ca574: 0x8fc501bc  lw          $a1, 0x1BC($fp)
    ctx->pc = 0x3ca574u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 444)));
label_3ca578:
    // 0x3ca578: 0x2442c840  addiu       $v0, $v0, -0x37C0
    ctx->pc = 0x3ca578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953024));
label_3ca57c:
    // 0x3ca57c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x3ca57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_3ca580:
    // 0x3ca580: 0xc0f2a58  jal         func_3CA960
label_3ca584:
    if (ctx->pc == 0x3CA584u) {
        ctx->pc = 0x3CA584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA580u;
        // 0x3ca584: 0xafa200c4  sw          $v0, 0xC4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA588u;
        goto label_3ca588;
    }
    ctx->pc = 0x3CA580u;
    SET_GPR_U32(ctx, 31, 0x3CA588u);
    ctx->pc = 0x3CA584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA580u;
    // 0x3ca584: 0xafa200c4  sw          $v0, 0xC4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CA960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CA960u, 0x3CA580u, 0x3CA588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA588u;
label_3ca588:
    // 0x3ca588: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3ca588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ca58c:
    // 0x3ca58c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
label_3ca590:
    if (ctx->pc == 0x3CA590u) {
        ctx->pc = 0x3CA590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA58Cu;
        // 0x3ca590: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA594u;
        goto label_3ca594;
    }
    ctx->pc = 0x3CA58Cu;
    {
        const bool branch_taken_0x3ca58c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3CA590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA58Cu;
        // 0x3ca590: 0x8fa200c0  lw          $v0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca58c) {
            ctx->pc = 0x3CA5A4u;
            goto label_3ca5a4;
        }
    }
    ctx->pc = 0x3CA594u;
label_3ca594:
    // 0x3ca594: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x3ca594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_3ca598:
    // 0x3ca598: 0x2442c7d0  addiu       $v0, $v0, -0x3830
    ctx->pc = 0x3ca598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952912));
label_3ca59c:
    // 0x3ca59c: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x3ca59cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
label_3ca5a0:
    // 0x3ca5a0: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x3ca5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_3ca5a4:
    // 0x3ca5a4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x3ca5a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ca5a8:
    // 0x3ca5a8: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x3ca5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_3ca5ac:
    // 0x3ca5ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3ca5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3ca5b0:
    // 0x3ca5b0: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
label_3ca5b4:
    if (ctx->pc == 0x3CA5B4u) {
        ctx->pc = 0x3CA5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA5B0u;
        // 0x3ca5b4: 0xafa200d8  sw          $v0, 0xD8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA5B8u;
        goto label_3ca5b8;
    }
    ctx->pc = 0x3CA5B0u;
    {
        const bool branch_taken_0x3ca5b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA5B0u;
        // 0x3ca5b4: 0xafa200d8  sw          $v0, 0xD8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca5b0) {
            ctx->pc = 0x3CA5DCu;
            goto label_3ca5dc;
        }
    }
    ctx->pc = 0x3CA5B8u;
label_3ca5b8:
    // 0x3ca5b8: 0x27c401c4  addiu       $a0, $fp, 0x1C4
    ctx->pc = 0x3ca5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 452));
label_3ca5bc:
    // 0x3ca5bc: 0x0  nop
    ctx->pc = 0x3ca5bcu;
    // NOP
label_3ca5c0:
    // 0x3ca5c0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x3ca5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_3ca5c4:
    // 0x3ca5c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3ca5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3ca5c8:
    // 0x3ca5c8: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x3ca5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_3ca5cc:
    // 0x3ca5cc: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x3ca5ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_3ca5d0:
    // 0x3ca5d0: 0x0  nop
    ctx->pc = 0x3ca5d0u;
    // NOP
label_3ca5d4:
    // 0x3ca5d4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_3ca5d8:
    if (ctx->pc == 0x3CA5D8u) {
        ctx->pc = 0x3CA5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA5D4u;
        // 0x3ca5d8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA5DCu;
        goto label_3ca5dc;
    }
    ctx->pc = 0x3CA5D4u;
    {
        const bool branch_taken_0x3ca5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CA5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA5D4u;
        // 0x3ca5d8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca5d4) {
            ctx->pc = 0x3CA5C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ca5c0;
        }
    }
    ctx->pc = 0x3CA5DCu;
label_3ca5dc:
    // 0x3ca5dc: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x3ca5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
label_3ca5e0:
    // 0x3ca5e0: 0x104000aa  beqz        $v0, . + 4 + (0xAA << 2)
label_3ca5e4:
    if (ctx->pc == 0x3CA5E4u) {
        ctx->pc = 0x3CA5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA5E0u;
        // 0x3ca5e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA5E8u;
        goto label_3ca5e8;
    }
    ctx->pc = 0x3CA5E0u;
    {
        const bool branch_taken_0x3ca5e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA5E0u;
        // 0x3ca5e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca5e0) {
            ctx->pc = 0x3CA88Cu;
            goto label_3ca88c;
        }
    }
    ctx->pc = 0x3CA5E8u;
label_3ca5e8:
    // 0x3ca5e8: 0x27c301c4  addiu       $v1, $fp, 0x1C4
    ctx->pc = 0x3ca5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 452));
label_3ca5ec:
    // 0x3ca5ec: 0xafa300cc  sw          $v1, 0xCC($sp)
    ctx->pc = 0x3ca5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 3));
label_3ca5f0:
    // 0x3ca5f0: 0x8fc4001c  lw          $a0, 0x1C($fp)
    ctx->pc = 0x3ca5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_3ca5f4:
    // 0x3ca5f4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x3ca5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_3ca5f8:
    // 0x3ca5f8: 0x8fa500cc  lw          $a1, 0xCC($sp)
    ctx->pc = 0x3ca5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_3ca5fc:
    // 0x3ca5fc: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x3ca5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
label_3ca600:
    // 0x3ca600: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x3ca600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_3ca604:
    // 0x3ca604: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3ca604u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3ca608:
    // 0x3ca608: 0xc0f31cc  jal         func_3CC730
label_3ca60c:
    if (ctx->pc == 0x3CA60Cu) {
        ctx->pc = 0x3CA60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA608u;
        // 0x3ca60c: 0xafb000c8  sw          $s0, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA610u;
        goto label_3ca610;
    }
    ctx->pc = 0x3CA608u;
    SET_GPR_U32(ctx, 31, 0x3CA610u);
    ctx->pc = 0x3CA60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA608u;
    // 0x3ca60c: 0xafb000c8  sw          $s0, 0xC8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC730u, 0x3CA608u, 0x3CA610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA610u;
label_3ca610:
    // 0x3ca610: 0x8fc301bc  lw          $v1, 0x1BC($fp)
    ctx->pc = 0x3ca610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 444)));
label_3ca614:
    // 0x3ca614: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_3ca618:
    if (ctx->pc == 0x3CA618u) {
        ctx->pc = 0x3CA618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA614u;
        // 0x3ca618: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA61Cu;
        goto label_3ca61c;
    }
    ctx->pc = 0x3CA614u;
    {
        const bool branch_taken_0x3ca614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA614u;
        // 0x3ca618: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca614) {
            ctx->pc = 0x3CA630u;
            goto label_3ca630;
        }
    }
    ctx->pc = 0x3CA61Cu;
label_3ca61c:
    // 0x3ca61c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3ca61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ca620:
    // 0x3ca620: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_3ca624:
    if (ctx->pc == 0x3CA624u) {
        ctx->pc = 0x3CA624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA620u;
        // 0x3ca624: 0x8fa300c0  lw          $v1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA628u;
        goto label_3ca628;
    }
    ctx->pc = 0x3CA620u;
    {
        const bool branch_taken_0x3ca620 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3CA624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA620u;
        // 0x3ca624: 0x8fa300c0  lw          $v1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca620) {
            ctx->pc = 0x3CA650u;
            goto label_3ca650;
        }
    }
    ctx->pc = 0x3CA628u;
label_3ca628:
    // 0x3ca628: 0x10000013  b           . + 4 + (0x13 << 2)
label_3ca62c:
    if (ctx->pc == 0x3CA62Cu) {
        ctx->pc = 0x3CA62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA628u;
        // 0x3ca62c: 0x26170001  addiu       $s7, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA630u;
        goto label_3ca630;
    }
    ctx->pc = 0x3CA628u;
    {
        const bool branch_taken_0x3ca628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA628u;
        // 0x3ca62c: 0x26170001  addiu       $s7, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca628) {
            ctx->pc = 0x3CA678u;
            goto label_3ca678;
        }
    }
    ctx->pc = 0x3CA630u;
label_3ca630:
    // 0x3ca630: 0xc0f371c  jal         func_3CDC70
label_3ca634:
    if (ctx->pc == 0x3CA634u) {
        ctx->pc = 0x3CA638u;
        goto label_3ca638;
    }
    ctx->pc = 0x3CA630u;
    SET_GPR_U32(ctx, 31, 0x3CA638u);
    ctx->pc = 0x3CDC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC70u, 0x3CA630u, 0x3CA638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA638u;
label_3ca638:
    // 0x3ca638: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ca638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ca63c:
    // 0x3ca63c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ca63cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ca640:
    // 0x3ca640: 0xc117104  jal         func_45C410
label_3ca644:
    if (ctx->pc == 0x3CA644u) {
        ctx->pc = 0x3CA644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA640u;
        // 0x3ca644: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA648u;
        goto label_3ca648;
    }
    ctx->pc = 0x3CA640u;
    SET_GPR_U32(ctx, 31, 0x3CA648u);
    ctx->pc = 0x3CA644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA640u;
    // 0x3ca644: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3CA640u, 0x3CA648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA648u;
label_3ca648:
    // 0x3ca648: 0x1000000a  b           . + 4 + (0xA << 2)
label_3ca64c:
    if (ctx->pc == 0x3CA64Cu) {
        ctx->pc = 0x3CA64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA648u;
        // 0x3ca64c: 0x8fa300c0  lw          $v1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA650u;
        goto label_3ca650;
    }
    ctx->pc = 0x3CA648u;
    {
        const bool branch_taken_0x3ca648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA648u;
        // 0x3ca64c: 0x8fa300c0  lw          $v1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca648) {
            ctx->pc = 0x3CA674u;
            goto label_3ca674;
        }
    }
    ctx->pc = 0x3CA650u;
label_3ca650:
    // 0x3ca650: 0xc0f372c  jal         func_3CDCB0
label_3ca654:
    if (ctx->pc == 0x3CA654u) {
        ctx->pc = 0x3CA658u;
        goto label_3ca658;
    }
    ctx->pc = 0x3CA650u;
    SET_GPR_U32(ctx, 31, 0x3CA658u);
    ctx->pc = 0x3CDCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDCB0u, 0x3CA650u, 0x3CA658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA658u;
label_3ca658:
    // 0x3ca658: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ca658u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ca65c:
    // 0x3ca65c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ca65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ca660:
    // 0x3ca660: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3ca660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3ca664:
    // 0x3ca664: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3ca664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3ca668:
    // 0x3ca668: 0xc1170f4  jal         func_45C3D0
label_3ca66c:
    if (ctx->pc == 0x3CA66Cu) {
        ctx->pc = 0x3CA66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA668u;
        // 0x3ca66c: 0x244624c0  addiu       $a2, $v0, 0x24C0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 9408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA670u;
        goto label_3ca670;
    }
    ctx->pc = 0x3CA668u;
    SET_GPR_U32(ctx, 31, 0x3CA670u);
    ctx->pc = 0x3CA66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA668u;
    // 0x3ca66c: 0x244624c0  addiu       $a2, $v0, 0x24C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 9408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CA668u, 0x3CA670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA670u;
label_3ca670:
    // 0x3ca670: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x3ca670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_3ca674:
    // 0x3ca674: 0x26170001  addiu       $s7, $s0, 0x1
    ctx->pc = 0x3ca674u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3ca678:
    // 0x3ca678: 0x2e3102b  sltu        $v0, $s7, $v1
    ctx->pc = 0x3ca678u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_3ca67c:
    // 0x3ca67c: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
label_3ca680:
    if (ctx->pc == 0x3CA680u) {
        ctx->pc = 0x3CA680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA67Cu;
        // 0x3ca680: 0xafb700dc  sw          $s7, 0xDC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA684u;
        goto label_3ca684;
    }
    ctx->pc = 0x3CA67Cu;
    {
        const bool branch_taken_0x3ca67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA67Cu;
        // 0x3ca680: 0xafb700dc  sw          $s7, 0xDC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca67c) {
            ctx->pc = 0x3CA850u;
            goto label_3ca850;
        }
    }
    ctx->pc = 0x3CA684u;
label_3ca684:
    // 0x3ca684: 0x8fa400cc  lw          $a0, 0xCC($sp)
    ctx->pc = 0x3ca684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_3ca688:
    // 0x3ca688: 0x171080  sll         $v0, $s7, 2
    ctx->pc = 0x3ca688u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
label_3ca68c:
    // 0x3ca68c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x3ca68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3ca690:
    // 0x3ca690: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x3ca690u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
label_3ca694:
    // 0x3ca694: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3ca694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_3ca698:
    // 0x3ca698: 0xafa500d0  sw          $a1, 0xD0($sp)
    ctx->pc = 0x3ca698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 5));
label_3ca69c:
    // 0x3ca69c: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x3ca69cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
label_3ca6a0:
    // 0x3ca6a0: 0x36d65180  ori         $s6, $s6, 0x5180
    ctx->pc = 0x3ca6a0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)20864);
label_3ca6a4:
    // 0x3ca6a4: 0x0  nop
    ctx->pc = 0x3ca6a4u;
    // NOP
label_3ca6a8:
    // 0x3ca6a8: 0x8fa200e4  lw          $v0, 0xE4($sp)
    ctx->pc = 0x3ca6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_3ca6ac:
    // 0x3ca6ac: 0x8fc4001c  lw          $a0, 0x1C($fp)
    ctx->pc = 0x3ca6acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 28)));
label_3ca6b0:
    // 0x3ca6b0: 0xc0f31cc  jal         func_3CC730
label_3ca6b4:
    if (ctx->pc == 0x3CA6B4u) {
        ctx->pc = 0x3CA6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA6B0u;
        // 0x3ca6b4: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA6B8u;
        goto label_3ca6b8;
    }
    ctx->pc = 0x3CA6B0u;
    SET_GPR_U32(ctx, 31, 0x3CA6B8u);
    ctx->pc = 0x3CA6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA6B0u;
    // 0x3ca6b4: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC730u, 0x3CA6B0u, 0x3CA6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA6B8u;
label_3ca6b8:
    // 0x3ca6b8: 0x8fc301bc  lw          $v1, 0x1BC($fp)
    ctx->pc = 0x3ca6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 444)));
label_3ca6bc:
    // 0x3ca6bc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_3ca6c0:
    if (ctx->pc == 0x3CA6C0u) {
        ctx->pc = 0x3CA6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA6BCu;
        // 0x3ca6c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA6C4u;
        goto label_3ca6c4;
    }
    ctx->pc = 0x3CA6BCu;
    {
        const bool branch_taken_0x3ca6bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA6BCu;
        // 0x3ca6c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca6bc) {
            ctx->pc = 0x3CA6D4u;
            goto label_3ca6d4;
        }
    }
    ctx->pc = 0x3CA6C4u;
label_3ca6c4:
    // 0x3ca6c4: 0x1064000c  beq         $v1, $a0, . + 4 + (0xC << 2)
label_3ca6c8:
    if (ctx->pc == 0x3CA6C8u) {
        ctx->pc = 0x3CA6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA6C4u;
        // 0x3ca6c8: 0x27b30030  addiu       $s3, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA6CCu;
        goto label_3ca6cc;
    }
    ctx->pc = 0x3CA6C4u;
    {
        const bool branch_taken_0x3ca6c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x3CA6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA6C4u;
        // 0x3ca6c8: 0x27b30030  addiu       $s3, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca6c4) {
            ctx->pc = 0x3CA6F8u;
            goto label_3ca6f8;
        }
    }
    ctx->pc = 0x3CA6CCu;
label_3ca6cc:
    // 0x3ca6cc: 0x10000014  b           . + 4 + (0x14 << 2)
label_3ca6d0:
    if (ctx->pc == 0x3CA6D0u) {
        ctx->pc = 0x3CA6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA6CCu;
        // 0x3ca6d0: 0x8fc201bc  lw          $v0, 0x1BC($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 444)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA6D4u;
        goto label_3ca6d4;
    }
    ctx->pc = 0x3CA6CCu;
    {
        const bool branch_taken_0x3ca6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA6CCu;
        // 0x3ca6d0: 0x8fc201bc  lw          $v0, 0x1BC($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca6cc) {
            ctx->pc = 0x3CA720u;
            goto label_3ca720;
        }
    }
    ctx->pc = 0x3CA6D4u;
label_3ca6d4:
    // 0x3ca6d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ca6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ca6d8:
    // 0x3ca6d8: 0xc0f371c  jal         func_3CDC70
label_3ca6dc:
    if (ctx->pc == 0x3CA6DCu) {
        ctx->pc = 0x3CA6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA6D8u;
        // 0x3ca6dc: 0x8fb300d0  lw          $s3, 0xD0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA6E0u;
        goto label_3ca6e0;
    }
    ctx->pc = 0x3CA6D8u;
    SET_GPR_U32(ctx, 31, 0x3CA6E0u);
    ctx->pc = 0x3CA6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA6D8u;
    // 0x3ca6dc: 0x8fb300d0  lw          $s3, 0xD0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC70u, 0x3CA6D8u, 0x3CA6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA6E0u;
label_3ca6e0:
    // 0x3ca6e0: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x3ca6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_3ca6e4:
    // 0x3ca6e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3ca6e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ca6e8:
    // 0x3ca6e8: 0xc117104  jal         func_45C410
label_3ca6ec:
    if (ctx->pc == 0x3CA6ECu) {
        ctx->pc = 0x3CA6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA6E8u;
        // 0x3ca6ec: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA6F0u;
        goto label_3ca6f0;
    }
    ctx->pc = 0x3CA6E8u;
    SET_GPR_U32(ctx, 31, 0x3CA6F0u);
    ctx->pc = 0x3CA6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA6E8u;
    // 0x3ca6ec: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3CA6E8u, 0x3CA6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA6F0u;
label_3ca6f0:
    // 0x3ca6f0: 0x1000000b  b           . + 4 + (0xB << 2)
label_3ca6f4:
    if (ctx->pc == 0x3CA6F4u) {
        ctx->pc = 0x3CA6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA6F0u;
        // 0x3ca6f4: 0x8fc201bc  lw          $v0, 0x1BC($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 444)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA6F8u;
        goto label_3ca6f8;
    }
    ctx->pc = 0x3CA6F0u;
    {
        const bool branch_taken_0x3ca6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA6F0u;
        // 0x3ca6f4: 0x8fc201bc  lw          $v0, 0x1BC($fp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca6f0) {
            ctx->pc = 0x3CA720u;
            goto label_3ca720;
        }
    }
    ctx->pc = 0x3CA6F8u;
label_3ca6f8:
    // 0x3ca6f8: 0xc0f372c  jal         func_3CDCB0
label_3ca6fc:
    if (ctx->pc == 0x3CA6FCu) {
        ctx->pc = 0x3CA6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA6F8u;
        // 0x3ca6fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA700u;
        goto label_3ca700;
    }
    ctx->pc = 0x3CA6F8u;
    SET_GPR_U32(ctx, 31, 0x3CA700u);
    ctx->pc = 0x3CA6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA6F8u;
    // 0x3ca6fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDCB0u, 0x3CA6F8u, 0x3CA700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA700u;
label_3ca700:
    // 0x3ca700: 0x8fb300d0  lw          $s3, 0xD0($sp)
    ctx->pc = 0x3ca700u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_3ca704:
    // 0x3ca704: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ca704u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ca708:
    // 0x3ca708: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3ca708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3ca70c:
    // 0x3ca70c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3ca70cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3ca710:
    // 0x3ca710: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ca710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ca714:
    // 0x3ca714: 0xc1170f4  jal         func_45C3D0
label_3ca718:
    if (ctx->pc == 0x3CA718u) {
        ctx->pc = 0x3CA718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA714u;
        // 0x3ca718: 0x244624c0  addiu       $a2, $v0, 0x24C0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 9408));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA71Cu;
        goto label_3ca71c;
    }
    ctx->pc = 0x3CA714u;
    SET_GPR_U32(ctx, 31, 0x3CA71Cu);
    ctx->pc = 0x3CA718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA714u;
    // 0x3ca718: 0x244624c0  addiu       $a2, $v0, 0x24C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 9408));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CA714u, 0x3CA71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA71Cu;
label_3ca71c:
    // 0x3ca71c: 0x8fc201bc  lw          $v0, 0x1BC($fp)
    ctx->pc = 0x3ca71cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 444)));
label_3ca720:
    // 0x3ca720: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3ca720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ca724:
    // 0x3ca724: 0x14430035  bne         $v0, $v1, . + 4 + (0x35 << 2)
label_3ca728:
    if (ctx->pc == 0x3CA728u) {
        ctx->pc = 0x3CA728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA724u;
        // 0x3ca728: 0x8fa300c4  lw          $v1, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA72Cu;
        goto label_3ca72c;
    }
    ctx->pc = 0x3CA724u;
    {
        const bool branch_taken_0x3ca724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3CA728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA724u;
        // 0x3ca728: 0x8fa300c4  lw          $v1, 0xC4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca724) {
            ctx->pc = 0x3CA7FCu;
            goto label_3ca7fc;
        }
    }
    ctx->pc = 0x3CA72Cu;
label_3ca72c:
    // 0x3ca72c: 0xc1eb99e  jal         func_7AE678
label_3ca730:
    if (ctx->pc == 0x3CA730u) {
        ctx->pc = 0x3CA730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA72Cu;
        // 0x3ca730: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA734u;
        goto label_3ca734;
    }
    ctx->pc = 0x3CA72Cu;
    SET_GPR_U32(ctx, 31, 0x3CA734u);
    ctx->pc = 0x3CA730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA72Cu;
    // 0x3ca730: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3CA72Cu, 0x3CA734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA734u;
label_3ca734:
    // 0x3ca734: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3ca734u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ca738:
    // 0x3ca738: 0xc1eb99e  jal         func_7AE678
label_3ca73c:
    if (ctx->pc == 0x3CA73Cu) {
        ctx->pc = 0x3CA73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA738u;
        // 0x3ca73c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA740u;
        goto label_3ca740;
    }
    ctx->pc = 0x3CA738u;
    SET_GPR_U32(ctx, 31, 0x3CA740u);
    ctx->pc = 0x3CA73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA738u;
    // 0x3ca73c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3CA738u, 0x3CA740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA740u;
label_3ca740:
    // 0x3ca740: 0x27b50060  addiu       $s5, $sp, 0x60
    ctx->pc = 0x3ca740u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_3ca744:
    // 0x3ca744: 0xafa200d4  sw          $v0, 0xD4($sp)
    ctx->pc = 0x3ca744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
label_3ca748:
    // 0x3ca748: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3ca748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3ca74c:
    // 0x3ca74c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ca74cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ca750:
    // 0x3ca750: 0xc1eb53a  jal         func_7AD4E8
label_3ca754:
    if (ctx->pc == 0x3CA754u) {
        ctx->pc = 0x3CA754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA750u;
        // 0x3ca754: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA758u;
        goto label_3ca758;
    }
    ctx->pc = 0x3CA750u;
    SET_GPR_U32(ctx, 31, 0x3CA758u);
    ctx->pc = 0x3CA754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA750u;
    // 0x3ca754: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3CA750u, 0x3CA758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA758u;
label_3ca758:
    // 0x3ca758: 0x27b40090  addiu       $s4, $sp, 0x90
    ctx->pc = 0x3ca758u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_3ca75c:
    // 0x3ca75c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ca75cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ca760:
    // 0x3ca760: 0x24060021  addiu       $a2, $zero, 0x21
    ctx->pc = 0x3ca760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
label_3ca764:
    // 0x3ca764: 0xc1eb53a  jal         func_7AD4E8
label_3ca768:
    if (ctx->pc == 0x3CA768u) {
        ctx->pc = 0x3CA768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA764u;
        // 0x3ca768: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA76Cu;
        goto label_3ca76c;
    }
    ctx->pc = 0x3CA764u;
    SET_GPR_U32(ctx, 31, 0x3CA76Cu);
    ctx->pc = 0x3CA768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA764u;
    // 0x3ca768: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3CA764u, 0x3CA76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA76Cu;
label_3ca76c:
    // 0x3ca76c: 0xc1eba78  jal         func_7AE9E0
label_3ca770:
    if (ctx->pc == 0x3CA770u) {
        ctx->pc = 0x3CA770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA76Cu;
        // 0x3ca770: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA774u;
        goto label_3ca774;
    }
    ctx->pc = 0x3CA76Cu;
    SET_GPR_U32(ctx, 31, 0x3CA774u);
    ctx->pc = 0x3CA770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA76Cu;
    // 0x3ca770: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3CA76Cu, 0x3CA774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA774u;
label_3ca774:
    // 0x3ca774: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ca774u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ca778:
    // 0x3ca778: 0xc1eba78  jal         func_7AE9E0
label_3ca77c:
    if (ctx->pc == 0x3CA77Cu) {
        ctx->pc = 0x3CA77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA778u;
        // 0x3ca77c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA780u;
        goto label_3ca780;
    }
    ctx->pc = 0x3CA778u;
    SET_GPR_U32(ctx, 31, 0x3CA780u);
    ctx->pc = 0x3CA77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA778u;
    // 0x3ca77c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x3CA778u, 0x3CA780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA780u;
label_3ca780:
    // 0x3ca780: 0x236001b  divu        $zero, $s1, $s6
    ctx->pc = 0x3ca780u;
    { uint32_t divisor = GPR_U32(ctx, 22); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
label_3ca784:
    // 0x3ca784: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ca784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ca788:
    // 0x3ca788: 0x52c00001  beql        $s6, $zero, . + 4 + (0x1 << 2)
label_3ca78c:
    if (ctx->pc == 0x3CA78Cu) {
        ctx->pc = 0x3CA78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA788u;
        // 0x3ca78c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA790u;
        goto label_3ca790;
    }
    ctx->pc = 0x3CA788u;
    {
        const bool branch_taken_0x3ca788 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ca788) {
            ctx->pc = 0x3CA78Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CA788u;
            // 0x3ca78c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CA790u;
            goto label_3ca790;
        }
    }
    ctx->pc = 0x3CA790u;
label_3ca790:
    // 0x3ca790: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3ca790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3ca794:
    // 0x3ca794: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3ca794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3ca798:
    // 0x3ca798: 0x27864d50  addiu       $a2, $gp, 0x4D50
    ctx->pc = 0x3ca798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 19792));
label_3ca79c:
    // 0x3ca79c: 0x3810  mfhi        $a3
    ctx->pc = 0x3ca79cu;
    SET_GPR_U64(ctx, 7, ctx->hi);
label_3ca7a0:
    // 0x3ca7a0: 0x216001b  divu        $zero, $s0, $s6
    ctx->pc = 0x3ca7a0u;
    { uint32_t divisor = GPR_U32(ctx, 22); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
label_3ca7a4:
    // 0x3ca7a4: 0x2273823  subu        $a3, $s1, $a3
    ctx->pc = 0x3ca7a4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
label_3ca7a8:
    // 0x3ca7a8: 0x1010  mfhi        $v0
    ctx->pc = 0x3ca7a8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_3ca7ac:
    // 0x3ca7ac: 0xc1170f4  jal         func_45C3D0
label_3ca7b0:
    if (ctx->pc == 0x3CA7B0u) {
        ctx->pc = 0x3CA7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA7ACu;
        // 0x3ca7b0: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA7B4u;
        goto label_3ca7b4;
    }
    ctx->pc = 0x3CA7ACu;
    SET_GPR_U32(ctx, 31, 0x3CA7B4u);
    ctx->pc = 0x3CA7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA7ACu;
    // 0x3ca7b0: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CA7ACu, 0x3CA7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA7B4u;
label_3ca7b4:
    // 0x3ca7b4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3ca7b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ca7b8:
    // 0x3ca7b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3ca7b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3ca7bc:
    // 0x3ca7bc: 0x27864d50  addiu       $a2, $gp, 0x4D50
    ctx->pc = 0x3ca7bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 19792));
label_3ca7c0:
    // 0x3ca7c0: 0xc1170f4  jal         func_45C3D0
label_3ca7c4:
    if (ctx->pc == 0x3CA7C4u) {
        ctx->pc = 0x3CA7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA7C0u;
        // 0x3ca7c4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA7C8u;
        goto label_3ca7c8;
    }
    ctx->pc = 0x3CA7C0u;
    SET_GPR_U32(ctx, 31, 0x3CA7C8u);
    ctx->pc = 0x3CA7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA7C0u;
    // 0x3ca7c4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3CA7C0u, 0x3CA7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA7C8u;
label_3ca7c8:
    // 0x3ca7c8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x3ca7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3ca7cc:
    // 0x3ca7cc: 0x52902a  slt         $s2, $v0, $s2
    ctx->pc = 0x3ca7ccu;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_3ca7d0:
    // 0x3ca7d0: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
label_3ca7d4:
    if (ctx->pc == 0x3CA7D4u) {
        ctx->pc = 0x3CA7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA7D0u;
        // 0x3ca7d4: 0xa3a00068  sb          $zero, 0x68($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA7D8u;
        goto label_3ca7d8;
    }
    ctx->pc = 0x3CA7D0u;
    {
        const bool branch_taken_0x3ca7d0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ca7d0) {
            ctx->pc = 0x3CA7D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CA7D0u;
            // 0x3ca7d4: 0xa3a00068  sb          $zero, 0x68($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CA7D8u;
            goto label_3ca7d8;
        }
    }
    ctx->pc = 0x3CA7D8u;
label_3ca7d8:
    // 0x3ca7d8: 0x8fa400d4  lw          $a0, 0xD4($sp)
    ctx->pc = 0x3ca7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
label_3ca7dc:
    // 0x3ca7dc: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x3ca7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_3ca7e0:
    // 0x3ca7e0: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x3ca7e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_3ca7e4:
    // 0x3ca7e4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_3ca7e8:
    if (ctx->pc == 0x3CA7E8u) {
        ctx->pc = 0x3CA7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA7E4u;
        // 0x3ca7e8: 0xa3a00098  sb          $zero, 0x98($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 152), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA7ECu;
        goto label_3ca7ec;
    }
    ctx->pc = 0x3CA7E4u;
    {
        const bool branch_taken_0x3ca7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ca7e4) {
            ctx->pc = 0x3CA7E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CA7E4u;
            // 0x3ca7e8: 0xa3a00098  sb          $zero, 0x98($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 152), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CA7ECu;
            goto label_3ca7ec;
        }
    }
    ctx->pc = 0x3CA7ECu;
label_3ca7ec:
    // 0x3ca7ec: 0x8fa300c4  lw          $v1, 0xC4($sp)
    ctx->pc = 0x3ca7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_3ca7f0:
    // 0x3ca7f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3ca7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3ca7f4:
    // 0x3ca7f4: 0x10000003  b           . + 4 + (0x3 << 2)
label_3ca7f8:
    if (ctx->pc == 0x3CA7F8u) {
        ctx->pc = 0x3CA7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA7F4u;
        // 0x3ca7f8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA7FCu;
        goto label_3ca7fc;
    }
    ctx->pc = 0x3CA7F4u;
    {
        const bool branch_taken_0x3ca7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA7F4u;
        // 0x3ca7f8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca7f4) {
            ctx->pc = 0x3CA804u;
            goto label_3ca804;
        }
    }
    ctx->pc = 0x3CA7FCu;
label_3ca7fc:
    // 0x3ca7fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ca7fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ca800:
    // 0x3ca800: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3ca800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ca804:
    // 0x3ca804: 0x60f809  jalr        $v1
label_3ca808:
    if (ctx->pc == 0x3CA808u) {
        ctx->pc = 0x3CA80Cu;
        goto label_3ca80c;
    }
    ctx->pc = 0x3CA804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CA80Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CA804u, 0x3CA80Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CA80Cu;
label_3ca80c:
    // 0x3ca80c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ca80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ca810:
    // 0x3ca810: 0x8fc301c0  lw          $v1, 0x1C0($fp)
    ctx->pc = 0x3ca810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 448)));
label_3ca814:
    // 0x3ca814: 0x41023  negu        $v0, $a0
    ctx->pc = 0x3ca814u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_3ca818:
    // 0x3ca818: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x3ca818u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_3ca81c:
    // 0x3ca81c: 0x18800005  blez        $a0, . + 4 + (0x5 << 2)
label_3ca820:
    if (ctx->pc == 0x3CA820u) {
        ctx->pc = 0x3CA820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA81Cu;
        // 0x3ca820: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA824u;
        goto label_3ca824;
    }
    ctx->pc = 0x3CA81Cu;
    {
        const bool branch_taken_0x3ca81c = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x3CA820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA81Cu;
        // 0x3ca820: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca81c) {
            ctx->pc = 0x3CA834u;
            goto label_3ca834;
        }
    }
    ctx->pc = 0x3CA824u;
label_3ca824:
    // 0x3ca824: 0xafb700c8  sw          $s7, 0xC8($sp)
    ctx->pc = 0x3ca824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 23));
label_3ca828:
    // 0x3ca828: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ca828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ca82c:
    // 0x3ca82c: 0xc117104  jal         func_45C410
label_3ca830:
    if (ctx->pc == 0x3CA830u) {
        ctx->pc = 0x3CA830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA82Cu;
        // 0x3ca830: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA834u;
        goto label_3ca834;
    }
    ctx->pc = 0x3CA82Cu;
    SET_GPR_U32(ctx, 31, 0x3CA834u);
    ctx->pc = 0x3CA830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA82Cu;
    // 0x3ca830: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x3CA82Cu, 0x3CA834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA834u;
label_3ca834:
    // 0x3ca834: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x3ca834u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_3ca838:
    // 0x3ca838: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x3ca838u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_3ca83c:
    // 0x3ca83c: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x3ca83cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_3ca840:
    // 0x3ca840: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x3ca840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_3ca844:
    // 0x3ca844: 0x2e5102b  sltu        $v0, $s7, $a1
    ctx->pc = 0x3ca844u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_3ca848:
    // 0x3ca848: 0x1440ff97  bnez        $v0, . + 4 + (-0x69 << 2)
label_3ca84c:
    if (ctx->pc == 0x3CA84Cu) {
        ctx->pc = 0x3CA84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA848u;
        // 0x3ca84c: 0xafa400e4  sw          $a0, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA850u;
        goto label_3ca850;
    }
    ctx->pc = 0x3CA848u;
    {
        const bool branch_taken_0x3ca848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CA84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA848u;
        // 0x3ca84c: 0xafa400e4  sw          $a0, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca848) {
            ctx->pc = 0x3CA6A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ca6a8;
        }
    }
    ctx->pc = 0x3CA850u;
label_3ca850:
    // 0x3ca850: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x3ca850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_3ca854:
    // 0x3ca854: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x3ca854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_3ca858:
    // 0x3ca858: 0x8fa400c8  lw          $a0, 0xC8($sp)
    ctx->pc = 0x3ca858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
label_3ca85c:
    // 0x3ca85c: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x3ca85cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3ca860:
    // 0x3ca860: 0x8fa500cc  lw          $a1, 0xCC($sp)
    ctx->pc = 0x3ca860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
label_3ca864:
    // 0x3ca864: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x3ca864u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3ca868:
    // 0x3ca868: 0x8fb000dc  lw          $s0, 0xDC($sp)
    ctx->pc = 0x3ca868u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
label_3ca86c:
    // 0x3ca86c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x3ca86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_3ca870:
    // 0x3ca870: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x3ca870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ca874:
    // 0x3ca874: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x3ca874u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3ca878:
    // 0x3ca878: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x3ca878u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_3ca87c:
    // 0x3ca87c: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x3ca87cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
label_3ca880:
    // 0x3ca880: 0x202182b  sltu        $v1, $s0, $v0
    ctx->pc = 0x3ca880u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3ca884:
    // 0x3ca884: 0x1460ff5a  bnez        $v1, . + 4 + (-0xA6 << 2)
label_3ca888:
    if (ctx->pc == 0x3CA888u) {
        ctx->pc = 0x3CA888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA884u;
        // 0x3ca888: 0xacc50000  sw          $a1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA88Cu;
        goto label_3ca88c;
    }
    ctx->pc = 0x3CA884u;
    {
        const bool branch_taken_0x3ca884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CA888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA884u;
        // 0x3ca888: 0xacc50000  sw          $a1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca884) {
            ctx->pc = 0x3CA5F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ca5f0;
        }
    }
    ctx->pc = 0x3CA88Cu;
label_3ca88c:
    // 0x3ca88c: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x3ca88cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_3ca890:
    // 0x3ca890: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
label_3ca894:
    if (ctx->pc == 0x3CA894u) {
        ctx->pc = 0x3CA894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA890u;
        // 0x3ca894: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA898u;
        goto label_3ca898;
    }
    ctx->pc = 0x3CA890u;
    {
        const bool branch_taken_0x3ca890 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CA894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA890u;
        // 0x3ca894: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ca890) {
            ctx->pc = 0x3CA8BCu;
            goto label_3ca8bc;
        }
    }
    ctx->pc = 0x3CA898u;
label_3ca898:
    // 0x3ca898: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x3ca898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
label_3ca89c:
    // 0x3ca89c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3ca89cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3ca8a0:
    // 0x3ca8a0: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x3ca8a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_3ca8a4:
    // 0x3ca8a4: 0x0  nop
    ctx->pc = 0x3ca8a4u;
    // NOP
label_3ca8a8:
    // 0x3ca8a8: 0x0  nop
    ctx->pc = 0x3ca8a8u;
    // NOP
label_3ca8ac:
    // 0x3ca8ac: 0x0  nop
    ctx->pc = 0x3ca8acu;
    // NOP
label_3ca8b0:
    // 0x3ca8b0: 0x0  nop
    ctx->pc = 0x3ca8b0u;
    // NOP
label_3ca8b4:
    // 0x3ca8b4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_3ca8b8:
    if (ctx->pc == 0x3CA8B8u) {
        ctx->pc = 0x3CA8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA8B4u;
        // 0x3ca8b8: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA8BCu;
        goto label_3ca8bc;
    }
    ctx->pc = 0x3CA8B4u;
    {
        const bool branch_taken_0x3ca8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ca8b4) {
            ctx->pc = 0x3CA8B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CA8B4u;
            // 0x3ca8b8: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CA8A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ca8a0;
        }
    }
    ctx->pc = 0x3CA8BCu;
label_3ca8bc:
    // 0x3ca8bc: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x3ca8bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_3ca8c0:
    // 0x3ca8c0: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x3ca8c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_3ca8c4:
    // 0x3ca8c4: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x3ca8c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_3ca8c8:
    // 0x3ca8c8: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x3ca8c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_3ca8cc:
    // 0x3ca8cc: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x3ca8ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_3ca8d0:
    // 0x3ca8d0: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x3ca8d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_3ca8d4:
    // 0x3ca8d4: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x3ca8d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_3ca8d8:
    // 0x3ca8d8: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x3ca8d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_3ca8dc:
    // 0x3ca8dc: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x3ca8dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_3ca8e0:
    // 0x3ca8e0: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x3ca8e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
label_3ca8e4:
    // 0x3ca8e4: 0x3e00008  jr          $ra
label_3ca8e8:
    if (ctx->pc == 0x3CA8E8u) {
        ctx->pc = 0x3CA8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA8E4u;
        // 0x3ca8e8: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CA8ECu;
        goto label_3ca8ec;
    }
    ctx->pc = 0x3CA8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CA8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA8E4u;
        // 0x3ca8e8: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CA8E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CA8ECu;
label_3ca8ec:
    // 0x3ca8ec: 0x0  nop
    ctx->pc = 0x3ca8ecu;
    // NOP
}
