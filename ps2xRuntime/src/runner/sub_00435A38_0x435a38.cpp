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

// Function: sub_00435A38
// Address: 0x435a38 - 0x435bc8
void sub_00435A38_0x435a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00435A38_0x435a38");
#endif

    switch (ctx->pc) {
        case 0x435a9cu: goto label_435a9c;
        case 0x435abcu: goto label_435abc;
        case 0x435b08u: goto label_435b08;
        case 0x435b18u: goto label_435b18;
        case 0x435b30u: goto label_435b30;
        case 0x435b40u: goto label_435b40;
        case 0x435b48u: goto label_435b48;
        case 0x435b9cu: goto label_435b9c;
        default: break;
    }

    ctx->pc = 0x435a38u;

label_435a38:
    // 0x435a38: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x435a38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x435a3c: 0x244287c0  addiu       $v0, $v0, -0x7840
    ctx->pc = 0x435a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936512));
    // 0x435a40: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x435a40u;
    { uint32_t bits = FAST_READ32(0x8887C8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x435a44: 0xe4810024  swc1        $f1, 0x24($a0)
    ctx->pc = 0x435a44u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x435a48: 0xc442000c  lwc1        $f2, 0xC($v0)
    ctx->pc = 0x435a48u;
    { uint32_t bits = FAST_READ32(0x8887CCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x435a4c: 0xe4820028  swc1        $f2, 0x28($a0)
    ctx->pc = 0x435a4cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x435a50: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x435a50u;
    { uint32_t bits = FAST_READ32(0x8887D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x435a54: 0xac80003c  sw          $zero, 0x3C($a0)
    ctx->pc = 0x435a54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
    // 0x435a58: 0xe480002c  swc1        $f0, 0x2C($a0)
    ctx->pc = 0x435a58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
    // 0x435a5c: 0xac800040  sw          $zero, 0x40($a0)
    ctx->pc = 0x435a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 0));
    // 0x435a60: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x435a60u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8887D4u));
    // 0x435a64: 0xe4810030  swc1        $f1, 0x30($a0)
    ctx->pc = 0x435a64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 48), bits); }
    // 0x435a68: 0xac830050  sw          $v1, 0x50($a0)
    ctx->pc = 0x435a68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 80), GPR_U32(ctx, 3));
    // 0x435a6c: 0xe4820034  swc1        $f2, 0x34($a0)
    ctx->pc = 0x435a6cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 52), bits); }
    // 0x435a70: 0xe4800038  swc1        $f0, 0x38($a0)
    ctx->pc = 0x435a70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 56), bits); }
    // 0x435a74: 0xac830044  sw          $v1, 0x44($a0)
    ctx->pc = 0x435a74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 3));
    // 0x435a78: 0xac800048  sw          $zero, 0x48($a0)
    ctx->pc = 0x435a78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 72), GPR_U32(ctx, 0));
    // 0x435a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x435A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435A7Cu;
        // 0x435a80: 0xac80004c  sw          $zero, 0x4C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 76), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435A84u;
    // 0x435a84: 0x0  nop
    ctx->pc = 0x435a84u;
    // NOP
    // 0x435a88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x435a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x435a8c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x435a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x435a90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x435a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x435a94: 0xc10d68e  jal         func_435A38
    ctx->pc = 0x435A94u;
    SET_GPR_U32(ctx, 31, 0x435A9Cu);
    ctx->pc = 0x435A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435A94u;
    // 0x435a98: 0xac4487c0  sw          $a0, -0x7840($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294936512), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435A38u;
    goto label_435a38;
    ctx->pc = 0x435A9Cu;
label_435a9c:
    // 0x435a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x435a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x435aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x435AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435AA0u;
        // 0x435aa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435AA8u;
    // 0x435aa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x435aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x435aac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x435aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x435ab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x435ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x435ab4: 0xc10d68e  jal         func_435A38
    ctx->pc = 0x435AB4u;
    SET_GPR_U32(ctx, 31, 0x435ABCu);
    ctx->pc = 0x435AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435AB4u;
    // 0x435ab8: 0xac4487c4  sw          $a0, -0x783C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294936516), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435A38u;
    goto label_435a38;
    ctx->pc = 0x435ABCu;
label_435abc:
    // 0x435abc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x435abcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x435ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x435AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435AC0u;
        // 0x435ac4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435AC8u;
    // 0x435ac8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x435ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x435acc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x435accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x435ad0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x435ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x435ad4: 0x244387c0  addiu       $v1, $v0, -0x7840
    ctx->pc = 0x435ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936512));
    // 0x435ad8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x435ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x435adc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x435adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x435ae0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x435ae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x435ae4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x435ae4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x435ae8: 0xc4600024  lwc1        $f0, 0x24($v1)
    ctx->pc = 0x435ae8u;
    { uint32_t bits = FAST_READ32(0x8887E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x435aec: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x435aecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x435af0: 0x0  nop
    ctx->pc = 0x435af0u;
    // NOP
    // 0x435af4: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x435AF4u;
    {
        const bool branch_taken_0x435af4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x435AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435AF4u;
        // 0x435af8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x435af4) {
            ctx->pc = 0x435B20u;
            goto label_435b20;
        }
    }
    ctx->pc = 0x435AFCu;
    // 0x435afc: 0xa060002c  sb          $zero, 0x2C($v1)
    ctx->pc = 0x435afcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x435b00: 0xc1c48dc  jal         func_712370
    ctx->pc = 0x435B00u;
    SET_GPR_U32(ctx, 31, 0x435B08u);
    ctx->pc = 0x435B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435B00u;
    // 0x435b04: 0x24040078  addiu       $a0, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712370u, 0x435B00u, 0x435B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435B08u;
label_435b08:
    // 0x435b08: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x435B08u;
    {
        const bool branch_taken_0x435b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x435b08) {
            ctx->pc = 0x435B40u;
            goto label_435b40;
        }
    }
    ctx->pc = 0x435B10u;
    // 0x435b10: 0xc1c480a  jal         func_712028
    ctx->pc = 0x435B10u;
    SET_GPR_U32(ctx, 31, 0x435B18u);
    ctx->pc = 0x435B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435B10u;
    // 0x435b14: 0x24040078  addiu       $a0, $zero, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712028u, 0x435B10u, 0x435B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435B18u;
label_435b18:
    // 0x435b18: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x435B18u;
    {
        const bool branch_taken_0x435b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x435b18) {
            ctx->pc = 0x435B40u;
            goto label_435b40;
        }
    }
    ctx->pc = 0x435B20u;
label_435b20:
    // 0x435b20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x435b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x435b24: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x435b24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x435b28: 0xc1c48dc  jal         func_712370
    ctx->pc = 0x435B28u;
    SET_GPR_U32(ctx, 31, 0x435B30u);
    ctx->pc = 0x435B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435B28u;
    // 0x435b2c: 0xa062002c  sb          $v0, 0x2C($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 44), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712370u, 0x435B28u, 0x435B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435B30u;
label_435b30:
    // 0x435b30: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x435B30u;
    {
        const bool branch_taken_0x435b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x435B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435B30u;
        // 0x435b34: 0x24040078  addiu       $a0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x435b30) {
            ctx->pc = 0x435B40u;
            goto label_435b40;
        }
    }
    ctx->pc = 0x435B38u;
    // 0x435b38: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x435B38u;
    SET_GPR_U32(ctx, 31, 0x435B40u);
    ctx->pc = 0x435B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435B38u;
    // 0x435b3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x435B38u, 0x435B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435B40u;
label_435b40:
    // 0x435b40: 0xc10d71c  jal         func_435C70
    ctx->pc = 0x435B40u;
    SET_GPR_U32(ctx, 31, 0x435B48u);
    ctx->pc = 0x435C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435C70u, 0x435B40u, 0x435B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435B48u;
label_435b48:
    // 0x435b48: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x435B48u;
    {
        const bool branch_taken_0x435b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x435B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435B48u;
        // 0x435b4c: 0x262287c0  addiu       $v0, $s1, -0x7840 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x435b48) {
            ctx->pc = 0x435BB0u;
            goto label_435bb0;
        }
    }
    ctx->pc = 0x435B50u;
    // 0x435b50: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x435b50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x435b54: 0xc4410024  lwc1        $f1, 0x24($v0)
    ctx->pc = 0x435b54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x435b58: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x435b58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x435b5c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x435b5cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x435b60: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x435b60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x435b64: 0x0  nop
    ctx->pc = 0x435b64u;
    // NOP
    // 0x435b68: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x435B68u;
    {
        const bool branch_taken_0x435b68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x435B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435B68u;
        // 0x435b6c: 0xe4410024  swc1        $f1, 0x24($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x435b68) {
            ctx->pc = 0x435B80u;
            goto label_435b80;
        }
    }
    ctx->pc = 0x435B70u;
    // 0x435b70: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x435b70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x435b74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x435b74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x435b78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x435B78u;
    {
        const bool branch_taken_0x435b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x435B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435B78u;
        // 0x435b7c: 0x46000869  min.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x435b78) {
            ctx->pc = 0x435B84u;
            goto label_435b84;
        }
    }
    ctx->pc = 0x435B80u;
label_435b80:
    // 0x435b80: 0x46001046  mov.s       $f1, $f2
    ctx->pc = 0x435b80u;
    ctx->f[1] = FPU_MOV_S(ctx->f[2]);
label_435b84:
    // 0x435b84: 0xe4410024  swc1        $f1, 0x24($v0)
    ctx->pc = 0x435b84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x435b88: 0x263087c0  addiu       $s0, $s1, -0x7840
    ctx->pc = 0x435b88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936512));
    // 0x435b8c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x435b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x435b90: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x435b90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x435b94: 0xc1f0f48  jal         func_7C3D20
    ctx->pc = 0x435B94u;
    SET_GPR_U32(ctx, 31, 0x435B9Cu);
    ctx->pc = 0x435B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x435B94u;
    // 0x435b98: 0xc60c0024  lwc1        $f12, 0x24($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3D20u, 0x435B94u, 0x435B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x435B9Cu;
label_435b9c:
    // 0x435b9c: 0x8e2487c0  lw          $a0, -0x7840($s1)
    ctx->pc = 0x435b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294936512)));
    // 0x435ba0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x435ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x435ba4: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x435ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x435ba8: 0xac820044  sw          $v0, 0x44($a0)
    ctx->pc = 0x435ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 68), GPR_U32(ctx, 2));
    // 0x435bac: 0xa203002c  sb          $v1, 0x2C($s0)
    ctx->pc = 0x435bacu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 3));
label_435bb0:
    // 0x435bb0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x435bb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x435bb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x435bb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x435bb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x435bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x435bbc: 0x3e00008  jr          $ra
    ctx->pc = 0x435BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435BBCu;
        // 0x435bc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435BC4u;
    // 0x435bc4: 0x0  nop
    ctx->pc = 0x435bc4u;
    // NOP
}
