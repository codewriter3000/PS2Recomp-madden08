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

// Function: sub_007C8FF0
// Address: 0x7c8ff0 - 0x7c90d0
void sub_007C8FF0_0x7c8ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C8FF0_0x7c8ff0");
#endif

    switch (ctx->pc) {
        case 0x7c9038u: goto label_7c9038;
        case 0x7c9070u: goto label_7c9070;
        case 0x7c9078u: goto label_7c9078;
        default: break;
    }

    ctx->pc = 0x7c8ff0u;

    // 0x7c8ff0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7c8ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7c8ff4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c8ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c8ff8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7c8ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7c8ffc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7c8ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7c9000: 0x24508718  addiu       $s0, $v0, -0x78E8
    ctx->pc = 0x7c9000u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
    // 0x7c9004: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7c9004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7c9008: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x7c9008u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7c900c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7c900cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7c9010: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x7c9010u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7c9014: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7c9014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7c9018: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7c9018u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c901c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7c901cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7c9020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c9020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c9024: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x7c9024u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x958728u));
    // 0x7c9028: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x7C9028u;
    {
        const bool branch_taken_0x7c9028 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9028u;
        // 0x7c902c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9028) {
            ctx->pc = 0x7C9058u;
            goto label_7c9058;
        }
    }
    ctx->pc = 0x7C9030u;
    // 0x7c9030: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7C9030u;
    SET_GPR_U32(ctx, 31, 0x7C9038u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7C9030u, 0x7C9038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9038u;
label_7c9038:
    // 0x7c9038: 0xae110028  sw          $s1, 0x28($s0)
    ctx->pc = 0x7c9038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
    // 0x7c903c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x7c903cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x7c9040: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x7c9040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x7c9044: 0xa2000024  sb          $zero, 0x24($s0)
    ctx->pc = 0x7c9044u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c9048: 0xa2000025  sb          $zero, 0x25($s0)
    ctx->pc = 0x7c9048u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 37), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c904c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x7c904cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x7c9050: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x7c9050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    // 0x7c9054: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x7c9054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_7c9058:
    // 0x7c9058: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x7c9058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7c905c: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x7c905cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x7c9060: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7c9060u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7c9064: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x7c9064u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7c9068: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x7c9068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x7c906c: 0x0  nop
    ctx->pc = 0x7c906cu;
    // NOP
label_7c9070:
    // 0x7c9070: 0xc209bb8  jal         func_826EE0
    ctx->pc = 0x7C9070u;
    SET_GPR_U32(ctx, 31, 0x7C9078u);
    ctx->pc = 0x7C9074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9070u;
    // 0x7c9074: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826EE0u, 0x7C9070u, 0x7C9078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9078u;
label_7c9078:
    // 0x7c9078: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7c9078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7c907c: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x7c907cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7c9080: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C9080u;
    {
        const bool branch_taken_0x7c9080 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9080u;
        // 0x7c9084: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9080) {
            ctx->pc = 0x7C9094u;
            goto label_7c9094;
        }
    }
    ctx->pc = 0x7C9088u;
    // 0x7c9088: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x7c9088u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7c908c: 0x1654fff8  bne         $s2, $s4, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7C908Cu;
    {
        const bool branch_taken_0x7c908c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        if (branch_taken_0x7c908c) {
            ctx->pc = 0x7C9070u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c9070;
        }
    }
    ctx->pc = 0x7C9094u;
label_7c9094:
    // 0x7c9094: 0x26a38718  addiu       $v1, $s5, -0x78E8
    ctx->pc = 0x7c9094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294936344));
    // 0x7c9098: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7c9098u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c909c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7c909cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7c90a0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7c90a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c90a4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7c90a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c90a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7c90a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c90ac: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7c90acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c90b0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7c90b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c90b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c90b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c90b8: 0xa0600025  sb          $zero, 0x25($v1)
    ctx->pc = 0x7c90b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 37), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c90bc: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x7c90bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x7c90c0: 0xa0600024  sb          $zero, 0x24($v1)
    ctx->pc = 0x7c90c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c90c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C90C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C90C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C90C4u;
        // 0x7c90c8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C90C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C90CCu;
    // 0x7c90cc: 0x0  nop
    ctx->pc = 0x7c90ccu;
    // NOP
}
