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

// Function: sub_003DA618
// Address: 0x3da618 - 0x3da7f8
void sub_003DA618_0x3da618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DA618_0x3da618");
#endif

    switch (ctx->pc) {
        case 0x3da618u: goto label_3da618;
        case 0x3da61cu: goto label_3da61c;
        case 0x3da620u: goto label_3da620;
        case 0x3da624u: goto label_3da624;
        case 0x3da628u: goto label_3da628;
        case 0x3da62cu: goto label_3da62c;
        case 0x3da630u: goto label_3da630;
        case 0x3da634u: goto label_3da634;
        case 0x3da638u: goto label_3da638;
        case 0x3da63cu: goto label_3da63c;
        case 0x3da640u: goto label_3da640;
        case 0x3da644u: goto label_3da644;
        case 0x3da648u: goto label_3da648;
        case 0x3da64cu: goto label_3da64c;
        case 0x3da650u: goto label_3da650;
        case 0x3da654u: goto label_3da654;
        case 0x3da658u: goto label_3da658;
        case 0x3da65cu: goto label_3da65c;
        case 0x3da660u: goto label_3da660;
        case 0x3da664u: goto label_3da664;
        case 0x3da668u: goto label_3da668;
        case 0x3da66cu: goto label_3da66c;
        case 0x3da670u: goto label_3da670;
        case 0x3da674u: goto label_3da674;
        case 0x3da678u: goto label_3da678;
        case 0x3da67cu: goto label_3da67c;
        case 0x3da680u: goto label_3da680;
        case 0x3da684u: goto label_3da684;
        case 0x3da688u: goto label_3da688;
        case 0x3da68cu: goto label_3da68c;
        case 0x3da690u: goto label_3da690;
        case 0x3da694u: goto label_3da694;
        case 0x3da698u: goto label_3da698;
        case 0x3da69cu: goto label_3da69c;
        case 0x3da6a0u: goto label_3da6a0;
        case 0x3da6a4u: goto label_3da6a4;
        case 0x3da6a8u: goto label_3da6a8;
        case 0x3da6acu: goto label_3da6ac;
        case 0x3da6b0u: goto label_3da6b0;
        case 0x3da6b4u: goto label_3da6b4;
        case 0x3da6b8u: goto label_3da6b8;
        case 0x3da6bcu: goto label_3da6bc;
        case 0x3da6c0u: goto label_3da6c0;
        case 0x3da6c4u: goto label_3da6c4;
        case 0x3da6c8u: goto label_3da6c8;
        case 0x3da6ccu: goto label_3da6cc;
        case 0x3da6d0u: goto label_3da6d0;
        case 0x3da6d4u: goto label_3da6d4;
        case 0x3da6d8u: goto label_3da6d8;
        case 0x3da6dcu: goto label_3da6dc;
        case 0x3da6e0u: goto label_3da6e0;
        case 0x3da6e4u: goto label_3da6e4;
        case 0x3da6e8u: goto label_3da6e8;
        case 0x3da6ecu: goto label_3da6ec;
        case 0x3da6f0u: goto label_3da6f0;
        case 0x3da6f4u: goto label_3da6f4;
        case 0x3da6f8u: goto label_3da6f8;
        case 0x3da6fcu: goto label_3da6fc;
        case 0x3da700u: goto label_3da700;
        case 0x3da704u: goto label_3da704;
        case 0x3da708u: goto label_3da708;
        case 0x3da70cu: goto label_3da70c;
        case 0x3da710u: goto label_3da710;
        case 0x3da714u: goto label_3da714;
        case 0x3da718u: goto label_3da718;
        case 0x3da71cu: goto label_3da71c;
        case 0x3da720u: goto label_3da720;
        case 0x3da724u: goto label_3da724;
        case 0x3da728u: goto label_3da728;
        case 0x3da72cu: goto label_3da72c;
        case 0x3da730u: goto label_3da730;
        case 0x3da734u: goto label_3da734;
        case 0x3da738u: goto label_3da738;
        case 0x3da73cu: goto label_3da73c;
        case 0x3da740u: goto label_3da740;
        case 0x3da744u: goto label_3da744;
        case 0x3da748u: goto label_3da748;
        case 0x3da74cu: goto label_3da74c;
        case 0x3da750u: goto label_3da750;
        case 0x3da754u: goto label_3da754;
        case 0x3da758u: goto label_3da758;
        case 0x3da75cu: goto label_3da75c;
        case 0x3da760u: goto label_3da760;
        case 0x3da764u: goto label_3da764;
        case 0x3da768u: goto label_3da768;
        case 0x3da76cu: goto label_3da76c;
        case 0x3da770u: goto label_3da770;
        case 0x3da774u: goto label_3da774;
        case 0x3da778u: goto label_3da778;
        case 0x3da77cu: goto label_3da77c;
        case 0x3da780u: goto label_3da780;
        case 0x3da784u: goto label_3da784;
        case 0x3da788u: goto label_3da788;
        case 0x3da78cu: goto label_3da78c;
        case 0x3da790u: goto label_3da790;
        case 0x3da794u: goto label_3da794;
        case 0x3da798u: goto label_3da798;
        case 0x3da79cu: goto label_3da79c;
        case 0x3da7a0u: goto label_3da7a0;
        case 0x3da7a4u: goto label_3da7a4;
        case 0x3da7a8u: goto label_3da7a8;
        case 0x3da7acu: goto label_3da7ac;
        case 0x3da7b0u: goto label_3da7b0;
        case 0x3da7b4u: goto label_3da7b4;
        case 0x3da7b8u: goto label_3da7b8;
        case 0x3da7bcu: goto label_3da7bc;
        case 0x3da7c0u: goto label_3da7c0;
        case 0x3da7c4u: goto label_3da7c4;
        case 0x3da7c8u: goto label_3da7c8;
        case 0x3da7ccu: goto label_3da7cc;
        case 0x3da7d0u: goto label_3da7d0;
        case 0x3da7d4u: goto label_3da7d4;
        case 0x3da7d8u: goto label_3da7d8;
        case 0x3da7dcu: goto label_3da7dc;
        case 0x3da7e0u: goto label_3da7e0;
        case 0x3da7e4u: goto label_3da7e4;
        case 0x3da7e8u: goto label_3da7e8;
        case 0x3da7ecu: goto label_3da7ec;
        case 0x3da7f0u: goto label_3da7f0;
        case 0x3da7f4u: goto label_3da7f4;
        default: break;
    }

    ctx->pc = 0x3da618u;

label_3da618:
    // 0x3da618: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3da618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3da61c:
    // 0x3da61c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3da61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3da620:
    // 0x3da620: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3da620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3da624:
    // 0x3da624: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3da624u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3da628:
    // 0x3da628: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3da628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3da62c:
    // 0x3da62c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3da62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3da630:
    // 0x3da630: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3da630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3da634:
    // 0x3da634: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x3da634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_3da638:
    // 0x3da638: 0x5c800006  bgtzl       $a0, . + 4 + (0x6 << 2)
label_3da63c:
    if (ctx->pc == 0x3DA63Cu) {
        ctx->pc = 0x3DA63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA638u;
        // 0x3da63c: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA640u;
        goto label_3da640;
    }
    ctx->pc = 0x3DA638u;
    {
        const bool branch_taken_0x3da638 = (GPR_S32(ctx, 4) > 0);
        if (branch_taken_0x3da638) {
            ctx->pc = 0x3DA63Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DA638u;
            // 0x3da63c: 0x8e450004  lw          $a1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DA654u;
            goto label_3da654;
        }
    }
    ctx->pc = 0x3DA640u;
label_3da640:
    // 0x3da640: 0x8e510004  lw          $s1, 0x4($s2)
    ctx->pc = 0x3da640u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3da644:
    // 0x3da644: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3da644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3da648:
    // 0x3da648: 0x11102a  slt         $v0, $zero, $s1
    ctx->pc = 0x3da648u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_3da64c:
    // 0x3da64c: 0x10000015  b           . + 4 + (0x15 << 2)
label_3da650:
    if (ctx->pc == 0x3DA650u) {
        ctx->pc = 0x3DA650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA64Cu;
        // 0x3da650: 0x62880a  movz        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA654u;
        goto label_3da654;
    }
    ctx->pc = 0x3DA64Cu;
    {
        const bool branch_taken_0x3da64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DA650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA64Cu;
        // 0x3da650: 0x62880a  movz        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da64c) {
            ctx->pc = 0x3DA6A4u;
            goto label_3da6a4;
        }
    }
    ctx->pc = 0x3DA654u;
label_3da654:
    // 0x3da654: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
label_3da658:
    if (ctx->pc == 0x3DA658u) {
        ctx->pc = 0x3DA658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA654u;
        // 0x3da658: 0x8e42001c  lw          $v0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA65Cu;
        goto label_3da65c;
    }
    ctx->pc = 0x3DA654u;
    {
        const bool branch_taken_0x3da654 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DA658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA654u;
        // 0x3da658: 0x8e42001c  lw          $v0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da654) {
            ctx->pc = 0x3DA67Cu;
            goto label_3da67c;
        }
    }
    ctx->pc = 0x3DA65Cu;
label_3da65c:
    // 0x3da65c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x3da65cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3da660:
    // 0x3da660: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_3da664:
    if (ctx->pc == 0x3DA664u) {
        ctx->pc = 0x3DA664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA660u;
        // 0x3da664: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA668u;
        goto label_3da668;
    }
    ctx->pc = 0x3DA660u;
    {
        const bool branch_taken_0x3da660 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3da660) {
            ctx->pc = 0x3DA664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DA660u;
            // 0x3da664: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DA668u;
            goto label_3da668;
        }
    }
    ctx->pc = 0x3DA668u;
label_3da668:
    // 0x3da668: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x3da668u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3da66c:
    // 0x3da66c: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x3da66cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_3da670:
    // 0x3da670: 0x1012  mflo        $v0
    ctx->pc = 0x3da670u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_3da674:
    // 0x3da674: 0x1000000b  b           . + 4 + (0xB << 2)
label_3da678:
    if (ctx->pc == 0x3DA678u) {
        ctx->pc = 0x3DA678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA674u;
        // 0x3da678: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA67Cu;
        goto label_3da67c;
    }
    ctx->pc = 0x3DA674u;
    {
        const bool branch_taken_0x3da674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DA678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA674u;
        // 0x3da678: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da674) {
            ctx->pc = 0x3DA6A4u;
            goto label_3da6a4;
        }
    }
    ctx->pc = 0x3DA67Cu;
label_3da67c:
    // 0x3da67c: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x3da67cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3da680:
    // 0x3da680: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
label_3da684:
    if (ctx->pc == 0x3DA684u) {
        ctx->pc = 0x3DA684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA680u;
        // 0x3da684: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA688u;
        goto label_3da688;
    }
    ctx->pc = 0x3DA680u;
    {
        const bool branch_taken_0x3da680 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3da680) {
            ctx->pc = 0x3DA684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DA680u;
            // 0x3da684: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DA688u;
            goto label_3da688;
        }
    }
    ctx->pc = 0x3DA688u;
label_3da688:
    // 0x3da688: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x3da688u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3da68c:
    // 0x3da68c: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x3da68cu;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_3da690:
    // 0x3da690: 0x1012  mflo        $v0
    ctx->pc = 0x3da690u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_3da694:
    // 0x3da694: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x3da694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_3da698:
    // 0x3da698: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x3da698u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_3da69c:
    // 0x3da69c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3da69cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3da6a0:
    // 0x3da6a0: 0x28843  sra         $s1, $v0, 1
    ctx->pc = 0x3da6a0u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 1));
label_3da6a4:
    // 0x3da6a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3da6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3da6a8:
    // 0x3da6a8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3da6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3da6ac:
    // 0x3da6ac: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x3da6acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_3da6b0:
    // 0x3da6b0: 0x3c056c64  lui         $a1, 0x6C64
    ctx->pc = 0x3da6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27748 << 16));
label_3da6b4:
    // 0x3da6b4: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x3da6b4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_3da6b8:
    // 0x3da6b8: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x3da6b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3da6bc:
    // 0x3da6bc: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x3da6bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
label_3da6c0:
    // 0x3da6c0: 0x34a57370  ori         $a1, $a1, 0x7370
    ctx->pc = 0x3da6c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29552);
label_3da6c4:
    // 0x3da6c4: 0x119880  sll         $s3, $s1, 2
    ctx->pc = 0x3da6c4u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_3da6c8:
    // 0x3da6c8: 0xc115b48  jal         func_456D20
label_3da6cc:
    if (ctx->pc == 0x3DA6CCu) {
        ctx->pc = 0x3DA6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA6C8u;
        // 0x3da6cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA6D0u;
        goto label_3da6d0;
    }
    ctx->pc = 0x3DA6C8u;
    SET_GPR_U32(ctx, 31, 0x3DA6D0u);
    ctx->pc = 0x3DA6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA6C8u;
    // 0x3da6cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3DA6C8u, 0x3DA6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA6D0u;
label_3da6d0:
    // 0x3da6d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3da6d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3da6d4:
    // 0x3da6d4: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
label_3da6d8:
    if (ctx->pc == 0x3DA6D8u) {
        ctx->pc = 0x3DA6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA6D4u;
        // 0x3da6d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA6DCu;
        goto label_3da6dc;
    }
    ctx->pc = 0x3DA6D4u;
    {
        const bool branch_taken_0x3da6d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DA6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA6D4u;
        // 0x3da6d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da6d4) {
            ctx->pc = 0x3DA6E4u;
            goto label_3da6e4;
        }
    }
    ctx->pc = 0x3DA6DCu;
label_3da6dc:
    // 0x3da6dc: 0x10000030  b           . + 4 + (0x30 << 2)
label_3da6e0:
    if (ctx->pc == 0x3DA6E0u) {
        ctx->pc = 0x3DA6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA6DCu;
        // 0x3da6e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA6E4u;
        goto label_3da6e4;
    }
    ctx->pc = 0x3DA6DCu;
    {
        const bool branch_taken_0x3da6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DA6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA6DCu;
        // 0x3da6e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da6dc) {
            ctx->pc = 0x3DA7A0u;
            goto label_3da7a0;
        }
    }
    ctx->pc = 0x3DA6E4u;
label_3da6e4:
    // 0x3da6e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3da6e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3da6e8:
    // 0x3da6e8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3da6e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3da6ec:
    // 0x3da6ec: 0xc1eb53a  jal         func_7AD4E8
label_3da6f0:
    if (ctx->pc == 0x3DA6F0u) {
        ctx->pc = 0x3DA6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA6ECu;
        // 0x3da6f0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA6F4u;
        goto label_3da6f4;
    }
    ctx->pc = 0x3DA6ECu;
    SET_GPR_U32(ctx, 31, 0x3DA6F4u);
    ctx->pc = 0x3DA6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA6ECu;
    // 0x3da6f0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3DA6ECu, 0x3DA6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA6F4u;
label_3da6f4:
    // 0x3da6f4: 0x8e440040  lw          $a0, 0x40($s2)
    ctx->pc = 0x3da6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
label_3da6f8:
    // 0x3da6f8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3da6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_3da6fc:
    // 0x3da6fc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3da6fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3da700:
    // 0x3da700: 0x2701821  addu        $v1, $s3, $s0
    ctx->pc = 0x3da700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_3da704:
    // 0x3da704: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x3da704u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_3da708:
    // 0x3da708: 0xac62fffc  sw          $v0, -0x4($v1)
    ctx->pc = 0x3da708u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), GPR_U32(ctx, 2));
label_3da70c:
    // 0x3da70c: 0xae500040  sw          $s0, 0x40($s2)
    ctx->pc = 0x3da70cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 16));
label_3da710:
    // 0x3da710: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3da710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3da714:
    // 0x3da714: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_3da718:
    if (ctx->pc == 0x3DA718u) {
        ctx->pc = 0x3DA718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA714u;
        // 0x3da718: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA71Cu;
        goto label_3da71c;
    }
    ctx->pc = 0x3DA714u;
    {
        const bool branch_taken_0x3da714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3da714) {
            ctx->pc = 0x3DA718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DA714u;
            // 0x3da718: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DA740u;
            goto label_3da740;
        }
    }
    ctx->pc = 0x3DA71Cu;
label_3da71c:
    // 0x3da71c: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x3da71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_3da720:
    // 0x3da720: 0x8e42003c  lw          $v0, 0x3C($s2)
    ctx->pc = 0x3da720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_3da724:
    // 0x3da724: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x3da724u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_3da728:
    // 0x3da728: 0xae44003c  sw          $a0, 0x3C($s2)
    ctx->pc = 0x3da728u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 4));
label_3da72c:
    // 0x3da72c: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x3da72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_3da730:
    // 0x3da730: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3da730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3da734:
    // 0x3da734: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
label_3da738:
    if (ctx->pc == 0x3DA738u) {
        ctx->pc = 0x3DA738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA734u;
        // 0x3da738: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA73Cu;
        goto label_3da73c;
    }
    ctx->pc = 0x3DA734u;
    {
        const bool branch_taken_0x3da734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DA738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA734u;
        // 0x3da738: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da734) {
            ctx->pc = 0x3DA720u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3da720;
        }
    }
    ctx->pc = 0x3DA73Cu;
label_3da73c:
    // 0x3da73c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x3da73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3da740:
    // 0x3da740: 0x3c056c64  lui         $a1, 0x6C64
    ctx->pc = 0x3da740u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27748 << 16));
label_3da744:
    // 0x3da744: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x3da744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_3da748:
    // 0x3da748: 0x34a57370  ori         $a1, $a1, 0x7370
    ctx->pc = 0x3da748u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29552);
label_3da74c:
    // 0x3da74c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3da74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3da750:
    // 0x3da750: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x3da750u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3da754:
    // 0x3da754: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x3da754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_3da758:
    // 0x3da758: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x3da758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_3da75c:
    // 0x3da75c: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x3da75cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
label_3da760:
    // 0x3da760: 0xc115b48  jal         func_456D20
label_3da764:
    if (ctx->pc == 0x3DA764u) {
        ctx->pc = 0x3DA764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA760u;
        // 0x3da764: 0x420c0  sll         $a0, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA768u;
        goto label_3da768;
    }
    ctx->pc = 0x3DA760u;
    SET_GPR_U32(ctx, 31, 0x3DA768u);
    ctx->pc = 0x3DA764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA760u;
    // 0x3da764: 0x420c0  sll         $a0, $a0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3DA760u, 0x3DA768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA768u;
label_3da768:
    // 0x3da768: 0x8e450044  lw          $a1, 0x44($s2)
    ctx->pc = 0x3da768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_3da76c:
    // 0x3da76c: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_3da770:
    if (ctx->pc == 0x3DA770u) {
        ctx->pc = 0x3DA770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA76Cu;
        // 0x3da770: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA774u;
        goto label_3da774;
    }
    ctx->pc = 0x3DA76Cu;
    {
        const bool branch_taken_0x3da76c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DA770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA76Cu;
        // 0x3da770: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da76c) {
            ctx->pc = 0x3DA798u;
            goto label_3da798;
        }
    }
    ctx->pc = 0x3DA774u;
label_3da774:
    // 0x3da774: 0x8e46001c  lw          $a2, 0x1C($s2)
    ctx->pc = 0x3da774u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_3da778:
    // 0x3da778: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3da778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3da77c:
    // 0x3da77c: 0xc1eb55c  jal         func_7AD570
label_3da780:
    if (ctx->pc == 0x3DA780u) {
        ctx->pc = 0x3DA780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA77Cu;
        // 0x3da780: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA784u;
        goto label_3da784;
    }
    ctx->pc = 0x3DA77Cu;
    SET_GPR_U32(ctx, 31, 0x3DA784u);
    ctx->pc = 0x3DA780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA77Cu;
    // 0x3da780: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3DA77Cu, 0x3DA784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA784u;
label_3da784:
    // 0x3da784: 0x3c056c64  lui         $a1, 0x6C64
    ctx->pc = 0x3da784u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27748 << 16));
label_3da788:
    // 0x3da788: 0x8e440044  lw          $a0, 0x44($s2)
    ctx->pc = 0x3da788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_3da78c:
    // 0x3da78c: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x3da78cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3da790:
    // 0x3da790: 0xc115b8a  jal         func_456E28
label_3da794:
    if (ctx->pc == 0x3DA794u) {
        ctx->pc = 0x3DA794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA790u;
        // 0x3da794: 0x34a57370  ori         $a1, $a1, 0x7370 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29552);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA798u;
        goto label_3da798;
    }
    ctx->pc = 0x3DA790u;
    SET_GPR_U32(ctx, 31, 0x3DA798u);
    ctx->pc = 0x3DA794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA790u;
    // 0x3da794: 0x34a57370  ori         $a1, $a1, 0x7370 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29552);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3DA790u, 0x3DA798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA798u;
label_3da798:
    // 0x3da798: 0xae500044  sw          $s0, 0x44($s2)
    ctx->pc = 0x3da798u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 16));
label_3da79c:
    // 0x3da79c: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x3da79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_3da7a0:
    // 0x3da7a0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3da7a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3da7a4:
    // 0x3da7a4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3da7a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3da7a8:
    // 0x3da7a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3da7a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3da7ac:
    // 0x3da7ac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3da7acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3da7b0:
    // 0x3da7b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3da7b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3da7b4:
    // 0x3da7b4: 0x3e00008  jr          $ra
label_3da7b8:
    if (ctx->pc == 0x3DA7B8u) {
        ctx->pc = 0x3DA7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA7B4u;
        // 0x3da7b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA7BCu;
        goto label_3da7bc;
    }
    ctx->pc = 0x3DA7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DA7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA7B4u;
        // 0x3da7b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DA7B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DA7BCu;
label_3da7bc:
    // 0x3da7bc: 0x0  nop
    ctx->pc = 0x3da7bcu;
    // NOP
label_3da7c0:
    // 0x3da7c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3da7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3da7c4:
    // 0x3da7c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3da7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3da7c8:
    // 0x3da7c8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3da7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3da7cc:
    // 0x3da7cc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3da7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3da7d0:
    // 0x3da7d0: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x3da7d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3da7d4:
    // 0x3da7d4: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x3da7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_3da7d8:
    // 0x3da7d8: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x3da7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_3da7dc:
    // 0x3da7dc: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x3da7dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3da7e0:
    // 0x3da7e0: 0x40f809  jalr        $v0
label_3da7e4:
    if (ctx->pc == 0x3DA7E4u) {
        ctx->pc = 0x3DA7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA7E0u;
        // 0x3da7e4: 0x8c840030  lw          $a0, 0x30($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA7E8u;
        goto label_3da7e8;
    }
    ctx->pc = 0x3DA7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3DA7E8u);
        ctx->pc = 0x3DA7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA7E0u;
        // 0x3da7e4: 0x8c840030  lw          $a0, 0x30($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DA7E0u, 0x3DA7E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3DA7E8u;
label_3da7e8:
    // 0x3da7e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3da7e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3da7ec:
    // 0x3da7ec: 0x3e00008  jr          $ra
label_3da7f0:
    if (ctx->pc == 0x3DA7F0u) {
        ctx->pc = 0x3DA7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA7ECu;
        // 0x3da7f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DA7F4u;
        goto label_3da7f4;
    }
    ctx->pc = 0x3DA7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DA7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA7ECu;
        // 0x3da7f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DA7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DA7F4u;
label_3da7f4:
    // 0x3da7f4: 0x0  nop
    ctx->pc = 0x3da7f4u;
    // NOP
}
