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

// Function: sub_005FE050
// Address: 0x5fe050 - 0x5fe318
void sub_005FE050_0x5fe050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005FE050_0x5fe050");
#endif

    switch (ctx->pc) {
        case 0x5fe0b8u: goto label_5fe0b8;
        case 0x5fe0c4u: goto label_5fe0c4;
        case 0x5fe0dcu: goto label_5fe0dc;
        case 0x5fe16cu: goto label_5fe16c;
        case 0x5fe280u: goto label_5fe280;
        default: break;
    }

    ctx->pc = 0x5fe050u;

    // 0x5fe050: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x5fe050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x5fe054: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x5fe054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x5fe058: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x5fe058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x5fe05c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5fe05cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe060: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x5fe060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x5fe064: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x5fe064u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe068: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x5fe068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x5fe06c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x5fe06cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe070: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x5fe070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x5fe074: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x5fe074u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe078: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x5fe078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x5fe07c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5fe07cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5fe080: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x5fe080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x5fe084: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5fe084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe088: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x5fe088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x5fe08c: 0x26c601b0  addiu       $a2, $s6, 0x1B0
    ctx->pc = 0x5fe08cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    // 0x5fe090: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x5fe090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x5fe094: 0x26130428  addiu       $s3, $s0, 0x428
    ctx->pc = 0x5fe094u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1064));
    // 0x5fe098: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x5fe098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x5fe09c: 0x26d40428  addiu       $s4, $s6, 0x428
    ctx->pc = 0x5fe09cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 1064));
    // 0x5fe0a0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5fe0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5fe0a4: 0x261e0400  addiu       $fp, $s0, 0x400
    ctx->pc = 0x5fe0a4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x5fe0a8: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x5fe0a8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x5fe0ac: 0x261701b0  addiu       $s7, $s0, 0x1B0
    ctx->pc = 0x5fe0acu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x5fe0b0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5FE0B0u;
    SET_GPR_U32(ctx, 31, 0x5FE0B8u);
    ctx->pc = 0x5FE0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FE0B0u;
    // 0x5fe0b4: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5FE0B0u, 0x5FE0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE0B8u;
label_5fe0b8:
    // 0x5fe0b8: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x5fe0b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5fe0bc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5FE0BCu;
    SET_GPR_U32(ctx, 31, 0x5FE0C4u);
    ctx->pc = 0x5FE0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FE0BCu;
    // 0x5fe0c0: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5FE0BCu, 0x5FE0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE0C4u;
label_5fe0c4:
    // 0x5fe0c4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5fe0c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe0c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5fe0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe0cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5fe0ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe0d0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5fe0d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe0d4: 0xc17f4d0  jal         func_5FD340
    ctx->pc = 0x5FE0D4u;
    SET_GPR_U32(ctx, 31, 0x5FE0DCu);
    ctx->pc = 0x5FE0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FE0D4u;
    // 0x5fe0d8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FD340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FD340u, 0x5FE0D4u, 0x5FE0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE0DCu;
label_5fe0dc:
    // 0x5fe0dc: 0xc6610014  lwc1        $f1, 0x14($s3)
    ctx->pc = 0x5fe0dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fe0e0: 0xc6800014  lwc1        $f0, 0x14($s4)
    ctx->pc = 0x5fe0e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fe0e4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5fe0e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fe0e8: 0x0  nop
    ctx->pc = 0x5fe0e8u;
    // NOP
    // 0x5fe0ec: 0x4500003c  bc1f        . + 4 + (0x3C << 2)
    ctx->pc = 0x5FE0ECu;
    {
        const bool branch_taken_0x5fe0ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FE0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE0ECu;
        // 0x5fe0f0: 0x3c03ff80  lui         $v1, 0xFF80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65408 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe0ec) {
            ctx->pc = 0x5FE1E0u;
            goto label_5fe1e0;
        }
    }
    ctx->pc = 0x5FE0F4u;
    // 0x5fe0f4: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x5fe0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x5fe0f8: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x5fe0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x5fe0fc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5fe0fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5fe100: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5fe100u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5fe104: 0xae63000c  sw          $v1, 0xC($s3)
    ctx->pc = 0x5fe104u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 3));
    // 0x5fe108: 0xae95000c  sw          $s5, 0xC($s4)
    ctx->pc = 0x5fe108u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 21));
    // 0x5fe10c: 0xc6800014  lwc1        $f0, 0x14($s4)
    ctx->pc = 0x5fe10cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fe110: 0xc6630014  lwc1        $f3, 0x14($s3)
    ctx->pc = 0x5fe110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5fe114: 0xc6620010  lwc1        $f2, 0x10($s3)
    ctx->pc = 0x5fe114u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fe118: 0xc6810010  lwc1        $f1, 0x10($s4)
    ctx->pc = 0x5fe118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fe11c: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x5fe11cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x5fe120: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x5fe120u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fe124: 0x0  nop
    ctx->pc = 0x5fe124u;
    // NOP
    // 0x5fe128: 0x0  nop
    ctx->pc = 0x5fe128u;
    // NOP
    // 0x5fe12c: 0x46030543  div.s       $f21, $f0, $f3
    ctx->pc = 0x5fe12cu;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[21] = ctx->f[0] / ctx->f[3];
    // 0x5fe130: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x5FE130u;
    {
        const bool branch_taken_0x5fe130 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FE134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE130u;
        // 0x5fe134: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe130) {
            ctx->pc = 0x5FE1B0u;
            goto label_5fe1b0;
        }
    }
    ctx->pc = 0x5FE138u;
    // 0x5fe138: 0x8ee20018  lw          $v0, 0x18($s7)
    ctx->pc = 0x5fe138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
    // 0x5fe13c: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x5fe13cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x5fe140: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x5fe140u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    // 0x5fe144: 0xc6800010  lwc1        $f0, 0x10($s4)
    ctx->pc = 0x5fe144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fe148: 0xc6610010  lwc1        $f1, 0x10($s3)
    ctx->pc = 0x5fe148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fe14c: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x5fe14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x5fe150: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x5fe150u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5fe154: 0x0  nop
    ctx->pc = 0x5fe154u;
    // NOP
    // 0x5fe158: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x5fe158u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[20] = ctx->f[0] / ctx->f[1];
    // 0x5fe15c: 0x5443005c  bnel        $v0, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x5FE15Cu;
    {
        const bool branch_taken_0x5fe15c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5fe15c) {
            ctx->pc = 0x5FE160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FE15Cu;
            // 0x5fe160: 0xe6740000  swc1        $f20, 0x0($s3) (Delay Slot)
            { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FE2D0u;
            goto label_5fe2d0;
        }
    }
    ctx->pc = 0x5FE164u;
    // 0x5fe164: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5FE164u;
    SET_GPR_U32(ctx, 31, 0x5FE16Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5FE164u, 0x5FE16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE16Cu;
label_5fe16c:
    // 0x5fe16c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5fe16cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5fe170: 0xc6e20004  lwc1        $f2, 0x4($s7)
    ctx->pc = 0x5fe170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fe174: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5fe174u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5fe178: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5fe178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5fe17c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5fe17cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5fe180: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5fe180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5fe184: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5fe184u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5fe188: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fe188u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fe18c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5fe18cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fe190: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5fe190u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5fe194: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5fe194u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fe198: 0x0  nop
    ctx->pc = 0x5fe198u;
    // NOP
    // 0x5fe19c: 0x4502004c  bc1fl       . + 4 + (0x4C << 2)
    ctx->pc = 0x5FE19Cu;
    {
        const bool branch_taken_0x5fe19c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5fe19c) {
            ctx->pc = 0x5FE1A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FE19Cu;
            // 0x5fe1a0: 0xe6740000  swc1        $f20, 0x0($s3) (Delay Slot)
            { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FE2D0u;
            goto label_5fe2d0;
        }
    }
    ctx->pc = 0x5FE1A4u;
    // 0x5fe1a4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5fe1a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5fe1a8: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x5FE1A8u;
    {
        const bool branch_taken_0x5fe1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE1A8u;
        // 0x5fe1ac: 0xe6740000  swc1        $f20, 0x0($s3) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe1a8) {
            ctx->pc = 0x5FE2D0u;
            goto label_5fe2d0;
        }
    }
    ctx->pc = 0x5FE1B0u;
label_5fe1b0:
    // 0x5fe1b0: 0x8ec2020c  lw          $v0, 0x20C($s6)
    ctx->pc = 0x5fe1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 524)));
    // 0x5fe1b4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5fe1b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5fe1b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5fe1b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fe1bc: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x5fe1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    // 0x5fe1c0: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x5fe1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x5fe1c4: 0x4602ad42  mul.s       $f21, $f21, $f2
    ctx->pc = 0x5fe1c4u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[2]);
    // 0x5fe1c8: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x5fe1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fe1cc: 0xc6810010  lwc1        $f1, 0x10($s4)
    ctx->pc = 0x5fe1ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fe1d0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x5fe1d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5fe1d4: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x5fe1d4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[20] = ctx->f[0] / ctx->f[1];
    // 0x5fe1d8: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x5FE1D8u;
    {
        const bool branch_taken_0x5fe1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE1D8u;
        // 0x5fe1dc: 0x4602a502  mul.s       $f20, $f20, $f2 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe1d8) {
            ctx->pc = 0x5FE2CCu;
            goto label_5fe2cc;
        }
    }
    ctx->pc = 0x5FE1E0u;
label_5fe1e0:
    // 0x5fe1e0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x5fe1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x5fe1e4: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x5fe1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x5fe1e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5fe1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5fe1ec: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5fe1ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5fe1f0: 0xae83000c  sw          $v1, 0xC($s4)
    ctx->pc = 0x5fe1f0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 3));
    // 0x5fe1f4: 0xae75000c  sw          $s5, 0xC($s3)
    ctx->pc = 0x5fe1f4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 21));
    // 0x5fe1f8: 0xc6600014  lwc1        $f0, 0x14($s3)
    ctx->pc = 0x5fe1f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fe1fc: 0xc6830014  lwc1        $f3, 0x14($s4)
    ctx->pc = 0x5fe1fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5fe200: 0xc6820010  lwc1        $f2, 0x10($s4)
    ctx->pc = 0x5fe200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fe204: 0xc6610010  lwc1        $f1, 0x10($s3)
    ctx->pc = 0x5fe204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fe208: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x5fe208u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x5fe20c: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x5fe20cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fe210: 0x0  nop
    ctx->pc = 0x5fe210u;
    // NOP
    // 0x5fe214: 0x0  nop
    ctx->pc = 0x5fe214u;
    // NOP
    // 0x5fe218: 0x46030543  div.s       $f21, $f0, $f3
    ctx->pc = 0x5fe218u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[21] = ctx->f[0] / ctx->f[3];
    // 0x5fe21c: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x5FE21Cu;
    {
        const bool branch_taken_0x5fe21c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5fe21c) {
            ctx->pc = 0x5FE220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FE21Cu;
            // 0x5fe220: 0x8ee20018  lw          $v0, 0x18($s7) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FE244u;
            goto label_5fe244;
        }
    }
    ctx->pc = 0x5FE224u;
    // 0x5fe224: 0xae950008  sw          $s5, 0x8($s4)
    ctx->pc = 0x5fe224u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 21));
    // 0x5fe228: 0xae750008  sw          $s5, 0x8($s3)
    ctx->pc = 0x5fe228u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 21));
    // 0x5fe22c: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x5fe22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fe230: 0xc6810010  lwc1        $f1, 0x10($s4)
    ctx->pc = 0x5fe230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fe234: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x5fe234u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5fe238: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x5fe238u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[20] = ctx->f[0] / ctx->f[1];
    // 0x5fe23c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x5FE23Cu;
    {
        const bool branch_taken_0x5fe23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE23Cu;
        // 0x5fe240: 0xe6740000  swc1        $f20, 0x0($s3) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe23c) {
            ctx->pc = 0x5FE2D0u;
            goto label_5fe2d0;
        }
    }
    ctx->pc = 0x5FE244u;
label_5fe244:
    // 0x5fe244: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5fe244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5fe248: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5fe248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5fe24c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5fe24cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fe250: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x5fe250u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x5fe254: 0xae820008  sw          $v0, 0x8($s4)
    ctx->pc = 0x5fe254u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 2));
    // 0x5fe258: 0xc6800010  lwc1        $f0, 0x10($s4)
    ctx->pc = 0x5fe258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fe25c: 0xc6610010  lwc1        $f1, 0x10($s3)
    ctx->pc = 0x5fe25cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fe260: 0x8fc20014  lw          $v0, 0x14($fp)
    ctx->pc = 0x5fe260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 20)));
    // 0x5fe264: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x5fe264u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5fe268: 0x0  nop
    ctx->pc = 0x5fe268u;
    // NOP
    // 0x5fe26c: 0x46010503  div.s       $f20, $f0, $f1
    ctx->pc = 0x5fe26cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[20] = ctx->f[0] / ctx->f[1];
    // 0x5fe270: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5FE270u;
    {
        const bool branch_taken_0x5fe270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5FE274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE270u;
        // 0x5fe274: 0x4602a502  mul.s       $f20, $f20, $f2 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe270) {
            ctx->pc = 0x5FE2BCu;
            goto label_5fe2bc;
        }
    }
    ctx->pc = 0x5FE278u;
    // 0x5fe278: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5FE278u;
    SET_GPR_U32(ctx, 31, 0x5FE280u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5FE278u, 0x5FE280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE280u;
label_5fe280:
    // 0x5fe280: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5fe280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5fe284: 0xc6e20004  lwc1        $f2, 0x4($s7)
    ctx->pc = 0x5fe284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fe288: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5fe288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5fe28c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5fe28cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5fe290: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5fe290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5fe294: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5fe294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5fe298: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5fe298u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5fe29c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5fe29cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5fe2a0: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5fe2a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5fe2a4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5fe2a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5fe2a8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5fe2a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fe2ac: 0x0  nop
    ctx->pc = 0x5fe2acu;
    // NOP
    // 0x5fe2b0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5FE2B0u;
    {
        const bool branch_taken_0x5fe2b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5fe2b0) {
            ctx->pc = 0x5FE2BCu;
            goto label_5fe2bc;
        }
    }
    ctx->pc = 0x5FE2B8u;
    // 0x5fe2b8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5fe2b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_5fe2bc:
    // 0x5fe2bc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5fe2bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5fe2c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fe2c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fe2c4: 0x0  nop
    ctx->pc = 0x5fe2c4u;
    // NOP
    // 0x5fe2c8: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x5fe2c8u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
label_5fe2cc:
    // 0x5fe2cc: 0xe6740000  swc1        $f20, 0x0($s3)
    ctx->pc = 0x5fe2ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
label_5fe2d0:
    // 0x5fe2d0: 0xe6940000  swc1        $f20, 0x0($s4)
    ctx->pc = 0x5fe2d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x5fe2d4: 0xe6750004  swc1        $f21, 0x4($s3)
    ctx->pc = 0x5fe2d4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x5fe2d8: 0xe6950004  swc1        $f21, 0x4($s4)
    ctx->pc = 0x5fe2d8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    // 0x5fe2dc: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x5fe2dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5fe2e0: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5fe2e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5fe2e4: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5fe2e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5fe2e8: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x5fe2e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5fe2ec: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x5fe2ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5fe2f0: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x5fe2f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5fe2f4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x5fe2f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5fe2f8: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x5fe2f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5fe2fc: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x5fe2fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5fe300: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5fe300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5fe304: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x5fe304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5fe308: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x5fe308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5fe30c: 0x3e00008  jr          $ra
    ctx->pc = 0x5FE30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FE310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE30Cu;
        // 0x5fe310: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FE30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FE314u;
    // 0x5fe314: 0x0  nop
    ctx->pc = 0x5fe314u;
    // NOP
}
