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

// Function: FUN_0053eae8
// Address: 0x53eae8 - 0x53eb80
void FUN_0053eae8_0x53eae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053eae8_0x53eae8");
#endif

    switch (ctx->pc) {
        case 0x53eb18u: goto label_53eb18;
        case 0x53eb34u: goto label_53eb34;
        case 0x53eb48u: goto label_53eb48;
        case 0x53eb58u: goto label_53eb58;
        default: break;
    }

    ctx->pc = 0x53eae8u;

    // 0x53eae8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x53eae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x53eaec: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53eaecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53eaf0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x53eaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x53eaf4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x53eaf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x53eaf8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x53eaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x53eafc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53eafcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53eb00: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x53eb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x53eb04: 0x9452000c  lhu         $s2, 0xC($v0)
    ctx->pc = 0x53eb04u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x53eb08: 0x12400016  beqz        $s2, . + 4 + (0x16 << 2)
    ctx->pc = 0x53EB08u;
    {
        const bool branch_taken_0x53eb08 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x53EB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EB08u;
        // 0x53eb0c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53eb08) {
            ctx->pc = 0x53EB64u;
            goto label_53eb64;
        }
    }
    ctx->pc = 0x53EB10u;
    // 0x53eb10: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x53eb10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53eb14: 0x8f828e24  lw          $v0, -0x71DC($gp)
    ctx->pc = 0x53eb14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
label_53eb18:
    // 0x53eb18: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x53eb18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x53eb1c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x53eb1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x53eb20: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x53eb20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x53eb24: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x53eb24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x53eb28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53eb28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53eb2c: 0xc14e492  jal         func_539248
    ctx->pc = 0x53EB2Cu;
    SET_GPR_U32(ctx, 31, 0x53EB34u);
    ctx->pc = 0x53EB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EB2Cu;
    // 0x53eb30: 0x2605006c  addiu       $a1, $s0, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539248u, 0x53EB2Cu, 0x53EB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EB34u;
label_53eb34:
    // 0x53eb34: 0x267314f0  addiu       $s3, $s3, 0x14F0
    ctx->pc = 0x53eb34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 5360));
    // 0x53eb38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53eb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53eb3c: 0x260500c8  addiu       $a1, $s0, 0xC8
    ctx->pc = 0x53eb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 200));
    // 0x53eb40: 0xc14e492  jal         func_539248
    ctx->pc = 0x53EB40u;
    SET_GPR_U32(ctx, 31, 0x53EB48u);
    ctx->pc = 0x53EB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EB40u;
    // 0x53eb44: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539248u, 0x53EB40u, 0x53EB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EB48u;
label_53eb48:
    // 0x53eb48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53eb48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53eb4c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x53eb4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x53eb50: 0xc14e492  jal         func_539248
    ctx->pc = 0x53EB50u;
    SET_GPR_U32(ctx, 31, 0x53EB58u);
    ctx->pc = 0x53EB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53EB50u;
    // 0x53eb54: 0x24850010  addiu       $a1, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539248u, 0x53EB50u, 0x53EB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53EB58u;
label_53eb58:
    // 0x53eb58: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x53eb58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x53eb5c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x53EB5Cu;
    {
        const bool branch_taken_0x53eb5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53EB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EB5Cu;
        // 0x53eb60: 0x8f828e24  lw          $v0, -0x71DC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53eb5c) {
            ctx->pc = 0x53EB18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53eb18;
        }
    }
    ctx->pc = 0x53EB64u;
label_53eb64:
    // 0x53eb64: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x53eb64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53eb68: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x53eb68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53eb6c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x53eb6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53eb70: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x53eb70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53eb74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53eb74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53eb78: 0x3e00008  jr          $ra
    ctx->pc = 0x53EB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53EB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53EB78u;
        // 0x53eb7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53EB78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53EB80u;
}
