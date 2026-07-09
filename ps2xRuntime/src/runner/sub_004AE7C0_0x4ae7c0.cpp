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

// Function: sub_004AE7C0
// Address: 0x4ae7c0 - 0x4ae978
void sub_004AE7C0_0x4ae7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AE7C0_0x4ae7c0");
#endif

    switch (ctx->pc) {
        case 0x4ae804u: goto label_4ae804;
        case 0x4ae818u: goto label_4ae818;
        case 0x4ae84cu: goto label_4ae84c;
        case 0x4ae85cu: goto label_4ae85c;
        case 0x4ae870u: goto label_4ae870;
        case 0x4ae88cu: goto label_4ae88c;
        case 0x4ae8c4u: goto label_4ae8c4;
        case 0x4ae8d8u: goto label_4ae8d8;
        case 0x4ae8f4u: goto label_4ae8f4;
        case 0x4ae910u: goto label_4ae910;
        default: break;
    }

    ctx->pc = 0x4ae7c0u;

    // 0x4ae7c0: 0x27bdf380  addiu       $sp, $sp, -0xC80
    ctx->pc = 0x4ae7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964096));
    // 0x4ae7c4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4ae7c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4ae7c8: 0xac202718  sw          $zero, 0x2718($at)
    ctx->pc = 0x4ae7c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912718u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912718u, _value); } while (0);
    // 0x4ae7cc: 0x7fb10c60  sq          $s1, 0xC60($sp)
    ctx->pc = 0x4ae7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3168), GPR_VEC(ctx, 17));
    // 0x4ae7d0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4ae7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4ae7d4: 0x7fb00c70  sq          $s0, 0xC70($sp)
    ctx->pc = 0x4ae7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3184), GPR_VEC(ctx, 16));
    // 0x4ae7d8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x4ae7d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4ae7dc: 0x7fb20c50  sq          $s2, 0xC50($sp)
    ctx->pc = 0x4ae7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3152), GPR_VEC(ctx, 18));
    // 0x4ae7e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4ae7e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae7e4: 0x7fb30c40  sq          $s3, 0xC40($sp)
    ctx->pc = 0x4ae7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3136), GPR_VEC(ctx, 19));
    // 0x4ae7e8: 0x7fb40c30  sq          $s4, 0xC30($sp)
    ctx->pc = 0x4ae7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3120), GPR_VEC(ctx, 20));
    // 0x4ae7ec: 0x7fb50c20  sq          $s5, 0xC20($sp)
    ctx->pc = 0x4ae7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3104), GPR_VEC(ctx, 21));
    // 0x4ae7f0: 0x7fb60c10  sq          $s6, 0xC10($sp)
    ctx->pc = 0x4ae7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3088), GPR_VEC(ctx, 22));
    // 0x4ae7f4: 0x7fb70c00  sq          $s7, 0xC00($sp)
    ctx->pc = 0x4ae7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3072), GPR_VEC(ctx, 23));
    // 0x4ae7f8: 0xffbf0bf0  sd          $ra, 0xBF0($sp)
    ctx->pc = 0x4ae7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 3056), GPR_U64(ctx, 31));
    // 0x4ae7fc: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x4AE7FCu;
    SET_GPR_U32(ctx, 31, 0x4AE804u);
    ctx->pc = 0x4AE800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE7FCu;
    // 0x4ae800: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x4AE7FCu, 0x4AE804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE804u;
label_4ae804:
    // 0x4ae804: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x4ae804u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ae808: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x4AE808u;
    {
        const bool branch_taken_0x4ae808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE808u;
        // 0x4ae80c: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae808) {
            ctx->pc = 0x4AE948u;
            goto label_4ae948;
        }
    }
    ctx->pc = 0x4AE810u;
    // 0x4ae810: 0x24578658  addiu       $s7, $v0, -0x79A8
    ctx->pc = 0x4ae810u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936152));
    // 0x4ae814: 0x1130c0  sll         $a2, $s1, 3
    ctx->pc = 0x4ae814u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
label_4ae818:
    // 0x4ae818: 0x27a20008  addiu       $v0, $sp, 0x8
    ctx->pc = 0x4ae818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x4ae81c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x4ae81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4ae820: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4ae820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ae824: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4ae824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4ae828: 0x90640004  lbu         $a0, 0x4($v1)
    ctx->pc = 0x4ae828u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x4ae82c: 0x1485001d  bne         $a0, $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x4AE82Cu;
    {
        const bool branch_taken_0x4ae82c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x4AE830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE82Cu;
        // 0x4ae830: 0x3a61021  addu        $v0, $sp, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae82c) {
            ctx->pc = 0x4AE8A4u;
            goto label_4ae8a4;
        }
    }
    ctx->pc = 0x4AE834u;
    // 0x4ae834: 0x26360001  addiu       $s6, $s1, 0x1
    ctx->pc = 0x4ae834u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4ae838: 0x94550004  lhu         $s5, 0x4($v0)
    ctx->pc = 0x4ae838u;
    SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4ae83c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4ae83cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae840: 0x94500006  lhu         $s0, 0x6($v0)
    ctx->pc = 0x4ae840u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4ae844: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x4AE844u;
    SET_GPR_U32(ctx, 31, 0x4AE84Cu);
    ctx->pc = 0x4AE848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE844u;
    // 0x4ae848: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x4AE844u, 0x4AE84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE84Cu;
label_4ae84c:
    // 0x4ae84c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4ae84cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae850: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4ae850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae854: 0xc1e98fa  jal         func_7A63E8
    ctx->pc = 0x4AE854u;
    SET_GPR_U32(ctx, 31, 0x4AE85Cu);
    ctx->pc = 0x4AE858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE854u;
    // 0x4ae858: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A63E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A63E8u, 0x4AE854u, 0x4AE85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE85Cu;
label_4ae85c:
    // 0x4ae85c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4ae85cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae860: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x4ae860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x4ae864: 0x2231018  mult        $v0, $s1, $v1
    ctx->pc = 0x4ae864u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4ae868: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x4ae868u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x4ae86c: 0x578821  addu        $s1, $v0, $s7
    ctx->pc = 0x4ae86cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_4ae870:
    // 0x4ae870: 0x96070000  lhu         $a3, 0x0($s0)
    ctx->pc = 0x4ae870u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4ae874: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4ae874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae878: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x4ae878u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4ae87c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4ae87cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae880: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x4ae880u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x4ae884: 0xc1e9996  jal         func_7A6658
    ctx->pc = 0x4AE884u;
    SET_GPR_U32(ctx, 31, 0x4AE88Cu);
    ctx->pc = 0x4AE888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE884u;
    // 0x4ae888: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6658u, 0x4AE884u, 0x4AE88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE88Cu;
label_4ae88c:
    // 0x4ae88c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x4ae88cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x4ae890: 0x2e82000d  sltiu       $v0, $s4, 0xD
    ctx->pc = 0x4ae890u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x4ae894: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x4AE894u;
    {
        const bool branch_taken_0x4ae894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AE898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE894u;
        // 0x4ae898: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae894) {
            ctx->pc = 0x4AE870u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ae870;
        }
    }
    ctx->pc = 0x4AE89Cu;
    // 0x4ae89c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x4AE89Cu;
    {
        const bool branch_taken_0x4ae89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE89Cu;
        // 0x4ae8a0: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae89c) {
            ctx->pc = 0x4AE938u;
            goto label_4ae938;
        }
    }
    ctx->pc = 0x4AE8A4u;
label_4ae8a4:
    // 0x4ae8a4: 0x26360001  addiu       $s6, $s1, 0x1
    ctx->pc = 0x4ae8a4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4ae8a8: 0x94430006  lhu         $v1, 0x6($v0)
    ctx->pc = 0x4ae8a8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4ae8ac: 0x94450004  lhu         $a1, 0x4($v0)
    ctx->pc = 0x4ae8acu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4ae8b0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4ae8b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4ae8b4: 0xac232710  sw          $v1, 0x2710($at)
    ctx->pc = 0x4ae8b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912710u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912710u, _value); } while (0);
    // 0x4ae8b8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4ae8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae8bc: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x4AE8BCu;
    SET_GPR_U32(ctx, 31, 0x4AE8C4u);
    ctx->pc = 0x4AE8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE8BCu;
    // 0x4ae8c0: 0xaf854f9c  sw          $a1, 0x4F9C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20380), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x4AE8BCu, 0x4AE8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE8C4u;
label_4ae8c4:
    // 0x4ae8c4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4ae8c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae8c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4ae8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4ae8cc: 0x8ca52710  lw          $a1, 0x2710($a1)
    ctx->pc = 0x4ae8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912710u));
    // 0x4ae8d0: 0xc1e98fa  jal         func_7A63E8
    ctx->pc = 0x4AE8D0u;
    SET_GPR_U32(ctx, 31, 0x4AE8D8u);
    ctx->pc = 0x4AE8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE8D0u;
    // 0x4ae8d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A63E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A63E8u, 0x4AE8D0u, 0x4AE8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE8D8u;
label_4ae8d8:
    // 0x4ae8d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4ae8d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae8dc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4ae8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x4ae8e0: 0x8cc6270c  lw          $a2, 0x270C($a2)
    ctx->pc = 0x4ae8e0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x91270Cu));
    // 0x4ae8e4: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x4ae8e4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4ae8e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4ae8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae8ec: 0xc1e9996  jal         func_7A6658
    ctx->pc = 0x4AE8ECu;
    SET_GPR_U32(ctx, 31, 0x4AE8F4u);
    ctx->pc = 0x4AE8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE8ECu;
    // 0x4ae8f0: 0x96470004  lhu         $a3, 0x4($s2) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6658u, 0x4AE8ECu, 0x4AE8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE8F4u;
label_4ae8f4:
    // 0x4ae8f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4ae8f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae8f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4ae8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae8fc: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x4ae8fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4ae900: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4AE900u;
    {
        const bool branch_taken_0x4ae900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE900u;
        // 0x4ae904: 0xaf854fa4  sw          $a1, 0x4FA4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20388), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae900) {
            ctx->pc = 0x4AE934u;
            goto label_4ae934;
        }
    }
    ctx->pc = 0x4AE908u;
    // 0x4ae908: 0x24a30002  addiu       $v1, $a1, 0x2
    ctx->pc = 0x4ae908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x4ae90c: 0x0  nop
    ctx->pc = 0x4ae90cu;
    // NOP
label_4ae910:
    // 0x4ae910: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x4ae910u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4ae914: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x4ae914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x4ae918: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x4ae918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x4ae91c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x4ae91cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x4ae920: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x4ae920u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x4ae924: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x4ae924u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4ae928: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x4ae928u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4ae92c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4AE92Cu;
    {
        const bool branch_taken_0x4ae92c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AE930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE92Cu;
        // 0x4ae930: 0x24630002  addiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae92c) {
            ctx->pc = 0x4AE910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ae910;
        }
    }
    ctx->pc = 0x4AE934u;
label_4ae934:
    // 0x4ae934: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x4ae934u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_4ae938:
    // 0x4ae938: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x4ae938u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae93c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x4ae93cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4ae940: 0x1440ffb5  bnez        $v0, . + 4 + (-0x4B << 2)
    ctx->pc = 0x4AE940u;
    {
        const bool branch_taken_0x4ae940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AE944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE940u;
        // 0x4ae944: 0x1130c0  sll         $a2, $s1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae940) {
            ctx->pc = 0x4AE818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ae818;
        }
    }
    ctx->pc = 0x4AE948u;
label_4ae948:
    // 0x4ae948: 0x7bb00c70  lq          $s0, 0xC70($sp)
    ctx->pc = 0x4ae948u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 3184)));
    // 0x4ae94c: 0x7bb10c60  lq          $s1, 0xC60($sp)
    ctx->pc = 0x4ae94cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 3168)));
    // 0x4ae950: 0x7bb20c50  lq          $s2, 0xC50($sp)
    ctx->pc = 0x4ae950u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 3152)));
    // 0x4ae954: 0x7bb30c40  lq          $s3, 0xC40($sp)
    ctx->pc = 0x4ae954u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 3136)));
    // 0x4ae958: 0x7bb40c30  lq          $s4, 0xC30($sp)
    ctx->pc = 0x4ae958u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 3120)));
    // 0x4ae95c: 0x7bb50c20  lq          $s5, 0xC20($sp)
    ctx->pc = 0x4ae95cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 3104)));
    // 0x4ae960: 0x7bb60c10  lq          $s6, 0xC10($sp)
    ctx->pc = 0x4ae960u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 3088)));
    // 0x4ae964: 0x7bb70c00  lq          $s7, 0xC00($sp)
    ctx->pc = 0x4ae964u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 3072)));
    // 0x4ae968: 0xdfbf0bf0  ld          $ra, 0xBF0($sp)
    ctx->pc = 0x4ae968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 3056)));
    // 0x4ae96c: 0x3e00008  jr          $ra
    ctx->pc = 0x4AE96Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AE970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE96Cu;
        // 0x4ae970: 0x27bd0c80  addiu       $sp, $sp, 0xC80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 3200));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AE96Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AE974u;
    // 0x4ae974: 0x0  nop
    ctx->pc = 0x4ae974u;
    // NOP
}
