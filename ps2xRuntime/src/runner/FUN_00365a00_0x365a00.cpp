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

// Function: FUN_00365a00
// Address: 0x365a00 - 0x365b38
void FUN_00365a00_0x365a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00365a00_0x365a00");
#endif

    switch (ctx->pc) {
        case 0x365a00u: goto label_365a00;
        case 0x365a04u: goto label_365a04;
        case 0x365a08u: goto label_365a08;
        case 0x365a0cu: goto label_365a0c;
        case 0x365a10u: goto label_365a10;
        case 0x365a14u: goto label_365a14;
        case 0x365a18u: goto label_365a18;
        case 0x365a1cu: goto label_365a1c;
        case 0x365a20u: goto label_365a20;
        case 0x365a24u: goto label_365a24;
        case 0x365a28u: goto label_365a28;
        case 0x365a2cu: goto label_365a2c;
        case 0x365a30u: goto label_365a30;
        case 0x365a34u: goto label_365a34;
        case 0x365a38u: goto label_365a38;
        case 0x365a3cu: goto label_365a3c;
        case 0x365a40u: goto label_365a40;
        case 0x365a44u: goto label_365a44;
        case 0x365a48u: goto label_365a48;
        case 0x365a4cu: goto label_365a4c;
        case 0x365a50u: goto label_365a50;
        case 0x365a54u: goto label_365a54;
        case 0x365a58u: goto label_365a58;
        case 0x365a5cu: goto label_365a5c;
        case 0x365a60u: goto label_365a60;
        case 0x365a64u: goto label_365a64;
        case 0x365a68u: goto label_365a68;
        case 0x365a6cu: goto label_365a6c;
        case 0x365a70u: goto label_365a70;
        case 0x365a74u: goto label_365a74;
        case 0x365a78u: goto label_365a78;
        case 0x365a7cu: goto label_365a7c;
        case 0x365a80u: goto label_365a80;
        case 0x365a84u: goto label_365a84;
        case 0x365a88u: goto label_365a88;
        case 0x365a8cu: goto label_365a8c;
        case 0x365a90u: goto label_365a90;
        case 0x365a94u: goto label_365a94;
        case 0x365a98u: goto label_365a98;
        case 0x365a9cu: goto label_365a9c;
        case 0x365aa0u: goto label_365aa0;
        case 0x365aa4u: goto label_365aa4;
        case 0x365aa8u: goto label_365aa8;
        case 0x365aacu: goto label_365aac;
        case 0x365ab0u: goto label_365ab0;
        case 0x365ab4u: goto label_365ab4;
        case 0x365ab8u: goto label_365ab8;
        case 0x365abcu: goto label_365abc;
        case 0x365ac0u: goto label_365ac0;
        case 0x365ac4u: goto label_365ac4;
        case 0x365ac8u: goto label_365ac8;
        case 0x365accu: goto label_365acc;
        case 0x365ad0u: goto label_365ad0;
        case 0x365ad4u: goto label_365ad4;
        case 0x365ad8u: goto label_365ad8;
        case 0x365adcu: goto label_365adc;
        case 0x365ae0u: goto label_365ae0;
        case 0x365ae4u: goto label_365ae4;
        case 0x365ae8u: goto label_365ae8;
        case 0x365aecu: goto label_365aec;
        case 0x365af0u: goto label_365af0;
        case 0x365af4u: goto label_365af4;
        case 0x365af8u: goto label_365af8;
        case 0x365afcu: goto label_365afc;
        case 0x365b00u: goto label_365b00;
        case 0x365b04u: goto label_365b04;
        case 0x365b08u: goto label_365b08;
        case 0x365b0cu: goto label_365b0c;
        case 0x365b10u: goto label_365b10;
        case 0x365b14u: goto label_365b14;
        case 0x365b18u: goto label_365b18;
        case 0x365b1cu: goto label_365b1c;
        case 0x365b20u: goto label_365b20;
        case 0x365b24u: goto label_365b24;
        case 0x365b28u: goto label_365b28;
        case 0x365b2cu: goto label_365b2c;
        case 0x365b30u: goto label_365b30;
        case 0x365b34u: goto label_365b34;
        default: break;
    }

    ctx->pc = 0x365a00u;

label_365a00:
    // 0x365a00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x365a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_365a04:
    // 0x365a04: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x365a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_365a08:
    // 0x365a08: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x365a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_365a0c:
    // 0x365a0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x365a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_365a10:
    // 0x365a10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x365a10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_365a14:
    // 0x365a14: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x365a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_365a18:
    // 0x365a18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x365a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_365a1c:
    // 0x365a1c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x365a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_365a20:
    // 0x365a20: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x365a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_365a24:
    // 0x365a24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x365a24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_365a28:
    // 0x365a28: 0xc0f6910  jal         func_3DA440
label_365a2c:
    if (ctx->pc == 0x365A2Cu) {
        ctx->pc = 0x365A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A28u;
        // 0x365a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365A30u;
        goto label_365a30;
    }
    ctx->pc = 0x365A28u;
    SET_GPR_U32(ctx, 31, 0x365A30u);
    ctx->pc = 0x365A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365A28u;
    // 0x365a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA440u, 0x365A28u, 0x365A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365A30u;
label_365a30:
    // 0x365a30: 0x28420041  slti        $v0, $v0, 0x41
    ctx->pc = 0x365a30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
label_365a34:
    // 0x365a34: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_365a38:
    if (ctx->pc == 0x365A38u) {
        ctx->pc = 0x365A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A34u;
        // 0x365a38: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365A3Cu;
        goto label_365a3c;
    }
    ctx->pc = 0x365A34u;
    {
        const bool branch_taken_0x365a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x365A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A34u;
        // 0x365a38: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365a34) {
            ctx->pc = 0x365A4Cu;
            goto label_365a4c;
        }
    }
    ctx->pc = 0x365A3Cu;
label_365a3c:
    // 0x365a3c: 0xc0f6910  jal         func_3DA440
label_365a40:
    if (ctx->pc == 0x365A40u) {
        ctx->pc = 0x365A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A3Cu;
        // 0x365a40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365A44u;
        goto label_365a44;
    }
    ctx->pc = 0x365A3Cu;
    SET_GPR_U32(ctx, 31, 0x365A44u);
    ctx->pc = 0x365A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365A3Cu;
    // 0x365a40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA440u, 0x365A3Cu, 0x365A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365A44u;
label_365a44:
    // 0x365a44: 0x10000002  b           . + 4 + (0x2 << 2)
label_365a48:
    if (ctx->pc == 0x365A48u) {
        ctx->pc = 0x365A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A44u;
        // 0x365a48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365A4Cu;
        goto label_365a4c;
    }
    ctx->pc = 0x365A44u;
    {
        const bool branch_taken_0x365a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x365A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A44u;
        // 0x365a48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365a44) {
            ctx->pc = 0x365A50u;
            goto label_365a50;
        }
    }
    ctx->pc = 0x365A4Cu;
label_365a4c:
    // 0x365a4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x365a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365a50:
    // 0x365a50: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x365a50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_365a54:
    // 0x365a54: 0xae220088  sw          $v0, 0x88($s1)
    ctx->pc = 0x365a54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 2));
label_365a58:
    // 0x365a58: 0xc0f691c  jal         func_3DA470
label_365a5c:
    if (ctx->pc == 0x365A5Cu) {
        ctx->pc = 0x365A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A58u;
        // 0x365a5c: 0x2625018c  addiu       $a1, $s1, 0x18C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 396));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365A60u;
        goto label_365a60;
    }
    ctx->pc = 0x365A58u;
    SET_GPR_U32(ctx, 31, 0x365A60u);
    ctx->pc = 0x365A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365A58u;
    // 0x365a5c: 0x2625018c  addiu       $a1, $s1, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA470u, 0x365A58u, 0x365A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365A60u;
label_365a60:
    // 0x365a60: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x365a60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365a64:
    // 0x365a64: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_365a68:
    if (ctx->pc == 0x365A68u) {
        ctx->pc = 0x365A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A64u;
        // 0x365a68: 0xae220088  sw          $v0, 0x88($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365A6Cu;
        goto label_365a6c;
    }
    ctx->pc = 0x365A64u;
    {
        const bool branch_taken_0x365a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x365A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A64u;
        // 0x365a68: 0xae220088  sw          $v0, 0x88($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365a64) {
            ctx->pc = 0x365AECu;
            goto label_365aec;
        }
    }
    ctx->pc = 0x365A6Cu;
label_365a6c:
    // 0x365a6c: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x365a6cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
label_365a70:
    // 0x365a70: 0x3c140091  lui         $s4, 0x91
    ctx->pc = 0x365a70u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
label_365a74:
    // 0x365a74: 0x2632023d  addiu       $s2, $s1, 0x23D
    ctx->pc = 0x365a74u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 573));
label_365a78:
    // 0x365a78: 0x26300238  addiu       $s0, $s1, 0x238
    ctx->pc = 0x365a78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 568));
label_365a7c:
    // 0x365a7c: 0x0  nop
    ctx->pc = 0x365a7cu;
    // NOP
label_365a80:
    // 0x365a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x365a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365a84:
    // 0x365a84: 0x26a504d8  addiu       $a1, $s5, 0x4D8
    ctx->pc = 0x365a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1240));
label_365a88:
    // 0x365a88: 0xc1eb944  jal         func_7AE510
label_365a8c:
    if (ctx->pc == 0x365A8Cu) {
        ctx->pc = 0x365A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A88u;
        // 0x365a8c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365A90u;
        goto label_365a90;
    }
    ctx->pc = 0x365A88u;
    SET_GPR_U32(ctx, 31, 0x365A90u);
    ctx->pc = 0x365A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365A88u;
    // 0x365a8c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x365A88u, 0x365A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365A90u;
label_365a90:
    // 0x365a90: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_365a94:
    if (ctx->pc == 0x365A94u) {
        ctx->pc = 0x365A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A90u;
        // 0x365a94: 0x268504e8  addiu       $a1, $s4, 0x4E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 1256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365A98u;
        goto label_365a98;
    }
    ctx->pc = 0x365A90u;
    {
        const bool branch_taken_0x365a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x365A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A90u;
        // 0x365a94: 0x268504e8  addiu       $a1, $s4, 0x4E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 1256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365a90) {
            ctx->pc = 0x365AD4u;
            goto label_365ad4;
        }
    }
    ctx->pc = 0x365A98u;
label_365a98:
    // 0x365a98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x365a98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365a9c:
    // 0x365a9c: 0xc1eb944  jal         func_7AE510
label_365aa0:
    if (ctx->pc == 0x365AA0u) {
        ctx->pc = 0x365AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365A9Cu;
        // 0x365aa0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365AA4u;
        goto label_365aa4;
    }
    ctx->pc = 0x365A9Cu;
    SET_GPR_U32(ctx, 31, 0x365AA4u);
    ctx->pc = 0x365AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365A9Cu;
    // 0x365aa0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x365A9Cu, 0x365AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365AA4u;
label_365aa4:
    // 0x365aa4: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
label_365aa8:
    if (ctx->pc == 0x365AA8u) {
        ctx->pc = 0x365AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365AA4u;
        // 0x365aa8: 0x8e220088  lw          $v0, 0x88($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365AACu;
        goto label_365aac;
    }
    ctx->pc = 0x365AA4u;
    {
        const bool branch_taken_0x365aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x365aa4) {
            ctx->pc = 0x365AA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x365AA4u;
            // 0x365aa8: 0x8e220088  lw          $v0, 0x88($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x365AD8u;
            goto label_365ad8;
        }
    }
    ctx->pc = 0x365AACu;
label_365aac:
    // 0x365aac: 0xc117224  jal         func_45C890
label_365ab0:
    if (ctx->pc == 0x365AB0u) {
        ctx->pc = 0x365AB4u;
        goto label_365ab4;
    }
    ctx->pc = 0x365AACu;
    SET_GPR_U32(ctx, 31, 0x365AB4u);
    ctx->pc = 0x45C890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C890u, 0x365AACu, 0x365AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365AB4u;
label_365ab4:
    // 0x365ab4: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x365ab4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_365ab8:
    // 0x365ab8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x365ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_365abc:
    // 0x365abc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x365abcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_365ac0:
    // 0x365ac0: 0x24070024  addiu       $a3, $zero, 0x24
    ctx->pc = 0x365ac0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_365ac4:
    // 0x365ac4: 0x85040030  lh          $a0, 0x30($t0)
    ctx->pc = 0x365ac4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 48)));
label_365ac8:
    // 0x365ac8: 0x8d030034  lw          $v1, 0x34($t0)
    ctx->pc = 0x365ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
label_365acc:
    // 0x365acc: 0x60f809  jalr        $v1
label_365ad0:
    if (ctx->pc == 0x365AD0u) {
        ctx->pc = 0x365AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365ACCu;
        // 0x365ad0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365AD4u;
        goto label_365ad4;
    }
    ctx->pc = 0x365ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x365AD4u);
        ctx->pc = 0x365AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365ACCu;
        // 0x365ad0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365ACCu, 0x365AD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365AD4u;
label_365ad4:
    // 0x365ad4: 0x8e220088  lw          $v0, 0x88($s1)
    ctx->pc = 0x365ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
label_365ad8:
    // 0x365ad8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x365ad8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_365adc:
    // 0x365adc: 0x265200d8  addiu       $s2, $s2, 0xD8
    ctx->pc = 0x365adcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 216));
label_365ae0:
    // 0x365ae0: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x365ae0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_365ae4:
    // 0x365ae4: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
label_365ae8:
    if (ctx->pc == 0x365AE8u) {
        ctx->pc = 0x365AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365AE4u;
        // 0x365ae8: 0x261000d8  addiu       $s0, $s0, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 216));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365AECu;
        goto label_365aec;
    }
    ctx->pc = 0x365AE4u;
    {
        const bool branch_taken_0x365ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x365AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365AE4u;
        // 0x365ae8: 0x261000d8  addiu       $s0, $s0, 0xD8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x365ae4) {
            ctx->pc = 0x365A80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_365a80;
        }
    }
    ctx->pc = 0x365AECu;
label_365aec:
    // 0x365aec: 0x8e270084  lw          $a3, 0x84($s1)
    ctx->pc = 0x365aecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_365af0:
    // 0x365af0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x365af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_365af4:
    // 0x365af4: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x365af4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_365af8:
    // 0x365af8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x365af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_365afc:
    // 0x365afc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x365afcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_365b00:
    // 0x365b00: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x365b00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_365b04:
    // 0x365b04: 0x60f809  jalr        $v1
label_365b08:
    if (ctx->pc == 0x365B08u) {
        ctx->pc = 0x365B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365B04u;
        // 0x365b08: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365B0Cu;
        goto label_365b0c;
    }
    ctx->pc = 0x365B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x365B0Cu);
        ctx->pc = 0x365B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365B04u;
        // 0x365b08: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365B04u, 0x365B0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365B0Cu;
label_365b0c:
    // 0x365b0c: 0xae200084  sw          $zero, 0x84($s1)
    ctx->pc = 0x365b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 0));
label_365b10:
    // 0x365b10: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x365b10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
label_365b14:
    // 0x365b14: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x365b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_365b18:
    // 0x365b18: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x365b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_365b1c:
    // 0x365b1c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x365b1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_365b20:
    // 0x365b20: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x365b20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_365b24:
    // 0x365b24: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x365b24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_365b28:
    // 0x365b28: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x365b28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_365b2c:
    // 0x365b2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x365b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_365b30:
    // 0x365b30: 0x3e00008  jr          $ra
label_365b34:
    if (ctx->pc == 0x365B34u) {
        ctx->pc = 0x365B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365B30u;
        // 0x365b34: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365B38u;
        goto label_fallthrough_0x365b30;
    }
    ctx->pc = 0x365B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365B30u;
        // 0x365b34: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x365b30:
    ctx->pc = 0x365B38u;
}
