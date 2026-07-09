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

// Function: sub_007997B0
// Address: 0x7997b0 - 0x799878
void sub_007997B0_0x7997b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007997B0_0x7997b0");
#endif

    switch (ctx->pc) {
        case 0x799810u: goto label_799810;
        case 0x799834u: goto label_799834;
        default: break;
    }

    ctx->pc = 0x7997b0u;

    // 0x7997b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7997b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7997b4: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x7997b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x7997b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7997b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7997bc: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x7997bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7997c0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7997c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7997c4: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7997c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7997c8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7997c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7997cc: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x7997ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x7997d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7997d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7997d4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7997d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7997d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7997d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7997dc: 0x8c6601d4  lw          $a2, 0x1D4($v1)
    ctx->pc = 0x7997dcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x9503CCu));
    // 0x7997e0: 0xc49021  addu        $s2, $a2, $a0
    ctx->pc = 0x7997e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x7997e4: 0x96420024  lhu         $v0, 0x24($s2)
    ctx->pc = 0x7997e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x7997e8: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7997e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7997ec: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7997ECu;
    {
        const bool branch_taken_0x7997ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7997F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7997ECu;
        // 0x7997f0: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7997ec) {
            ctx->pc = 0x79984Cu;
            goto label_79984c;
        }
    }
    ctx->pc = 0x7997F4u;
    // 0x7997f4: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x7997f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x7997f8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7997F8u;
    {
        const bool branch_taken_0x7997f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7997FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7997F8u;
        // 0x7997fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7997f8) {
            ctx->pc = 0x799844u;
            goto label_799844;
        }
    }
    ctx->pc = 0x799800u;
    // 0x799800: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x799800u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799804: 0x26510004  addiu       $s1, $s2, 0x4
    ctx->pc = 0x799804u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x799808: 0x9262002b  lbu         $v0, 0x2B($s3)
    ctx->pc = 0x799808u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 43)));
    // 0x79980c: 0x0  nop
    ctx->pc = 0x79980cu;
    // NOP
label_799810:
    // 0x799810: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x799810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799814: 0x9264002c  lbu         $a0, 0x2C($s3)
    ctx->pc = 0x799814u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x799818: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x799818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79981c: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x79981cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x799820: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x799820u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x799824: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x799824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x799828: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x799828u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x79982c: 0xc1e754c  jal         func_79D530
    ctx->pc = 0x79982Cu;
    SET_GPR_U32(ctx, 31, 0x799834u);
    ctx->pc = 0x799830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79982Cu;
    // 0x799830: 0x642023  subu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79D530u, 0x79982Cu, 0x799834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799834u;
label_799834:
    // 0x799834: 0x92420023  lbu         $v0, 0x23($s2)
    ctx->pc = 0x799834u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 35)));
    // 0x799838: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x799838u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79983c: 0x5440fff4  bnel        $v0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x79983Cu;
    {
        const bool branch_taken_0x79983c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79983c) {
            ctx->pc = 0x799840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79983Cu;
            // 0x799840: 0x9262002b  lbu         $v0, 0x2B($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 43)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x799810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_799810;
        }
    }
    ctx->pc = 0x799844u;
label_799844:
    // 0x799844: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x799844u;
    {
        const bool branch_taken_0x799844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799844u;
        // 0x799848: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799844) {
            ctx->pc = 0x799850u;
            goto label_799850;
        }
    }
    ctx->pc = 0x79984Cu;
label_79984c:
    // 0x79984c: 0x2402fff9  addiu       $v0, $zero, -0x7
    ctx->pc = 0x79984cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967289));
label_799850:
    // 0x799850: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x799850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x799854: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x799854u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x799858: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x799858u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79985c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x79985cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x799860: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x799860u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x799864: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x799864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x799868: 0x3e00008  jr          $ra
    ctx->pc = 0x799868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799868u;
        // 0x79986c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799870u;
    // 0x799870: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x799870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x799874: 0x0  nop
    ctx->pc = 0x799874u;
    // NOP
}
