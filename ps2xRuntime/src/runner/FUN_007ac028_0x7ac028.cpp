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

// Function: FUN_007ac028
// Address: 0x7ac028 - 0x7ac108
void FUN_007ac028_0x7ac028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ac028_0x7ac028");
#endif

    switch (ctx->pc) {
        case 0x7ac068u: goto label_7ac068;
        case 0x7ac084u: goto label_7ac084;
        default: break;
    }

    ctx->pc = 0x7ac028u;

    // 0x7ac028: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7ac028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7ac02c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7ac02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7ac030: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7ac030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7ac034: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7ac034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7ac038: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7ac038u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac03c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7ac03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7ac040: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7ac040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7ac044: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7ac044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7ac048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ac048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ac04c: 0x9642000c  lhu         $v0, 0xC($s2)
    ctx->pc = 0x7ac04cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x7ac050: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x7AC050u;
    {
        const bool branch_taken_0x7ac050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC050u;
        // 0x7ac054: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac050) {
            ctx->pc = 0x7AC0E4u;
            goto label_7ac0e4;
        }
    }
    ctx->pc = 0x7AC058u;
    // 0x7ac058: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x7ac058u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ac05c: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x7ac05cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7ac060: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7ac060u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac064: 0x0  nop
    ctx->pc = 0x7ac064u;
    // NOP
label_7ac068:
    // 0x7ac068: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x7ac068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x7ac06c: 0x538021  addu        $s0, $v0, $s3
    ctx->pc = 0x7ac06cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7ac070: 0x9203000f  lbu         $v1, 0xF($s0)
    ctx->pc = 0x7ac070u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 15)));
    // 0x7ac074: 0x54750017  bnel        $v1, $s5, . + 4 + (0x17 << 2)
    ctx->pc = 0x7AC074u;
    {
        const bool branch_taken_0x7ac074 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x7ac074) {
            ctx->pc = 0x7AC078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AC074u;
            // 0x7ac078: 0x9642000c  lhu         $v0, 0xC($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AC0D4u;
            goto label_7ac0d4;
        }
    }
    ctx->pc = 0x7AC07Cu;
    // 0x7ac07c: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x7AC07Cu;
    SET_GPR_U32(ctx, 31, 0x7AC084u);
    ctx->pc = 0x7AC080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC07Cu;
    // 0x7ac080: 0x9204000e  lbu         $a0, 0xE($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x7AC07Cu, 0x7AC084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC084u;
label_7ac084:
    // 0x7ac084: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7ac084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac088: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x7ac088u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7ac08c: 0x94a20006  lhu         $v0, 0x6($a1)
    ctx->pc = 0x7ac08cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x7ac090: 0x9604000c  lhu         $a0, 0xC($s0)
    ctx->pc = 0x7ac090u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7ac094: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7ac094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7ac098: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7AC098u;
    {
        const bool branch_taken_0x7ac098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC098u;
        // 0x7ac09c: 0x96030010  lhu         $v1, 0x10($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac098) {
            ctx->pc = 0x7AC0C0u;
            goto label_7ac0c0;
        }
    }
    ctx->pc = 0x7AC0A0u;
    // 0x7ac0a0: 0x741818  mult        $v1, $v1, $s4
    ctx->pc = 0x7ac0a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7ac0a4: 0x8ca5001c  lw          $a1, 0x1C($a1)
    ctx->pc = 0x7ac0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x7ac0a8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x7ac0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7ac0ac: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7ac0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7ac0b0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7ac0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7ac0b4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7ac0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7ac0b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7AC0B8u;
    {
        const bool branch_taken_0x7ac0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC0B8u;
        // 0x7ac0bc: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac0b8) {
            ctx->pc = 0x7AC0D0u;
            goto label_7ac0d0;
        }
    }
    ctx->pc = 0x7AC0C0u;
label_7ac0c0:
    // 0x7ac0c0: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x7ac0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x7ac0c4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x7ac0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7ac0c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7ac0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7ac0cc: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x7ac0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_7ac0d0:
    // 0x7ac0d0: 0x9642000c  lhu         $v0, 0xC($s2)
    ctx->pc = 0x7ac0d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
label_7ac0d4:
    // 0x7ac0d4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7ac0d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7ac0d8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7ac0d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ac0dc: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x7AC0DCu;
    {
        const bool branch_taken_0x7ac0dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AC0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC0DCu;
        // 0x7ac0e0: 0x26730014  addiu       $s3, $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac0dc) {
            ctx->pc = 0x7AC068u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ac068;
        }
    }
    ctx->pc = 0x7AC0E4u;
label_7ac0e4:
    // 0x7ac0e4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7ac0e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ac0e8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7ac0e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ac0ec: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7ac0ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ac0f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7ac0f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ac0f4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7ac0f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ac0f8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7ac0f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ac0fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ac0fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ac100: 0x3e00008  jr          $ra
    ctx->pc = 0x7AC100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AC104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC100u;
        // 0x7ac104: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AC100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AC108u;
}
