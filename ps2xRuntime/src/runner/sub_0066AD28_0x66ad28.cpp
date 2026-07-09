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

// Function: sub_0066AD28
// Address: 0x66ad28 - 0x66ade0
void sub_0066AD28_0x66ad28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066AD28_0x66ad28");
#endif

    switch (ctx->pc) {
        case 0x66ad64u: goto label_66ad64;
        case 0x66ad8cu: goto label_66ad8c;
        case 0x66ada8u: goto label_66ada8;
        case 0x66adbcu: goto label_66adbc;
        default: break;
    }

    ctx->pc = 0x66ad28u;

    // 0x66ad28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x66ad28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x66ad2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x66ad2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x66ad30: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x66ad30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ad34: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x66ad34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x66ad38: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x66ad38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x66ad3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66ad3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ad40: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x66ad40u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x66ad44: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66ad44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66ad48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66ad48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66ad4c: 0x24a54448  addiu       $a1, $a1, 0x4448
    ctx->pc = 0x66ad4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17480));
    // 0x66ad50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66ad50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ad54: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x66ad54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ad58: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x66ad58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ad5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66AD5Cu;
    SET_GPR_U32(ctx, 31, 0x66AD64u);
    ctx->pc = 0x66AD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66AD5Cu;
    // 0x66ad60: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66AD5Cu, 0x66AD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AD64u;
label_66ad64:
    // 0x66ad64: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66ad64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ad68: 0x54600016  bnel        $v1, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x66AD68u;
    {
        const bool branch_taken_0x66ad68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x66ad68) {
            ctx->pc = 0x66AD6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66AD68u;
            // 0x66ad6c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66ADC4u;
            goto label_66adc4;
        }
    }
    ctx->pc = 0x66AD70u;
    // 0x66ad70: 0x3c024355  lui         $v0, 0x4355
    ctx->pc = 0x66ad70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17237 << 16));
    // 0x66ad74: 0x34424643  ori         $v0, $v0, 0x4643
    ctx->pc = 0x66ad74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17987);
    // 0x66ad78: 0x56220012  bnel        $s1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x66AD78u;
    {
        const bool branch_taken_0x66ad78 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x66ad78) {
            ctx->pc = 0x66AD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66AD78u;
            // 0x66ad7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66ADC4u;
            goto label_66adc4;
        }
    }
    ctx->pc = 0x66AD80u;
    // 0x66ad80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x66ad80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ad84: 0xc19abf8  jal         func_66AFE0
    ctx->pc = 0x66AD84u;
    SET_GPR_U32(ctx, 31, 0x66AD8Cu);
    ctx->pc = 0x66AD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66AD84u;
    // 0x66ad88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AFE0u, 0x66AD84u, 0x66AD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AD8Cu;
label_66ad8c:
    // 0x66ad8c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66ad8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ad90: 0x5460000c  bnel        $v1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x66AD90u;
    {
        const bool branch_taken_0x66ad90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x66ad90) {
            ctx->pc = 0x66AD94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66AD90u;
            // 0x66ad94: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66ADC4u;
            goto label_66adc4;
        }
    }
    ctx->pc = 0x66AD98u;
    // 0x66ad98: 0x5640000a  bnel        $s2, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x66AD98u;
    {
        const bool branch_taken_0x66ad98 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x66ad98) {
            ctx->pc = 0x66AD9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66AD98u;
            // 0x66ad9c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66ADC4u;
            goto label_66adc4;
        }
    }
    ctx->pc = 0x66ADA0u;
    // 0x66ada0: 0xc06a944  jal         func_1AA510
    ctx->pc = 0x66ADA0u;
    SET_GPR_U32(ctx, 31, 0x66ADA8u);
    ctx->pc = 0x66ADA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66ADA0u;
    // 0x66ada4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA510u, 0x66ADA0u, 0x66ADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66ADA8u;
label_66ada8:
    // 0x66ada8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66ada8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66adac: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x66ADACu;
    {
        const bool branch_taken_0x66adac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x66adac) {
            ctx->pc = 0x66ADB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66ADACu;
            // 0x66adb0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66ADC4u;
            goto label_66adc4;
        }
    }
    ctx->pc = 0x66ADB4u;
    // 0x66adb4: 0xc06a246  jal         func_1A8918
    ctx->pc = 0x66ADB4u;
    SET_GPR_U32(ctx, 31, 0x66ADBCu);
    ctx->pc = 0x66ADB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66ADB4u;
    // 0x66adb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8918u, 0x66ADB4u, 0x66ADBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66ADBCu;
label_66adbc:
    // 0x66adbc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66adbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66adc0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x66adc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_66adc4:
    // 0x66adc4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66adc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66adc8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x66adc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66adcc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x66adccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66add0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66add0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66add4: 0x3e00008  jr          $ra
    ctx->pc = 0x66ADD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66ADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66ADD4u;
        // 0x66add8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66ADD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66ADDCu;
    // 0x66addc: 0x0  nop
    ctx->pc = 0x66addcu;
    // NOP
}
