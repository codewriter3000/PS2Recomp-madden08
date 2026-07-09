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

// Function: sub_002339D8
// Address: 0x2339d8 - 0x233bc0
void sub_002339D8_0x2339d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002339D8_0x2339d8");
#endif

    switch (ctx->pc) {
        case 0x233a28u: goto label_233a28;
        case 0x233a38u: goto label_233a38;
        case 0x233a48u: goto label_233a48;
        case 0x233a50u: goto label_233a50;
        case 0x233a60u: goto label_233a60;
        case 0x233a68u: goto label_233a68;
        case 0x233a78u: goto label_233a78;
        case 0x233a88u: goto label_233a88;
        case 0x233accu: goto label_233acc;
        case 0x233adcu: goto label_233adc;
        case 0x233aecu: goto label_233aec;
        case 0x233afcu: goto label_233afc;
        case 0x233b20u: goto label_233b20;
        case 0x233b38u: goto label_233b38;
        case 0x233b48u: goto label_233b48;
        case 0x233b58u: goto label_233b58;
        case 0x233b84u: goto label_233b84;
        case 0x233b94u: goto label_233b94;
        default: break;
    }

    ctx->pc = 0x2339d8u;

    // 0x2339d8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2339d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2339dc: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2339dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2339e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2339e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2339e4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2339e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2339e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2339e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2339ec: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2339ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2339f0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2339f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2339f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2339f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2339f8: 0x2c830010  sltiu       $v1, $a0, 0x10
    ctx->pc = 0x2339f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x2339fc: 0x10600067  beqz        $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x2339FCu;
    {
        const bool branch_taken_0x2339fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x233A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2339FCu;
        // 0x233a00: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2339fc) {
            ctx->pc = 0x233B9Cu;
            goto label_233b9c;
        }
    }
    ctx->pc = 0x233A04u;
    // 0x233a04: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x233a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x233a08: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x233a08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x233a0c: 0x244294a0  addiu       $v0, $v0, -0x6B60
    ctx->pc = 0x233a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939808));
    // 0x233a10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x233a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x233a14: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x233a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x233a18: 0x800008  jr          $a0
    ctx->pc = 0x233A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x233A20u: goto label_233a20;
            case 0x233A30u: goto label_233a30;
            case 0x233A40u: goto label_233a40;
            case 0x233A58u: goto label_233a58;
            case 0x233A70u: goto label_233a70;
            case 0x233A80u: goto label_233a80;
            case 0x233A90u: goto label_233a90;
            case 0x233AD4u: goto label_233ad4;
            case 0x233AE4u: goto label_233ae4;
            case 0x233AF4u: goto label_233af4;
            case 0x233B04u: goto label_233b04;
            case 0x233B10u: goto label_233b10;
            case 0x233B40u: goto label_233b40;
            case 0x233B50u: goto label_233b50;
            case 0x233B60u: goto label_233b60;
            case 0x233B8Cu: goto label_233b8c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233A18u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x233A20u;
label_233a20:
    // 0x233a20: 0xc08cace  jal         func_232B38
    ctx->pc = 0x233A20u;
    SET_GPR_U32(ctx, 31, 0x233A28u);
    ctx->pc = 0x232B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232B38u, 0x233A20u, 0x233A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233A28u;
label_233a28:
    // 0x233a28: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x233A28u;
    {
        const bool branch_taken_0x233a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A28u;
        // 0x233a2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233a28) {
            ctx->pc = 0x233BA8u;
            goto label_233ba8;
        }
    }
    ctx->pc = 0x233A30u;
label_233a30:
    // 0x233a30: 0xc08cae0  jal         func_232B80
    ctx->pc = 0x233A30u;
    SET_GPR_U32(ctx, 31, 0x233A38u);
    ctx->pc = 0x232B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232B80u, 0x233A30u, 0x233A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233A38u;
label_233a38:
    // 0x233a38: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x233A38u;
    {
        const bool branch_taken_0x233a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A38u;
        // 0x233a3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233a38) {
            ctx->pc = 0x233BA8u;
            goto label_233ba8;
        }
    }
    ctx->pc = 0x233A40u;
label_233a40:
    // 0x233a40: 0xc0743bc  jal         func_1D0EF0
    ctx->pc = 0x233A40u;
    SET_GPR_U32(ctx, 31, 0x233A48u);
    ctx->pc = 0x233A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233A40u;
    // 0x233a44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF0u, 0x233A40u, 0x233A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233A48u;
label_233a48:
    // 0x233a48: 0xc08cb5c  jal         func_232D70
    ctx->pc = 0x233A48u;
    SET_GPR_U32(ctx, 31, 0x233A50u);
    ctx->pc = 0x233A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233A48u;
    // 0x233a4c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232D70u, 0x233A48u, 0x233A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233A50u;
label_233a50:
    // 0x233a50: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x233A50u;
    {
        const bool branch_taken_0x233a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A50u;
        // 0x233a54: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233a50) {
            ctx->pc = 0x233BA4u;
            goto label_233ba4;
        }
    }
    ctx->pc = 0x233A58u;
label_233a58:
    // 0x233a58: 0xc0743bc  jal         func_1D0EF0
    ctx->pc = 0x233A58u;
    SET_GPR_U32(ctx, 31, 0x233A60u);
    ctx->pc = 0x233A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233A58u;
    // 0x233a5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0EF0u, 0x233A58u, 0x233A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233A60u;
label_233a60:
    // 0x233a60: 0xc08cb94  jal         func_232E50
    ctx->pc = 0x233A60u;
    SET_GPR_U32(ctx, 31, 0x233A68u);
    ctx->pc = 0x233A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233A60u;
    // 0x233a64: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232E50u, 0x233A60u, 0x233A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233A68u;
label_233a68:
    // 0x233a68: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x233A68u;
    {
        const bool branch_taken_0x233a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A68u;
        // 0x233a6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233a68) {
            ctx->pc = 0x233BA8u;
            goto label_233ba8;
        }
    }
    ctx->pc = 0x233A70u;
label_233a70:
    // 0x233a70: 0xc08cbbc  jal         func_232EF0
    ctx->pc = 0x233A70u;
    SET_GPR_U32(ctx, 31, 0x233A78u);
    ctx->pc = 0x232EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232EF0u, 0x233A70u, 0x233A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233A78u;
label_233a78:
    // 0x233a78: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x233A78u;
    {
        const bool branch_taken_0x233a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A78u;
        // 0x233a7c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233a78) {
            ctx->pc = 0x233BA4u;
            goto label_233ba4;
        }
    }
    ctx->pc = 0x233A80u;
label_233a80:
    // 0x233a80: 0xc08cbbe  jal         func_232EF8
    ctx->pc = 0x233A80u;
    SET_GPR_U32(ctx, 31, 0x233A88u);
    ctx->pc = 0x233A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233A80u;
    // 0x233a84: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232EF8u, 0x233A80u, 0x233A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233A88u;
label_233a88:
    // 0x233a88: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x233A88u;
    {
        const bool branch_taken_0x233a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233A88u;
        // 0x233a8c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233a88) {
            ctx->pc = 0x233BA4u;
            goto label_233ba4;
        }
    }
    ctx->pc = 0x233A90u;
label_233a90:
    // 0x233a90: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x233a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x233a94: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x233a94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x233a98: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x233a98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x233a9c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x233a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x233aa0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x233aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x233aa4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x233aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x233aa8: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x233aa8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x233aac: 0x8c8a0008  lw          $t2, 0x8($a0)
    ctx->pc = 0x233aacu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x233ab0: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x233ab0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x233ab4: 0x8c490008  lw          $t1, 0x8($v0)
    ctx->pc = 0x233ab4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x233ab8: 0x8e0b001c  lw          $t3, 0x1C($s0)
    ctx->pc = 0x233ab8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x233abc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x233abcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x233ac0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x233ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x233ac4: 0xc08cc18  jal         func_233060
    ctx->pc = 0x233AC4u;
    SET_GPR_U32(ctx, 31, 0x233ACCu);
    ctx->pc = 0x233AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233AC4u;
    // 0x233ac8: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233060u, 0x233AC4u, 0x233ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233ACCu;
label_233acc:
    // 0x233acc: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x233ACCu;
    {
        const bool branch_taken_0x233acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233ACCu;
        // 0x233ad0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233acc) {
            ctx->pc = 0x233BA8u;
            goto label_233ba8;
        }
    }
    ctx->pc = 0x233AD4u;
label_233ad4:
    // 0x233ad4: 0xc08cd4e  jal         func_233538
    ctx->pc = 0x233AD4u;
    SET_GPR_U32(ctx, 31, 0x233ADCu);
    ctx->pc = 0x233AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233AD4u;
    // 0x233ad8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233538u, 0x233AD4u, 0x233ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233ADCu;
label_233adc:
    // 0x233adc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x233ADCu;
    {
        const bool branch_taken_0x233adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233ADCu;
        // 0x233ae0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233adc) {
            ctx->pc = 0x233BA4u;
            goto label_233ba4;
        }
    }
    ctx->pc = 0x233AE4u;
label_233ae4:
    // 0x233ae4: 0xc08cdb4  jal         func_2336D0
    ctx->pc = 0x233AE4u;
    SET_GPR_U32(ctx, 31, 0x233AECu);
    ctx->pc = 0x2336D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2336D0u, 0x233AE4u, 0x233AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233AECu;
label_233aec:
    // 0x233aec: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x233AECu;
    {
        const bool branch_taken_0x233aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233AECu;
        // 0x233af0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233aec) {
            ctx->pc = 0x233BA4u;
            goto label_233ba4;
        }
    }
    ctx->pc = 0x233AF4u;
label_233af4:
    // 0x233af4: 0xc08cd8e  jal         func_233638
    ctx->pc = 0x233AF4u;
    SET_GPR_U32(ctx, 31, 0x233AFCu);
    ctx->pc = 0x233AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233AF4u;
    // 0x233af8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233638u, 0x233AF4u, 0x233AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233AFCu;
label_233afc:
    // 0x233afc: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x233AFCu;
    {
        const bool branch_taken_0x233afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233AFCu;
        // 0x233b00: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233afc) {
            ctx->pc = 0x233BA4u;
            goto label_233ba4;
        }
    }
    ctx->pc = 0x233B04u;
label_233b04:
    // 0x233b04: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x233b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x233b08: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x233B08u;
    {
        const bool branch_taken_0x233b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B08u;
        // 0x233b0c: 0xaf82dce8  sw          $v0, -0x2318($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294958312), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233b08) {
            ctx->pc = 0x233BA4u;
            goto label_233ba4;
        }
    }
    ctx->pc = 0x233B10u;
label_233b10:
    // 0x233b10: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x233b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x233b14: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x233b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x233b18: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x233B18u;
    SET_GPR_U32(ctx, 31, 0x233B20u);
    ctx->pc = 0x233B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233B18u;
    // 0x233b1c: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x233B18u, 0x233B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233B20u;
label_233b20:
    // 0x233b20: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x233b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x233b24: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x233b24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233b28: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x233b28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x233b2c: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x233b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x233b30: 0xc19df84  jal         func_677E10
    ctx->pc = 0x233B30u;
    SET_GPR_U32(ctx, 31, 0x233B38u);
    ctx->pc = 0x233B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233B30u;
    // 0x233b34: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677E10u, 0x233B30u, 0x233B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233B38u;
label_233b38:
    // 0x233b38: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x233B38u;
    {
        const bool branch_taken_0x233b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B38u;
        // 0x233b3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233b38) {
            ctx->pc = 0x233BA8u;
            goto label_233ba8;
        }
    }
    ctx->pc = 0x233B40u;
label_233b40:
    // 0x233b40: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x233B40u;
    SET_GPR_U32(ctx, 31, 0x233B48u);
    ctx->pc = 0x233B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233B40u;
    // 0x233b44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x233B40u, 0x233B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233B48u;
label_233b48:
    // 0x233b48: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x233B48u;
    {
        const bool branch_taken_0x233b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B48u;
        // 0x233b4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233b48) {
            ctx->pc = 0x233BA8u;
            goto label_233ba8;
        }
    }
    ctx->pc = 0x233B50u;
label_233b50:
    // 0x233b50: 0xc08cdb6  jal         func_2336D8
    ctx->pc = 0x233B50u;
    SET_GPR_U32(ctx, 31, 0x233B58u);
    ctx->pc = 0x2336D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2336D8u, 0x233B50u, 0x233B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233B58u;
label_233b58:
    // 0x233b58: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x233B58u;
    {
        const bool branch_taken_0x233b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B58u;
        // 0x233b5c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233b58) {
            ctx->pc = 0x233BA4u;
            goto label_233ba4;
        }
    }
    ctx->pc = 0x233B60u;
label_233b60:
    // 0x233b60: 0x8e0b001c  lw          $t3, 0x1C($s0)
    ctx->pc = 0x233b60u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x233b64: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x233b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x233b68: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x233b68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x233b6c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x233b6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x233b70: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x233b70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x233b74: 0x8e080010  lw          $t0, 0x10($s0)
    ctx->pc = 0x233b74u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x233b78: 0x8e090014  lw          $t1, 0x14($s0)
    ctx->pc = 0x233b78u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x233b7c: 0xc08cdde  jal         func_233778
    ctx->pc = 0x233B7Cu;
    SET_GPR_U32(ctx, 31, 0x233B84u);
    ctx->pc = 0x233B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233B7Cu;
    // 0x233b80: 0x8e0a0018  lw          $t2, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233778u, 0x233B7Cu, 0x233B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233B84u;
label_233b84:
    // 0x233b84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x233B84u;
    {
        const bool branch_taken_0x233b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B84u;
        // 0x233b88: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233b84) {
            ctx->pc = 0x233BA4u;
            goto label_233ba4;
        }
    }
    ctx->pc = 0x233B8Cu;
label_233b8c:
    // 0x233b8c: 0xc08ce42  jal         func_233908
    ctx->pc = 0x233B8Cu;
    SET_GPR_U32(ctx, 31, 0x233B94u);
    ctx->pc = 0x233B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233B8Cu;
    // 0x233b90: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x233908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x233908u, 0x233B8Cu, 0x233B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233B94u;
label_233b94:
    // 0x233b94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x233B94u;
    {
        const bool branch_taken_0x233b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B94u;
        // 0x233b98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233b94) {
            ctx->pc = 0x233BA8u;
            goto label_233ba8;
        }
    }
    ctx->pc = 0x233B9Cu;
label_233b9c:
    // 0x233b9c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x233B9Cu;
    {
        const bool branch_taken_0x233b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233B9Cu;
        // 0x233ba0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233b9c) {
            ctx->pc = 0x233BA8u;
            goto label_233ba8;
        }
    }
    ctx->pc = 0x233BA4u;
label_233ba4:
    // 0x233ba4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x233ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_233ba8:
    // 0x233ba8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x233ba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x233bac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x233bacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x233bb0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x233bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x233bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x233BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233BB4u;
        // 0x233bb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233BBCu;
    // 0x233bbc: 0x0  nop
    ctx->pc = 0x233bbcu;
    // NOP
}
