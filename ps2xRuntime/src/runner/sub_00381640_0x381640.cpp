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

// Function: sub_00381640
// Address: 0x381640 - 0x381770
void sub_00381640_0x381640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00381640_0x381640");
#endif

    switch (ctx->pc) {
        case 0x381640u: goto label_381640;
        case 0x381644u: goto label_381644;
        case 0x381648u: goto label_381648;
        case 0x38164cu: goto label_38164c;
        case 0x381650u: goto label_381650;
        case 0x381654u: goto label_381654;
        case 0x381658u: goto label_381658;
        case 0x38165cu: goto label_38165c;
        case 0x381660u: goto label_381660;
        case 0x381664u: goto label_381664;
        case 0x381668u: goto label_381668;
        case 0x38166cu: goto label_38166c;
        case 0x381670u: goto label_381670;
        case 0x381674u: goto label_381674;
        case 0x381678u: goto label_381678;
        case 0x38167cu: goto label_38167c;
        case 0x381680u: goto label_381680;
        case 0x381684u: goto label_381684;
        case 0x381688u: goto label_381688;
        case 0x38168cu: goto label_38168c;
        case 0x381690u: goto label_381690;
        case 0x381694u: goto label_381694;
        case 0x381698u: goto label_381698;
        case 0x38169cu: goto label_38169c;
        case 0x3816a0u: goto label_3816a0;
        case 0x3816a4u: goto label_3816a4;
        case 0x3816a8u: goto label_3816a8;
        case 0x3816acu: goto label_3816ac;
        case 0x3816b0u: goto label_3816b0;
        case 0x3816b4u: goto label_3816b4;
        case 0x3816b8u: goto label_3816b8;
        case 0x3816bcu: goto label_3816bc;
        case 0x3816c0u: goto label_3816c0;
        case 0x3816c4u: goto label_3816c4;
        case 0x3816c8u: goto label_3816c8;
        case 0x3816ccu: goto label_3816cc;
        case 0x3816d0u: goto label_3816d0;
        case 0x3816d4u: goto label_3816d4;
        case 0x3816d8u: goto label_3816d8;
        case 0x3816dcu: goto label_3816dc;
        case 0x3816e0u: goto label_3816e0;
        case 0x3816e4u: goto label_3816e4;
        case 0x3816e8u: goto label_3816e8;
        case 0x3816ecu: goto label_3816ec;
        case 0x3816f0u: goto label_3816f0;
        case 0x3816f4u: goto label_3816f4;
        case 0x3816f8u: goto label_3816f8;
        case 0x3816fcu: goto label_3816fc;
        case 0x381700u: goto label_381700;
        case 0x381704u: goto label_381704;
        case 0x381708u: goto label_381708;
        case 0x38170cu: goto label_38170c;
        case 0x381710u: goto label_381710;
        case 0x381714u: goto label_381714;
        case 0x381718u: goto label_381718;
        case 0x38171cu: goto label_38171c;
        case 0x381720u: goto label_381720;
        case 0x381724u: goto label_381724;
        case 0x381728u: goto label_381728;
        case 0x38172cu: goto label_38172c;
        case 0x381730u: goto label_381730;
        case 0x381734u: goto label_381734;
        case 0x381738u: goto label_381738;
        case 0x38173cu: goto label_38173c;
        case 0x381740u: goto label_381740;
        case 0x381744u: goto label_381744;
        case 0x381748u: goto label_381748;
        case 0x38174cu: goto label_38174c;
        case 0x381750u: goto label_381750;
        case 0x381754u: goto label_381754;
        case 0x381758u: goto label_381758;
        case 0x38175cu: goto label_38175c;
        case 0x381760u: goto label_381760;
        case 0x381764u: goto label_381764;
        case 0x381768u: goto label_381768;
        case 0x38176cu: goto label_38176c;
        default: break;
    }

    ctx->pc = 0x381640u;

label_381640:
    // 0x381640: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x381640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_381644:
    // 0x381644: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x381644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_381648:
    // 0x381648: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x381648u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38164c:
    // 0x38164c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x38164cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_381650:
    // 0x381650: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x381650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_381654:
    // 0x381654: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x381654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_381658:
    // 0x381658: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x381658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_38165c:
    // 0x38165c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38165cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_381660:
    // 0x381660: 0xc115cd0  jal         func_457340
label_381664:
    if (ctx->pc == 0x381664u) {
        ctx->pc = 0x381664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381660u;
        // 0x381664: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381668u;
        goto label_381668;
    }
    ctx->pc = 0x381660u;
    SET_GPR_U32(ctx, 31, 0x381668u);
    ctx->pc = 0x381664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381660u;
    // 0x381664: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x381660u, 0x381668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381668u;
label_381668:
    // 0x381668: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x381668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38166c:
    // 0x38166c: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x38166cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
label_381670:
    // 0x381670: 0x2463eeb0  addiu       $v1, $v1, -0x1150
    ctx->pc = 0x381670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962864));
label_381674:
    // 0x381674: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x381674u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_381678:
    // 0x381678: 0x12600015  beqz        $s3, . + 4 + (0x15 << 2)
label_38167c:
    if (ctx->pc == 0x38167Cu) {
        ctx->pc = 0x38167Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381678u;
        // 0x38167c: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381680u;
        goto label_381680;
    }
    ctx->pc = 0x381678u;
    {
        const bool branch_taken_0x381678 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x38167Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381678u;
        // 0x38167c: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381678) {
            ctx->pc = 0x3816D0u;
            goto label_3816d0;
        }
    }
    ctx->pc = 0x381680u;
label_381680:
    // 0x381680: 0xc117170  jal         func_45C5C0
label_381684:
    if (ctx->pc == 0x381684u) {
        ctx->pc = 0x381688u;
        goto label_381688;
    }
    ctx->pc = 0x381680u;
    SET_GPR_U32(ctx, 31, 0x381688u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x381680u, 0x381688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381688u;
label_381688:
    // 0x381688: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x381688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38168c:
    // 0x38168c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x38168cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_381690:
    // 0x381690: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x381690u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_381694:
    // 0x381694: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x381694u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_381698:
    // 0x381698: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x381698u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_38169c:
    // 0x38169c: 0xc1eb99e  jal         func_7AE678
label_3816a0:
    if (ctx->pc == 0x3816A0u) {
        ctx->pc = 0x3816A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38169Cu;
        // 0x3816a0: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3816A4u;
        goto label_3816a4;
    }
    ctx->pc = 0x38169Cu;
    SET_GPR_U32(ctx, 31, 0x3816A4u);
    ctx->pc = 0x3816A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38169Cu;
    // 0x3816a0: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x38169Cu, 0x3816A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3816A4u;
label_3816a4:
    // 0x3816a4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3816a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3816a8:
    // 0x3816a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3816a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3816ac:
    // 0x3816ac: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x3816acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3816b0:
    // 0x3816b0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3816b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3816b4:
    // 0x3816b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3816b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3816b8:
    // 0x3816b8: 0x60f809  jalr        $v1
label_3816bc:
    if (ctx->pc == 0x3816BCu) {
        ctx->pc = 0x3816BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3816B8u;
        // 0x3816bc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3816C0u;
        goto label_3816c0;
    }
    ctx->pc = 0x3816B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3816C0u);
        ctx->pc = 0x3816BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3816B8u;
        // 0x3816bc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3816B8u, 0x3816C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3816C0u;
label_3816c0:
    // 0x3816c0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3816c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3816c4:
    // 0x3816c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3816c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3816c8:
    // 0x3816c8: 0xc1eb8d2  jal         func_7AE348
label_3816cc:
    if (ctx->pc == 0x3816CCu) {
        ctx->pc = 0x3816CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3816C8u;
        // 0x3816cc: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3816D0u;
        goto label_3816d0;
    }
    ctx->pc = 0x3816C8u;
    SET_GPR_U32(ctx, 31, 0x3816D0u);
    ctx->pc = 0x3816CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3816C8u;
    // 0x3816cc: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3816C8u, 0x3816D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3816D0u;
label_3816d0:
    // 0x3816d0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3816d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3816d4:
    // 0x3816d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3816d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3816d8:
    // 0x3816d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3816d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3816dc:
    // 0x3816dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3816dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3816e0:
    // 0x3816e0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3816e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3816e4:
    // 0x3816e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3816e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3816e8:
    // 0x3816e8: 0x3e00008  jr          $ra
label_3816ec:
    if (ctx->pc == 0x3816ECu) {
        ctx->pc = 0x3816ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3816E8u;
        // 0x3816ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3816F0u;
        goto label_3816f0;
    }
    ctx->pc = 0x3816E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3816ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3816E8u;
        // 0x3816ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3816E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3816F0u;
label_3816f0:
    // 0x3816f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3816f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3816f4:
    // 0x3816f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3816f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3816f8:
    // 0x3816f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3816f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3816fc:
    // 0x3816fc: 0x2442eeb0  addiu       $v0, $v0, -0x1150
    ctx->pc = 0x3816fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962864));
label_381700:
    // 0x381700: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x381700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_381704:
    // 0x381704: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x381704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_381708:
    // 0x381708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x381708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38170c:
    // 0x38170c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x38170cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_381710:
    // 0x381710: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x381710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_381714:
    // 0x381714: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_381718:
    if (ctx->pc == 0x381718u) {
        ctx->pc = 0x381718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381714u;
        // 0x381718: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38171Cu;
        goto label_38171c;
    }
    ctx->pc = 0x381714u;
    {
        const bool branch_taken_0x381714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x381718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381714u;
        // 0x381718: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381714) {
            ctx->pc = 0x38173Cu;
            goto label_38173c;
        }
    }
    ctx->pc = 0x38171Cu;
label_38171c:
    // 0x38171c: 0xc117170  jal         func_45C5C0
label_381720:
    if (ctx->pc == 0x381720u) {
        ctx->pc = 0x381724u;
        goto label_381724;
    }
    ctx->pc = 0x38171Cu;
    SET_GPR_U32(ctx, 31, 0x381724u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x38171Cu, 0x381724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381724u;
label_381724:
    // 0x381724: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x381724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_381728:
    // 0x381728: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x381728u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_38172c:
    // 0x38172c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38172cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_381730:
    // 0x381730: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x381730u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_381734:
    // 0x381734: 0xc0f809  jalr        $a2
label_381738:
    if (ctx->pc == 0x381738u) {
        ctx->pc = 0x381738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381734u;
        // 0x381738: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38173Cu;
        goto label_38173c;
    }
    ctx->pc = 0x381734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x38173Cu);
        ctx->pc = 0x381738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381734u;
        // 0x381738: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381734u, 0x38173Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38173Cu;
label_38173c:
    // 0x38173c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38173cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_381740:
    // 0x381740: 0xc115cda  jal         func_457368
label_381744:
    if (ctx->pc == 0x381744u) {
        ctx->pc = 0x381744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381740u;
        // 0x381744: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381748u;
        goto label_381748;
    }
    ctx->pc = 0x381740u;
    SET_GPR_U32(ctx, 31, 0x381748u);
    ctx->pc = 0x381744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381740u;
    // 0x381744: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x381740u, 0x381748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381748u;
label_381748:
    // 0x381748: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x381748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_38174c:
    // 0x38174c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_381750:
    if (ctx->pc == 0x381750u) {
        ctx->pc = 0x381750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38174Cu;
        // 0x381750: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381754u;
        goto label_381754;
    }
    ctx->pc = 0x38174Cu;
    {
        const bool branch_taken_0x38174c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38174c) {
            ctx->pc = 0x381750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38174Cu;
            // 0x381750: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x381760u;
            goto label_381760;
        }
    }
    ctx->pc = 0x381754u;
label_381754:
    // 0x381754: 0xc115cfa  jal         func_4573E8
label_381758:
    if (ctx->pc == 0x381758u) {
        ctx->pc = 0x381758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381754u;
        // 0x381758: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38175Cu;
        goto label_38175c;
    }
    ctx->pc = 0x381754u;
    SET_GPR_U32(ctx, 31, 0x38175Cu);
    ctx->pc = 0x381758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381754u;
    // 0x381758: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x381754u, 0x38175Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38175Cu;
label_38175c:
    // 0x38175c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38175cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_381760:
    // 0x381760: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x381760u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_381764:
    // 0x381764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_381768:
    // 0x381768: 0x3e00008  jr          $ra
label_38176c:
    if (ctx->pc == 0x38176Cu) {
        ctx->pc = 0x38176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381768u;
        // 0x38176c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381770u;
        goto label_fallthrough_0x381768;
    }
    ctx->pc = 0x381768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381768u;
        // 0x38176c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x381768:
    ctx->pc = 0x381770u;
}
