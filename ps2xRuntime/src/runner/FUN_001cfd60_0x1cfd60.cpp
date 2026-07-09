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

// Function: FUN_001cfd60
// Address: 0x1cfd60 - 0x1cfe00
void FUN_001cfd60_0x1cfd60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001cfd60_0x1cfd60");
#endif

    switch (ctx->pc) {
        case 0x1cfd84u: goto label_1cfd84;
        case 0x1cfda4u: goto label_1cfda4;
        case 0x1cfdd4u: goto label_1cfdd4;
        case 0x1cfde8u: goto label_1cfde8;
        default: break;
    }

    ctx->pc = 0x1cfd60u;

    // 0x1cfd60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cfd60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cfd64: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1cfd64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1cfd68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1cfd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1cfd6c: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x1cfd6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x1cfd70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1cfd70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfd74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cfd74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cfd78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cfd78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfd7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CFD7Cu;
    SET_GPR_U32(ctx, 31, 0x1CFD84u);
    ctx->pc = 0x1CFD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFD7Cu;
    // 0x1cfd80: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CFD7Cu, 0x1CFD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFD84u;
label_1cfd84:
    // 0x1cfd84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cfd84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfd88: 0x14800018  bnez        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1CFD88u;
    {
        const bool branch_taken_0x1cfd88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFD88u;
        // 0x1cfd8c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfd88) {
            ctx->pc = 0x1CFDECu;
            goto label_1cfdec;
        }
    }
    ctx->pc = 0x1CFD90u;
    // 0x1cfd90: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cfd90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cfd94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cfd94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfd98: 0x24a52fa8  addiu       $a1, $a1, 0x2FA8
    ctx->pc = 0x1cfd98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12200));
    // 0x1cfd9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CFD9Cu;
    SET_GPR_U32(ctx, 31, 0x1CFDA4u);
    ctx->pc = 0x1CFDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFD9Cu;
    // 0x1cfda0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CFD9Cu, 0x1CFDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFDA4u;
label_1cfda4:
    // 0x1cfda4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cfda4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfda8: 0x54800011  bnel        $a0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1CFDA8u;
    {
        const bool branch_taken_0x1cfda8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cfda8) {
            ctx->pc = 0x1CFDACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CFDA8u;
            // 0x1cfdac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CFDF0u;
            goto label_1cfdf0;
        }
    }
    ctx->pc = 0x1CFDB0u;
    // 0x1cfdb0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1cfdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cfdb4: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1cfdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1cfdb8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CFDB8u;
    {
        const bool branch_taken_0x1cfdb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CFDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFDB8u;
        // 0x1cfdbc: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfdb8) {
            ctx->pc = 0x1CFDD8u;
            goto label_1cfdd8;
        }
    }
    ctx->pc = 0x1CFDC0u;
    // 0x1cfdc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cfdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cfdc4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CFDC4u;
    {
        const bool branch_taken_0x1cfdc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cfdc4) {
            ctx->pc = 0x1CFDD8u;
            goto label_1cfdd8;
        }
    }
    ctx->pc = 0x1CFDCCu;
    // 0x1cfdcc: 0xc0737da  jal         func_1CDF68
    ctx->pc = 0x1CFDCCu;
    SET_GPR_U32(ctx, 31, 0x1CFDD4u);
    ctx->pc = 0x1CFDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CFDCCu;
    // 0x1cfdd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDF68u, 0x1CFDCCu, 0x1CFDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFDD4u;
label_1cfdd4:
    // 0x1cfdd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cfdd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cfdd8:
    // 0x1cfdd8: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CFDD8u;
    {
        const bool branch_taken_0x1cfdd8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CFDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFDD8u;
        // 0x1cfddc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cfdd8) {
            ctx->pc = 0x1CFDF0u;
            goto label_1cfdf0;
        }
    }
    ctx->pc = 0x1CFDE0u;
    // 0x1cfde0: 0xc073a76  jal         func_1CE9D8
    ctx->pc = 0x1CFDE0u;
    SET_GPR_U32(ctx, 31, 0x1CFDE8u);
    ctx->pc = 0x1CE9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE9D8u, 0x1CFDE0u, 0x1CFDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CFDE8u;
label_1cfde8:
    // 0x1cfde8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cfde8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cfdec:
    // 0x1cfdec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1cfdecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1cfdf0:
    // 0x1cfdf0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1cfdf0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cfdf4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cfdf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cfdf8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CFDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CFDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CFDF8u;
        // 0x1cfdfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CFDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CFE00u;
}
