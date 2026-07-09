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

// Function: FUN_0039ada8
// Address: 0x39ada8 - 0x39adfc
void FUN_0039ada8_0x39ada8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ada8_0x39ada8");
#endif

    switch (ctx->pc) {
        case 0x39ada8u: goto label_39ada8;
        case 0x39adacu: goto label_39adac;
        case 0x39adb0u: goto label_39adb0;
        case 0x39adb4u: goto label_39adb4;
        case 0x39adb8u: goto label_39adb8;
        case 0x39adbcu: goto label_39adbc;
        case 0x39adc0u: goto label_39adc0;
        case 0x39adc4u: goto label_39adc4;
        case 0x39adc8u: goto label_39adc8;
        case 0x39adccu: goto label_39adcc;
        case 0x39add0u: goto label_39add0;
        case 0x39add4u: goto label_39add4;
        case 0x39add8u: goto label_39add8;
        case 0x39addcu: goto label_39addc;
        case 0x39ade0u: goto label_39ade0;
        case 0x39ade4u: goto label_39ade4;
        case 0x39ade8u: goto label_39ade8;
        case 0x39adecu: goto label_39adec;
        case 0x39adf0u: goto label_39adf0;
        case 0x39adf4u: goto label_39adf4;
        case 0x39adf8u: goto label_39adf8;
        default: break;
    }

    ctx->pc = 0x39ada8u;

label_39ada8:
    // 0x39ada8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ada8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39adac:
    // 0x39adac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39adacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39adb0:
    // 0x39adb0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_39adb4:
    if (ctx->pc == 0x39ADB4u) {
        ctx->pc = 0x39ADB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ADB0u;
        // 0x39adb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ADB8u;
        goto label_39adb8;
    }
    ctx->pc = 0x39ADB0u;
    {
        const bool branch_taken_0x39adb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39ADB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ADB0u;
        // 0x39adb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39adb0) {
            ctx->pc = 0x39ADE8u;
            goto label_39ade8;
        }
    }
    ctx->pc = 0x39ADB8u;
label_39adb8:
    // 0x39adb8: 0x8f823848  lw          $v0, 0x3848($gp)
    ctx->pc = 0x39adb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14408)));
label_39adbc:
    // 0x39adbc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39adbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39adc0:
    // 0x39adc0: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x39adc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_39adc4:
    // 0x39adc4: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39adc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39adc8:
    // 0x39adc8: 0x84a40048  lh          $a0, 0x48($a1)
    ctx->pc = 0x39adc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 72)));
label_39adcc:
    // 0x39adcc: 0x8ca2004c  lw          $v0, 0x4C($a1)
    ctx->pc = 0x39adccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 76)));
label_39add0:
    // 0x39add0: 0x40f809  jalr        $v0
label_39add4:
    if (ctx->pc == 0x39ADD4u) {
        ctx->pc = 0x39ADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ADD0u;
        // 0x39add4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ADD8u;
        goto label_39add8;
    }
    ctx->pc = 0x39ADD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39ADD8u);
        ctx->pc = 0x39ADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ADD0u;
        // 0x39add4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39ADD0u, 0x39ADD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39ADD8u;
label_39add8:
    // 0x39add8: 0xc0e9516  jal         func_3A5458
label_39addc:
    if (ctx->pc == 0x39ADDCu) {
        ctx->pc = 0x39ADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ADD8u;
        // 0x39addc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ADE0u;
        goto label_39ade0;
    }
    ctx->pc = 0x39ADD8u;
    SET_GPR_U32(ctx, 31, 0x39ADE0u);
    ctx->pc = 0x39ADDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39ADD8u;
    // 0x39addc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39ADD8u, 0x39ADE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ADE0u;
label_39ade0:
    // 0x39ade0: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ade4:
    if (ctx->pc == 0x39ADE4u) {
        ctx->pc = 0x39ADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ADE0u;
        // 0x39ade4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ADE8u;
        goto label_39ade8;
    }
    ctx->pc = 0x39ADE0u;
    {
        const bool branch_taken_0x39ade0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39ADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ADE0u;
        // 0x39ade4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ade0) {
            ctx->pc = 0x39ADF4u;
            goto label_39adf4;
        }
    }
    ctx->pc = 0x39ADE8u;
label_39ade8:
    // 0x39ade8: 0xc0e94f0  jal         func_3A53C0
label_39adec:
    if (ctx->pc == 0x39ADECu) {
        ctx->pc = 0x39ADF0u;
        goto label_39adf0;
    }
    ctx->pc = 0x39ADE8u;
    SET_GPR_U32(ctx, 31, 0x39ADF0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39ADE8u, 0x39ADF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39ADF0u;
label_39adf0:
    // 0x39adf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39adf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39adf4:
    // 0x39adf4: 0x3e00008  jr          $ra
label_39adf8:
    if (ctx->pc == 0x39ADF8u) {
        ctx->pc = 0x39ADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ADF4u;
        // 0x39adf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39ADFCu;
        goto label_fallthrough_0x39adf4;
    }
    ctx->pc = 0x39ADF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39ADF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ADF4u;
        // 0x39adf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39ADF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39adf4:
    ctx->pc = 0x39ADFCu;
}
