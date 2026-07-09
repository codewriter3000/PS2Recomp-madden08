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

// Function: sub_0079AD78
// Address: 0x79ad78 - 0x79ae08
void sub_0079AD78_0x79ad78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079AD78_0x79ad78");
#endif

    switch (ctx->pc) {
        case 0x79ad88u: goto label_79ad88;
        default: break;
    }

    ctx->pc = 0x79ad78u;

    // 0x79ad78: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x79ad78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ad7c: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x79AD7Cu;
    {
        const bool branch_taken_0x79ad7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AD7Cu;
        // 0x79ad80: 0x24a6ffff  addiu       $a2, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ad7c) {
            ctx->pc = 0x79ADA4u;
            goto label_79ada4;
        }
    }
    ctx->pc = 0x79AD84u;
    // 0x79ad84: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x79ad84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_79ad88:
    // 0x79ad88: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x79ad88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x79ad8c: 0x71200  sll         $v0, $a3, 8
    ctx->pc = 0x79ad8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x79ad90: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x79ad90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x79ad94: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x79ad94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x79ad98: 0x0  nop
    ctx->pc = 0x79ad98u;
    // NOP
    // 0x79ad9c: 0x14c8fffa  bne         $a2, $t0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79AD9Cu;
    {
        const bool branch_taken_0x79ad9c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 8));
        ctx->pc = 0x79ADA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AD9Cu;
        // 0x79ada0: 0x433821  addu        $a3, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ad9c) {
            ctx->pc = 0x79AD88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79ad88;
        }
    }
    ctx->pc = 0x79ADA4u;
label_79ada4:
    // 0x79ada4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79ada4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79ada8: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x79ADA8u;
    {
        const bool branch_taken_0x79ada8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x79ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ADA8u;
        // 0x79adac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ada8) {
            ctx->pc = 0x79ADC4u;
            goto label_79adc4;
        }
    }
    ctx->pc = 0x79ADB0u;
    // 0x79adb0: 0x28e20080  slti        $v0, $a3, 0x80
    ctx->pc = 0x79adb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x79adb4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x79ADB4u;
    {
        const bool branch_taken_0x79adb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79ADB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ADB4u;
        // 0x79adb8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79adb4) {
            ctx->pc = 0x79ADC4u;
            goto label_79adc4;
        }
    }
    ctx->pc = 0x79ADBCu;
    // 0x79adbc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x79ADBCu;
    {
        const bool branch_taken_0x79adbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79ADC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ADBCu;
        // 0x79adc0: 0x24e7ff00  addiu       $a3, $a3, -0x100 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79adbc) {
            ctx->pc = 0x79ADFCu;
            goto label_79adfc;
        }
    }
    ctx->pc = 0x79ADC4u;
label_79adc4:
    // 0x79adc4: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x79ADC4u;
    {
        const bool branch_taken_0x79adc4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x79ADC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ADC4u;
        // 0x79adc8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79adc4) {
            ctx->pc = 0x79ADE0u;
            goto label_79ade0;
        }
    }
    ctx->pc = 0x79ADCCu;
    // 0x79adcc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x79adccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x79add0: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x79add0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x79add4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x79ADD4u;
    {
        const bool branch_taken_0x79add4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79ADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ADD4u;
        // 0x79add8: 0x3c02ffff  lui         $v0, 0xFFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79add4) {
            ctx->pc = 0x79ADF8u;
            goto label_79adf8;
        }
    }
    ctx->pc = 0x79ADDCu;
    // 0x79addc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x79addcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_79ade0:
    // 0x79ade0: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x79ADE0u;
    {
        const bool branch_taken_0x79ade0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x79ADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ADE0u;
        // 0x79ade4: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ade0) {
            ctx->pc = 0x79ADFCu;
            goto label_79adfc;
        }
    }
    ctx->pc = 0x79ADE8u;
    // 0x79ade8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x79ade8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x79adec: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x79adecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x79adf0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x79ADF0u;
    {
        const bool branch_taken_0x79adf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79ADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ADF0u;
        // 0x79adf4: 0x3c02ff00  lui         $v0, 0xFF00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79adf0) {
            ctx->pc = 0x79ADFCu;
            goto label_79adfc;
        }
    }
    ctx->pc = 0x79ADF8u;
label_79adf8:
    // 0x79adf8: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x79adf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_79adfc:
    // 0x79adfc: 0x3e00008  jr          $ra
    ctx->pc = 0x79ADFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79AE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79ADFCu;
        // 0x79ae00: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79ADFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79AE04u;
    // 0x79ae04: 0x0  nop
    ctx->pc = 0x79ae04u;
    // NOP
}
