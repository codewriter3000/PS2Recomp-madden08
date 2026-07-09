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

// Function: sub_0040ACB0
// Address: 0x40acb0 - 0x40ae18
void sub_0040ACB0_0x40acb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040ACB0_0x40acb0");
#endif

    switch (ctx->pc) {
        case 0x40acb0u: goto label_40acb0;
        case 0x40acb4u: goto label_40acb4;
        case 0x40acb8u: goto label_40acb8;
        case 0x40acbcu: goto label_40acbc;
        case 0x40acc0u: goto label_40acc0;
        case 0x40acc4u: goto label_40acc4;
        case 0x40acc8u: goto label_40acc8;
        case 0x40acccu: goto label_40accc;
        case 0x40acd0u: goto label_40acd0;
        case 0x40acd4u: goto label_40acd4;
        case 0x40acd8u: goto label_40acd8;
        case 0x40acdcu: goto label_40acdc;
        case 0x40ace0u: goto label_40ace0;
        case 0x40ace4u: goto label_40ace4;
        case 0x40ace8u: goto label_40ace8;
        case 0x40acecu: goto label_40acec;
        case 0x40acf0u: goto label_40acf0;
        case 0x40acf4u: goto label_40acf4;
        case 0x40acf8u: goto label_40acf8;
        case 0x40acfcu: goto label_40acfc;
        case 0x40ad00u: goto label_40ad00;
        case 0x40ad04u: goto label_40ad04;
        case 0x40ad08u: goto label_40ad08;
        case 0x40ad0cu: goto label_40ad0c;
        case 0x40ad10u: goto label_40ad10;
        case 0x40ad14u: goto label_40ad14;
        case 0x40ad18u: goto label_40ad18;
        case 0x40ad1cu: goto label_40ad1c;
        case 0x40ad20u: goto label_40ad20;
        case 0x40ad24u: goto label_40ad24;
        case 0x40ad28u: goto label_40ad28;
        case 0x40ad2cu: goto label_40ad2c;
        case 0x40ad30u: goto label_40ad30;
        case 0x40ad34u: goto label_40ad34;
        case 0x40ad38u: goto label_40ad38;
        case 0x40ad3cu: goto label_40ad3c;
        case 0x40ad40u: goto label_40ad40;
        case 0x40ad44u: goto label_40ad44;
        case 0x40ad48u: goto label_40ad48;
        case 0x40ad4cu: goto label_40ad4c;
        case 0x40ad50u: goto label_40ad50;
        case 0x40ad54u: goto label_40ad54;
        case 0x40ad58u: goto label_40ad58;
        case 0x40ad5cu: goto label_40ad5c;
        case 0x40ad60u: goto label_40ad60;
        case 0x40ad64u: goto label_40ad64;
        case 0x40ad68u: goto label_40ad68;
        case 0x40ad6cu: goto label_40ad6c;
        case 0x40ad70u: goto label_40ad70;
        case 0x40ad74u: goto label_40ad74;
        case 0x40ad78u: goto label_40ad78;
        case 0x40ad7cu: goto label_40ad7c;
        case 0x40ad80u: goto label_40ad80;
        case 0x40ad84u: goto label_40ad84;
        case 0x40ad88u: goto label_40ad88;
        case 0x40ad8cu: goto label_40ad8c;
        case 0x40ad90u: goto label_40ad90;
        case 0x40ad94u: goto label_40ad94;
        case 0x40ad98u: goto label_40ad98;
        case 0x40ad9cu: goto label_40ad9c;
        case 0x40ada0u: goto label_40ada0;
        case 0x40ada4u: goto label_40ada4;
        case 0x40ada8u: goto label_40ada8;
        case 0x40adacu: goto label_40adac;
        case 0x40adb0u: goto label_40adb0;
        case 0x40adb4u: goto label_40adb4;
        case 0x40adb8u: goto label_40adb8;
        case 0x40adbcu: goto label_40adbc;
        case 0x40adc0u: goto label_40adc0;
        case 0x40adc4u: goto label_40adc4;
        case 0x40adc8u: goto label_40adc8;
        case 0x40adccu: goto label_40adcc;
        case 0x40add0u: goto label_40add0;
        case 0x40add4u: goto label_40add4;
        case 0x40add8u: goto label_40add8;
        case 0x40addcu: goto label_40addc;
        case 0x40ade0u: goto label_40ade0;
        case 0x40ade4u: goto label_40ade4;
        case 0x40ade8u: goto label_40ade8;
        case 0x40adecu: goto label_40adec;
        case 0x40adf0u: goto label_40adf0;
        case 0x40adf4u: goto label_40adf4;
        case 0x40adf8u: goto label_40adf8;
        case 0x40adfcu: goto label_40adfc;
        case 0x40ae00u: goto label_40ae00;
        case 0x40ae04u: goto label_40ae04;
        case 0x40ae08u: goto label_40ae08;
        case 0x40ae0cu: goto label_40ae0c;
        case 0x40ae10u: goto label_40ae10;
        case 0x40ae14u: goto label_40ae14;
        default: break;
    }

    ctx->pc = 0x40acb0u;

label_40acb0:
    // 0x40acb0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x40acb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_40acb4:
    // 0x40acb4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x40acb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_40acb8:
    // 0x40acb8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x40acb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_40acbc:
    // 0x40acbc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x40acbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_40acc0:
    // 0x40acc0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x40acc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_40acc4:
    // 0x40acc4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x40acc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_40acc8:
    // 0x40acc8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x40acc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_40accc:
    // 0x40accc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x40acccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_40acd0:
    // 0x40acd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40acd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_40acd4:
    // 0x40acd4: 0x8e420da8  lw          $v0, 0xDA8($s2)
    ctx->pc = 0x40acd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3496)));
label_40acd8:
    // 0x40acd8: 0x16820046  bne         $s4, $v0, . + 4 + (0x46 << 2)
label_40acdc:
    if (ctx->pc == 0x40ACDCu) {
        ctx->pc = 0x40ACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40ACD8u;
        // 0x40acdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40ACE0u;
        goto label_40ace0;
    }
    ctx->pc = 0x40ACD8u;
    {
        const bool branch_taken_0x40acd8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x40ACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40ACD8u;
        // 0x40acdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40acd8) {
            ctx->pc = 0x40ADF4u;
            goto label_40adf4;
        }
    }
    ctx->pc = 0x40ACE0u;
label_40ace0:
    // 0x40ace0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x40ace0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_40ace4:
    // 0x40ace4: 0x12820033  beq         $s4, $v0, . + 4 + (0x33 << 2)
label_40ace8:
    if (ctx->pc == 0x40ACE8u) {
        ctx->pc = 0x40ACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40ACE4u;
        // 0x40ace8: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40ACECu;
        goto label_40acec;
    }
    ctx->pc = 0x40ACE4u;
    {
        const bool branch_taken_0x40ace4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x40ACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40ACE4u;
        // 0x40ace8: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ace4) {
            ctx->pc = 0x40ADB4u;
            goto label_40adb4;
        }
    }
    ctx->pc = 0x40ACECu;
label_40acec:
    // 0x40acec: 0x8e430db0  lw          $v1, 0xDB0($s2)
    ctx->pc = 0x40acecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3504)));
label_40acf0:
    // 0x40acf0: 0x8ca235a0  lw          $v0, 0x35A0($a1)
    ctx->pc = 0x40acf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 13728)));
label_40acf4:
    // 0x40acf4: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_40acf8:
    if (ctx->pc == 0x40ACF8u) {
        ctx->pc = 0x40ACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40ACF4u;
        // 0x40acf8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40ACFCu;
        goto label_40acfc;
    }
    ctx->pc = 0x40ACF4u;
    {
        const bool branch_taken_0x40acf4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x40ACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40ACF4u;
        // 0x40acf8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40acf4) {
            ctx->pc = 0x40AD20u;
            goto label_40ad20;
        }
    }
    ctx->pc = 0x40ACFCu;
label_40acfc:
    // 0x40acfc: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x40acfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_40ad00:
    // 0x40ad00: 0x24a335a0  addiu       $v1, $a1, 0x35A0
    ctx->pc = 0x40ad00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 13728));
label_40ad04:
    // 0x40ad04: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x40ad04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_40ad08:
    // 0x40ad08: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x40ad08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_40ad0c:
    // 0x40ad0c: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
label_40ad10:
    if (ctx->pc == 0x40AD10u) {
        ctx->pc = 0x40AD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AD0Cu;
        // 0x40ad10: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40AD14u;
        goto label_40ad14;
    }
    ctx->pc = 0x40AD0Cu;
    {
        const bool branch_taken_0x40ad0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x40AD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AD0Cu;
        // 0x40ad10: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ad0c) {
            ctx->pc = 0x40AD20u;
            goto label_40ad20;
        }
    }
    ctx->pc = 0x40AD14u;
label_40ad14:
    // 0x40ad14: 0x2e02001d  sltiu       $v0, $s0, 0x1D
    ctx->pc = 0x40ad14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)29) ? 1 : 0);
label_40ad18:
    // 0x40ad18: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
label_40ad1c:
    if (ctx->pc == 0x40AD1Cu) {
        ctx->pc = 0x40AD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AD18u;
        // 0x40ad1c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40AD20u;
        goto label_40ad20;
    }
    ctx->pc = 0x40AD18u;
    {
        const bool branch_taken_0x40ad18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40ad18) {
            ctx->pc = 0x40AD1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40AD18u;
            // 0x40ad1c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40AD08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40ad08;
        }
    }
    ctx->pc = 0x40AD20u;
label_40ad20:
    // 0x40ad20: 0x2602fff5  addiu       $v0, $s0, -0xB
    ctx->pc = 0x40ad20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967285));
label_40ad24:
    // 0x40ad24: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x40ad24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_40ad28:
    // 0x40ad28: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_40ad2c:
    if (ctx->pc == 0x40AD2Cu) {
        ctx->pc = 0x40AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AD28u;
        // 0x40ad2c: 0x8e450d98  lw          $a1, 0xD98($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3480)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40AD30u;
        goto label_40ad30;
    }
    ctx->pc = 0x40AD28u;
    {
        const bool branch_taken_0x40ad28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40ad28) {
            ctx->pc = 0x40AD2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40AD28u;
            // 0x40ad2c: 0x8e450d98  lw          $a1, 0xD98($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40AD50u;
            goto label_40ad50;
        }
    }
    ctx->pc = 0x40AD30u;
label_40ad30:
    // 0x40ad30: 0x8e420d9c  lw          $v0, 0xD9C($s2)
    ctx->pc = 0x40ad30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3484)));
label_40ad34:
    // 0x40ad34: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_40ad38:
    if (ctx->pc == 0x40AD38u) {
        ctx->pc = 0x40AD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AD34u;
        // 0x40ad38: 0x8e450d98  lw          $a1, 0xD98($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3480)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40AD3Cu;
        goto label_40ad3c;
    }
    ctx->pc = 0x40AD34u;
    {
        const bool branch_taken_0x40ad34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x40ad34) {
            ctx->pc = 0x40AD38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40AD34u;
            // 0x40ad38: 0x8e450d98  lw          $a1, 0xD98($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40AD50u;
            goto label_40ad50;
        }
    }
    ctx->pc = 0x40AD3Cu;
label_40ad3c:
    // 0x40ad3c: 0x40f809  jalr        $v0
label_40ad40:
    if (ctx->pc == 0x40AD40u) {
        ctx->pc = 0x40AD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AD3Cu;
        // 0x40ad40: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40AD44u;
        goto label_40ad44;
    }
    ctx->pc = 0x40AD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x40AD44u);
        ctx->pc = 0x40AD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AD3Cu;
        // 0x40ad40: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40AD3Cu, 0x40AD44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x40AD44u;
label_40ad44:
    // 0x40ad44: 0x26030009  addiu       $v1, $s0, 0x9
    ctx->pc = 0x40ad44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 9));
label_40ad48:
    // 0x40ad48: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x40ad48u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_40ad4c:
    // 0x40ad4c: 0x8e450d98  lw          $a1, 0xD98($s2)
    ctx->pc = 0x40ad4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3480)));
label_40ad50:
    // 0x40ad50: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x40ad50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_40ad54:
    // 0x40ad54: 0x3c022d61  lui         $v0, 0x2D61
    ctx->pc = 0x40ad54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11617 << 16));
label_40ad58:
    // 0x40ad58: 0x8e440db0  lw          $a0, 0xDB0($s2)
    ctx->pc = 0x40ad58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3504)));
label_40ad5c:
    // 0x40ad5c: 0x34427468  ori         $v0, $v0, 0x7468
    ctx->pc = 0x40ad5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29800);
label_40ad60:
    // 0x40ad60: 0x14820011  bne         $a0, $v0, . + 4 + (0x11 << 2)
label_40ad64:
    if (ctx->pc == 0x40AD64u) {
        ctx->pc = 0x40AD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AD60u;
        // 0x40ad64: 0xa39821  addu        $s3, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40AD68u;
        goto label_40ad68;
    }
    ctx->pc = 0x40AD60u;
    {
        const bool branch_taken_0x40ad60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x40AD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AD60u;
        // 0x40ad64: 0xa39821  addu        $s3, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ad60) {
            ctx->pc = 0x40ADA8u;
            goto label_40ada8;
        }
    }
    ctx->pc = 0x40AD68u;
label_40ad68:
    // 0x40ad68: 0x82420700  lb          $v0, 0x700($s2)
    ctx->pc = 0x40ad68u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 1792)));
label_40ad6c:
    // 0x40ad6c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_40ad70:
    if (ctx->pc == 0x40AD70u) {
        ctx->pc = 0x40AD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AD6Cu;
        // 0x40ad70: 0x26500700  addiu       $s0, $s2, 0x700 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1792));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40AD74u;
        goto label_40ad74;
    }
    ctx->pc = 0x40AD6Cu;
    {
        const bool branch_taken_0x40ad6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40AD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AD6Cu;
        // 0x40ad70: 0x26500700  addiu       $s0, $s2, 0x700 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ad6c) {
            ctx->pc = 0x40ADA8u;
            goto label_40ada8;
        }
    }
    ctx->pc = 0x40AD74u;
label_40ad74:
    // 0x40ad74: 0x26510d88  addiu       $s1, $s2, 0xD88
    ctx->pc = 0x40ad74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 3464));
label_40ad78:
    // 0x40ad78: 0xc1027da  jal         func_409F68
label_40ad7c:
    if (ctx->pc == 0x40AD7Cu) {
        ctx->pc = 0x40AD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AD78u;
        // 0x40ad7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40AD80u;
        goto label_40ad80;
    }
    ctx->pc = 0x40AD78u;
    SET_GPR_U32(ctx, 31, 0x40AD80u);
    ctx->pc = 0x40AD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AD78u;
    // 0x40ad7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409F68u, 0x40AD78u, 0x40AD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AD80u;
label_40ad80:
    // 0x40ad80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40ad80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_40ad84:
    // 0x40ad84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40ad84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40ad88:
    // 0x40ad88: 0xc1eb53a  jal         func_7AD4E8
label_40ad8c:
    if (ctx->pc == 0x40AD8Cu) {
        ctx->pc = 0x40AD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AD88u;
        // 0x40ad8c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40AD90u;
        goto label_40ad90;
    }
    ctx->pc = 0x40AD88u;
    SET_GPR_U32(ctx, 31, 0x40AD90u);
    ctx->pc = 0x40AD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AD88u;
    // 0x40ad8c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x40AD88u, 0x40AD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AD90u;
label_40ad90:
    // 0x40ad90: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x40ad90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_40ad94:
    // 0x40ad94: 0xae430d8c  sw          $v1, 0xD8C($s2)
    ctx->pc = 0x40ad94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3468), GPR_U32(ctx, 3));
label_40ad98:
    // 0x40ad98: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x40ad98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_40ad9c:
    // 0x40ad9c: 0xae500d94  sw          $s0, 0xD94($s2)
    ctx->pc = 0x40ad9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3476), GPR_U32(ctx, 16));
label_40ada0:
    // 0x40ada0: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x40ada0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_40ada4:
    // 0x40ada4: 0xae420d90  sw          $v0, 0xD90($s2)
    ctx->pc = 0x40ada4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3472), GPR_U32(ctx, 2));
label_40ada8:
    // 0x40ada8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x40ada8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_40adac:
    // 0x40adac: 0x5682000e  bnel        $s4, $v0, . + 4 + (0xE << 2)
label_40adb0:
    if (ctx->pc == 0x40ADB0u) {
        ctx->pc = 0x40ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40ADACu;
        // 0x40adb0: 0xa2400de5  sb          $zero, 0xDE5($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3557), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40ADB4u;
        goto label_40adb4;
    }
    ctx->pc = 0x40ADACu;
    {
        const bool branch_taken_0x40adac = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x40adac) {
            ctx->pc = 0x40ADB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40ADACu;
            // 0x40adb0: 0xa2400de5  sb          $zero, 0xDE5($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 3557), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40ADE8u;
            goto label_40ade8;
        }
    }
    ctx->pc = 0x40ADB4u;
label_40adb4:
    // 0x40adb4: 0x26500d88  addiu       $s0, $s2, 0xD88
    ctx->pc = 0x40adb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3464));
label_40adb8:
    // 0x40adb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40adb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40adbc:
    // 0x40adbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40adbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_40adc0:
    // 0x40adc0: 0xc1eb53a  jal         func_7AD4E8
label_40adc4:
    if (ctx->pc == 0x40ADC4u) {
        ctx->pc = 0x40ADC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40ADC0u;
        // 0x40adc4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40ADC8u;
        goto label_40adc8;
    }
    ctx->pc = 0x40ADC0u;
    SET_GPR_U32(ctx, 31, 0x40ADC8u);
    ctx->pc = 0x40ADC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40ADC0u;
    // 0x40adc4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x40ADC0u, 0x40ADC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40ADC8u;
label_40adc8:
    // 0x40adc8: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x40adc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_40adcc:
    // 0x40adcc: 0x26420804  addiu       $v0, $s2, 0x804
    ctx->pc = 0x40adccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 2052));
label_40add0:
    // 0x40add0: 0x26430844  addiu       $v1, $s2, 0x844
    ctx->pc = 0x40add0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 2116));
label_40add4:
    // 0x40add4: 0x26440944  addiu       $a0, $s2, 0x944
    ctx->pc = 0x40add4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2372));
label_40add8:
    // 0x40add8: 0xae420d8c  sw          $v0, 0xD8C($s2)
    ctx->pc = 0x40add8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3468), GPR_U32(ctx, 2));
label_40addc:
    // 0x40addc: 0xae430d90  sw          $v1, 0xD90($s2)
    ctx->pc = 0x40addcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3472), GPR_U32(ctx, 3));
label_40ade0:
    // 0x40ade0: 0xae440d94  sw          $a0, 0xD94($s2)
    ctx->pc = 0x40ade0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3476), GPR_U32(ctx, 4));
label_40ade4:
    // 0x40ade4: 0xa2400de5  sb          $zero, 0xDE5($s2)
    ctx->pc = 0x40ade4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3557), (uint8_t)GPR_U32(ctx, 0));
label_40ade8:
    // 0x40ade8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x40ade8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_40adec:
    // 0x40adec: 0xae400dac  sw          $zero, 0xDAC($s2)
    ctx->pc = 0x40adecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3500), GPR_U32(ctx, 0));
label_40adf0:
    // 0x40adf0: 0xae400da0  sw          $zero, 0xDA0($s2)
    ctx->pc = 0x40adf0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 3488), GPR_U32(ctx, 0));
label_40adf4:
    // 0x40adf4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x40adf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_40adf8:
    // 0x40adf8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x40adf8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_40adfc:
    // 0x40adfc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x40adfcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_40ae00:
    // 0x40ae00: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x40ae00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_40ae04:
    // 0x40ae04: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x40ae04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_40ae08:
    // 0x40ae08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40ae08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_40ae0c:
    // 0x40ae0c: 0x3e00008  jr          $ra
label_40ae10:
    if (ctx->pc == 0x40AE10u) {
        ctx->pc = 0x40AE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AE0Cu;
        // 0x40ae10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x40AE14u;
        goto label_40ae14;
    }
    ctx->pc = 0x40AE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40AE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AE0Cu;
        // 0x40ae10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40AE0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40AE14u;
label_40ae14:
    // 0x40ae14: 0x0  nop
    ctx->pc = 0x40ae14u;
    // NOP
}
