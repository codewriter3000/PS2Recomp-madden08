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

// Function: FUN_0021ab50
// Address: 0x21ab50 - 0x21ac08
void FUN_0021ab50_0x21ab50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021ab50_0x21ab50");
#endif

    switch (ctx->pc) {
        case 0x21ab8cu: goto label_21ab8c;
        case 0x21abacu: goto label_21abac;
        case 0x21abccu: goto label_21abcc;
        case 0x21abecu: goto label_21abec;
        default: break;
    }

    ctx->pc = 0x21ab50u;

    // 0x21ab50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x21ab50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x21ab54: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x21ab54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x21ab58: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x21ab58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x21ab5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21ab5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ab60: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x21ab60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x21ab64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21ab64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ab68: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x21ab68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x21ab6c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x21ab6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ab70: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21ab70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21ab74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21ab74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21ab78: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x21ab78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ab7c: 0x24a5f498  addiu       $a1, $a1, -0xB68
    ctx->pc = 0x21ab7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964376));
    // 0x21ab80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21ab80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ab84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21AB84u;
    SET_GPR_U32(ctx, 31, 0x21AB8Cu);
    ctx->pc = 0x21AB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AB84u;
    // 0x21ab88: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21AB84u, 0x21AB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AB8Cu;
label_21ab8c:
    // 0x21ab8c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x21ab8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x21ab90: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x21AB90u;
    {
        const bool branch_taken_0x21ab90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AB90u;
        // 0x21ab94: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ab90) {
            ctx->pc = 0x21ABECu;
            goto label_21abec;
        }
    }
    ctx->pc = 0x21AB98u;
    // 0x21ab98: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x21ab98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ab9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21ab9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aba0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21aba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aba4: 0xc0741b2  jal         func_1D06C8
    ctx->pc = 0x21ABA4u;
    SET_GPR_U32(ctx, 31, 0x21ABACu);
    ctx->pc = 0x21ABA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ABA4u;
    // 0x21aba8: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D06C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D06C8u, 0x21ABA4u, 0x21ABACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ABACu;
label_21abac:
    // 0x21abac: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x21ABACu;
    {
        const bool branch_taken_0x21abac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21abac) {
            ctx->pc = 0x21ABB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21ABACu;
            // 0x21abb0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21ABF0u;
            goto label_21abf0;
        }
    }
    ctx->pc = 0x21ABB4u;
    // 0x21abb4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x21abb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21abb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21abb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21abbc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21abbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21abc0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x21abc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21abc4: 0xc06a3ae  jal         func_1A8EB8
    ctx->pc = 0x21ABC4u;
    SET_GPR_U32(ctx, 31, 0x21ABCCu);
    ctx->pc = 0x21ABC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ABC4u;
    // 0x21abc8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8EB8u, 0x21ABC4u, 0x21ABCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ABCCu;
label_21abcc:
    // 0x21abcc: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x21ABCCu;
    {
        const bool branch_taken_0x21abcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21abcc) {
            ctx->pc = 0x21ABD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21ABCCu;
            // 0x21abd0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21ABF0u;
            goto label_21abf0;
        }
    }
    ctx->pc = 0x21ABD4u;
    // 0x21abd4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x21abd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21abd8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21abd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21abdc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21abdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21abe0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x21abe0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21abe4: 0xc083e6e  jal         func_20F9B8
    ctx->pc = 0x21ABE4u;
    SET_GPR_U32(ctx, 31, 0x21ABECu);
    ctx->pc = 0x21ABE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ABE4u;
    // 0x21abe8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F9B8u, 0x21ABE4u, 0x21ABECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ABECu;
label_21abec:
    // 0x21abec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x21abecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_21abf0:
    // 0x21abf0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x21abf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21abf4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x21abf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21abf8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x21abf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21abfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21abfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ac00: 0x3e00008  jr          $ra
    ctx->pc = 0x21AC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21AC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AC00u;
        // 0x21ac04: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21AC00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21AC08u;
}
