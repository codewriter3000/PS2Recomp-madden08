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

// Function: FUN_00595a40
// Address: 0x595a40 - 0x595cb0
void FUN_00595a40_0x595a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00595a40_0x595a40");
#endif

    switch (ctx->pc) {
        case 0x595a68u: goto label_595a68;
        case 0x595a94u: goto label_595a94;
        case 0x595b00u: goto label_595b00;
        case 0x595bbcu: goto label_595bbc;
        case 0x595c10u: goto label_595c10;
        default: break;
    }

    ctx->pc = 0x595a40u;

    // 0x595a40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x595a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x595a44: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x595a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x595a48: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x595a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x595a4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x595a4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x595a50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x595a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x595a54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x595a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x595a58: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x595a58u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x595a5c: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x595a5cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x595a60: 0xc15709a  jal         func_55C268
    ctx->pc = 0x595A60u;
    SET_GPR_U32(ctx, 31, 0x595A68u);
    ctx->pc = 0x595A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595A60u;
    // 0x595a64: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x595A60u, 0x595A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595A68u;
label_595a68:
    // 0x595a68: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x595a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x595a6c: 0x10430087  beq         $v0, $v1, . + 4 + (0x87 << 2)
    ctx->pc = 0x595A6Cu;
    {
        const bool branch_taken_0x595a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x595A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595A6Cu;
        // 0x595a70: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595a6c) {
            ctx->pc = 0x595C8Cu;
            goto label_595c8c;
        }
    }
    ctx->pc = 0x595A74u;
    // 0x595a74: 0x96230016  lhu         $v1, 0x16($s1)
    ctx->pc = 0x595a74u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x595a78: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x595a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x595a7c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x595a7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x595a80: 0x24424cb0  addiu       $v0, $v0, 0x4CB0
    ctx->pc = 0x595a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19632));
    // 0x595a84: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x595a84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x595a88: 0xc6140010  lwc1        $f20, 0x10($s0)
    ctx->pc = 0x595a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x595a8c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x595A8Cu;
    SET_GPR_U32(ctx, 31, 0x595A94u);
    ctx->pc = 0x595A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595A8Cu;
    // 0x595a90: 0xc6150014  lwc1        $f21, 0x14($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x595A8Cu, 0x595A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595A94u;
label_595a94:
    // 0x595a94: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x595a94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x595a98: 0x3c01c220  lui         $at, 0xC220
    ctx->pc = 0x595a98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49696 << 16));
    // 0x595a9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595a9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595aa0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x595aa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x595aa4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x595aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x595aa8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x595aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x595aac: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x595aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x595ab0: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x595ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x595ab4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x595ab4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x595ab8: 0x0  nop
    ctx->pc = 0x595ab8u;
    // NOP
    // 0x595abc: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x595ABCu;
    {
        const bool branch_taken_0x595abc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x595abc) {
            ctx->pc = 0x595AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x595ABCu;
            // 0x595ac0: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x595AD4u;
            goto label_595ad4;
        }
    }
    ctx->pc = 0x595AC4u;
    // 0x595ac4: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x595ac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x595ac8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595ac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595acc: 0x0  nop
    ctx->pc = 0x595accu;
    // NOP
    // 0x595ad0: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x595ad0u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
label_595ad4:
    // 0x595ad4: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x595ad4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x595ad8: 0x26120004  addiu       $s2, $s0, 0x4
    ctx->pc = 0x595ad8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x595adc: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x595adcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x595ae0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x595ae0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x595ae4: 0x0  nop
    ctx->pc = 0x595ae4u;
    // NOP
    // 0x595ae8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x595AE8u;
    {
        const bool branch_taken_0x595ae8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x595ae8) {
            ctx->pc = 0x595AF8u;
            goto label_595af8;
        }
    }
    ctx->pc = 0x595AF0u;
    // 0x595af0: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x595AF0u;
    {
        const bool branch_taken_0x595af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x595AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595AF0u;
        // 0x595af4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595af0) {
            ctx->pc = 0x595C8Cu;
            goto label_595c8c;
        }
    }
    ctx->pc = 0x595AF8u;
label_595af8:
    // 0x595af8: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x595AF8u;
    SET_GPR_U32(ctx, 31, 0x595B00u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x595AF8u, 0x595B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595B00u;
label_595b00:
    // 0x595b00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x595B00u;
    {
        const bool branch_taken_0x595b00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x595B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595B00u;
        // 0x595b04: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x595b00) {
            ctx->pc = 0x595B18u;
            goto label_595b18;
        }
    }
    ctx->pc = 0x595B08u;
    // 0x595b08: 0xc6210028  lwc1        $f1, 0x28($s1)
    ctx->pc = 0x595b08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x595b0c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x595b0cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x595b10: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x595B10u;
    {
        const bool branch_taken_0x595b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x595B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595B10u;
        // 0x595b14: 0x46010041  sub.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x595b10) {
            ctx->pc = 0x595B24u;
            goto label_595b24;
        }
    }
    ctx->pc = 0x595B18u;
label_595b18:
    // 0x595b18: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x595b18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x595b1c: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x595b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x595b20: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x595b20u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_595b24:
    // 0x595b24: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x595b24u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595b28: 0x0  nop
    ctx->pc = 0x595b28u;
    // NOP
    // 0x595b2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x595b2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x595b30: 0x0  nop
    ctx->pc = 0x595b30u;
    // NOP
    // 0x595b34: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x595B34u;
    {
        const bool branch_taken_0x595b34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x595b34) {
            ctx->pc = 0x595B4Cu;
            goto label_595b4c;
        }
    }
    ctx->pc = 0x595B3Cu;
    // 0x595b3c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x595b3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x595b40: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x595b40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x595b44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x595B44u;
    {
        const bool branch_taken_0x595b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x595B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595B44u;
        // 0x595b48: 0x46000847  neg.s       $f1, $f1 (Delay Slot)
        ctx->f[1] = FPU_NEG_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x595b44) {
            ctx->pc = 0x595B54u;
            goto label_595b54;
        }
    }
    ctx->pc = 0x595B4Cu;
label_595b4c:
    // 0x595b4c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x595b4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x595b50: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x595b50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_595b54:
    // 0x595b54: 0x3c01b3d6  lui         $at, 0xB3D6
    ctx->pc = 0x595b54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)46038 << 16));
    // 0x595b58: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x595b58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x595b5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595b5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595b60: 0x0  nop
    ctx->pc = 0x595b60u;
    // NOP
    // 0x595b64: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x595b64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x595b68: 0x0  nop
    ctx->pc = 0x595b68u;
    // NOP
    // 0x595b6c: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x595B6Cu;
    {
        const bool branch_taken_0x595b6c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x595b6c) {
            ctx->pc = 0x595BD8u;
            goto label_595bd8;
        }
    }
    ctx->pc = 0x595B74u;
    // 0x595b74: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x595b74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x595b78: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x595b78u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x595b7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595b7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595b80: 0x0  nop
    ctx->pc = 0x595b80u;
    // NOP
    // 0x595b84: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x595b84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x595b88: 0x0  nop
    ctx->pc = 0x595b88u;
    // NOP
    // 0x595b8c: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x595B8Cu;
    {
        const bool branch_taken_0x595b8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x595b8c) {
            ctx->pc = 0x595BD8u;
            goto label_595bd8;
        }
    }
    ctx->pc = 0x595B94u;
    // 0x595b94: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x595b94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x595b98: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x595b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x595b9c: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x595b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x595ba0: 0x4610034  bgez        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x595BA0u;
    {
        const bool branch_taken_0x595ba0 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x595BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595BA0u;
        // 0x595ba4: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595ba0) {
            ctx->pc = 0x595C74u;
            goto label_595c74;
        }
    }
    ctx->pc = 0x595BA8u;
    // 0x595ba8: 0x3c013c85  lui         $at, 0x3C85
    ctx->pc = 0x595ba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15493 << 16));
    // 0x595bac: 0x34217fcf  ori         $at, $at, 0x7FCF
    ctx->pc = 0x595bacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32719);
    // 0x595bb0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x595bb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x595bb4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x595BB4u;
    SET_GPR_U32(ctx, 31, 0x595BBCu);
    ctx->pc = 0x595BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595BB4u;
    // 0x595bb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x595BB4u, 0x595BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595BBCu;
label_595bbc:
    // 0x595bbc: 0x3c013c05  lui         $at, 0x3C05
    ctx->pc = 0x595bbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15365 << 16));
    // 0x595bc0: 0x34217fd0  ori         $at, $at, 0x7FD0
    ctx->pc = 0x595bc0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32720);
    // 0x595bc4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x595bc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x595bc8: 0x0  nop
    ctx->pc = 0x595bc8u;
    // NOP
    // 0x595bcc: 0x46010542  mul.s       $f21, $f0, $f1
    ctx->pc = 0x595bccu;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x595bd0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x595BD0u;
    {
        const bool branch_taken_0x595bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x595BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595BD0u;
        // 0x595bd4: 0x4614ad40  add.s       $f21, $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x595bd0) {
            ctx->pc = 0x595C74u;
            goto label_595c74;
        }
    }
    ctx->pc = 0x595BD8u;
label_595bd8:
    // 0x595bd8: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x595bd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x595bdc: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x595bdcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x595be0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595be0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595be4: 0x0  nop
    ctx->pc = 0x595be4u;
    // NOP
    // 0x595be8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x595be8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x595bec: 0x0  nop
    ctx->pc = 0x595becu;
    // NOP
    // 0x595bf0: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x595BF0u;
    {
        const bool branch_taken_0x595bf0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x595BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595BF0u;
        // 0x595bf4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595bf0) {
            ctx->pc = 0x595C1Cu;
            goto label_595c1c;
        }
    }
    ctx->pc = 0x595BF8u;
    // 0x595bf8: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x595bf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x595bfc: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x595bfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x595c00: 0xb2420007  sdl         $v0, 0x7($s2)
    ctx->pc = 0x595c00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x595c04: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x595c04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x595c08: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x595C08u;
    SET_GPR_U32(ctx, 31, 0x595C10u);
    ctx->pc = 0x595C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x595C08u;
    // 0x595c0c: 0xb6420000  sdr         $v0, 0x0($s2) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x595C08u, 0x595C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595C10u;
label_595c10:
    // 0x595c10: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x595c10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x595c14: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x595C14u;
    {
        const bool branch_taken_0x595c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x595C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595C14u;
        // 0x595c18: 0xa202000c  sb          $v0, 0xC($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x595c14) {
            ctx->pc = 0x595C74u;
            goto label_595c74;
        }
    }
    ctx->pc = 0x595C1Cu;
label_595c1c:
    // 0x595c1c: 0x3c014055  lui         $at, 0x4055
    ctx->pc = 0x595c1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16469 << 16));
    // 0x595c20: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x595c20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x595c24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595c24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595c28: 0x0  nop
    ctx->pc = 0x595c28u;
    // NOP
    // 0x595c2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x595c2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x595c30: 0x0  nop
    ctx->pc = 0x595c30u;
    // NOP
    // 0x595c34: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x595C34u;
    {
        const bool branch_taken_0x595c34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x595c34) {
            ctx->pc = 0x595C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x595C34u;
            // 0x595c38: 0x4614b002  mul.s       $f0, $f22, $f20 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x595C54u;
            goto label_595c54;
        }
    }
    ctx->pc = 0x595C3Cu;
    // 0x595c3c: 0x4615a501  sub.s       $f20, $f20, $f21
    ctx->pc = 0x595c3cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x595c40: 0x3c013c85  lui         $at, 0x3C85
    ctx->pc = 0x595c40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15493 << 16));
    // 0x595c44: 0x34217fcf  ori         $at, $at, 0x7FCF
    ctx->pc = 0x595c44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32719);
    // 0x595c48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x595c48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x595c4c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x595C4Cu;
    {
        const bool branch_taken_0x595c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x595C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595C4Cu;
        // 0x595c50: 0x4600a528  max.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = std::max(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x595c4c) {
            ctx->pc = 0x595C74u;
            goto label_595c74;
        }
    }
    ctx->pc = 0x595C54u;
label_595c54:
    // 0x595c54: 0x3c013cc8  lui         $at, 0x3CC8
    ctx->pc = 0x595c54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15560 << 16));
    // 0x595c58: 0x34213fb7  ori         $at, $at, 0x3FB7
    ctx->pc = 0x595c58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16311);
    // 0x595c5c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x595c5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x595c60: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x595c60u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x595c64: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x595c64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x595c68: 0x0  nop
    ctx->pc = 0x595c68u;
    // NOP
    // 0x595c6c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x595C6Cu;
    {
        const bool branch_taken_0x595c6c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x595c6c) {
            ctx->pc = 0x595C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x595C6Cu;
            // 0x595c70: 0x4615a500  add.s       $f20, $f20, $f21 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x595C74u;
            goto label_595c74;
        }
    }
    ctx->pc = 0x595C74u;
label_595c74:
    // 0x595c74: 0x4614b042  mul.s       $f1, $f22, $f20
    ctx->pc = 0x595c74u;
    ctx->f[1] = FPU_MUL_S(ctx->f[22], ctx->f[20]);
    // 0x595c78: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x595c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x595c7c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x595c7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x595c80: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x595c80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x595c84: 0xe6150014  swc1        $f21, 0x14($s0)
    ctx->pc = 0x595c84u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x595c88: 0xe6140010  swc1        $f20, 0x10($s0)
    ctx->pc = 0x595c88u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
label_595c8c:
    // 0x595c8c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x595c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x595c90: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x595c90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x595c94: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x595c94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x595c98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x595c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x595c9c: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x595c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x595ca0: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x595ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x595ca4: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x595ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x595ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x595CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x595CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595CA8u;
        // 0x595cac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x595CB0u;
}
