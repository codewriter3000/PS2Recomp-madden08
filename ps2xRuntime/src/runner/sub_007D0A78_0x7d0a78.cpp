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

// Function: sub_007D0A78
// Address: 0x7d0a78 - 0x7d0b70
void sub_007D0A78_0x7d0a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D0A78_0x7d0a78");
#endif

    switch (ctx->pc) {
        case 0x7d0abcu: goto label_7d0abc;
        case 0x7d0ae4u: goto label_7d0ae4;
        case 0x7d0af4u: goto label_7d0af4;
        case 0x7d0b00u: goto label_7d0b00;
        case 0x7d0b34u: goto label_7d0b34;
        case 0x7d0b44u: goto label_7d0b44;
        default: break;
    }

    ctx->pc = 0x7d0a78u;

    // 0x7d0a78: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7d0a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7d0a7c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7d0a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7d0a80: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7d0a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7d0a84: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7d0a84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0a88: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7d0a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7d0a8c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7d0a8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0a90: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7d0a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7d0a94: 0x2612000c  addiu       $s2, $s0, 0xC
    ctx->pc = 0x7d0a94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x7d0a98: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x7d0a98u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x7d0a9c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7d0a9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0aa0: 0xe7b50088  swc1        $f21, 0x88($sp)
    ctx->pc = 0x7d0aa0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x7d0aa4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x7d0aa4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x7d0aa8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7d0aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7d0aac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d0aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0ab0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7d0ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7d0ab4: 0xc1fcf26  jal         func_7F3C98
    ctx->pc = 0x7D0AB4u;
    SET_GPR_U32(ctx, 31, 0x7D0ABCu);
    ctx->pc = 0x7D0AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0AB4u;
    // 0x7d0ab8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C98u, 0x7D0AB4u, 0x7D0ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0ABCu;
label_7d0abc:
    // 0x7d0abc: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x7d0abcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x7d0ac0: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x7d0ac0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x7d0ac4: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x7d0ac4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7d0ac8: 0x0  nop
    ctx->pc = 0x7d0ac8u;
    // NOP
    // 0x7d0acc: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x7D0ACCu;
    {
        const bool branch_taken_0x7d0acc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7D0AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0ACCu;
        // 0x7d0ad0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0acc) {
            ctx->pc = 0x7D0B44u;
            goto label_7d0b44;
        }
    }
    ctx->pc = 0x7D0AD4u;
    // 0x7d0ad4: 0x46000307  neg.s       $f12, $f0
    ctx->pc = 0x7d0ad4u;
    ctx->f[12] = FPU_NEG_S(ctx->f[0]);
    // 0x7d0ad8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7d0ad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0adc: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x7D0ADCu;
    SET_GPR_U32(ctx, 31, 0x7D0AE4u);
    ctx->pc = 0x7D0AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0ADCu;
    // 0x7d0ae0: 0x26130018  addiu       $s3, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x7D0ADCu, 0x7D0AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0AE4u;
label_7d0ae4:
    // 0x7d0ae4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7d0ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0ae8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7d0ae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0aec: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x7D0AECu;
    SET_GPR_U32(ctx, 31, 0x7D0AF4u);
    ctx->pc = 0x7D0AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0AECu;
    // 0x7d0af0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x7D0AECu, 0x7D0AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0AF4u;
label_7d0af4:
    // 0x7d0af4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d0af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0af8: 0xc1fcf26  jal         func_7F3C98
    ctx->pc = 0x7D0AF8u;
    SET_GPR_U32(ctx, 31, 0x7D0B00u);
    ctx->pc = 0x7D0AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0AF8u;
    // 0x7d0afc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C98u, 0x7D0AF8u, 0x7D0B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0B00u;
label_7d0b00:
    // 0x7d0b00: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x7d0b00u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x7d0b04: 0x46150834  c.lt.s      $f1, $f21
    ctx->pc = 0x7d0b04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7d0b08: 0x0  nop
    ctx->pc = 0x7d0b08u;
    // NOP
    // 0x7d0b0c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x7D0B0Cu;
    {
        const bool branch_taken_0x7d0b0c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7D0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0B0Cu;
        // 0x7d0b10: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0b0c) {
            ctx->pc = 0x7D0B44u;
            goto label_7d0b44;
        }
    }
    ctx->pc = 0x7D0B14u;
    // 0x7d0b14: 0xc6800288  lwc1        $f0, 0x288($s4)
    ctx->pc = 0x7d0b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d0b18: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x7d0b18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x7d0b1c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x7d0b1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7d0b20: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7d0b20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0b24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d0b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0b28: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x7d0b28u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x7d0b2c: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x7D0B2Cu;
    SET_GPR_U32(ctx, 31, 0x7D0B34u);
    ctx->pc = 0x7D0B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0B2Cu;
    // 0x7d0b30: 0x460c0b02  mul.s       $f12, $f1, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x7D0B2Cu, 0x7D0B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0B34u;
label_7d0b34:
    // 0x7d0b34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7d0b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0b38: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7d0b38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d0b3c: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x7D0B3Cu;
    SET_GPR_U32(ctx, 31, 0x7D0B44u);
    ctx->pc = 0x7D0B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D0B3Cu;
    // 0x7d0b40: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x7D0B3Cu, 0x7D0B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D0B44u;
label_7d0b44:
    // 0x7d0b44: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7d0b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7d0b48: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7d0b48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7d0b4c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7d0b4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d0b50: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7d0b50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d0b54: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7d0b54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d0b58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7d0b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d0b5c: 0xc7b50088  lwc1        $f21, 0x88($sp)
    ctx->pc = 0x7d0b5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7d0b60: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x7d0b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7d0b64: 0x3e00008  jr          $ra
    ctx->pc = 0x7D0B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D0B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0B64u;
        // 0x7d0b68: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D0B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D0B6Cu;
    // 0x7d0b6c: 0x0  nop
    ctx->pc = 0x7d0b6cu;
    // NOP
}
