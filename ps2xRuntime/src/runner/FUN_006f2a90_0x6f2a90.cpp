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

// Function: FUN_006f2a90
// Address: 0x6f2a90 - 0x6f2d50
void FUN_006f2a90_0x6f2a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f2a90_0x6f2a90");
#endif

    switch (ctx->pc) {
        case 0x6f2aecu: goto label_6f2aec;
        case 0x6f2b00u: goto label_6f2b00;
        case 0x6f2b24u: goto label_6f2b24;
        case 0x6f2b44u: goto label_6f2b44;
        case 0x6f2b8cu: goto label_6f2b8c;
        case 0x6f2bacu: goto label_6f2bac;
        case 0x6f2c08u: goto label_6f2c08;
        case 0x6f2c48u: goto label_6f2c48;
        case 0x6f2c58u: goto label_6f2c58;
        case 0x6f2ce0u: goto label_6f2ce0;
        case 0x6f2d10u: goto label_6f2d10;
        default: break;
    }

    ctx->pc = 0x6f2a90u;

    // 0x6f2a90: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x6f2a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x6f2a94: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x6f2a94u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x6f2a98: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x6f2a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x6f2a9c: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x6f2a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x6f2aa0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x6f2aa0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2aa4: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x6f2aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
    // 0x6f2aa8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x6f2aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6f2aac: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x6f2aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x6f2ab0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f2ab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2ab4: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x6f2ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x6f2ab8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6f2ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6f2abc: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x6f2abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x6f2ac0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x6f2ac0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2ac4: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x6f2ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x6f2ac8: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x6f2ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x6f2acc: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x6f2accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x6f2ad0: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x6f2ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x6f2ad4: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x6f2ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x6f2ad8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x6f2ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x6f2adc: 0xafa70048  sw          $a3, 0x48($sp)
    ctx->pc = 0x6f2adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 7));
    // 0x6f2ae0: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x6f2ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x6f2ae4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F2AE4u;
    SET_GPR_U32(ctx, 31, 0x6F2AECu);
    ctx->pc = 0x6F2AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2AE4u;
    // 0x6f2ae8: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F2AE4u, 0x6F2AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2AECu;
label_6f2aec:
    // 0x6f2aec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6f2aecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6f2af0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6f2af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6f2af4: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x6f2af4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x6f2af8: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x6f2af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6f2afc: 0x0  nop
    ctx->pc = 0x6f2afcu;
    // NOP
label_6f2b00:
    // 0x6f2b00: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6F2B00u;
    {
        const bool branch_taken_0x6f2b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F2B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2B00u;
        // 0x6f2b04: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2b00) {
            ctx->pc = 0x6F2B64u;
            goto label_6f2b64;
        }
    }
    ctx->pc = 0x6F2B08u;
    // 0x6f2b08: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6f2b08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6f2b0c: 0x8fa80040  lw          $t0, 0x40($sp)
    ctx->pc = 0x6f2b0cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f2b10: 0x24650e08  addiu       $a1, $v1, 0xE08
    ctx->pc = 0x6f2b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 3592));
    // 0x6f2b14: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x6f2b14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x6f2b18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f2b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2b1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F2B1Cu;
    SET_GPR_U32(ctx, 31, 0x6F2B24u);
    ctx->pc = 0x6F2B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2B1Cu;
    // 0x6f2b20: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F2B1Cu, 0x6F2B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2B24u;
label_6f2b24:
    // 0x6f2b24: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f2b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f2b28: 0x8fa80034  lw          $t0, 0x34($sp)
    ctx->pc = 0x6f2b28u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x6f2b2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f2b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2b30: 0x24450e48  addiu       $a1, $v0, 0xE48
    ctx->pc = 0x6f2b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3656));
    // 0x6f2b34: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6f2b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2b38: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x6f2b38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x6f2b3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F2B3Cu;
    SET_GPR_U32(ctx, 31, 0x6F2B44u);
    ctx->pc = 0x6F2B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2B3Cu;
    // 0x6f2b40: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F2B3Cu, 0x6F2B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2B44u;
label_6f2b44:
    // 0x6f2b44: 0x8fa30038  lw          $v1, 0x38($sp)
    ctx->pc = 0x6f2b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x6f2b48: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F2B48u;
    {
        const bool branch_taken_0x6f2b48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F2B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2B48u;
        // 0x6f2b4c: 0x2c620003  sltiu       $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2b48) {
            ctx->pc = 0x6F2B60u;
            goto label_6f2b60;
        }
    }
    ctx->pc = 0x6F2B50u;
    // 0x6f2b50: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F2B50u;
    {
        const bool branch_taken_0x6f2b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F2B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2B50u;
        // 0x6f2b54: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2b50) {
            ctx->pc = 0x6F2B64u;
            goto label_6f2b64;
        }
    }
    ctx->pc = 0x6F2B58u;
    // 0x6f2b58: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6F2B58u;
    {
        const bool branch_taken_0x6f2b58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x6f2b58) {
            ctx->pc = 0x6F2B64u;
            goto label_6f2b64;
        }
    }
    ctx->pc = 0x6F2B60u;
label_6f2b60:
    // 0x6f2b60: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6f2b60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f2b64:
    // 0x6f2b64: 0x1200006a  beqz        $s0, . + 4 + (0x6A << 2)
    ctx->pc = 0x6F2B64u;
    {
        const bool branch_taken_0x6f2b64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F2B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2B64u;
        // 0x6f2b68: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2b64) {
            ctx->pc = 0x6F2D10u;
            goto label_6f2d10;
        }
    }
    ctx->pc = 0x6F2B6Cu;
    // 0x6f2b6c: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6f2b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6f2b70: 0x8fa80040  lw          $t0, 0x40($sp)
    ctx->pc = 0x6f2b70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f2b74: 0x24650e90  addiu       $a1, $v1, 0xE90
    ctx->pc = 0x6f2b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 3728));
    // 0x6f2b78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f2b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2b7c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6f2b7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2b80: 0x27a7003c  addiu       $a3, $sp, 0x3C
    ctx->pc = 0x6f2b80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x6f2b84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F2B84u;
    SET_GPR_U32(ctx, 31, 0x6F2B8Cu);
    ctx->pc = 0x6F2B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2B84u;
    // 0x6f2b88: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F2B84u, 0x6F2B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2B8Cu;
label_6f2b8c:
    // 0x6f2b8c: 0x3c074c41  lui         $a3, 0x4C41
    ctx->pc = 0x6f2b8cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19521 << 16));
    // 0x6f2b90: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f2b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f2b94: 0x8fa8003c  lw          $t0, 0x3C($sp)
    ctx->pc = 0x6f2b94u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x6f2b98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f2b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2b9c: 0x24450ed8  addiu       $a1, $v0, 0xED8
    ctx->pc = 0x6f2b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3800));
    // 0x6f2ba0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6f2ba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2ba4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F2BA4u;
    SET_GPR_U32(ctx, 31, 0x6F2BACu);
    ctx->pc = 0x6F2BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2BA4u;
    // 0x6f2ba8: 0x34e75350  ori         $a3, $a3, 0x5350 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21328);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F2BA4u, 0x6F2BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2BACu;
label_6f2bac:
    // 0x6f2bac: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x6f2bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x6f2bb0: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6F2BB0u;
    {
        const bool branch_taken_0x6f2bb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F2BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2BB0u;
        // 0x6f2bb4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2bb0) {
            ctx->pc = 0x6F2BD8u;
            goto label_6f2bd8;
        }
    }
    ctx->pc = 0x6F2BB8u;
    // 0x6f2bb8: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x6f2bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x6f2bbc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6f2bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6f2bc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f2bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2bc4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f2bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f2bc8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6f2bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6f2bcc: 0x24450f20  addiu       $a1, $v0, 0xF20
    ctx->pc = 0x6f2bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3872));
    // 0x6f2bd0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6F2BD0u;
    {
        const bool branch_taken_0x6f2bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F2BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2BD0u;
        // 0x6f2bd4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2bd0) {
            ctx->pc = 0x6F2BF0u;
            goto label_6f2bf0;
        }
    }
    ctx->pc = 0x6F2BD8u;
label_6f2bd8:
    // 0x6f2bd8: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x6f2bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x6f2bdc: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6f2bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6f2be0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f2be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2be4: 0x24650fd0  addiu       $a1, $v1, 0xFD0
    ctx->pc = 0x6f2be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4048));
    // 0x6f2be8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6f2be8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2bec: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6f2becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_6f2bf0:
    // 0x6f2bf0: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x6f2bf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6f2bf4: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x6f2bf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6f2bf8: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x6f2bf8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f2bfc: 0x27aa0011  addiu       $t2, $sp, 0x11
    ctx->pc = 0x6f2bfcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x6f2c00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F2C00u;
    SET_GPR_U32(ctx, 31, 0x6F2C08u);
    ctx->pc = 0x6F2C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2C00u;
    // 0x6f2c04: 0x27ab0012  addiu       $t3, $sp, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F2C00u, 0x6F2C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2C08u;
label_6f2c08:
    // 0x6f2c08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6f2c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2c0c: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x6f2c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x6f2c10: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6f2c10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2c14: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6f2c14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2c18: 0x26d70001  addiu       $s7, $s6, 0x1
    ctx->pc = 0x6f2c18u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x6f2c1c: 0x14800023  bnez        $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6F2C1Cu;
    {
        const bool branch_taken_0x6f2c1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F2C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2C1Cu;
        // 0x6f2c20: 0x24540028  addiu       $s4, $v0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2c1c) {
            ctx->pc = 0x6F2CACu;
            goto label_6f2cac;
        }
    }
    ctx->pc = 0x6F2C24u;
    // 0x6f2c24: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x6f2c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6f2c28: 0x2442002b  addiu       $v0, $v0, 0x2B
    ctx->pc = 0x6f2c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 43));
    // 0x6f2c2c: 0x2c41818  mult        $v1, $s6, $a0
    ctx->pc = 0x6f2c2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6f2c30: 0x3c07008f  lui         $a3, 0x8F
    ctx->pc = 0x6f2c30u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)143 << 16));
    // 0x6f2c34: 0x241e00ff  addiu       $fp, $zero, 0xFF
    ctx->pc = 0x6f2c34u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6f2c38: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x6f2c38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f2c3c: 0x748821  addu        $s1, $v1, $s4
    ctx->pc = 0x6f2c3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x6f2c40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f2c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2c44: 0x0  nop
    ctx->pc = 0x6f2c44u;
    // NOP
label_6f2c48:
    // 0x6f2c48: 0x24e51070  addiu       $a1, $a3, 0x1070
    ctx->pc = 0x6f2c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4208));
    // 0x6f2c4c: 0x7fa70050  sq          $a3, 0x50($sp)
    ctx->pc = 0x6f2c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 7));
    // 0x6f2c50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F2C50u;
    SET_GPR_U32(ctx, 31, 0x6F2C58u);
    ctx->pc = 0x6F2C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2C50u;
    // 0x6f2c54: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F2C50u, 0x6F2C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2C58u;
label_6f2c58:
    // 0x6f2c58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6f2c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2c5c: 0x1480000d  bnez        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x6F2C5Cu;
    {
        const bool branch_taken_0x6f2c5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F2C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2C5Cu;
        // 0x6f2c60: 0x7ba70050  lq          $a3, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2c5c) {
            ctx->pc = 0x6F2C94u;
            goto label_6f2c94;
        }
    }
    ctx->pc = 0x6F2C64u;
    // 0x6f2c64: 0x93a30030  lbu         $v1, 0x30($sp)
    ctx->pc = 0x6f2c64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f2c68: 0x107e0010  beq         $v1, $fp, . + 4 + (0x10 << 2)
    ctx->pc = 0x6F2C68u;
    {
        const bool branch_taken_0x6f2c68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 30));
        ctx->pc = 0x6F2C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2C68u;
        // 0x6f2c6c: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2c68) {
            ctx->pc = 0x6F2CACu;
            goto label_6f2cac;
        }
    }
    ctx->pc = 0x6F2C70u;
    // 0x6f2c70: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x6f2c70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x6f2c74: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x6f2c74u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6f2c78: 0xa202fffe  sb          $v0, -0x2($s0)
    ctx->pc = 0x6f2c78u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4294967294), (uint8_t)GPR_U32(ctx, 2));
    // 0x6f2c7c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x6f2c7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x6f2c80: 0x93a20011  lbu         $v0, 0x11($sp)
    ctx->pc = 0x6f2c80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x6f2c84: 0xa202ffff  sb          $v0, -0x1($s0)
    ctx->pc = 0x6f2c84u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4294967295), (uint8_t)GPR_U32(ctx, 2));
    // 0x6f2c88: 0x93a30012  lbu         $v1, 0x12($sp)
    ctx->pc = 0x6f2c88u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x6f2c8c: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6f2c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6f2c90: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6f2c90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_6f2c94:
    // 0x6f2c94: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6f2c94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6f2c98: 0x2e42000a  sltiu       $v0, $s2, 0xA
    ctx->pc = 0x6f2c98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6f2c9c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F2C9Cu;
    {
        const bool branch_taken_0x6f2c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F2CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2C9Cu;
        // 0x6f2ca0: 0x24030028  addiu       $v1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2c9c) {
            ctx->pc = 0x6F2CB0u;
            goto label_6f2cb0;
        }
    }
    ctx->pc = 0x6F2CA4u;
    // 0x6f2ca4: 0x1080ffe8  beqz        $a0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x6F2CA4u;
    {
        const bool branch_taken_0x6f2ca4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F2CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2CA4u;
        // 0x6f2ca8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2ca4) {
            ctx->pc = 0x6F2C48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f2c48;
        }
    }
    ctx->pc = 0x6F2CACu;
label_6f2cac:
    // 0x6f2cac: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x6f2cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_6f2cb0:
    // 0x6f2cb0: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x6f2cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f2cb4: 0x2c31018  mult        $v0, $s6, $v1
    ctx->pc = 0x6f2cb4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6f2cb8: 0x2663ffff  addiu       $v1, $s3, -0x1
    ctx->pc = 0x6f2cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x6f2cbc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f2cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6f2cc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f2cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f2cc4: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x6f2cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x6f2cc8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6f2cc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f2ccc: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x6f2cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x6f2cd0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F2CD0u;
    {
        const bool branch_taken_0x6f2cd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F2CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2CD0u;
        // 0x6f2cd4: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2cd0) {
            ctx->pc = 0x6F2CE0u;
            goto label_6f2ce0;
        }
    }
    ctx->pc = 0x6F2CD8u;
    // 0x6f2cd8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6F2CD8u;
    SET_GPR_U32(ctx, 31, 0x6F2CE0u);
    ctx->pc = 0x6F2CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2CD8u;
    // 0x6f2cdc: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6F2CD8u, 0x6F2CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2CE0u;
label_6f2ce0:
    // 0x6f2ce0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6f2ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6f2ce4: 0x3c054c41  lui         $a1, 0x4C41
    ctx->pc = 0x6f2ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19521 << 16));
    // 0x6f2ce8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6f2ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6f2cec: 0x3c064c41  lui         $a2, 0x4C41
    ctx->pc = 0x6f2cecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19521 << 16));
    // 0x6f2cf0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x6f2cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x6f2cf4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6f2cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2cf8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6f2cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x6f2cfc: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x6f2cfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x6f2d00: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x6f2d00u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x6f2d04: 0x34c65350  ori         $a2, $a2, 0x5350
    ctx->pc = 0x6f2d04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21328);
    // 0x6f2d08: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x6F2D08u;
    SET_GPR_U32(ctx, 31, 0x6F2D10u);
    ctx->pc = 0x6F2D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2D08u;
    // 0x6f2d0c: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x6F2D08u, 0x6F2D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2D10u;
label_6f2d10:
    // 0x6f2d10: 0x2e0b02d  daddu       $s6, $s7, $zero
    ctx->pc = 0x6f2d10u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2d14: 0x2ec2000b  sltiu       $v0, $s6, 0xB
    ctx->pc = 0x6f2d14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6f2d18: 0x5440ff79  bnel        $v0, $zero, . + 4 + (-0x87 << 2)
    ctx->pc = 0x6F2D18u;
    {
        const bool branch_taken_0x6f2d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f2d18) {
            ctx->pc = 0x6F2D1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F2D18u;
            // 0x6f2d1c: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F2B00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f2b00;
        }
    }
    ctx->pc = 0x6F2D20u;
    // 0x6f2d20: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x6f2d20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6f2d24: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x6f2d24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6f2d28: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x6f2d28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6f2d2c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x6f2d2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6f2d30: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x6f2d30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6f2d34: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x6f2d34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6f2d38: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x6f2d38u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6f2d3c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x6f2d3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6f2d40: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x6f2d40u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6f2d44: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x6f2d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f2d48: 0x3e00008  jr          $ra
    ctx->pc = 0x6F2D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F2D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2D48u;
        // 0x6f2d4c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F2D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F2D50u;
}
