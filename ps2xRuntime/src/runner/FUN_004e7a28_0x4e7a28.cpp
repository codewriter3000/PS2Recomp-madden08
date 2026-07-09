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

// Function: FUN_004e7a28
// Address: 0x4e7a28 - 0x4e7b28
void FUN_004e7a28_0x4e7a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e7a28_0x4e7a28");
#endif

    switch (ctx->pc) {
        case 0x4e7a40u: goto label_4e7a40;
        case 0x4e7a70u: goto label_4e7a70;
        case 0x4e7a80u: goto label_4e7a80;
        case 0x4e7a88u: goto label_4e7a88;
        case 0x4e7a9cu: goto label_4e7a9c;
        case 0x4e7aa4u: goto label_4e7aa4;
        case 0x4e7ab8u: goto label_4e7ab8;
        case 0x4e7ac0u: goto label_4e7ac0;
        case 0x4e7ad0u: goto label_4e7ad0;
        case 0x4e7adcu: goto label_4e7adc;
        case 0x4e7af0u: goto label_4e7af0;
        default: break;
    }

    ctx->pc = 0x4e7a28u;

    // 0x4e7a28: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4e7a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4e7a2c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4e7a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4e7a30: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4e7a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4e7a34: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4e7a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4e7a38: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4E7A38u;
    SET_GPR_U32(ctx, 31, 0x4E7A40u);
    ctx->pc = 0x4E7A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7A38u;
    // 0x4e7a3c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4E7A38u, 0x4E7A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7A40u;
label_4e7a40:
    // 0x4e7a40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4e7a40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7a44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e7a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e7a48: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x4E7A48u;
    {
        const bool branch_taken_0x4e7a48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E7A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7A48u;
        // 0x4e7a4c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7a48) {
            ctx->pc = 0x4E7B10u;
            goto label_4e7b10;
        }
    }
    ctx->pc = 0x4E7A50u;
    // 0x4e7a50: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4E7A50u;
    {
        const bool branch_taken_0x4e7a50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E7A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7A50u;
        // 0x4e7a54: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7a50) {
            ctx->pc = 0x4E7B10u;
            goto label_4e7b10;
        }
    }
    ctx->pc = 0x4E7A58u;
    // 0x4e7a58: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4E7A58u;
    {
        const bool branch_taken_0x4e7a58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E7A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7A58u;
        // 0x4e7a5c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7a58) {
            ctx->pc = 0x4E7B10u;
            goto label_4e7b10;
        }
    }
    ctx->pc = 0x4E7A60u;
    // 0x4e7a60: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4E7A60u;
    {
        const bool branch_taken_0x4e7a60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E7A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7A60u;
        // 0x4e7a64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7a60) {
            ctx->pc = 0x4E7B14u;
            goto label_4e7b14;
        }
    }
    ctx->pc = 0x4E7A68u;
    // 0x4e7a68: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E7A68u;
    SET_GPR_U32(ctx, 31, 0x4E7A70u);
    ctx->pc = 0x4E7A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7A68u;
    // 0x4e7a6c: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E7A68u, 0x4E7A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7A70u;
label_4e7a70:
    // 0x4e7a70: 0x16020028  bne         $s0, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4E7A70u;
    {
        const bool branch_taken_0x4e7a70 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E7A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7A70u;
        // 0x4e7a74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7a70) {
            ctx->pc = 0x4E7B14u;
            goto label_4e7b14;
        }
    }
    ctx->pc = 0x4E7A78u;
    // 0x4e7a78: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E7A78u;
    SET_GPR_U32(ctx, 31, 0x4E7A80u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E7A78u, 0x4E7A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7A80u;
label_4e7a80:
    // 0x4e7a80: 0xc15c63e  jal         func_5718F8
    ctx->pc = 0x4E7A80u;
    SET_GPR_U32(ctx, 31, 0x4E7A88u);
    ctx->pc = 0x4E7A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7A80u;
    // 0x4e7a84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5718F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718F8u, 0x4E7A80u, 0x4E7A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7A88u;
label_4e7a88:
    // 0x4e7a88: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x4e7a88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4e7a8c: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4E7A8Cu;
    {
        const bool branch_taken_0x4e7a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4e7a8c) {
            ctx->pc = 0x4E7AB0u;
            goto label_4e7ab0;
        }
    }
    ctx->pc = 0x4E7A94u;
    // 0x4e7a94: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E7A94u;
    SET_GPR_U32(ctx, 31, 0x4E7A9Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E7A94u, 0x4E7A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7A9Cu;
label_4e7a9c:
    // 0x4e7a9c: 0xc15c63e  jal         func_5718F8
    ctx->pc = 0x4E7A9Cu;
    SET_GPR_U32(ctx, 31, 0x4E7AA4u);
    ctx->pc = 0x4E7AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7A9Cu;
    // 0x4e7aa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5718F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718F8u, 0x4E7A9Cu, 0x4E7AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7AA4u;
label_4e7aa4:
    // 0x4e7aa4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x4e7aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x4e7aa8: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x4E7AA8u;
    {
        const bool branch_taken_0x4e7aa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E7AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7AA8u;
        // 0x4e7aac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7aa8) {
            ctx->pc = 0x4E7AE8u;
            goto label_4e7ae8;
        }
    }
    ctx->pc = 0x4E7AB0u;
label_4e7ab0:
    // 0x4e7ab0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E7AB0u;
    SET_GPR_U32(ctx, 31, 0x4E7AB8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E7AB0u, 0x4E7AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7AB8u;
label_4e7ab8:
    // 0x4e7ab8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4E7AB8u;
    SET_GPR_U32(ctx, 31, 0x4E7AC0u);
    ctx->pc = 0x4E7ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7AB8u;
    // 0x4e7abc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4E7AB8u, 0x4E7AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7AC0u;
label_4e7ac0:
    // 0x4e7ac0: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x4e7ac0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4e7ac4: 0x438026  xor         $s0, $v0, $v1
    ctx->pc = 0x4e7ac4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x4e7ac8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E7AC8u;
    SET_GPR_U32(ctx, 31, 0x4E7AD0u);
    ctx->pc = 0x4E7ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7AC8u;
    // 0x4e7acc: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E7AC8u, 0x4E7AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7AD0u;
label_4e7ad0:
    // 0x4e7ad0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e7ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e7ad4: 0xc15c64e  jal         func_571938
    ctx->pc = 0x4E7AD4u;
    SET_GPR_U32(ctx, 31, 0x4E7ADCu);
    ctx->pc = 0x4E7AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7AD4u;
    // 0x4e7ad8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571938u, 0x4E7AD4u, 0x4E7ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7ADCu;
label_4e7adc:
    // 0x4e7adc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4E7ADCu;
    {
        const bool branch_taken_0x4e7adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E7AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7ADCu;
        // 0x4e7ae0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7adc) {
            ctx->pc = 0x4E7B14u;
            goto label_4e7b14;
        }
    }
    ctx->pc = 0x4E7AE4u;
    // 0x4e7ae4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e7ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4e7ae8:
    // 0x4e7ae8: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x4E7AE8u;
    SET_GPR_U32(ctx, 31, 0x4E7AF0u);
    ctx->pc = 0x4E7AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E7AE8u;
    // 0x4e7aec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x4E7AE8u, 0x4E7AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E7AF0u;
label_4e7af0:
    // 0x4e7af0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x4e7af0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4e7af4: 0x30824000  andi        $v0, $a0, 0x4000
    ctx->pc = 0x4e7af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
    // 0x4e7af8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E7AF8u;
    {
        const bool branch_taken_0x4e7af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E7AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7AF8u;
        // 0x4e7afc: 0x2403ffef  addiu       $v1, $zero, -0x11 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7af8) {
            ctx->pc = 0x4E7B10u;
            goto label_4e7b10;
        }
    }
    ctx->pc = 0x4E7B00u;
    // 0x4e7b00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e7b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e7b04: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x4e7b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x4e7b08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E7B08u;
    {
        const bool branch_taken_0x4e7b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E7B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7B08u;
        // 0x4e7b0c: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e7b08) {
            ctx->pc = 0x4E7B14u;
            goto label_4e7b14;
        }
    }
    ctx->pc = 0x4E7B10u;
label_4e7b10:
    // 0x4e7b10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e7b10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e7b14:
    // 0x4e7b14: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4e7b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4e7b18: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4e7b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e7b1c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4e7b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e7b20: 0x3e00008  jr          $ra
    ctx->pc = 0x4E7B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E7B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E7B20u;
        // 0x4e7b24: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E7B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E7B28u;
}
