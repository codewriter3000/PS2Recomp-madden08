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

// Function: FUN_006e79f0
// Address: 0x6e79f0 - 0x6e7b7c
void FUN_006e79f0_0x6e79f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e79f0_0x6e79f0");
#endif

    switch (ctx->pc) {
        case 0x6e7a10u: goto label_6e7a10;
        case 0x6e7a18u: goto label_6e7a18;
        case 0x6e7a2cu: goto label_6e7a2c;
        case 0x6e7a40u: goto label_6e7a40;
        case 0x6e7a48u: goto label_6e7a48;
        case 0x6e7a50u: goto label_6e7a50;
        case 0x6e7a58u: goto label_6e7a58;
        case 0x6e7a60u: goto label_6e7a60;
        case 0x6e7a8cu: goto label_6e7a8c;
        case 0x6e7a94u: goto label_6e7a94;
        case 0x6e7a9cu: goto label_6e7a9c;
        case 0x6e7ac8u: goto label_6e7ac8;
        case 0x6e7aecu: goto label_6e7aec;
        case 0x6e7b10u: goto label_6e7b10;
        case 0x6e7b3cu: goto label_6e7b3c;
        case 0x6e7b44u: goto label_6e7b44;
        case 0x6e7b4cu: goto label_6e7b4c;
        case 0x6e7b54u: goto label_6e7b54;
        case 0x6e7b5cu: goto label_6e7b5c;
        case 0x6e7b64u: goto label_6e7b64;
        default: break;
    }

    ctx->pc = 0x6e79f0u;

    // 0x6e79f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e79f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e79f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e79f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e79f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6e79f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6e79fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e79fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7a00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e7a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e7a04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6e7a04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7a08: 0xc1ba566  jal         func_6E9598
    ctx->pc = 0x6E7A08u;
    SET_GPR_U32(ctx, 31, 0x6E7A10u);
    ctx->pc = 0x6E7A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7A08u;
    // 0x6e7a0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9598u, 0x6E7A08u, 0x6E7A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A10u;
label_6e7a10:
    // 0x6e7a10: 0xc1b9ca0  jal         func_6E7280
    ctx->pc = 0x6E7A10u;
    SET_GPR_U32(ctx, 31, 0x6E7A18u);
    ctx->pc = 0x6E7280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7280u, 0x6E7A10u, 0x6E7A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A18u;
label_6e7a18:
    // 0x6e7a18: 0x9382c650  lbu         $v0, -0x39B0($gp)
    ctx->pc = 0x6e7a18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952528)));
    // 0x6e7a1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E7A1Cu;
    {
        const bool branch_taken_0x6e7a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7A1Cu;
        // 0x6e7a20: 0x9382c651  lbu         $v0, -0x39AF($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952529)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7a1c) {
            ctx->pc = 0x6E7A30u;
            goto label_6e7a30;
        }
    }
    ctx->pc = 0x6E7A24u;
    // 0x6e7a24: 0xc1fb430  jal         func_7ED0C0
    ctx->pc = 0x6E7A24u;
    SET_GPR_U32(ctx, 31, 0x6E7A2Cu);
    ctx->pc = 0x6E7A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7A24u;
    // 0x6e7a28: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ED0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ED0C0u, 0x6E7A24u, 0x6E7A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A2Cu;
label_6e7a2c:
    // 0x6e7a2c: 0x9382c651  lbu         $v0, -0x39AF($gp)
    ctx->pc = 0x6e7a2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952529)));
label_6e7a30:
    // 0x6e7a30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E7A30u;
    {
        const bool branch_taken_0x6e7a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e7a30) {
            ctx->pc = 0x6E7A40u;
            goto label_6e7a40;
        }
    }
    ctx->pc = 0x6E7A38u;
    // 0x6e7a38: 0xc1ef848  jal         func_7BE120
    ctx->pc = 0x6E7A38u;
    SET_GPR_U32(ctx, 31, 0x6E7A40u);
    ctx->pc = 0x6E7A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7A38u;
    // 0x6e7a3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE120u, 0x6E7A38u, 0x6E7A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A40u;
label_6e7a40:
    // 0x6e7a40: 0xc1f00ae  jal         func_7C02B8
    ctx->pc = 0x6E7A40u;
    SET_GPR_U32(ctx, 31, 0x6E7A48u);
    ctx->pc = 0x6E7A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7A40u;
    // 0x6e7a44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02B8u, 0x6E7A40u, 0x6E7A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A48u;
label_6e7a48:
    // 0x6e7a48: 0xc1ef260  jal         func_7BC980
    ctx->pc = 0x6E7A48u;
    SET_GPR_U32(ctx, 31, 0x6E7A50u);
    ctx->pc = 0x7BC980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC980u, 0x6E7A48u, 0x6E7A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A50u;
label_6e7a50:
    // 0x6e7a50: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x6E7A50u;
    SET_GPR_U32(ctx, 31, 0x6E7A58u);
    ctx->pc = 0x6E7A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7A50u;
    // 0x6e7a54: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x6E7A50u, 0x6E7A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A58u;
label_6e7a58:
    // 0x6e7a58: 0xc1fb108  jal         func_7EC420
    ctx->pc = 0x6E7A58u;
    SET_GPR_U32(ctx, 31, 0x6E7A60u);
    ctx->pc = 0x6E7A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7A58u;
    // 0x6e7a5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC420u, 0x6E7A58u, 0x6E7A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A60u;
label_6e7a60:
    // 0x6e7a60: 0x8f82c604  lw          $v0, -0x39FC($gp)
    ctx->pc = 0x6e7a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952452)));
    // 0x6e7a64: 0x1602001d  bne         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6E7A64u;
    {
        const bool branch_taken_0x6e7a64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E7A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7A64u;
        // 0x6e7a68: 0x8f82c624  lw          $v0, -0x39DC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952484)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7a64) {
            ctx->pc = 0x6E7ADCu;
            goto label_6e7adc;
        }
    }
    ctx->pc = 0x6E7A6Cu;
    // 0x6e7a6c: 0x8f84c654  lw          $a0, -0x39AC($gp)
    ctx->pc = 0x6e7a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952532)));
    // 0x6e7a70: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E7A70u;
    {
        const bool branch_taken_0x6e7a70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7A70u;
        // 0x6e7a74: 0x8f82c64c  lw          $v0, -0x39B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7a70) {
            ctx->pc = 0x6E7A94u;
            goto label_6e7a94;
        }
    }
    ctx->pc = 0x6E7A78u;
    // 0x6e7a78: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x6e7a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x6e7a7c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E7A7Cu;
    {
        const bool branch_taken_0x6e7a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e7a7c) {
            ctx->pc = 0x6E7A94u;
            goto label_6e7a94;
        }
    }
    ctx->pc = 0x6E7A84u;
    // 0x6e7a84: 0xc1f94b8  jal         func_7E52E0
    ctx->pc = 0x6E7A84u;
    SET_GPR_U32(ctx, 31, 0x6E7A8Cu);
    ctx->pc = 0x6E7A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7A84u;
    // 0x6e7a88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E52E0u, 0x6E7A84u, 0x6E7A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A8Cu;
label_6e7a8c:
    // 0x6e7a8c: 0xc1d93d0  jal         func_764F40
    ctx->pc = 0x6E7A8Cu;
    SET_GPR_U32(ctx, 31, 0x6E7A94u);
    ctx->pc = 0x764F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x764F40u, 0x6E7A8Cu, 0x6E7A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A94u;
label_6e7a94:
    // 0x6e7a94: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6E7A94u;
    SET_GPR_U32(ctx, 31, 0x6E7A9Cu);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6E7A94u, 0x6E7A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7A9Cu;
label_6e7a9c:
    // 0x6e7a9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6e7a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e7aa0: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x6E7AA0u;
    {
        const bool branch_taken_0x6e7aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6E7AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7AA0u;
        // 0x6e7aa4: 0x8f84c660  lw          $a0, -0x39A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952544)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7aa0) {
            ctx->pc = 0x6E7ACCu;
            goto label_6e7acc;
        }
    }
    ctx->pc = 0x6E7AA8u;
    // 0x6e7aa8: 0x8f84c65c  lw          $a0, -0x39A4($gp)
    ctx->pc = 0x6e7aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952540)));
    // 0x6e7aac: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E7AACu;
    {
        const bool branch_taken_0x6e7aac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7AACu;
        // 0x6e7ab0: 0x8f82c64c  lw          $v0, -0x39B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7aac) {
            ctx->pc = 0x6E7AC8u;
            goto label_6e7ac8;
        }
    }
    ctx->pc = 0x6E7AB4u;
    // 0x6e7ab4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x6e7ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x6e7ab8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E7AB8u;
    {
        const bool branch_taken_0x6e7ab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e7ab8) {
            ctx->pc = 0x6E7ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E7AB8u;
            // 0x6e7abc: 0x8f84c660  lw          $a0, -0x39A0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952544)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E7ACCu;
            goto label_6e7acc;
        }
    }
    ctx->pc = 0x6E7AC0u;
    // 0x6e7ac0: 0xc1f94b8  jal         func_7E52E0
    ctx->pc = 0x6E7AC0u;
    SET_GPR_U32(ctx, 31, 0x6E7AC8u);
    ctx->pc = 0x6E7AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7AC0u;
    // 0x6e7ac4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E52E0u, 0x6E7AC0u, 0x6E7AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7AC8u;
label_6e7ac8:
    // 0x6e7ac8: 0x8f84c660  lw          $a0, -0x39A0($gp)
    ctx->pc = 0x6e7ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952544)));
label_6e7acc:
    // 0x6e7acc: 0x1080001b  beqz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6E7ACCu;
    {
        const bool branch_taken_0x6e7acc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7ACCu;
        // 0x6e7ad0: 0x8f82c64c  lw          $v0, -0x39B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7acc) {
            ctx->pc = 0x6E7B3Cu;
            goto label_6e7b3c;
        }
    }
    ctx->pc = 0x6E7AD4u;
    // 0x6e7ad4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6E7AD4u;
    {
        const bool branch_taken_0x6e7ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7AD4u;
        // 0x6e7ad8: 0x30420008  andi        $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7ad4) {
            ctx->pc = 0x6E7B00u;
            goto label_6e7b00;
        }
    }
    ctx->pc = 0x6E7ADCu;
label_6e7adc:
    // 0x6e7adc: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6E7ADCu;
    {
        const bool branch_taken_0x6e7adc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E7AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7ADCu;
        // 0x6e7ae0: 0x8f82c614  lw          $v0, -0x39EC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952468)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7adc) {
            ctx->pc = 0x6E7B18u;
            goto label_6e7b18;
        }
    }
    ctx->pc = 0x6E7AE4u;
    // 0x6e7ae4: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6E7AE4u;
    SET_GPR_U32(ctx, 31, 0x6E7AECu);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6E7AE4u, 0x6E7AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7AECu;
label_6e7aec:
    // 0x6e7aec: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6E7AECu;
    {
        const bool branch_taken_0x6e7aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6E7AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7AECu;
        // 0x6e7af0: 0x8f84c65c  lw          $a0, -0x39A4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952540)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7aec) {
            ctx->pc = 0x6E7B3Cu;
            goto label_6e7b3c;
        }
    }
    ctx->pc = 0x6E7AF4u;
    // 0x6e7af4: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6E7AF4u;
    {
        const bool branch_taken_0x6e7af4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7AF4u;
        // 0x6e7af8: 0x8f82c64c  lw          $v0, -0x39B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7af4) {
            ctx->pc = 0x6E7B3Cu;
            goto label_6e7b3c;
        }
    }
    ctx->pc = 0x6E7AFCu;
    // 0x6e7afc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x6e7afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_6e7b00:
    // 0x6e7b00: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6E7B00u;
    {
        const bool branch_taken_0x6e7b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e7b00) {
            ctx->pc = 0x6E7B3Cu;
            goto label_6e7b3c;
        }
    }
    ctx->pc = 0x6E7B08u;
    // 0x6e7b08: 0xc1f94b8  jal         func_7E52E0
    ctx->pc = 0x6E7B08u;
    SET_GPR_U32(ctx, 31, 0x6E7B10u);
    ctx->pc = 0x6E7B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7B08u;
    // 0x6e7b0c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E52E0u, 0x6E7B08u, 0x6E7B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7B10u;
label_6e7b10:
    // 0x6e7b10: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6E7B10u;
    {
        const bool branch_taken_0x6e7b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e7b10) {
            ctx->pc = 0x6E7B3Cu;
            goto label_6e7b3c;
        }
    }
    ctx->pc = 0x6E7B18u;
label_6e7b18:
    // 0x6e7b18: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E7B18u;
    {
        const bool branch_taken_0x6e7b18 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E7B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7B18u;
        // 0x6e7b1c: 0x8f84c658  lw          $a0, -0x39A8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952536)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7b18) {
            ctx->pc = 0x6E7B3Cu;
            goto label_6e7b3c;
        }
    }
    ctx->pc = 0x6E7B20u;
    // 0x6e7b20: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E7B20u;
    {
        const bool branch_taken_0x6e7b20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7B20u;
        // 0x6e7b24: 0x8f82c64c  lw          $v0, -0x39B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7b20) {
            ctx->pc = 0x6E7B3Cu;
            goto label_6e7b3c;
        }
    }
    ctx->pc = 0x6E7B28u;
    // 0x6e7b28: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x6e7b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x6e7b2c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E7B2Cu;
    {
        const bool branch_taken_0x6e7b2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e7b2c) {
            ctx->pc = 0x6E7B3Cu;
            goto label_6e7b3c;
        }
    }
    ctx->pc = 0x6E7B34u;
    // 0x6e7b34: 0xc1f94b8  jal         func_7E52E0
    ctx->pc = 0x6E7B34u;
    SET_GPR_U32(ctx, 31, 0x6E7B3Cu);
    ctx->pc = 0x6E7B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7B34u;
    // 0x6e7b38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E52E0u, 0x6E7B34u, 0x6E7B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7B3Cu;
label_6e7b3c:
    // 0x6e7b3c: 0xc1f00ae  jal         func_7C02B8
    ctx->pc = 0x6E7B3Cu;
    SET_GPR_U32(ctx, 31, 0x6E7B44u);
    ctx->pc = 0x6E7B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7B3Cu;
    // 0x6e7b40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02B8u, 0x6E7B3Cu, 0x6E7B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7B44u;
label_6e7b44:
    // 0x6e7b44: 0xc1ef848  jal         func_7BE120
    ctx->pc = 0x6E7B44u;
    SET_GPR_U32(ctx, 31, 0x6E7B4Cu);
    ctx->pc = 0x6E7B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7B44u;
    // 0x6e7b48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE120u, 0x6E7B44u, 0x6E7B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7B4Cu;
label_6e7b4c:
    // 0x6e7b4c: 0xc1fb430  jal         func_7ED0C0
    ctx->pc = 0x6E7B4Cu;
    SET_GPR_U32(ctx, 31, 0x6E7B54u);
    ctx->pc = 0x6E7B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7B4Cu;
    // 0x6e7b50: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ED0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ED0C0u, 0x6E7B4Cu, 0x6E7B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7B54u;
label_6e7b54:
    // 0x6e7b54: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x6E7B54u;
    SET_GPR_U32(ctx, 31, 0x6E7B5Cu);
    ctx->pc = 0x6E7B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7B54u;
    // 0x6e7b58: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x6E7B54u, 0x6E7B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7B5Cu;
label_6e7b5c:
    // 0x6e7b5c: 0xc1fad04  jal         func_7EB410
    ctx->pc = 0x6E7B5Cu;
    SET_GPR_U32(ctx, 31, 0x6E7B64u);
    ctx->pc = 0x6E7B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7B5Cu;
    // 0x6e7b60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB410u, 0x6E7B5Cu, 0x6E7B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7B64u;
label_6e7b64:
    // 0x6e7b64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e7b64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e7b68: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6e7b68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7b6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6e7b6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e7b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e7b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e7b74: 0x3e00008  jr          $ra
    ctx->pc = 0x6E7B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E7B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7B74u;
        // 0x6e7b78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E7B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E7B7Cu;
}
