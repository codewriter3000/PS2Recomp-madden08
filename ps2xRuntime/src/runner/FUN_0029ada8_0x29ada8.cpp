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

// Function: FUN_0029ada8
// Address: 0x29ada8 - 0x29ae00
void FUN_0029ada8_0x29ada8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029ada8_0x29ada8");
#endif

    switch (ctx->pc) {
        case 0x29add0u: goto label_29add0;
        default: break;
    }

    ctx->pc = 0x29ada8u;

    // 0x29ada8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x29ada8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x29adac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x29adacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x29adb0: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x29adb0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x29adb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x29adb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x29adb8: 0x8e026048  lw          $v0, 0x6048($s0)
    ctx->pc = 0x29adb8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x886048u));
    // 0x29adbc: 0x26116048  addiu       $s1, $s0, 0x6048
    ctx->pc = 0x29adbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24648));
    // 0x29adc0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x29ADC0u;
    {
        const bool branch_taken_0x29adc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29ADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29ADC0u;
        // 0x29adc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29adc0) {
            ctx->pc = 0x29ADECu;
            goto label_29adec;
        }
    }
    ctx->pc = 0x29ADC8u;
    // 0x29adc8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x29ADC8u;
    SET_GPR_U32(ctx, 31, 0x29ADD0u);
    ctx->pc = 0x29ADCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29ADC8u;
    // 0x29adcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x29ADC8u, 0x29ADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29ADD0u;
label_29add0:
    // 0x29add0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x29add0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x29add4: 0xae006048  sw          $zero, 0x6048($s0)
    ctx->pc = 0x29add4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24648), GPR_U32(ctx, 0));
    // 0x29add8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x29add8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x29addc: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x29addcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x29ade0: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x29ade0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x29ade4: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x29ade4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x29ade8: 0xa780fcb4  sh          $zero, -0x34C($gp)
    ctx->pc = 0x29ade8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294966452), (uint16_t)GPR_U32(ctx, 0));
label_29adec:
    // 0x29adec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x29adecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29adf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x29adf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29adf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29adf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29adf8: 0x3e00008  jr          $ra
    ctx->pc = 0x29ADF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29ADFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29ADF8u;
        // 0x29adfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29ADF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29AE00u;
}
