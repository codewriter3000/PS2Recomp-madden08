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

// Function: FUN_00684820
// Address: 0x684820 - 0x6848f8
void FUN_00684820_0x684820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00684820_0x684820");
#endif

    switch (ctx->pc) {
        case 0x684860u: goto label_684860;
        case 0x684870u: goto label_684870;
        case 0x684888u: goto label_684888;
        case 0x68489cu: goto label_68489c;
        default: break;
    }

    ctx->pc = 0x684820u;

    // 0x684820: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x684820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x684824: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x684824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x684828: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x684828u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68482c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x68482cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x684830: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x684830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x684834: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x684834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684838: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x684838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x68483c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x68483cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684840: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x684840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x684844: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x684844u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684848: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x684848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68484c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x68484cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684850: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x684850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x684854: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x684854u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684858: 0xc1a1442  jal         func_685108
    ctx->pc = 0x684858u;
    SET_GPR_U32(ctx, 31, 0x684860u);
    ctx->pc = 0x68485Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684858u;
    // 0x68485c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685108u, 0x684858u, 0x684860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684860u;
label_684860:
    // 0x684860: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x684860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684864: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x684864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684868: 0xc1a1442  jal         func_685108
    ctx->pc = 0x684868u;
    SET_GPR_U32(ctx, 31, 0x684870u);
    ctx->pc = 0x68486Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684868u;
    // 0x68486c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685108u, 0x684868u, 0x684870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684870u;
label_684870:
    // 0x684870: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x684870u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684874: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x684874u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684878: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x684878u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68487c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x68487cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684880: 0xc18ffaa  jal         func_63FEA8
    ctx->pc = 0x684880u;
    SET_GPR_U32(ctx, 31, 0x684888u);
    ctx->pc = 0x684884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684880u;
    // 0x684884: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63FEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63FEA8u, 0x684880u, 0x684888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684888u;
label_684888:
    // 0x684888: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x684888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68488c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x68488cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684890: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x684890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684894: 0xc18ffaa  jal         func_63FEA8
    ctx->pc = 0x684894u;
    SET_GPR_U32(ctx, 31, 0x68489Cu);
    ctx->pc = 0x684898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684894u;
    // 0x684898: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x63FEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63FEA8u, 0x684894u, 0x68489Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68489Cu;
label_68489c:
    // 0x68489c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x68489cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6848a0: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6848A0u;
    {
        const bool branch_taken_0x6848a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6848A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6848A0u;
        // 0x6848a4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6848a0) {
            ctx->pc = 0x6848C4u;
            goto label_6848c4;
        }
    }
    ctx->pc = 0x6848A8u;
    // 0x6848a8: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x6848a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6848ac: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6848ACu;
    {
        const bool branch_taken_0x6848ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6848ac) {
            ctx->pc = 0x6848B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6848ACu;
            // 0x6848b0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6848B4u;
            goto label_6848b4;
        }
    }
    ctx->pc = 0x6848B4u;
label_6848b4:
    // 0x6848b4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x6848b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6848b8: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x6848b8u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6848bc: 0x1012  mflo        $v0
    ctx->pc = 0x6848bcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6848c0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6848c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6848c4:
    // 0x6848c4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x6848c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6848c8: 0x283001a  div         $zero, $s4, $v1
    ctx->pc = 0x6848c8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 20);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6848cc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6848CCu;
    {
        const bool branch_taken_0x6848cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6848cc) {
            ctx->pc = 0x6848D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6848CCu;
            // 0x6848d0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6848D4u;
            goto label_6848d4;
        }
    }
    ctx->pc = 0x6848D4u;
label_6848d4:
    // 0x6848d4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6848d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6848d8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6848d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6848dc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6848dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6848e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6848e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6848e4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6848e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6848e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6848e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6848ec: 0x1012  mflo        $v0
    ctx->pc = 0x6848ecu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6848f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6848F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6848F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6848F0u;
        // 0x6848f4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6848F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6848F8u;
}
