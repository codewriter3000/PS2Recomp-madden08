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

// Function: FUN_0037edd8
// Address: 0x37edd8 - 0x37ee68
void FUN_0037edd8_0x37edd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037edd8_0x37edd8");
#endif

    switch (ctx->pc) {
        case 0x37ee10u: goto label_37ee10;
        case 0x37ee18u: goto label_37ee18;
        case 0x37ee28u: goto label_37ee28;
        default: break;
    }

    ctx->pc = 0x37edd8u;

    // 0x37edd8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x37edd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x37eddc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x37eddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x37ede0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x37ede0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x37ede4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x37ede4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ede8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x37ede8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x37edec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x37edecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37edf0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x37edf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x37edf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37edf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37edf8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x37edf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x37edfc: 0x8e720044  lw          $s2, 0x44($s3)
    ctx->pc = 0x37edfcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    // 0x37ee00: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x37EE00u;
    {
        const bool branch_taken_0x37ee00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x37EE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EE00u;
        // 0x37ee04: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ee00) {
            ctx->pc = 0x37EE44u;
            goto label_37ee44;
        }
    }
    ctx->pc = 0x37EE08u;
    // 0x37ee08: 0x26640038  addiu       $a0, $s3, 0x38
    ctx->pc = 0x37ee08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
    // 0x37ee0c: 0x0  nop
    ctx->pc = 0x37ee0cu;
    // NOP
label_37ee10:
    // 0x37ee10: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x37EE10u;
    SET_GPR_U32(ctx, 31, 0x37EE18u);
    ctx->pc = 0x37EE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EE10u;
    // 0x37ee14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x37EE10u, 0x37EE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EE18u;
label_37ee18:
    // 0x37ee18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x37ee18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ee1c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x37ee1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ee20: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x37EE20u;
    SET_GPR_U32(ctx, 31, 0x37EE28u);
    ctx->pc = 0x37EE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EE20u;
    // 0x37ee24: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x37EE20u, 0x37EE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EE28u;
label_37ee28:
    // 0x37ee28: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x37EE28u;
    {
        const bool branch_taken_0x37ee28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37EE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EE28u;
        // 0x37ee2c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ee28) {
            ctx->pc = 0x37EE38u;
            goto label_37ee38;
        }
    }
    ctx->pc = 0x37EE30u;
    // 0x37ee30: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x37EE30u;
    {
        const bool branch_taken_0x37ee30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37EE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EE30u;
        // 0x37ee34: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ee30) {
            ctx->pc = 0x37EE48u;
            goto label_37ee48;
        }
    }
    ctx->pc = 0x37EE38u;
label_37ee38:
    // 0x37ee38: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x37ee38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x37ee3c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x37EE3Cu;
    {
        const bool branch_taken_0x37ee3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37EE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EE3Cu;
        // 0x37ee40: 0x26640038  addiu       $a0, $s3, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ee3c) {
            ctx->pc = 0x37EE10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37ee10;
        }
    }
    ctx->pc = 0x37EE44u;
label_37ee44:
    // 0x37ee44: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x37ee44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37ee48:
    // 0x37ee48: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x37ee48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x37ee4c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37ee4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x37ee50: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x37ee50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x37ee54: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x37ee54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x37ee58: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x37ee58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37ee5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37ee5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37ee60: 0x3e00008  jr          $ra
    ctx->pc = 0x37EE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37EE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EE60u;
        // 0x37ee64: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EE60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37EE68u;
}
