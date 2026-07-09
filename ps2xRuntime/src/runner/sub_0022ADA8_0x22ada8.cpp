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

// Function: sub_0022ADA8
// Address: 0x22ada8 - 0x22ae00
void sub_0022ADA8_0x22ada8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022ADA8_0x22ada8");
#endif

    switch (ctx->pc) {
        case 0x22adbcu: goto label_22adbc;
        case 0x22add0u: goto label_22add0;
        case 0x22adecu: goto label_22adec;
        default: break;
    }

    ctx->pc = 0x22ada8u;

    // 0x22ada8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22ada8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22adac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22adacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22adb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22adb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22adb4: 0xc08abda  jal         func_22AF68
    ctx->pc = 0x22ADB4u;
    SET_GPR_U32(ctx, 31, 0x22ADBCu);
    ctx->pc = 0x22ADB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ADB4u;
    // 0x22adb8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22AF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AF68u, 0x22ADB4u, 0x22ADBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ADBCu;
label_22adbc:
    // 0x22adbc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x22adbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22adc0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x22adc0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x22adc4: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x22adc4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x22adc8: 0xc08ac28  jal         func_22B0A0
    ctx->pc = 0x22ADC8u;
    SET_GPR_U32(ctx, 31, 0x22ADD0u);
    ctx->pc = 0x22ADCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ADC8u;
    // 0x22adcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B0A0u, 0x22ADC8u, 0x22ADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ADD0u;
label_22add0:
    // 0x22add0: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x22add0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22add4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22add4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22add8: 0x8fa80008  lw          $t0, 0x8($sp)
    ctx->pc = 0x22add8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x22addc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22addcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ade0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x22ade0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22ade4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22ADE4u;
    SET_GPR_U32(ctx, 31, 0x22ADECu);
    ctx->pc = 0x22ADE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22ADE4u;
    // 0x22ade8: 0x24a565e0  addiu       $a1, $a1, 0x65E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22ADE4u, 0x22ADECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22ADECu;
label_22adec:
    // 0x22adec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22adecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22adf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22adf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22adf4: 0x3e00008  jr          $ra
    ctx->pc = 0x22ADF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22ADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22ADF4u;
        // 0x22adf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22ADF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22ADFCu;
    // 0x22adfc: 0x0  nop
    ctx->pc = 0x22adfcu;
    // NOP
}
