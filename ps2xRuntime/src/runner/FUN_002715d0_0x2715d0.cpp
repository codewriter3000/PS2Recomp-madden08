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

// Function: FUN_002715d0
// Address: 0x2715d0 - 0x271830
void FUN_002715d0_0x2715d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002715d0_0x2715d0");
#endif

    switch (ctx->pc) {
        case 0x271640u: goto label_271640;
        case 0x271674u: goto label_271674;
        case 0x27167cu: goto label_27167c;
        case 0x271684u: goto label_271684;
        case 0x2716d4u: goto label_2716d4;
        case 0x2716e4u: goto label_2716e4;
        case 0x271700u: goto label_271700;
        case 0x271718u: goto label_271718;
        case 0x271720u: goto label_271720;
        case 0x271728u: goto label_271728;
        case 0x271764u: goto label_271764;
        case 0x27176cu: goto label_27176c;
        case 0x2717a0u: goto label_2717a0;
        case 0x271800u: goto label_271800;
        case 0x271808u: goto label_271808;
        default: break;
    }

    ctx->pc = 0x2715d0u;

    // 0x2715d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2715d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2715d4: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x2715d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x2715d8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2715d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2715dc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2715dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2715e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2715e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2715e4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2715e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2715e8: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x2715e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2715ec: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2715ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2715f0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2715f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2715f4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2715f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2715f8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2715f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2715fc: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x2715fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x271600: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x271600u;
    {
        const bool branch_taken_0x271600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x271604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271600u;
        // 0x271604: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271600) {
            ctx->pc = 0x271624u;
            goto label_271624;
        }
    }
    ctx->pc = 0x271608u;
    // 0x271608: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x271608u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x27160c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x27160Cu;
    {
        const bool branch_taken_0x27160c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x271610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27160Cu;
        // 0x271610: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27160c) {
            ctx->pc = 0x271638u;
            goto label_271638;
        }
    }
    ctx->pc = 0x271614u;
    // 0x271614: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x271614u;
    {
        const bool branch_taken_0x271614 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x271614) {
            ctx->pc = 0x271638u;
            goto label_271638;
        }
    }
    ctx->pc = 0x27161Cu;
    // 0x27161c: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x27161Cu;
    {
        const bool branch_taken_0x27161c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27161Cu;
        // 0x271620: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27161c) {
            ctx->pc = 0x271814u;
            goto label_271814;
        }
    }
    ctx->pc = 0x271624u;
label_271624:
    // 0x271624: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x271624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x271628: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x271628u;
    {
        const bool branch_taken_0x271628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271628u;
        // 0x27162c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271628) {
            ctx->pc = 0x2716DCu;
            goto label_2716dc;
        }
    }
    ctx->pc = 0x271630u;
    // 0x271630: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x271630u;
    {
        const bool branch_taken_0x271630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271630u;
        // 0x271634: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271630) {
            ctx->pc = 0x271818u;
            goto label_271818;
        }
    }
    ctx->pc = 0x271638u;
label_271638:
    // 0x271638: 0xc09c38c  jal         func_270E30
    ctx->pc = 0x271638u;
    SET_GPR_U32(ctx, 31, 0x271640u);
    ctx->pc = 0x270E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270E30u, 0x271638u, 0x271640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271640u;
label_271640:
    // 0x271640: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x271640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x271644: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x271644u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x271648: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x271648u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x27164c: 0x24421620  addiu       $v0, $v0, 0x1620
    ctx->pc = 0x27164cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5664));
    // 0x271650: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x271650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x271654: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x271654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x271658: 0x8c930000  lw          $s3, 0x0($a0)
    ctx->pc = 0x271658u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x27165c: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x27165Cu;
    {
        const bool branch_taken_0x27165c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x271660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27165Cu;
        // 0x271660: 0x8c520004  lw          $s2, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27165c) {
            ctx->pc = 0x27166Cu;
            goto label_27166c;
        }
    }
    ctx->pc = 0x271664u;
    // 0x271664: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x271664u;
    {
        const bool branch_taken_0x271664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271664u;
        // 0x271668: 0x240803ff  addiu       $t0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271664) {
            ctx->pc = 0x271688u;
            goto label_271688;
        }
    }
    ctx->pc = 0x27166Cu;
label_27166c:
    // 0x27166c: 0xc09c26a  jal         func_2709A8
    ctx->pc = 0x27166Cu;
    SET_GPR_U32(ctx, 31, 0x271674u);
    ctx->pc = 0x2709A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2709A8u, 0x27166Cu, 0x271674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271674u;
label_271674:
    // 0x271674: 0xc09c286  jal         func_270A18
    ctx->pc = 0x271674u;
    SET_GPR_U32(ctx, 31, 0x27167Cu);
    ctx->pc = 0x270A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270A18u, 0x271674u, 0x27167Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27167Cu;
label_27167c:
    // 0x27167c: 0xc09c60c  jal         func_271830
    ctx->pc = 0x27167Cu;
    SET_GPR_U32(ctx, 31, 0x271684u);
    ctx->pc = 0x271830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271830u, 0x27167Cu, 0x271684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271684u;
label_271684:
    // 0x271684: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x271684u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_271688:
    // 0x271688: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x271688u;
    {
        const bool branch_taken_0x271688 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x27168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271688u;
        // 0x27168c: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271688) {
            ctx->pc = 0x2716ACu;
            goto label_2716ac;
        }
    }
    ctx->pc = 0x271690u;
    // 0x271690: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x271690u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x271694: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x271694u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x271698: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x271698u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27169c: 0x24a5df00  addiu       $a1, $a1, -0x2100
    ctx->pc = 0x27169cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958848));
    // 0x2716a0: 0x24c655c0  addiu       $a2, $a2, 0x55C0
    ctx->pc = 0x2716a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21952));
    // 0x2716a4: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2716A4u;
    {
        const bool branch_taken_0x2716a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2716A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2716A4u;
        // 0x2716a8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2716a4) {
            ctx->pc = 0x271790u;
            goto label_271790;
        }
    }
    ctx->pc = 0x2716ACu;
label_2716ac:
    // 0x2716ac: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2716acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2716b0: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x2716b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2716b4: 0x24a5dfb8  addiu       $a1, $a1, -0x2048
    ctx->pc = 0x2716b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959032));
    // 0x2716b8: 0x24c655c0  addiu       $a2, $a2, 0x55C0
    ctx->pc = 0x2716b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21952));
    // 0x2716bc: 0x2608ffff  addiu       $t0, $s0, -0x1
    ctx->pc = 0x2716bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x2716c0: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x2716c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2716c4: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x2716c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2716c8: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x2716c8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2716cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2716CCu;
    SET_GPR_U32(ctx, 31, 0x2716D4u);
    ctx->pc = 0x2716D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2716CCu;
    // 0x2716d0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2716CCu, 0x2716D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2716D4u;
label_2716d4:
    // 0x2716d4: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x2716D4u;
    {
        const bool branch_taken_0x2716d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2716D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2716D4u;
        // 0x2716d8: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2716d4) {
            ctx->pc = 0x27180Cu;
            goto label_27180c;
        }
    }
    ctx->pc = 0x2716DCu;
label_2716dc:
    // 0x2716dc: 0xc09c38c  jal         func_270E30
    ctx->pc = 0x2716DCu;
    SET_GPR_U32(ctx, 31, 0x2716E4u);
    ctx->pc = 0x270E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270E30u, 0x2716DCu, 0x2716E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2716E4u;
label_2716e4:
    // 0x2716e4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2716e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2716e8: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2716e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2716ec: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x2716ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2716f0: 0x24421740  addiu       $v0, $v0, 0x1740
    ctx->pc = 0x2716f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5952));
    // 0x2716f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2716f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2716f8: 0xc070bea  jal         func_1C2FA8
    ctx->pc = 0x2716F8u;
    SET_GPR_U32(ctx, 31, 0x271700u);
    ctx->pc = 0x2716FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2716F8u;
    // 0x2716fc: 0x8c520004  lw          $s2, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2FA8u, 0x2716F8u, 0x271700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271700u;
label_271700:
    // 0x271700: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x271700u;
    {
        const bool branch_taken_0x271700 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x271704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271700u;
        // 0x271704: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271700) {
            ctx->pc = 0x271710u;
            goto label_271710;
        }
    }
    ctx->pc = 0x271708u;
    // 0x271708: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x271708u;
    {
        const bool branch_taken_0x271708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27170Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271708u;
        // 0x27170c: 0x240803f9  addiu       $t0, $zero, 0x3F9 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271708) {
            ctx->pc = 0x27172Cu;
            goto label_27172c;
        }
    }
    ctx->pc = 0x271710u;
label_271710:
    // 0x271710: 0xc09c26a  jal         func_2709A8
    ctx->pc = 0x271710u;
    SET_GPR_U32(ctx, 31, 0x271718u);
    ctx->pc = 0x2709A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2709A8u, 0x271710u, 0x271718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271718u;
label_271718:
    // 0x271718: 0xc09c286  jal         func_270A18
    ctx->pc = 0x271718u;
    SET_GPR_U32(ctx, 31, 0x271720u);
    ctx->pc = 0x270A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x270A18u, 0x271718u, 0x271720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271720u;
label_271720:
    // 0x271720: 0xc09c60c  jal         func_271830
    ctx->pc = 0x271720u;
    SET_GPR_U32(ctx, 31, 0x271728u);
    ctx->pc = 0x271830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271830u, 0x271720u, 0x271728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271728u;
label_271728:
    // 0x271728: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x271728u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_27172c:
    // 0x27172c: 0x5600001e  bnel        $s0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x27172Cu;
    {
        const bool branch_taken_0x27172c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x27172c) {
            ctx->pc = 0x271730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27172Cu;
            // 0x271730: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2717A8u;
            goto label_2717a8;
        }
    }
    ctx->pc = 0x271734u;
    // 0x271734: 0x1620000f  bnez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x271734u;
    {
        const bool branch_taken_0x271734 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x271738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271734u;
        // 0x271738: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271734) {
            ctx->pc = 0x271774u;
            goto label_271774;
        }
    }
    ctx->pc = 0x27173Cu;
    // 0x27173c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27173cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x271740: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x271740u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x271744: 0x8f87efe0  lw          $a3, -0x1020($gp)
    ctx->pc = 0x271744u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
    // 0x271748: 0x24a5e088  addiu       $a1, $a1, -0x1F78
    ctx->pc = 0x271748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959240));
    // 0x27174c: 0x24c655d0  addiu       $a2, $a2, 0x55D0
    ctx->pc = 0x27174cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21968));
    // 0x271750: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x271750u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271754: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x271754u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271758: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x271758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27175c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27175Cu;
    SET_GPR_U32(ctx, 31, 0x271764u);
    ctx->pc = 0x271760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27175Cu;
    // 0x271760: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27175Cu, 0x271764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271764u;
label_271764:
    // 0x271764: 0xc09c60c  jal         func_271830
    ctx->pc = 0x271764u;
    SET_GPR_U32(ctx, 31, 0x27176Cu);
    ctx->pc = 0x271830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271830u, 0x271764u, 0x27176Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27176Cu;
label_27176c:
    // 0x27176c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x27176Cu;
    {
        const bool branch_taken_0x27176c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27176Cu;
        // 0x271770: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27176c) {
            ctx->pc = 0x27180Cu;
            goto label_27180c;
        }
    }
    ctx->pc = 0x271774u;
label_271774:
    // 0x271774: 0x1622000c  bne         $s1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x271774u;
    {
        const bool branch_taken_0x271774 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x271778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271774u;
        // 0x271778: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271774) {
            ctx->pc = 0x2717A8u;
            goto label_2717a8;
        }
    }
    ctx->pc = 0x27177Cu;
    // 0x27177c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27177cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x271780: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x271780u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x271784: 0x8f87efe0  lw          $a3, -0x1020($gp)
    ctx->pc = 0x271784u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
    // 0x271788: 0x24a5e0e0  addiu       $a1, $a1, -0x1F20
    ctx->pc = 0x271788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959328));
    // 0x27178c: 0x24c655d0  addiu       $a2, $a2, 0x55D0
    ctx->pc = 0x27178cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21968));
label_271790:
    // 0x271790: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x271790u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271794: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x271794u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271798: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x271798u;
    SET_GPR_U32(ctx, 31, 0x2717A0u);
    ctx->pc = 0x27179Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271798u;
    // 0x27179c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x271798u, 0x2717A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2717A0u;
label_2717a0:
    // 0x2717a0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2717A0u;
    {
        const bool branch_taken_0x2717a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2717A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2717A0u;
        // 0x2717a4: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2717a0) {
            ctx->pc = 0x27180Cu;
            goto label_27180c;
        }
    }
    ctx->pc = 0x2717A8u;
label_2717a8:
    // 0x2717a8: 0x2e020010  sltiu       $v0, $s0, 0x10
    ctx->pc = 0x2717a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x2717ac: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2717ACu;
    {
        const bool branch_taken_0x2717ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2717B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2717ACu;
        // 0x2717b0: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2717ac) {
            ctx->pc = 0x2717D8u;
            goto label_2717d8;
        }
    }
    ctx->pc = 0x2717B4u;
    // 0x2717b4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2717b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2717b8: 0x2442e180  addiu       $v0, $v0, -0x1E80
    ctx->pc = 0x2717b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959488));
    // 0x2717bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2717bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2717c0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2717c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2717c4: 0x800008  jr          $a0
    ctx->pc = 0x2717C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2717CCu: goto label_2717cc;
            case 0x2717D4u: goto label_2717d4;
            case 0x2717D8u: goto label_2717d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2717C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2717CCu;
label_2717cc:
    // 0x2717cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2717CCu;
    {
        const bool branch_taken_0x2717cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2717D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2717CCu;
        // 0x2717d0: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2717cc) {
            ctx->pc = 0x2717D8u;
            goto label_2717d8;
        }
    }
    ctx->pc = 0x2717D4u;
label_2717d4:
    // 0x2717d4: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x2717d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_2717d8:
    // 0x2717d8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2717d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2717dc: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2717dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2717e0: 0x8f87efe0  lw          $a3, -0x1020($gp)
    ctx->pc = 0x2717e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963168)));
    // 0x2717e4: 0x24a5e128  addiu       $a1, $a1, -0x1ED8
    ctx->pc = 0x2717e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959400));
    // 0x2717e8: 0x24c655d0  addiu       $a2, $a2, 0x55D0
    ctx->pc = 0x2717e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21968));
    // 0x2717ec: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x2717ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2717f0: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x2717f0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2717f4: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x2717f4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2717f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2717F8u;
    SET_GPR_U32(ctx, 31, 0x271800u);
    ctx->pc = 0x2717FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2717F8u;
    // 0x2717fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2717F8u, 0x271800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271800u;
label_271800:
    // 0x271800: 0xc09c60c  jal         func_271830
    ctx->pc = 0x271800u;
    SET_GPR_U32(ctx, 31, 0x271808u);
    ctx->pc = 0x271830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271830u, 0x271800u, 0x271808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271808u;
label_271808:
    // 0x271808: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x271808u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_27180c:
    // 0x27180c: 0xaf82efc0  sw          $v0, -0x1040($gp)
    ctx->pc = 0x27180cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963136), GPR_U32(ctx, 2));
    // 0x271810: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x271810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_271814:
    // 0x271814: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x271814u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_271818:
    // 0x271818: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x271818u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27181c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x27181cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x271820: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x271820u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x271824: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x271824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x271828: 0x3e00008  jr          $ra
    ctx->pc = 0x271828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271828u;
        // 0x27182c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271830u;
}
