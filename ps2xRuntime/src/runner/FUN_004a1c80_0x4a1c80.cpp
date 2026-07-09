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

// Function: FUN_004a1c80
// Address: 0x4a1c80 - 0x4a1d20
void FUN_004a1c80_0x4a1c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a1c80_0x4a1c80");
#endif

    switch (ctx->pc) {
        case 0x4a1cc8u: goto label_4a1cc8;
        case 0x4a1cd0u: goto label_4a1cd0;
        case 0x4a1ce0u: goto label_4a1ce0;
        case 0x4a1cfcu: goto label_4a1cfc;
        default: break;
    }

    ctx->pc = 0x4a1c80u;

    // 0x4a1c80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4a1c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4a1c84: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4a1c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4a1c88: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4a1c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4a1c8c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4a1c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4a1c90: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x4a1c90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x4a1c94: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4a1c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4a1c98: 0x8e039f90  lw          $v1, -0x6070($s0)
    ctx->pc = 0x4a1c98u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x859F90u));
    // 0x4a1c9c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4a1c9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1ca0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4a1ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4a1ca4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4a1ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4a1ca8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4a1ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4a1cac: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4A1CACu;
    {
        const bool branch_taken_0x4a1cac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A1CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1CACu;
        // 0x4a1cb0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1cac) {
            ctx->pc = 0x4A1CECu;
            goto label_4a1cec;
        }
    }
    ctx->pc = 0x4A1CB4u;
    // 0x4a1cb4: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x4a1cb4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x4a1cb8: 0x26119f90  addiu       $s1, $s0, -0x6070
    ctx->pc = 0x4a1cb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942608));
    // 0x4a1cbc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4a1cbcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a1cc0: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x4a1cc0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x4a1cc4: 0x0  nop
    ctx->pc = 0x4a1cc4u;
    // NOP
label_4a1cc8:
    // 0x4a1cc8: 0xc1ea0ee  jal         func_7A83B8
    ctx->pc = 0x4A1CC8u;
    SET_GPR_U32(ctx, 31, 0x4A1CD0u);
    ctx->pc = 0x4A1CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1CC8u;
    // 0x4a1ccc: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A83B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A83B8u, 0x4A1CC8u, 0x4A1CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1CD0u;
label_4a1cd0:
    // 0x4a1cd0: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x4a1cd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x4a1cd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a1cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a1cd8: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x4A1CD8u;
    SET_GPR_U32(ctx, 31, 0x4A1CE0u);
    ctx->pc = 0x4A1CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1CD8u;
    // 0x4a1cdc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x4A1CD8u, 0x4A1CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1CE0u;
label_4a1ce0:
    // 0x4a1ce0: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x4a1ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4a1ce4: 0x1472fff8  bne         $v1, $s2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x4A1CE4u;
    {
        const bool branch_taken_0x4a1ce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x4A1CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1CE4u;
        // 0x4a1ce8: 0x282980a  movz        $s3, $s4, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1ce4) {
            ctx->pc = 0x4A1CC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a1cc8;
        }
    }
    ctx->pc = 0x4A1CECu;
label_4a1cec:
    // 0x4a1cec: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A1CECu;
    {
        const bool branch_taken_0x4a1cec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1CECu;
        // 0x4a1cf0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1cec) {
            ctx->pc = 0x4A1D00u;
            goto label_4a1d00;
        }
    }
    ctx->pc = 0x4A1CF4u;
    // 0x4a1cf4: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x4A1CF4u;
    SET_GPR_U32(ctx, 31, 0x4A1CFCu);
    ctx->pc = 0x4A1CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1CF4u;
    // 0x4a1cf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x4A1CF4u, 0x4A1CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1CFCu;
label_4a1cfc:
    // 0x4a1cfc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4a1cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4a1d00:
    // 0x4a1d00: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4a1d00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a1d04: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4a1d04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a1d08: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4a1d08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a1d0c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4a1d0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a1d10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a1d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a1d14: 0xa3808af9  sb          $zero, -0x7507($gp)
    ctx->pc = 0x4a1d14u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937337), (uint8_t)GPR_U32(ctx, 0));
    // 0x4a1d18: 0x3e00008  jr          $ra
    ctx->pc = 0x4A1D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A1D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1D18u;
        // 0x4a1d1c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A1D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A1D20u;
}
