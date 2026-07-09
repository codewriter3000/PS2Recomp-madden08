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

// Function: FUN_0052b808
// Address: 0x52b808 - 0x52b8ac
void FUN_0052b808_0x52b808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052b808_0x52b808");
#endif

    switch (ctx->pc) {
        case 0x52b838u: goto label_52b838;
        case 0x52b854u: goto label_52b854;
        case 0x52b860u: goto label_52b860;
        case 0x52b874u: goto label_52b874;
        default: break;
    }

    ctx->pc = 0x52b808u;

    // 0x52b808: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x52b808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x52b80c: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x52b80cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52b810: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x52b810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x52b814: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x52b814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x52b818: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52b818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b81c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x52b81cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b820: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x52b820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x52b824: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x52b824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x52b828: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52b828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b82c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52b82cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52b830: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x52B830u;
    SET_GPR_U32(ctx, 31, 0x52B838u);
    ctx->pc = 0x52B834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B830u;
    // 0x52b834: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x52B830u, 0x52B838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B838u;
label_52b838:
    // 0x52b838: 0x2631001c  addiu       $s1, $s1, 0x1C
    ctx->pc = 0x52b838u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x52b83c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x52b83cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x52b840: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52b840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b844: 0x26120008  addiu       $s2, $s0, 0x8
    ctx->pc = 0x52b844u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x52b848: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x52b848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x52b84c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x52B84Cu;
    SET_GPR_U32(ctx, 31, 0x52B854u);
    ctx->pc = 0x52B850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B84Cu;
    // 0x52b850: 0x26310100  addiu       $s1, $s1, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x52B84Cu, 0x52B854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B854u;
label_52b854:
    // 0x52b854: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x52b854u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x52b858: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x52b858u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x52b85c: 0x0  nop
    ctx->pc = 0x52b85cu;
    // NOP
label_52b860:
    // 0x52b860: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x52b860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x52b864: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52b864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b868: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x52b868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x52b86c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x52B86Cu;
    SET_GPR_U32(ctx, 31, 0x52B874u);
    ctx->pc = 0x52B870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B86Cu;
    // 0x52b870: 0x2631002c  addiu       $s1, $s1, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x52B86Cu, 0x52B874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B874u;
label_52b874:
    // 0x52b874: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x52b874u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x52b878: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x52b878u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b87c: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x52b87cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x52b880: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x52b880u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x52b884: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x52B884u;
    {
        const bool branch_taken_0x52b884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52B888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B884u;
        // 0x52b888: 0x2138021  addu        $s0, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b884) {
            ctx->pc = 0x52B860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_52b860;
        }
    }
    ctx->pc = 0x52B88Cu;
    // 0x52b88c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x52b88cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52b890: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x52b890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52b894: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x52b894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52b898: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x52b898u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52b89c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x52b89cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52b8a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52b8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52b8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x52B8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52B8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B8A4u;
        // 0x52b8a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52B8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52B8ACu;
}
