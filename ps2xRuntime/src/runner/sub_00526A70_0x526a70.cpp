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

// Function: sub_00526A70
// Address: 0x526a70 - 0x526c28
void sub_00526A70_0x526a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00526A70_0x526a70");
#endif

    switch (ctx->pc) {
        case 0x526ab4u: goto label_526ab4;
        case 0x526ae4u: goto label_526ae4;
        case 0x526af4u: goto label_526af4;
        case 0x526b18u: goto label_526b18;
        case 0x526b34u: goto label_526b34;
        case 0x526b48u: goto label_526b48;
        case 0x526b60u: goto label_526b60;
        case 0x526b8cu: goto label_526b8c;
        case 0x526bbcu: goto label_526bbc;
        case 0x526bd0u: goto label_526bd0;
        case 0x526bdcu: goto label_526bdc;
        case 0x526becu: goto label_526bec;
        default: break;
    }

    ctx->pc = 0x526a70u;

    // 0x526a70: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x526a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x526a74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x526a74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526a78: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x526a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x526a7c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x526a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x526a80: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x526a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x526a84: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x526a84u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526a88: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x526a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x526a8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x526a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526a90: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x526a90u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x526a94: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x526a94u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x526a98: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x526a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x526a9c: 0x2614b378  addiu       $s4, $s0, -0x4C88
    ctx->pc = 0x526a9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947704));
    // 0x526aa0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x526aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x526aa4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x526aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x526aa8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x526aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x526aac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x526AACu;
    SET_GPR_U32(ctx, 31, 0x526AB4u);
    ctx->pc = 0x526AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526AACu;
    // 0x526ab0: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x526AACu, 0x526AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526AB4u;
label_526ab4:
    // 0x526ab4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x526ab4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x526ab8: 0xc6800070  lwc1        $f0, 0x70($s4)
    ctx->pc = 0x526ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x526abc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x526abcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x526ac0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x526ac0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x526ac4: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x526ac4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x526ac8: 0xe6940048  swc1        $f20, 0x48($s4)
    ctx->pc = 0x526ac8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 72), bits); }
    // 0x526acc: 0xe681004c  swc1        $f1, 0x4C($s4)
    ctx->pc = 0x526accu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 76), bits); }
    // 0x526ad0: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x526AD0u;
    {
        const bool branch_taken_0x526ad0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x526AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526AD0u;
        // 0x526ad4: 0xe6940050  swc1        $f20, 0x50($s4) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x526ad0) {
            ctx->pc = 0x526B00u;
            goto label_526b00;
        }
    }
    ctx->pc = 0x526AD8u;
    // 0x526ad8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x526ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526adc: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x526ADCu;
    SET_GPR_U32(ctx, 31, 0x526AE4u);
    ctx->pc = 0x526AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526ADCu;
    // 0x526ae0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x526ADCu, 0x526AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526AE4u;
label_526ae4:
    // 0x526ae4: 0xc60db378  lwc1        $f13, -0x4C88($s0)
    ctx->pc = 0x526ae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4294947704)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x526ae8: 0xc68c0004  lwc1        $f12, 0x4($s4)
    ctx->pc = 0x526ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x526aec: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x526AECu;
    SET_GPR_U32(ctx, 31, 0x526AF4u);
    ctx->pc = 0x526AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526AECu;
    // 0x526af0: 0xe6800078  swc1        $f0, 0x78($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 120), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x526AECu, 0x526AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526AF4u;
label_526af4:
    // 0x526af4: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x526af4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x526af8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x526af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x526afc: 0xae82007c  sw          $v0, 0x7C($s4)
    ctx->pc = 0x526afcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 124), GPR_U32(ctx, 2));
label_526b00:
    // 0x526b00: 0xc68d0024  lwc1        $f13, 0x24($s4)
    ctx->pc = 0x526b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x526b04: 0x26930060  addiu       $s3, $s4, 0x60
    ctx->pc = 0x526b04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 96));
    // 0x526b08: 0xc68c0028  lwc1        $f12, 0x28($s4)
    ctx->pc = 0x526b08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x526b0c: 0x26910048  addiu       $s1, $s4, 0x48
    ctx->pc = 0x526b0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 72));
    // 0x526b10: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x526B10u;
    SET_GPR_U32(ctx, 31, 0x526B18u);
    ctx->pc = 0x526B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526B10u;
    // 0x526b14: 0x26920054  addiu       $s2, $s4, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x526B10u, 0x526B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526B18u;
label_526b18:
    // 0x526b18: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x526b18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x526b1c: 0xc68c0070  lwc1        $f12, 0x70($s4)
    ctx->pc = 0x526b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x526b20: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x526b20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x526b24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x526b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526b28: 0x2685003c  addiu       $a1, $s4, 0x3C
    ctx->pc = 0x526b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 60));
    // 0x526b2c: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x526B2Cu;
    SET_GPR_U32(ctx, 31, 0x526B34u);
    ctx->pc = 0x526B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526B2Cu;
    // 0x526b30: 0x26860018  addiu       $a2, $s4, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x526B2Cu, 0x526B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526B34u;
label_526b34:
    // 0x526b34: 0xc68c0070  lwc1        $f12, 0x70($s4)
    ctx->pc = 0x526b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x526b38: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x526b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x526b3c: 0x8e86007c  lw          $a2, 0x7C($s4)
    ctx->pc = 0x526b3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 124)));
    // 0x526b40: 0xc1f0b70  jal         func_7C2DC0
    ctx->pc = 0x526B40u;
    SET_GPR_U32(ctx, 31, 0x526B48u);
    ctx->pc = 0x526B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526B40u;
    // 0x526b44: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2DC0u, 0x526B40u, 0x526B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526B48u;
label_526b48:
    // 0x526b48: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x526b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x526b4c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x526b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526b50: 0x26850024  addiu       $a1, $s4, 0x24
    ctx->pc = 0x526b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 36));
    // 0x526b54: 0x21023  negu        $v0, $v0
    ctx->pc = 0x526b54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x526b58: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x526B58u;
    SET_GPR_U32(ctx, 31, 0x526B60u);
    ctx->pc = 0x526B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526B58u;
    // 0x526b5c: 0xae820068  sw          $v0, 0x68($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 104), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x526B58u, 0x526B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526B60u;
label_526b60:
    // 0x526b60: 0xc6820078  lwc1        $f2, 0x78($s4)
    ctx->pc = 0x526b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x526b64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x526b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526b68: 0xc6810070  lwc1        $f1, 0x70($s4)
    ctx->pc = 0x526b68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x526b6c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x526b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526b70: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x526b70u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x526b74: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x526b74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x526b78: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x526b78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x526b7c: 0x46001500  add.s       $f20, $f2, $f0
    ctx->pc = 0x526b7cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x526b80: 0x4600a007  neg.s       $f0, $f20
    ctx->pc = 0x526b80u;
    ctx->f[0] = FPU_NEG_S(ctx->f[20]);
    // 0x526b84: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x526B84u;
    SET_GPR_U32(ctx, 31, 0x526B8Cu);
    ctx->pc = 0x526B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526B84u;
    // 0x526b88: 0xe680004c  swc1        $f0, 0x4C($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 76), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x526B84u, 0x526B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526B8Cu;
label_526b8c:
    // 0x526b8c: 0xc6810008  lwc1        $f1, 0x8($s4)
    ctx->pc = 0x526b8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x526b90: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x526b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526b94: 0xc680002c  lwc1        $f0, 0x2C($s4)
    ctx->pc = 0x526b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x526b98: 0x26850030  addiu       $a1, $s4, 0x30
    ctx->pc = 0x526b98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    // 0x526b9c: 0xc6820070  lwc1        $f2, 0x70($s4)
    ctx->pc = 0x526b9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x526ba0: 0x2686000c  addiu       $a2, $s4, 0xC
    ctx->pc = 0x526ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    // 0x526ba4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x526ba4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x526ba8: 0x46001306  mov.s       $f12, $f2
    ctx->pc = 0x526ba8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[2]);
    // 0x526bac: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x526bacu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x526bb0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x526bb0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x526bb4: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x526BB4u;
    SET_GPR_U32(ctx, 31, 0x526BBCu);
    ctx->pc = 0x526BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526BB4u;
    // 0x526bb8: 0xe6810050  swc1        $f1, 0x50($s4) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x526BB4u, 0x526BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526BBCu;
label_526bbc:
    // 0x526bbc: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x526bbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x526bc0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x526bc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526bc4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x526bc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526bc8: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x526BC8u;
    SET_GPR_U32(ctx, 31, 0x526BD0u);
    ctx->pc = 0x526BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526BC8u;
    // 0x526bcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x526BC8u, 0x526BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526BD0u;
label_526bd0:
    // 0x526bd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x526bd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526bd4: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x526BD4u;
    SET_GPR_U32(ctx, 31, 0x526BDCu);
    ctx->pc = 0x526BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526BD4u;
    // 0x526bd8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x526BD4u, 0x526BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526BDCu;
label_526bdc:
    // 0x526bdc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x526bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526be0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x526be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x526be4: 0xc148b44  jal         func_522D10
    ctx->pc = 0x526BE4u;
    SET_GPR_U32(ctx, 31, 0x526BECu);
    ctx->pc = 0x526BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x526BE4u;
    // 0x526be8: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x526BE4u, 0x526BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x526BECu;
label_526bec:
    // 0x526bec: 0xc6800070  lwc1        $f0, 0x70($s4)
    ctx->pc = 0x526becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x526bf0: 0xc6810074  lwc1        $f1, 0x74($s4)
    ctx->pc = 0x526bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x526bf4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x526bf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x526bf8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x526bf8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x526bfc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x526bfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x526c00: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x526c00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x526c04: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x526c04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x526c08: 0xe6800070  swc1        $f0, 0x70($s4)
    ctx->pc = 0x526c08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 112), bits); }
    // 0x526c0c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x526c0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x526c10: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x526c10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x526c14: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x526c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x526c18: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x526c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x526c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x526C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x526C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x526C1Cu;
        // 0x526c20: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x526C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x526C24u;
    // 0x526c24: 0x0  nop
    ctx->pc = 0x526c24u;
    // NOP
}
