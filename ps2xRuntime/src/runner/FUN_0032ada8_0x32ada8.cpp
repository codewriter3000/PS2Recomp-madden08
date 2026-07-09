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

// Function: FUN_0032ada8
// Address: 0x32ada8 - 0x32ade4
void FUN_0032ada8_0x32ada8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032ada8_0x32ada8");
#endif

    switch (ctx->pc) {
        case 0x32ada8u: goto label_32ada8;
        case 0x32adacu: goto label_32adac;
        case 0x32adb0u: goto label_32adb0;
        case 0x32adb4u: goto label_32adb4;
        case 0x32adb8u: goto label_32adb8;
        case 0x32adbcu: goto label_32adbc;
        case 0x32adc0u: goto label_32adc0;
        case 0x32adc4u: goto label_32adc4;
        case 0x32adc8u: goto label_32adc8;
        case 0x32adccu: goto label_32adcc;
        case 0x32add0u: goto label_32add0;
        case 0x32add4u: goto label_32add4;
        case 0x32add8u: goto label_32add8;
        case 0x32addcu: goto label_32addc;
        case 0x32ade0u: goto label_32ade0;
        default: break;
    }

    ctx->pc = 0x32ada8u;

label_32ada8:
    // 0x32ada8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32ada8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_32adac:
    // 0x32adac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32adacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32adb0:
    // 0x32adb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32adb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32adb4:
    // 0x32adb4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x32adb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32adb8:
    // 0x32adb8: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32adb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32adbc:
    // 0x32adbc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32adbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32adc0:
    // 0x32adc0: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x32adc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32adc4:
    // 0x32adc4: 0x8cc30060  lw          $v1, 0x60($a2)
    ctx->pc = 0x32adc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
label_32adc8:
    // 0x32adc8: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x32adc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_32adcc:
    // 0x32adcc: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x32adccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_32add0:
    // 0x32add0: 0x40f809  jalr        $v0
label_32add4:
    if (ctx->pc == 0x32ADD4u) {
        ctx->pc = 0x32ADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ADD0u;
        // 0x32add4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32ADD8u;
        goto label_32add8;
    }
    ctx->pc = 0x32ADD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32ADD8u);
        ctx->pc = 0x32ADD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ADD0u;
        // 0x32add4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32ADD0u, 0x32ADD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32ADD8u;
label_32add8:
    // 0x32add8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32add8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32addc:
    // 0x32addc: 0x3e00008  jr          $ra
label_32ade0:
    if (ctx->pc == 0x32ADE0u) {
        ctx->pc = 0x32ADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ADDCu;
        // 0x32ade0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32ADE4u;
        goto label_fallthrough_0x32addc;
    }
    ctx->pc = 0x32ADDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32ADE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ADDCu;
        // 0x32ade0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32ADDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x32addc:
    ctx->pc = 0x32ADE4u;
}
