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

// Function: FUN_002adb70
// Address: 0x2adb70 - 0x2add40
void FUN_002adb70_0x2adb70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002adb70_0x2adb70");
#endif

    switch (ctx->pc) {
        case 0x2adb9cu: goto label_2adb9c;
        case 0x2adba4u: goto label_2adba4;
        case 0x2adbacu: goto label_2adbac;
        case 0x2adbe0u: goto label_2adbe0;
        case 0x2adbfcu: goto label_2adbfc;
        case 0x2adc18u: goto label_2adc18;
        case 0x2adc28u: goto label_2adc28;
        case 0x2adc34u: goto label_2adc34;
        case 0x2adc3cu: goto label_2adc3c;
        case 0x2adc88u: goto label_2adc88;
        case 0x2adca4u: goto label_2adca4;
        case 0x2adcbcu: goto label_2adcbc;
        case 0x2adcd4u: goto label_2adcd4;
        case 0x2adcfcu: goto label_2adcfc;
        case 0x2add10u: goto label_2add10;
        case 0x2add20u: goto label_2add20;
        default: break;
    }

    ctx->pc = 0x2adb70u;

    // 0x2adb70: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2adb70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2adb74: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2adb74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x2adb78: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2adb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x2adb7c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2adb7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adb80: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2adb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x2adb84: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2adb84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adb88: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2adb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x2adb8c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2adb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x2adb90: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2adb90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2adb94: 0xc0aadfa  jal         func_2AB7E8
    ctx->pc = 0x2ADB94u;
    SET_GPR_U32(ctx, 31, 0x2ADB9Cu);
    ctx->pc = 0x2ADB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADB94u;
    // 0x2adb98: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB7E8u, 0x2ADB94u, 0x2ADB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADB9Cu;
label_2adb9c:
    // 0x2adb9c: 0xc0aae08  jal         func_2AB820
    ctx->pc = 0x2ADB9Cu;
    SET_GPR_U32(ctx, 31, 0x2ADBA4u);
    ctx->pc = 0x2ADBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADB9Cu;
    // 0x2adba0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB820u, 0x2ADB9Cu, 0x2ADBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADBA4u;
label_2adba4:
    // 0x2adba4: 0xc0aae16  jal         func_2AB858
    ctx->pc = 0x2ADBA4u;
    SET_GPR_U32(ctx, 31, 0x2ADBACu);
    ctx->pc = 0x2ADBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADBA4u;
    // 0x2adba8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB858u, 0x2ADBA4u, 0x2ADBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADBACu;
label_2adbac:
    // 0x2adbac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2adbacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adbb0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2adbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2adbb4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2adbb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adbb8: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x2adbb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2adbbc: 0x27a80044  addiu       $t0, $sp, 0x44
    ctx->pc = 0x2adbbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x2adbc0: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x2adbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x2adbc4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x2adbc4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adbc8: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2adbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2adbcc: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2adbccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x2adbd0: 0x24a50550  addiu       $a1, $a1, 0x550
    ctx->pc = 0x2adbd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1360));
    // 0x2adbd4: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x2adbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x2adbd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ADBD8u;
    SET_GPR_U32(ctx, 31, 0x2ADBE0u);
    ctx->pc = 0x2ADBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADBD8u;
    // 0x2adbdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ADBD8u, 0x2ADBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADBE0u;
label_2adbe0:
    // 0x2adbe0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2adbe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2adbe4: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x2adbe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2adbe8: 0x27a7004c  addiu       $a3, $sp, 0x4C
    ctx->pc = 0x2adbe8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2adbec: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2adbecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adbf0: 0x24a505a8  addiu       $a1, $a1, 0x5A8
    ctx->pc = 0x2adbf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1448));
    // 0x2adbf4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ADBF4u;
    SET_GPR_U32(ctx, 31, 0x2ADBFCu);
    ctx->pc = 0x2ADBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADBF4u;
    // 0x2adbf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ADBF4u, 0x2ADBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADBFCu;
label_2adbfc:
    // 0x2adbfc: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x2adbfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2adc00: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2adc00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2adc04: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2adc04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adc08: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2adc08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adc0c: 0x24a505f0  addiu       $a1, $a1, 0x5F0
    ctx->pc = 0x2adc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1520));
    // 0x2adc10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ADC10u;
    SET_GPR_U32(ctx, 31, 0x2ADC18u);
    ctx->pc = 0x2ADC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADC10u;
    // 0x2adc14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ADC10u, 0x2ADC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADC18u;
label_2adc18:
    // 0x2adc18: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2adc18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2adc1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2adc1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adc20: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x2ADC20u;
    SET_GPR_U32(ctx, 31, 0x2ADC28u);
    ctx->pc = 0x2ADC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADC20u;
    // 0x2adc24: 0x24a5d908  addiu       $a1, $a1, -0x26F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x2ADC20u, 0x2ADC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADC28u;
label_2adc28:
    // 0x2adc28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2adc28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adc2c: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x2ADC2Cu;
    SET_GPR_U32(ctx, 31, 0x2ADC34u);
    ctx->pc = 0x2ADC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADC2Cu;
    // 0x2adc30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x2ADC2Cu, 0x2ADC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADC34u;
label_2adc34:
    // 0x2adc34: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x2ADC34u;
    SET_GPR_U32(ctx, 31, 0x2ADC3Cu);
    ctx->pc = 0x2ADC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADC34u;
    // 0x2adc38: 0x8fa4004c  lw          $a0, 0x4C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x2ADC34u, 0x2ADC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADC3Cu;
label_2adc3c:
    // 0x2adc3c: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x2adc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2adc40: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2adc40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adc44: 0x2e640006  sltiu       $a0, $s3, 0x6
    ctx->pc = 0x2adc44u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x2adc48: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2adc48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2adc4c: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x2adc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x2adc50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2adc50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2adc54: 0x1080002e  beqz        $a0, . + 4 + (0x2E << 2)
    ctx->pc = 0x2ADC54u;
    {
        const bool branch_taken_0x2adc54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADC54u;
        // 0x2adc58: 0xafa3004c  sw          $v1, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adc54) {
            ctx->pc = 0x2ADD10u;
            goto label_2add10;
        }
    }
    ctx->pc = 0x2ADC5Cu;
    // 0x2adc5c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2adc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2adc60: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x2adc60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x2adc64: 0x24420700  addiu       $v0, $v0, 0x700
    ctx->pc = 0x2adc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1792));
    // 0x2adc68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2adc68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2adc6c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2adc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2adc70: 0x800008  jr          $a0
    ctx->pc = 0x2ADC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2ADC78u: goto label_2adc78;
            case 0x2ADC90u: goto label_2adc90;
            case 0x2ADCACu: goto label_2adcac;
            case 0x2ADCC4u: goto label_2adcc4;
            case 0x2ADCDCu: goto label_2adcdc;
            case 0x2ADD10u: goto label_2add10;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ADC70u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2ADC78u;
label_2adc78:
    // 0x2adc78: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x2adc78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2adc7c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2adc7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adc80: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x2ADC80u;
    SET_GPR_U32(ctx, 31, 0x2ADC88u);
    ctx->pc = 0x2ADC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADC80u;
    // 0x2adc84: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x2ADC80u, 0x2ADC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADC88u;
label_2adc88:
    // 0x2adc88: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2ADC88u;
    {
        const bool branch_taken_0x2adc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADC88u;
        // 0x2adc8c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adc88) {
            ctx->pc = 0x2ADD14u;
            goto label_2add14;
        }
    }
    ctx->pc = 0x2ADC90u;
label_2adc90:
    // 0x2adc90: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2adc90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2adc94: 0x8fa60048  lw          $a2, 0x48($sp)
    ctx->pc = 0x2adc94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2adc98: 0x24a5d8f8  addiu       $a1, $a1, -0x2708
    ctx->pc = 0x2adc98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957304));
    // 0x2adc9c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2ADC9Cu;
    SET_GPR_U32(ctx, 31, 0x2ADCA4u);
    ctx->pc = 0x2ADCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADC9Cu;
    // 0x2adca0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2ADC9Cu, 0x2ADCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADCA4u;
label_2adca4:
    // 0x2adca4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2ADCA4u;
    {
        const bool branch_taken_0x2adca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADCA4u;
        // 0x2adca8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adca4) {
            ctx->pc = 0x2ADD14u;
            goto label_2add14;
        }
    }
    ctx->pc = 0x2ADCACu;
label_2adcac:
    // 0x2adcac: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x2adcacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2adcb0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2adcb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adcb4: 0xc1b8e5a  jal         func_6E3968
    ctx->pc = 0x2ADCB4u;
    SET_GPR_U32(ctx, 31, 0x2ADCBCu);
    ctx->pc = 0x2ADCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADCB4u;
    // 0x2adcb8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3968u, 0x2ADCB4u, 0x2ADCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADCBCu;
label_2adcbc:
    // 0x2adcbc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2ADCBCu;
    {
        const bool branch_taken_0x2adcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADCBCu;
        // 0x2adcc0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adcbc) {
            ctx->pc = 0x2ADD14u;
            goto label_2add14;
        }
    }
    ctx->pc = 0x2ADCC4u;
label_2adcc4:
    // 0x2adcc4: 0x8fa4004c  lw          $a0, 0x4C($sp)
    ctx->pc = 0x2adcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2adcc8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2adcc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adccc: 0xc1b70d0  jal         func_6DC340
    ctx->pc = 0x2ADCCCu;
    SET_GPR_U32(ctx, 31, 0x2ADCD4u);
    ctx->pc = 0x2ADCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADCCCu;
    // 0x2adcd0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC340u, 0x2ADCCCu, 0x2ADCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADCD4u;
label_2adcd4:
    // 0x2adcd4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2ADCD4u;
    {
        const bool branch_taken_0x2adcd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADCD4u;
        // 0x2adcd8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adcd4) {
            ctx->pc = 0x2ADD14u;
            goto label_2add14;
        }
    }
    ctx->pc = 0x2ADCDCu;
label_2adcdc:
    // 0x2adcdc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2adcdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2adce0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2adce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2adce4: 0x24a50628  addiu       $a1, $a1, 0x628
    ctx->pc = 0x2adce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1576));
    // 0x2adce8: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x2adce8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2adcec: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x2adcecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x2adcf0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2adcf0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2adcf4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ADCF4u;
    SET_GPR_U32(ctx, 31, 0x2ADCFCu);
    ctx->pc = 0x2ADCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADCF4u;
    // 0x2adcf8: 0x24090010  addiu       $t1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ADCF4u, 0x2ADCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADCFCu;
label_2adcfc:
    // 0x2adcfc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2adcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2add00: 0x8fa60050  lw          $a2, 0x50($sp)
    ctx->pc = 0x2add00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2add04: 0x24a5d848  addiu       $a1, $a1, -0x27B8
    ctx->pc = 0x2add04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957128));
    // 0x2add08: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2ADD08u;
    SET_GPR_U32(ctx, 31, 0x2ADD10u);
    ctx->pc = 0x2ADD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADD08u;
    // 0x2add0c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2ADD08u, 0x2ADD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADD10u;
label_2add10:
    // 0x2add10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2add10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2add14:
    // 0x2add14: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2add14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2add18: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2ADD18u;
    SET_GPR_U32(ctx, 31, 0x2ADD20u);
    ctx->pc = 0x2ADD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADD18u;
    // 0x2add1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2ADD18u, 0x2ADD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADD20u;
label_2add20:
    // 0x2add20: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2add20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2add24: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2add24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2add28: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2add28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2add2c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2add2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2add30: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2add30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2add34: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2add34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2add38: 0x3e00008  jr          $ra
    ctx->pc = 0x2ADD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ADD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADD38u;
        // 0x2add3c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ADD38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ADD40u;
}
