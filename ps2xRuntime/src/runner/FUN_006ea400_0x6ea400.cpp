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

// Function: FUN_006ea400
// Address: 0x6ea400 - 0x6ea6d8
void FUN_006ea400_0x6ea400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ea400_0x6ea400");
#endif

    switch (ctx->pc) {
        case 0x6ea400u: goto label_6ea400;
        case 0x6ea404u: goto label_6ea404;
        case 0x6ea408u: goto label_6ea408;
        case 0x6ea40cu: goto label_6ea40c;
        case 0x6ea410u: goto label_6ea410;
        case 0x6ea414u: goto label_6ea414;
        case 0x6ea418u: goto label_6ea418;
        case 0x6ea41cu: goto label_6ea41c;
        case 0x6ea420u: goto label_6ea420;
        case 0x6ea424u: goto label_6ea424;
        case 0x6ea428u: goto label_6ea428;
        case 0x6ea42cu: goto label_6ea42c;
        case 0x6ea430u: goto label_6ea430;
        case 0x6ea434u: goto label_6ea434;
        case 0x6ea438u: goto label_6ea438;
        case 0x6ea43cu: goto label_6ea43c;
        case 0x6ea440u: goto label_6ea440;
        case 0x6ea444u: goto label_6ea444;
        case 0x6ea448u: goto label_6ea448;
        case 0x6ea44cu: goto label_6ea44c;
        case 0x6ea450u: goto label_6ea450;
        case 0x6ea454u: goto label_6ea454;
        case 0x6ea458u: goto label_6ea458;
        case 0x6ea45cu: goto label_6ea45c;
        case 0x6ea460u: goto label_6ea460;
        case 0x6ea464u: goto label_6ea464;
        case 0x6ea468u: goto label_6ea468;
        case 0x6ea46cu: goto label_6ea46c;
        case 0x6ea470u: goto label_6ea470;
        case 0x6ea474u: goto label_6ea474;
        case 0x6ea478u: goto label_6ea478;
        case 0x6ea47cu: goto label_6ea47c;
        case 0x6ea480u: goto label_6ea480;
        case 0x6ea484u: goto label_6ea484;
        case 0x6ea488u: goto label_6ea488;
        case 0x6ea48cu: goto label_6ea48c;
        case 0x6ea490u: goto label_6ea490;
        case 0x6ea494u: goto label_6ea494;
        case 0x6ea498u: goto label_6ea498;
        case 0x6ea49cu: goto label_6ea49c;
        case 0x6ea4a0u: goto label_6ea4a0;
        case 0x6ea4a4u: goto label_6ea4a4;
        case 0x6ea4a8u: goto label_6ea4a8;
        case 0x6ea4acu: goto label_6ea4ac;
        case 0x6ea4b0u: goto label_6ea4b0;
        case 0x6ea4b4u: goto label_6ea4b4;
        case 0x6ea4b8u: goto label_6ea4b8;
        case 0x6ea4bcu: goto label_6ea4bc;
        case 0x6ea4c0u: goto label_6ea4c0;
        case 0x6ea4c4u: goto label_6ea4c4;
        case 0x6ea4c8u: goto label_6ea4c8;
        case 0x6ea4ccu: goto label_6ea4cc;
        case 0x6ea4d0u: goto label_6ea4d0;
        case 0x6ea4d4u: goto label_6ea4d4;
        case 0x6ea4d8u: goto label_6ea4d8;
        case 0x6ea4dcu: goto label_6ea4dc;
        case 0x6ea4e0u: goto label_6ea4e0;
        case 0x6ea4e4u: goto label_6ea4e4;
        case 0x6ea4e8u: goto label_6ea4e8;
        case 0x6ea4ecu: goto label_6ea4ec;
        case 0x6ea4f0u: goto label_6ea4f0;
        case 0x6ea4f4u: goto label_6ea4f4;
        case 0x6ea4f8u: goto label_6ea4f8;
        case 0x6ea4fcu: goto label_6ea4fc;
        case 0x6ea500u: goto label_6ea500;
        case 0x6ea504u: goto label_6ea504;
        case 0x6ea508u: goto label_6ea508;
        case 0x6ea50cu: goto label_6ea50c;
        case 0x6ea510u: goto label_6ea510;
        case 0x6ea514u: goto label_6ea514;
        case 0x6ea518u: goto label_6ea518;
        case 0x6ea51cu: goto label_6ea51c;
        case 0x6ea520u: goto label_6ea520;
        case 0x6ea524u: goto label_6ea524;
        case 0x6ea528u: goto label_6ea528;
        case 0x6ea52cu: goto label_6ea52c;
        case 0x6ea530u: goto label_6ea530;
        case 0x6ea534u: goto label_6ea534;
        case 0x6ea538u: goto label_6ea538;
        case 0x6ea53cu: goto label_6ea53c;
        case 0x6ea540u: goto label_6ea540;
        case 0x6ea544u: goto label_6ea544;
        case 0x6ea548u: goto label_6ea548;
        case 0x6ea54cu: goto label_6ea54c;
        case 0x6ea550u: goto label_6ea550;
        case 0x6ea554u: goto label_6ea554;
        case 0x6ea558u: goto label_6ea558;
        case 0x6ea55cu: goto label_6ea55c;
        case 0x6ea560u: goto label_6ea560;
        case 0x6ea564u: goto label_6ea564;
        case 0x6ea568u: goto label_6ea568;
        case 0x6ea56cu: goto label_6ea56c;
        case 0x6ea570u: goto label_6ea570;
        case 0x6ea574u: goto label_6ea574;
        case 0x6ea578u: goto label_6ea578;
        case 0x6ea57cu: goto label_6ea57c;
        case 0x6ea580u: goto label_6ea580;
        case 0x6ea584u: goto label_6ea584;
        case 0x6ea588u: goto label_6ea588;
        case 0x6ea58cu: goto label_6ea58c;
        case 0x6ea590u: goto label_6ea590;
        case 0x6ea594u: goto label_6ea594;
        case 0x6ea598u: goto label_6ea598;
        case 0x6ea59cu: goto label_6ea59c;
        case 0x6ea5a0u: goto label_6ea5a0;
        case 0x6ea5a4u: goto label_6ea5a4;
        case 0x6ea5a8u: goto label_6ea5a8;
        case 0x6ea5acu: goto label_6ea5ac;
        case 0x6ea5b0u: goto label_6ea5b0;
        case 0x6ea5b4u: goto label_6ea5b4;
        case 0x6ea5b8u: goto label_6ea5b8;
        case 0x6ea5bcu: goto label_6ea5bc;
        case 0x6ea5c0u: goto label_6ea5c0;
        case 0x6ea5c4u: goto label_6ea5c4;
        case 0x6ea5c8u: goto label_6ea5c8;
        case 0x6ea5ccu: goto label_6ea5cc;
        case 0x6ea5d0u: goto label_6ea5d0;
        case 0x6ea5d4u: goto label_6ea5d4;
        case 0x6ea5d8u: goto label_6ea5d8;
        case 0x6ea5dcu: goto label_6ea5dc;
        case 0x6ea5e0u: goto label_6ea5e0;
        case 0x6ea5e4u: goto label_6ea5e4;
        case 0x6ea5e8u: goto label_6ea5e8;
        case 0x6ea5ecu: goto label_6ea5ec;
        case 0x6ea5f0u: goto label_6ea5f0;
        case 0x6ea5f4u: goto label_6ea5f4;
        case 0x6ea5f8u: goto label_6ea5f8;
        case 0x6ea5fcu: goto label_6ea5fc;
        case 0x6ea600u: goto label_6ea600;
        case 0x6ea604u: goto label_6ea604;
        case 0x6ea608u: goto label_6ea608;
        case 0x6ea60cu: goto label_6ea60c;
        case 0x6ea610u: goto label_6ea610;
        case 0x6ea614u: goto label_6ea614;
        case 0x6ea618u: goto label_6ea618;
        case 0x6ea61cu: goto label_6ea61c;
        case 0x6ea620u: goto label_6ea620;
        case 0x6ea624u: goto label_6ea624;
        case 0x6ea628u: goto label_6ea628;
        case 0x6ea62cu: goto label_6ea62c;
        case 0x6ea630u: goto label_6ea630;
        case 0x6ea634u: goto label_6ea634;
        case 0x6ea638u: goto label_6ea638;
        case 0x6ea63cu: goto label_6ea63c;
        case 0x6ea640u: goto label_6ea640;
        case 0x6ea644u: goto label_6ea644;
        case 0x6ea648u: goto label_6ea648;
        case 0x6ea64cu: goto label_6ea64c;
        case 0x6ea650u: goto label_6ea650;
        case 0x6ea654u: goto label_6ea654;
        case 0x6ea658u: goto label_6ea658;
        case 0x6ea65cu: goto label_6ea65c;
        case 0x6ea660u: goto label_6ea660;
        case 0x6ea664u: goto label_6ea664;
        case 0x6ea668u: goto label_6ea668;
        case 0x6ea66cu: goto label_6ea66c;
        case 0x6ea670u: goto label_6ea670;
        case 0x6ea674u: goto label_6ea674;
        case 0x6ea678u: goto label_6ea678;
        case 0x6ea67cu: goto label_6ea67c;
        case 0x6ea680u: goto label_6ea680;
        case 0x6ea684u: goto label_6ea684;
        case 0x6ea688u: goto label_6ea688;
        case 0x6ea68cu: goto label_6ea68c;
        case 0x6ea690u: goto label_6ea690;
        case 0x6ea694u: goto label_6ea694;
        case 0x6ea698u: goto label_6ea698;
        case 0x6ea69cu: goto label_6ea69c;
        case 0x6ea6a0u: goto label_6ea6a0;
        case 0x6ea6a4u: goto label_6ea6a4;
        case 0x6ea6a8u: goto label_6ea6a8;
        case 0x6ea6acu: goto label_6ea6ac;
        case 0x6ea6b0u: goto label_6ea6b0;
        case 0x6ea6b4u: goto label_6ea6b4;
        case 0x6ea6b8u: goto label_6ea6b8;
        case 0x6ea6bcu: goto label_6ea6bc;
        case 0x6ea6c0u: goto label_6ea6c0;
        case 0x6ea6c4u: goto label_6ea6c4;
        case 0x6ea6c8u: goto label_6ea6c8;
        case 0x6ea6ccu: goto label_6ea6cc;
        case 0x6ea6d0u: goto label_6ea6d0;
        case 0x6ea6d4u: goto label_6ea6d4;
        default: break;
    }

    ctx->pc = 0x6ea400u;

label_6ea400:
    // 0x6ea400: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6ea400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_6ea404:
    // 0x6ea404: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6ea404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_6ea408:
    // 0x6ea408: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6ea408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_6ea40c:
    // 0x6ea40c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6ea40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_6ea410:
    // 0x6ea410: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6ea410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_6ea414:
    // 0x6ea414: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ea414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_6ea418:
    // 0x6ea418: 0xc1c0ef0  jal         func_703BC0
label_6ea41c:
    if (ctx->pc == 0x6EA41Cu) {
        ctx->pc = 0x6EA420u;
        goto label_6ea420;
    }
    ctx->pc = 0x6EA418u;
    SET_GPR_U32(ctx, 31, 0x6EA420u);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x6EA418u, 0x6EA420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA420u;
label_6ea420:
    // 0x6ea420: 0x144000a7  bnez        $v0, . + 4 + (0xA7 << 2)
label_6ea424:
    if (ctx->pc == 0x6EA424u) {
        ctx->pc = 0x6EA424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA420u;
        // 0x6ea424: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA428u;
        goto label_6ea428;
    }
    ctx->pc = 0x6EA420u;
    {
        const bool branch_taken_0x6ea420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EA424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA420u;
        // 0x6ea424: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea420) {
            ctx->pc = 0x6EA6C0u;
            goto label_6ea6c0;
        }
    }
    ctx->pc = 0x6EA428u;
label_6ea428:
    // 0x6ea428: 0x8f82c684  lw          $v0, -0x397C($gp)
    ctx->pc = 0x6ea428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952580)));
label_6ea42c:
    // 0x6ea42c: 0x104000a5  beqz        $v0, . + 4 + (0xA5 << 2)
label_6ea430:
    if (ctx->pc == 0x6EA430u) {
        ctx->pc = 0x6EA430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA42Cu;
        // 0x6ea430: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA434u;
        goto label_6ea434;
    }
    ctx->pc = 0x6EA42Cu;
    {
        const bool branch_taken_0x6ea42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA42Cu;
        // 0x6ea430: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea42c) {
            ctx->pc = 0x6EA6C4u;
            goto label_6ea6c4;
        }
    }
    ctx->pc = 0x6EA434u;
label_6ea434:
    // 0x6ea434: 0xc1c0a22  jal         func_702888
label_6ea438:
    if (ctx->pc == 0x6EA438u) {
        ctx->pc = 0x6EA43Cu;
        goto label_6ea43c;
    }
    ctx->pc = 0x6EA434u;
    SET_GPR_U32(ctx, 31, 0x6EA43Cu);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x6EA434u, 0x6EA43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA43Cu;
label_6ea43c:
    // 0x6ea43c: 0x544000a0  bnel        $v0, $zero, . + 4 + (0xA0 << 2)
label_6ea440:
    if (ctx->pc == 0x6EA440u) {
        ctx->pc = 0x6EA440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA43Cu;
        // 0x6ea440: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA444u;
        goto label_6ea444;
    }
    ctx->pc = 0x6EA43Cu;
    {
        const bool branch_taken_0x6ea43c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ea43c) {
            ctx->pc = 0x6EA440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EA43Cu;
            // 0x6ea440: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EA6C0u;
            goto label_6ea6c0;
        }
    }
    ctx->pc = 0x6EA444u;
label_6ea444:
    // 0x6ea444: 0x3c120093  lui         $s2, 0x93
    ctx->pc = 0x6ea444u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)147 << 16));
label_6ea448:
    // 0x6ea448: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6ea448u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6ea44c:
    // 0x6ea44c: 0x265356b0  addiu       $s3, $s2, 0x56B0
    ctx->pc = 0x6ea44cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 22192));
label_6ea450:
    // 0x6ea450: 0x8f83c684  lw          $v1, -0x397C($gp)
    ctx->pc = 0x6ea450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952580)));
label_6ea454:
    // 0x6ea454: 0x0  nop
    ctx->pc = 0x6ea454u;
    // NOP
label_6ea458:
    // 0x6ea458: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x6ea458u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_6ea45c:
    // 0x6ea45c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6ea45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_6ea460:
    // 0x6ea460: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x6ea460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_6ea464:
    // 0x6ea464: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
label_6ea468:
    if (ctx->pc == 0x6EA468u) {
        ctx->pc = 0x6EA468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA464u;
        // 0x6ea468: 0x27a50002  addiu       $a1, $sp, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA46Cu;
        goto label_6ea46c;
    }
    ctx->pc = 0x6EA464u;
    {
        const bool branch_taken_0x6ea464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA464u;
        // 0x6ea468: 0x27a50002  addiu       $a1, $sp, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea464) {
            ctx->pc = 0x6EA53Cu;
            goto label_6ea53c;
        }
    }
    ctx->pc = 0x6EA46Cu;
label_6ea46c:
    // 0x6ea46c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ea46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_6ea470:
    // 0x6ea470: 0x40f809  jalr        $v0
label_6ea474:
    if (ctx->pc == 0x6EA474u) {
        ctx->pc = 0x6EA474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA470u;
        // 0x6ea474: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA478u;
        goto label_6ea478;
    }
    ctx->pc = 0x6EA470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6EA478u);
        ctx->pc = 0x6EA474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA470u;
        // 0x6ea474: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EA470u, 0x6EA478u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6EA478u;
label_6ea478:
    // 0x6ea478: 0x50400031  beql        $v0, $zero, . + 4 + (0x31 << 2)
label_6ea47c:
    if (ctx->pc == 0x6EA47Cu) {
        ctx->pc = 0x6EA47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA478u;
        // 0x6ea47c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA480u;
        goto label_6ea480;
    }
    ctx->pc = 0x6EA478u;
    {
        const bool branch_taken_0x6ea478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ea478) {
            ctx->pc = 0x6EA47Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EA478u;
            // 0x6ea47c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EA540u;
            goto label_6ea540;
        }
    }
    ctx->pc = 0x6EA480u;
label_6ea480:
    // 0x6ea480: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x6ea480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_6ea484:
    // 0x6ea484: 0x5440002e  bnel        $v0, $zero, . + 4 + (0x2E << 2)
label_6ea488:
    if (ctx->pc == 0x6EA488u) {
        ctx->pc = 0x6EA488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA484u;
        // 0x6ea488: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA48Cu;
        goto label_6ea48c;
    }
    ctx->pc = 0x6EA484u;
    {
        const bool branch_taken_0x6ea484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ea484) {
            ctx->pc = 0x6EA488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EA484u;
            // 0x6ea488: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EA540u;
            goto label_6ea540;
        }
    }
    ctx->pc = 0x6EA48Cu;
label_6ea48c:
    // 0x6ea48c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6ea48cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
label_6ea490:
    // 0x6ea490: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x6ea490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294944012)));
label_6ea494:
    // 0x6ea494: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6ea494u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ea498:
    // 0x6ea498: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_6ea49c:
    if (ctx->pc == 0x6EA49Cu) {
        ctx->pc = 0x6EA49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA498u;
        // 0x6ea49c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA4A0u;
        goto label_6ea4a0;
    }
    ctx->pc = 0x6EA498u;
    {
        const bool branch_taken_0x6ea498 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA498u;
        // 0x6ea49c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea498) {
            ctx->pc = 0x6EA4B4u;
            goto label_6ea4b4;
        }
    }
    ctx->pc = 0x6EA4A0u;
label_6ea4a0:
    // 0x6ea4a0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6ea4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_6ea4a4:
    // 0x6ea4a4: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x6ea4a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6ea4a8:
    // 0x6ea4a8: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x6ea4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_6ea4ac:
    // 0x6ea4ac: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6ea4acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6ea4b0:
    // 0x6ea4b0: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x6ea4b0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_6ea4b4:
    // 0x6ea4b4: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
label_6ea4b8:
    if (ctx->pc == 0x6EA4B8u) {
        ctx->pc = 0x6EA4BCu;
        goto label_6ea4bc;
    }
    ctx->pc = 0x6EA4B4u;
    {
        const bool branch_taken_0x6ea4b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ea4b4) {
            ctx->pc = 0x6EA528u;
            goto label_6ea528;
        }
    }
    ctx->pc = 0x6EA4BCu;
label_6ea4bc:
    // 0x6ea4bc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_6ea4c0:
    if (ctx->pc == 0x6EA4C0u) {
        ctx->pc = 0x6EA4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA4BCu;
        // 0x6ea4c0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA4C4u;
        goto label_6ea4c4;
    }
    ctx->pc = 0x6EA4BCu;
    {
        const bool branch_taken_0x6ea4bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA4BCu;
        // 0x6ea4c0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea4bc) {
            ctx->pc = 0x6EA4D0u;
            goto label_6ea4d0;
        }
    }
    ctx->pc = 0x6EA4C4u;
label_6ea4c4:
    // 0x6ea4c4: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x6ea4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_6ea4c8:
    // 0x6ea4c8: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x6ea4c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6ea4cc:
    // 0x6ea4cc: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x6ea4ccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_6ea4d0:
    // 0x6ea4d0: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
label_6ea4d4:
    if (ctx->pc == 0x6EA4D4u) {
        ctx->pc = 0x6EA4D8u;
        goto label_6ea4d8;
    }
    ctx->pc = 0x6EA4D0u;
    {
        const bool branch_taken_0x6ea4d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ea4d0) {
            ctx->pc = 0x6EA528u;
            goto label_6ea528;
        }
    }
    ctx->pc = 0x6EA4D8u;
label_6ea4d8:
    // 0x6ea4d8: 0xc15146e  jal         func_5451B8
label_6ea4dc:
    if (ctx->pc == 0x6EA4DCu) {
        ctx->pc = 0x6EA4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA4D8u;
        // 0x6ea4dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA4E0u;
        goto label_6ea4e0;
    }
    ctx->pc = 0x6EA4D8u;
    SET_GPR_U32(ctx, 31, 0x6EA4E0u);
    ctx->pc = 0x6EA4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA4D8u;
    // 0x6ea4dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6EA4D8u, 0x6EA4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA4E0u;
label_6ea4e0:
    // 0x6ea4e0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6ea4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_6ea4e4:
    // 0x6ea4e4: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x6ea4e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
label_6ea4e8:
    // 0x6ea4e8: 0x3202b  sltu        $a0, $zero, $v1
    ctx->pc = 0x6ea4e8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_6ea4ec:
    // 0x6ea4ec: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
label_6ea4f0:
    if (ctx->pc == 0x6EA4F0u) {
        ctx->pc = 0x6EA4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA4ECu;
        // 0x6ea4f0: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA4F4u;
        goto label_6ea4f4;
    }
    ctx->pc = 0x6EA4ECu;
    {
        const bool branch_taken_0x6ea4ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EA4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA4ECu;
        // 0x6ea4f0: 0x8f821438  lw          $v0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea4ec) {
            ctx->pc = 0x6EA500u;
            goto label_6ea500;
        }
    }
    ctx->pc = 0x6EA4F4u;
label_6ea4f4:
    // 0x6ea4f4: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x6ea4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_6ea4f8:
    // 0x6ea4f8: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_6ea4fc:
    if (ctx->pc == 0x6EA4FCu) {
        ctx->pc = 0x6EA4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA4F8u;
        // 0x6ea4fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA500u;
        goto label_6ea500;
    }
    ctx->pc = 0x6EA4F8u;
    {
        const bool branch_taken_0x6ea4f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EA4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA4F8u;
        // 0x6ea4fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea4f8) {
            ctx->pc = 0x6EA51Cu;
            goto label_6ea51c;
        }
    }
    ctx->pc = 0x6EA500u;
label_6ea500:
    // 0x6ea500: 0x14900006  bne         $a0, $s0, . + 4 + (0x6 << 2)
label_6ea504:
    if (ctx->pc == 0x6EA504u) {
        ctx->pc = 0x6EA504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA500u;
        // 0x6ea504: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA508u;
        goto label_6ea508;
    }
    ctx->pc = 0x6EA500u;
    {
        const bool branch_taken_0x6ea500 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        ctx->pc = 0x6EA504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA500u;
        // 0x6ea504: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea500) {
            ctx->pc = 0x6EA51Cu;
            goto label_6ea51c;
        }
    }
    ctx->pc = 0x6EA508u;
label_6ea508:
    // 0x6ea508: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ea508u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6ea50c:
    // 0x6ea50c: 0x8c42eba8  lw          $v0, -0x1458($v0)
    ctx->pc = 0x6ea50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962088)));
label_6ea510:
    // 0x6ea510: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x6ea510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_6ea514:
    // 0x6ea514: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
label_6ea518:
    if (ctx->pc == 0x6EA518u) {
        ctx->pc = 0x6EA518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA514u;
        // 0x6ea518: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA51Cu;
        goto label_6ea51c;
    }
    ctx->pc = 0x6EA514u;
    {
        const bool branch_taken_0x6ea514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ea514) {
            ctx->pc = 0x6EA518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EA514u;
            // 0x6ea518: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EA51Cu;
            goto label_6ea51c;
        }
    }
    ctx->pc = 0x6EA51Cu;
label_6ea51c:
    // 0x6ea51c: 0xc1d1dc6  jal         func_747718
label_6ea520:
    if (ctx->pc == 0x6EA520u) {
        ctx->pc = 0x6EA520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA51Cu;
        // 0x6ea520: 0x8f84145c  lw          $a0, 0x145C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA524u;
        goto label_6ea524;
    }
    ctx->pc = 0x6EA51Cu;
    SET_GPR_U32(ctx, 31, 0x6EA524u);
    ctx->pc = 0x6EA520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA51Cu;
    // 0x6ea520: 0x8f84145c  lw          $a0, 0x145C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747718u, 0x6EA51Cu, 0x6EA524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA524u;
label_6ea524:
    // 0x6ea524: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ea524u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6ea528:
    // 0x6ea528: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_6ea52c:
    if (ctx->pc == 0x6EA52Cu) {
        ctx->pc = 0x6EA52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA528u;
        // 0x6ea52c: 0x97a50002  lhu         $a1, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA530u;
        goto label_6ea530;
    }
    ctx->pc = 0x6EA528u;
    {
        const bool branch_taken_0x6ea528 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA528u;
        // 0x6ea52c: 0x97a50002  lhu         $a1, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea528) {
            ctx->pc = 0x6EA53Cu;
            goto label_6ea53c;
        }
    }
    ctx->pc = 0x6EA530u;
label_6ea530:
    // 0x6ea530: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x6ea530u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_6ea534:
    // 0x6ea534: 0xc1baa0c  jal         func_6EA830
label_6ea538:
    if (ctx->pc == 0x6EA538u) {
        ctx->pc = 0x6EA538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA534u;
        // 0x6ea538: 0x97a40000  lhu         $a0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA53Cu;
        goto label_6ea53c;
    }
    ctx->pc = 0x6EA534u;
    SET_GPR_U32(ctx, 31, 0x6EA53Cu);
    ctx->pc = 0x6EA538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA534u;
    // 0x6ea538: 0x97a40000  lhu         $a0, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x6EA534u, 0x6EA53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA53Cu;
label_6ea53c:
    // 0x6ea53c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6ea53cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_6ea540:
    // 0x6ea540: 0x1220ffc5  beqz        $s1, . + 4 + (-0x3B << 2)
label_6ea544:
    if (ctx->pc == 0x6EA544u) {
        ctx->pc = 0x6EA544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA540u;
        // 0x6ea544: 0x8f83c684  lw          $v1, -0x397C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952580)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA548u;
        goto label_6ea548;
    }
    ctx->pc = 0x6EA540u;
    {
        const bool branch_taken_0x6ea540 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA540u;
        // 0x6ea544: 0x8f83c684  lw          $v1, -0x397C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea540) {
            ctx->pc = 0x6EA458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ea458;
        }
    }
    ctx->pc = 0x6EA548u;
label_6ea548:
    // 0x6ea548: 0xc151fb8  jal         func_547EE0
label_6ea54c:
    if (ctx->pc == 0x6EA54Cu) {
        ctx->pc = 0x6EA550u;
        goto label_6ea550;
    }
    ctx->pc = 0x6EA548u;
    SET_GPR_U32(ctx, 31, 0x6EA550u);
    ctx->pc = 0x547EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547EE0u, 0x6EA548u, 0x6EA550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA550u;
label_6ea550:
    // 0x6ea550: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6ea550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6ea554:
    // 0x6ea554: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6ea554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_6ea558:
    // 0x6ea558: 0x10a20039  beq         $a1, $v0, . + 4 + (0x39 << 2)
label_6ea55c:
    if (ctx->pc == 0x6EA55Cu) {
        ctx->pc = 0x6EA55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA558u;
        // 0x6ea55c: 0x264256b0  addiu       $v0, $s2, 0x56B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 22192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA560u;
        goto label_6ea560;
    }
    ctx->pc = 0x6EA558u;
    {
        const bool branch_taken_0x6ea558 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6EA55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA558u;
        // 0x6ea55c: 0x264256b0  addiu       $v0, $s2, 0x56B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 22192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea558) {
            ctx->pc = 0x6EA640u;
            goto label_6ea640;
        }
    }
    ctx->pc = 0x6EA560u;
label_6ea560:
    // 0x6ea560: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x6ea560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_6ea564:
    // 0x6ea564: 0x14600056  bnez        $v1, . + 4 + (0x56 << 2)
label_6ea568:
    if (ctx->pc == 0x6EA568u) {
        ctx->pc = 0x6EA568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA564u;
        // 0x6ea568: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA56Cu;
        goto label_6ea56c;
    }
    ctx->pc = 0x6EA564u;
    {
        const bool branch_taken_0x6ea564 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EA568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA564u;
        // 0x6ea568: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea564) {
            ctx->pc = 0x6EA6C0u;
            goto label_6ea6c0;
        }
    }
    ctx->pc = 0x6EA56Cu;
label_6ea56c:
    // 0x6ea56c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ea56cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_6ea570:
    // 0x6ea570: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6ea570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_6ea574:
    // 0x6ea574: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x6ea574u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ea578:
    // 0x6ea578: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_6ea57c:
    if (ctx->pc == 0x6EA57Cu) {
        ctx->pc = 0x6EA57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA578u;
        // 0x6ea57c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA580u;
        goto label_6ea580;
    }
    ctx->pc = 0x6EA578u;
    {
        const bool branch_taken_0x6ea578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA578u;
        // 0x6ea57c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea578) {
            ctx->pc = 0x6EA594u;
            goto label_6ea594;
        }
    }
    ctx->pc = 0x6EA580u;
label_6ea580:
    // 0x6ea580: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x6ea580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_6ea584:
    // 0x6ea584: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x6ea584u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6ea588:
    // 0x6ea588: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x6ea588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
label_6ea58c:
    // 0x6ea58c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6ea58cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6ea590:
    // 0x6ea590: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x6ea590u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_6ea594:
    // 0x6ea594: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_6ea598:
    if (ctx->pc == 0x6EA598u) {
        ctx->pc = 0x6EA598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA594u;
        // 0x6ea598: 0x8f84145c  lw          $a0, 0x145C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA59Cu;
        goto label_6ea59c;
    }
    ctx->pc = 0x6EA594u;
    {
        const bool branch_taken_0x6ea594 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA594u;
        // 0x6ea598: 0x8f84145c  lw          $a0, 0x145C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea594) {
            ctx->pc = 0x6EA5A8u;
            goto label_6ea5a8;
        }
    }
    ctx->pc = 0x6EA59Cu;
label_6ea59c:
    // 0x6ea59c: 0xc1d1e2a  jal         func_7478A8
label_6ea5a0:
    if (ctx->pc == 0x6EA5A0u) {
        ctx->pc = 0x6EA5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA59Cu;
        // 0x6ea5a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA5A4u;
        goto label_6ea5a4;
    }
    ctx->pc = 0x6EA59Cu;
    SET_GPR_U32(ctx, 31, 0x6EA5A4u);
    ctx->pc = 0x6EA5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA59Cu;
    // 0x6ea5a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7478A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7478A8u, 0x6EA59Cu, 0x6EA5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA5A4u;
label_6ea5a4:
    // 0x6ea5a4: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x6ea5a4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_6ea5a8:
    // 0x6ea5a8: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
label_6ea5ac:
    if (ctx->pc == 0x6EA5ACu) {
        ctx->pc = 0x6EA5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA5A8u;
        // 0x6ea5ac: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA5B0u;
        goto label_6ea5b0;
    }
    ctx->pc = 0x6EA5A8u;
    {
        const bool branch_taken_0x6ea5a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA5A8u;
        // 0x6ea5ac: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea5a8) {
            ctx->pc = 0x6EA640u;
            goto label_6ea640;
        }
    }
    ctx->pc = 0x6EA5B0u;
label_6ea5b0:
    // 0x6ea5b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_6ea5b4:
    if (ctx->pc == 0x6EA5B4u) {
        ctx->pc = 0x6EA5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA5B0u;
        // 0x6ea5b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA5B8u;
        goto label_6ea5b8;
    }
    ctx->pc = 0x6EA5B0u;
    {
        const bool branch_taken_0x6ea5b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA5B0u;
        // 0x6ea5b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea5b0) {
            ctx->pc = 0x6EA5C8u;
            goto label_6ea5c8;
        }
    }
    ctx->pc = 0x6EA5B8u;
label_6ea5b8:
    // 0x6ea5b8: 0xc1037c6  jal         func_40DF18
label_6ea5bc:
    if (ctx->pc == 0x6EA5BCu) {
        ctx->pc = 0x6EA5C0u;
        goto label_6ea5c0;
    }
    ctx->pc = 0x6EA5B8u;
    SET_GPR_U32(ctx, 31, 0x6EA5C0u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x6EA5B8u, 0x6EA5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA5C0u;
label_6ea5c0:
    // 0x6ea5c0: 0x10000002  b           . + 4 + (0x2 << 2)
label_6ea5c4:
    if (ctx->pc == 0x6EA5C4u) {
        ctx->pc = 0x6EA5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA5C0u;
        // 0x6ea5c4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA5C8u;
        goto label_6ea5c8;
    }
    ctx->pc = 0x6EA5C0u;
    {
        const bool branch_taken_0x6ea5c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA5C0u;
        // 0x6ea5c4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea5c0) {
            ctx->pc = 0x6EA5CCu;
            goto label_6ea5cc;
        }
    }
    ctx->pc = 0x6EA5C8u;
label_6ea5c8:
    // 0x6ea5c8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6ea5c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6ea5cc:
    // 0x6ea5cc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_6ea5d0:
    if (ctx->pc == 0x6EA5D0u) {
        ctx->pc = 0x6EA5D4u;
        goto label_6ea5d4;
    }
    ctx->pc = 0x6EA5CCu;
    {
        const bool branch_taken_0x6ea5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ea5cc) {
            ctx->pc = 0x6EA5F4u;
            goto label_6ea5f4;
        }
    }
    ctx->pc = 0x6EA5D4u;
label_6ea5d4:
    // 0x6ea5d4: 0xc1a0d20  jal         func_683480
label_6ea5d8:
    if (ctx->pc == 0x6EA5D8u) {
        ctx->pc = 0x6EA5DCu;
        goto label_6ea5dc;
    }
    ctx->pc = 0x6EA5D4u;
    SET_GPR_U32(ctx, 31, 0x6EA5DCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6EA5D4u, 0x6EA5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA5DCu;
label_6ea5dc:
    // 0x6ea5dc: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x6ea5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_6ea5e0:
    // 0x6ea5e0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_6ea5e4:
    if (ctx->pc == 0x6EA5E4u) {
        ctx->pc = 0x6EA5E8u;
        goto label_6ea5e8;
    }
    ctx->pc = 0x6EA5E0u;
    {
        const bool branch_taken_0x6ea5e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6ea5e0) {
            ctx->pc = 0x6EA5F4u;
            goto label_6ea5f4;
        }
    }
    ctx->pc = 0x6EA5E8u;
label_6ea5e8:
    // 0x6ea5e8: 0xc1afc36  jal         func_6BF0D8
label_6ea5ec:
    if (ctx->pc == 0x6EA5ECu) {
        ctx->pc = 0x6EA5F0u;
        goto label_6ea5f0;
    }
    ctx->pc = 0x6EA5E8u;
    SET_GPR_U32(ctx, 31, 0x6EA5F0u);
    ctx->pc = 0x6BF0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF0D8u, 0x6EA5E8u, 0x6EA5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA5F0u;
label_6ea5f0:
    // 0x6ea5f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ea5f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6ea5f4:
    // 0x6ea5f4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_6ea5f8:
    if (ctx->pc == 0x6EA5F8u) {
        ctx->pc = 0x6EA5FCu;
        goto label_6ea5fc;
    }
    ctx->pc = 0x6EA5F4u;
    {
        const bool branch_taken_0x6ea5f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ea5f4) {
            ctx->pc = 0x6EA608u;
            goto label_6ea608;
        }
    }
    ctx->pc = 0x6EA5FCu;
label_6ea5fc:
    // 0x6ea5fc: 0xc1c0f02  jal         func_703C08
label_6ea600:
    if (ctx->pc == 0x6EA600u) {
        ctx->pc = 0x6EA604u;
        goto label_6ea604;
    }
    ctx->pc = 0x6EA5FCu;
    SET_GPR_U32(ctx, 31, 0x6EA604u);
    ctx->pc = 0x703C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C08u, 0x6EA5FCu, 0x6EA604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA604u;
label_6ea604:
    // 0x6ea604: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x6ea604u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6ea608:
    // 0x6ea608: 0xc19f9b8  jal         func_67E6E0
label_6ea60c:
    if (ctx->pc == 0x6EA60Cu) {
        ctx->pc = 0x6EA610u;
        goto label_6ea610;
    }
    ctx->pc = 0x6EA608u;
    SET_GPR_U32(ctx, 31, 0x6EA610u);
    ctx->pc = 0x67E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E0u, 0x6EA608u, 0x6EA610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA610u;
label_6ea610:
    // 0x6ea610: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x6ea610u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_6ea614:
    // 0x6ea614: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
label_6ea618:
    if (ctx->pc == 0x6EA618u) {
        ctx->pc = 0x6EA618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA614u;
        // 0x6ea618: 0x264256b0  addiu       $v0, $s2, 0x56B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 22192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA61Cu;
        goto label_6ea61c;
    }
    ctx->pc = 0x6EA614u;
    {
        const bool branch_taken_0x6ea614 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA614u;
        // 0x6ea618: 0x264256b0  addiu       $v0, $s2, 0x56B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 22192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea614) {
            ctx->pc = 0x6EA644u;
            goto label_6ea644;
        }
    }
    ctx->pc = 0x6EA61Cu;
label_6ea61c:
    // 0x6ea61c: 0xc1b0120  jal         func_6C0480
label_6ea620:
    if (ctx->pc == 0x6EA620u) {
        ctx->pc = 0x6EA620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA61Cu;
        // 0x6ea620: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA624u;
        goto label_6ea624;
    }
    ctx->pc = 0x6EA61Cu;
    SET_GPR_U32(ctx, 31, 0x6EA624u);
    ctx->pc = 0x6EA620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA61Cu;
    // 0x6ea620: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0480u, 0x6EA61Cu, 0x6EA624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA624u;
label_6ea624:
    // 0x6ea624: 0xc1b0114  jal         func_6C0450
label_6ea628:
    if (ctx->pc == 0x6EA628u) {
        ctx->pc = 0x6EA62Cu;
        goto label_6ea62c;
    }
    ctx->pc = 0x6EA624u;
    SET_GPR_U32(ctx, 31, 0x6EA62Cu);
    ctx->pc = 0x6C0450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0450u, 0x6EA624u, 0x6EA62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA62Cu;
label_6ea62c:
    // 0x6ea62c: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x6ea62cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_6ea630:
    // 0x6ea630: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x6ea630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_6ea634:
    // 0x6ea634: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6ea634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_6ea638:
    // 0x6ea638: 0xc1baa0c  jal         func_6EA830
label_6ea63c:
    if (ctx->pc == 0x6EA63Cu) {
        ctx->pc = 0x6EA63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA638u;
        // 0x6ea63c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA640u;
        goto label_6ea640;
    }
    ctx->pc = 0x6EA638u;
    SET_GPR_U32(ctx, 31, 0x6EA640u);
    ctx->pc = 0x6EA63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA638u;
    // 0x6ea63c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x6EA638u, 0x6EA640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA640u;
label_6ea640:
    // 0x6ea640: 0x264256b0  addiu       $v0, $s2, 0x56B0
    ctx->pc = 0x6ea640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 22192));
label_6ea644:
    // 0x6ea644: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x6ea644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_6ea648:
    // 0x6ea648: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
label_6ea64c:
    if (ctx->pc == 0x6EA64Cu) {
        ctx->pc = 0x6EA64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA648u;
        // 0x6ea64c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA650u;
        goto label_6ea650;
    }
    ctx->pc = 0x6EA648u;
    {
        const bool branch_taken_0x6ea648 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EA64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA648u;
        // 0x6ea64c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea648) {
            ctx->pc = 0x6EA6C0u;
            goto label_6ea6c0;
        }
    }
    ctx->pc = 0x6EA650u;
label_6ea650:
    // 0x6ea650: 0xc1c13a0  jal         func_704E80
label_6ea654:
    if (ctx->pc == 0x6EA654u) {
        ctx->pc = 0x6EA658u;
        goto label_6ea658;
    }
    ctx->pc = 0x6EA650u;
    SET_GPR_U32(ctx, 31, 0x6EA658u);
    ctx->pc = 0x704E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x704E80u, 0x6EA650u, 0x6EA658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA658u;
label_6ea658:
    // 0x6ea658: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_6ea65c:
    if (ctx->pc == 0x6EA65Cu) {
        ctx->pc = 0x6EA65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA658u;
        // 0x6ea65c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA660u;
        goto label_6ea660;
    }
    ctx->pc = 0x6EA658u;
    {
        const bool branch_taken_0x6ea658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA658u;
        // 0x6ea65c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea658) {
            ctx->pc = 0x6EA6BCu;
            goto label_6ea6bc;
        }
    }
    ctx->pc = 0x6EA660u;
label_6ea660:
    // 0x6ea660: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_6ea664:
    if (ctx->pc == 0x6EA664u) {
        ctx->pc = 0x6EA664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA660u;
        // 0x6ea664: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA668u;
        goto label_6ea668;
    }
    ctx->pc = 0x6EA660u;
    {
        const bool branch_taken_0x6ea660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA660u;
        // 0x6ea664: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea660) {
            ctx->pc = 0x6EA678u;
            goto label_6ea678;
        }
    }
    ctx->pc = 0x6EA668u;
label_6ea668:
    // 0x6ea668: 0xc1037c6  jal         func_40DF18
label_6ea66c:
    if (ctx->pc == 0x6EA66Cu) {
        ctx->pc = 0x6EA670u;
        goto label_6ea670;
    }
    ctx->pc = 0x6EA668u;
    SET_GPR_U32(ctx, 31, 0x6EA670u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x6EA668u, 0x6EA670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA670u;
label_6ea670:
    // 0x6ea670: 0x10000002  b           . + 4 + (0x2 << 2)
label_6ea674:
    if (ctx->pc == 0x6EA674u) {
        ctx->pc = 0x6EA674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA670u;
        // 0x6ea674: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA678u;
        goto label_6ea678;
    }
    ctx->pc = 0x6EA670u;
    {
        const bool branch_taken_0x6ea670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EA674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA670u;
        // 0x6ea674: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea670) {
            ctx->pc = 0x6EA67Cu;
            goto label_6ea67c;
        }
    }
    ctx->pc = 0x6EA678u;
label_6ea678:
    // 0x6ea678: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6ea678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6ea67c:
    // 0x6ea67c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_6ea680:
    if (ctx->pc == 0x6EA680u) {
        ctx->pc = 0x6EA684u;
        goto label_6ea684;
    }
    ctx->pc = 0x6EA67Cu;
    {
        const bool branch_taken_0x6ea67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ea67c) {
            ctx->pc = 0x6EA698u;
            goto label_6ea698;
        }
    }
    ctx->pc = 0x6EA684u;
label_6ea684:
    // 0x6ea684: 0xc1a0d20  jal         func_683480
label_6ea688:
    if (ctx->pc == 0x6EA688u) {
        ctx->pc = 0x6EA68Cu;
        goto label_6ea68c;
    }
    ctx->pc = 0x6EA684u;
    SET_GPR_U32(ctx, 31, 0x6EA68Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6EA684u, 0x6EA68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA68Cu;
label_6ea68c:
    // 0x6ea68c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x6ea68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_6ea690:
    // 0x6ea690: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
label_6ea694:
    if (ctx->pc == 0x6EA694u) {
        ctx->pc = 0x6EA694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA690u;
        // 0x6ea694: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA698u;
        goto label_6ea698;
    }
    ctx->pc = 0x6EA690u;
    {
        const bool branch_taken_0x6ea690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6EA694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA690u;
        // 0x6ea694: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ea690) {
            ctx->pc = 0x6EA6C0u;
            goto label_6ea6c0;
        }
    }
    ctx->pc = 0x6EA698u;
label_6ea698:
    // 0x6ea698: 0xc1b0120  jal         func_6C0480
label_6ea69c:
    if (ctx->pc == 0x6EA69Cu) {
        ctx->pc = 0x6EA69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA698u;
        // 0x6ea69c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA6A0u;
        goto label_6ea6a0;
    }
    ctx->pc = 0x6EA698u;
    SET_GPR_U32(ctx, 31, 0x6EA6A0u);
    ctx->pc = 0x6EA69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA698u;
    // 0x6ea69c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0480u, 0x6EA698u, 0x6EA6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA6A0u;
label_6ea6a0:
    // 0x6ea6a0: 0xc1b0114  jal         func_6C0450
label_6ea6a4:
    if (ctx->pc == 0x6EA6A4u) {
        ctx->pc = 0x6EA6A8u;
        goto label_6ea6a8;
    }
    ctx->pc = 0x6EA6A0u;
    SET_GPR_U32(ctx, 31, 0x6EA6A8u);
    ctx->pc = 0x6C0450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0450u, 0x6EA6A0u, 0x6EA6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA6A8u;
label_6ea6a8:
    // 0x6ea6a8: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x6ea6a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_6ea6ac:
    // 0x6ea6ac: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x6ea6acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_6ea6b0:
    // 0x6ea6b0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6ea6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_6ea6b4:
    // 0x6ea6b4: 0xc1baa0c  jal         func_6EA830
label_6ea6b8:
    if (ctx->pc == 0x6EA6B8u) {
        ctx->pc = 0x6EA6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA6B4u;
        // 0x6ea6b8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA6BCu;
        goto label_6ea6bc;
    }
    ctx->pc = 0x6EA6B4u;
    SET_GPR_U32(ctx, 31, 0x6EA6BCu);
    ctx->pc = 0x6EA6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EA6B4u;
    // 0x6ea6b8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EA830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EA830u, 0x6EA6B4u, 0x6EA6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EA6BCu;
label_6ea6bc:
    // 0x6ea6bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6ea6bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6ea6c0:
    // 0x6ea6c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6ea6c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6ea6c4:
    // 0x6ea6c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6ea6c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6ea6c8:
    // 0x6ea6c8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6ea6c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6ea6cc:
    // 0x6ea6cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ea6ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6ea6d0:
    // 0x6ea6d0: 0x3e00008  jr          $ra
label_6ea6d4:
    if (ctx->pc == 0x6EA6D4u) {
        ctx->pc = 0x6EA6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA6D0u;
        // 0x6ea6d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6EA6D8u;
        goto label_fallthrough_0x6ea6d0;
    }
    ctx->pc = 0x6EA6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EA6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EA6D0u;
        // 0x6ea6d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EA6D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6ea6d0:
    ctx->pc = 0x6EA6D8u;
}
