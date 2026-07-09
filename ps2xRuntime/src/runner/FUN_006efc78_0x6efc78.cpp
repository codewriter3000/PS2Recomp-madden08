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

// Function: FUN_006efc78
// Address: 0x6efc78 - 0x6efce8
void FUN_006efc78_0x6efc78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006efc78_0x6efc78");
#endif

    switch (ctx->pc) {
        case 0x6efc98u: goto label_6efc98;
        case 0x6efcb8u: goto label_6efcb8;
        default: break;
    }

    ctx->pc = 0x6efc78u;

    // 0x6efc78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6efc78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6efc7c: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x6efc7cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x6efc80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6efc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6efc84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6efc84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efc88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6efc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6efc8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6efc8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6efc90: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6EFC90u;
    SET_GPR_U32(ctx, 31, 0x6EFC98u);
    ctx->pc = 0x6EFC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFC90u;
    // 0x6efc94: 0x58e03  sra         $s1, $a1, 24 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 5), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6EFC90u, 0x6EFC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFC98u;
label_6efc98:
    // 0x6efc98: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x6EFC98u;
    {
        const bool branch_taken_0x6efc98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6efc98) {
            ctx->pc = 0x6EFC9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EFC98u;
            // 0x6efc9c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EFCD8u;
            goto label_6efcd8;
        }
    }
    ctx->pc = 0x6EFCA0u;
    // 0x6efca0: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x6efca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6efca4: 0x8062ffff  lb          $v0, -0x1($v1)
    ctx->pc = 0x6efca4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294967295)));
    // 0x6efca8: 0x5451000b  bnel        $v0, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x6EFCA8u;
    {
        const bool branch_taken_0x6efca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x6efca8) {
            ctx->pc = 0x6EFCACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EFCA8u;
            // 0x6efcac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EFCD8u;
            goto label_6efcd8;
        }
    }
    ctx->pc = 0x6EFCB0u;
    // 0x6efcb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6efcb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efcb4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6efcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_6efcb8:
    // 0x6efcb8: 0x10640006  beq         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6EFCB8u;
    {
        const bool branch_taken_0x6efcb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6EFCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFCB8u;
        // 0x6efcbc: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6efcb8) {
            ctx->pc = 0x6EFCD4u;
            goto label_6efcd4;
        }
    }
    ctx->pc = 0x6EFCC0u;
    // 0x6efcc0: 0x8062ffff  lb          $v0, -0x1($v1)
    ctx->pc = 0x6efcc0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294967295)));
    // 0x6efcc4: 0x0  nop
    ctx->pc = 0x6efcc4u;
    // NOP
    // 0x6efcc8: 0x0  nop
    ctx->pc = 0x6efcc8u;
    // NOP
    // 0x6efccc: 0x5051fffa  beql        $v0, $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6EFCCCu;
    {
        const bool branch_taken_0x6efccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x6efccc) {
            ctx->pc = 0x6EFCD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EFCCCu;
            // 0x6efcd0: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EFCB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6efcb8;
        }
    }
    ctx->pc = 0x6EFCD4u;
label_6efcd4:
    // 0x6efcd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6efcd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6efcd8:
    // 0x6efcd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6efcd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6efcdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6efcdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6efce0: 0x3e00008  jr          $ra
    ctx->pc = 0x6EFCE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EFCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFCE0u;
        // 0x6efce4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EFCE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EFCE8u;
}
