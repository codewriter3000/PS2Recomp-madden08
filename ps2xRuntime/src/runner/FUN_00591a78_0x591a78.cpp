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

// Function: FUN_00591a78
// Address: 0x591a78 - 0x591c40
void FUN_00591a78_0x591a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00591a78_0x591a78");
#endif

    switch (ctx->pc) {
        case 0x591ab8u: goto label_591ab8;
        case 0x591ad0u: goto label_591ad0;
        case 0x591ae0u: goto label_591ae0;
        case 0x591b10u: goto label_591b10;
        case 0x591b58u: goto label_591b58;
        case 0x591b74u: goto label_591b74;
        case 0x591c0cu: goto label_591c0c;
        default: break;
    }

    ctx->pc = 0x591a78u;

    // 0x591a78: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x591a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x591a7c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x591a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x591a80: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x591a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x591a84: 0x24424a90  addiu       $v0, $v0, 0x4A90
    ctx->pc = 0x591a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19088));
    // 0x591a88: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x591a88u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x591a8c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x591a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x591a90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x591a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x591a94: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x591a94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x591a98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x591a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x591a9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x591a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x591aa0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x591aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x591aa4: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x591aa4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x591aa8: 0x1200005d  beqz        $s0, . + 4 + (0x5D << 2)
    ctx->pc = 0x591AA8u;
    {
        const bool branch_taken_0x591aa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x591AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591AA8u;
        // 0x591aac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591aa8) {
            ctx->pc = 0x591C20u;
            goto label_591c20;
        }
    }
    ctx->pc = 0x591AB0u;
    // 0x591ab0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x591AB0u;
    SET_GPR_U32(ctx, 31, 0x591AB8u);
    ctx->pc = 0x591AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591AB0u;
    // 0x591ab4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x591AB0u, 0x591AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591AB8u;
label_591ab8:
    // 0x591ab8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x591ab8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591abc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x591abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x591ac0: 0x16420005  bne         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x591AC0u;
    {
        const bool branch_taken_0x591ac0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x591ac0) {
            ctx->pc = 0x591AD8u;
            goto label_591ad8;
        }
    }
    ctx->pc = 0x591AC8u;
    // 0x591ac8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x591AC8u;
    SET_GPR_U32(ctx, 31, 0x591AD0u);
    ctx->pc = 0x591ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591AC8u;
    // 0x591acc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x591AC8u, 0x591AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591AD0u;
label_591ad0:
    // 0x591ad0: 0x10520054  beq         $v0, $s2, . + 4 + (0x54 << 2)
    ctx->pc = 0x591AD0u;
    {
        const bool branch_taken_0x591ad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x591AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591AD0u;
        // 0x591ad4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591ad0) {
            ctx->pc = 0x591C24u;
            goto label_591c24;
        }
    }
    ctx->pc = 0x591AD8u;
label_591ad8:
    // 0x591ad8: 0xc147480  jal         func_51D200
    ctx->pc = 0x591AD8u;
    SET_GPR_U32(ctx, 31, 0x591AE0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x591AD8u, 0x591AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591AE0u;
label_591ae0:
    // 0x591ae0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x591ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591ae4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x591ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x591ae8: 0x12620034  beq         $s3, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x591AE8u;
    {
        const bool branch_taken_0x591ae8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x591AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591AE8u;
        // 0x591aec: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591ae8) {
            ctx->pc = 0x591BBCu;
            goto label_591bbc;
        }
    }
    ctx->pc = 0x591AF0u;
    // 0x591af0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x591af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x591af4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x591AF4u;
    {
        const bool branch_taken_0x591af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x591AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591AF4u;
        // 0x591af8: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591af4) {
            ctx->pc = 0x591B08u;
            goto label_591b08;
        }
    }
    ctx->pc = 0x591AFCu;
    // 0x591afc: 0x90430024  lbu         $v1, 0x24($v0)
    ctx->pc = 0x591afcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x591b00: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x591B00u;
    {
        const bool branch_taken_0x591b00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x591b00) {
            ctx->pc = 0x591B50u;
            goto label_591b50;
        }
    }
    ctx->pc = 0x591B08u;
label_591b08:
    // 0x591b08: 0xc151454  jal         func_545150
    ctx->pc = 0x591B08u;
    SET_GPR_U32(ctx, 31, 0x591B10u);
    ctx->pc = 0x591B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591B08u;
    // 0x591b0c: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x591B08u, 0x591B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591B10u;
label_591b10:
    // 0x591b10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x591b10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591b14: 0x52200043  beql        $s1, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x591B14u;
    {
        const bool branch_taken_0x591b14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x591b14) {
            ctx->pc = 0x591B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591B14u;
            // 0x591b18: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x591C24u;
            goto label_591c24;
        }
    }
    ctx->pc = 0x591B1Cu;
    // 0x591b1c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x591b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x591b20: 0x8c640014  lw          $a0, 0x14($v1)
    ctx->pc = 0x591b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x591b24: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x591b24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x591b28: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x591b28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591b2c: 0x5460001a  bnel        $v1, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x591B2Cu;
    {
        const bool branch_taken_0x591b2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x591b2c) {
            ctx->pc = 0x591B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591B2Cu;
            // 0x591b30: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x591B98u;
            goto label_591b98;
        }
    }
    ctx->pc = 0x591B34u;
    // 0x591b34: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x591b34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591b38: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x591B38u;
    {
        const bool branch_taken_0x591b38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x591B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591B38u;
        // 0x591b3c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591b38) {
            ctx->pc = 0x591C24u;
            goto label_591c24;
        }
    }
    ctx->pc = 0x591B40u;
    // 0x591b40: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x591b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x591b44: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x591b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x591b48: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x591B48u;
    {
        const bool branch_taken_0x591b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x591B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591B48u;
        // 0x591b4c: 0x2880a  movz        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591b48) {
            ctx->pc = 0x591C20u;
            goto label_591c20;
        }
    }
    ctx->pc = 0x591B50u;
label_591b50:
    // 0x591b50: 0xc14df20  jal         func_537C80
    ctx->pc = 0x591B50u;
    SET_GPR_U32(ctx, 31, 0x591B58u);
    ctx->pc = 0x591B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591B50u;
    // 0x591b54: 0x260400c8  addiu       $a0, $s0, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x591B50u, 0x591B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591B58u;
label_591b58:
    // 0x591b58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x591b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591b5c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x591b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x591b60: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x591b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x591b64: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x591B64u;
    {
        const bool branch_taken_0x591b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x591b64) {
            ctx->pc = 0x591B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591B64u;
            // 0x591b68: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x591BA8u;
            goto label_591ba8;
        }
    }
    ctx->pc = 0x591B6Cu;
    // 0x591b6c: 0xc151454  jal         func_545150
    ctx->pc = 0x591B6Cu;
    SET_GPR_U32(ctx, 31, 0x591B74u);
    ctx->pc = 0x591B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591B6Cu;
    // 0x591b70: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x591B6Cu, 0x591B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591B74u;
label_591b74:
    // 0x591b74: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x591b74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591b78: 0x5220002a  beql        $s1, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x591B78u;
    {
        const bool branch_taken_0x591b78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x591b78) {
            ctx->pc = 0x591B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591B78u;
            // 0x591b7c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x591C24u;
            goto label_591c24;
        }
    }
    ctx->pc = 0x591B80u;
    // 0x591b80: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x591b80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x591b84: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x591b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x591b88: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x591b88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x591b8c: 0x50600025  beql        $v1, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x591B8Cu;
    {
        const bool branch_taken_0x591b8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x591b8c) {
            ctx->pc = 0x591B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591B8Cu;
            // 0x591b90: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x591C24u;
            goto label_591c24;
        }
    }
    ctx->pc = 0x591B94u;
    // 0x591b94: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x591b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_591b98:
    // 0x591b98: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x591b98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591b9c: 0x30630400  andi        $v1, $v1, 0x400
    ctx->pc = 0x591b9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x591ba0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x591BA0u;
    {
        const bool branch_taken_0x591ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x591BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591BA0u;
        // 0x591ba4: 0x43880b  movn        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591ba0) {
            ctx->pc = 0x591C20u;
            goto label_591c20;
        }
    }
    ctx->pc = 0x591BA8u;
label_591ba8:
    // 0x591ba8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x591ba8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591bac: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x591bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x591bb0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x591bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x591bb4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x591BB4u;
    {
        const bool branch_taken_0x591bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x591BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591BB4u;
        // 0x591bb8: 0x2880a  movz        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591bb4) {
            ctx->pc = 0x591C20u;
            goto label_591c20;
        }
    }
    ctx->pc = 0x591BBCu;
label_591bbc:
    // 0x591bbc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x591bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x591bc0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x591BC0u;
    {
        const bool branch_taken_0x591bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x591bc0) {
            ctx->pc = 0x591C04u;
            goto label_591c04;
        }
    }
    ctx->pc = 0x591BC8u;
    // 0x591bc8: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x591BC8u;
    {
        const bool branch_taken_0x591bc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x591BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591BC8u;
        // 0x591bcc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591bc8) {
            ctx->pc = 0x591C24u;
            goto label_591c24;
        }
    }
    ctx->pc = 0x591BD0u;
    // 0x591bd0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x591bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x591bd4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x591bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x591bd8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x591bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x591bdc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x591BDCu;
    {
        const bool branch_taken_0x591bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x591BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591BDCu;
        // 0x591be0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591bdc) {
            ctx->pc = 0x591C20u;
            goto label_591c20;
        }
    }
    ctx->pc = 0x591BE4u;
    // 0x591be4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x591be4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x591be8: 0x1445000e  bne         $v0, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x591BE8u;
    {
        const bool branch_taken_0x591be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x591BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591BE8u;
        // 0x591bec: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591be8) {
            ctx->pc = 0x591C24u;
            goto label_591c24;
        }
    }
    ctx->pc = 0x591BF0u;
    // 0x591bf0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x591bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x591bf4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x591bf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591bf8: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x591bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x591bfc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x591BFCu;
    {
        const bool branch_taken_0x591bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x591C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591BFCu;
        // 0x591c00: 0x82880a  movz        $s1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591bfc) {
            ctx->pc = 0x591C20u;
            goto label_591c20;
        }
    }
    ctx->pc = 0x591C04u;
label_591c04:
    // 0x591c04: 0xc14df20  jal         func_537C80
    ctx->pc = 0x591C04u;
    SET_GPR_U32(ctx, 31, 0x591C0Cu);
    ctx->pc = 0x591C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591C04u;
    // 0x591c08: 0x260400c8  addiu       $a0, $s0, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x591C04u, 0x591C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591C0Cu;
label_591c0c:
    // 0x591c0c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x591c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x591c10: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x591c10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591c14: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x591c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x591c18: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x591c18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x591c1c: 0x3880a  movz        $s1, $zero, $v1
    ctx->pc = 0x591c1cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_591c20:
    // 0x591c20: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x591c20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_591c24:
    // 0x591c24: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x591c24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x591c28: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x591c28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x591c2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x591c2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x591c30: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x591c30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x591c34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x591c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x591c38: 0x3e00008  jr          $ra
    ctx->pc = 0x591C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591C38u;
        // 0x591c3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591C40u;
}
