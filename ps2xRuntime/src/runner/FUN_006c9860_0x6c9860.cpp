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

// Function: FUN_006c9860
// Address: 0x6c9860 - 0x6c9910
void FUN_006c9860_0x6c9860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c9860_0x6c9860");
#endif

    switch (ctx->pc) {
        case 0x6c9884u: goto label_6c9884;
        case 0x6c98b8u: goto label_6c98b8;
        case 0x6c98d0u: goto label_6c98d0;
        case 0x6c98f4u: goto label_6c98f4;
        default: break;
    }

    ctx->pc = 0x6c9860u;

    // 0x6c9860: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6c9860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6c9864: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6c9864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6c9868: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6c9868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c986c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6c986cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6c9870: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6c9870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6c9874: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6c9874u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9878: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6c9878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6c987c: 0xc1b13f4  jal         func_6C4FD0
    ctx->pc = 0x6C987Cu;
    SET_GPR_U32(ctx, 31, 0x6C9884u);
    ctx->pc = 0x6C9880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C987Cu;
    // 0x6c9880: 0x3c12008e  lui         $s2, 0x8E (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)142 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4FD0u, 0x6C987Cu, 0x6C9884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C9884u;
label_6c9884:
    // 0x6c9884: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6c9884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6c9888: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c9888u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c988c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6c988cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6c9890: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6c9890u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c9894: 0x24a56ff8  addiu       $a1, $a1, 0x6FF8
    ctx->pc = 0x6c9894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28664));
    // 0x6c9898: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6c9898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6c989c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6c989cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6c98a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c98a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c98a4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6c98a4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6c98a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6c98a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c98ac: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x6c98acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x6c98b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C98B0u;
    SET_GPR_U32(ctx, 31, 0x6C98B8u);
    ctx->pc = 0x6C98B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C98B0u;
    // 0x6c98b4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C98B0u, 0x6C98B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C98B8u;
label_6c98b8:
    // 0x6c98b8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6C98B8u;
    {
        const bool branch_taken_0x6c98b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C98BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C98B8u;
        // 0x6c98bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c98b8) {
            ctx->pc = 0x6C98E0u;
            goto label_6c98e0;
        }
    }
    ctx->pc = 0x6C98C0u;
    // 0x6c98c0: 0x26457750  addiu       $a1, $s2, 0x7750
    ctx->pc = 0x6c98c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 30544));
    // 0x6c98c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6c98c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c98c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C98C8u;
    SET_GPR_U32(ctx, 31, 0x6C98D0u);
    ctx->pc = 0x6C98CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C98C8u;
    // 0x6c98cc: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C98C8u, 0x6C98D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C98D0u;
label_6c98d0:
    // 0x6c98d0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x6c98d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c98d4: 0x1070fff8  beq         $v1, $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6C98D4u;
    {
        const bool branch_taken_0x6c98d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x6c98d4) {
            ctx->pc = 0x6C98B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c98b8;
        }
    }
    ctx->pc = 0x6C98DCu;
    // 0x6c98dc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6c98dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c98e0:
    // 0x6c98e0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6c98e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c98e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C98E4u;
    {
        const bool branch_taken_0x6c98e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C98E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C98E4u;
        // 0x6c98e8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c98e4) {
            ctx->pc = 0x6C98F8u;
            goto label_6c98f8;
        }
    }
    ctx->pc = 0x6C98ECu;
    // 0x6c98ec: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6C98ECu;
    SET_GPR_U32(ctx, 31, 0x6C98F4u);
    ctx->pc = 0x6C98F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C98ECu;
    // 0x6c98f0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6C98ECu, 0x6C98F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C98F4u;
label_6c98f4:
    // 0x6c98f4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6c98f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6c98f8:
    // 0x6c98f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6c98f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c98fc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6c98fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c9900: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6c9900u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c9904: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6c9904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c9908: 0x3e00008  jr          $ra
    ctx->pc = 0x6C9908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C9908u;
        // 0x6c990c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C9908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C9910u;
}
