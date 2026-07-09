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

// Function: FUN_0037ada8
// Address: 0x37ada8 - 0x37ae10
void FUN_0037ada8_0x37ada8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037ada8_0x37ada8");
#endif

    switch (ctx->pc) {
        case 0x37addcu: goto label_37addc;
        case 0x37ade8u: goto label_37ade8;
        case 0x37adfcu: goto label_37adfc;
        default: break;
    }

    ctx->pc = 0x37ada8u;

    // 0x37ada8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37ada8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37adac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37adacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37adb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37adb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37adb4: 0x24428c90  addiu       $v0, $v0, -0x7370
    ctx->pc = 0x37adb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937744));
    // 0x37adb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37adb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37adbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37adbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37adc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37adc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37adc4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x37adc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x37adc8: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x37adc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x37adcc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x37ADCCu;
    {
        const bool branch_taken_0x37adcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x37ADD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37ADCCu;
        // 0x37add0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37adcc) {
            ctx->pc = 0x37ADDCu;
            goto label_37addc;
        }
    }
    ctx->pc = 0x37ADD4u;
    // 0x37add4: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x37ADD4u;
    SET_GPR_U32(ctx, 31, 0x37ADDCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x37ADD4u, 0x37ADDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37ADDCu;
label_37addc:
    // 0x37addc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37addcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ade0: 0xc0dbe8c  jal         func_36FA30
    ctx->pc = 0x37ADE0u;
    SET_GPR_U32(ctx, 31, 0x37ADE8u);
    ctx->pc = 0x37ADE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37ADE0u;
    // 0x37ade4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FA30u, 0x37ADE0u, 0x37ADE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37ADE8u;
label_37ade8:
    // 0x37ade8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x37ade8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x37adec: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x37ADECu;
    {
        const bool branch_taken_0x37adec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37adec) {
            ctx->pc = 0x37ADF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37ADECu;
            // 0x37adf0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37AE00u;
            goto label_37ae00;
        }
    }
    ctx->pc = 0x37ADF4u;
    // 0x37adf4: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37ADF4u;
    SET_GPR_U32(ctx, 31, 0x37ADFCu);
    ctx->pc = 0x37ADF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37ADF4u;
    // 0x37adf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37ADF4u, 0x37ADFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37ADFCu;
label_37adfc:
    // 0x37adfc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37adfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37ae00:
    // 0x37ae00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37ae00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37ae04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37ae04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37ae08: 0x3e00008  jr          $ra
    ctx->pc = 0x37AE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AE08u;
        // 0x37ae0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37AE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37AE10u;
}
