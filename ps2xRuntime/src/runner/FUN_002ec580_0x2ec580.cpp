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

// Function: FUN_002ec580
// Address: 0x2ec580 - 0x2ec8cc
void FUN_002ec580_0x2ec580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ec580_0x2ec580");
#endif

    switch (ctx->pc) {
        case 0x2ec580u: goto label_2ec580;
        case 0x2ec584u: goto label_2ec584;
        case 0x2ec588u: goto label_2ec588;
        case 0x2ec58cu: goto label_2ec58c;
        case 0x2ec590u: goto label_2ec590;
        case 0x2ec594u: goto label_2ec594;
        case 0x2ec598u: goto label_2ec598;
        case 0x2ec59cu: goto label_2ec59c;
        case 0x2ec5a0u: goto label_2ec5a0;
        case 0x2ec5a4u: goto label_2ec5a4;
        case 0x2ec5a8u: goto label_2ec5a8;
        case 0x2ec5acu: goto label_2ec5ac;
        case 0x2ec5b0u: goto label_2ec5b0;
        case 0x2ec5b4u: goto label_2ec5b4;
        case 0x2ec5b8u: goto label_2ec5b8;
        case 0x2ec5bcu: goto label_2ec5bc;
        case 0x2ec5c0u: goto label_2ec5c0;
        case 0x2ec5c4u: goto label_2ec5c4;
        case 0x2ec5c8u: goto label_2ec5c8;
        case 0x2ec5ccu: goto label_2ec5cc;
        case 0x2ec5d0u: goto label_2ec5d0;
        case 0x2ec5d4u: goto label_2ec5d4;
        case 0x2ec5d8u: goto label_2ec5d8;
        case 0x2ec5dcu: goto label_2ec5dc;
        case 0x2ec5e0u: goto label_2ec5e0;
        case 0x2ec5e4u: goto label_2ec5e4;
        case 0x2ec5e8u: goto label_2ec5e8;
        case 0x2ec5ecu: goto label_2ec5ec;
        case 0x2ec5f0u: goto label_2ec5f0;
        case 0x2ec5f4u: goto label_2ec5f4;
        case 0x2ec5f8u: goto label_2ec5f8;
        case 0x2ec5fcu: goto label_2ec5fc;
        case 0x2ec600u: goto label_2ec600;
        case 0x2ec604u: goto label_2ec604;
        case 0x2ec608u: goto label_2ec608;
        case 0x2ec60cu: goto label_2ec60c;
        case 0x2ec610u: goto label_2ec610;
        case 0x2ec614u: goto label_2ec614;
        case 0x2ec618u: goto label_2ec618;
        case 0x2ec61cu: goto label_2ec61c;
        case 0x2ec620u: goto label_2ec620;
        case 0x2ec624u: goto label_2ec624;
        case 0x2ec628u: goto label_2ec628;
        case 0x2ec62cu: goto label_2ec62c;
        case 0x2ec630u: goto label_2ec630;
        case 0x2ec634u: goto label_2ec634;
        case 0x2ec638u: goto label_2ec638;
        case 0x2ec63cu: goto label_2ec63c;
        case 0x2ec640u: goto label_2ec640;
        case 0x2ec644u: goto label_2ec644;
        case 0x2ec648u: goto label_2ec648;
        case 0x2ec64cu: goto label_2ec64c;
        case 0x2ec650u: goto label_2ec650;
        case 0x2ec654u: goto label_2ec654;
        case 0x2ec658u: goto label_2ec658;
        case 0x2ec65cu: goto label_2ec65c;
        case 0x2ec660u: goto label_2ec660;
        case 0x2ec664u: goto label_2ec664;
        case 0x2ec668u: goto label_2ec668;
        case 0x2ec66cu: goto label_2ec66c;
        case 0x2ec670u: goto label_2ec670;
        case 0x2ec674u: goto label_2ec674;
        case 0x2ec678u: goto label_2ec678;
        case 0x2ec67cu: goto label_2ec67c;
        case 0x2ec680u: goto label_2ec680;
        case 0x2ec684u: goto label_2ec684;
        case 0x2ec688u: goto label_2ec688;
        case 0x2ec68cu: goto label_2ec68c;
        case 0x2ec690u: goto label_2ec690;
        case 0x2ec694u: goto label_2ec694;
        case 0x2ec698u: goto label_2ec698;
        case 0x2ec69cu: goto label_2ec69c;
        case 0x2ec6a0u: goto label_2ec6a0;
        case 0x2ec6a4u: goto label_2ec6a4;
        case 0x2ec6a8u: goto label_2ec6a8;
        case 0x2ec6acu: goto label_2ec6ac;
        case 0x2ec6b0u: goto label_2ec6b0;
        case 0x2ec6b4u: goto label_2ec6b4;
        case 0x2ec6b8u: goto label_2ec6b8;
        case 0x2ec6bcu: goto label_2ec6bc;
        case 0x2ec6c0u: goto label_2ec6c0;
        case 0x2ec6c4u: goto label_2ec6c4;
        case 0x2ec6c8u: goto label_2ec6c8;
        case 0x2ec6ccu: goto label_2ec6cc;
        case 0x2ec6d0u: goto label_2ec6d0;
        case 0x2ec6d4u: goto label_2ec6d4;
        case 0x2ec6d8u: goto label_2ec6d8;
        case 0x2ec6dcu: goto label_2ec6dc;
        case 0x2ec6e0u: goto label_2ec6e0;
        case 0x2ec6e4u: goto label_2ec6e4;
        case 0x2ec6e8u: goto label_2ec6e8;
        case 0x2ec6ecu: goto label_2ec6ec;
        case 0x2ec6f0u: goto label_2ec6f0;
        case 0x2ec6f4u: goto label_2ec6f4;
        case 0x2ec6f8u: goto label_2ec6f8;
        case 0x2ec6fcu: goto label_2ec6fc;
        case 0x2ec700u: goto label_2ec700;
        case 0x2ec704u: goto label_2ec704;
        case 0x2ec708u: goto label_2ec708;
        case 0x2ec70cu: goto label_2ec70c;
        case 0x2ec710u: goto label_2ec710;
        case 0x2ec714u: goto label_2ec714;
        case 0x2ec718u: goto label_2ec718;
        case 0x2ec71cu: goto label_2ec71c;
        case 0x2ec720u: goto label_2ec720;
        case 0x2ec724u: goto label_2ec724;
        case 0x2ec728u: goto label_2ec728;
        case 0x2ec72cu: goto label_2ec72c;
        case 0x2ec730u: goto label_2ec730;
        case 0x2ec734u: goto label_2ec734;
        case 0x2ec738u: goto label_2ec738;
        case 0x2ec73cu: goto label_2ec73c;
        case 0x2ec740u: goto label_2ec740;
        case 0x2ec744u: goto label_2ec744;
        case 0x2ec748u: goto label_2ec748;
        case 0x2ec74cu: goto label_2ec74c;
        case 0x2ec750u: goto label_2ec750;
        case 0x2ec754u: goto label_2ec754;
        case 0x2ec758u: goto label_2ec758;
        case 0x2ec75cu: goto label_2ec75c;
        case 0x2ec760u: goto label_2ec760;
        case 0x2ec764u: goto label_2ec764;
        case 0x2ec768u: goto label_2ec768;
        case 0x2ec76cu: goto label_2ec76c;
        case 0x2ec770u: goto label_2ec770;
        case 0x2ec774u: goto label_2ec774;
        case 0x2ec778u: goto label_2ec778;
        case 0x2ec77cu: goto label_2ec77c;
        case 0x2ec780u: goto label_2ec780;
        case 0x2ec784u: goto label_2ec784;
        case 0x2ec788u: goto label_2ec788;
        case 0x2ec78cu: goto label_2ec78c;
        case 0x2ec790u: goto label_2ec790;
        case 0x2ec794u: goto label_2ec794;
        case 0x2ec798u: goto label_2ec798;
        case 0x2ec79cu: goto label_2ec79c;
        case 0x2ec7a0u: goto label_2ec7a0;
        case 0x2ec7a4u: goto label_2ec7a4;
        case 0x2ec7a8u: goto label_2ec7a8;
        case 0x2ec7acu: goto label_2ec7ac;
        case 0x2ec7b0u: goto label_2ec7b0;
        case 0x2ec7b4u: goto label_2ec7b4;
        case 0x2ec7b8u: goto label_2ec7b8;
        case 0x2ec7bcu: goto label_2ec7bc;
        case 0x2ec7c0u: goto label_2ec7c0;
        case 0x2ec7c4u: goto label_2ec7c4;
        case 0x2ec7c8u: goto label_2ec7c8;
        case 0x2ec7ccu: goto label_2ec7cc;
        case 0x2ec7d0u: goto label_2ec7d0;
        case 0x2ec7d4u: goto label_2ec7d4;
        case 0x2ec7d8u: goto label_2ec7d8;
        case 0x2ec7dcu: goto label_2ec7dc;
        case 0x2ec7e0u: goto label_2ec7e0;
        case 0x2ec7e4u: goto label_2ec7e4;
        case 0x2ec7e8u: goto label_2ec7e8;
        case 0x2ec7ecu: goto label_2ec7ec;
        case 0x2ec7f0u: goto label_2ec7f0;
        case 0x2ec7f4u: goto label_2ec7f4;
        case 0x2ec7f8u: goto label_2ec7f8;
        case 0x2ec7fcu: goto label_2ec7fc;
        case 0x2ec800u: goto label_2ec800;
        case 0x2ec804u: goto label_2ec804;
        case 0x2ec808u: goto label_2ec808;
        case 0x2ec80cu: goto label_2ec80c;
        case 0x2ec810u: goto label_2ec810;
        case 0x2ec814u: goto label_2ec814;
        case 0x2ec818u: goto label_2ec818;
        case 0x2ec81cu: goto label_2ec81c;
        case 0x2ec820u: goto label_2ec820;
        case 0x2ec824u: goto label_2ec824;
        case 0x2ec828u: goto label_2ec828;
        case 0x2ec82cu: goto label_2ec82c;
        case 0x2ec830u: goto label_2ec830;
        case 0x2ec834u: goto label_2ec834;
        case 0x2ec838u: goto label_2ec838;
        case 0x2ec83cu: goto label_2ec83c;
        case 0x2ec840u: goto label_2ec840;
        case 0x2ec844u: goto label_2ec844;
        case 0x2ec848u: goto label_2ec848;
        case 0x2ec84cu: goto label_2ec84c;
        case 0x2ec850u: goto label_2ec850;
        case 0x2ec854u: goto label_2ec854;
        case 0x2ec858u: goto label_2ec858;
        case 0x2ec85cu: goto label_2ec85c;
        case 0x2ec860u: goto label_2ec860;
        case 0x2ec864u: goto label_2ec864;
        case 0x2ec868u: goto label_2ec868;
        case 0x2ec86cu: goto label_2ec86c;
        case 0x2ec870u: goto label_2ec870;
        case 0x2ec874u: goto label_2ec874;
        case 0x2ec878u: goto label_2ec878;
        case 0x2ec87cu: goto label_2ec87c;
        case 0x2ec880u: goto label_2ec880;
        case 0x2ec884u: goto label_2ec884;
        case 0x2ec888u: goto label_2ec888;
        case 0x2ec88cu: goto label_2ec88c;
        case 0x2ec890u: goto label_2ec890;
        case 0x2ec894u: goto label_2ec894;
        case 0x2ec898u: goto label_2ec898;
        case 0x2ec89cu: goto label_2ec89c;
        case 0x2ec8a0u: goto label_2ec8a0;
        case 0x2ec8a4u: goto label_2ec8a4;
        case 0x2ec8a8u: goto label_2ec8a8;
        case 0x2ec8acu: goto label_2ec8ac;
        case 0x2ec8b0u: goto label_2ec8b0;
        case 0x2ec8b4u: goto label_2ec8b4;
        case 0x2ec8b8u: goto label_2ec8b8;
        case 0x2ec8bcu: goto label_2ec8bc;
        case 0x2ec8c0u: goto label_2ec8c0;
        case 0x2ec8c4u: goto label_2ec8c4;
        case 0x2ec8c8u: goto label_2ec8c8;
        default: break;
    }

    ctx->pc = 0x2ec580u;

label_2ec580:
    // 0x2ec580: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2ec580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2ec584:
    // 0x2ec584: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2ec584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_2ec588:
    // 0x2ec588: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2ec588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2ec58c:
    // 0x2ec58c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2ec58cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ec590:
    // 0x2ec590: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2ec590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2ec594:
    // 0x2ec594: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2ec594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_2ec598:
    // 0x2ec598: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2ec598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_2ec59c:
    // 0x2ec59c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2ec59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2ec5a0:
    // 0x2ec5a0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2ec5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_2ec5a4:
    // 0x2ec5a4: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x2ec5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_2ec5a8:
    // 0x2ec5a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ec5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ec5ac:
    // 0x2ec5ac: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x2ec5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_2ec5b0:
    // 0x2ec5b0: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x2ec5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_2ec5b4:
    // 0x2ec5b4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2ec5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ec5b8:
    // 0x2ec5b8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ec5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2ec5bc:
    // 0x2ec5bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ec5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ec5c0:
    // 0x2ec5c0: 0x8c72fffc  lw          $s2, -0x4($v1)
    ctx->pc = 0x2ec5c0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2ec5c4:
    // 0x2ec5c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ec5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ec5c8:
    // 0x2ec5c8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ec5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ec5cc:
    // 0x2ec5cc: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x2ec5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2ec5d0:
    // 0x2ec5d0: 0x8c57fffc  lw          $s7, -0x4($v0)
    ctx->pc = 0x2ec5d0u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ec5d4:
    // 0x2ec5d4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x2ec5d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_2ec5d8:
    // 0x2ec5d8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x2ec5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_2ec5dc:
    // 0x2ec5dc: 0x40f809  jalr        $v0
label_2ec5e0:
    if (ctx->pc == 0x2EC5E0u) {
        ctx->pc = 0x2EC5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC5DCu;
        // 0x2ec5e0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC5E4u;
        goto label_2ec5e4;
    }
    ctx->pc = 0x2EC5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EC5E4u);
        ctx->pc = 0x2EC5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC5DCu;
        // 0x2ec5e0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC5DCu, 0x2EC5E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC5E4u;
label_2ec5e4:
    // 0x2ec5e4: 0x10400093  beqz        $v0, . + 4 + (0x93 << 2)
label_2ec5e8:
    if (ctx->pc == 0x2EC5E8u) {
        ctx->pc = 0x2EC5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC5E4u;
        // 0x2ec5e8: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC5ECu;
        goto label_2ec5ec;
    }
    ctx->pc = 0x2EC5E4u;
    {
        const bool branch_taken_0x2ec5e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC5E4u;
        // 0x2ec5e8: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec5e4) {
            ctx->pc = 0x2EC834u;
            goto label_2ec834;
        }
    }
    ctx->pc = 0x2EC5ECu;
label_2ec5ec:
    // 0x2ec5ec: 0x8ee40000  lw          $a0, 0x0($s7)
    ctx->pc = 0x2ec5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_2ec5f0:
    // 0x2ec5f0: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2ec5f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2ec5f4:
    // 0x2ec5f4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2ec5f8:
    if (ctx->pc == 0x2EC5F8u) {
        ctx->pc = 0x2EC5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC5F4u;
        // 0x2ec5f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC5FCu;
        goto label_2ec5fc;
    }
    ctx->pc = 0x2EC5F4u;
    {
        const bool branch_taken_0x2ec5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2EC5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC5F4u;
        // 0x2ec5f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec5f4) {
            ctx->pc = 0x2EC604u;
            goto label_2ec604;
        }
    }
    ctx->pc = 0x2EC5FCu;
label_2ec5fc:
    // 0x2ec5fc: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2ec5fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2ec600:
    // 0x2ec600: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2ec600u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2ec604:
    // 0x2ec604: 0x10a0008c  beqz        $a1, . + 4 + (0x8C << 2)
label_2ec608:
    if (ctx->pc == 0x2EC608u) {
        ctx->pc = 0x2EC608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC604u;
        // 0x2ec608: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC60Cu;
        goto label_2ec60c;
    }
    ctx->pc = 0x2EC604u;
    {
        const bool branch_taken_0x2ec604 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC604u;
        // 0x2ec608: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec604) {
            ctx->pc = 0x2EC838u;
            goto label_2ec838;
        }
    }
    ctx->pc = 0x2EC60Cu;
label_2ec60c:
    // 0x2ec60c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x2ec60cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2ec610:
    // 0x2ec610: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2ec610u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2ec614:
    // 0x2ec614: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2ec614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2ec618:
    // 0x2ec618: 0x40f809  jalr        $v0
label_2ec61c:
    if (ctx->pc == 0x2EC61Cu) {
        ctx->pc = 0x2EC61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC618u;
        // 0x2ec61c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC620u;
        goto label_2ec620;
    }
    ctx->pc = 0x2EC618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EC620u);
        ctx->pc = 0x2EC61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC618u;
        // 0x2ec61c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC618u, 0x2EC620u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC620u;
label_2ec620:
    // 0x2ec620: 0x8ee30004  lw          $v1, 0x4($s7)
    ctx->pc = 0x2ec620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_2ec624:
    // 0x2ec624: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2ec624u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ec628:
    // 0x2ec628: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2ec628u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2ec62c:
    // 0x2ec62c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2ec62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2ec630:
    // 0x2ec630: 0x40f809  jalr        $v0
label_2ec634:
    if (ctx->pc == 0x2EC634u) {
        ctx->pc = 0x2EC634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC630u;
        // 0x2ec634: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC638u;
        goto label_2ec638;
    }
    ctx->pc = 0x2EC630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EC638u);
        ctx->pc = 0x2EC634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC630u;
        // 0x2ec634: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC630u, 0x2EC638u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC638u;
label_2ec638:
    // 0x2ec638: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2ec638u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ec63c:
    // 0x2ec63c: 0x8e93000c  lw          $s3, 0xC($s4)
    ctx->pc = 0x2ec63cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_2ec640:
    // 0x2ec640: 0x16600025  bnez        $s3, . + 4 + (0x25 << 2)
label_2ec644:
    if (ctx->pc == 0x2EC644u) {
        ctx->pc = 0x2EC644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC640u;
        // 0x2ec644: 0x8ed1000c  lw          $s1, 0xC($s6) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC648u;
        goto label_2ec648;
    }
    ctx->pc = 0x2EC640u;
    {
        const bool branch_taken_0x2ec640 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EC644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC640u;
        // 0x2ec644: 0x8ed1000c  lw          $s1, 0xC($s6) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec640) {
            ctx->pc = 0x2EC6D8u;
            goto label_2ec6d8;
        }
    }
    ctx->pc = 0x2EC648u;
label_2ec648:
    // 0x2ec648: 0xc0b614a  jal         func_2D8528
label_2ec64c:
    if (ctx->pc == 0x2EC64Cu) {
        ctx->pc = 0x2EC64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC648u;
        // 0x2ec64c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC650u;
        goto label_2ec650;
    }
    ctx->pc = 0x2EC648u;
    SET_GPR_U32(ctx, 31, 0x2EC650u);
    ctx->pc = 0x2EC64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC648u;
    // 0x2ec64c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2EC648u, 0x2EC650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC650u;
label_2ec650:
    // 0x2ec650: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ec650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ec654:
    // 0x2ec654: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x2ec654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_2ec658:
    // 0x2ec658: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ec658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ec65c:
    // 0x2ec65c: 0xc0ca318  jal         func_328C60
label_2ec660:
    if (ctx->pc == 0x2EC660u) {
        ctx->pc = 0x2EC660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC65Cu;
        // 0x2ec660: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC664u;
        goto label_2ec664;
    }
    ctx->pc = 0x2EC65Cu;
    SET_GPR_U32(ctx, 31, 0x2EC664u);
    ctx->pc = 0x2EC660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC65Cu;
    // 0x2ec660: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2EC65Cu, 0x2EC664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC664u;
label_2ec664:
    // 0x2ec664: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ec664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ec668:
    // 0x2ec668: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2ec668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2ec66c:
    // 0x2ec66c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2ec66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2ec670:
    // 0x2ec670: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2ec670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2ec674:
    // 0x2ec674: 0xc0c447a  jal         func_3111E8
label_2ec678:
    if (ctx->pc == 0x2EC678u) {
        ctx->pc = 0x2EC678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC674u;
        // 0x2ec678: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC67Cu;
        goto label_2ec67c;
    }
    ctx->pc = 0x2EC674u;
    SET_GPR_U32(ctx, 31, 0x2EC67Cu);
    ctx->pc = 0x2EC678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC674u;
    // 0x2ec678: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2EC674u, 0x2EC67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC67Cu;
label_2ec67c:
    // 0x2ec67c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ec67cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ec680:
    // 0x2ec680: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x2ec680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
label_2ec684:
    // 0x2ec684: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x2ec684u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_2ec688:
    // 0x2ec688: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ec688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ec68c:
    // 0x2ec68c: 0x24857780  addiu       $a1, $a0, 0x7780
    ctx->pc = 0x2ec68cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 30592));
label_2ec690:
    // 0x2ec690: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2ec690u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ec694:
    // 0x2ec694: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ec694u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ec698:
    // 0x2ec698: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x2ec698u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_2ec69c:
    // 0x2ec69c: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_2ec6a0:
    if (ctx->pc == 0x2EC6A0u) {
        ctx->pc = 0x2EC6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC69Cu;
        // 0x2ec6a0: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC6A4u;
        goto label_2ec6a4;
    }
    ctx->pc = 0x2EC69Cu;
    {
        const bool branch_taken_0x2ec69c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC69Cu;
        // 0x2ec6a0: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec69c) {
            ctx->pc = 0x2EC6B4u;
            goto label_2ec6b4;
        }
    }
    ctx->pc = 0x2EC6A4u;
label_2ec6a4:
    // 0x2ec6a4: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x2ec6a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_2ec6a8:
    // 0x2ec6a8: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x2ec6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_2ec6ac:
    // 0x2ec6ac: 0x40f809  jalr        $v0
label_2ec6b0:
    if (ctx->pc == 0x2EC6B0u) {
        ctx->pc = 0x2EC6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC6ACu;
        // 0x2ec6b0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC6B4u;
        goto label_2ec6b4;
    }
    ctx->pc = 0x2EC6ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EC6B4u);
        ctx->pc = 0x2EC6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC6ACu;
        // 0x2ec6b0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC6ACu, 0x2EC6B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC6B4u;
label_2ec6b4:
    // 0x2ec6b4: 0x8e85000c  lw          $a1, 0xC($s4)
    ctx->pc = 0x2ec6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_2ec6b8:
    // 0x2ec6b8: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_2ec6bc:
    if (ctx->pc == 0x2EC6BCu) {
        ctx->pc = 0x2EC6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC6B8u;
        // 0x2ec6bc: 0xae93000c  sw          $s3, 0xC($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC6C0u;
        goto label_2ec6c0;
    }
    ctx->pc = 0x2EC6B8u;
    {
        const bool branch_taken_0x2ec6b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ec6b8) {
            ctx->pc = 0x2EC6BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EC6B8u;
            // 0x2ec6bc: 0xae93000c  sw          $s3, 0xC($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EC6D8u;
            goto label_2ec6d8;
        }
    }
    ctx->pc = 0x2EC6C0u;
label_2ec6c0:
    // 0x2ec6c0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ec6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ec6c4:
    // 0x2ec6c4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2ec6c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2ec6c8:
    // 0x2ec6c8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2ec6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2ec6cc:
    // 0x2ec6cc: 0x60f809  jalr        $v1
label_2ec6d0:
    if (ctx->pc == 0x2EC6D0u) {
        ctx->pc = 0x2EC6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC6CCu;
        // 0x2ec6d0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC6D4u;
        goto label_2ec6d4;
    }
    ctx->pc = 0x2EC6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EC6D4u);
        ctx->pc = 0x2EC6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC6CCu;
        // 0x2ec6d0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC6CCu, 0x2EC6D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC6D4u;
label_2ec6d4:
    // 0x2ec6d4: 0xae93000c  sw          $s3, 0xC($s4)
    ctx->pc = 0x2ec6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 19));
label_2ec6d8:
    // 0x2ec6d8: 0x56200026  bnel        $s1, $zero, . + 4 + (0x26 << 2)
label_2ec6dc:
    if (ctx->pc == 0x2EC6DCu) {
        ctx->pc = 0x2EC6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC6D8u;
        // 0x2ec6dc: 0x8e300018  lw          $s0, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC6E0u;
        goto label_2ec6e0;
    }
    ctx->pc = 0x2EC6D8u;
    {
        const bool branch_taken_0x2ec6d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ec6d8) {
            ctx->pc = 0x2EC6DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EC6D8u;
            // 0x2ec6dc: 0x8e300018  lw          $s0, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EC774u;
            goto label_2ec774;
        }
    }
    ctx->pc = 0x2EC6E0u;
label_2ec6e0:
    // 0x2ec6e0: 0xc0b614a  jal         func_2D8528
label_2ec6e4:
    if (ctx->pc == 0x2EC6E4u) {
        ctx->pc = 0x2EC6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC6E0u;
        // 0x2ec6e4: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC6E8u;
        goto label_2ec6e8;
    }
    ctx->pc = 0x2EC6E0u;
    SET_GPR_U32(ctx, 31, 0x2EC6E8u);
    ctx->pc = 0x2EC6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC6E0u;
    // 0x2ec6e4: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x2EC6E0u, 0x2EC6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC6E8u;
label_2ec6e8:
    // 0x2ec6e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ec6e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ec6ec:
    // 0x2ec6ec: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x2ec6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_2ec6f0:
    // 0x2ec6f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ec6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ec6f4:
    // 0x2ec6f4: 0xc0ca318  jal         func_328C60
label_2ec6f8:
    if (ctx->pc == 0x2EC6F8u) {
        ctx->pc = 0x2EC6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC6F4u;
        // 0x2ec6f8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC6FCu;
        goto label_2ec6fc;
    }
    ctx->pc = 0x2EC6F4u;
    SET_GPR_U32(ctx, 31, 0x2EC6FCu);
    ctx->pc = 0x2EC6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC6F4u;
    // 0x2ec6f8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2EC6F4u, 0x2EC6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC6FCu;
label_2ec6fc:
    // 0x2ec6fc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ec6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ec700:
    // 0x2ec700: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2ec700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2ec704:
    // 0x2ec704: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x2ec704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_2ec708:
    // 0x2ec708: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2ec708u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2ec70c:
    // 0x2ec70c: 0xc0c447a  jal         func_3111E8
label_2ec710:
    if (ctx->pc == 0x2EC710u) {
        ctx->pc = 0x2EC710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC70Cu;
        // 0x2ec710: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC714u;
        goto label_2ec714;
    }
    ctx->pc = 0x2EC70Cu;
    SET_GPR_U32(ctx, 31, 0x2EC714u);
    ctx->pc = 0x2EC710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC70Cu;
    // 0x2ec710: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x2EC70Cu, 0x2EC714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC714u;
label_2ec714:
    // 0x2ec714: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2ec714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ec718:
    // 0x2ec718: 0x3c02efff  lui         $v0, 0xEFFF
    ctx->pc = 0x2ec718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61439 << 16));
label_2ec71c:
    // 0x2ec71c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x2ec71cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_2ec720:
    // 0x2ec720: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ec720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ec724:
    // 0x2ec724: 0x24857780  addiu       $a1, $a0, 0x7780
    ctx->pc = 0x2ec724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 30592));
label_2ec728:
    // 0x2ec728: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2ec728u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ec72c:
    // 0x2ec72c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ec72cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ec730:
    // 0x2ec730: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x2ec730u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
label_2ec734:
    // 0x2ec734: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_2ec738:
    if (ctx->pc == 0x2EC738u) {
        ctx->pc = 0x2EC738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC734u;
        // 0x2ec738: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC73Cu;
        goto label_2ec73c;
    }
    ctx->pc = 0x2EC734u;
    {
        const bool branch_taken_0x2ec734 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC734u;
        // 0x2ec738: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec734) {
            ctx->pc = 0x2EC74Cu;
            goto label_2ec74c;
        }
    }
    ctx->pc = 0x2EC73Cu;
label_2ec73c:
    // 0x2ec73c: 0x84a40008  lh          $a0, 0x8($a1)
    ctx->pc = 0x2ec73cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 8)));
label_2ec740:
    // 0x2ec740: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x2ec740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_2ec744:
    // 0x2ec744: 0x40f809  jalr        $v0
label_2ec748:
    if (ctx->pc == 0x2EC748u) {
        ctx->pc = 0x2EC748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC744u;
        // 0x2ec748: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC74Cu;
        goto label_2ec74c;
    }
    ctx->pc = 0x2EC744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EC74Cu);
        ctx->pc = 0x2EC748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC744u;
        // 0x2ec748: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC744u, 0x2EC74Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC74Cu;
label_2ec74c:
    // 0x2ec74c: 0x8ec5000c  lw          $a1, 0xC($s6)
    ctx->pc = 0x2ec74cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_2ec750:
    // 0x2ec750: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_2ec754:
    if (ctx->pc == 0x2EC754u) {
        ctx->pc = 0x2EC754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC750u;
        // 0x2ec754: 0xaed1000c  sw          $s1, 0xC($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC758u;
        goto label_2ec758;
    }
    ctx->pc = 0x2EC750u;
    {
        const bool branch_taken_0x2ec750 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ec750) {
            ctx->pc = 0x2EC754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EC750u;
            // 0x2ec754: 0xaed1000c  sw          $s1, 0xC($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EC770u;
            goto label_2ec770;
        }
    }
    ctx->pc = 0x2EC758u;
label_2ec758:
    // 0x2ec758: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ec758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ec75c:
    // 0x2ec75c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2ec75cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2ec760:
    // 0x2ec760: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2ec760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2ec764:
    // 0x2ec764: 0x60f809  jalr        $v1
label_2ec768:
    if (ctx->pc == 0x2EC768u) {
        ctx->pc = 0x2EC768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC764u;
        // 0x2ec768: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC76Cu;
        goto label_2ec76c;
    }
    ctx->pc = 0x2EC764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EC76Cu);
        ctx->pc = 0x2EC768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC764u;
        // 0x2ec768: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC764u, 0x2EC76Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC76Cu;
label_2ec76c:
    // 0x2ec76c: 0xaed1000c  sw          $s1, 0xC($s6)
    ctx->pc = 0x2ec76cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 12), GPR_U32(ctx, 17));
label_2ec770:
    // 0x2ec770: 0x8e300018  lw          $s0, 0x18($s1)
    ctx->pc = 0x2ec770u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_2ec774:
    // 0x2ec774: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
label_2ec778:
    if (ctx->pc == 0x2EC778u) {
        ctx->pc = 0x2EC778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC774u;
        // 0x2ec778: 0xae320018  sw          $s2, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC77Cu;
        goto label_2ec77c;
    }
    ctx->pc = 0x2EC774u;
    {
        const bool branch_taken_0x2ec774 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC774u;
        // 0x2ec778: 0xae320018  sw          $s2, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec774) {
            ctx->pc = 0x2EC790u;
            goto label_2ec790;
        }
    }
    ctx->pc = 0x2EC77Cu;
label_2ec77c:
    // 0x2ec77c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2ec77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2ec780:
    // 0x2ec780: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ec780u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ec784:
    // 0x2ec784: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ec784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ec788:
    // 0x2ec788: 0x60f809  jalr        $v1
label_2ec78c:
    if (ctx->pc == 0x2EC78Cu) {
        ctx->pc = 0x2EC78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC788u;
        // 0x2ec78c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC790u;
        goto label_2ec790;
    }
    ctx->pc = 0x2EC788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EC790u);
        ctx->pc = 0x2EC78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC788u;
        // 0x2ec78c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC788u, 0x2EC790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC790u;
label_2ec790:
    // 0x2ec790: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
label_2ec794:
    if (ctx->pc == 0x2EC794u) {
        ctx->pc = 0x2EC794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC790u;
        // 0x2ec794: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC798u;
        goto label_2ec798;
    }
    ctx->pc = 0x2EC790u;
    {
        const bool branch_taken_0x2ec790 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ec790) {
            ctx->pc = 0x2EC794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EC790u;
            // 0x2ec794: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EC7B0u;
            goto label_2ec7b0;
        }
    }
    ctx->pc = 0x2EC798u;
label_2ec798:
    // 0x2ec798: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ec798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2ec79c:
    // 0x2ec79c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2ec79cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2ec7a0:
    // 0x2ec7a0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2ec7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2ec7a4:
    // 0x2ec7a4: 0x60f809  jalr        $v1
label_2ec7a8:
    if (ctx->pc == 0x2EC7A8u) {
        ctx->pc = 0x2EC7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC7A4u;
        // 0x2ec7a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC7ACu;
        goto label_2ec7ac;
    }
    ctx->pc = 0x2EC7A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EC7ACu);
        ctx->pc = 0x2EC7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC7A4u;
        // 0x2ec7a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC7A4u, 0x2EC7ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC7ACu;
label_2ec7ac:
    // 0x2ec7ac: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2ec7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2ec7b0:
    // 0x2ec7b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2ec7b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ec7b4:
    // 0x2ec7b4: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x2ec7b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_2ec7b8:
    // 0x2ec7b8: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x2ec7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_2ec7bc:
    // 0x2ec7bc: 0x60f809  jalr        $v1
label_2ec7c0:
    if (ctx->pc == 0x2EC7C0u) {
        ctx->pc = 0x2EC7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC7BCu;
        // 0x2ec7c0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC7C4u;
        goto label_2ec7c4;
    }
    ctx->pc = 0x2EC7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EC7C4u);
        ctx->pc = 0x2EC7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC7BCu;
        // 0x2ec7c0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC7BCu, 0x2EC7C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC7C4u;
label_2ec7c4:
    // 0x2ec7c4: 0x8ee20004  lw          $v0, 0x4($s7)
    ctx->pc = 0x2ec7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 4)));
label_2ec7c8:
    // 0x2ec7c8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2ec7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ec7cc:
    // 0x2ec7cc: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x2ec7ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_2ec7d0:
    // 0x2ec7d0: 0x8c46003c  lw          $a2, 0x3C($v0)
    ctx->pc = 0x2ec7d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_2ec7d4:
    // 0x2ec7d4: 0xc0f809  jalr        $a2
label_2ec7d8:
    if (ctx->pc == 0x2EC7D8u) {
        ctx->pc = 0x2EC7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC7D4u;
        // 0x2ec7d8: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC7DCu;
        goto label_2ec7dc;
    }
    ctx->pc = 0x2EC7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x2EC7DCu);
        ctx->pc = 0x2EC7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC7D4u;
        // 0x2ec7d8: 0x2e42021  addu        $a0, $s7, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC7D4u, 0x2EC7DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC7DCu;
label_2ec7dc:
    // 0x2ec7dc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2ec7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2ec7e0:
    // 0x2ec7e0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2ec7e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2ec7e4:
    // 0x2ec7e4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2ec7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2ec7e8:
    // 0x2ec7e8: 0x40f809  jalr        $v0
label_2ec7ec:
    if (ctx->pc == 0x2EC7ECu) {
        ctx->pc = 0x2EC7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC7E8u;
        // 0x2ec7ec: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC7F0u;
        goto label_2ec7f0;
    }
    ctx->pc = 0x2EC7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EC7F0u);
        ctx->pc = 0x2EC7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC7E8u;
        // 0x2ec7ec: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC7E8u, 0x2EC7F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC7F0u;
label_2ec7f0:
    // 0x2ec7f0: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
label_2ec7f4:
    if (ctx->pc == 0x2EC7F4u) {
        ctx->pc = 0x2EC7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC7F0u;
        // 0x2ec7f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC7F8u;
        goto label_2ec7f8;
    }
    ctx->pc = 0x2EC7F0u;
    {
        const bool branch_taken_0x2ec7f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC7F0u;
        // 0x2ec7f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec7f0) {
            ctx->pc = 0x2EC80Cu;
            goto label_2ec80c;
        }
    }
    ctx->pc = 0x2EC7F8u;
label_2ec7f8:
    // 0x2ec7f8: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2ec7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2ec7fc:
    // 0x2ec7fc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ec7fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ec800:
    // 0x2ec800: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ec800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ec804:
    // 0x2ec804: 0x60f809  jalr        $v1
label_2ec808:
    if (ctx->pc == 0x2EC808u) {
        ctx->pc = 0x2EC808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC804u;
        // 0x2ec808: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC80Cu;
        goto label_2ec80c;
    }
    ctx->pc = 0x2EC804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EC80Cu);
        ctx->pc = 0x2EC808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC804u;
        // 0x2ec808: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC804u, 0x2EC80Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC80Cu;
label_2ec80c:
    // 0x2ec80c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2ec80cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ec810:
    // 0x2ec810: 0x50a0000d  beql        $a1, $zero, . + 4 + (0xD << 2)
label_2ec814:
    if (ctx->pc == 0x2EC814u) {
        ctx->pc = 0x2EC814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC810u;
        // 0x2ec814: 0xae130008  sw          $s3, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC818u;
        goto label_2ec818;
    }
    ctx->pc = 0x2EC810u;
    {
        const bool branch_taken_0x2ec810 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ec810) {
            ctx->pc = 0x2EC814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EC810u;
            // 0x2ec814: 0xae130008  sw          $s3, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EC848u;
            goto label_2ec848;
        }
    }
    ctx->pc = 0x2EC818u;
label_2ec818:
    // 0x2ec818: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ec818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ec81c:
    // 0x2ec81c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2ec81cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2ec820:
    // 0x2ec820: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2ec820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2ec824:
    // 0x2ec824: 0x60f809  jalr        $v1
label_2ec828:
    if (ctx->pc == 0x2EC828u) {
        ctx->pc = 0x2EC828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC824u;
        // 0x2ec828: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC82Cu;
        goto label_2ec82c;
    }
    ctx->pc = 0x2EC824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EC82Cu);
        ctx->pc = 0x2EC828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC824u;
        // 0x2ec828: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC824u, 0x2EC82Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC82Cu;
label_2ec82c:
    // 0x2ec82c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ec830:
    if (ctx->pc == 0x2EC830u) {
        ctx->pc = 0x2EC830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC82Cu;
        // 0x2ec830: 0xae130008  sw          $s3, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC834u;
        goto label_2ec834;
    }
    ctx->pc = 0x2EC82Cu;
    {
        const bool branch_taken_0x2ec82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC82Cu;
        // 0x2ec830: 0xae130008  sw          $s3, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec82c) {
            ctx->pc = 0x2EC848u;
            goto label_2ec848;
        }
    }
    ctx->pc = 0x2EC834u;
label_2ec834:
    // 0x2ec834: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ec834u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ec838:
    // 0x2ec838: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x2ec838u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
label_2ec83c:
    // 0x2ec83c: 0x8c43306c  lw          $v1, 0x306C($v0)
    ctx->pc = 0x2ec83cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12396)));
label_2ec840:
    // 0x2ec840: 0x60f809  jalr        $v1
label_2ec844:
    if (ctx->pc == 0x2EC844u) {
        ctx->pc = 0x2EC844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC840u;
        // 0x2ec844: 0x24848338  addiu       $a0, $a0, -0x7CC8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC848u;
        goto label_2ec848;
    }
    ctx->pc = 0x2EC840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EC848u);
        ctx->pc = 0x2EC844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC840u;
        // 0x2ec844: 0x24848338  addiu       $a0, $a0, -0x7CC8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC840u, 0x2EC848u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC848u;
label_2ec848:
    // 0x2ec848: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x2ec848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_2ec84c:
    // 0x2ec84c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2ec84cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2ec850:
    // 0x2ec850: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_2ec854:
    if (ctx->pc == 0x2EC854u) {
        ctx->pc = 0x2EC854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC850u;
        // 0x2ec854: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC858u;
        goto label_2ec858;
    }
    ctx->pc = 0x2EC850u;
    {
        const bool branch_taken_0x2ec850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EC854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC850u;
        // 0x2ec854: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec850) {
            ctx->pc = 0x2EC8A0u;
            goto label_2ec8a0;
        }
    }
    ctx->pc = 0x2EC858u;
label_2ec858:
    // 0x2ec858: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2ec858u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ec85c:
    // 0x2ec85c: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x2ec85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_2ec860:
    // 0x2ec860: 0x8ea30008  lw          $v1, 0x8($s5)
    ctx->pc = 0x2ec860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
label_2ec864:
    // 0x2ec864: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2ec864u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2ec868:
    // 0x2ec868: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ec868u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ec86c:
    // 0x2ec86c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ec86cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2ec870:
    // 0x2ec870: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ec870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ec874:
    // 0x2ec874: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2ec874u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ec878:
    // 0x2ec878: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ec878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ec87c:
    // 0x2ec87c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ec87cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ec880:
    // 0x2ec880: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ec880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ec884:
    // 0x2ec884: 0xa0f809  jalr        $a1
label_2ec888:
    if (ctx->pc == 0x2EC888u) {
        ctx->pc = 0x2EC888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC884u;
        // 0x2ec888: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC88Cu;
        goto label_2ec88c;
    }
    ctx->pc = 0x2EC884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EC88Cu);
        ctx->pc = 0x2EC888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC884u;
        // 0x2ec888: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC884u, 0x2EC88Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC88Cu;
label_2ec88c:
    // 0x2ec88c: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x2ec88cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2ec890:
    // 0x2ec890: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2ec894:
    if (ctx->pc == 0x2EC894u) {
        ctx->pc = 0x2EC894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC890u;
        // 0x2ec894: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC898u;
        goto label_2ec898;
    }
    ctx->pc = 0x2EC890u;
    {
        const bool branch_taken_0x2ec890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC890u;
        // 0x2ec894: 0x8ea20000  lw          $v0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec890) {
            ctx->pc = 0x2EC860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ec860;
        }
    }
    ctx->pc = 0x2EC898u;
label_2ec898:
    // 0x2ec898: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2ec898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2ec89c:
    // 0x2ec89c: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x2ec89cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_2ec8a0:
    // 0x2ec8a0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2ec8a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2ec8a4:
    // 0x2ec8a4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2ec8a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2ec8a8:
    // 0x2ec8a8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2ec8a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2ec8ac:
    // 0x2ec8ac: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2ec8acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2ec8b0:
    // 0x2ec8b0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2ec8b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ec8b4:
    // 0x2ec8b4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2ec8b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ec8b8:
    // 0x2ec8b8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x2ec8b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ec8bc:
    // 0x2ec8bc: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x2ec8bcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ec8c0:
    // 0x2ec8c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ec8c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ec8c4:
    // 0x2ec8c4: 0x3e00008  jr          $ra
label_2ec8c8:
    if (ctx->pc == 0x2EC8C8u) {
        ctx->pc = 0x2EC8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC8C4u;
        // 0x2ec8c8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC8CCu;
        goto label_fallthrough_0x2ec8c4;
    }
    ctx->pc = 0x2EC8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EC8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC8C4u;
        // 0x2ec8c8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC8C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ec8c4:
    ctx->pc = 0x2EC8CCu;
}
