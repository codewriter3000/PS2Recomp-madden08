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

// Function: sub_0019AD60
// Address: 0x19ad60 - 0x19aeb0
void sub_0019AD60_0x19ad60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019AD60_0x19ad60");
#endif

    switch (ctx->pc) {
        case 0x19ad98u: goto label_19ad98;
        case 0x19ae18u: goto label_19ae18;
        case 0x19ae30u: goto label_19ae30;
        case 0x19ae98u: goto label_19ae98;
        default: break;
    }

    ctx->pc = 0x19ad60u;

    // 0x19ad60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19ad60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x19ad64: 0x8f8bd718  lw          $t3, -0x28E8($gp)
    ctx->pc = 0x19ad64u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956824)));
    // 0x19ad68: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19ad68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19ad6c: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x19ad6cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ad70: 0x1160004a  beqz        $t3, . + 4 + (0x4A << 2)
    ctx->pc = 0x19AD70u;
    {
        const bool branch_taken_0x19ad70 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AD70u;
        // 0x19ad74: 0x702d  daddu       $t6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ad70) {
            ctx->pc = 0x19AE9Cu;
            goto label_19ae9c;
        }
    }
    ctx->pc = 0x19AD78u;
    // 0x19ad78: 0x66080  sll         $t4, $a2, 2
    ctx->pc = 0x19ad78u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x19ad7c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x19ad7cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ad80: 0x1861021  addu        $v0, $t4, $a2
    ctx->pc = 0x19ad80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
    // 0x19ad84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19ad84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ad88: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19ad88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19ad8c: 0x4b1821  addu        $v1, $v0, $t3
    ctx->pc = 0x19ad8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x19ad90: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19ad90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19ad94: 0x0  nop
    ctx->pc = 0x19ad94u;
    // NOP
label_19ad98:
    // 0x19ad98: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x19AD98u;
    {
        const bool branch_taken_0x19ad98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ad98) {
            ctx->pc = 0x19AD9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19AD98u;
            // 0x19ad9c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19ADB4u;
            goto label_19adb4;
        }
    }
    ctx->pc = 0x19ADA0u;
    // 0x19ada0: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x19ada0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x19ada4: 0x54470003  bnel        $v0, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x19ADA4u;
    {
        const bool branch_taken_0x19ada4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x19ada4) {
            ctx->pc = 0x19ADA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19ADA4u;
            // 0x19ada8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19ADB4u;
            goto label_19adb4;
        }
    }
    ctx->pc = 0x19ADACu;
    // 0x19adac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19ADACu;
    {
        const bool branch_taken_0x19adac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ADACu;
        // 0x19adb0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19adac) {
            ctx->pc = 0x19ADB8u;
            goto label_19adb8;
        }
    }
    ctx->pc = 0x19ADB4u;
label_19adb4:
    // 0x19adb4: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x19adb4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
label_19adb8:
    // 0x19adb8: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19ADB8u;
    {
        const bool branch_taken_0x19adb8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x19ADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ADB8u;
        // 0x19adbc: 0x2d420005  sltiu       $v0, $t2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19adb8) {
            ctx->pc = 0x19ADD0u;
            goto label_19add0;
        }
    }
    ctx->pc = 0x19ADC0u;
    // 0x19adc0: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x19ADC0u;
    {
        const bool branch_taken_0x19adc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19adc0) {
            ctx->pc = 0x19ADC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19ADC0u;
            // 0x19adc4: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19AD98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19ad98;
        }
    }
    ctx->pc = 0x19ADC8u;
    // 0x19adc8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x19ADC8u;
    {
        const bool branch_taken_0x19adc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19ADCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ADC8u;
        // 0x19adcc: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19adc8) {
            ctx->pc = 0x19AEA0u;
            goto label_19aea0;
        }
    }
    ctx->pc = 0x19ADD0u;
label_19add0:
    // 0x19add0: 0x1861021  addu        $v0, $t4, $a2
    ctx->pc = 0x19add0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
    // 0x19add4: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x19add4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x19add8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19add8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x19addc: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x19addcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x19ade0: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x19ade0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19ade4: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x19ade4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x19ade8: 0x14660021  bne         $v1, $a2, . + 4 + (0x21 << 2)
    ctx->pc = 0x19ADE8u;
    {
        const bool branch_taken_0x19ade8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x19ADECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ADE8u;
        // 0x19adec: 0x602d  daddu       $t4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ade8) {
            ctx->pc = 0x19AE70u;
            goto label_19ae70;
        }
    }
    ctx->pc = 0x19ADF0u;
    // 0x19adf0: 0x94e20002  lhu         $v0, 0x2($a3)
    ctx->pc = 0x19adf0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x19adf4: 0x144a001e  bne         $v0, $t2, . + 4 + (0x1E << 2)
    ctx->pc = 0x19ADF4u;
    {
        const bool branch_taken_0x19adf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        if (branch_taken_0x19adf4) {
            ctx->pc = 0x19AE70u;
            goto label_19ae70;
        }
    }
    ctx->pc = 0x19ADFCu;
    // 0x19adfc: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x19adfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x19ae00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19ae00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ae04: 0x102102a  slt         $v0, $t0, $v0
    ctx->pc = 0x19ae04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x19ae08: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19AE08u;
    {
        const bool branch_taken_0x19ae08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AE08u;
        // 0x19ae0c: 0x124102a  slt         $v0, $t1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ae08) {
            ctx->pc = 0x19AE30u;
            goto label_19ae30;
        }
    }
    ctx->pc = 0x19AE10u;
    // 0x19ae10: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x19AE10u;
    {
        const bool branch_taken_0x19ae10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19AE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AE10u;
        // 0x19ae14: 0x104102a  slt         $v0, $t0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ae10) {
            ctx->pc = 0x19AE70u;
            goto label_19ae70;
        }
    }
    ctx->pc = 0x19AE18u;
label_19ae18:
    // 0x19ae18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19AE18u;
    {
        const bool branch_taken_0x19ae18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AE18u;
        // 0x19ae1c: 0x124102a  slt         $v0, $t1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ae18) {
            ctx->pc = 0x19AE30u;
            goto label_19ae30;
        }
    }
    ctx->pc = 0x19AE20u;
    // 0x19ae20: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x19AE20u;
    {
        const bool branch_taken_0x19ae20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ae20) {
            ctx->pc = 0x19AE24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19AE20u;
            // 0x19ae24: 0x24e7000c  addiu       $a3, $a3, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19AE34u;
            goto label_19ae34;
        }
    }
    ctx->pc = 0x19AE28u;
    // 0x19ae28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19AE28u;
    {
        const bool branch_taken_0x19ae28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AE28u;
        // 0x19ae2c: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ae28) {
            ctx->pc = 0x19AE34u;
            goto label_19ae34;
        }
    }
    ctx->pc = 0x19AE30u;
label_19ae30:
    // 0x19ae30: 0x24e7000c  addiu       $a3, $a3, 0xC
    ctx->pc = 0x19ae30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
label_19ae34:
    // 0x19ae34: 0x55800011  bnel        $t4, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x19AE34u;
    {
        const bool branch_taken_0x19ae34 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ae34) {
            ctx->pc = 0x19AE38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19AE34u;
            // 0x19ae38: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19AE7Cu;
            goto label_19ae7c;
        }
    }
    ctx->pc = 0x19AE3Cu;
    // 0x19ae3c: 0x94e20000  lhu         $v0, 0x0($a3)
    ctx->pc = 0x19ae3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x19ae40: 0x1446000b  bne         $v0, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x19AE40u;
    {
        const bool branch_taken_0x19ae40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x19ae40) {
            ctx->pc = 0x19AE70u;
            goto label_19ae70;
        }
    }
    ctx->pc = 0x19AE48u;
    // 0x19ae48: 0x94e20002  lhu         $v0, 0x2($a3)
    ctx->pc = 0x19ae48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x19ae4c: 0x144a0008  bne         $v0, $t2, . + 4 + (0x8 << 2)
    ctx->pc = 0x19AE4Cu;
    {
        const bool branch_taken_0x19ae4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        if (branch_taken_0x19ae4c) {
            ctx->pc = 0x19AE70u;
            goto label_19ae70;
        }
    }
    ctx->pc = 0x19AE54u;
    // 0x19ae54: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x19ae54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x19ae58: 0x103102a  slt         $v0, $t0, $v1
    ctx->pc = 0x19ae58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19ae5c: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x19AE5Cu;
    {
        const bool branch_taken_0x19ae5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AE5Cu;
        // 0x19ae60: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ae5c) {
            ctx->pc = 0x19AE30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19ae30;
        }
    }
    ctx->pc = 0x19AE64u;
    // 0x19ae64: 0x123102a  slt         $v0, $t1, $v1
    ctx->pc = 0x19ae64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19ae68: 0x1040ffeb  beqz        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x19AE68u;
    {
        const bool branch_taken_0x19ae68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AE68u;
        // 0x19ae6c: 0x104102a  slt         $v0, $t0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ae68) {
            ctx->pc = 0x19AE18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19ae18;
        }
    }
    ctx->pc = 0x19AE70u;
label_19ae70:
    // 0x19ae70: 0x1180000b  beqz        $t4, . + 4 + (0xB << 2)
    ctx->pc = 0x19AE70u;
    {
        const bool branch_taken_0x19ae70 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AE70u;
        // 0x19ae74: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ae70) {
            ctx->pc = 0x19AEA0u;
            goto label_19aea0;
        }
    }
    ctx->pc = 0x19AE78u;
    // 0x19ae78: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x19ae78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_19ae7c:
    // 0x19ae7c: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x19ae7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x19ae80: 0xafad0004  sw          $t5, 0x4($sp)
    ctx->pc = 0x19ae80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
    // 0x19ae84: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19ae84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ae88: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x19ae88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x19ae8c: 0xafaa000c  sw          $t2, 0xC($sp)
    ctx->pc = 0x19ae8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 10));
    // 0x19ae90: 0xc197a10  jal         func_65E840
    ctx->pc = 0x19AE90u;
    SET_GPR_U32(ctx, 31, 0x19AE98u);
    ctx->pc = 0x19AE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AE90u;
    // 0x19ae94: 0xafa90010  sw          $t1, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x19AE90u, 0x19AE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AE98u;
label_19ae98:
    // 0x19ae98: 0x40702d  daddu       $t6, $v0, $zero
    ctx->pc = 0x19ae98u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19ae9c:
    // 0x19ae9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19ae9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_19aea0:
    // 0x19aea0: 0x1c0102d  daddu       $v0, $t6, $zero
    ctx->pc = 0x19aea0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19aea4: 0x3e00008  jr          $ra
    ctx->pc = 0x19AEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19AEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AEA4u;
        // 0x19aea8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19AEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19AEACu;
    // 0x19aeac: 0x0  nop
    ctx->pc = 0x19aeacu;
    // NOP
}
