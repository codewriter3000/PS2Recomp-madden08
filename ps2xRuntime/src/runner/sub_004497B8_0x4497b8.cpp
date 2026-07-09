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

// Function: sub_004497B8
// Address: 0x4497b8 - 0x4499a8
void sub_004497B8_0x4497b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004497B8_0x4497b8");
#endif

    switch (ctx->pc) {
        case 0x4497f0u: goto label_4497f0;
        case 0x449810u: goto label_449810;
        case 0x449848u: goto label_449848;
        case 0x449854u: goto label_449854;
        case 0x4498dcu: goto label_4498dc;
        case 0x4498ecu: goto label_4498ec;
        case 0x44995cu: goto label_44995c;
        case 0x449968u: goto label_449968;
        default: break;
    }

    ctx->pc = 0x4497b8u;

label_4497b8:
    // 0x4497b8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4497b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4497bc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4497bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4497c0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4497c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4497c4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4497c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4497c8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4497c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4497cc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4497ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4497d0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4497d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4497d4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4497d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4497d8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4497d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4497dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4497dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4497e0: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x4497e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x4497e4: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x4497e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x4497e8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4497E8u;
    SET_GPR_U32(ctx, 31, 0x4497F0u);
    ctx->pc = 0x4497ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4497E8u;
    // 0x4497ec: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4497E8u, 0x4497F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4497F0u;
label_4497f0:
    // 0x4497f0: 0x83a30000  lb          $v1, 0x0($sp)
    ctx->pc = 0x4497f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4497f4: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x4497f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x4497f8: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4497F8u;
    {
        const bool branch_taken_0x4497f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4497FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4497F8u;
        // 0x4497fc: 0x3a0802d  daddu       $s0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4497f8) {
            ctx->pc = 0x44983Cu;
            goto label_44983c;
        }
    }
    ctx->pc = 0x449800u;
    // 0x449800: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x449800u;
    {
        const bool branch_taken_0x449800 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x449804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449800u;
        // 0x449804: 0x2403002d  addiu       $v1, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449800) {
            ctx->pc = 0x44982Cu;
            goto label_44982c;
        }
    }
    ctx->pc = 0x449808u;
    // 0x449808: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x449808u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x44980c: 0x0  nop
    ctx->pc = 0x44980cu;
    // NOP
label_449810:
    // 0x449810: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x449810u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x449814: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x449814u;
    {
        const bool branch_taken_0x449814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x449818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449814u;
        // 0x449818: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449814) {
            ctx->pc = 0x449840u;
            goto label_449840;
        }
    }
    ctx->pc = 0x44981Cu;
    // 0x44981c: 0x0  nop
    ctx->pc = 0x44981cu;
    // NOP
    // 0x449820: 0x0  nop
    ctx->pc = 0x449820u;
    // NOP
    // 0x449824: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x449824u;
    {
        const bool branch_taken_0x449824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x449824) {
            ctx->pc = 0x449828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x449824u;
            // 0x449828: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x449810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_449810;
        }
    }
    ctx->pc = 0x44982Cu;
label_44982c:
    // 0x44982c: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x44982cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x449830: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x449830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x449834: 0x5462001c  bnel        $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x449834u;
    {
        const bool branch_taken_0x449834 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x449834) {
            ctx->pc = 0x449838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x449834u;
            // 0x449838: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4498A8u;
            goto label_4498a8;
        }
    }
    ctx->pc = 0x44983Cu;
label_44983c:
    // 0x44983c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x44983cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_449840:
    // 0x449840: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x449840u;
    SET_GPR_U32(ctx, 31, 0x449848u);
    ctx->pc = 0x449844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449840u;
    // 0x449844: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x449840u, 0x449848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449848u;
label_449848:
    // 0x449848: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x449848u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44984c: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x44984Cu;
    SET_GPR_U32(ctx, 31, 0x449854u);
    ctx->pc = 0x449850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44984Cu;
    // 0x449850: 0x26040001  addiu       $a0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x44984Cu, 0x449854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449854u;
label_449854:
    // 0x449854: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x449854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449858: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x449858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x44985c: 0x18600011  blez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x44985Cu;
    {
        const bool branch_taken_0x44985c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x449860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44985Cu;
        // 0x449860: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44985c) {
            ctx->pc = 0x4498A4u;
            goto label_4498a4;
        }
    }
    ctx->pc = 0x449864u;
    // 0x449864: 0x91102a  slt         $v0, $a0, $s1
    ctx->pc = 0x449864u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x449868: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x449868u;
    {
        const bool branch_taken_0x449868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449868u;
        // 0x44986c: 0x240203e8  addiu       $v0, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449868) {
            ctx->pc = 0x449880u;
            goto label_449880;
        }
    }
    ctx->pc = 0x449870u;
    // 0x449870: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x449870u;
    {
        const bool branch_taken_0x449870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x449870) {
            ctx->pc = 0x449874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x449870u;
            // 0x449874: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x449878u;
            goto label_449878;
        }
    }
    ctx->pc = 0x449878u;
label_449878:
    // 0x449878: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x449878u;
    {
        const bool branch_taken_0x449878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44987Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449878u;
        // 0x44987c: 0x2221018  mult        $v0, $s1, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x449878) {
            ctx->pc = 0x449898u;
            goto label_449898;
        }
    }
    ctx->pc = 0x449880u;
label_449880:
    // 0x449880: 0x224102a  slt         $v0, $s1, $a0
    ctx->pc = 0x449880u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x449884: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x449884u;
    {
        const bool branch_taken_0x449884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x449888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449884u;
        // 0x449888: 0x2402fc18  addiu       $v0, $zero, -0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449884) {
            ctx->pc = 0x4498A4u;
            goto label_4498a4;
        }
    }
    ctx->pc = 0x44988Cu;
    // 0x44988c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x44988Cu;
    {
        const bool branch_taken_0x44988c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x44988c) {
            ctx->pc = 0x449890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44988Cu;
            // 0x449890: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x449894u;
            goto label_449894;
        }
    }
    ctx->pc = 0x449894u;
label_449894:
    // 0x449894: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x449894u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_449898:
    // 0x449898: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x449898u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x44989c: 0x1012  mflo        $v0
    ctx->pc = 0x44989cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x4498a0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4498a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_4498a4:
    // 0x4498a4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4498a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4498a8:
    // 0x4498a8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4498a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4498ac: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4498acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4498b0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4498b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4498b4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4498b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4498b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4498B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4498BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4498B8u;
        // 0x4498bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4498B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4498C0u;
    // 0x4498c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4498c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4498c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4498c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4498c8: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x4498c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x4498cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4498ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4498d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4498d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4498d4: 0xc1125ee  jal         func_4497B8
    ctx->pc = 0x4498D4u;
    SET_GPR_U32(ctx, 31, 0x4498DCu);
    ctx->pc = 0x4498D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4498D4u;
    // 0x4498d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4497B8u;
    goto label_4497b8;
    ctx->pc = 0x4498DCu;
label_4498dc:
    // 0x4498dc: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x4498dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x4498e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4498e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4498e4: 0xc1125ee  jal         func_4497B8
    ctx->pc = 0x4498E4u;
    SET_GPR_U32(ctx, 31, 0x4498ECu);
    ctx->pc = 0x4498E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4498E4u;
    // 0x4498e8: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4497B8u;
    goto label_4497b8;
    ctx->pc = 0x4498ECu;
label_4498ec:
    // 0x4498ec: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x4498ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4498f0: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4498F0u;
    {
        const bool branch_taken_0x4498f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x4498F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4498F0u;
        // 0x4498f4: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4498f0) {
            ctx->pc = 0x449908u;
            goto label_449908;
        }
    }
    ctx->pc = 0x4498F8u;
    // 0x4498f8: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x4498f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x4498fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4498fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x449900: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x449900u;
    {
        const bool branch_taken_0x449900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x449904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449900u;
        // 0x449904: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449900) {
            ctx->pc = 0x449924u;
            goto label_449924;
        }
    }
    ctx->pc = 0x449908u;
label_449908:
    // 0x449908: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x449908u;
    {
        const bool branch_taken_0x449908 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x44990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449908u;
        // 0x44990c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449908) {
            ctx->pc = 0x449924u;
            goto label_449924;
        }
    }
    ctx->pc = 0x449910u;
    // 0x449910: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x449910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x449914: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x449914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x449918: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x449918u;
    {
        const bool branch_taken_0x449918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x44991Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449918u;
        // 0x44991c: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449918) {
            ctx->pc = 0x449924u;
            goto label_449924;
        }
    }
    ctx->pc = 0x449920u;
    // 0x449920: 0xa41023  subu        $v0, $a1, $a0
    ctx->pc = 0x449920u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
label_449924:
    // 0x449924: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x449924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x449928: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x449928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44992c: 0x3e00008  jr          $ra
    ctx->pc = 0x44992Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44992Cu;
        // 0x449930: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44992Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x449934u;
    // 0x449934: 0x0  nop
    ctx->pc = 0x449934u;
    // NOP
    // 0x449938: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x449938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x44993c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x44993cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x449940: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x449940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x449944: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x449944u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449948: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x449948u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44994c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x44994cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x449950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x449950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x449954: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x449954u;
    SET_GPR_U32(ctx, 31, 0x44995Cu);
    ctx->pc = 0x449958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449954u;
    // 0x449958: 0x26240002  addiu       $a0, $s1, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x449954u, 0x44995Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44995Cu;
label_44995c:
    // 0x44995c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x44995cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x449960: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x449960u;
    SET_GPR_U32(ctx, 31, 0x449968u);
    ctx->pc = 0x449964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x449960u;
    // 0x449964: 0x26440002  addiu       $a0, $s2, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x449960u, 0x449968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x449968u;
label_449968:
    // 0x449968: 0x82240000  lb          $a0, 0x0($s1)
    ctx->pc = 0x449968u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x44996c: 0x22823  negu        $a1, $v0
    ctx->pc = 0x44996cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x449970: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x449970u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x449974: 0x103023  negu        $a2, $s0
    ctx->pc = 0x449974u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x449978: 0x3884004c  xori        $a0, $a0, 0x4C
    ctx->pc = 0x449978u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)76);
    // 0x44997c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x44997cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x449980: 0x3863004c  xori        $v1, $v1, 0x4C
    ctx->pc = 0x449980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)76);
    // 0x449984: 0xc4800a  movz        $s0, $a2, $a0
    ctx->pc = 0x449984u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
    // 0x449988: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x449988u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
    // 0x44998c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x44998cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x449990: 0x2051023  subu        $v0, $s0, $a1
    ctx->pc = 0x449990u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x449994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x449994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x449998: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x449998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x44999c: 0x3e00008  jr          $ra
    ctx->pc = 0x44999Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4499A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44999Cu;
        // 0x4499a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44999Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4499A4u;
    // 0x4499a4: 0x0  nop
    ctx->pc = 0x4499a4u;
    // NOP
}
