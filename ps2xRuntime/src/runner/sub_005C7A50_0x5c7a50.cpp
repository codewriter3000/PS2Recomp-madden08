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

// Function: sub_005C7A50
// Address: 0x5c7a50 - 0x5c7ba8
void sub_005C7A50_0x5c7a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C7A50_0x5c7a50");
#endif

    switch (ctx->pc) {
        case 0x5c7a88u: goto label_5c7a88;
        case 0x5c7a94u: goto label_5c7a94;
        case 0x5c7aa0u: goto label_5c7aa0;
        case 0x5c7abcu: goto label_5c7abc;
        case 0x5c7ad0u: goto label_5c7ad0;
        case 0x5c7ae8u: goto label_5c7ae8;
        case 0x5c7b1cu: goto label_5c7b1c;
        case 0x5c7b60u: goto label_5c7b60;
        case 0x5c7b7cu: goto label_5c7b7c;
        default: break;
    }

    ctx->pc = 0x5c7a50u;

    // 0x5c7a50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5c7a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5c7a54: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5c7a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5c7a58: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5c7a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5c7a5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5c7a5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7a60: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5c7a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5c7a64: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5c7a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5c7a68: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5c7a68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7a6c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5c7a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5c7a70: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5c7a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5c7a74: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x5c7a74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7a78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c7a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c7a7c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5c7a7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7a80: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5C7A80u;
    SET_GPR_U32(ctx, 31, 0x5C7A88u);
    ctx->pc = 0x5C7A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7A80u;
    // 0x5c7a84: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5C7A80u, 0x5C7A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7A88u;
label_5c7a88:
    // 0x5c7a88: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x5c7a88u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5c7a8c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C7A8Cu;
    SET_GPR_U32(ctx, 31, 0x5C7A94u);
    ctx->pc = 0x5C7A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7A8Cu;
    // 0x5c7a90: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C7A8Cu, 0x5C7A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7A94u;
label_5c7a94:
    // 0x5c7a94: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x5c7a94u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5c7a98: 0xc16895c  jal         func_5A2570
    ctx->pc = 0x5C7A98u;
    SET_GPR_U32(ctx, 31, 0x5C7AA0u);
    ctx->pc = 0x5C7A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7A98u;
    // 0x5c7a9c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2570u, 0x5C7A98u, 0x5C7AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7AA0u;
label_5c7aa0:
    // 0x5c7aa0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C7AA0u;
    {
        const bool branch_taken_0x5c7aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c7aa0) {
            ctx->pc = 0x5C7AA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C7AA0u;
            // 0x5c7aa4: 0x92050002  lbu         $a1, 0x2($s0) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C7AB0u;
            goto label_5c7ab0;
        }
    }
    ctx->pc = 0x5C7AA8u;
    // 0x5c7aa8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5C7AA8u;
    {
        const bool branch_taken_0x5c7aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7AA8u;
        // 0x5c7aac: 0x92060002  lbu         $a2, 0x2($s0) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7aa8) {
            ctx->pc = 0x5C7AC0u;
            goto label_5c7ac0;
        }
    }
    ctx->pc = 0x5C7AB0u;
label_5c7ab0:
    // 0x5c7ab0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c7ab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7ab4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C7AB4u;
    SET_GPR_U32(ctx, 31, 0x5C7ABCu);
    ctx->pc = 0x5C7AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7AB4u;
    // 0x5c7ab8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C7AB4u, 0x5C7ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7ABCu;
label_5c7abc:
    // 0x5c7abc: 0x90460028  lbu         $a2, 0x28($v0)
    ctx->pc = 0x5c7abcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
label_5c7ac0:
    // 0x5c7ac0: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x5c7ac0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5c7ac4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5c7ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7ac8: 0xc16866a  jal         func_5A19A8
    ctx->pc = 0x5C7AC8u;
    SET_GPR_U32(ctx, 31, 0x5C7AD0u);
    ctx->pc = 0x5C7ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7AC8u;
    // 0x5c7acc: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19A8u, 0x5C7AC8u, 0x5C7AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7AD0u;
label_5c7ad0:
    // 0x5c7ad0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c7ad0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7ad4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5c7ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7ad8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5c7ad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7adc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5c7adcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5c7ae0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5C7AE0u;
    SET_GPR_U32(ctx, 31, 0x5C7AE8u);
    ctx->pc = 0x5C7AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7AE0u;
    // 0x5c7ae4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5C7AE0u, 0x5C7AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7AE8u;
label_5c7ae8:
    // 0x5c7ae8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5c7ae8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7aec: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5c7aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5c7af0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C7AF0u;
    {
        const bool branch_taken_0x5c7af0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C7AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7AF0u;
        // 0x5c7af4: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7af0) {
            ctx->pc = 0x5C7B00u;
            goto label_5c7b00;
        }
    }
    ctx->pc = 0x5C7AF8u;
    // 0x5c7af8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5c7af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5c7afc: 0x90550001  lbu         $s5, 0x1($v0)
    ctx->pc = 0x5c7afcu;
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_5c7b00:
    // 0x5c7b00: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c7b00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7b04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c7b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7b08: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x5c7b08u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5c7b0c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c7b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c7b10: 0x2508821  addu        $s1, $s2, $s0
    ctx->pc = 0x5c7b10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x5c7b14: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C7B14u;
    SET_GPR_U32(ctx, 31, 0x5C7B1Cu);
    ctx->pc = 0x5C7B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7B14u;
    // 0x5c7b18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C7B14u, 0x5C7B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7B1Cu;
label_5c7b1c:
    // 0x5c7b1c: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x5c7b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x5c7b20: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x5c7b20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5c7b24: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x5c7b24u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c7b28: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x5c7b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5c7b2c: 0x16820003  bne         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5C7B2Cu;
    {
        const bool branch_taken_0x5c7b2c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C7B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7B2Cu;
        // 0x5c7b30: 0xa2230001  sb          $v1, 0x1($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7b2c) {
            ctx->pc = 0x5C7B3Cu;
            goto label_5c7b3c;
        }
    }
    ctx->pc = 0x5C7B34u;
    // 0x5c7b34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5C7B34u;
    {
        const bool branch_taken_0x5c7b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7B34u;
        // 0x5c7b38: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7b34) {
            ctx->pc = 0x5C7B40u;
            goto label_5c7b40;
        }
    }
    ctx->pc = 0x5C7B3Cu;
label_5c7b3c:
    // 0x5c7b3c: 0x2402005c  addiu       $v0, $zero, 0x5C
    ctx->pc = 0x5c7b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
label_5c7b40:
    // 0x5c7b40: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x5c7b40u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c7b44: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x5c7b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x5c7b48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c7b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7b4c: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x5c7b4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x5c7b50: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c7b50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c7b54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c7b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7b58: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C7B58u;
    SET_GPR_U32(ctx, 31, 0x5C7B60u);
    ctx->pc = 0x5C7B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7B58u;
    // 0x5c7b5c: 0xa0400003  sb          $zero, 0x3($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C7B58u, 0x5C7B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7B60u;
label_5c7b60:
    // 0x5c7b60: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5c7b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5c7b64: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x5c7b64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x5c7b68: 0xa2430004  sb          $v1, 0x4($s2)
    ctx->pc = 0x5c7b68u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c7b6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c7b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7b70: 0xa2150001  sb          $s5, 0x1($s0)
    ctx->pc = 0x5c7b70u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 21));
    // 0x5c7b74: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C7B74u;
    SET_GPR_U32(ctx, 31, 0x5C7B7Cu);
    ctx->pc = 0x5C7B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7B74u;
    // 0x5c7b78: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C7B74u, 0x5C7B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7B7Cu;
label_5c7b7c:
    // 0x5c7b7c: 0xa2400008  sb          $zero, 0x8($s2)
    ctx->pc = 0x5c7b7cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c7b80: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5c7b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5c7b84: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5c7b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c7b88: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5c7b88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c7b8c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5c7b8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c7b90: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5c7b90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c7b94: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5c7b94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c7b98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c7b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c7b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x5C7B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C7BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7B9Cu;
        // 0x5c7ba0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C7B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C7BA4u;
    // 0x5c7ba4: 0x0  nop
    ctx->pc = 0x5c7ba4u;
    // NOP
}
