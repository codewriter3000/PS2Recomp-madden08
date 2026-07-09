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

// Function: FUN_006eba98
// Address: 0x6eba98 - 0x6ebb10
void FUN_006eba98_0x6eba98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006eba98_0x6eba98");
#endif

    switch (ctx->pc) {
        case 0x6ebab4u: goto label_6ebab4;
        case 0x6ebabcu: goto label_6ebabc;
        case 0x6ebaccu: goto label_6ebacc;
        case 0x6ebad4u: goto label_6ebad4;
        case 0x6ebae4u: goto label_6ebae4;
        default: break;
    }

    ctx->pc = 0x6eba98u;

    // 0x6eba98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6eba98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6eba9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6eba9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6ebaa0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6ebaa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ebaa4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6ebaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6ebaa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ebaa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ebaac: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6EBAACu;
    SET_GPR_U32(ctx, 31, 0x6EBAB4u);
    ctx->pc = 0x6EBAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBAACu;
    // 0x6ebab0: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6EBAACu, 0x6EBAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBAB4u;
label_6ebab4:
    // 0x6ebab4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6EBAB4u;
    SET_GPR_U32(ctx, 31, 0x6EBABCu);
    ctx->pc = 0x6EBAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBAB4u;
    // 0x6ebab8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6EBAB4u, 0x6EBABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBABCu;
label_6ebabc:
    // 0x6ebabc: 0x14500007  bne         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6EBABCu;
    {
        const bool branch_taken_0x6ebabc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x6ebabc) {
            ctx->pc = 0x6EBADCu;
            goto label_6ebadc;
        }
    }
    ctx->pc = 0x6EBAC4u;
    // 0x6ebac4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6EBAC4u;
    SET_GPR_U32(ctx, 31, 0x6EBACCu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6EBAC4u, 0x6EBACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBACCu;
label_6ebacc:
    // 0x6ebacc: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6EBACCu;
    SET_GPR_U32(ctx, 31, 0x6EBAD4u);
    ctx->pc = 0x6EBAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBACCu;
    // 0x6ebad0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6EBACCu, 0x6EBAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBAD4u;
label_6ebad4:
    // 0x6ebad4: 0x10500009  beq         $v0, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6EBAD4u;
    {
        const bool branch_taken_0x6ebad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x6EBAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBAD4u;
        // 0x6ebad8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebad4) {
            ctx->pc = 0x6EBAFCu;
            goto label_6ebafc;
        }
    }
    ctx->pc = 0x6EBADCu;
label_6ebadc:
    // 0x6ebadc: 0xc151478  jal         func_5451E0
    ctx->pc = 0x6EBADCu;
    SET_GPR_U32(ctx, 31, 0x6EBAE4u);
    ctx->pc = 0x6EBAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EBADCu;
    // 0x6ebae0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x6EBADCu, 0x6EBAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EBAE4u;
label_6ebae4:
    // 0x6ebae4: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6EBAE4u;
    {
        const bool branch_taken_0x6ebae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x6EBAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBAE4u;
        // 0x6ebae8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebae4) {
            ctx->pc = 0x6EBAFCu;
            goto label_6ebafc;
        }
    }
    ctx->pc = 0x6EBAECu;
    // 0x6ebaec: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x6ebaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6ebaf0: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6EBAF0u;
    {
        const bool branch_taken_0x6ebaf0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6EBAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBAF0u;
        // 0x6ebaf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ebaf0) {
            ctx->pc = 0x6EBAFCu;
            goto label_6ebafc;
        }
    }
    ctx->pc = 0x6EBAF8u;
    // 0x6ebaf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ebaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ebafc:
    // 0x6ebafc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6ebafcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ebb00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6ebb00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ebb04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ebb04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ebb08: 0x3e00008  jr          $ra
    ctx->pc = 0x6EBB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EBB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EBB08u;
        // 0x6ebb0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EBB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EBB10u;
}
