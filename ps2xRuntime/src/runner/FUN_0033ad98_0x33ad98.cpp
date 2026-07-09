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

// Function: FUN_0033ad98
// Address: 0x33ad98 - 0x33ae28
void FUN_0033ad98_0x33ad98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033ad98_0x33ad98");
#endif

    switch (ctx->pc) {
        case 0x33adb4u: goto label_33adb4;
        case 0x33ae00u: goto label_33ae00;
        default: break;
    }

    ctx->pc = 0x33ad98u;

    // 0x33ad98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x33ad98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x33ad9c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x33ad9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x33ada0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33ada0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33ada4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33ada4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33ada8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33ada8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x33adac: 0xc0cec1e  jal         func_33B078
    ctx->pc = 0x33ADACu;
    SET_GPR_U32(ctx, 31, 0x33ADB4u);
    ctx->pc = 0x33ADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ADACu;
    // 0x33adb0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33B078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33B078u, 0x33ADACu, 0x33ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ADB4u;
label_33adb4:
    // 0x33adb4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x33adb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x33adb8: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x33ADB8u;
    {
        const bool branch_taken_0x33adb8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x33ADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ADB8u;
        // 0x33adbc: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33adb8) {
            ctx->pc = 0x33ADE8u;
            goto label_33ade8;
        }
    }
    ctx->pc = 0x33ADC0u;
    // 0x33adc0: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x33adc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x33adc4: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x33adc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x33adc8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x33ADC8u;
    {
        const bool branch_taken_0x33adc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33adc8) {
            ctx->pc = 0x33ADCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33ADC8u;
            // 0x33adcc: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33ADECu;
            goto label_33adec;
        }
    }
    ctx->pc = 0x33ADD0u;
    // 0x33add0: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x33add0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x33add4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x33add4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33add8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x33add8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x33addc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x33addcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x33ade0: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x33ade0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x33ade4: 0xae030044  sw          $v1, 0x44($s0)
    ctx->pc = 0x33ade4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 3));
label_33ade8:
    // 0x33ade8: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x33ade8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_33adec:
    // 0x33adec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x33adecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33adf0: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x33adf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x33adf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33adf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33adf8: 0xc0cec10  jal         func_33B040
    ctx->pc = 0x33ADF8u;
    SET_GPR_U32(ctx, 31, 0x33AE00u);
    ctx->pc = 0x33ADFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33ADF8u;
    // 0x33adfc: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33B040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33B040u, 0x33ADF8u, 0x33AE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33AE00u;
label_33ae00:
    // 0x33ae00: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x33AE00u;
    {
        const bool branch_taken_0x33ae00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ae00) {
            ctx->pc = 0x33AE04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33AE00u;
            // 0x33ae04: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33AE18u;
            goto label_33ae18;
        }
    }
    ctx->pc = 0x33AE08u;
    // 0x33ae08: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x33ae08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x33ae0c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x33ae0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x33ae10: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x33ae10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x33ae14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x33ae14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33ae18:
    // 0x33ae18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33ae18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33ae1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33ae1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33ae20: 0x3e00008  jr          $ra
    ctx->pc = 0x33AE20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33AE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AE20u;
        // 0x33ae24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AE20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33AE28u;
}
