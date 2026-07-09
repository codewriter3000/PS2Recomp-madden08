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

// Function: FUN_0035ced0
// Address: 0x35ced0 - 0x35cff0
void FUN_0035ced0_0x35ced0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035ced0_0x35ced0");
#endif

    switch (ctx->pc) {
        case 0x35ced0u: goto label_35ced0;
        case 0x35ced4u: goto label_35ced4;
        case 0x35ced8u: goto label_35ced8;
        case 0x35cedcu: goto label_35cedc;
        case 0x35cee0u: goto label_35cee0;
        case 0x35cee4u: goto label_35cee4;
        case 0x35cee8u: goto label_35cee8;
        case 0x35ceecu: goto label_35ceec;
        case 0x35cef0u: goto label_35cef0;
        case 0x35cef4u: goto label_35cef4;
        case 0x35cef8u: goto label_35cef8;
        case 0x35cefcu: goto label_35cefc;
        case 0x35cf00u: goto label_35cf00;
        case 0x35cf04u: goto label_35cf04;
        case 0x35cf08u: goto label_35cf08;
        case 0x35cf0cu: goto label_35cf0c;
        case 0x35cf10u: goto label_35cf10;
        case 0x35cf14u: goto label_35cf14;
        case 0x35cf18u: goto label_35cf18;
        case 0x35cf1cu: goto label_35cf1c;
        case 0x35cf20u: goto label_35cf20;
        case 0x35cf24u: goto label_35cf24;
        case 0x35cf28u: goto label_35cf28;
        case 0x35cf2cu: goto label_35cf2c;
        case 0x35cf30u: goto label_35cf30;
        case 0x35cf34u: goto label_35cf34;
        case 0x35cf38u: goto label_35cf38;
        case 0x35cf3cu: goto label_35cf3c;
        case 0x35cf40u: goto label_35cf40;
        case 0x35cf44u: goto label_35cf44;
        case 0x35cf48u: goto label_35cf48;
        case 0x35cf4cu: goto label_35cf4c;
        case 0x35cf50u: goto label_35cf50;
        case 0x35cf54u: goto label_35cf54;
        case 0x35cf58u: goto label_35cf58;
        case 0x35cf5cu: goto label_35cf5c;
        case 0x35cf60u: goto label_35cf60;
        case 0x35cf64u: goto label_35cf64;
        case 0x35cf68u: goto label_35cf68;
        case 0x35cf6cu: goto label_35cf6c;
        case 0x35cf70u: goto label_35cf70;
        case 0x35cf74u: goto label_35cf74;
        case 0x35cf78u: goto label_35cf78;
        case 0x35cf7cu: goto label_35cf7c;
        case 0x35cf80u: goto label_35cf80;
        case 0x35cf84u: goto label_35cf84;
        case 0x35cf88u: goto label_35cf88;
        case 0x35cf8cu: goto label_35cf8c;
        case 0x35cf90u: goto label_35cf90;
        case 0x35cf94u: goto label_35cf94;
        case 0x35cf98u: goto label_35cf98;
        case 0x35cf9cu: goto label_35cf9c;
        case 0x35cfa0u: goto label_35cfa0;
        case 0x35cfa4u: goto label_35cfa4;
        case 0x35cfa8u: goto label_35cfa8;
        case 0x35cfacu: goto label_35cfac;
        case 0x35cfb0u: goto label_35cfb0;
        case 0x35cfb4u: goto label_35cfb4;
        case 0x35cfb8u: goto label_35cfb8;
        case 0x35cfbcu: goto label_35cfbc;
        case 0x35cfc0u: goto label_35cfc0;
        case 0x35cfc4u: goto label_35cfc4;
        case 0x35cfc8u: goto label_35cfc8;
        case 0x35cfccu: goto label_35cfcc;
        case 0x35cfd0u: goto label_35cfd0;
        case 0x35cfd4u: goto label_35cfd4;
        case 0x35cfd8u: goto label_35cfd8;
        case 0x35cfdcu: goto label_35cfdc;
        case 0x35cfe0u: goto label_35cfe0;
        case 0x35cfe4u: goto label_35cfe4;
        case 0x35cfe8u: goto label_35cfe8;
        case 0x35cfecu: goto label_35cfec;
        default: break;
    }

    ctx->pc = 0x35ced0u;

label_35ced0:
    // 0x35ced0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x35ced0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_35ced4:
    // 0x35ced4: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x35ced4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35ced8:
    // 0x35ced8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x35ced8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_35cedc:
    // 0x35cedc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x35cedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_35cee0:
    // 0x35cee0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x35cee0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35cee4:
    // 0x35cee4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x35cee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_35cee8:
    // 0x35cee8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x35cee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_35ceec:
    // 0x35ceec: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35ceecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35cef0:
    // 0x35cef0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x35cef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_35cef4:
    // 0x35cef4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35cef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35cef8:
    // 0x35cef8: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x35cef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_35cefc:
    // 0x35cefc: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x35cefcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_35cf00:
    // 0x35cf00: 0x8c7300ac  lw          $s3, 0xAC($v1)
    ctx->pc = 0x35cf00u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_35cf04:
    // 0x35cf04: 0xc0fa7d8  jal         func_3E9F60
label_35cf08:
    if (ctx->pc == 0x35CF08u) {
        ctx->pc = 0x35CF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CF04u;
        // 0x35cf08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CF0Cu;
        goto label_35cf0c;
    }
    ctx->pc = 0x35CF04u;
    SET_GPR_U32(ctx, 31, 0x35CF0Cu);
    ctx->pc = 0x35CF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CF04u;
    // 0x35cf08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9F60u, 0x35CF04u, 0x35CF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CF0Cu;
label_35cf0c:
    // 0x35cf0c: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x35cf0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35cf10:
    // 0x35cf10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x35cf10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35cf14:
    // 0x35cf14: 0x26440078  addiu       $a0, $s2, 0x78
    ctx->pc = 0x35cf14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 120));
label_35cf18:
    // 0x35cf18: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x35cf18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_35cf1c:
    // 0x35cf1c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x35cf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_35cf20:
    // 0x35cf20: 0xc116f46  jal         func_45BD18
label_35cf24:
    if (ctx->pc == 0x35CF24u) {
        ctx->pc = 0x35CF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CF20u;
        // 0x35cf24: 0x8c740028  lw          $s4, 0x28($v1) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CF28u;
        goto label_35cf28;
    }
    ctx->pc = 0x35CF20u;
    SET_GPR_U32(ctx, 31, 0x35CF28u);
    ctx->pc = 0x35CF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CF20u;
    // 0x35cf24: 0x8c740028  lw          $s4, 0x28($v1) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x35CF20u, 0x35CF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CF28u;
label_35cf28:
    // 0x35cf28: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
label_35cf2c:
    if (ctx->pc == 0x35CF2Cu) {
        ctx->pc = 0x35CF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CF28u;
        // 0x35cf2c: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CF30u;
        goto label_35cf30;
    }
    ctx->pc = 0x35CF28u;
    {
        const bool branch_taken_0x35cf28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x35CF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CF28u;
        // 0x35cf2c: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35cf28) {
            ctx->pc = 0x35CF74u;
            goto label_35cf74;
        }
    }
    ctx->pc = 0x35CF30u;
label_35cf30:
    // 0x35cf30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35cf30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35cf34:
    // 0x35cf34: 0x0  nop
    ctx->pc = 0x35cf34u;
    // NOP
label_35cf38:
    // 0x35cf38: 0xc0fa7bc  jal         func_3E9EF0
label_35cf3c:
    if (ctx->pc == 0x35CF3Cu) {
        ctx->pc = 0x35CF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CF38u;
        // 0x35cf3c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CF40u;
        goto label_35cf40;
    }
    ctx->pc = 0x35CF38u;
    SET_GPR_U32(ctx, 31, 0x35CF40u);
    ctx->pc = 0x35CF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CF38u;
    // 0x35cf3c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9EF0u, 0x35CF38u, 0x35CF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CF40u;
label_35cf40:
    // 0x35cf40: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x35cf40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_35cf44:
    // 0x35cf44: 0xc0fa594  jal         func_3E9650
label_35cf48:
    if (ctx->pc == 0x35CF48u) {
        ctx->pc = 0x35CF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CF44u;
        // 0x35cf48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CF4Cu;
        goto label_35cf4c;
    }
    ctx->pc = 0x35CF44u;
    SET_GPR_U32(ctx, 31, 0x35CF4Cu);
    ctx->pc = 0x35CF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CF44u;
    // 0x35cf48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9650u, 0x35CF44u, 0x35CF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CF4Cu;
label_35cf4c:
    // 0x35cf4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35cf4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35cf50:
    // 0x35cf50: 0xc0dab3e  jal         func_36ACF8
label_35cf54:
    if (ctx->pc == 0x35CF54u) {
        ctx->pc = 0x35CF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CF50u;
        // 0x35cf54: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CF58u;
        goto label_35cf58;
    }
    ctx->pc = 0x35CF50u;
    SET_GPR_U32(ctx, 31, 0x35CF58u);
    ctx->pc = 0x35CF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CF50u;
    // 0x35cf54: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36ACF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36ACF8u, 0x35CF50u, 0x35CF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CF58u;
label_35cf58:
    // 0x35cf58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35cf58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35cf5c:
    // 0x35cf5c: 0xc116f22  jal         func_45BC88
label_35cf60:
    if (ctx->pc == 0x35CF60u) {
        ctx->pc = 0x35CF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CF5Cu;
        // 0x35cf60: 0x26440078  addiu       $a0, $s2, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CF64u;
        goto label_35cf64;
    }
    ctx->pc = 0x35CF5Cu;
    SET_GPR_U32(ctx, 31, 0x35CF64u);
    ctx->pc = 0x35CF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CF5Cu;
    // 0x35cf60: 0x26440078  addiu       $a0, $s2, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x35CF5Cu, 0x35CF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CF64u;
label_35cf64:
    // 0x35cf64: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x35cf64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_35cf68:
    // 0x35cf68: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_35cf6c:
    if (ctx->pc == 0x35CF6Cu) {
        ctx->pc = 0x35CF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CF68u;
        // 0x35cf6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CF70u;
        goto label_35cf70;
    }
    ctx->pc = 0x35CF68u;
    {
        const bool branch_taken_0x35cf68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35CF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CF68u;
        // 0x35cf6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35cf68) {
            ctx->pc = 0x35CF38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35cf38;
        }
    }
    ctx->pc = 0x35CF70u;
label_35cf70:
    // 0x35cf70: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35cf70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35cf74:
    // 0x35cf74: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x35cf74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_35cf78:
    // 0x35cf78: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x35cf78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35cf7c:
    // 0x35cf7c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35cf7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35cf80:
    // 0x35cf80: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x35cf80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35cf84:
    // 0x35cf84: 0xc0d455e  jal         func_351578
label_35cf88:
    if (ctx->pc == 0x35CF88u) {
        ctx->pc = 0x35CF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CF84u;
        // 0x35cf88: 0x8ca4002c  lw          $a0, 0x2C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CF8Cu;
        goto label_35cf8c;
    }
    ctx->pc = 0x35CF84u;
    SET_GPR_U32(ctx, 31, 0x35CF8Cu);
    ctx->pc = 0x35CF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CF84u;
    // 0x35cf88: 0x8ca4002c  lw          $a0, 0x2C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351578u, 0x35CF84u, 0x35CF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CF8Cu;
label_35cf8c:
    // 0x35cf8c: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x35cf8cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_35cf90:
    // 0x35cf90: 0x52200010  beql        $s1, $zero, . + 4 + (0x10 << 2)
label_35cf94:
    if (ctx->pc == 0x35CF94u) {
        ctx->pc = 0x35CF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CF90u;
        // 0x35cf94: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CF98u;
        goto label_35cf98;
    }
    ctx->pc = 0x35CF90u;
    {
        const bool branch_taken_0x35cf90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x35cf90) {
            ctx->pc = 0x35CF94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35CF90u;
            // 0x35cf94: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35CFD4u;
            goto label_35cfd4;
        }
    }
    ctx->pc = 0x35CF98u;
label_35cf98:
    // 0x35cf98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35cf98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35cf9c:
    // 0x35cf9c: 0x0  nop
    ctx->pc = 0x35cf9cu;
    // NOP
label_35cfa0:
    // 0x35cfa0: 0xc117016  jal         func_45C058
label_35cfa4:
    if (ctx->pc == 0x35CFA4u) {
        ctx->pc = 0x35CFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CFA0u;
        // 0x35cfa4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CFA8u;
        goto label_35cfa8;
    }
    ctx->pc = 0x35CFA0u;
    SET_GPR_U32(ctx, 31, 0x35CFA8u);
    ctx->pc = 0x35CFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CFA0u;
    // 0x35cfa4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x35CFA0u, 0x35CFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CFA8u;
label_35cfa8:
    // 0x35cfa8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x35cfa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_35cfac:
    // 0x35cfac: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x35cfacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_35cfb0:
    // 0x35cfb0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x35cfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35cfb4:
    // 0x35cfb4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35cfb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35cfb8:
    // 0x35cfb8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35cfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35cfbc:
    // 0x35cfbc: 0x60f809  jalr        $v1
label_35cfc0:
    if (ctx->pc == 0x35CFC0u) {
        ctx->pc = 0x35CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CFBCu;
        // 0x35cfc0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CFC4u;
        goto label_35cfc4;
    }
    ctx->pc = 0x35CFBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35CFC4u);
        ctx->pc = 0x35CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CFBCu;
        // 0x35cfc0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CFBCu, 0x35CFC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CFC4u;
label_35cfc4:
    // 0x35cfc4: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x35cfc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_35cfc8:
    // 0x35cfc8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_35cfcc:
    if (ctx->pc == 0x35CFCCu) {
        ctx->pc = 0x35CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CFC8u;
        // 0x35cfcc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CFD0u;
        goto label_35cfd0;
    }
    ctx->pc = 0x35CFC8u;
    {
        const bool branch_taken_0x35cfc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35CFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CFC8u;
        // 0x35cfcc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35cfc8) {
            ctx->pc = 0x35CFA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35cfa0;
        }
    }
    ctx->pc = 0x35CFD0u;
label_35cfd0:
    // 0x35cfd0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x35cfd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35cfd4:
    // 0x35cfd4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x35cfd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35cfd8:
    // 0x35cfd8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x35cfd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35cfdc:
    // 0x35cfdc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x35cfdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35cfe0:
    // 0x35cfe0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x35cfe0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35cfe4:
    // 0x35cfe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35cfe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35cfe8:
    // 0x35cfe8: 0x3e00008  jr          $ra
label_35cfec:
    if (ctx->pc == 0x35CFECu) {
        ctx->pc = 0x35CFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CFE8u;
        // 0x35cfec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CFF0u;
        goto label_fallthrough_0x35cfe8;
    }
    ctx->pc = 0x35CFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35CFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CFE8u;
        // 0x35cfec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35cfe8:
    ctx->pc = 0x35CFF0u;
}
