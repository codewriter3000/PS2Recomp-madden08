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

// Function: FUN_00203a80
// Address: 0x203a80 - 0x203ce8
void FUN_00203a80_0x203a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00203a80_0x203a80");
#endif

    switch (ctx->pc) {
        case 0x203aacu: goto label_203aac;
        case 0x203ad4u: goto label_203ad4;
        case 0x203af8u: goto label_203af8;
        case 0x203b18u: goto label_203b18;
        case 0x203b28u: goto label_203b28;
        case 0x203b44u: goto label_203b44;
        case 0x203b64u: goto label_203b64;
        case 0x203b98u: goto label_203b98;
        case 0x203bb8u: goto label_203bb8;
        case 0x203c24u: goto label_203c24;
        case 0x203c40u: goto label_203c40;
        case 0x203c5cu: goto label_203c5c;
        case 0x203cacu: goto label_203cac;
        case 0x203cc4u: goto label_203cc4;
        default: break;
    }

    ctx->pc = 0x203a80u;

    // 0x203a80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x203a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x203a84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x203a84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203a88: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x203a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x203a8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x203a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203a90: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x203a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x203a94: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x203a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x203a98: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x203a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x203a9c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x203a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x203aa0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x203aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x203aa4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x203AA4u;
    SET_GPR_U32(ctx, 31, 0x203AACu);
    ctx->pc = 0x203AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203AA4u;
    // 0x203aa8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x203AA4u, 0x203AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203AACu;
label_203aac:
    // 0x203aac: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x203aacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x203ab0: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x203ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x203ab4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x203ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x203ab8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x203ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x203abc: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x203abcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x203ac0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x203ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x203ac4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x203ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x203ac8: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x203ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x203acc: 0xc080854  jal         func_202150
    ctx->pc = 0x203ACCu;
    SET_GPR_U32(ctx, 31, 0x203AD4u);
    ctx->pc = 0x203AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203ACCu;
    // 0x203ad0: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202150u, 0x203ACCu, 0x203AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203AD4u;
label_203ad4:
    // 0x203ad4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203ad4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203ad8: 0x16000063  bnez        $s0, . + 4 + (0x63 << 2)
    ctx->pc = 0x203AD8u;
    {
        const bool branch_taken_0x203ad8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203AD8u;
        // 0x203adc: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203ad8) {
            ctx->pc = 0x203C68u;
            goto label_203c68;
        }
    }
    ctx->pc = 0x203AE0u;
    // 0x203ae0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203ae4: 0x24a55d48  addiu       $a1, $a1, 0x5D48
    ctx->pc = 0x203ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23880));
    // 0x203ae8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x203ae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203aec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x203aecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203af0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203AF0u;
    SET_GPR_U32(ctx, 31, 0x203AF8u);
    ctx->pc = 0x203AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203AF0u;
    // 0x203af4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203AF0u, 0x203AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203AF8u;
label_203af8:
    // 0x203af8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203af8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203afc: 0x1600005a  bnez        $s0, . + 4 + (0x5A << 2)
    ctx->pc = 0x203AFCu;
    {
        const bool branch_taken_0x203afc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203AFCu;
        // 0x203b00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203afc) {
            ctx->pc = 0x203C68u;
            goto label_203c68;
        }
    }
    ctx->pc = 0x203B04u;
    // 0x203b04: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x203b04u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x203b08: 0x3c130013  lui         $s3, 0x13
    ctx->pc = 0x203b08u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
    // 0x203b0c: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x203b0cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    // 0x203b10: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x203b10u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
    // 0x203b14: 0x0  nop
    ctx->pc = 0x203b14u;
    // NOP
label_203b18:
    // 0x203b18: 0x26855dd8  addiu       $a1, $s4, 0x5DD8
    ctx->pc = 0x203b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 24024));
    // 0x203b1c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x203b1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203b20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203B20u;
    SET_GPR_U32(ctx, 31, 0x203B28u);
    ctx->pc = 0x203B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203B20u;
    // 0x203b24: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203B20u, 0x203B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203B28u;
label_203b28:
    // 0x203b28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203b28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203b2c: 0x1600004e  bnez        $s0, . + 4 + (0x4E << 2)
    ctx->pc = 0x203B2Cu;
    {
        const bool branch_taken_0x203b2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203B2Cu;
        // 0x203b30: 0x8fa70014  lw          $a3, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203b2c) {
            ctx->pc = 0x203C68u;
            goto label_203c68;
        }
    }
    ctx->pc = 0x203B34u;
    // 0x203b34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203b38: 0x26655e00  addiu       $a1, $s3, 0x5E00
    ctx->pc = 0x203b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 24064));
    // 0x203b3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203B3Cu;
    SET_GPR_U32(ctx, 31, 0x203B44u);
    ctx->pc = 0x203B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203B3Cu;
    // 0x203b40: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203B3Cu, 0x203B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203B44u;
label_203b44:
    // 0x203b44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203b48: 0x16000047  bnez        $s0, . + 4 + (0x47 << 2)
    ctx->pc = 0x203B48u;
    {
        const bool branch_taken_0x203b48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203B48u;
        // 0x203b4c: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203b48) {
            ctx->pc = 0x203C68u;
            goto label_203c68;
        }
    }
    ctx->pc = 0x203B50u;
    // 0x203b50: 0x2c420038  sltiu       $v0, $v0, 0x38
    ctx->pc = 0x203b50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)56) ? 1 : 0);
    // 0x203b54: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x203B54u;
    {
        const bool branch_taken_0x203b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x203b54) {
            ctx->pc = 0x203C60u;
            goto label_203c60;
        }
    }
    ctx->pc = 0x203B5Cu;
    // 0x203b5c: 0xc19b6e2  jal         func_66DB88
    ctx->pc = 0x203B5Cu;
    SET_GPR_U32(ctx, 31, 0x203B64u);
    ctx->pc = 0x66DB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB88u, 0x203B5Cu, 0x203B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203B64u;
label_203b64:
    // 0x203b64: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x203b64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x203b68: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x203b68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x203b6c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x203b6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x203b70: 0x0  nop
    ctx->pc = 0x203b70u;
    // NOP
    // 0x203b74: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x203b74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x203b78: 0x0  nop
    ctx->pc = 0x203b78u;
    // NOP
    // 0x203b7c: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x203B7Cu;
    {
        const bool branch_taken_0x203b7c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x203B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203B7Cu;
        // 0x203b80: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203b7c) {
            ctx->pc = 0x203B90u;
            goto label_203b90;
        }
    }
    ctx->pc = 0x203B84u;
    // 0x203b84: 0x2c42001c  sltiu       $v0, $v0, 0x1C
    ctx->pc = 0x203b84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x203b88: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x203B88u;
    {
        const bool branch_taken_0x203b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x203b88) {
            ctx->pc = 0x203C60u;
            goto label_203c60;
        }
    }
    ctx->pc = 0x203B90u;
label_203b90:
    // 0x203b90: 0xc080ac6  jal         func_202B18
    ctx->pc = 0x203B90u;
    SET_GPR_U32(ctx, 31, 0x203B98u);
    ctx->pc = 0x203B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203B90u;
    // 0x203b94: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202B18u, 0x203B90u, 0x203B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203B98u;
label_203b98:
    // 0x203b98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203b98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203b9c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x203B9Cu;
    {
        const bool branch_taken_0x203b9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203B9Cu;
        // 0x203ba0: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203b9c) {
            ctx->pc = 0x203BC0u;
            goto label_203bc0;
        }
    }
    ctx->pc = 0x203BA4u;
    // 0x203ba4: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x203ba4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x203ba8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203bac: 0x26455ce0  addiu       $a1, $s2, 0x5CE0
    ctx->pc = 0x203bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 23776));
    // 0x203bb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203BB0u;
    SET_GPR_U32(ctx, 31, 0x203BB8u);
    ctx->pc = 0x203BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203BB0u;
    // 0x203bb4: 0x27a6001c  addiu       $a2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203BB0u, 0x203BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203BB8u;
label_203bb8:
    // 0x203bb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203bb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203bbc: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x203bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_203bc0:
    // 0x203bc0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x203BC0u;
    {
        const bool branch_taken_0x203bc0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x203BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203BC0u;
        // 0x203bc4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203bc0) {
            ctx->pc = 0x203BDCu;
            goto label_203bdc;
        }
    }
    ctx->pc = 0x203BC8u;
    // 0x203bc8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x203bc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x203bcc: 0x0  nop
    ctx->pc = 0x203bccu;
    // NOP
    // 0x203bd0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x203bd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x203bd4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x203BD4u;
    {
        const bool branch_taken_0x203bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x203bd4) {
            ctx->pc = 0x203BF4u;
            goto label_203bf4;
        }
    }
    ctx->pc = 0x203BDCu;
label_203bdc:
    // 0x203bdc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x203bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x203be0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x203be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x203be4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x203be4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x203be8: 0x0  nop
    ctx->pc = 0x203be8u;
    // NOP
    // 0x203bec: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x203becu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x203bf0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x203bf0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_203bf4:
    // 0x203bf4: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x203bf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x203bf8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x203bf8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x203bfc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x203bfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203c00: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x203c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x203c04: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x203c04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x203c08: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x203c08u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x203c0c: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x203c0cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x203c10: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x203c10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x203c14: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x203C14u;
    {
        const bool branch_taken_0x203c14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203C14u;
        // 0x203c18: 0x2280a  movz        $a1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203c14) {
            ctx->pc = 0x203C68u;
            goto label_203c68;
        }
    }
    ctx->pc = 0x203C1Cu;
    // 0x203c1c: 0xc08115c  jal         func_204570
    ctx->pc = 0x203C1Cu;
    SET_GPR_U32(ctx, 31, 0x203C24u);
    ctx->pc = 0x203C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203C1Cu;
    // 0x203c20: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204570u, 0x203C1Cu, 0x203C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203C24u;
label_203c24:
    // 0x203c24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203c24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203c28: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x203C28u;
    {
        const bool branch_taken_0x203c28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203C28u;
        // 0x203c2c: 0x8fa70014  lw          $a3, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203c28) {
            ctx->pc = 0x203C68u;
            goto label_203c68;
        }
    }
    ctx->pc = 0x203C30u;
    // 0x203c30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203c34: 0x26255e78  addiu       $a1, $s1, 0x5E78
    ctx->pc = 0x203c34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24184));
    // 0x203c38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203C38u;
    SET_GPR_U32(ctx, 31, 0x203C40u);
    ctx->pc = 0x203C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203C38u;
    // 0x203c3c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203C38u, 0x203C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203C40u;
label_203c40:
    // 0x203c40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203c44: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x203C44u;
    {
        const bool branch_taken_0x203c44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x203C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203C44u;
        // 0x203c48: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203c44) {
            ctx->pc = 0x203C68u;
            goto label_203c68;
        }
    }
    ctx->pc = 0x203C4Cu;
    // 0x203c4c: 0x3c054252  lui         $a1, 0x4252
    ctx->pc = 0x203c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16978 << 16));
    // 0x203c50: 0x34a5464f  ori         $a1, $a1, 0x464F
    ctx->pc = 0x203c50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17999);
    // 0x203c54: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x203C54u;
    SET_GPR_U32(ctx, 31, 0x203C5Cu);
    ctx->pc = 0x203C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203C54u;
    // 0x203c58: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x203C54u, 0x203C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203C5Cu;
label_203c5c:
    // 0x203c5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_203c60:
    // 0x203c60: 0x1200ffad  beqz        $s0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x203C60u;
    {
        const bool branch_taken_0x203c60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x203C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203C60u;
        // 0x203c64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203c60) {
            ctx->pc = 0x203B18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_203b18;
        }
    }
    ctx->pc = 0x203C68u;
label_203c68:
    // 0x203c68: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x203C68u;
    {
        const bool branch_taken_0x203c68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x203C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203C68u;
        // 0x203c6c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203c68) {
            ctx->pc = 0x203C8Cu;
            goto label_203c8c;
        }
    }
    ctx->pc = 0x203C70u;
    // 0x203c70: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x203c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x203c74: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x203C74u;
    {
        const bool branch_taken_0x203c74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x203C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203C74u;
        // 0x203c78: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203c74) {
            ctx->pc = 0x203C8Cu;
            goto label_203c8c;
        }
    }
    ctx->pc = 0x203C7Cu;
    // 0x203c7c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x203C7Cu;
    {
        const bool branch_taken_0x203c7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x203C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203C7Cu;
        // 0x203c80: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203c7c) {
            ctx->pc = 0x203C8Cu;
            goto label_203c8c;
        }
    }
    ctx->pc = 0x203C84u;
    // 0x203c84: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x203C84u;
    {
        const bool branch_taken_0x203c84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x203C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203C84u;
        // 0x203c88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203c84) {
            ctx->pc = 0x203C94u;
            goto label_203c94;
        }
    }
    ctx->pc = 0x203C8Cu;
label_203c8c:
    // 0x203c8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x203c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203c90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x203c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_203c94:
    // 0x203c94: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x203C94u;
    {
        const bool branch_taken_0x203c94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x203C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203C94u;
        // 0x203c98: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203c94) {
            ctx->pc = 0x203CB4u;
            goto label_203cb4;
        }
    }
    ctx->pc = 0x203C9Cu;
    // 0x203c9c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x203C9Cu;
    {
        const bool branch_taken_0x203c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x203CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203C9Cu;
        // 0x203ca0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203c9c) {
            ctx->pc = 0x203CC4u;
            goto label_203cc4;
        }
    }
    ctx->pc = 0x203CA4u;
    // 0x203ca4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x203CA4u;
    SET_GPR_U32(ctx, 31, 0x203CACu);
    ctx->pc = 0x203CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203CA4u;
    // 0x203ca8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x203CA4u, 0x203CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203CACu;
label_203cac:
    // 0x203cac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x203CACu;
    {
        const bool branch_taken_0x203cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203CACu;
        // 0x203cb0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203cac) {
            ctx->pc = 0x203CC4u;
            goto label_203cc4;
        }
    }
    ctx->pc = 0x203CB4u;
label_203cb4:
    // 0x203cb4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x203CB4u;
    {
        const bool branch_taken_0x203cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x203CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203CB4u;
        // 0x203cb8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203cb4) {
            ctx->pc = 0x203CC8u;
            goto label_203cc8;
        }
    }
    ctx->pc = 0x203CBCu;
    // 0x203cbc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x203CBCu;
    SET_GPR_U32(ctx, 31, 0x203CC4u);
    ctx->pc = 0x203CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203CBCu;
    // 0x203cc0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x203CBCu, 0x203CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203CC4u;
label_203cc4:
    // 0x203cc4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x203cc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_203cc8:
    // 0x203cc8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x203cc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x203ccc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x203cccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x203cd0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x203cd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x203cd4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x203cd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x203cd8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x203cd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x203cdc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x203cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x203ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x203CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x203CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203CE0u;
        // 0x203ce4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203CE8u;
}
