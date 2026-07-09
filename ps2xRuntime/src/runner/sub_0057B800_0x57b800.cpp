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

// Function: sub_0057B800
// Address: 0x57b800 - 0x57b8b8
void sub_0057B800_0x57b800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057B800_0x57b800");
#endif

    switch (ctx->pc) {
        case 0x57b870u: goto label_57b870;
        case 0x57b878u: goto label_57b878;
        case 0x57b884u: goto label_57b884;
        default: break;
    }

    ctx->pc = 0x57b800u;

    // 0x57b800: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x57b800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x57b804: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x57b804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x57b808: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x57b808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x57b80c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x57b80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x57b810: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x57b810u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x57b814: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x57b814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x57b818: 0x24520558  addiu       $s2, $v0, 0x558
    ctx->pc = 0x57b818u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1368));
    // 0x57b81c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x57b81cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x57b820: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57b820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57b824: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x57b824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x57b828: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x57b828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x57b82c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x57B82Cu;
    {
        const bool branch_taken_0x57b82c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x57B830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B82Cu;
        // 0x57b830: 0x8c850014  lw          $a1, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b82c) {
            ctx->pc = 0x57B83Cu;
            goto label_57b83c;
        }
    }
    ctx->pc = 0x57B834u;
    // 0x57b834: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x57B834u;
    {
        const bool branch_taken_0x57b834 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B834u;
        // 0x57b838: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b834) {
            ctx->pc = 0x57B854u;
            goto label_57b854;
        }
    }
    ctx->pc = 0x57B83Cu;
label_57b83c:
    // 0x57b83c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57b83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57b840: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x57B840u;
    {
        const bool branch_taken_0x57b840 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x57B844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B840u;
        // 0x57b844: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b840) {
            ctx->pc = 0x57B85Cu;
            goto label_57b85c;
        }
    }
    ctx->pc = 0x57B848u;
    // 0x57b848: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x57B848u;
    {
        const bool branch_taken_0x57b848 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x57b848) {
            ctx->pc = 0x57B85Cu;
            goto label_57b85c;
        }
    }
    ctx->pc = 0x57B850u;
    // 0x57b850: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x57b850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
label_57b854:
    // 0x57b854: 0x24520568  addiu       $s2, $v0, 0x568
    ctx->pc = 0x57b854u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1384));
    // 0x57b858: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x57b858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_57b85c:
    // 0x57b85c: 0x1622000e  bne         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x57B85Cu;
    {
        const bool branch_taken_0x57b85c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x57B860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B85Cu;
        // 0x57b860: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b85c) {
            ctx->pc = 0x57B898u;
            goto label_57b898;
        }
    }
    ctx->pc = 0x57B864u;
    // 0x57b864: 0x241303ff  addiu       $s3, $zero, 0x3FF
    ctx->pc = 0x57b864u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x57b868: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57b868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b86c: 0x0  nop
    ctx->pc = 0x57b86cu;
    // NOP
label_57b870:
    // 0x57b870: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x57B870u;
    SET_GPR_U32(ctx, 31, 0x57B878u);
    ctx->pc = 0x57B874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B870u;
    // 0x57b874: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x57B870u, 0x57B878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B878u;
label_57b878:
    // 0x57b878: 0x2428021  addu        $s0, $s2, $v0
    ctx->pc = 0x57b878u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x57b87c: 0xc1ddf5e  jal         func_777D78
    ctx->pc = 0x57B87Cu;
    SET_GPR_U32(ctx, 31, 0x57B884u);
    ctx->pc = 0x57B880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B87Cu;
    // 0x57b880: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x777D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x777D78u, 0x57B87Cu, 0x57B884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B884u;
label_57b884:
    // 0x57b884: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x57B884u;
    {
        const bool branch_taken_0x57b884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57b884) {
            ctx->pc = 0x57B888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57B884u;
            // 0x57b888: 0x92110000  lbu         $s1, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57B88Cu;
            goto label_57b88c;
        }
    }
    ctx->pc = 0x57B88Cu;
label_57b88c:
    // 0x57b88c: 0x5233fff8  beql        $s1, $s3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x57B88Cu;
    {
        const bool branch_taken_0x57b88c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        if (branch_taken_0x57b88c) {
            ctx->pc = 0x57B890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57B88Cu;
            // 0x57b890: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57B870u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57b870;
        }
    }
    ctx->pc = 0x57B894u;
    // 0x57b894: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x57b894u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_57b898:
    // 0x57b898: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x57b898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57b89c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x57b89cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57b8a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x57b8a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57b8a4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x57b8a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57b8a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57b8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57b8ac: 0x3e00008  jr          $ra
    ctx->pc = 0x57B8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57B8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B8ACu;
        // 0x57b8b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57B8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57B8B4u;
    // 0x57b8b4: 0x0  nop
    ctx->pc = 0x57b8b4u;
    // NOP
}
