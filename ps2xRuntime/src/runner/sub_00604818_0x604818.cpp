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

// Function: sub_00604818
// Address: 0x604818 - 0x6049c0
void sub_00604818_0x604818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00604818_0x604818");
#endif

    switch (ctx->pc) {
        case 0x60484cu: goto label_60484c;
        case 0x604858u: goto label_604858;
        case 0x604890u: goto label_604890;
        case 0x6048fcu: goto label_6048fc;
        case 0x60490cu: goto label_60490c;
        case 0x604914u: goto label_604914;
        case 0x604924u: goto label_604924;
        case 0x604934u: goto label_604934;
        case 0x604964u: goto label_604964;
        default: break;
    }

    ctx->pc = 0x604818u;

    // 0x604818: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x604818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x60481c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x60481cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x604820: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x604820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604824: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x604824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x604828: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x604828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x60482c: 0x26240404  addiu       $a0, $s1, 0x404
    ctx->pc = 0x60482cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
    // 0x604830: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x604830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x604834: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x604834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x604838: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x604838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x60483c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x60483cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x604840: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x604840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x604844: 0xc14df20  jal         func_537C80
    ctx->pc = 0x604844u;
    SET_GPR_U32(ctx, 31, 0x60484Cu);
    ctx->pc = 0x604848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604844u;
    // 0x604848: 0x26350400  addiu       $s5, $s1, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x604844u, 0x60484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60484Cu;
label_60484c:
    // 0x60484c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x60484cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604850: 0xc14df20  jal         func_537C80
    ctx->pc = 0x604850u;
    SET_GPR_U32(ctx, 31, 0x604858u);
    ctx->pc = 0x604854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604850u;
    // 0x604854: 0x26640404  addiu       $a0, $s3, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x604850u, 0x604858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604858u;
label_604858:
    // 0x604858: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x604858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60485c: 0x1200004d  beqz        $s0, . + 4 + (0x4D << 2)
    ctx->pc = 0x60485Cu;
    {
        const bool branch_taken_0x60485c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x604860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60485Cu;
        // 0x604860: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60485c) {
            ctx->pc = 0x604994u;
            goto label_604994;
        }
    }
    ctx->pc = 0x604864u;
    // 0x604864: 0x9263045b  lbu         $v1, 0x45B($s3)
    ctx->pc = 0x604864u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1115)));
    // 0x604868: 0x5462004b  bnel        $v1, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x604868u;
    {
        const bool branch_taken_0x604868 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x604868) {
            ctx->pc = 0x60486Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604868u;
            // 0x60486c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604998u;
            goto label_604998;
        }
    }
    ctx->pc = 0x604870u;
    // 0x604870: 0x9202045b  lbu         $v0, 0x45B($s0)
    ctx->pc = 0x604870u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1115)));
    // 0x604874: 0x54430048  bnel        $v0, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x604874u;
    {
        const bool branch_taken_0x604874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x604874) {
            ctx->pc = 0x604878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604874u;
            // 0x604878: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604998u;
            goto label_604998;
        }
    }
    ctx->pc = 0x60487Cu;
    // 0x60487c: 0x8f849b88  lw          $a0, -0x6478($gp)
    ctx->pc = 0x60487cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x604880: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x604880u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604884: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x604884u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x604888: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x604888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x60488c: 0x0  nop
    ctx->pc = 0x60488cu;
    // NOP
label_604890:
    // 0x604890: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x604890u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x604894: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x604894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x604898: 0x829021  addu        $s2, $a0, $v0
    ctx->pc = 0x604898u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x60489c: 0x92430010  lbu         $v1, 0x10($s2)
    ctx->pc = 0x60489cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x6048a0: 0x14600038  bnez        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x6048A0u;
    {
        const bool branch_taken_0x6048a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6048A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6048A0u;
        // 0x6048a4: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6048a0) {
            ctx->pc = 0x604984u;
            goto label_604984;
        }
    }
    ctx->pc = 0x6048A8u;
    // 0x6048a8: 0xa2560010  sb          $s6, 0x10($s2)
    ctx->pc = 0x6048a8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 16), (uint8_t)GPR_U32(ctx, 22));
    // 0x6048ac: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x6048acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6048b0: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x6048b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x6048b4: 0x54430023  bnel        $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x6048B4u;
    {
        const bool branch_taken_0x6048b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6048b4) {
            ctx->pc = 0x6048B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6048B4u;
            // 0x6048b8: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604944u;
            goto label_604944;
        }
    }
    ctx->pc = 0x6048BCu;
    // 0x6048bc: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x6048bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x6048c0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6048c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6048c4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6048C4u;
    {
        const bool branch_taken_0x6048c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6048C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6048C4u;
        // 0x6048c8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6048c4) {
            ctx->pc = 0x6048D4u;
            goto label_6048d4;
        }
    }
    ctx->pc = 0x6048CCu;
    // 0x6048cc: 0x5462001d  bnel        $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6048CCu;
    {
        const bool branch_taken_0x6048cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6048cc) {
            ctx->pc = 0x6048D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6048CCu;
            // 0x6048d0: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604944u;
            goto label_604944;
        }
    }
    ctx->pc = 0x6048D4u;
label_6048d4:
    // 0x6048d4: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x6048d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x6048d8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x6048d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6048dc: 0x54620019  bnel        $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6048DCu;
    {
        const bool branch_taken_0x6048dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6048dc) {
            ctx->pc = 0x6048E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6048DCu;
            // 0x6048e0: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604944u;
            goto label_604944;
        }
    }
    ctx->pc = 0x6048E4u;
    // 0x6048e4: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x6048e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x6048e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6048e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6048ec: 0x54620015  bnel        $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6048ECu;
    {
        const bool branch_taken_0x6048ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6048ec) {
            ctx->pc = 0x6048F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6048ECu;
            // 0x6048f0: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604944u;
            goto label_604944;
        }
    }
    ctx->pc = 0x6048F4u;
    // 0x6048f4: 0xc18165c  jal         func_605970
    ctx->pc = 0x6048F4u;
    SET_GPR_U32(ctx, 31, 0x6048FCu);
    ctx->pc = 0x6048F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6048F4u;
    // 0x6048f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x6048F4u, 0x6048FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6048FCu;
label_6048fc:
    // 0x6048fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6048fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604900: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x604900u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604904: 0xc181632  jal         func_6058C8
    ctx->pc = 0x604904u;
    SET_GPR_U32(ctx, 31, 0x60490Cu);
    ctx->pc = 0x604908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604904u;
    // 0x604908: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x604904u, 0x60490Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60490Cu;
label_60490c:
    // 0x60490c: 0xc18165c  jal         func_605970
    ctx->pc = 0x60490Cu;
    SET_GPR_U32(ctx, 31, 0x604914u);
    ctx->pc = 0x604910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60490Cu;
    // 0x604910: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x60490Cu, 0x604914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604914u;
label_604914:
    // 0x604914: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x604914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604918: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x604918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60491c: 0xc181632  jal         func_6058C8
    ctx->pc = 0x60491Cu;
    SET_GPR_U32(ctx, 31, 0x604924u);
    ctx->pc = 0x604920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60491Cu;
    // 0x604920: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x60491Cu, 0x604924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604924u;
label_604924:
    // 0x604924: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x604924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604928: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x604928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60492c: 0xc18168a  jal         func_605A28
    ctx->pc = 0x60492Cu;
    SET_GPR_U32(ctx, 31, 0x604934u);
    ctx->pc = 0x604930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60492Cu;
    // 0x604930: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x60492Cu, 0x604934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604934u;
label_604934:
    // 0x604934: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x604934u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604938: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x604938u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60493c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60493cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604940: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x604940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_604944:
    // 0x604944: 0x2645000c  addiu       $a1, $s2, 0xC
    ctx->pc = 0x604944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x604948: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x604948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60494c: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x60494cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x604950: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x604950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x604954: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x604954u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x604958: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x604958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x60495c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x60495Cu;
    SET_GPR_U32(ctx, 31, 0x604964u);
    ctx->pc = 0x604960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60495Cu;
    // 0x604960: 0xae430008  sw          $v1, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x60495Cu, 0x604964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604964u;
label_604964:
    // 0x604964: 0xa214045a  sb          $s4, 0x45A($s0)
    ctx->pc = 0x604964u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1114), (uint8_t)GPR_U32(ctx, 20));
    // 0x604968: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x604968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x60496c: 0xa234045a  sb          $s4, 0x45A($s1)
    ctx->pc = 0x60496cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1114), (uint8_t)GPR_U32(ctx, 20));
    // 0x604970: 0xa274045a  sb          $s4, 0x45A($s3)
    ctx->pc = 0x604970u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1114), (uint8_t)GPR_U32(ctx, 20));
    // 0x604974: 0xa200045b  sb          $zero, 0x45B($s0)
    ctx->pc = 0x604974u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1115), (uint8_t)GPR_U32(ctx, 0));
    // 0x604978: 0xa236045b  sb          $s6, 0x45B($s1)
    ctx->pc = 0x604978u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1115), (uint8_t)GPR_U32(ctx, 22));
    // 0x60497c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x60497Cu;
    {
        const bool branch_taken_0x60497c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x604980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60497Cu;
        // 0x604980: 0xa262045b  sb          $v0, 0x45B($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 1115), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60497c) {
            ctx->pc = 0x604994u;
            goto label_604994;
        }
    }
    ctx->pc = 0x604984u;
label_604984:
    // 0x604984: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x604984u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x604988: 0x2e830004  sltiu       $v1, $s4, 0x4
    ctx->pc = 0x604988u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x60498c: 0x1460ffc0  bnez        $v1, . + 4 + (-0x40 << 2)
    ctx->pc = 0x60498Cu;
    {
        const bool branch_taken_0x60498c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x604990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60498Cu;
        // 0x604990: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60498c) {
            ctx->pc = 0x604890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_604890;
        }
    }
    ctx->pc = 0x604994u;
label_604994:
    // 0x604994: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x604994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_604998:
    // 0x604998: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x604998u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60499c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x60499cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6049a0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6049a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6049a4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6049a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6049a8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6049a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6049ac: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x6049acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6049b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6049b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6049b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6049B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6049B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6049B4u;
        // 0x6049b8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6049B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6049BCu;
    // 0x6049bc: 0x0  nop
    ctx->pc = 0x6049bcu;
    // NOP
}
