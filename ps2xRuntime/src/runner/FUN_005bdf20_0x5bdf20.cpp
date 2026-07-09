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

// Function: FUN_005bdf20
// Address: 0x5bdf20 - 0x5be1e0
void FUN_005bdf20_0x5bdf20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bdf20_0x5bdf20");
#endif

    switch (ctx->pc) {
        case 0x5bdf54u: goto label_5bdf54;
        case 0x5bdf70u: goto label_5bdf70;
        case 0x5bdfa8u: goto label_5bdfa8;
        case 0x5bdfe0u: goto label_5bdfe0;
        case 0x5be000u: goto label_5be000;
        case 0x5be010u: goto label_5be010;
        case 0x5be05cu: goto label_5be05c;
        case 0x5be09cu: goto label_5be09c;
        case 0x5be0acu: goto label_5be0ac;
        case 0x5be0bcu: goto label_5be0bc;
        case 0x5be0d0u: goto label_5be0d0;
        case 0x5be110u: goto label_5be110;
        case 0x5be128u: goto label_5be128;
        case 0x5be138u: goto label_5be138;
        case 0x5be140u: goto label_5be140;
        case 0x5be168u: goto label_5be168;
        case 0x5be17cu: goto label_5be17c;
        case 0x5be190u: goto label_5be190;
        case 0x5be1a4u: goto label_5be1a4;
        default: break;
    }

    ctx->pc = 0x5bdf20u;

    // 0x5bdf20: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5bdf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5bdf24: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5bdf24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5bdf28: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5bdf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5bdf2c: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x5bdf2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5bdf30: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5bdf30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5bdf34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5bdf34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bdf38: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5bdf38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5bdf3c: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x5bdf3cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x5bdf40: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x5bdf40u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x5bdf44: 0x12000030  beqz        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x5BDF44u;
    {
        const bool branch_taken_0x5bdf44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BDF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDF44u;
        // 0x5bdf48: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdf44) {
            ctx->pc = 0x5BE008u;
            goto label_5be008;
        }
    }
    ctx->pc = 0x5BDF4Cu;
    // 0x5bdf4c: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x5BDF4Cu;
    SET_GPR_U32(ctx, 31, 0x5BDF54u);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x5BDF4Cu, 0x5BDF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDF54u;
label_5bdf54:
    // 0x5bdf54: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5bdf54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5bdf58: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5bdf58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5bdf5c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5bdf5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5bdf60: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5bdf60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5bdf64: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5bdf64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5bdf68: 0xc1781d8  jal         func_5E0760
    ctx->pc = 0x5BDF68u;
    SET_GPR_U32(ctx, 31, 0x5BDF70u);
    ctx->pc = 0x5BDF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BDF68u;
    // 0x5bdf6c: 0xc7b50004  lwc1        $f21, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0760u, 0x5BDF68u, 0x5BDF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDF70u;
label_5bdf70:
    // 0x5bdf70: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5bdf70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5bdf74: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5bdf74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5bdf78: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5bdf78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bdf7c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5bdf7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5bdf80: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5bdf80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5bdf84: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5bdf84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5bdf88: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5bdf88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5bdf8c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5bdf8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bdf90: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5bdf90u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bdf94: 0x0  nop
    ctx->pc = 0x5bdf94u;
    // NOP
    // 0x5bdf98: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x5BDF98u;
    {
        const bool branch_taken_0x5bdf98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BDF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDF98u;
        // 0x5bdf9c: 0x46000d06  mov.s       $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdf98) {
            ctx->pc = 0x5BDFF8u;
            goto label_5bdff8;
        }
    }
    ctx->pc = 0x5BDFA0u;
    // 0x5bdfa0: 0xc1781d8  jal         func_5E0760
    ctx->pc = 0x5BDFA0u;
    SET_GPR_U32(ctx, 31, 0x5BDFA8u);
    ctx->pc = 0x5E0760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0760u, 0x5BDFA0u, 0x5BDFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDFA8u;
label_5bdfa8:
    // 0x5bdfa8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5bdfa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5bdfac: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5bdfacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5bdfb0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5bdfb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5bdfb4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5bdfb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5bdfb8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5bdfb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5bdfbc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5bdfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5bdfc0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5bdfc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5bdfc4: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5bdfc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5bdfc8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5bdfc8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5bdfcc: 0x0  nop
    ctx->pc = 0x5bdfccu;
    // NOP
    // 0x5bdfd0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x5BDFD0u;
    {
        const bool branch_taken_0x5bdfd0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BDFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDFD0u;
        // 0x5bdfd4: 0x46000d06  mov.s       $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bdfd0) {
            ctx->pc = 0x5BDFF8u;
            goto label_5bdff8;
        }
    }
    ctx->pc = 0x5BDFD8u;
    // 0x5bdfd8: 0xc1781d8  jal         func_5E0760
    ctx->pc = 0x5BDFD8u;
    SET_GPR_U32(ctx, 31, 0x5BDFE0u);
    ctx->pc = 0x5E0760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0760u, 0x5BDFD8u, 0x5BDFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDFE0u;
label_5bdfe0:
    // 0x5bdfe0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5bdfe0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5bdfe4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5bdfe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5bdfe8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5bdfe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5bdfec: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5bdfecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5bdff0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5bdff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5bdff4: 0xc7b40024  lwc1        $f20, 0x24($sp)
    ctx->pc = 0x5bdff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_5bdff8:
    // 0x5bdff8: 0xc1782a2  jal         func_5E0A88
    ctx->pc = 0x5BDFF8u;
    SET_GPR_U32(ctx, 31, 0x5BE000u);
    ctx->pc = 0x5E0A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A88u, 0x5BDFF8u, 0x5BE000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE000u;
label_5be000:
    // 0x5be000: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5BE000u;
    {
        const bool branch_taken_0x5be000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE000u;
        // 0x5be004: 0x46000586  mov.s       $f22, $f0 (Delay Slot)
        ctx->f[22] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be000) {
            ctx->pc = 0x5BE060u;
            goto label_5be060;
        }
    }
    ctx->pc = 0x5BE008u;
label_5be008:
    // 0x5be008: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5BE008u;
    SET_GPR_U32(ctx, 31, 0x5BE010u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5BE008u, 0x5BE010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE010u;
label_5be010:
    // 0x5be010: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5be010u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5be014: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x5be014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5be018: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5be018u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5be01c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5be01cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5be020: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5be020u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5be024: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5be024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5be028: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5be028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5be02c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5be02cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5be030: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5be030u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5be034: 0x0  nop
    ctx->pc = 0x5be034u;
    // NOP
    // 0x5be038: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE038u;
    {
        const bool branch_taken_0x5be038 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5BE03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE038u;
        // 0x5be03c: 0xc7b50004  lwc1        $f21, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be038) {
            ctx->pc = 0x5BE050u;
            goto label_5be050;
        }
    }
    ctx->pc = 0x5BE040u;
    // 0x5be040: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5be040u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5be044: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5be044u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5be048: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BE048u;
    {
        const bool branch_taken_0x5be048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE048u;
        // 0x5be04c: 0x46000d29  min.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be048) {
            ctx->pc = 0x5BE054u;
            goto label_5be054;
        }
    }
    ctx->pc = 0x5BE050u;
label_5be050:
    // 0x5be050: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5be050u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_5be054:
    // 0x5be054: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x5BE054u;
    SET_GPR_U32(ctx, 31, 0x5BE05Cu);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x5BE054u, 0x5BE05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE05Cu;
label_5be05c:
    // 0x5be05c: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x5be05cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
label_5be060:
    // 0x5be060: 0x8243001a  lb          $v1, 0x1A($s2)
    ctx->pc = 0x5be060u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 26)));
    // 0x5be064: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x5be064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5be068: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BE068u;
    {
        const bool branch_taken_0x5be068 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5be068) {
            ctx->pc = 0x5BE078u;
            goto label_5be078;
        }
    }
    ctx->pc = 0x5BE070u;
    // 0x5be070: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5be070u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5be074: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5be074u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_5be078:
    // 0x5be078: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5BE078u;
    {
        const bool branch_taken_0x5be078 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x5BE07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE078u;
        // 0x5be07c: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be078) {
            ctx->pc = 0x5BE088u;
            goto label_5be088;
        }
    }
    ctx->pc = 0x5BE080u;
    // 0x5be080: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5be080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5be084: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5be084u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_5be088:
    // 0x5be088: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x5be088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x5be08c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5BE08Cu;
    {
        const bool branch_taken_0x5be08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE08Cu;
        // 0x5be090: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be08c) {
            ctx->pc = 0x5BE0DCu;
            goto label_5be0dc;
        }
    }
    ctx->pc = 0x5BE094u;
    // 0x5be094: 0xc120778  jal         func_481DE0
    ctx->pc = 0x5BE094u;
    SET_GPR_U32(ctx, 31, 0x5BE09Cu);
    ctx->pc = 0x5BE098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE094u;
    // 0x5be098: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x5BE094u, 0x5BE09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE09Cu;
label_5be09c:
    // 0x5be09c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE09Cu;
    {
        const bool branch_taken_0x5be09c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BE0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE09Cu;
        // 0x5be0a0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be09c) {
            ctx->pc = 0x5BE0B4u;
            goto label_5be0b4;
        }
    }
    ctx->pc = 0x5BE0A4u;
    // 0x5be0a4: 0xc120778  jal         func_481DE0
    ctx->pc = 0x5BE0A4u;
    SET_GPR_U32(ctx, 31, 0x5BE0ACu);
    ctx->pc = 0x5BE0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE0A4u;
    // 0x5be0a8: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x5BE0A4u, 0x5BE0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE0ACu;
label_5be0ac:
    // 0x5be0ac: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5BE0ACu;
    {
        const bool branch_taken_0x5be0ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE0ACu;
        // 0x5be0b0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be0ac) {
            ctx->pc = 0x5BE0DCu;
            goto label_5be0dc;
        }
    }
    ctx->pc = 0x5BE0B4u;
label_5be0b4:
    // 0x5be0b4: 0xc120778  jal         func_481DE0
    ctx->pc = 0x5BE0B4u;
    SET_GPR_U32(ctx, 31, 0x5BE0BCu);
    ctx->pc = 0x5BE0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE0B4u;
    // 0x5be0b8: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x5BE0B4u, 0x5BE0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE0BCu;
label_5be0bc:
    // 0x5be0bc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BE0BCu;
    {
        const bool branch_taken_0x5be0bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE0BCu;
        // 0x5be0c0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be0bc) {
            ctx->pc = 0x5BE0D8u;
            goto label_5be0d8;
        }
    }
    ctx->pc = 0x5BE0C4u;
    // 0x5be0c4: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x5be0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x5be0c8: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x5BE0C8u;
    SET_GPR_U32(ctx, 31, 0x5BE0D0u);
    ctx->pc = 0x5BE0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE0C8u;
    // 0x5be0cc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x5BE0C8u, 0x5BE0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE0D0u;
label_5be0d0:
    // 0x5be0d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5BE0D0u;
    {
        const bool branch_taken_0x5be0d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE0D0u;
        // 0x5be0d4: 0xc7b50004  lwc1        $f21, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be0d0) {
            ctx->pc = 0x5BE0DCu;
            goto label_5be0dc;
        }
    }
    ctx->pc = 0x5BE0D8u;
label_5be0d8:
    // 0x5be0d8: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x5be0d8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
label_5be0dc:
    // 0x5be0dc: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x5be0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x5be0e0: 0x30620200  andi        $v0, $v1, 0x200
    ctx->pc = 0x5be0e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x5be0e4: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x5BE0E4u;
    {
        const bool branch_taken_0x5be0e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE0E4u;
        // 0x5be0e8: 0x30620080  andi        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be0e4) {
            ctx->pc = 0x5BE1ACu;
            goto label_5be1ac;
        }
    }
    ctx->pc = 0x5BE0ECu;
    // 0x5be0ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE0ECu;
    {
        const bool branch_taken_0x5be0ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE0ECu;
        // 0x5be0f0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be0ec) {
            ctx->pc = 0x5BE104u;
            goto label_5be104;
        }
    }
    ctx->pc = 0x5BE0F4u;
    // 0x5be0f4: 0x5200002e  beql        $s0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x5BE0F4u;
    {
        const bool branch_taken_0x5be0f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5be0f4) {
            ctx->pc = 0x5BE0F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BE0F4u;
            // 0x5be0f8: 0x4615b001  sub.s       $f0, $f22, $f21 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BE1B0u;
            goto label_5be1b0;
        }
    }
    ctx->pc = 0x5BE0FCu;
    // 0x5be0fc: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x5BE0FCu;
    {
        const bool branch_taken_0x5be0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE0FCu;
        // 0x5be100: 0x4600a507  neg.s       $f20, $f20 (Delay Slot)
        ctx->f[20] = FPU_NEG_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be0fc) {
            ctx->pc = 0x5BE1A8u;
            goto label_5be1a8;
        }
    }
    ctx->pc = 0x5BE104u;
label_5be104:
    // 0x5be104: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5be104u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5be108: 0xc120778  jal         func_481DE0
    ctx->pc = 0x5BE108u;
    SET_GPR_U32(ctx, 31, 0x5BE110u);
    ctx->pc = 0x5BE10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE108u;
    // 0x5be10c: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x5BE108u, 0x5BE110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE110u;
label_5be110:
    // 0x5be110: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5BE110u;
    {
        const bool branch_taken_0x5be110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5be110) {
            ctx->pc = 0x5BE114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BE110u;
            // 0x5be114: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BE130u;
            goto label_5be130;
        }
    }
    ctx->pc = 0x5BE118u;
    // 0x5be118: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5be118u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5be11c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5be11cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5be120: 0xc120778  jal         func_481DE0
    ctx->pc = 0x5BE120u;
    SET_GPR_U32(ctx, 31, 0x5BE128u);
    ctx->pc = 0x5BE124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE120u;
    // 0x5be124: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x5BE120u, 0x5BE128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE128u;
label_5be128:
    // 0x5be128: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5BE128u;
    {
        const bool branch_taken_0x5be128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5be128) {
            ctx->pc = 0x5BE12Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BE128u;
            // 0x5be12c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BE130u;
            goto label_5be130;
        }
    }
    ctx->pc = 0x5BE130u;
label_5be130:
    // 0x5be130: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5BE130u;
    SET_GPR_U32(ctx, 31, 0x5BE138u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5BE130u, 0x5BE138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE138u;
label_5be138:
    // 0x5be138: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5BE138u;
    SET_GPR_U32(ctx, 31, 0x5BE140u);
    ctx->pc = 0x5BE13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE138u;
    // 0x5be13c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5BE138u, 0x5BE140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE140u;
label_5be140:
    // 0x5be140: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE140u;
    {
        const bool branch_taken_0x5be140 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5BE144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE140u;
        // 0x5be144: 0x3a220001  xori        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be140) {
            ctx->pc = 0x5BE158u;
            goto label_5be158;
        }
    }
    ctx->pc = 0x5BE148u;
    // 0x5be148: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE148u;
    {
        const bool branch_taken_0x5be148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BE14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE148u;
        // 0x5be14c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be148) {
            ctx->pc = 0x5BE160u;
            goto label_5be160;
        }
    }
    ctx->pc = 0x5BE150u;
    // 0x5be150: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5BE150u;
    {
        const bool branch_taken_0x5be150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE150u;
        // 0x5be154: 0x4615b001  sub.s       $f0, $f22, $f21 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be150) {
            ctx->pc = 0x5BE1B0u;
            goto label_5be1b0;
        }
    }
    ctx->pc = 0x5BE158u;
label_5be158:
    // 0x5be158: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x5BE158u;
    {
        const bool branch_taken_0x5be158 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE158u;
        // 0x5be15c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be158) {
            ctx->pc = 0x5BE1ACu;
            goto label_5be1ac;
        }
    }
    ctx->pc = 0x5BE160u;
label_5be160:
    // 0x5be160: 0xc120778  jal         func_481DE0
    ctx->pc = 0x5BE160u;
    SET_GPR_U32(ctx, 31, 0x5BE168u);
    ctx->pc = 0x5BE164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE160u;
    // 0x5be164: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x5BE160u, 0x5BE168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE168u;
label_5be168:
    // 0x5be168: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE168u;
    {
        const bool branch_taken_0x5be168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE168u;
        // 0x5be16c: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be168) {
            ctx->pc = 0x5BE180u;
            goto label_5be180;
        }
    }
    ctx->pc = 0x5BE170u;
    // 0x5be170: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x5be170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5be174: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x5BE174u;
    SET_GPR_U32(ctx, 31, 0x5BE17Cu);
    ctx->pc = 0x5BE178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE174u;
    // 0x5be178: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x5BE174u, 0x5BE17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE17Cu;
label_5be17c:
    // 0x5be17c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x5be17cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_5be180:
    // 0x5be180: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5be180u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5be184: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5be184u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5be188: 0xc120778  jal         func_481DE0
    ctx->pc = 0x5BE188u;
    SET_GPR_U32(ctx, 31, 0x5BE190u);
    ctx->pc = 0x5BE18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE188u;
    // 0x5be18c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x5BE188u, 0x5BE190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE190u;
label_5be190:
    // 0x5be190: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BE190u;
    {
        const bool branch_taken_0x5be190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BE194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE190u;
        // 0x5be194: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5be190) {
            ctx->pc = 0x5BE1A8u;
            goto label_5be1a8;
        }
    }
    ctx->pc = 0x5BE198u;
    // 0x5be198: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x5be198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5be19c: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x5BE19Cu;
    SET_GPR_U32(ctx, 31, 0x5BE1A4u);
    ctx->pc = 0x5BE1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BE19Cu;
    // 0x5be1a0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x5BE19Cu, 0x5BE1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BE1A4u;
label_5be1a4:
    // 0x5be1a4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x5be1a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_5be1a8:
    // 0x5be1a8: 0x4600ad47  neg.s       $f21, $f21
    ctx->pc = 0x5be1a8u;
    ctx->f[21] = FPU_NEG_S(ctx->f[21]);
label_5be1ac:
    // 0x5be1ac: 0x4615b001  sub.s       $f0, $f22, $f21
    ctx->pc = 0x5be1acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[21]);
label_5be1b0:
    // 0x5be1b0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5be1b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5be1b4: 0x4615a041  sub.s       $f1, $f20, $f21
    ctx->pc = 0x5be1b4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x5be1b8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5be1b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5be1bc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5be1bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5be1c0: 0xe640001c  swc1        $f0, 0x1C($s2)
    ctx->pc = 0x5be1c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
    // 0x5be1c4: 0xe6410010  swc1        $f1, 0x10($s2)
    ctx->pc = 0x5be1c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x5be1c8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5be1c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5be1cc: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x5be1ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5be1d0: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x5be1d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5be1d4: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x5be1d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5be1d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5BE1D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BE1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BE1D8u;
        // 0x5be1dc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BE1D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BE1E0u;
}
