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

// Function: sub_001E7A70
// Address: 0x1e7a70 - 0x1e7b30
void sub_001E7A70_0x1e7a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E7A70_0x1e7a70");
#endif

    switch (ctx->pc) {
        case 0x1e7aa8u: goto label_1e7aa8;
        case 0x1e7ab8u: goto label_1e7ab8;
        case 0x1e7ac8u: goto label_1e7ac8;
        case 0x1e7af8u: goto label_1e7af8;
        case 0x1e7b0cu: goto label_1e7b0c;
        default: break;
    }

    ctx->pc = 0x1e7a70u;

    // 0x1e7a70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e7a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1e7a74: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1e7a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e7a78: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1e7a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1e7a7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e7a7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7a80: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x1e7a80u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x1e7a84: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e7a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e7a88: 0x26100128  addiu       $s0, $s0, 0x128
    ctx->pc = 0x1e7a88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 296));
    // 0x1e7a8c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x1e7a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x1e7a90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e7a90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7a94: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1e7a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1e7a98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e7a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e7a9c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1e7a9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e7aa0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1E7AA0u;
    SET_GPR_U32(ctx, 31, 0x1E7AA8u);
    ctx->pc = 0x1E7AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7AA0u;
    // 0x1e7aa4: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1E7AA0u, 0x1E7AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7AA8u;
label_1e7aa8:
    // 0x1e7aa8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e7aa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7aac: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x1e7aacu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x1e7ab0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1e7ab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7ab4: 0x0  nop
    ctx->pc = 0x1e7ab4u;
    // NOP
label_1e7ab8:
    // 0x1e7ab8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1e7ab8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7abc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7ac0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E7AC0u;
    SET_GPR_U32(ctx, 31, 0x1E7AC8u);
    ctx->pc = 0x1E7AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7AC0u;
    // 0x1e7ac4: 0x2665bae8  addiu       $a1, $s3, -0x4518 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294949608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E7AC0u, 0x1E7AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7AC8u;
label_1e7ac8:
    // 0x1e7ac8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1e7ac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1e7acc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e7accu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7ad0: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x1e7ad0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e7ad4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E7AD4u;
    {
        const bool branch_taken_0x1e7ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7AD4u;
        // 0x1e7ad8: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7ad4) {
            ctx->pc = 0x1E7AE4u;
            goto label_1e7ae4;
        }
    }
    ctx->pc = 0x1E7ADCu;
    // 0x1e7adc: 0x1220fff6  beqz        $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1E7ADCu;
    {
        const bool branch_taken_0x1e7adc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7ADCu;
        // 0x1e7ae0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7adc) {
            ctx->pc = 0x1E7AB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e7ab8;
        }
    }
    ctx->pc = 0x1E7AE4u;
label_1e7ae4:
    // 0x1e7ae4: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E7AE4u;
    {
        const bool branch_taken_0x1e7ae4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7AE4u;
        // 0x1e7ae8: 0x3c054d46  lui         $a1, 0x4D46 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19782 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7ae4) {
            ctx->pc = 0x1E7B00u;
            goto label_1e7b00;
        }
    }
    ctx->pc = 0x1E7AECu;
    // 0x1e7aec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7af0: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1E7AF0u;
    SET_GPR_U32(ctx, 31, 0x1E7AF8u);
    ctx->pc = 0x1E7AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7AF0u;
    // 0x1e7af4: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1E7AF0u, 0x1E7AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7AF8u;
label_1e7af8:
    // 0x1e7af8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E7AF8u;
    {
        const bool branch_taken_0x1e7af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7AF8u;
        // 0x1e7afc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7af8) {
            ctx->pc = 0x1E7B0Cu;
            goto label_1e7b0c;
        }
    }
    ctx->pc = 0x1E7B00u;
label_1e7b00:
    // 0x1e7b00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7b04: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1E7B04u;
    SET_GPR_U32(ctx, 31, 0x1E7B0Cu);
    ctx->pc = 0x1E7B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7B04u;
    // 0x1e7b08: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1E7B04u, 0x1E7B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7B0Cu;
label_1e7b0c:
    // 0x1e7b0c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1e7b0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7b10: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1e7b10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e7b14: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1e7b14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e7b18: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e7b18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e7b1c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x1e7b1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7b20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e7b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e7b24: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7B24u;
        // 0x1e7b28: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7B2Cu;
    // 0x1e7b2c: 0x0  nop
    ctx->pc = 0x1e7b2cu;
    // NOP
}
