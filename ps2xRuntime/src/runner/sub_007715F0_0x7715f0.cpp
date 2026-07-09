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

// Function: sub_007715F0
// Address: 0x7715f0 - 0x771730
void sub_007715F0_0x7715f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007715F0_0x7715f0");
#endif

    switch (ctx->pc) {
        case 0x771654u: goto label_771654;
        case 0x77166cu: goto label_77166c;
        case 0x771688u: goto label_771688;
        case 0x771694u: goto label_771694;
        case 0x7716a4u: goto label_7716a4;
        case 0x7716c0u: goto label_7716c0;
        case 0x7716dcu: goto label_7716dc;
        case 0x7716e8u: goto label_7716e8;
        case 0x7716f8u: goto label_7716f8;
        case 0x771714u: goto label_771714;
        default: break;
    }

    ctx->pc = 0x7715f0u;

    // 0x7715f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7715f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7715f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7715f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7715f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7715f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7715fc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7715fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x771600: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x771600u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771604: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x771604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x771608: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x771608u;
    {
        const bool branch_taken_0x771608 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x77160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771608u;
        // 0x77160c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771608) {
            ctx->pc = 0x77165Cu;
            goto label_77165c;
        }
    }
    ctx->pc = 0x771610u;
    // 0x771610: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x771610u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x771614: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x771614u;
    {
        const bool branch_taken_0x771614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x771614) {
            ctx->pc = 0x771618u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x771614u;
            // 0x771618: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77162Cu;
            goto label_77162c;
        }
    }
    ctx->pc = 0x77161Cu;
    // 0x77161c: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x77161Cu;
    {
        const bool branch_taken_0x77161c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x771620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77161Cu;
        // 0x771620: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77161c) {
            ctx->pc = 0x771644u;
            goto label_771644;
        }
    }
    ctx->pc = 0x771624u;
    // 0x771624: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x771624u;
    {
        const bool branch_taken_0x771624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771624u;
        // 0x771628: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771624) {
            ctx->pc = 0x77171Cu;
            goto label_77171c;
        }
    }
    ctx->pc = 0x77162Cu;
label_77162c:
    // 0x77162c: 0x10a20011  beq         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x77162Cu;
    {
        const bool branch_taken_0x77162c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x771630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77162Cu;
        // 0x771630: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77162c) {
            ctx->pc = 0x771674u;
            goto label_771674;
        }
    }
    ctx->pc = 0x771634u;
    // 0x771634: 0x10a20024  beq         $a1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x771634u;
    {
        const bool branch_taken_0x771634 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x771638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771634u;
        // 0x771638: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771634) {
            ctx->pc = 0x7716C8u;
            goto label_7716c8;
        }
    }
    ctx->pc = 0x77163Cu;
    // 0x77163c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x77163Cu;
    {
        const bool branch_taken_0x77163c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77163Cu;
        // 0x771640: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77163c) {
            ctx->pc = 0x77171Cu;
            goto label_77171c;
        }
    }
    ctx->pc = 0x771644u;
label_771644:
    // 0x771644: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x771644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x771648: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x771648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x77164c: 0xc204702  jal         func_811C08
    ctx->pc = 0x77164Cu;
    SET_GPR_U32(ctx, 31, 0x771654u);
    ctx->pc = 0x771650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77164Cu;
    // 0x771650: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x77164Cu, 0x771654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771654u;
label_771654:
    // 0x771654: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x771654u;
    {
        const bool branch_taken_0x771654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771654u;
        // 0x771658: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x771654) {
            ctx->pc = 0x771718u;
            goto label_771718;
        }
    }
    ctx->pc = 0x77165Cu;
label_77165c:
    // 0x77165c: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x77165cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x771660: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x771660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x771664: 0xc204702  jal         func_811C08
    ctx->pc = 0x771664u;
    SET_GPR_U32(ctx, 31, 0x77166Cu);
    ctx->pc = 0x771668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771664u;
    // 0x771668: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x771664u, 0x77166Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77166Cu;
label_77166c:
    // 0x77166c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x77166Cu;
    {
        const bool branch_taken_0x77166c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x771670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77166Cu;
        // 0x771670: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77166c) {
            ctx->pc = 0x771718u;
            goto label_771718;
        }
    }
    ctx->pc = 0x771674u;
label_771674:
    // 0x771674: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x771674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x771678: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x771678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x77167c: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x77167cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x771680: 0xc204702  jal         func_811C08
    ctx->pc = 0x771680u;
    SET_GPR_U32(ctx, 31, 0x771688u);
    ctx->pc = 0x771684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x771680u;
    // 0x771684: 0x26510c10  addiu       $s1, $s2, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x771680u, 0x771688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771688u;
label_771688:
    // 0x771688: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77168c: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x77168Cu;
    SET_GPR_U32(ctx, 31, 0x771694u);
    ctx->pc = 0x771690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77168Cu;
    // 0x771690: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x77168Cu, 0x771694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771694u;
label_771694:
    // 0x771694: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x771694u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771698: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x771698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77169c: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x77169Cu;
    SET_GPR_U32(ctx, 31, 0x7716A4u);
    ctx->pc = 0x7716A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77169Cu;
    // 0x7716a0: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x77169Cu, 0x7716A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7716A4u;
label_7716a4:
    // 0x7716a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7716a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7716a8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7716a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7716ac: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7716acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7716b0: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x7716b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7716b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7716b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7716b8: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x7716B8u;
    SET_GPR_U32(ctx, 31, 0x7716C0u);
    ctx->pc = 0x7716BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7716B8u;
    // 0x7716bc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x7716B8u, 0x7716C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7716C0u;
label_7716c0:
    // 0x7716c0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7716C0u;
    {
        const bool branch_taken_0x7716c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7716C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7716C0u;
        // 0x7716c4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7716c0) {
            ctx->pc = 0x771718u;
            goto label_771718;
        }
    }
    ctx->pc = 0x7716C8u;
label_7716c8:
    // 0x7716c8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x7716c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7716cc: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x7716ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x7716d0: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x7716d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x7716d4: 0xc204702  jal         func_811C08
    ctx->pc = 0x7716D4u;
    SET_GPR_U32(ctx, 31, 0x7716DCu);
    ctx->pc = 0x7716D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7716D4u;
    // 0x7716d8: 0x26510c10  addiu       $s1, $s2, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7716D4u, 0x7716DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7716DCu;
label_7716dc:
    // 0x7716dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7716dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7716e0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7716E0u;
    SET_GPR_U32(ctx, 31, 0x7716E8u);
    ctx->pc = 0x7716E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7716E0u;
    // 0x7716e4: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7716E0u, 0x7716E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7716E8u;
label_7716e8:
    // 0x7716e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7716e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7716ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7716ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7716f0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7716F0u;
    SET_GPR_U32(ctx, 31, 0x7716F8u);
    ctx->pc = 0x7716F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7716F0u;
    // 0x7716f4: 0x24050109  addiu       $a1, $zero, 0x109 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 265));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7716F0u, 0x7716F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7716F8u;
label_7716f8:
    // 0x7716f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7716f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7716fc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7716fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771700: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x771700u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x771704: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x771704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x771708: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x771708u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77170c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x77170Cu;
    SET_GPR_U32(ctx, 31, 0x771714u);
    ctx->pc = 0x771710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77170Cu;
    // 0x771710: 0x2409000e  addiu       $t1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x77170Cu, 0x771714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x771714u;
label_771714:
    // 0x771714: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x771714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_771718:
    // 0x771718: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x771718u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_77171c:
    // 0x77171c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x77171cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x771720: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x771720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x771724: 0x3e00008  jr          $ra
    ctx->pc = 0x771724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x771728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771724u;
        // 0x771728: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x771724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77172Cu;
    // 0x77172c: 0x0  nop
    ctx->pc = 0x77172cu;
    // NOP
}
