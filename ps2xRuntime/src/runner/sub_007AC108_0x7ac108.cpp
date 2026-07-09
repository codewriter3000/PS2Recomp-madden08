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

// Function: sub_007AC108
// Address: 0x7ac108 - 0x7ac208
void sub_007AC108_0x7ac108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AC108_0x7ac108");
#endif

    switch (ctx->pc) {
        case 0x7ac150u: goto label_7ac150;
        case 0x7ac178u: goto label_7ac178;
        default: break;
    }

    ctx->pc = 0x7ac108u;

    // 0x7ac108: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7ac108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7ac10c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7ac10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7ac110: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7ac110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7ac114: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7ac114u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac118: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7ac118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7ac11c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7ac11cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac120: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7ac120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7ac124: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7ac124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7ac128: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7ac128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7ac12c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7ac12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7ac130: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ac130u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ac134: 0x9642000c  lhu         $v0, 0xC($s2)
    ctx->pc = 0x7ac134u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7ac138: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x7AC138u;
    {
        const bool branch_taken_0x7ac138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC138u;
        // 0x7ac13c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac138) {
            ctx->pc = 0x7AC1DCu;
            goto label_7ac1dc;
        }
    }
    ctx->pc = 0x7AC140u;
    // 0x7ac140: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x7ac140u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ac144: 0x2415000c  addiu       $s5, $zero, 0xC
    ctx->pc = 0x7ac144u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7ac148: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7ac148u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac14c: 0x0  nop
    ctx->pc = 0x7ac14cu;
    // NOP
label_7ac150:
    // 0x7ac150: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x7ac150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x7ac154: 0x548021  addu        $s0, $v0, $s4
    ctx->pc = 0x7ac154u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x7ac158: 0x9203000f  lbu         $v1, 0xF($s0)
    ctx->pc = 0x7ac158u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x7ac15c: 0x5476001b  bnel        $v1, $s6, . + 4 + (0x1B << 2)
    ctx->pc = 0x7AC15Cu;
    {
        const bool branch_taken_0x7ac15c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x7ac15c) {
            ctx->pc = 0x7AC160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AC15Cu;
            // 0x7ac160: 0x9642000c  lhu         $v0, 0xC($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AC1CCu;
            goto label_7ac1cc;
        }
    }
    ctx->pc = 0x7AC164u;
    // 0x7ac164: 0x9202000e  lbu         $v0, 0xE($s0)
    ctx->pc = 0x7ac164u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x7ac168: 0x56620018  bnel        $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7AC168u;
    {
        const bool branch_taken_0x7ac168 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x7ac168) {
            ctx->pc = 0x7AC16Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AC168u;
            // 0x7ac16c: 0x9642000c  lhu         $v0, 0xC($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AC1CCu;
            goto label_7ac1cc;
        }
    }
    ctx->pc = 0x7AC170u;
    // 0x7ac170: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x7AC170u;
    SET_GPR_U32(ctx, 31, 0x7AC178u);
    ctx->pc = 0x7AC174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC170u;
    // 0x7ac174: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7AC170u, 0x7AC178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC178u;
label_7ac178:
    // 0x7ac178: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7ac178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac17c: 0x9604000c  lhu         $a0, 0xC($s0)
    ctx->pc = 0x7ac17cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7ac180: 0x94a20006  lhu         $v0, 0x6($a1)
    ctx->pc = 0x7ac180u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x7ac184: 0x96030010  lhu         $v1, 0x10($s0)
    ctx->pc = 0x7ac184u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7ac188: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7ac188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7ac18c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7AC18Cu;
    {
        const bool branch_taken_0x7ac18c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC18Cu;
        // 0x7ac190: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac18c) {
            ctx->pc = 0x7AC1B4u;
            goto label_7ac1b4;
        }
    }
    ctx->pc = 0x7AC194u;
    // 0x7ac194: 0x751818  mult        $v1, $v1, $s5
    ctx->pc = 0x7ac194u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7ac198: 0x8ca5001c  lw          $a1, 0x1C($a1)
    ctx->pc = 0x7ac198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x7ac19c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x7ac19cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7ac1a0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7ac1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7ac1a4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7ac1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7ac1a8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7ac1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7ac1ac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7AC1ACu;
    {
        const bool branch_taken_0x7ac1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC1ACu;
        // 0x7ac1b0: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac1ac) {
            ctx->pc = 0x7AC1C4u;
            goto label_7ac1c4;
        }
    }
    ctx->pc = 0x7AC1B4u;
label_7ac1b4:
    // 0x7ac1b4: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x7ac1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x7ac1b8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x7ac1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7ac1bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7ac1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7ac1c0: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x7ac1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_7ac1c4:
    // 0x7ac1c4: 0xa200000f  sb          $zero, 0xF($s0)
    ctx->pc = 0x7ac1c4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 15), (uint8_t)GPR_U32(ctx, 0));
    // 0x7ac1c8: 0x9642000c  lhu         $v0, 0xC($s2)
    ctx->pc = 0x7ac1c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
label_7ac1cc:
    // 0x7ac1cc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7ac1ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7ac1d0: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7ac1d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ac1d4: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x7AC1D4u;
    {
        const bool branch_taken_0x7ac1d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AC1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC1D4u;
        // 0x7ac1d8: 0x26940014  addiu       $s4, $s4, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac1d4) {
            ctx->pc = 0x7AC150u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ac150;
        }
    }
    ctx->pc = 0x7AC1DCu;
label_7ac1dc:
    // 0x7ac1dc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7ac1dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7ac1e0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7ac1e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ac1e4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7ac1e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ac1e8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7ac1e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ac1ec: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7ac1ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ac1f0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7ac1f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ac1f4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7ac1f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ac1f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ac1f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ac1fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7AC1FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AC200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC1FCu;
        // 0x7ac200: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AC1FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AC204u;
    // 0x7ac204: 0x0  nop
    ctx->pc = 0x7ac204u;
    // NOP
}
