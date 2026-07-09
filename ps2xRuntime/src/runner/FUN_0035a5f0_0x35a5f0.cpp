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

// Function: FUN_0035a5f0
// Address: 0x35a5f0 - 0x35a7f4
void FUN_0035a5f0_0x35a5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035a5f0_0x35a5f0");
#endif

    switch (ctx->pc) {
        case 0x35a5f0u: goto label_35a5f0;
        case 0x35a5f4u: goto label_35a5f4;
        case 0x35a5f8u: goto label_35a5f8;
        case 0x35a5fcu: goto label_35a5fc;
        case 0x35a600u: goto label_35a600;
        case 0x35a604u: goto label_35a604;
        case 0x35a608u: goto label_35a608;
        case 0x35a60cu: goto label_35a60c;
        case 0x35a610u: goto label_35a610;
        case 0x35a614u: goto label_35a614;
        case 0x35a618u: goto label_35a618;
        case 0x35a61cu: goto label_35a61c;
        case 0x35a620u: goto label_35a620;
        case 0x35a624u: goto label_35a624;
        case 0x35a628u: goto label_35a628;
        case 0x35a62cu: goto label_35a62c;
        case 0x35a630u: goto label_35a630;
        case 0x35a634u: goto label_35a634;
        case 0x35a638u: goto label_35a638;
        case 0x35a63cu: goto label_35a63c;
        case 0x35a640u: goto label_35a640;
        case 0x35a644u: goto label_35a644;
        case 0x35a648u: goto label_35a648;
        case 0x35a64cu: goto label_35a64c;
        case 0x35a650u: goto label_35a650;
        case 0x35a654u: goto label_35a654;
        case 0x35a658u: goto label_35a658;
        case 0x35a65cu: goto label_35a65c;
        case 0x35a660u: goto label_35a660;
        case 0x35a664u: goto label_35a664;
        case 0x35a668u: goto label_35a668;
        case 0x35a66cu: goto label_35a66c;
        case 0x35a670u: goto label_35a670;
        case 0x35a674u: goto label_35a674;
        case 0x35a678u: goto label_35a678;
        case 0x35a67cu: goto label_35a67c;
        case 0x35a680u: goto label_35a680;
        case 0x35a684u: goto label_35a684;
        case 0x35a688u: goto label_35a688;
        case 0x35a68cu: goto label_35a68c;
        case 0x35a690u: goto label_35a690;
        case 0x35a694u: goto label_35a694;
        case 0x35a698u: goto label_35a698;
        case 0x35a69cu: goto label_35a69c;
        case 0x35a6a0u: goto label_35a6a0;
        case 0x35a6a4u: goto label_35a6a4;
        case 0x35a6a8u: goto label_35a6a8;
        case 0x35a6acu: goto label_35a6ac;
        case 0x35a6b0u: goto label_35a6b0;
        case 0x35a6b4u: goto label_35a6b4;
        case 0x35a6b8u: goto label_35a6b8;
        case 0x35a6bcu: goto label_35a6bc;
        case 0x35a6c0u: goto label_35a6c0;
        case 0x35a6c4u: goto label_35a6c4;
        case 0x35a6c8u: goto label_35a6c8;
        case 0x35a6ccu: goto label_35a6cc;
        case 0x35a6d0u: goto label_35a6d0;
        case 0x35a6d4u: goto label_35a6d4;
        case 0x35a6d8u: goto label_35a6d8;
        case 0x35a6dcu: goto label_35a6dc;
        case 0x35a6e0u: goto label_35a6e0;
        case 0x35a6e4u: goto label_35a6e4;
        case 0x35a6e8u: goto label_35a6e8;
        case 0x35a6ecu: goto label_35a6ec;
        case 0x35a6f0u: goto label_35a6f0;
        case 0x35a6f4u: goto label_35a6f4;
        case 0x35a6f8u: goto label_35a6f8;
        case 0x35a6fcu: goto label_35a6fc;
        case 0x35a700u: goto label_35a700;
        case 0x35a704u: goto label_35a704;
        case 0x35a708u: goto label_35a708;
        case 0x35a70cu: goto label_35a70c;
        case 0x35a710u: goto label_35a710;
        case 0x35a714u: goto label_35a714;
        case 0x35a718u: goto label_35a718;
        case 0x35a71cu: goto label_35a71c;
        case 0x35a720u: goto label_35a720;
        case 0x35a724u: goto label_35a724;
        case 0x35a728u: goto label_35a728;
        case 0x35a72cu: goto label_35a72c;
        case 0x35a730u: goto label_35a730;
        case 0x35a734u: goto label_35a734;
        case 0x35a738u: goto label_35a738;
        case 0x35a73cu: goto label_35a73c;
        case 0x35a740u: goto label_35a740;
        case 0x35a744u: goto label_35a744;
        case 0x35a748u: goto label_35a748;
        case 0x35a74cu: goto label_35a74c;
        case 0x35a750u: goto label_35a750;
        case 0x35a754u: goto label_35a754;
        case 0x35a758u: goto label_35a758;
        case 0x35a75cu: goto label_35a75c;
        case 0x35a760u: goto label_35a760;
        case 0x35a764u: goto label_35a764;
        case 0x35a768u: goto label_35a768;
        case 0x35a76cu: goto label_35a76c;
        case 0x35a770u: goto label_35a770;
        case 0x35a774u: goto label_35a774;
        case 0x35a778u: goto label_35a778;
        case 0x35a77cu: goto label_35a77c;
        case 0x35a780u: goto label_35a780;
        case 0x35a784u: goto label_35a784;
        case 0x35a788u: goto label_35a788;
        case 0x35a78cu: goto label_35a78c;
        case 0x35a790u: goto label_35a790;
        case 0x35a794u: goto label_35a794;
        case 0x35a798u: goto label_35a798;
        case 0x35a79cu: goto label_35a79c;
        case 0x35a7a0u: goto label_35a7a0;
        case 0x35a7a4u: goto label_35a7a4;
        case 0x35a7a8u: goto label_35a7a8;
        case 0x35a7acu: goto label_35a7ac;
        case 0x35a7b0u: goto label_35a7b0;
        case 0x35a7b4u: goto label_35a7b4;
        case 0x35a7b8u: goto label_35a7b8;
        case 0x35a7bcu: goto label_35a7bc;
        case 0x35a7c0u: goto label_35a7c0;
        case 0x35a7c4u: goto label_35a7c4;
        case 0x35a7c8u: goto label_35a7c8;
        case 0x35a7ccu: goto label_35a7cc;
        case 0x35a7d0u: goto label_35a7d0;
        case 0x35a7d4u: goto label_35a7d4;
        case 0x35a7d8u: goto label_35a7d8;
        case 0x35a7dcu: goto label_35a7dc;
        case 0x35a7e0u: goto label_35a7e0;
        case 0x35a7e4u: goto label_35a7e4;
        case 0x35a7e8u: goto label_35a7e8;
        case 0x35a7ecu: goto label_35a7ec;
        case 0x35a7f0u: goto label_35a7f0;
        default: break;
    }

    ctx->pc = 0x35a5f0u;

label_35a5f0:
    // 0x35a5f0: 0x27bdfda0  addiu       $sp, $sp, -0x260
    ctx->pc = 0x35a5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966688));
label_35a5f4:
    // 0x35a5f4: 0x7fb30220  sq          $s3, 0x220($sp)
    ctx->pc = 0x35a5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 19));
label_35a5f8:
    // 0x35a5f8: 0x7fb40210  sq          $s4, 0x210($sp)
    ctx->pc = 0x35a5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 20));
label_35a5fc:
    // 0x35a5fc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x35a5fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35a600:
    // 0x35a600: 0x7fb00250  sq          $s0, 0x250($sp)
    ctx->pc = 0x35a600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 16));
label_35a604:
    // 0x35a604: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x35a604u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35a608:
    // 0x35a608: 0x7fb10240  sq          $s1, 0x240($sp)
    ctx->pc = 0x35a608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 17));
label_35a60c:
    // 0x35a60c: 0x7fb20230  sq          $s2, 0x230($sp)
    ctx->pc = 0x35a60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 18));
label_35a610:
    // 0x35a610: 0xffbf0200  sd          $ra, 0x200($sp)
    ctx->pc = 0x35a610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 31));
label_35a614:
    // 0x35a614: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x35a614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a618:
    // 0x35a618: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x35a618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_35a61c:
    // 0x35a61c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x35a61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_35a620:
    // 0x35a620: 0x40f809  jalr        $v0
label_35a624:
    if (ctx->pc == 0x35A624u) {
        ctx->pc = 0x35A624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A620u;
        // 0x35a624: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A628u;
        goto label_35a628;
    }
    ctx->pc = 0x35A620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A628u);
        ctx->pc = 0x35A624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A620u;
        // 0x35a624: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A620u, 0x35A628u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A628u;
label_35a628:
    // 0x35a628: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x35a628u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35a62c:
    // 0x35a62c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35a62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35a630:
    // 0x35a630: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_35a634:
    if (ctx->pc == 0x35A634u) {
        ctx->pc = 0x35A634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A630u;
        // 0x35a634: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A638u;
        goto label_35a638;
    }
    ctx->pc = 0x35A630u;
    {
        const bool branch_taken_0x35a630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x35A634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A630u;
        // 0x35a634: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a630) {
            ctx->pc = 0x35A660u;
            goto label_35a660;
        }
    }
    ctx->pc = 0x35A638u;
label_35a638:
    // 0x35a638: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_35a63c:
    if (ctx->pc == 0x35A63Cu) {
        ctx->pc = 0x35A63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A638u;
        // 0x35a63c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A640u;
        goto label_35a640;
    }
    ctx->pc = 0x35A638u;
    {
        const bool branch_taken_0x35a638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35a638) {
            ctx->pc = 0x35A63Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35A638u;
            // 0x35a63c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35A650u;
            goto label_35a650;
        }
    }
    ctx->pc = 0x35A640u;
label_35a640:
    // 0x35a640: 0x1060003c  beqz        $v1, . + 4 + (0x3C << 2)
label_35a644:
    if (ctx->pc == 0x35A644u) {
        ctx->pc = 0x35A644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A640u;
        // 0x35a644: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A648u;
        goto label_35a648;
    }
    ctx->pc = 0x35A640u;
    {
        const bool branch_taken_0x35a640 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A640u;
        // 0x35a644: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a640) {
            ctx->pc = 0x35A734u;
            goto label_35a734;
        }
    }
    ctx->pc = 0x35A648u;
label_35a648:
    // 0x35a648: 0x10000064  b           . + 4 + (0x64 << 2)
label_35a64c:
    if (ctx->pc == 0x35A64Cu) {
        ctx->pc = 0x35A64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A648u;
        // 0x35a64c: 0x7bb10240  lq          $s1, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A650u;
        goto label_35a650;
    }
    ctx->pc = 0x35A648u;
    {
        const bool branch_taken_0x35a648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A648u;
        // 0x35a64c: 0x7bb10240  lq          $s1, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a648) {
            ctx->pc = 0x35A7DCu;
            goto label_35a7dc;
        }
    }
    ctx->pc = 0x35A650u;
label_35a650:
    // 0x35a650: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
label_35a654:
    if (ctx->pc == 0x35A654u) {
        ctx->pc = 0x35A654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A650u;
        // 0x35a654: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A658u;
        goto label_35a658;
    }
    ctx->pc = 0x35A650u;
    {
        const bool branch_taken_0x35a650 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x35A654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A650u;
        // 0x35a654: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a650) {
            ctx->pc = 0x35A6C0u;
            goto label_35a6c0;
        }
    }
    ctx->pc = 0x35A658u;
label_35a658:
    // 0x35a658: 0x10000060  b           . + 4 + (0x60 << 2)
label_35a65c:
    if (ctx->pc == 0x35A65Cu) {
        ctx->pc = 0x35A65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A658u;
        // 0x35a65c: 0x7bb10240  lq          $s1, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A660u;
        goto label_35a660;
    }
    ctx->pc = 0x35A658u;
    {
        const bool branch_taken_0x35a658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A658u;
        // 0x35a65c: 0x7bb10240  lq          $s1, 0x240($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a658) {
            ctx->pc = 0x35A7DCu;
            goto label_35a7dc;
        }
    }
    ctx->pc = 0x35A660u;
label_35a660:
    // 0x35a660: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x35a660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a664:
    // 0x35a664: 0x84700050  lh          $s0, 0x50($v1)
    ctx->pc = 0x35a664u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_35a668:
    // 0x35a668: 0x24720050  addiu       $s2, $v1, 0x50
    ctx->pc = 0x35a668u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
label_35a66c:
    // 0x35a66c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35a66cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35a670:
    // 0x35a670: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35a670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35a674:
    // 0x35a674: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x35a674u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_35a678:
    // 0x35a678: 0x40f809  jalr        $v0
label_35a67c:
    if (ctx->pc == 0x35A67Cu) {
        ctx->pc = 0x35A67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A678u;
        // 0x35a67c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A680u;
        goto label_35a680;
    }
    ctx->pc = 0x35A678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A680u);
        ctx->pc = 0x35A67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A678u;
        // 0x35a67c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A678u, 0x35A680u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A680u;
label_35a680:
    // 0x35a680: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x35a680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a684:
    // 0x35a684: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x35a684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35a688:
    // 0x35a688: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x35a688u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_35a68c:
    // 0x35a68c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x35a68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_35a690:
    // 0x35a690: 0x40f809  jalr        $v0
label_35a694:
    if (ctx->pc == 0x35A694u) {
        ctx->pc = 0x35A694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A690u;
        // 0x35a694: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A698u;
        goto label_35a698;
    }
    ctx->pc = 0x35A690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A698u);
        ctx->pc = 0x35A694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A690u;
        // 0x35a694: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A690u, 0x35A698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A698u;
label_35a698:
    // 0x35a698: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x35a698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_35a69c:
    // 0x35a69c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35a69cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35a6a0:
    // 0x35a6a0: 0xc0fc27e  jal         func_3F09F8
label_35a6a4:
    if (ctx->pc == 0x35A6A4u) {
        ctx->pc = 0x35A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A6A0u;
        // 0x35a6a4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A6A8u;
        goto label_35a6a8;
    }
    ctx->pc = 0x35A6A0u;
    SET_GPR_U32(ctx, 31, 0x35A6A8u);
    ctx->pc = 0x35A6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A6A0u;
    // 0x35a6a4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F09F8u, 0x35A6A0u, 0x35A6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A6A8u;
label_35a6a8:
    // 0x35a6a8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x35a6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_35a6ac:
    // 0x35a6ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35a6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35a6b0:
    // 0x35a6b0: 0x60f809  jalr        $v1
label_35a6b4:
    if (ctx->pc == 0x35A6B4u) {
        ctx->pc = 0x35A6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A6B0u;
        // 0x35a6b4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A6B8u;
        goto label_35a6b8;
    }
    ctx->pc = 0x35A6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35A6B8u);
        ctx->pc = 0x35A6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A6B0u;
        // 0x35a6b4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A6B0u, 0x35A6B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A6B8u;
label_35a6b8:
    // 0x35a6b8: 0x10000047  b           . + 4 + (0x47 << 2)
label_35a6bc:
    if (ctx->pc == 0x35A6BCu) {
        ctx->pc = 0x35A6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A6B8u;
        // 0x35a6bc: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A6C0u;
        goto label_35a6c0;
    }
    ctx->pc = 0x35A6B8u;
    {
        const bool branch_taken_0x35a6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A6B8u;
        // 0x35a6bc: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a6b8) {
            ctx->pc = 0x35A7D8u;
            goto label_35a7d8;
        }
    }
    ctx->pc = 0x35A6C0u;
label_35a6c0:
    // 0x35a6c0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x35a6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a6c4:
    // 0x35a6c4: 0x84700050  lh          $s0, 0x50($v1)
    ctx->pc = 0x35a6c4u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_35a6c8:
    // 0x35a6c8: 0x24720050  addiu       $s2, $v1, 0x50
    ctx->pc = 0x35a6c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
label_35a6cc:
    // 0x35a6cc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35a6ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35a6d0:
    // 0x35a6d0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35a6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35a6d4:
    // 0x35a6d4: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x35a6d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_35a6d8:
    // 0x35a6d8: 0x40f809  jalr        $v0
label_35a6dc:
    if (ctx->pc == 0x35A6DCu) {
        ctx->pc = 0x35A6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A6D8u;
        // 0x35a6dc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A6E0u;
        goto label_35a6e0;
    }
    ctx->pc = 0x35A6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A6E0u);
        ctx->pc = 0x35A6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A6D8u;
        // 0x35a6dc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A6D8u, 0x35A6E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A6E0u;
label_35a6e0:
    // 0x35a6e0: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x35a6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a6e4:
    // 0x35a6e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x35a6e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35a6e8:
    // 0x35a6e8: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x35a6e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_35a6ec:
    // 0x35a6ec: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x35a6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_35a6f0:
    // 0x35a6f0: 0x40f809  jalr        $v0
label_35a6f4:
    if (ctx->pc == 0x35A6F4u) {
        ctx->pc = 0x35A6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A6F0u;
        // 0x35a6f4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A6F8u;
        goto label_35a6f8;
    }
    ctx->pc = 0x35A6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A6F8u);
        ctx->pc = 0x35A6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A6F0u;
        // 0x35a6f4: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A6F0u, 0x35A6F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A6F8u;
label_35a6f8:
    // 0x35a6f8: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x35a6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_35a6fc:
    // 0x35a6fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35a6fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35a700:
    // 0x35a700: 0xc0fc27e  jal         func_3F09F8
label_35a704:
    if (ctx->pc == 0x35A704u) {
        ctx->pc = 0x35A704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A700u;
        // 0x35a704: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A708u;
        goto label_35a708;
    }
    ctx->pc = 0x35A700u;
    SET_GPR_U32(ctx, 31, 0x35A708u);
    ctx->pc = 0x35A704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A700u;
    // 0x35a704: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F09F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F09F8u, 0x35A700u, 0x35A708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A708u;
label_35a708:
    // 0x35a708: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x35a708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_35a70c:
    // 0x35a70c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35a70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35a710:
    // 0x35a710: 0x60f809  jalr        $v1
label_35a714:
    if (ctx->pc == 0x35A714u) {
        ctx->pc = 0x35A714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A710u;
        // 0x35a714: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A718u;
        goto label_35a718;
    }
    ctx->pc = 0x35A710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35A718u);
        ctx->pc = 0x35A714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A710u;
        // 0x35a714: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A710u, 0x35A718u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A718u;
label_35a718:
    // 0x35a718: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x35a718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a71c:
    // 0x35a71c: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x35a71cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_35a720:
    // 0x35a720: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x35a720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_35a724:
    // 0x35a724: 0x60f809  jalr        $v1
label_35a728:
    if (ctx->pc == 0x35A728u) {
        ctx->pc = 0x35A728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A724u;
        // 0x35a728: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A72Cu;
        goto label_35a72c;
    }
    ctx->pc = 0x35A724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35A72Cu);
        ctx->pc = 0x35A728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A724u;
        // 0x35a728: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A724u, 0x35A72Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A72Cu;
label_35a72c:
    // 0x35a72c: 0x1000002a  b           . + 4 + (0x2A << 2)
label_35a730:
    if (ctx->pc == 0x35A730u) {
        ctx->pc = 0x35A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A72Cu;
        // 0x35a730: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A734u;
        goto label_35a734;
    }
    ctx->pc = 0x35A72Cu;
    {
        const bool branch_taken_0x35a72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A72Cu;
        // 0x35a730: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a72c) {
            ctx->pc = 0x35A7D8u;
            goto label_35a7d8;
        }
    }
    ctx->pc = 0x35A734u;
label_35a734:
    // 0x35a734: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x35a734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a738:
    // 0x35a738: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35a738u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35a73c:
    // 0x35a73c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35a73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35a740:
    // 0x35a740: 0x40f809  jalr        $v0
label_35a744:
    if (ctx->pc == 0x35A744u) {
        ctx->pc = 0x35A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A740u;
        // 0x35a744: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A748u;
        goto label_35a748;
    }
    ctx->pc = 0x35A740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A748u);
        ctx->pc = 0x35A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A740u;
        // 0x35a744: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A740u, 0x35A748u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A748u;
label_35a748:
    // 0x35a748: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x35a748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a74c:
    // 0x35a74c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35a74cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35a750:
    // 0x35a750: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x35a750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_35a754:
    // 0x35a754: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x35a754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_35a758:
    // 0x35a758: 0x40f809  jalr        $v0
label_35a75c:
    if (ctx->pc == 0x35A75Cu) {
        ctx->pc = 0x35A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A758u;
        // 0x35a75c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A760u;
        goto label_35a760;
    }
    ctx->pc = 0x35A758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A760u);
        ctx->pc = 0x35A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A758u;
        // 0x35a75c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A758u, 0x35A760u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A760u;
label_35a760:
    // 0x35a760: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x35a760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_35a764:
    // 0x35a764: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x35a764u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35a768:
    // 0x35a768: 0x24070200  addiu       $a3, $zero, 0x200
    ctx->pc = 0x35a768u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
label_35a76c:
    // 0x35a76c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x35a76cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35a770:
    // 0x35a770: 0xc0fc25c  jal         func_3F0970
label_35a774:
    if (ctx->pc == 0x35A774u) {
        ctx->pc = 0x35A774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A770u;
        // 0x35a774: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A778u;
        goto label_35a778;
    }
    ctx->pc = 0x35A770u;
    SET_GPR_U32(ctx, 31, 0x35A778u);
    ctx->pc = 0x35A774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A770u;
    // 0x35a774: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0970u, 0x35A770u, 0x35A778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A778u;
label_35a778:
    // 0x35a778: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x35a778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a77c:
    // 0x35a77c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x35a77cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35a780:
    // 0x35a780: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x35a780u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_35a784:
    // 0x35a784: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x35a784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_35a788:
    // 0x35a788: 0x40f809  jalr        $v0
label_35a78c:
    if (ctx->pc == 0x35A78Cu) {
        ctx->pc = 0x35A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A788u;
        // 0x35a78c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A790u;
        goto label_35a790;
    }
    ctx->pc = 0x35A788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A790u);
        ctx->pc = 0x35A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A788u;
        // 0x35a78c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A788u, 0x35A790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A790u;
label_35a790:
    // 0x35a790: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x35a790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a794:
    // 0x35a794: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35a794u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35a798:
    // 0x35a798: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35a798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35a79c:
    // 0x35a79c: 0x40f809  jalr        $v0
label_35a7a0:
    if (ctx->pc == 0x35A7A0u) {
        ctx->pc = 0x35A7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A79Cu;
        // 0x35a7a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A7A4u;
        goto label_35a7a4;
    }
    ctx->pc = 0x35A79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35A7A4u);
        ctx->pc = 0x35A7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A79Cu;
        // 0x35a7a0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A79Cu, 0x35A7A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A7A4u;
label_35a7a4:
    // 0x35a7a4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35a7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_35a7a8:
    // 0x35a7a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x35a7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35a7ac:
    // 0x35a7ac: 0xc1eb932  jal         func_7AE4C8
label_35a7b0:
    if (ctx->pc == 0x35A7B0u) {
        ctx->pc = 0x35A7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A7ACu;
        // 0x35a7b0: 0x24a5fee0  addiu       $a1, $a1, -0x120 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967008));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A7B4u;
        goto label_35a7b4;
    }
    ctx->pc = 0x35A7ACu;
    SET_GPR_U32(ctx, 31, 0x35A7B4u);
    ctx->pc = 0x35A7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35A7ACu;
    // 0x35a7b0: 0x24a5fee0  addiu       $a1, $a1, -0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x35A7ACu, 0x35A7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35A7B4u;
label_35a7b4:
    // 0x35a7b4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_35a7b8:
    if (ctx->pc == 0x35A7B8u) {
        ctx->pc = 0x35A7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A7B4u;
        // 0x35a7b8: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A7BCu;
        goto label_35a7bc;
    }
    ctx->pc = 0x35A7B4u;
    {
        const bool branch_taken_0x35a7b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35A7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A7B4u;
        // 0x35a7b8: 0x7bb00250  lq          $s0, 0x250($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35a7b4) {
            ctx->pc = 0x35A7D8u;
            goto label_35a7d8;
        }
    }
    ctx->pc = 0x35A7BCu;
label_35a7bc:
    // 0x35a7bc: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x35a7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_35a7c0:
    // 0x35a7c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x35a7c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35a7c4:
    // 0x35a7c4: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x35a7c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_35a7c8:
    // 0x35a7c8: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x35a7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_35a7cc:
    // 0x35a7cc: 0x60f809  jalr        $v1
label_35a7d0:
    if (ctx->pc == 0x35A7D0u) {
        ctx->pc = 0x35A7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A7CCu;
        // 0x35a7d0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A7D4u;
        goto label_35a7d4;
    }
    ctx->pc = 0x35A7CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35A7D4u);
        ctx->pc = 0x35A7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A7CCu;
        // 0x35a7d0: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A7CCu, 0x35A7D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35A7D4u;
label_35a7d4:
    // 0x35a7d4: 0x7bb00250  lq          $s0, 0x250($sp)
    ctx->pc = 0x35a7d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
label_35a7d8:
    // 0x35a7d8: 0x7bb10240  lq          $s1, 0x240($sp)
    ctx->pc = 0x35a7d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_35a7dc:
    // 0x35a7dc: 0x7bb20230  lq          $s2, 0x230($sp)
    ctx->pc = 0x35a7dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 560)));
label_35a7e0:
    // 0x35a7e0: 0x7bb30220  lq          $s3, 0x220($sp)
    ctx->pc = 0x35a7e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 544)));
label_35a7e4:
    // 0x35a7e4: 0x7bb40210  lq          $s4, 0x210($sp)
    ctx->pc = 0x35a7e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 528)));
label_35a7e8:
    // 0x35a7e8: 0xdfbf0200  ld          $ra, 0x200($sp)
    ctx->pc = 0x35a7e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 512)));
label_35a7ec:
    // 0x35a7ec: 0x3e00008  jr          $ra
label_35a7f0:
    if (ctx->pc == 0x35A7F0u) {
        ctx->pc = 0x35A7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A7ECu;
        // 0x35a7f0: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35A7F4u;
        goto label_fallthrough_0x35a7ec;
    }
    ctx->pc = 0x35A7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35A7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35A7ECu;
        // 0x35a7f0: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35A7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35a7ec:
    ctx->pc = 0x35A7F4u;
}
