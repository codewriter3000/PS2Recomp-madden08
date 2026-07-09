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

// Function: sub_006EDA58
// Address: 0x6eda58 - 0x6edb30
void sub_006EDA58_0x6eda58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EDA58_0x6eda58");
#endif

    switch (ctx->pc) {
        case 0x6eda90u: goto label_6eda90;
        case 0x6edaa8u: goto label_6edaa8;
        case 0x6edabcu: goto label_6edabc;
        case 0x6edaf4u: goto label_6edaf4;
        case 0x6edb10u: goto label_6edb10;
        default: break;
    }

    ctx->pc = 0x6eda58u;

    // 0x6eda58: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6eda58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6eda5c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6eda5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6eda60: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6eda60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6eda64: 0x24a5f5e8  addiu       $a1, $a1, -0xA18
    ctx->pc = 0x6eda64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964712));
    // 0x6eda68: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6eda68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6eda6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6eda6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eda70: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6eda70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6eda74: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6eda74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eda78: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6eda78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6eda7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6eda7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eda80: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6eda80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6eda84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6eda84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6eda88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EDA88u;
    SET_GPR_U32(ctx, 31, 0x6EDA90u);
    ctx->pc = 0x6EDA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDA88u;
    // 0x6eda8c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EDA88u, 0x6EDA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDA90u;
label_6eda90:
    // 0x6eda90: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6EDA90u;
    {
        const bool branch_taken_0x6eda90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EDA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDA90u;
        // 0x6eda94: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eda90) {
            ctx->pc = 0x6EDB00u;
            goto label_6edb00;
        }
    }
    ctx->pc = 0x6EDA98u;
    // 0x6eda98: 0x3c13008f  lui         $s3, 0x8F
    ctx->pc = 0x6eda98u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)143 << 16));
    // 0x6eda9c: 0x3c12008f  lui         $s2, 0x8F
    ctx->pc = 0x6eda9cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)143 << 16));
    // 0x6edaa0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6edaa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edaa4: 0x0  nop
    ctx->pc = 0x6edaa4u;
    // NOP
label_6edaa8:
    // 0x6edaa8: 0x2665f640  addiu       $a1, $s3, -0x9C0
    ctx->pc = 0x6edaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294964800));
    // 0x6edaac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6edaacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edab0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6edab0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6edab4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EDAB4u;
    SET_GPR_U32(ctx, 31, 0x6EDABCu);
    ctx->pc = 0x6EDAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDAB4u;
    // 0x6edab8: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EDAB4u, 0x6EDABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDABCu;
label_6edabc:
    // 0x6edabc: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6EDABCu;
    {
        const bool branch_taken_0x6edabc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EDAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDABCu;
        // 0x6edac0: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6edabc) {
            ctx->pc = 0x6EDAFCu;
            goto label_6edafc;
        }
    }
    ctx->pc = 0x6EDAC4u;
    // 0x6edac4: 0x50510004  beql        $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EDAC4u;
    {
        const bool branch_taken_0x6edac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x6edac4) {
            ctx->pc = 0x6EDAC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EDAC4u;
            // 0x6edac8: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EDAD8u;
            goto label_6edad8;
        }
    }
    ctx->pc = 0x6EDACCu;
    // 0x6edacc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6edaccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edad0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6edad0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edad4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x6edad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_6edad8:
    // 0x6edad8: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6edad8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6edadc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x6edadcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6edae0: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x6edae0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6edae4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6edae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edae8: 0x2645f670  addiu       $a1, $s2, -0x990
    ctx->pc = 0x6edae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294964848));
    // 0x6edaec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EDAECu;
    SET_GPR_U32(ctx, 31, 0x6EDAF4u);
    ctx->pc = 0x6EDAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDAECu;
    // 0x6edaf0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EDAECu, 0x6EDAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDAF4u;
label_6edaf4:
    // 0x6edaf4: 0x1040ffec  beqz        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6EDAF4u;
    {
        const bool branch_taken_0x6edaf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EDAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDAF4u;
        // 0x6edaf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6edaf4) {
            ctx->pc = 0x6EDAA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6edaa8;
        }
    }
    ctx->pc = 0x6EDAFCu;
label_6edafc:
    // 0x6edafc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6edafcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6edb00:
    // 0x6edb00: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EDB00u;
    {
        const bool branch_taken_0x6edb00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EDB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDB00u;
        // 0x6edb04: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6edb00) {
            ctx->pc = 0x6EDB14u;
            goto label_6edb14;
        }
    }
    ctx->pc = 0x6EDB08u;
    // 0x6edb08: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6EDB08u;
    SET_GPR_U32(ctx, 31, 0x6EDB10u);
    ctx->pc = 0x6EDB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDB08u;
    // 0x6edb0c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6EDB08u, 0x6EDB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDB10u;
label_6edb10:
    // 0x6edb10: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6edb10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6edb14:
    // 0x6edb14: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6edb14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6edb18: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6edb18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6edb1c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6edb1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6edb20: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6edb20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6edb24: 0x3e00008  jr          $ra
    ctx->pc = 0x6EDB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EDB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDB24u;
        // 0x6edb28: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EDB24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EDB2Cu;
    // 0x6edb2c: 0x0  nop
    ctx->pc = 0x6edb2cu;
    // NOP
}
