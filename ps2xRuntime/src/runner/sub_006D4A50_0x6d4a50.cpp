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

// Function: sub_006D4A50
// Address: 0x6d4a50 - 0x6d5080
void sub_006D4A50_0x6d4a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D4A50_0x6d4a50");
#endif

    switch (ctx->pc) {
        case 0x6d4a9cu: goto label_6d4a9c;
        case 0x6d4aacu: goto label_6d4aac;
        case 0x6d4abcu: goto label_6d4abc;
        case 0x6d4accu: goto label_6d4acc;
        case 0x6d4adcu: goto label_6d4adc;
        case 0x6d4aecu: goto label_6d4aec;
        case 0x6d4afcu: goto label_6d4afc;
        case 0x6d4b0cu: goto label_6d4b0c;
        case 0x6d4b1cu: goto label_6d4b1c;
        case 0x6d4b34u: goto label_6d4b34;
        default: break;
    }

    ctx->pc = 0x6d4a50u;

    // 0x6d4a50: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6d4a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6d4a54: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6d4a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d4a58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6d4a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6d4a5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6d4a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6d4a60: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x6d4a60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x6d4a64: 0xe7bc0070  swc1        $f28, 0x70($sp)
    ctx->pc = 0x6d4a64u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x6d4a68: 0x261049f8  addiu       $s0, $s0, 0x49F8
    ctx->pc = 0x6d4a68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18936));
    // 0x6d4a6c: 0xe7bb0068  swc1        $f27, 0x68($sp)
    ctx->pc = 0x6d4a6cu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x6d4a70: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6d4a70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d4a74: 0xe7ba0060  swc1        $f26, 0x60($sp)
    ctx->pc = 0x6d4a74u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x6d4a78: 0xe7b90058  swc1        $f25, 0x58($sp)
    ctx->pc = 0x6d4a78u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x6d4a7c: 0xe7b80050  swc1        $f24, 0x50($sp)
    ctx->pc = 0x6d4a7cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x6d4a80: 0xe7b70048  swc1        $f23, 0x48($sp)
    ctx->pc = 0x6d4a80u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x6d4a84: 0xe7b60040  swc1        $f22, 0x40($sp)
    ctx->pc = 0x6d4a84u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x6d4a88: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x6d4a88u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x6d4a8c: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x6d4a8cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x6d4a90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d4a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d4a94: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D4A94u;
    SET_GPR_U32(ctx, 31, 0x6D4A9Cu);
    ctx->pc = 0x6D4A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4A94u;
    // 0x6d4a98: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D4A94u, 0x6D4A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4A9Cu;
label_6d4a9c:
    // 0x6d4a9c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x6d4a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6d4aa0: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x6d4aa0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x6d4aa4: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D4AA4u;
    SET_GPR_U32(ctx, 31, 0x6D4AACu);
    ctx->pc = 0x6D4AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4AA4u;
    // 0x6d4aa8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D4AA4u, 0x6D4AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4AACu;
label_6d4aac:
    // 0x6d4aac: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x6d4aacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6d4ab0: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x6d4ab0u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x6d4ab4: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D4AB4u;
    SET_GPR_U32(ctx, 31, 0x6D4ABCu);
    ctx->pc = 0x6D4AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4AB4u;
    // 0x6d4ab8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D4AB4u, 0x6D4ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4ABCu;
label_6d4abc:
    // 0x6d4abc: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x6d4abcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x6d4ac0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x6d4ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d4ac4: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D4AC4u;
    SET_GPR_U32(ctx, 31, 0x6D4ACCu);
    ctx->pc = 0x6D4AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4AC4u;
    // 0x6d4ac8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D4AC4u, 0x6D4ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4ACCu;
label_6d4acc:
    // 0x6d4acc: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x6d4accu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x6d4ad0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x6d4ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6d4ad4: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D4AD4u;
    SET_GPR_U32(ctx, 31, 0x6D4ADCu);
    ctx->pc = 0x6D4AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4AD4u;
    // 0x6d4ad8: 0x46000606  mov.s       $f24, $f0 (Delay Slot)
    ctx->f[24] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D4AD4u, 0x6D4ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4ADCu;
label_6d4adc:
    // 0x6d4adc: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x6d4adcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x6d4ae0: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x6d4ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6d4ae4: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D4AE4u;
    SET_GPR_U32(ctx, 31, 0x6D4AECu);
    ctx->pc = 0x6D4AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4AE4u;
    // 0x6d4ae8: 0x460005c6  mov.s       $f23, $f0 (Delay Slot)
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D4AE4u, 0x6D4AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4AECu;
label_6d4aec:
    // 0x6d4aec: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x6d4aecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x6d4af0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x6d4af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6d4af4: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D4AF4u;
    SET_GPR_U32(ctx, 31, 0x6D4AFCu);
    ctx->pc = 0x6D4AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4AF4u;
    // 0x6d4af8: 0x460006c6  mov.s       $f27, $f0 (Delay Slot)
    ctx->f[27] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D4AF4u, 0x6D4AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4AFCu;
label_6d4afc:
    // 0x6d4afc: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x6d4afcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x6d4b00: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x6d4b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6d4b04: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D4B04u;
    SET_GPR_U32(ctx, 31, 0x6D4B0Cu);
    ctx->pc = 0x6D4B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4B04u;
    // 0x6d4b08: 0x46000706  mov.s       $f28, $f0 (Delay Slot)
    ctx->f[28] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D4B04u, 0x6D4B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4B0Cu;
label_6d4b0c:
    // 0x6d4b0c: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x6d4b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x6d4b10: 0x46000646  mov.s       $f25, $f0
    ctx->pc = 0x6d4b10u;
    ctx->f[25] = FPU_MOV_S(ctx->f[0]);
    // 0x6d4b14: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D4B14u;
    SET_GPR_U32(ctx, 31, 0x6D4B1Cu);
    ctx->pc = 0x6D4B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4B14u;
    // 0x6d4b18: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D4B14u, 0x6D4B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4B1Cu;
label_6d4b1c:
    // 0x6d4b1c: 0x4616a832  c.eq.s      $f21, $f22
    ctx->pc = 0x6d4b1cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4b20: 0x0  nop
    ctx->pc = 0x6d4b20u;
    // NOP
    // 0x6d4b24: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x6D4B24u;
    {
        const bool branch_taken_0x6d4b24 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6D4B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4B24u;
        // 0x6d4b28: 0x46000686  mov.s       $f26, $f0 (Delay Slot)
        ctx->f[26] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4b24) {
            ctx->pc = 0x6D4B3Cu;
            goto label_6d4b3c;
        }
    }
    ctx->pc = 0x6D4B2Cu;
    // 0x6d4b2c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D4B2Cu;
    SET_GPR_U32(ctx, 31, 0x6D4B34u);
    ctx->pc = 0x6D4B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D4B2Cu;
    // 0x6d4b30: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D4B2Cu, 0x6D4B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D4B34u;
label_6d4b34:
    // 0x6d4b34: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x6d4b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x6d4b38: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x6d4b38u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6d4b3c:
    // 0x6d4b3c: 0x4617c032  c.eq.s      $f24, $f23
    ctx->pc = 0x6d4b3cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[24], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4b40: 0x0  nop
    ctx->pc = 0x6d4b40u;
    // NOP
    // 0x6d4b44: 0x4500002e  bc1f        . + 4 + (0x2E << 2)
    ctx->pc = 0x6D4B44u;
    {
        const bool branch_taken_0x6d4b44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4b44) {
            ctx->pc = 0x6D4C00u;
            goto label_6d4c00;
        }
    }
    ctx->pc = 0x6D4B4Cu;
    // 0x6d4b4c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6d4b4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6d4b50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4b50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4b54: 0x0  nop
    ctx->pc = 0x6d4b54u;
    // NOP
    // 0x6d4b58: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x6d4b58u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4b5c: 0x0  nop
    ctx->pc = 0x6d4b5cu;
    // NOP
    // 0x6d4b60: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x6D4B60u;
    {
        const bool branch_taken_0x6d4b60 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4b60) {
            ctx->pc = 0x6D4B84u;
            goto label_6d4b84;
        }
    }
    ctx->pc = 0x6D4B68u;
    // 0x6d4b68: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x6d4b68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x6d4b6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4b6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4b70: 0x0  nop
    ctx->pc = 0x6d4b70u;
    // NOP
    // 0x6d4b74: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x6d4b74u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4b78: 0x0  nop
    ctx->pc = 0x6d4b78u;
    // NOP
    // 0x6d4b7c: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x6D4B7Cu;
    {
        const bool branch_taken_0x6d4b7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4b7c) {
            ctx->pc = 0x6D4BB8u;
            goto label_6d4bb8;
        }
    }
    ctx->pc = 0x6D4B84u;
label_6d4b84:
    // 0x6d4b84: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x6d4b84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x6d4b88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4b88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4b8c: 0x0  nop
    ctx->pc = 0x6d4b8cu;
    // NOP
    // 0x6d4b90: 0x4600d832  c.eq.s      $f27, $f0
    ctx->pc = 0x6d4b90u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[27], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4b94: 0x0  nop
    ctx->pc = 0x6d4b94u;
    // NOP
    // 0x6d4b98: 0x45020019  bc1fl       . + 4 + (0x19 << 2)
    ctx->pc = 0x6D4B98u;
    {
        const bool branch_taken_0x6d4b98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4b98) {
            ctx->pc = 0x6D4B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D4B98u;
            // 0x6d4b9c: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D4C00u;
            goto label_6d4c00;
        }
    }
    ctx->pc = 0x6D4BA0u;
    // 0x6d4ba0: 0x4600e032  c.eq.s      $f28, $f0
    ctx->pc = 0x6d4ba0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[28], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4ba4: 0x0  nop
    ctx->pc = 0x6d4ba4u;
    // NOP
    // 0x6d4ba8: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x6D4BA8u;
    {
        const bool branch_taken_0x6d4ba8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4ba8) {
            ctx->pc = 0x6D4C00u;
            goto label_6d4c00;
        }
    }
    ctx->pc = 0x6D4BB0u;
    // 0x6d4bb0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6D4BB0u;
    {
        const bool branch_taken_0x6d4bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4BB0u;
        // 0x6d4bb4: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4bb0) {
            ctx->pc = 0x6D4C00u;
            goto label_6d4c00;
        }
    }
    ctx->pc = 0x6D4BB8u;
label_6d4bb8:
    // 0x6d4bb8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x6d4bb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x6d4bbc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4bbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4bc0: 0x0  nop
    ctx->pc = 0x6d4bc0u;
    // NOP
    // 0x6d4bc4: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x6d4bc4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4bc8: 0x0  nop
    ctx->pc = 0x6d4bc8u;
    // NOP
    // 0x6d4bcc: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x6D4BCCu;
    {
        const bool branch_taken_0x6d4bcc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4bcc) {
            ctx->pc = 0x6D4C10u;
            goto label_6d4c10;
        }
    }
    ctx->pc = 0x6D4BD4u;
    // 0x6d4bd4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x6d4bd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x6d4bd8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4bd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4bdc: 0x0  nop
    ctx->pc = 0x6d4bdcu;
    // NOP
    // 0x6d4be0: 0x4600d832  c.eq.s      $f27, $f0
    ctx->pc = 0x6d4be0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[27], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4be4: 0x0  nop
    ctx->pc = 0x6d4be4u;
    // NOP
    // 0x6d4be8: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x6D4BE8u;
    {
        const bool branch_taken_0x6d4be8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4be8) {
            ctx->pc = 0x6D4BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D4BE8u;
            // 0x6d4bec: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D4C00u;
            goto label_6d4c00;
        }
    }
    ctx->pc = 0x6D4BF0u;
    // 0x6d4bf0: 0x4600e032  c.eq.s      $f28, $f0
    ctx->pc = 0x6d4bf0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[28], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4bf4: 0x0  nop
    ctx->pc = 0x6d4bf4u;
    // NOP
    // 0x6d4bf8: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6D4BF8u;
    {
        const bool branch_taken_0x6d4bf8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4bf8) {
            ctx->pc = 0x6D4BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D4BF8u;
            // 0x6d4bfc: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D4C00u;
            goto label_6d4c00;
        }
    }
    ctx->pc = 0x6D4C00u;
label_6d4c00:
    // 0x6d4c00: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x6d4c00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x6d4c04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4c04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4c08: 0x0  nop
    ctx->pc = 0x6d4c08u;
    // NOP
    // 0x6d4c0c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x6d4c0cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_6d4c10:
    // 0x6d4c10: 0x0  nop
    ctx->pc = 0x6d4c10u;
    // NOP
    // 0x6d4c14: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x6D4C14u;
    {
        const bool branch_taken_0x6d4c14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4c14) {
            ctx->pc = 0x6D4C44u;
            goto label_6d4c44;
        }
    }
    ctx->pc = 0x6D4C1Cu;
    // 0x6d4c1c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6d4c1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4c20: 0x0  nop
    ctx->pc = 0x6d4c20u;
    // NOP
    // 0x6d4c24: 0x4600c832  c.eq.s      $f25, $f0
    ctx->pc = 0x6d4c24u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[25], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4c28: 0x0  nop
    ctx->pc = 0x6d4c28u;
    // NOP
    // 0x6d4c2c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x6D4C2Cu;
    {
        const bool branch_taken_0x6d4c2c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4c2c) {
            ctx->pc = 0x6D4C44u;
            goto label_6d4c44;
        }
    }
    ctx->pc = 0x6D4C34u;
    // 0x6d4c34: 0x4617c032  c.eq.s      $f24, $f23
    ctx->pc = 0x6d4c34u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[24], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4c38: 0x0  nop
    ctx->pc = 0x6d4c38u;
    // NOP
    // 0x6d4c3c: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x6D4C3Cu;
    {
        const bool branch_taken_0x6d4c3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4c3c) {
            ctx->pc = 0x6D4C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D4C3Cu;
            // 0x6d4c40: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D4C48u;
            goto label_6d4c48;
        }
    }
    ctx->pc = 0x6D4C44u;
label_6d4c44:
    // 0x6d4c44: 0x4617c032  c.eq.s      $f24, $f23
    ctx->pc = 0x6d4c44u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[24], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_6d4c48:
    // 0x6d4c48: 0x0  nop
    ctx->pc = 0x6d4c48u;
    // NOP
    // 0x6d4c4c: 0x45000021  bc1f        . + 4 + (0x21 << 2)
    ctx->pc = 0x6D4C4Cu;
    {
        const bool branch_taken_0x6d4c4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4c4c) {
            ctx->pc = 0x6D4CD4u;
            goto label_6d4cd4;
        }
    }
    ctx->pc = 0x6D4C54u;
    // 0x6d4c54: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6d4c54u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4c58: 0x0  nop
    ctx->pc = 0x6d4c58u;
    // NOP
    // 0x6d4c5c: 0x4600c832  c.eq.s      $f25, $f0
    ctx->pc = 0x6d4c5cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[25], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4c60: 0x0  nop
    ctx->pc = 0x6d4c60u;
    // NOP
    // 0x6d4c64: 0x4501001a  bc1t        . + 4 + (0x1A << 2)
    ctx->pc = 0x6D4C64u;
    {
        const bool branch_taken_0x6d4c64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4c64) {
            ctx->pc = 0x6D4CD0u;
            goto label_6d4cd0;
        }
    }
    ctx->pc = 0x6D4C6Cu;
    // 0x6d4c6c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6d4c6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6d4c70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4c70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4c74: 0x0  nop
    ctx->pc = 0x6d4c74u;
    // NOP
    // 0x6d4c78: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x6d4c78u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4c7c: 0x0  nop
    ctx->pc = 0x6d4c7cu;
    // NOP
    // 0x6d4c80: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x6D4C80u;
    {
        const bool branch_taken_0x6d4c80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4c80) {
            ctx->pc = 0x6D4C90u;
            goto label_6d4c90;
        }
    }
    ctx->pc = 0x6D4C88u;
    // 0x6d4c88: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6D4C88u;
    {
        const bool branch_taken_0x6d4c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4C88u;
        // 0x6d4c8c: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4c88) {
            ctx->pc = 0x6D4CD0u;
            goto label_6d4cd0;
        }
    }
    ctx->pc = 0x6D4C90u;
label_6d4c90:
    // 0x6d4c90: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x6d4c90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x6d4c94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4c94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4c98: 0x0  nop
    ctx->pc = 0x6d4c98u;
    // NOP
    // 0x6d4c9c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x6d4c9cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4ca0: 0x0  nop
    ctx->pc = 0x6d4ca0u;
    // NOP
    // 0x6d4ca4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x6D4CA4u;
    {
        const bool branch_taken_0x6d4ca4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4ca4) {
            ctx->pc = 0x6D4CB4u;
            goto label_6d4cb4;
        }
    }
    ctx->pc = 0x6D4CACu;
    // 0x6d4cac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6D4CACu;
    {
        const bool branch_taken_0x6d4cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4CACu;
        // 0x6d4cb0: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4cac) {
            ctx->pc = 0x6D4CD0u;
            goto label_6d4cd0;
        }
    }
    ctx->pc = 0x6D4CB4u;
label_6d4cb4:
    // 0x6d4cb4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x6d4cb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x6d4cb8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4cb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4cbc: 0x0  nop
    ctx->pc = 0x6d4cbcu;
    // NOP
    // 0x6d4cc0: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x6d4cc0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4cc4: 0x0  nop
    ctx->pc = 0x6d4cc4u;
    // NOP
    // 0x6d4cc8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6D4CC8u;
    {
        const bool branch_taken_0x6d4cc8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4cc8) {
            ctx->pc = 0x6D4CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D4CC8u;
            // 0x6d4ccc: 0x24110007  addiu       $s1, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D4CD0u;
            goto label_6d4cd0;
        }
    }
    ctx->pc = 0x6D4CD0u;
label_6d4cd0:
    // 0x6d4cd0: 0x4617c032  c.eq.s      $f24, $f23
    ctx->pc = 0x6d4cd0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[24], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_6d4cd4:
    // 0x6d4cd4: 0x0  nop
    ctx->pc = 0x6d4cd4u;
    // NOP
    // 0x6d4cd8: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x6D4CD8u;
    {
        const bool branch_taken_0x6d4cd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4cd8) {
            ctx->pc = 0x6D4D24u;
            goto label_6d4d24;
        }
    }
    ctx->pc = 0x6D4CE0u;
    // 0x6d4ce0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6d4ce0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6d4ce4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4ce4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4ce8: 0x0  nop
    ctx->pc = 0x6d4ce8u;
    // NOP
    // 0x6d4cec: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x6d4cecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4cf0: 0x0  nop
    ctx->pc = 0x6d4cf0u;
    // NOP
    // 0x6d4cf4: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x6D4CF4u;
    {
        const bool branch_taken_0x6d4cf4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4cf4) {
            ctx->pc = 0x6D4D24u;
            goto label_6d4d24;
        }
    }
    ctx->pc = 0x6D4CFCu;
    // 0x6d4cfc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6d4cfcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4d00: 0x0  nop
    ctx->pc = 0x6d4d00u;
    // NOP
    // 0x6d4d04: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x6d4d04u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4d08: 0x0  nop
    ctx->pc = 0x6d4d08u;
    // NOP
    // 0x6d4d0c: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x6D4D0Cu;
    {
        const bool branch_taken_0x6d4d0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4d0c) {
            ctx->pc = 0x6D4D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D4D0Cu;
            // 0x6d4d10: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D4D24u;
            goto label_6d4d24;
        }
    }
    ctx->pc = 0x6D4D14u;
    // 0x6d4d14: 0x4600b032  c.eq.s      $f22, $f0
    ctx->pc = 0x6d4d14u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4d18: 0x0  nop
    ctx->pc = 0x6d4d18u;
    // NOP
    // 0x6d4d1c: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6D4D1Cu;
    {
        const bool branch_taken_0x6d4d1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4d1c) {
            ctx->pc = 0x6D4D20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D4D1Cu;
            // 0x6d4d20: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D4D24u;
            goto label_6d4d24;
        }
    }
    ctx->pc = 0x6D4D24u;
label_6d4d24:
    // 0x6d4d24: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x6d4d24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6d4d28: 0x0  nop
    ctx->pc = 0x6d4d28u;
    // NOP
    // 0x6d4d2c: 0x4601c832  c.eq.s      $f25, $f1
    ctx->pc = 0x6d4d2cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[25], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4d30: 0x0  nop
    ctx->pc = 0x6d4d30u;
    // NOP
    // 0x6d4d34: 0x450000c3  bc1f        . + 4 + (0xC3 << 2)
    ctx->pc = 0x6D4D34u;
    {
        const bool branch_taken_0x6d4d34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6D4D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4D34u;
        // 0x6d4d38: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4d34) {
            ctx->pc = 0x6D5044u;
            goto label_6d5044;
        }
    }
    ctx->pc = 0x6D4D3Cu;
    // 0x6d4d3c: 0x4601d032  c.eq.s      $f26, $f1
    ctx->pc = 0x6d4d3cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[26], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4d40: 0x0  nop
    ctx->pc = 0x6d4d40u;
    // NOP
    // 0x6d4d44: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x6D4D44u;
    {
        const bool branch_taken_0x6d4d44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4d44) {
            ctx->pc = 0x6D4D94u;
            goto label_6d4d94;
        }
    }
    ctx->pc = 0x6D4D4Cu;
    // 0x6d4d4c: 0x4601a832  c.eq.s      $f21, $f1
    ctx->pc = 0x6d4d4cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4d50: 0x0  nop
    ctx->pc = 0x6d4d50u;
    // NOP
    // 0x6d4d54: 0x45010028  bc1t        . + 4 + (0x28 << 2)
    ctx->pc = 0x6D4D54u;
    {
        const bool branch_taken_0x6d4d54 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4d54) {
            ctx->pc = 0x6D4DF8u;
            goto label_6d4df8;
        }
    }
    ctx->pc = 0x6D4D5Cu;
    // 0x6d4d5c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x6d4d5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x6d4d60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4d60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4d64: 0x0  nop
    ctx->pc = 0x6d4d64u;
    // NOP
    // 0x6d4d68: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x6d4d68u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4d6c: 0x0  nop
    ctx->pc = 0x6d4d6cu;
    // NOP
    // 0x6d4d70: 0x45010021  bc1t        . + 4 + (0x21 << 2)
    ctx->pc = 0x6D4D70u;
    {
        const bool branch_taken_0x6d4d70 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4d70) {
            ctx->pc = 0x6D4DF8u;
            goto label_6d4df8;
        }
    }
    ctx->pc = 0x6D4D78u;
    // 0x6d4d78: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x6d4d78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x6d4d7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4d7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4d80: 0x0  nop
    ctx->pc = 0x6d4d80u;
    // NOP
    // 0x6d4d84: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x6d4d84u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4d88: 0x0  nop
    ctx->pc = 0x6d4d88u;
    // NOP
    // 0x6d4d8c: 0x4501001a  bc1t        . + 4 + (0x1A << 2)
    ctx->pc = 0x6D4D8Cu;
    {
        const bool branch_taken_0x6d4d8c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4d8c) {
            ctx->pc = 0x6D4DF8u;
            goto label_6d4df8;
        }
    }
    ctx->pc = 0x6D4D94u;
label_6d4d94:
    // 0x6d4d94: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6d4d94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6d4d98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4d98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4d9c: 0x0  nop
    ctx->pc = 0x6d4d9cu;
    // NOP
    // 0x6d4da0: 0x4600d032  c.eq.s      $f26, $f0
    ctx->pc = 0x6d4da0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[26], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4da4: 0x0  nop
    ctx->pc = 0x6d4da4u;
    // NOP
    // 0x6d4da8: 0x450000a6  bc1f        . + 4 + (0xA6 << 2)
    ctx->pc = 0x6D4DA8u;
    {
        const bool branch_taken_0x6d4da8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6D4DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4DA8u;
        // 0x6d4dac: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4da8) {
            ctx->pc = 0x6D5044u;
            goto label_6d5044;
        }
    }
    ctx->pc = 0x6D4DB0u;
    // 0x6d4db0: 0x4601b032  c.eq.s      $f22, $f1
    ctx->pc = 0x6d4db0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[22], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4db4: 0x0  nop
    ctx->pc = 0x6d4db4u;
    // NOP
    // 0x6d4db8: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x6D4DB8u;
    {
        const bool branch_taken_0x6d4db8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4db8) {
            ctx->pc = 0x6D4DF8u;
            goto label_6d4df8;
        }
    }
    ctx->pc = 0x6D4DC0u;
    // 0x6d4dc0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x6d4dc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x6d4dc4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4dc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4dc8: 0x0  nop
    ctx->pc = 0x6d4dc8u;
    // NOP
    // 0x6d4dcc: 0x4600b032  c.eq.s      $f22, $f0
    ctx->pc = 0x6d4dccu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4dd0: 0x0  nop
    ctx->pc = 0x6d4dd0u;
    // NOP
    // 0x6d4dd4: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x6D4DD4u;
    {
        const bool branch_taken_0x6d4dd4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4dd4) {
            ctx->pc = 0x6D4DF8u;
            goto label_6d4df8;
        }
    }
    ctx->pc = 0x6D4DDCu;
    // 0x6d4ddc: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x6d4ddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x6d4de0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4de0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4de4: 0x0  nop
    ctx->pc = 0x6d4de4u;
    // NOP
    // 0x6d4de8: 0x4600b032  c.eq.s      $f22, $f0
    ctx->pc = 0x6d4de8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4dec: 0x0  nop
    ctx->pc = 0x6d4decu;
    // NOP
    // 0x6d4df0: 0x45000095  bc1f        . + 4 + (0x95 << 2)
    ctx->pc = 0x6D4DF0u;
    {
        const bool branch_taken_0x6d4df0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6D4DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4DF0u;
        // 0x6d4df4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4df0) {
            ctx->pc = 0x6D5048u;
            goto label_6d5048;
        }
    }
    ctx->pc = 0x6D4DF8u;
label_6d4df8:
    // 0x6d4df8: 0x4618b832  c.eq.s      $f23, $f24
    ctx->pc = 0x6d4df8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[23], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4dfc: 0x0  nop
    ctx->pc = 0x6d4dfcu;
    // NOP
    // 0x6d4e00: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x6D4E00u;
    {
        const bool branch_taken_0x6d4e00 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4e00) {
            ctx->pc = 0x6D4E60u;
            goto label_6d4e60;
        }
    }
    ctx->pc = 0x6D4E08u;
    // 0x6d4e08: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6d4e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6d4e0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4e0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4e10: 0x0  nop
    ctx->pc = 0x6d4e10u;
    // NOP
    // 0x6d4e14: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x6d4e14u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4e18: 0x0  nop
    ctx->pc = 0x6d4e18u;
    // NOP
    // 0x6d4e1c: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x6D4E1Cu;
    {
        const bool branch_taken_0x6d4e1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4e1c) {
            ctx->pc = 0x6D4E5Cu;
            goto label_6d4e5c;
        }
    }
    ctx->pc = 0x6D4E24u;
    // 0x6d4e24: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x6d4e24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x6d4e28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4e28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4e2c: 0x0  nop
    ctx->pc = 0x6d4e2cu;
    // NOP
    // 0x6d4e30: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x6d4e30u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4e34: 0x0  nop
    ctx->pc = 0x6d4e34u;
    // NOP
    // 0x6d4e38: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x6D4E38u;
    {
        const bool branch_taken_0x6d4e38 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4e38) {
            ctx->pc = 0x6D4E5Cu;
            goto label_6d4e5c;
        }
    }
    ctx->pc = 0x6D4E40u;
    // 0x6d4e40: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x6d4e40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x6d4e44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4e44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4e48: 0x0  nop
    ctx->pc = 0x6d4e48u;
    // NOP
    // 0x6d4e4c: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x6d4e4cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4e50: 0x0  nop
    ctx->pc = 0x6d4e50u;
    // NOP
    // 0x6d4e54: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x6D4E54u;
    {
        const bool branch_taken_0x6d4e54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4e54) {
            ctx->pc = 0x6D4E6Cu;
            goto label_6d4e6c;
        }
    }
    ctx->pc = 0x6D4E5Cu;
label_6d4e5c:
    // 0x6d4e5c: 0x4618b832  c.eq.s      $f23, $f24
    ctx->pc = 0x6d4e5cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[23], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_6d4e60:
    // 0x6d4e60: 0x0  nop
    ctx->pc = 0x6d4e60u;
    // NOP
    // 0x6d4e64: 0x45030077  bc1tl       . + 4 + (0x77 << 2)
    ctx->pc = 0x6D4E64u;
    {
        const bool branch_taken_0x6d4e64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4e64) {
            ctx->pc = 0x6D4E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D4E64u;
            // 0x6d4e68: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D5044u;
            goto label_6d5044;
        }
    }
    ctx->pc = 0x6D4E6Cu;
label_6d4e6c:
    // 0x6d4e6c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6d4e6cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4e70: 0x0  nop
    ctx->pc = 0x6d4e70u;
    // NOP
    // 0x6d4e74: 0x4600d032  c.eq.s      $f26, $f0
    ctx->pc = 0x6d4e74u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[26], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4e78: 0x0  nop
    ctx->pc = 0x6d4e78u;
    // NOP
    // 0x6d4e7c: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x6D4E7Cu;
    {
        const bool branch_taken_0x6d4e7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4e7c) {
            ctx->pc = 0x6D4ECCu;
            goto label_6d4ecc;
        }
    }
    ctx->pc = 0x6D4E84u;
    // 0x6d4e84: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x6d4e84u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4e88: 0x0  nop
    ctx->pc = 0x6d4e88u;
    // NOP
    // 0x6d4e8c: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x6D4E8Cu;
    {
        const bool branch_taken_0x6d4e8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4e8c) {
            ctx->pc = 0x6D4ECCu;
            goto label_6d4ecc;
        }
    }
    ctx->pc = 0x6D4E94u;
    // 0x6d4e94: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x6d4e94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x6d4e98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4e98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4e9c: 0x0  nop
    ctx->pc = 0x6d4e9cu;
    // NOP
    // 0x6d4ea0: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x6d4ea0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4ea4: 0x0  nop
    ctx->pc = 0x6d4ea4u;
    // NOP
    // 0x6d4ea8: 0x45030065  bc1tl       . + 4 + (0x65 << 2)
    ctx->pc = 0x6D4EA8u;
    {
        const bool branch_taken_0x6d4ea8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4ea8) {
            ctx->pc = 0x6D4EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D4EA8u;
            // 0x6d4eac: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D5040u;
            goto label_6d5040;
        }
    }
    ctx->pc = 0x6D4EB0u;
    // 0x6d4eb0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x6d4eb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x6d4eb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4eb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4eb8: 0x0  nop
    ctx->pc = 0x6d4eb8u;
    // NOP
    // 0x6d4ebc: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x6d4ebcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4ec0: 0x0  nop
    ctx->pc = 0x6d4ec0u;
    // NOP
    // 0x6d4ec4: 0x4503005e  bc1tl       . + 4 + (0x5E << 2)
    ctx->pc = 0x6D4EC4u;
    {
        const bool branch_taken_0x6d4ec4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4ec4) {
            ctx->pc = 0x6D4EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D4EC4u;
            // 0x6d4ec8: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D5040u;
            goto label_6d5040;
        }
    }
    ctx->pc = 0x6D4ECCu;
label_6d4ecc:
    // 0x6d4ecc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6d4eccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6d4ed0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4ed0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4ed4: 0x0  nop
    ctx->pc = 0x6d4ed4u;
    // NOP
    // 0x6d4ed8: 0x4600d032  c.eq.s      $f26, $f0
    ctx->pc = 0x6d4ed8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[26], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4edc: 0x0  nop
    ctx->pc = 0x6d4edcu;
    // NOP
    // 0x6d4ee0: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x6D4EE0u;
    {
        const bool branch_taken_0x6d4ee0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4ee0) {
            ctx->pc = 0x6D4F40u;
            goto label_6d4f40;
        }
    }
    ctx->pc = 0x6D4EE8u;
    // 0x6d4ee8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6d4ee8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4eec: 0x0  nop
    ctx->pc = 0x6d4eecu;
    // NOP
    // 0x6d4ef0: 0x4600b032  c.eq.s      $f22, $f0
    ctx->pc = 0x6d4ef0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4ef4: 0x0  nop
    ctx->pc = 0x6d4ef4u;
    // NOP
    // 0x6d4ef8: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x6D4EF8u;
    {
        const bool branch_taken_0x6d4ef8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4ef8) {
            ctx->pc = 0x6D4F44u;
            goto label_6d4f44;
        }
    }
    ctx->pc = 0x6D4F00u;
    // 0x6d4f00: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x6d4f00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x6d4f04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4f04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4f08: 0x0  nop
    ctx->pc = 0x6d4f08u;
    // NOP
    // 0x6d4f0c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x6d4f0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4f10: 0x0  nop
    ctx->pc = 0x6d4f10u;
    // NOP
    // 0x6d4f14: 0x4503004a  bc1tl       . + 4 + (0x4A << 2)
    ctx->pc = 0x6D4F14u;
    {
        const bool branch_taken_0x6d4f14 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4f14) {
            ctx->pc = 0x6D4F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D4F14u;
            // 0x6d4f18: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D5040u;
            goto label_6d5040;
        }
    }
    ctx->pc = 0x6D4F1Cu;
    // 0x6d4f1c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x6d4f1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x6d4f20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4f20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4f24: 0x0  nop
    ctx->pc = 0x6d4f24u;
    // NOP
    // 0x6d4f28: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x6d4f28u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4f2c: 0x0  nop
    ctx->pc = 0x6d4f2cu;
    // NOP
    // 0x6d4f30: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x6D4F30u;
    {
        const bool branch_taken_0x6d4f30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4f30) {
            ctx->pc = 0x6D4F40u;
            goto label_6d4f40;
        }
    }
    ctx->pc = 0x6D4F38u;
    // 0x6d4f38: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x6D4F38u;
    {
        const bool branch_taken_0x6d4f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D4F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4F38u;
        // 0x6d4f3c: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4f38) {
            ctx->pc = 0x6D5040u;
            goto label_6d5040;
        }
    }
    ctx->pc = 0x6D4F40u;
label_6d4f40:
    // 0x6d4f40: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6d4f40u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_6d4f44:
    // 0x6d4f44: 0x0  nop
    ctx->pc = 0x6d4f44u;
    // NOP
    // 0x6d4f48: 0x4600d032  c.eq.s      $f26, $f0
    ctx->pc = 0x6d4f48u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[26], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4f4c: 0x0  nop
    ctx->pc = 0x6d4f4cu;
    // NOP
    // 0x6d4f50: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x6D4F50u;
    {
        const bool branch_taken_0x6d4f50 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4f50) {
            ctx->pc = 0x6D4FBCu;
            goto label_6d4fbc;
        }
    }
    ctx->pc = 0x6D4F58u;
    // 0x6d4f58: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x6d4f58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x6d4f5c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6d4f5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6d4f60: 0x0  nop
    ctx->pc = 0x6d4f60u;
    // NOP
    // 0x6d4f64: 0x4601a832  c.eq.s      $f21, $f1
    ctx->pc = 0x6d4f64u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4f68: 0x0  nop
    ctx->pc = 0x6d4f68u;
    // NOP
    // 0x6d4f6c: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x6D4F6Cu;
    {
        const bool branch_taken_0x6d4f6c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4f6c) {
            ctx->pc = 0x6D4F90u;
            goto label_6d4f90;
        }
    }
    ctx->pc = 0x6D4F74u;
    // 0x6d4f74: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x6d4f74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x6d4f78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4f78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4f7c: 0x0  nop
    ctx->pc = 0x6d4f7cu;
    // NOP
    // 0x6d4f80: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x6d4f80u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4f84: 0x0  nop
    ctx->pc = 0x6d4f84u;
    // NOP
    // 0x6d4f88: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x6D4F88u;
    {
        const bool branch_taken_0x6d4f88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4f88) {
            ctx->pc = 0x6D4FBCu;
            goto label_6d4fbc;
        }
    }
    ctx->pc = 0x6D4F90u;
label_6d4f90:
    // 0x6d4f90: 0x4601b032  c.eq.s      $f22, $f1
    ctx->pc = 0x6d4f90u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[22], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4f94: 0x0  nop
    ctx->pc = 0x6d4f94u;
    // NOP
    // 0x6d4f98: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x6D4F98u;
    {
        const bool branch_taken_0x6d4f98 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4f98) {
            ctx->pc = 0x6D4FBCu;
            goto label_6d4fbc;
        }
    }
    ctx->pc = 0x6D4FA0u;
    // 0x6d4fa0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x6d4fa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x6d4fa4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4fa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4fa8: 0x0  nop
    ctx->pc = 0x6d4fa8u;
    // NOP
    // 0x6d4fac: 0x4600b032  c.eq.s      $f22, $f0
    ctx->pc = 0x6d4facu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4fb0: 0x0  nop
    ctx->pc = 0x6d4fb0u;
    // NOP
    // 0x6d4fb4: 0x45020022  bc1fl       . + 4 + (0x22 << 2)
    ctx->pc = 0x6D4FB4u;
    {
        const bool branch_taken_0x6d4fb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4fb4) {
            ctx->pc = 0x6D4FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D4FB4u;
            // 0x6d4fb8: 0x2411000a  addiu       $s1, $zero, 0xA (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D5040u;
            goto label_6d5040;
        }
    }
    ctx->pc = 0x6D4FBCu;
label_6d4fbc:
    // 0x6d4fbc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6d4fbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6d4fc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4fc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4fc4: 0x0  nop
    ctx->pc = 0x6d4fc4u;
    // NOP
    // 0x6d4fc8: 0x4600d032  c.eq.s      $f26, $f0
    ctx->pc = 0x6d4fc8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[26], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4fcc: 0x0  nop
    ctx->pc = 0x6d4fccu;
    // NOP
    // 0x6d4fd0: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x6D4FD0u;
    {
        const bool branch_taken_0x6d4fd0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6D4FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D4FD0u;
        // 0x6d4fd4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d4fd0) {
            ctx->pc = 0x6D5044u;
            goto label_6d5044;
        }
    }
    ctx->pc = 0x6D4FD8u;
    // 0x6d4fd8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x6d4fd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x6d4fdc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6d4fdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6d4fe0: 0x0  nop
    ctx->pc = 0x6d4fe0u;
    // NOP
    // 0x6d4fe4: 0x4601b032  c.eq.s      $f22, $f1
    ctx->pc = 0x6d4fe4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[22], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d4fe8: 0x0  nop
    ctx->pc = 0x6d4fe8u;
    // NOP
    // 0x6d4fec: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x6D4FECu;
    {
        const bool branch_taken_0x6d4fec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6d4fec) {
            ctx->pc = 0x6D5010u;
            goto label_6d5010;
        }
    }
    ctx->pc = 0x6D4FF4u;
    // 0x6d4ff4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x6d4ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x6d4ff8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d4ff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d4ffc: 0x0  nop
    ctx->pc = 0x6d4ffcu;
    // NOP
    // 0x6d5000: 0x4600b032  c.eq.s      $f22, $f0
    ctx->pc = 0x6d5000u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d5004: 0x0  nop
    ctx->pc = 0x6d5004u;
    // NOP
    // 0x6d5008: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x6D5008u;
    {
        const bool branch_taken_0x6d5008 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6D500Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5008u;
        // 0x6d500c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5008) {
            ctx->pc = 0x6D5048u;
            goto label_6d5048;
        }
    }
    ctx->pc = 0x6D5010u;
label_6d5010:
    // 0x6d5010: 0x4601a832  c.eq.s      $f21, $f1
    ctx->pc = 0x6d5010u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d5014: 0x0  nop
    ctx->pc = 0x6d5014u;
    // NOP
    // 0x6d5018: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x6D5018u;
    {
        const bool branch_taken_0x6d5018 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6D501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5018u;
        // 0x6d501c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5018) {
            ctx->pc = 0x6D5044u;
            goto label_6d5044;
        }
    }
    ctx->pc = 0x6D5020u;
    // 0x6d5020: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x6d5020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x6d5024: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d5024u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d5028: 0x0  nop
    ctx->pc = 0x6d5028u;
    // NOP
    // 0x6d502c: 0x4600a832  c.eq.s      $f21, $f0
    ctx->pc = 0x6d502cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d5030: 0x0  nop
    ctx->pc = 0x6d5030u;
    // NOP
    // 0x6d5034: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x6D5034u;
    {
        const bool branch_taken_0x6d5034 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6D5038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5034u;
        // 0x6d5038: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5034) {
            ctx->pc = 0x6D5048u;
            goto label_6d5048;
        }
    }
    ctx->pc = 0x6D503Cu;
    // 0x6d503c: 0x2411000a  addiu       $s1, $zero, 0xA
    ctx->pc = 0x6d503cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_6d5040:
    // 0x6d5040: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6d5040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6d5044:
    // 0x6d5044: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6d5044u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6d5048:
    // 0x6d5048: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6d5048u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d504c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d504cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d5050: 0xc7bc0070  lwc1        $f28, 0x70($sp)
    ctx->pc = 0x6d5050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x6d5054: 0xc7bb0068  lwc1        $f27, 0x68($sp)
    ctx->pc = 0x6d5054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x6d5058: 0xc7ba0060  lwc1        $f26, 0x60($sp)
    ctx->pc = 0x6d5058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x6d505c: 0xc7b90058  lwc1        $f25, 0x58($sp)
    ctx->pc = 0x6d505cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x6d5060: 0xc7b80050  lwc1        $f24, 0x50($sp)
    ctx->pc = 0x6d5060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x6d5064: 0xc7b70048  lwc1        $f23, 0x48($sp)
    ctx->pc = 0x6d5064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x6d5068: 0xc7b60040  lwc1        $f22, 0x40($sp)
    ctx->pc = 0x6d5068u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x6d506c: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x6d506cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6d5070: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x6d5070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6d5074: 0x3e00008  jr          $ra
    ctx->pc = 0x6D5074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D5078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5074u;
        // 0x6d5078: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D5074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D507Cu;
    // 0x6d507c: 0x0  nop
    ctx->pc = 0x6d507cu;
    // NOP
}
