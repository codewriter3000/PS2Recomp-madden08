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

// Function: sub_00591770
// Address: 0x591770 - 0x5919f0
void sub_00591770_0x591770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00591770_0x591770");
#endif

    switch (ctx->pc) {
        case 0x5917a4u: goto label_5917a4;
        case 0x5917b4u: goto label_5917b4;
        case 0x5917c4u: goto label_5917c4;
        case 0x5917d4u: goto label_5917d4;
        case 0x591810u: goto label_591810;
        case 0x59184cu: goto label_59184c;
        case 0x591860u: goto label_591860;
        case 0x591870u: goto label_591870;
        case 0x5918c0u: goto label_5918c0;
        case 0x5918d4u: goto label_5918d4;
        case 0x5918f8u: goto label_5918f8;
        case 0x591968u: goto label_591968;
        case 0x59198cu: goto label_59198c;
        case 0x5919c0u: goto label_5919c0;
        default: break;
    }

    ctx->pc = 0x591770u;

label_591770:
    // 0x591770: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x591770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x591774: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x591774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x591778: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x591778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x59177c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x59177cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591780: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x591780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x591784: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x591784u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591788: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x591788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x59178c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x59178cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x591790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x591794: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x591794u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591798: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x591798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59179c: 0xc1d2586  jal         func_749618
    ctx->pc = 0x59179Cu;
    SET_GPR_U32(ctx, 31, 0x5917A4u);
    ctx->pc = 0x5917A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59179Cu;
    // 0x5917a0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x59179Cu, 0x5917A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5917A4u;
label_5917a4:
    // 0x5917a4: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5917A4u;
    {
        const bool branch_taken_0x5917a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5917A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5917A4u;
        // 0x5917a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5917a4) {
            ctx->pc = 0x5917B4u;
            goto label_5917b4;
        }
    }
    ctx->pc = 0x5917ACu;
    // 0x5917ac: 0xc1d2586  jal         func_749618
    ctx->pc = 0x5917ACu;
    SET_GPR_U32(ctx, 31, 0x5917B4u);
    ctx->pc = 0x5917B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5917ACu;
    // 0x5917b0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x5917ACu, 0x5917B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5917B4u;
label_5917b4:
    // 0x5917b4: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x5917B4u;
    {
        const bool branch_taken_0x5917b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5917B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5917B4u;
        // 0x5917b8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5917b4) {
            ctx->pc = 0x5917C4u;
            goto label_5917c4;
        }
    }
    ctx->pc = 0x5917BCu;
    // 0x5917bc: 0xc1d2586  jal         func_749618
    ctx->pc = 0x5917BCu;
    SET_GPR_U32(ctx, 31, 0x5917C4u);
    ctx->pc = 0x5917C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5917BCu;
    // 0x5917c0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x5917BCu, 0x5917C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5917C4u;
label_5917c4:
    // 0x5917c4: 0x12200028  beqz        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x5917C4u;
    {
        const bool branch_taken_0x5917c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5917C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5917C4u;
        // 0x5917c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5917c4) {
            ctx->pc = 0x591868u;
            goto label_591868;
        }
    }
    ctx->pc = 0x5917CCu;
    // 0x5917cc: 0xc1d2586  jal         func_749618
    ctx->pc = 0x5917CCu;
    SET_GPR_U32(ctx, 31, 0x5917D4u);
    ctx->pc = 0x5917D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5917CCu;
    // 0x5917d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x5917CCu, 0x5917D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5917D4u;
label_5917d4:
    // 0x5917d4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5917d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5917d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5917d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5917dc: 0x56020005  bnel        $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5917DCu;
    {
        const bool branch_taken_0x5917dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5917dc) {
            ctx->pc = 0x5917E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5917DCu;
            // 0x5917e0: 0x8e230028  lw          $v1, 0x28($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5917F4u;
            goto label_5917f4;
        }
    }
    ctx->pc = 0x5917E4u;
    // 0x5917e4: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x5917e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x5917e8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x5917e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x5917ec: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5917ECu;
    {
        const bool branch_taken_0x5917ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5917F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5917ECu;
        // 0x5917f0: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5917ec) {
            ctx->pc = 0x591804u;
            goto label_591804;
        }
    }
    ctx->pc = 0x5917F4u;
label_5917f4:
    // 0x5917f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5917f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5917f8: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x5917f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x5917fc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5917fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x591800: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x591800u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
label_591804:
    // 0x591804: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x591804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591808: 0xc1d2586  jal         func_749618
    ctx->pc = 0x591808u;
    SET_GPR_U32(ctx, 31, 0x591810u);
    ctx->pc = 0x59180Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591808u;
    // 0x59180c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x591808u, 0x591810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591810u;
label_591810:
    // 0x591810: 0x2203c  dsll32      $a0, $v0, 0
    ctx->pc = 0x591810u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 0));
    // 0x591814: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x591814u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x591818: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x591818u;
    {
        const bool branch_taken_0x591818 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x59181Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591818u;
        // 0x59181c: 0x28820016  slti        $v0, $a0, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)22) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x591818) {
            ctx->pc = 0x591870u;
            goto label_591870;
        }
    }
    ctx->pc = 0x591820u;
    // 0x591820: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x591820u;
    {
        const bool branch_taken_0x591820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x591824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591820u;
        // 0x591824: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591820) {
            ctx->pc = 0x591870u;
            goto label_591870;
        }
    }
    ctx->pc = 0x591828u;
    // 0x591828: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x591828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x59182c: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x59182cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x591830: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x591830u;
    {
        const bool branch_taken_0x591830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x591830) {
            ctx->pc = 0x591834u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591830u;
            // 0x591834: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x591838u;
            goto label_591838;
        }
    }
    ctx->pc = 0x591838u;
label_591838:
    // 0x591838: 0x2012  mflo        $a0
    ctx->pc = 0x591838u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x59183c: 0x2810  mfhi        $a1
    ctx->pc = 0x59183cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x591840: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x591840u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x591844: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x591844u;
    SET_GPR_U32(ctx, 31, 0x59184Cu);
    ctx->pc = 0x591848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591844u;
    // 0x591848: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x591844u, 0x59184Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59184Cu;
label_59184c:
    // 0x59184c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x59184cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x591850: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x591850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591854: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x591854u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591858: 0xc16459e  jal         func_591678
    ctx->pc = 0x591858u;
    SET_GPR_U32(ctx, 31, 0x591860u);
    ctx->pc = 0x59185Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591858u;
    // 0x59185c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x591678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x591678u, 0x591858u, 0x591860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591860u;
label_591860:
    // 0x591860: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x591860u;
    {
        const bool branch_taken_0x591860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x591864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591860u;
        // 0x591864: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591860) {
            ctx->pc = 0x591874u;
            goto label_591874;
        }
    }
    ctx->pc = 0x591868u;
label_591868:
    // 0x591868: 0xc1d2586  jal         func_749618
    ctx->pc = 0x591868u;
    SET_GPR_U32(ctx, 31, 0x591870u);
    ctx->pc = 0x59186Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591868u;
    // 0x59186c: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749618u, 0x591868u, 0x591870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591870u;
label_591870:
    // 0x591870: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x591870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_591874:
    // 0x591874: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x591874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x591878: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x591878u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59187c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x59187cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x591880: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x591880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x591884: 0x3e00008  jr          $ra
    ctx->pc = 0x591884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591884u;
        // 0x591888: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59188Cu;
    // 0x59188c: 0x0  nop
    ctx->pc = 0x59188cu;
    // NOP
    // 0x591890: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x591890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x591894: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x591894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x591898: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x591898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x59189c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x59189cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5918a0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5918a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5918a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5918a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5918a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5918a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5918ac: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5918acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5918b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5918b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5918b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5918b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5918b8: 0x24534a90  addiu       $s3, $v0, 0x4A90
    ctx->pc = 0x5918b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 19088));
    // 0x5918bc: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5918bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_5918c0:
    // 0x5918c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5918c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5918c4: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x5918c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x5918c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5918c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5918cc: 0xc1645bc  jal         func_5916F0
    ctx->pc = 0x5918CCu;
    SET_GPR_U32(ctx, 31, 0x5918D4u);
    ctx->pc = 0x5918D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5918CCu;
    // 0x5918d0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5916F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5916F0u, 0x5918CCu, 0x5918D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5918D4u;
label_5918d4:
    // 0x5918d4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5918d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5918d8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5918d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5918dc: 0x2e030009  sltiu       $v1, $s0, 0x9
    ctx->pc = 0x5918dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x5918e0: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x5918E0u;
    {
        const bool branch_taken_0x5918e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5918E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5918E0u;
        // 0x5918e4: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5918e0) {
            ctx->pc = 0x5918C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5918c0;
        }
    }
    ctx->pc = 0x5918E8u;
    // 0x5918e8: 0x8f8496a8  lw          $a0, -0x6958($gp)
    ctx->pc = 0x5918e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940328)));
    // 0x5918ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5918ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5918f0: 0xc1645bc  jal         func_5916F0
    ctx->pc = 0x5918F0u;
    SET_GPR_U32(ctx, 31, 0x5918F8u);
    ctx->pc = 0x5918F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5918F0u;
    // 0x5918f4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5916F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5916F0u, 0x5918F0u, 0x5918F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5918F8u;
label_5918f8:
    // 0x5918f8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5918f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5918fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5918fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x591900: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x591900u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x591904: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x591904u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x591908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x591908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59190c: 0x3e00008  jr          $ra
    ctx->pc = 0x59190Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59190Cu;
        // 0x591910: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59190Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591914u;
    // 0x591914: 0x0  nop
    ctx->pc = 0x591914u;
    // NOP
    // 0x591918: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x591918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x59191c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x59191cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x591920: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x591920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x591924: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x591924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x591928: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x591928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59192c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x59192cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x591930: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x591930u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591934: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x591934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x591938: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x591938u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59193c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x59193cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x591940: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x591940u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591944: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x591944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x591948: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x591948u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59194c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x59194cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x591950: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x591950u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591954: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x591954u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x591958: 0x24564a90  addiu       $s6, $v0, 0x4A90
    ctx->pc = 0x591958u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 19088));
    // 0x59195c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59195cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x591960: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x591960u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x591964: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x591964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_591968:
    // 0x591968: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x591968u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x59196c: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x59196cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x591970: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x591970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591974: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x591974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x591978: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x591978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59197c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x59197cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591980: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x591980u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591984: 0xc1645dc  jal         func_591770
    ctx->pc = 0x591984u;
    SET_GPR_U32(ctx, 31, 0x59198Cu);
    ctx->pc = 0x591988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591984u;
    // 0x591988: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x591770u;
    goto label_591770;
    ctx->pc = 0x59198Cu;
label_59198c:
    // 0x59198c: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x59198cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x591990: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x591990u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x591994: 0x2e030009  sltiu       $v1, $s0, 0x9
    ctx->pc = 0x591994u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x591998: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x591998u;
    {
        const bool branch_taken_0x591998 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x59199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591998u;
        // 0x59199c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591998) {
            ctx->pc = 0x591968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_591968;
        }
    }
    ctx->pc = 0x5919A0u;
    // 0x5919a0: 0x8f8496a8  lw          $a0, -0x6958($gp)
    ctx->pc = 0x5919a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940328)));
    // 0x5919a4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x5919a4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x5919a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5919a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5919ac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5919acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5919b0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x5919b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5919b4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x5919b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5919b8: 0xc1645dc  jal         func_591770
    ctx->pc = 0x5919B8u;
    SET_GPR_U32(ctx, 31, 0x5919C0u);
    ctx->pc = 0x5919BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5919B8u;
    // 0x5919bc: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x591770u;
    goto label_591770;
    ctx->pc = 0x5919C0u;
label_5919c0:
    // 0x5919c0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5919c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5919c4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5919c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5919c8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5919c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5919cc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5919ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5919d0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5919d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5919d4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5919d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5919d8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5919d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5919dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5919dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5919e0: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x5919e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5919e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5919E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5919E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5919E4u;
        // 0x5919e8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5919E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5919ECu;
    // 0x5919ec: 0x0  nop
    ctx->pc = 0x5919ecu;
    // NOP
}
