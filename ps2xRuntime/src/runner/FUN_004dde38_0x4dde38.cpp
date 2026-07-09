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

// Function: FUN_004dde38
// Address: 0x4dde38 - 0x4df070
void FUN_004dde38_0x4dde38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004dde38_0x4dde38");
#endif

    switch (ctx->pc) {
        case 0x4ddee8u: goto label_4ddee8;
        case 0x4ddf00u: goto label_4ddf00;
        case 0x4ddf08u: goto label_4ddf08;
        case 0x4ddf20u: goto label_4ddf20;
        case 0x4ddf4cu: goto label_4ddf4c;
        case 0x4ddf58u: goto label_4ddf58;
        case 0x4ddfb0u: goto label_4ddfb0;
        case 0x4ddfe4u: goto label_4ddfe4;
        case 0x4de048u: goto label_4de048;
        case 0x4de058u: goto label_4de058;
        case 0x4de070u: goto label_4de070;
        case 0x4de274u: goto label_4de274;
        case 0x4de2a0u: goto label_4de2a0;
        case 0x4de318u: goto label_4de318;
        case 0x4de324u: goto label_4de324;
        case 0x4de33cu: goto label_4de33c;
        case 0x4de374u: goto label_4de374;
        case 0x4de3a0u: goto label_4de3a0;
        case 0x4de3c0u: goto label_4de3c0;
        case 0x4de3d8u: goto label_4de3d8;
        case 0x4de414u: goto label_4de414;
        case 0x4de41cu: goto label_4de41c;
        case 0x4de430u: goto label_4de430;
        case 0x4de460u: goto label_4de460;
        case 0x4de478u: goto label_4de478;
        case 0x4de4c4u: goto label_4de4c4;
        case 0x4de4d8u: goto label_4de4d8;
        case 0x4de4f0u: goto label_4de4f0;
        case 0x4de504u: goto label_4de504;
        case 0x4de50cu: goto label_4de50c;
        case 0x4de578u: goto label_4de578;
        case 0x4de634u: goto label_4de634;
        case 0x4de678u: goto label_4de678;
        case 0x4de6d4u: goto label_4de6d4;
        case 0x4de7d8u: goto label_4de7d8;
        case 0x4de900u: goto label_4de900;
        case 0x4de90cu: goto label_4de90c;
        case 0x4de920u: goto label_4de920;
        case 0x4de968u: goto label_4de968;
        case 0x4de9a8u: goto label_4de9a8;
        case 0x4de9b4u: goto label_4de9b4;
        case 0x4dea24u: goto label_4dea24;
        case 0x4dea58u: goto label_4dea58;
        case 0x4deab4u: goto label_4deab4;
        case 0x4dead4u: goto label_4dead4;
        case 0x4deb0cu: goto label_4deb0c;
        case 0x4deb3cu: goto label_4deb3c;
        case 0x4dedd4u: goto label_4dedd4;
        case 0x4dee00u: goto label_4dee00;
        case 0x4dee80u: goto label_4dee80;
        case 0x4deec0u: goto label_4deec0;
        case 0x4def9cu: goto label_4def9c;
        case 0x4defa8u: goto label_4defa8;
        case 0x4defb4u: goto label_4defb4;
        default: break;
    }

    ctx->pc = 0x4dde38u;

    // 0x4dde38: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x4dde38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x4dde3c: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x4dde3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x4dde40: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x4dde40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x4dde44: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x4dde44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x4dde48: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x4dde48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x4dde4c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4dde4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dde50: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x4dde50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x4dde54: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4dde54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dde58: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x4dde58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
    // 0x4dde5c: 0x7fbe00d0  sq          $fp, 0xD0($sp)
    ctx->pc = 0x4dde5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 30));
    // 0x4dde60: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x4dde60u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dde64: 0xe7b70178  swc1        $f23, 0x178($sp)
    ctx->pc = 0x4dde64u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 376), bits); }
    // 0x4dde68: 0xe7b60170  swc1        $f22, 0x170($sp)
    ctx->pc = 0x4dde68u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 368), bits); }
    // 0x4dde6c: 0x26d50150  addiu       $s5, $s6, 0x150
    ctx->pc = 0x4dde6cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), 336));
    // 0x4dde70: 0xe7b40160  swc1        $f20, 0x160($sp)
    ctx->pc = 0x4dde70u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x4dde74: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x4dde74u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dde78: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x4dde78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x4dde7c: 0x7fb700e0  sq          $s7, 0xE0($sp)
    ctx->pc = 0x4dde7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 23));
    // 0x4dde80: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x4dde80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x4dde84: 0xe7ba0190  swc1        $f26, 0x190($sp)
    ctx->pc = 0x4dde84u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 400), bits); }
    // 0x4dde88: 0xe7b90188  swc1        $f25, 0x188($sp)
    ctx->pc = 0x4dde88u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 392), bits); }
    // 0x4dde8c: 0xe7b80180  swc1        $f24, 0x180($sp)
    ctx->pc = 0x4dde8cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 384), bits); }
    // 0x4dde90: 0xe7b50168  swc1        $f21, 0x168($sp)
    ctx->pc = 0x4dde90u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 360), bits); }
    // 0x4dde94: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4dde94u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4dde98: 0x8ec2031c  lw          $v0, 0x31C($s6)
    ctx->pc = 0x4dde98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 796)));
    // 0x4dde9c: 0xe7b400a4  swc1        $f20, 0xA4($sp)
    ctx->pc = 0x4dde9cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 164), bits); }
    // 0x4ddea0: 0xe7b40014  swc1        $f20, 0x14($sp)
    ctx->pc = 0x4ddea0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4ddea4: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x4ddea4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4ddea8: 0xe7b40024  swc1        $f20, 0x24($sp)
    ctx->pc = 0x4ddea8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4ddeac: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x4ddeacu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4ddeb0: 0xe7b40034  swc1        $f20, 0x34($sp)
    ctx->pc = 0x4ddeb0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x4ddeb4: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x4ddeb4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4ddeb8: 0xe7b40044  swc1        $f20, 0x44($sp)
    ctx->pc = 0x4ddeb8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x4ddebc: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x4ddebcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x4ddec0: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x4ddec0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x4ddec4: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x4ddec4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4ddec8: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x4ddec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
    // 0x4ddecc: 0xafa000ac  sw          $zero, 0xAC($sp)
    ctx->pc = 0x4ddeccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    // 0x4dded0: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x4dded0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x4dded4: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x4dded4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    // 0x4dded8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x4dded8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4ddedc: 0x80500001  lb          $s0, 0x1($v0)
    ctx->pc = 0x4ddedcu;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4ddee0: 0xc1839e2  jal         func_60E788
    ctx->pc = 0x4DDEE0u;
    SET_GPR_U32(ctx, 31, 0x4DDEE8u);
    ctx->pc = 0x4DDEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDEE0u;
    // 0x4ddee4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E788u, 0x4DDEE0u, 0x4DDEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDEE8u;
label_4ddee8:
    // 0x4ddee8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4ddee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ddeec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4ddeecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ddef0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x4ddef0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4ddef4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4ddef4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ddef8: 0xc183818  jal         func_60E060
    ctx->pc = 0x4DDEF8u;
    SET_GPR_U32(ctx, 31, 0x4DDF00u);
    ctx->pc = 0x4DDEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDEF8u;
    // 0x4ddefc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E060u, 0x4DDEF8u, 0x4DDF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDF00u;
label_4ddf00:
    // 0x4ddf00: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4DDF00u;
    SET_GPR_U32(ctx, 31, 0x4DDF08u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4DDF00u, 0x4DDF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDF08u;
label_4ddf08:
    // 0x4ddf08: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x4ddf08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x4ddf0c: 0x24630028  addiu       $v1, $v1, 0x28
    ctx->pc = 0x4ddf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
    // 0x4ddf10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4ddf10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4ddf14: 0xc4560008  lwc1        $f22, 0x8($v0)
    ctx->pc = 0x4ddf14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4ddf18: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4DDF18u;
    SET_GPR_U32(ctx, 31, 0x4DDF20u);
    ctx->pc = 0x4DDF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDF18u;
    // 0x4ddf1c: 0xc457000c  lwc1        $f23, 0xC($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4DDF18u, 0x4DDF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDF20u;
label_4ddf20:
    // 0x4ddf20: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4ddf20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4ddf24: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4ddf24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4ddf28: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4ddf28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4ddf2c: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x4ddf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x4ddf30: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x4ddf30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x4ddf34: 0x6ba20057  ldl         $v0, 0x57($sp)
    ctx->pc = 0x4ddf34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4ddf38: 0x6fa20050  ldr         $v0, 0x50($sp)
    ctx->pc = 0x4ddf38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4ddf3c: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x4ddf3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ddf40: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x4ddf40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ddf44: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4DDF44u;
    SET_GPR_U32(ctx, 31, 0x4DDF4Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4DDF44u, 0x4DDF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDF4Cu;
label_4ddf4c:
    // 0x4ddf4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ddf4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ddf50: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4DDF50u;
    SET_GPR_U32(ctx, 31, 0x4DDF58u);
    ctx->pc = 0x4DDF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDF50u;
    // 0x4ddf54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4DDF50u, 0x4DDF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDF58u;
label_4ddf58:
    // 0x4ddf58: 0x92a2001b  lbu         $v0, 0x1B($s5)
    ctx->pc = 0x4ddf58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27)));
    // 0x4ddf5c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4DDF5Cu;
    {
        const bool branch_taken_0x4ddf5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DDF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDF5Cu;
        // 0x4ddf60: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ddf5c) {
            ctx->pc = 0x4DDFA0u;
            goto label_4ddfa0;
        }
    }
    ctx->pc = 0x4DDF64u;
    // 0x4ddf64: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x4ddf64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ddf68: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4ddf68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4ddf6c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ddf6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ddf70: 0xc6c001b4  lwc1        $f0, 0x1B4($s6)
    ctx->pc = 0x4ddf70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ddf74: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x4ddf74u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x4ddf78: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ddf78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ddf7c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4ddf7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4ddf80: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4ddf80u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4ddf84: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4ddf84u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4ddf88: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x4ddf88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ddf8c: 0x0  nop
    ctx->pc = 0x4ddf8cu;
    // NOP
    // 0x4ddf90: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4DDF90u;
    {
        const bool branch_taken_0x4ddf90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DDF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDF90u;
        // 0x4ddf94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ddf90) {
            ctx->pc = 0x4DDFA0u;
            goto label_4ddfa0;
        }
    }
    ctx->pc = 0x4DDF98u;
    // 0x4ddf98: 0xa2a2001b  sb          $v0, 0x1B($s5)
    ctx->pc = 0x4ddf98u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 27), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ddf9c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x4ddf9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4ddfa0:
    // 0x4ddfa0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ddfa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ddfa4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4ddfa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ddfa8: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4DDFA8u;
    SET_GPR_U32(ctx, 31, 0x4DDFB0u);
    ctx->pc = 0x4DDFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DDFA8u;
    // 0x4ddfac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4DDFA8u, 0x4DDFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDFB0u;
label_4ddfb0:
    // 0x4ddfb0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4DDFB0u;
    {
        const bool branch_taken_0x4ddfb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DDFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDFB0u;
        // 0x4ddfb4: 0x26c201b0  addiu       $v0, $s6, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ddfb0) {
            ctx->pc = 0x4DDFD4u;
            goto label_4ddfd4;
        }
    }
    ctx->pc = 0x4DDFB8u;
    // 0x4ddfb8: 0xc6c001b0  lwc1        $f0, 0x1B0($s6)
    ctx->pc = 0x4ddfb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ddfbc: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x4ddfbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ddfc0: 0x27b70020  addiu       $s7, $sp, 0x20
    ctx->pc = 0x4ddfc0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4ddfc4: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x4ddfc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
    // 0x4ddfc8: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x4ddfc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4ddfcc: 0x1000037c  b           . + 4 + (0x37C << 2)
    ctx->pc = 0x4DDFCCu;
    {
        const bool branch_taken_0x4ddfcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DDFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDFCCu;
        // 0x4ddfd0: 0xe7a10024  swc1        $f1, 0x24($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ddfcc) {
            ctx->pc = 0x4DEDC0u;
            goto label_4dedc0;
        }
    }
    ctx->pc = 0x4DDFD4u;
label_4ddfd4:
    // 0x4ddfd4: 0x164000eb  bnez        $s2, . + 4 + (0xEB << 2)
    ctx->pc = 0x4DDFD4u;
    {
        const bool branch_taken_0x4ddfd4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DDFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDFD4u;
        // 0x4ddfd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ddfd4) {
            ctx->pc = 0x4DE384u;
            goto label_4de384;
        }
    }
    ctx->pc = 0x4DDFDCu;
    // 0x4ddfdc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4DDFDCu;
    SET_GPR_U32(ctx, 31, 0x4DDFE4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4DDFDCu, 0x4DDFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DDFE4u;
label_4ddfe4:
    // 0x4ddfe4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4ddfe4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ddfe8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4ddfe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ddfec: 0x26c301b0  addiu       $v1, $s6, 0x1B0
    ctx->pc = 0x4ddfecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    // 0x4ddff0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x4ddff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4ddff4: 0xafa300b8  sw          $v1, 0xB8($sp)
    ctx->pc = 0x4ddff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 3));
    // 0x4ddff8: 0x12020071  beq         $s0, $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x4DDFF8u;
    {
        const bool branch_taken_0x4ddff8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DDFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DDFF8u;
        // 0x4ddffc: 0x27b70020  addiu       $s7, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ddff8) {
            ctx->pc = 0x4DE1C0u;
            goto label_4de1c0;
        }
    }
    ctx->pc = 0x4DE000u;
    // 0x4de000: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4de000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4de004: 0x1202006e  beq         $s0, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x4DE004u;
    {
        const bool branch_taken_0x4de004 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DE008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE004u;
        // 0x4de008: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de004) {
            ctx->pc = 0x4DE1C0u;
            goto label_4de1c0;
        }
    }
    ctx->pc = 0x4DE00Cu;
    // 0x4de00c: 0x1202006c  beq         $s0, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x4DE00Cu;
    {
        const bool branch_taken_0x4de00c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DE010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE00Cu;
        // 0x4de010: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de00c) {
            ctx->pc = 0x4DE1C0u;
            goto label_4de1c0;
        }
    }
    ctx->pc = 0x4DE014u;
    // 0x4de014: 0x1202006a  beq         $s0, $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x4DE014u;
    {
        const bool branch_taken_0x4de014 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4de014) {
            ctx->pc = 0x4DE1C0u;
            goto label_4de1c0;
        }
    }
    ctx->pc = 0x4DE01Cu;
    // 0x4de01c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4de01cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4de020: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x4de020u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x4de024: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4de024u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de028: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4de028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4de02c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4de02cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4de030: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x4de030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x4de034: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4de034u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4de038: 0x4481d000  mtc1        $at, $f26
    ctx->pc = 0x4de038u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x4de03c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4de03cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4de040: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x4de040u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x4de044: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4de044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4de048:
    // 0x4de048: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4de048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de04c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4de04cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de050: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4DE050u;
    SET_GPR_U32(ctx, 31, 0x4DE058u);
    ctx->pc = 0x4DE054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE050u;
    // 0x4de054: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4DE050u, 0x4DE058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE058u;
label_4de058:
    // 0x4de058: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4de058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de05c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4de05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4de060: 0x10a20053  beq         $a1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x4DE060u;
    {
        const bool branch_taken_0x4de060 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DE064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE060u;
        // 0x4de064: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de060) {
            ctx->pc = 0x4DE1B0u;
            goto label_4de1b0;
        }
    }
    ctx->pc = 0x4DE068u;
    // 0x4de068: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4DE068u;
    SET_GPR_U32(ctx, 31, 0x4DE070u);
    ctx->pc = 0x4DE06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE068u;
    // 0x4de06c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4DE068u, 0x4DE070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE070u;
label_4de070:
    // 0x4de070: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x4de070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de074: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4de074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de078: 0xc48101b4  lwc1        $f1, 0x1B4($a0)
    ctx->pc = 0x4de078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4de07c: 0x46180000  add.s       $f0, $f0, $f24
    ctx->pc = 0x4de07cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[24]);
    // 0x4de080: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4de080u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de084: 0x0  nop
    ctx->pc = 0x4de084u;
    // NOP
    // 0x4de088: 0x45000048  bc1f        . + 4 + (0x48 << 2)
    ctx->pc = 0x4DE088u;
    {
        const bool branch_taken_0x4de088 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DE08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE088u;
        // 0x4de08c: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de088) {
            ctx->pc = 0x4DE1ACu;
            goto label_4de1ac;
        }
    }
    ctx->pc = 0x4DE090u;
    // 0x4de090: 0xc48001b0  lwc1        $f0, 0x1B0($a0)
    ctx->pc = 0x4de090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de094: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x4de094u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4de098: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4de098u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de09c: 0x4600b834  c.lt.s      $f23, $f0
    ctx->pc = 0x4de09cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de0a0: 0x0  nop
    ctx->pc = 0x4de0a0u;
    // NOP
    // 0x4de0a4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4DE0A4u;
    {
        const bool branch_taken_0x4de0a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DE0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE0A4u;
        // 0x4de0a8: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de0a4) {
            ctx->pc = 0x4DE0BCu;
            goto label_4de0bc;
        }
    }
    ctx->pc = 0x4DE0ACu;
    // 0x4de0ac: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x4de0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x4de0b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4de0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4de0b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4DE0B4u;
    {
        const bool branch_taken_0x4de0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE0B4u;
        // 0x4de0b8: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de0b4) {
            ctx->pc = 0x4DE0D4u;
            goto label_4de0d4;
        }
    }
    ctx->pc = 0x4DE0BCu;
label_4de0bc:
    // 0x4de0bc: 0x46160834  c.lt.s      $f1, $f22
    ctx->pc = 0x4de0bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de0c0: 0x0  nop
    ctx->pc = 0x4de0c0u;
    // NOP
    // 0x4de0c4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4DE0C4u;
    {
        const bool branch_taken_0x4de0c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DE0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE0C4u;
        // 0x4de0c8: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de0c4) {
            ctx->pc = 0x4DE0D4u;
            goto label_4de0d4;
        }
    }
    ctx->pc = 0x4DE0CCu;
    // 0x4de0cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4de0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4de0d0: 0x305e00ff  andi        $fp, $v0, 0xFF
    ctx->pc = 0x4de0d0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4de0d4:
    // 0x4de0d4: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x4de0d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4de0d8: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4de0d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de0dc: 0x0  nop
    ctx->pc = 0x4de0dcu;
    // NOP
    // 0x4de0e0: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x4DE0E0u;
    {
        const bool branch_taken_0x4de0e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4de0e0) {
            ctx->pc = 0x4DE14Cu;
            goto label_4de14c;
        }
    }
    ctx->pc = 0x4DE0E8u;
    // 0x4de0e8: 0x5060000a  beql        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4DE0E8u;
    {
        const bool branch_taken_0x4de0e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4de0e8) {
            ctx->pc = 0x4DE0ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DE0E8u;
            // 0x4de0ec: 0x46020801  sub.s       $f0, $f1, $f2 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DE114u;
            goto label_4de114;
        }
    }
    ctx->pc = 0x4DE0F0u;
    // 0x4de0f0: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4de0f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4de0f4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4de0f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4de0f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4de0f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4de0fc: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x4de0fcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x4de100: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x4de100u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4de104: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4de104u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4de108: 0x4601a8c1  sub.s       $f3, $f21, $f1
    ctx->pc = 0x4de108u;
    ctx->f[3] = FPU_SUB_S(ctx->f[21], ctx->f[1]);
    // 0x4de10c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4DE10Cu;
    {
        const bool branch_taken_0x4de10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE10Cu;
        // 0x4de110: 0x461a18c2  mul.s       $f3, $f3, $f26 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[26]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de10c) {
            ctx->pc = 0x4DE128u;
            goto label_4de128;
        }
    }
    ctx->pc = 0x4DE114u;
label_4de114:
    // 0x4de114: 0x46171041  sub.s       $f1, $f2, $f23
    ctx->pc = 0x4de114u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[23]);
    // 0x4de118: 0x0  nop
    ctx->pc = 0x4de118u;
    // NOP
    // 0x4de11c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4de11cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4de120: 0x4600a8c1  sub.s       $f3, $f21, $f0
    ctx->pc = 0x4de120u;
    ctx->f[3] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x4de124: 0x461918c2  mul.s       $f3, $f3, $f25
    ctx->pc = 0x4de124u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[25]);
label_4de128:
    // 0x4de128: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x4de128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de12c: 0xc6c201b4  lwc1        $f2, 0x1B4($s6)
    ctx->pc = 0x4de12cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4de130: 0x46180000  add.s       $f0, $f0, $f24
    ctx->pc = 0x4de130u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[24]);
    // 0x4de134: 0xc48101b4  lwc1        $f1, 0x1B4($a0)
    ctx->pc = 0x4de134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4de138: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x4de138u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4de13c: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x4de13cu;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[2];
    // 0x4de140: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x4de140u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x4de144: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4DE144u;
    {
        const bool branch_taken_0x4de144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE144u;
        // 0x4de148: 0x4601a500  add.s       $f20, $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de144) {
            ctx->pc = 0x4DE1ACu;
            goto label_4de1ac;
        }
    }
    ctx->pc = 0x4DE14Cu;
label_4de14c:
    // 0x4de14c: 0x5060000a  beql        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4DE14Cu;
    {
        const bool branch_taken_0x4de14c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4de14c) {
            ctx->pc = 0x4DE150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DE14Cu;
            // 0x4de150: 0x46011001  sub.s       $f0, $f2, $f1 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DE178u;
            goto label_4de178;
        }
    }
    ctx->pc = 0x4DE154u;
    // 0x4de154: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x4de154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x4de158: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4de158u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4de15c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4de15cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4de160: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x4de160u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x4de164: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x4de164u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4de168: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4de168u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4de16c: 0x4601a8c1  sub.s       $f3, $f21, $f1
    ctx->pc = 0x4de16cu;
    ctx->f[3] = FPU_SUB_S(ctx->f[21], ctx->f[1]);
    // 0x4de170: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4DE170u;
    {
        const bool branch_taken_0x4de170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE170u;
        // 0x4de174: 0x461a18c2  mul.s       $f3, $f3, $f26 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[26]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de170) {
            ctx->pc = 0x4DE18Cu;
            goto label_4de18c;
        }
    }
    ctx->pc = 0x4DE178u;
label_4de178:
    // 0x4de178: 0x4602b041  sub.s       $f1, $f22, $f2
    ctx->pc = 0x4de178u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[2]);
    // 0x4de17c: 0x0  nop
    ctx->pc = 0x4de17cu;
    // NOP
    // 0x4de180: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4de180u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4de184: 0x4600a8c1  sub.s       $f3, $f21, $f0
    ctx->pc = 0x4de184u;
    ctx->f[3] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x4de188: 0x461918c2  mul.s       $f3, $f3, $f25
    ctx->pc = 0x4de188u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[25]);
label_4de18c:
    // 0x4de18c: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x4de18cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de190: 0xc6c201b4  lwc1        $f2, 0x1B4($s6)
    ctx->pc = 0x4de190u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4de194: 0x46180000  add.s       $f0, $f0, $f24
    ctx->pc = 0x4de194u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[24]);
    // 0x4de198: 0xc48101b4  lwc1        $f1, 0x1B4($a0)
    ctx->pc = 0x4de198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4de19c: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x4de19cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4de1a0: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x4de1a0u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[2];
    // 0x4de1a4: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x4de1a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x4de1a8: 0x4601a501  sub.s       $f20, $f20, $f1
    ctx->pc = 0x4de1a8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
label_4de1ac:
    // 0x4de1ac: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x4de1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4de1b0:
    // 0x4de1b0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4de1b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4de1b4: 0x2e030005  sltiu       $v1, $s0, 0x5
    ctx->pc = 0x4de1b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4de1b8: 0x1460ffa3  bnez        $v1, . + 4 + (-0x5D << 2)
    ctx->pc = 0x4DE1B8u;
    {
        const bool branch_taken_0x4de1b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DE1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE1B8u;
        // 0x4de1bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de1b8) {
            ctx->pc = 0x4DE048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4de048;
        }
    }
    ctx->pc = 0x4DE1C0u;
label_4de1c0:
    // 0x4de1c0: 0x1260001d  beqz        $s3, . + 4 + (0x1D << 2)
    ctx->pc = 0x4DE1C0u;
    {
        const bool branch_taken_0x4de1c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE1C0u;
        // 0x4de1c4: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de1c0) {
            ctx->pc = 0x4DE238u;
            goto label_4de238;
        }
    }
    ctx->pc = 0x4DE1C8u;
    // 0x4de1c8: 0x17d30003  bne         $fp, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DE1C8u;
    {
        const bool branch_taken_0x4de1c8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 19));
        if (branch_taken_0x4de1c8) {
            ctx->pc = 0x4DE1D8u;
            goto label_4de1d8;
        }
    }
    ctx->pc = 0x4DE1D0u;
    // 0x4de1d0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4DE1D0u;
    {
        const bool branch_taken_0x4de1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE1D0u;
        // 0x4de1d4: 0xe7b60020  swc1        $f22, 0x20($sp) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de1d0) {
            ctx->pc = 0x4DE23Cu;
            goto label_4de23c;
        }
    }
    ctx->pc = 0x4DE1D8u;
label_4de1d8:
    // 0x4de1d8: 0x16930003  bne         $s4, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x4DE1D8u;
    {
        const bool branch_taken_0x4de1d8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 19));
        if (branch_taken_0x4de1d8) {
            ctx->pc = 0x4DE1E8u;
            goto label_4de1e8;
        }
    }
    ctx->pc = 0x4DE1E0u;
    // 0x4de1e0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4DE1E0u;
    {
        const bool branch_taken_0x4de1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE1E0u;
        // 0x4de1e4: 0xe7b70020  swc1        $f23, 0x20($sp) (Delay Slot)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de1e0) {
            ctx->pc = 0x4DE23Cu;
            goto label_4de23c;
        }
    }
    ctx->pc = 0x4DE1E8u;
label_4de1e8:
    // 0x4de1e8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4de1e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4de1ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4de1ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4de1f0: 0x0  nop
    ctx->pc = 0x4de1f0u;
    // NOP
    // 0x4de1f4: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x4de1f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de1f8: 0x0  nop
    ctx->pc = 0x4de1f8u;
    // NOP
    // 0x4de1fc: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4DE1FCu;
    {
        const bool branch_taken_0x4de1fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DE200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE1FCu;
        // 0x4de200: 0x460000c6  mov.s       $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de1fc) {
            ctx->pc = 0x4DE21Cu;
            goto label_4de21c;
        }
    }
    ctx->pc = 0x4DE204u;
    // 0x4de204: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4de204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4de208: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4de208u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4de20c: 0x0  nop
    ctx->pc = 0x4de20cu;
    // NOP
    // 0x4de210: 0x4600a0e9  min.s       $f3, $f20, $f0
    ctx->pc = 0x4de210u;
    ctx->f[3] = std::min(ctx->f[20], ctx->f[0]);
    // 0x4de214: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4de214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4de218: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4de218u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4de21c:
    // 0x4de21c: 0x4616b841  sub.s       $f1, $f23, $f22
    ctx->pc = 0x4de21cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[23], ctx->f[22]);
    // 0x4de220: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4de220u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4de224: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4de224u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4de228: 0x46001801  sub.s       $f0, $f3, $f0
    ctx->pc = 0x4de228u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x4de22c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4de22cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4de230: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x4de230u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x4de234: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x4de234u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_4de238:
    // 0x4de238: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x4de238u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_4de23c:
    // 0x4de23c: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x4de23cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de240: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4de240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de244: 0x3c014188  lui         $at, 0x4188
    ctx->pc = 0x4de244u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16776 << 16));
    // 0x4de248: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4de248u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4de24c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4de24cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de250: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x4de250u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x4de254: 0x3421f972  ori         $at, $at, 0xF972
    ctx->pc = 0x4de254u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63858);
    // 0x4de258: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4de258u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4de25c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4de25cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de260: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4de260u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4de264: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x4de264u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de268: 0xe6a2000c  swc1        $f2, 0xC($s5)
    ctx->pc = 0x4de268u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
    // 0x4de26c: 0xc137c2e  jal         func_4DF0B8
    ctx->pc = 0x4DE26Cu;
    SET_GPR_U32(ctx, 31, 0x4DE274u);
    ctx->pc = 0x4DE270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE26Cu;
    // 0x4de270: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DF0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DF0B8u, 0x4DE26Cu, 0x4DE274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE274u;
label_4de274:
    // 0x4de274: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x4de274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4de278: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x4de278u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4de27c: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x4de27cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x4de280: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4de280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4de284: 0x0  nop
    ctx->pc = 0x4de284u;
    // NOP
    // 0x4de288: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4de288u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de28c: 0x0  nop
    ctx->pc = 0x4de28cu;
    // NOP
    // 0x4de290: 0x450002cb  bc1f        . + 4 + (0x2CB << 2)
    ctx->pc = 0x4DE290u;
    {
        const bool branch_taken_0x4de290 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DE294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE290u;
        // 0x4de294: 0xafa200ac  sw          $v0, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de290) {
            ctx->pc = 0x4DEDC0u;
            goto label_4dedc0;
        }
    }
    ctx->pc = 0x4DE298u;
    // 0x4de298: 0xc147480  jal         func_51D200
    ctx->pc = 0x4DE298u;
    SET_GPR_U32(ctx, 31, 0x4DE2A0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4DE298u, 0x4DE2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE2A0u;
label_4de2a0:
    // 0x4de2a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4de2a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de2a4: 0x122002c7  beqz        $s1, . + 4 + (0x2C7 << 2)
    ctx->pc = 0x4DE2A4u;
    {
        const bool branch_taken_0x4de2a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE2A4u;
        // 0x4de2a8: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de2a4) {
            ctx->pc = 0x4DEDC4u;
            goto label_4dedc4;
        }
    }
    ctx->pc = 0x4DE2ACu;
    // 0x4de2ac: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x4de2acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x4de2b0: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4de2b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4de2b4: 0x104002c3  beqz        $v0, . + 4 + (0x2C3 << 2)
    ctx->pc = 0x4DE2B4u;
    {
        const bool branch_taken_0x4de2b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE2B4u;
        // 0x4de2b8: 0xc7a10030  lwc1        $f1, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de2b4) {
            ctx->pc = 0x4DEDC4u;
            goto label_4dedc4;
        }
    }
    ctx->pc = 0x4DE2BCu;
    // 0x4de2bc: 0xc62201b0  lwc1        $f2, 0x1B0($s1)
    ctx->pc = 0x4de2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4de2c0: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4de2c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de2c4: 0x0  nop
    ctx->pc = 0x4de2c4u;
    // NOP
    // 0x4de2c8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4DE2C8u;
    {
        const bool branch_taken_0x4de2c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4de2c8) {
            ctx->pc = 0x4DE2E4u;
            goto label_4de2e4;
        }
    }
    ctx->pc = 0x4DE2D0u;
    // 0x4de2d0: 0xc6c001b0  lwc1        $f0, 0x1B0($s6)
    ctx->pc = 0x4de2d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de2d4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4de2d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de2d8: 0x0  nop
    ctx->pc = 0x4de2d8u;
    // NOP
    // 0x4de2dc: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x4DE2DCu;
    {
        const bool branch_taken_0x4de2dc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DE2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE2DCu;
        // 0x4de2e0: 0xc7a00034  lwc1        $f0, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de2dc) {
            ctx->pc = 0x4DE308u;
            goto label_4de308;
        }
    }
    ctx->pc = 0x4DE2E4u;
label_4de2e4:
    // 0x4de2e4: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4de2e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de2e8: 0x0  nop
    ctx->pc = 0x4de2e8u;
    // NOP
    // 0x4de2ec: 0x450002b5  bc1f        . + 4 + (0x2B5 << 2)
    ctx->pc = 0x4DE2ECu;
    {
        const bool branch_taken_0x4de2ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DE2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE2ECu;
        // 0x4de2f0: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de2ec) {
            ctx->pc = 0x4DEDC4u;
            goto label_4dedc4;
        }
    }
    ctx->pc = 0x4DE2F4u;
    // 0x4de2f4: 0xc6c001b0  lwc1        $f0, 0x1B0($s6)
    ctx->pc = 0x4de2f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de2f8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4de2f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de2fc: 0x0  nop
    ctx->pc = 0x4de2fcu;
    // NOP
    // 0x4de300: 0x450002b0  bc1f        . + 4 + (0x2B0 << 2)
    ctx->pc = 0x4DE300u;
    {
        const bool branch_taken_0x4de300 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DE304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE300u;
        // 0x4de304: 0xc7a00034  lwc1        $f0, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de300) {
            ctx->pc = 0x4DEDC4u;
            goto label_4dedc4;
        }
    }
    ctx->pc = 0x4DE308u;
label_4de308:
    // 0x4de308: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4de308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de30c: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4de30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4de310: 0xc12cdae  jal         func_4B36B8
    ctx->pc = 0x4DE310u;
    SET_GPR_U32(ctx, 31, 0x4DE318u);
    ctx->pc = 0x4DE314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE310u;
    // 0x4de314: 0x46010501  sub.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B36B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B36B8u, 0x4DE310u, 0x4DE318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE318u;
label_4de318:
    // 0x4de318: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4de318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de31c: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4DE31Cu;
    SET_GPR_U32(ctx, 31, 0x4DE324u);
    ctx->pc = 0x4DE320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE31Cu;
    // 0x4de320: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4DE31Cu, 0x4DE324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE324u;
label_4de324:
    // 0x4de324: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4DE324u;
    {
        const bool branch_taken_0x4de324 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x4de324) {
            ctx->pc = 0x4DE344u;
            goto label_4de344;
        }
    }
    ctx->pc = 0x4DE32Cu;
    // 0x4de32c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DE32Cu;
    {
        const bool branch_taken_0x4de32c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4de32c) {
            ctx->pc = 0x4DE344u;
            goto label_4de344;
        }
    }
    ctx->pc = 0x4DE334u;
    // 0x4de334: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4DE334u;
    SET_GPR_U32(ctx, 31, 0x4DE33Cu);
    ctx->pc = 0x4DE338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE334u;
    // 0x4de338: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4DE334u, 0x4DE33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE33Cu;
label_4de33c:
    // 0x4de33c: 0x104002a1  beqz        $v0, . + 4 + (0x2A1 << 2)
    ctx->pc = 0x4DE33Cu;
    {
        const bool branch_taken_0x4de33c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE33Cu;
        // 0x4de340: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de33c) {
            ctx->pc = 0x4DEDC4u;
            goto label_4dedc4;
        }
    }
    ctx->pc = 0x4DE344u;
label_4de344:
    // 0x4de344: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4de344u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4de348: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4de348u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4de34c: 0x0  nop
    ctx->pc = 0x4de34cu;
    // NOP
    // 0x4de350: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4de350u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de354: 0x0  nop
    ctx->pc = 0x4de354u;
    // NOP
    // 0x4de358: 0x45000299  bc1f        . + 4 + (0x299 << 2)
    ctx->pc = 0x4DE358u;
    {
        const bool branch_taken_0x4de358 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DE35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE358u;
        // 0x4de35c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de358) {
            ctx->pc = 0x4DEDC0u;
            goto label_4dedc0;
        }
    }
    ctx->pc = 0x4DE360u;
    // 0x4de360: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4de360u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4de364: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4de364u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4de368: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4de368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de36c: 0xc18bc50  jal         func_62F140
    ctx->pc = 0x4DE36Cu;
    SET_GPR_U32(ctx, 31, 0x4DE374u);
    ctx->pc = 0x4DE370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE36Cu;
    // 0x4de370: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F140u, 0x4DE36Cu, 0x4DE374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE374u;
label_4de374:
    // 0x4de374: 0x10400292  beqz        $v0, . + 4 + (0x292 << 2)
    ctx->pc = 0x4DE374u;
    {
        const bool branch_taken_0x4de374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE374u;
        // 0x4de378: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de374) {
            ctx->pc = 0x4DEDC0u;
            goto label_4dedc0;
        }
    }
    ctx->pc = 0x4DE37Cu;
    // 0x4de37c: 0x10000290  b           . + 4 + (0x290 << 2)
    ctx->pc = 0x4DE37Cu;
    {
        const bool branch_taken_0x4de37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE37Cu;
        // 0x4de380: 0xa2a20018  sb          $v0, 0x18($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 24), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de37c) {
            ctx->pc = 0x4DEDC0u;
            goto label_4dedc0;
        }
    }
    ctx->pc = 0x4DE384u;
label_4de384:
    // 0x4de384: 0x1642014e  bne         $s2, $v0, . + 4 + (0x14E << 2)
    ctx->pc = 0x4DE384u;
    {
        const bool branch_taken_0x4de384 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DE388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE384u;
        // 0x4de388: 0x26c401b0  addiu       $a0, $s6, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de384) {
            ctx->pc = 0x4DE8C0u;
            goto label_4de8c0;
        }
    }
    ctx->pc = 0x4DE38Cu;
    // 0x4de38c: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x4de38cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4de390: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4de390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de394: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4de394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de398: 0xc183ace  jal         func_60EB38
    ctx->pc = 0x4DE398u;
    SET_GPR_U32(ctx, 31, 0x4DE3A0u);
    ctx->pc = 0x4DE39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE398u;
    // 0x4de39c: 0x3c11001f  lui         $s1, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)31 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60EB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60EB38u, 0x4DE398u, 0x4DE3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE3A0u;
label_4de3a0:
    // 0x4de3a0: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x4de3a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x4de3a4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4de3a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de3a8: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4de3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4de3ac: 0x8e8401d0  lw          $a0, 0x1D0($s4)
    ctx->pc = 0x4de3acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x4de3b0: 0x200f02d  daddu       $fp, $s0, $zero
    ctx->pc = 0x4de3b0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de3b4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4de3b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de3b8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DE3B8u;
    SET_GPR_U32(ctx, 31, 0x4DE3C0u);
    ctx->pc = 0x4DE3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE3B8u;
    // 0x4de3bc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DE3B8u, 0x4DE3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE3C0u;
label_4de3c0:
    // 0x4de3c0: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x4de3c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4de3c4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4DE3C4u;
    {
        const bool branch_taken_0x4de3c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4de3c4) {
            ctx->pc = 0x4DE3E4u;
            goto label_4de3e4;
        }
    }
    ctx->pc = 0x4DE3CCu;
    // 0x4de3cc: 0x8e8401d0  lw          $a0, 0x1D0($s4)
    ctx->pc = 0x4de3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x4de3d0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DE3D0u;
    SET_GPR_U32(ctx, 31, 0x4DE3D8u);
    ctx->pc = 0x4DE3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE3D0u;
    // 0x4de3d4: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DE3D0u, 0x4DE3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE3D8u;
label_4de3d8:
    // 0x4de3d8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x4de3d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4de3dc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DE3DCu;
    {
        const bool branch_taken_0x4de3dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DE3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE3DCu;
        // 0x4de3e0: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de3dc) {
            ctx->pc = 0x4DE3F4u;
            goto label_4de3f4;
        }
    }
    ctx->pc = 0x4DE3E4u;
label_4de3e4:
    // 0x4de3e4: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4de3e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4de3e8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4de3e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4de3ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4DE3ECu;
    {
        const bool branch_taken_0x4de3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE3ECu;
        // 0x4de3f0: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de3ec) {
            ctx->pc = 0x4DE3FCu;
            goto label_4de3fc;
        }
    }
    ctx->pc = 0x4DE3F4u;
label_4de3f4:
    // 0x4de3f4: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4de3f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4de3f8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4de3f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_4de3fc:
    // 0x4de3fc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4de3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de400: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4de400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de404: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x4de404u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de408: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4de408u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de40c: 0xc137d3a  jal         func_4DF4E8
    ctx->pc = 0x4DE40Cu;
    SET_GPR_U32(ctx, 31, 0x4DE414u);
    ctx->pc = 0x4DE410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE40Cu;
    // 0x4de410: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DF4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DF4E8u, 0x4DE40Cu, 0x4DE414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE414u;
label_4de414:
    // 0x4de414: 0xc1897b6  jal         func_625ED8
    ctx->pc = 0x4DE414u;
    SET_GPR_U32(ctx, 31, 0x4DE41Cu);
    ctx->pc = 0x4DE418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE414u;
    // 0x4de418: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625ED8u, 0x4DE414u, 0x4DE41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE41Cu;
label_4de41c:
    // 0x4de41c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4de41cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de420: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x4DE420u;
    {
        const bool branch_taken_0x4de420 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE420u;
        // 0x4de424: 0x262401b0  addiu       $a0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de420) {
            ctx->pc = 0x4DE44Cu;
            goto label_4de44c;
        }
    }
    ctx->pc = 0x4DE428u;
    // 0x4de428: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4DE428u;
    SET_GPR_U32(ctx, 31, 0x4DE430u);
    ctx->pc = 0x4DE42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE428u;
    // 0x4de42c: 0x268501b0  addiu       $a1, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4DE428u, 0x4DE430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE430u;
label_4de430:
    // 0x4de430: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4de430u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4de434: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4de434u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4de438: 0x0  nop
    ctx->pc = 0x4de438u;
    // NOP
    // 0x4de43c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4de43cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de440: 0x0  nop
    ctx->pc = 0x4de440u;
    // NOP
    // 0x4de444: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4DE444u;
    {
        const bool branch_taken_0x4de444 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4de444) {
            ctx->pc = 0x4DE448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DE444u;
            // 0x4de448: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DE44Cu;
            goto label_4de44c;
        }
    }
    ctx->pc = 0x4DE44Cu;
label_4de44c:
    // 0x4de44c: 0x16600006  bnez        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x4DE44Cu;
    {
        const bool branch_taken_0x4de44c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DE450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE44Cu;
        // 0x4de450: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de44c) {
            ctx->pc = 0x4DE468u;
            goto label_4de468;
        }
    }
    ctx->pc = 0x4DE454u;
    // 0x4de454: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4de454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de458: 0xc137cfe  jal         func_4DF3F8
    ctx->pc = 0x4DE458u;
    SET_GPR_U32(ctx, 31, 0x4DE460u);
    ctx->pc = 0x4DE45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE458u;
    // 0x4de45c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DF3F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DF3F8u, 0x4DE458u, 0x4DE460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE460u;
label_4de460:
    // 0x4de460: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4DE460u;
    {
        const bool branch_taken_0x4de460 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE460u;
        // 0x4de464: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de460) {
            ctx->pc = 0x4DE494u;
            goto label_4de494;
        }
    }
    ctx->pc = 0x4DE468u;
label_4de468:
    // 0x4de468: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4de468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de46c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4de46cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de470: 0xc137c2e  jal         func_4DF0B8
    ctx->pc = 0x4DE470u;
    SET_GPR_U32(ctx, 31, 0x4DE478u);
    ctx->pc = 0x4DE474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE470u;
    // 0x4de474: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DF0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DF0B8u, 0x4DE470u, 0x4DE478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE478u;
label_4de478:
    // 0x4de478: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x4de478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4de47c: 0xc68001b4  lwc1        $f0, 0x1B4($s4)
    ctx->pc = 0x4de47cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de480: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4de480u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de484: 0x0  nop
    ctx->pc = 0x4de484u;
    // NOP
    // 0x4de488: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4DE488u;
    {
        const bool branch_taken_0x4de488 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DE48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE488u;
        // 0x4de48c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de488) {
            ctx->pc = 0x4DE494u;
            goto label_4de494;
        }
    }
    ctx->pc = 0x4DE490u;
    // 0x4de490: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4de490u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4de494:
    // 0x4de494: 0x26c401b0  addiu       $a0, $s6, 0x1B0
    ctx->pc = 0x4de494u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    // 0x4de498: 0x164000f9  bnez        $s2, . + 4 + (0xF9 << 2)
    ctx->pc = 0x4DE498u;
    {
        const bool branch_taken_0x4de498 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DE49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE498u;
        // 0x4de49c: 0xafa400b8  sw          $a0, 0xB8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de498) {
            ctx->pc = 0x4DE880u;
            goto label_4de880;
        }
    }
    ctx->pc = 0x4DE4A0u;
    // 0x4de4a0: 0xafb400a8  sw          $s4, 0xA8($sp)
    ctx->pc = 0x4de4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 20));
    // 0x4de4a4: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x4de4a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4de4a8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x4de4a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de4ac: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4de4acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de4b0: 0xc6c101b4  lwc1        $f1, 0x1B4($s6)
    ctx->pc = 0x4de4b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4de4b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4de4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de4b8: 0xc68001b4  lwc1        $f0, 0x1B4($s4)
    ctx->pc = 0x4de4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de4bc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DE4BCu;
    SET_GPR_U32(ctx, 31, 0x4DE4C4u);
    ctx->pc = 0x4DE4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE4BCu;
    // 0x4de4c0: 0x46010541  sub.s       $f21, $f0, $f1 (Delay Slot)
    ctx->f[21] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DE4BCu, 0x4DE4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE4C4u;
label_4de4c4:
    // 0x4de4c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4de4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4de4c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4de4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de4cc: 0xafa500b0  sw          $a1, 0xB0($sp)
    ctx->pc = 0x4de4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 5));
    // 0x4de4d0: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4DE4D0u;
    SET_GPR_U32(ctx, 31, 0x4DE4D8u);
    ctx->pc = 0x4DE4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE4D0u;
    // 0x4de4d4: 0xafa500b4  sw          $a1, 0xB4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4DE4D0u, 0x4DE4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE4D8u;
label_4de4d8:
    // 0x4de4d8: 0x8fa500a8  lw          $a1, 0xA8($sp)
    ctx->pc = 0x4de4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x4de4dc: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x4de4dcu;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x4de4e0: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x4de4e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de4e4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4de4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de4e8: 0xc137da2  jal         func_4DF688
    ctx->pc = 0x4DE4E8u;
    SET_GPR_U32(ctx, 31, 0x4DE4F0u);
    ctx->pc = 0x4DE4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE4E8u;
    // 0x4de4ec: 0x27a700a4  addiu       $a3, $sp, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DF688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DF688u, 0x4DE4E8u, 0x4DE4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE4F0u;
label_4de4f0:
    // 0x4de4f0: 0xc7a000a4  lwc1        $f0, 0xA4($sp)
    ctx->pc = 0x4de4f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de4f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4de4f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de4f8: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x4de4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x4de4fc: 0xc1897b6  jal         func_625ED8
    ctx->pc = 0x4DE4FCu;
    SET_GPR_U32(ctx, 31, 0x4DE504u);
    ctx->pc = 0x4DE500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE4FCu;
    // 0x4de500: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x625ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625ED8u, 0x4DE4FCu, 0x4DE504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE504u;
label_4de504:
    // 0x4de504: 0xc184416  jal         func_611058
    ctx->pc = 0x4DE504u;
    SET_GPR_U32(ctx, 31, 0x4DE50Cu);
    ctx->pc = 0x4DE508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE504u;
    // 0x4de508: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x611058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x611058u, 0x4DE504u, 0x4DE50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE50Cu;
label_4de50c:
    // 0x4de50c: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x4de50cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x4de510: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4DE510u;
    {
        const bool branch_taken_0x4de510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4DE514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE510u;
        // 0x4de514: 0xc7a000a4  lwc1        $f0, 0xA4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de510) {
            ctx->pc = 0x4DE568u;
            goto label_4de568;
        }
    }
    ctx->pc = 0x4DE518u;
    // 0x4de518: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4de518u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4de51c: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x4de51cu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x4de520: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x4de520u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de524: 0x0  nop
    ctx->pc = 0x4de524u;
    // NOP
    // 0x4de528: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4DE528u;
    {
        const bool branch_taken_0x4de528 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4de528) {
            ctx->pc = 0x4DE52Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DE528u;
            // 0x4de52c: 0x46000d06  mov.s       $f20, $f1 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DE530u;
            goto label_4de530;
        }
    }
    ctx->pc = 0x4DE530u;
label_4de530:
    // 0x4de530: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x4de530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x4de534: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4de534u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4de538: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4de538u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4de53c: 0xc48101dc  lwc1        $f1, 0x1DC($a0)
    ctx->pc = 0x4de53cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4de540: 0xc7838c60  lwc1        $f3, -0x73A0($gp)
    ctx->pc = 0x4de540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4de544: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4de544u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4de548: 0xc48001b4  lwc1        $f0, 0x1B4($a0)
    ctx->pc = 0x4de548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de54c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4de54cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4de550: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4de550u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4de554: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x4de554u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x4de558: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4de558u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4de55c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4de55cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4de560: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x4DE560u;
    {
        const bool branch_taken_0x4de560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE560u;
        // 0x4de564: 0x46140000  add.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de560) {
            ctx->pc = 0x4DE60Cu;
            goto label_4de60c;
        }
    }
    ctx->pc = 0x4DE568u;
label_4de568:
    // 0x4de568: 0x12000023  beqz        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4DE568u;
    {
        const bool branch_taken_0x4de568 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE568u;
        // 0x4de56c: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de568) {
            ctx->pc = 0x4DE5F8u;
            goto label_4de5f8;
        }
    }
    ctx->pc = 0x4DE570u;
    // 0x4de570: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4DE570u;
    SET_GPR_U32(ctx, 31, 0x4DE578u);
    ctx->pc = 0x4DE574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE570u;
    // 0x4de574: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4DE570u, 0x4DE578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE578u;
label_4de578:
    // 0x4de578: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4de578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4de57c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4de57cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4de580: 0x0  nop
    ctx->pc = 0x4de580u;
    // NOP
    // 0x4de584: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4de584u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de588: 0x0  nop
    ctx->pc = 0x4de588u;
    // NOP
    // 0x4de58c: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x4DE58Cu;
    {
        const bool branch_taken_0x4de58c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DE590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE58Cu;
        // 0x4de590: 0xc7a000a4  lwc1        $f0, 0xA4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de58c) {
            ctx->pc = 0x4DE5E4u;
            goto label_4de5e4;
        }
    }
    ctx->pc = 0x4DE594u;
    // 0x4de594: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4de594u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4de598: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x4de598u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x4de59c: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x4de59cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de5a0: 0x0  nop
    ctx->pc = 0x4de5a0u;
    // NOP
    // 0x4de5a4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4DE5A4u;
    {
        const bool branch_taken_0x4de5a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4de5a4) {
            ctx->pc = 0x4DE5A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DE5A4u;
            // 0x4de5a8: 0x46000d06  mov.s       $f20, $f1 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DE5ACu;
            goto label_4de5ac;
        }
    }
    ctx->pc = 0x4DE5ACu;
label_4de5ac:
    // 0x4de5ac: 0x8fa500a8  lw          $a1, 0xA8($sp)
    ctx->pc = 0x4de5acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x4de5b0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4de5b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4de5b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4de5b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4de5b8: 0xc4a101dc  lwc1        $f1, 0x1DC($a1)
    ctx->pc = 0x4de5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4de5bc: 0xc7838c60  lwc1        $f3, -0x73A0($gp)
    ctx->pc = 0x4de5bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4de5c0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4de5c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4de5c4: 0xc4a001b4  lwc1        $f0, 0x1B4($a1)
    ctx->pc = 0x4de5c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de5c8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4de5c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4de5cc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4de5ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4de5d0: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x4de5d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x4de5d4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4de5d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4de5d8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4de5d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4de5dc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4DE5DCu;
    {
        const bool branch_taken_0x4de5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE5DCu;
        // 0x4de5e0: 0x46140000  add.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de5dc) {
            ctx->pc = 0x4DE60Cu;
            goto label_4de60c;
        }
    }
    ctx->pc = 0x4DE5E4u;
label_4de5e4:
    // 0x4de5e4: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x4de5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x4de5e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4de5e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4de5ec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4de5ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4de5f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4DE5F0u;
    {
        const bool branch_taken_0x4de5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE5F0u;
        // 0x4de5f4: 0xc44001b4  lwc1        $f0, 0x1B4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de5f0) {
            ctx->pc = 0x4DE608u;
            goto label_4de608;
        }
    }
    ctx->pc = 0x4DE5F8u;
label_4de5f8:
    // 0x4de5f8: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x4de5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x4de5fc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4de5fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4de600: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4de600u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4de604: 0xc46001b4  lwc1        $f0, 0x1B4($v1)
    ctx->pc = 0x4de604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4de608:
    // 0x4de608: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4de608u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_4de60c:
    // 0x4de60c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x4de60cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4de610: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x4de610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4de614: 0xc6c001b4  lwc1        $f0, 0x1B4($s6)
    ctx->pc = 0x4de614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de618: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4de618u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de61c: 0x0  nop
    ctx->pc = 0x4de61cu;
    // NOP
    // 0x4de620: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x4DE620u;
    {
        const bool branch_taken_0x4de620 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4de620) {
            ctx->pc = 0x4DE6A4u;
            goto label_4de6a4;
        }
    }
    ctx->pc = 0x4DE628u;
    // 0x4de628: 0x8e8401d0  lw          $a0, 0x1D0($s4)
    ctx->pc = 0x4de628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x4de62c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DE62Cu;
    SET_GPR_U32(ctx, 31, 0x4DE634u);
    ctx->pc = 0x4DE630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE62Cu;
    // 0x4de630: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DE62Cu, 0x4DE634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE634u;
label_4de634:
    // 0x4de634: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4de634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4de638: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4de638u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4de63c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4de63cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4de640: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x4DE640u;
    {
        const bool branch_taken_0x4de640 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DE644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE640u;
        // 0x4de644: 0xc7a20044  lwc1        $f2, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de640) {
            ctx->pc = 0x4DE6A4u;
            goto label_4de6a4;
        }
    }
    ctx->pc = 0x4DE648u;
    // 0x4de648: 0xc6c001b4  lwc1        $f0, 0x1B4($s6)
    ctx->pc = 0x4de648u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de64c: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4de64cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4de650: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4de650u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4de654: 0x0  nop
    ctx->pc = 0x4de654u;
    // NOP
    // 0x4de658: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4de658u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4de65c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4de65cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de660: 0x0  nop
    ctx->pc = 0x4de660u;
    // NOP
    // 0x4de664: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x4DE664u;
    {
        const bool branch_taken_0x4de664 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4de664) {
            ctx->pc = 0x4DE6A4u;
            goto label_4de6a4;
        }
    }
    ctx->pc = 0x4DE66Cu;
    // 0x4de66c: 0x8ec401d0  lw          $a0, 0x1D0($s6)
    ctx->pc = 0x4de66cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 464)));
    // 0x4de670: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DE670u;
    SET_GPR_U32(ctx, 31, 0x4DE678u);
    ctx->pc = 0x4DE674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE670u;
    // 0x4de674: 0x8e8501d0  lw          $a1, 0x1D0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DE670u, 0x4DE678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE678u;
label_4de678:
    // 0x4de678: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x4de678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x4de67c: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x4de67cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x4de680: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4de680u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4de684: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4DE684u;
    {
        const bool branch_taken_0x4de684 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4de684) {
            ctx->pc = 0x4DE6A4u;
            goto label_4de6a4;
        }
    }
    ctx->pc = 0x4DE68Cu;
    // 0x4de68c: 0xc6c001b4  lwc1        $f0, 0x1B4($s6)
    ctx->pc = 0x4de68cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de690: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4de690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4de694: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4de694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4de698: 0x0  nop
    ctx->pc = 0x4de698u;
    // NOP
    // 0x4de69c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4de69cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4de6a0: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x4de6a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_4de6a4:
    // 0x4de6a4: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x4DE6A4u;
    {
        const bool branch_taken_0x4de6a4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4de6a4) {
            ctx->pc = 0x4DE6FCu;
            goto label_4de6fc;
        }
    }
    ctx->pc = 0x4DE6ACu;
    // 0x4de6ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4de6acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4de6b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4de6b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4de6b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4de6b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4de6b8: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4de6b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de6bc: 0x0  nop
    ctx->pc = 0x4de6bcu;
    // NOP
    // 0x4de6c0: 0x4500006f  bc1f        . + 4 + (0x6F << 2)
    ctx->pc = 0x4DE6C0u;
    {
        const bool branch_taken_0x4de6c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DE6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE6C0u;
        // 0x4de6c4: 0xe6a1000c  swc1        $f1, 0xC($s5) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de6c0) {
            ctx->pc = 0x4DE880u;
            goto label_4de880;
        }
    }
    ctx->pc = 0x4DE6C8u;
    // 0x4de6c8: 0x8e8501d0  lw          $a1, 0x1D0($s4)
    ctx->pc = 0x4de6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x4de6cc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DE6CCu;
    SET_GPR_U32(ctx, 31, 0x4DE6D4u);
    ctx->pc = 0x4DE6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE6CCu;
    // 0x4de6d0: 0x8ec401c8  lw          $a0, 0x1C8($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DE6CCu, 0x4DE6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE6D4u;
label_4de6d4:
    // 0x4de6d4: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x4de6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x4de6d8: 0x34631c70  ori         $v1, $v1, 0x1C70
    ctx->pc = 0x4de6d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7280);
    // 0x4de6dc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4de6dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4de6e0: 0x14600067  bnez        $v1, . + 4 + (0x67 << 2)
    ctx->pc = 0x4DE6E0u;
    {
        const bool branch_taken_0x4de6e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4de6e0) {
            ctx->pc = 0x4DE880u;
            goto label_4de880;
        }
    }
    ctx->pc = 0x4DE6E8u;
    // 0x4de6e8: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4de6e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4de6ec: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4de6ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4de6f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4de6f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4de6f4: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x4DE6F4u;
    {
        const bool branch_taken_0x4de6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE6F4u;
        // 0x4de6f8: 0xe6a0000c  swc1        $f0, 0xC($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de6f4) {
            ctx->pc = 0x4DE880u;
            goto label_4de880;
        }
    }
    ctx->pc = 0x4DE6FCu;
label_4de6fc:
    // 0x4de6fc: 0x3c01c040  lui         $at, 0xC040
    ctx->pc = 0x4de6fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49216 << 16));
    // 0x4de700: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4de700u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4de704: 0x0  nop
    ctx->pc = 0x4de704u;
    // NOP
    // 0x4de708: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4de708u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de70c: 0x0  nop
    ctx->pc = 0x4de70cu;
    // NOP
    // 0x4de710: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x4DE710u;
    {
        const bool branch_taken_0x4de710 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DE714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE710u;
        // 0x4de714: 0xc7a00044  lwc1        $f0, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de710) {
            ctx->pc = 0x4DE750u;
            goto label_4de750;
        }
    }
    ctx->pc = 0x4DE718u;
    // 0x4de718: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4de718u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4de71c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4de71cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4de720: 0xc6c201b4  lwc1        $f2, 0x1B4($s6)
    ctx->pc = 0x4de720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4de724: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4de724u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4de728: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4de728u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de72c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4de72cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4de730: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4de730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4de734: 0x45030052  bc1tl       . + 4 + (0x52 << 2)
    ctx->pc = 0x4DE734u;
    {
        const bool branch_taken_0x4de734 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4de734) {
            ctx->pc = 0x4DE738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DE734u;
            // 0x4de738: 0xe6a0000c  swc1        $f0, 0xC($s5) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DE880u;
            goto label_4de880;
        }
    }
    ctx->pc = 0x4DE73Cu;
    // 0x4de73c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4de73cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4de740: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4de740u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4de744: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4de744u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4de748: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x4DE748u;
    {
        const bool branch_taken_0x4de748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE748u;
        // 0x4de74c: 0xe6a0000c  swc1        $f0, 0xC($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de748) {
            ctx->pc = 0x4DE880u;
            goto label_4de880;
        }
    }
    ctx->pc = 0x4DE750u;
label_4de750:
    // 0x4de750: 0x3c01c0a0  lui         $at, 0xC0A0
    ctx->pc = 0x4de750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49312 << 16));
    // 0x4de754: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4de754u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4de758: 0x0  nop
    ctx->pc = 0x4de758u;
    // NOP
    // 0x4de75c: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4de75cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de760: 0x0  nop
    ctx->pc = 0x4de760u;
    // NOP
    // 0x4de764: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4DE764u;
    {
        const bool branch_taken_0x4de764 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4de764) {
            ctx->pc = 0x4DE78Cu;
            goto label_4de78c;
        }
    }
    ctx->pc = 0x4DE76Cu;
    // 0x4de76c: 0x3c014280  lui         $at, 0x4280
    ctx->pc = 0x4de76cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17024 << 16));
    // 0x4de770: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4de770u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4de774: 0x0  nop
    ctx->pc = 0x4de774u;
    // NOP
    // 0x4de778: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x4de778u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de77c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4de77cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4de780: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4de780u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4de784: 0x4503003e  bc1tl       . + 4 + (0x3E << 2)
    ctx->pc = 0x4DE784u;
    {
        const bool branch_taken_0x4de784 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4de784) {
            ctx->pc = 0x4DE788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DE784u;
            // 0x4de788: 0xe6a0000c  swc1        $f0, 0xC($s5) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DE880u;
            goto label_4de880;
        }
    }
    ctx->pc = 0x4DE78Cu;
label_4de78c:
    // 0x4de78c: 0x3c01c0e0  lui         $at, 0xC0E0
    ctx->pc = 0x4de78cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49376 << 16));
    // 0x4de790: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4de790u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4de794: 0x0  nop
    ctx->pc = 0x4de794u;
    // NOP
    // 0x4de798: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4de798u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de79c: 0x0  nop
    ctx->pc = 0x4de79cu;
    // NOP
    // 0x4de7a0: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4DE7A0u;
    {
        const bool branch_taken_0x4de7a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4de7a0) {
            ctx->pc = 0x4DE7D0u;
            goto label_4de7d0;
        }
    }
    ctx->pc = 0x4DE7A8u;
    // 0x4de7a8: 0x3c014310  lui         $at, 0x4310
    ctx->pc = 0x4de7a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17168 << 16));
    // 0x4de7ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4de7acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4de7b0: 0x0  nop
    ctx->pc = 0x4de7b0u;
    // NOP
    // 0x4de7b4: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x4de7b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de7b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4de7b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4de7bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4de7bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4de7c0: 0x4503002f  bc1tl       . + 4 + (0x2F << 2)
    ctx->pc = 0x4DE7C0u;
    {
        const bool branch_taken_0x4de7c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4de7c0) {
            ctx->pc = 0x4DE7C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DE7C0u;
            // 0x4de7c4: 0xe6a0000c  swc1        $f0, 0xC($s5) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DE880u;
            goto label_4de880;
        }
    }
    ctx->pc = 0x4DE7C8u;
    // 0x4de7c8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x4DE7C8u;
    {
        const bool branch_taken_0x4de7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4de7c8) {
            ctx->pc = 0x4DE86Cu;
            goto label_4de86c;
        }
    }
    ctx->pc = 0x4DE7D0u;
label_4de7d0:
    // 0x4de7d0: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x4DE7D0u;
    SET_GPR_U32(ctx, 31, 0x4DE7D8u);
    ctx->pc = 0x4DE7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE7D0u;
    // 0x4de7d4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4DE7D0u, 0x4DE7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE7D8u;
label_4de7d8:
    // 0x4de7d8: 0x84430182  lh          $v1, 0x182($v0)
    ctx->pc = 0x4de7d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 386)));
    // 0x4de7dc: 0x463001a  bgezl       $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x4DE7DCu;
    {
        const bool branch_taken_0x4de7dc = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x4de7dc) {
            ctx->pc = 0x4DE7E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DE7DCu;
            // 0x4de7e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DE848u;
            goto label_4de848;
        }
    }
    ctx->pc = 0x4DE7E4u;
    // 0x4de7e4: 0xc68001d8  lwc1        $f0, 0x1D8($s4)
    ctx->pc = 0x4de7e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de7e8: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x4de7e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x4de7ec: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4de7ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4de7f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4de7f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4de7f4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4de7f4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4de7f8: 0xc68201dc  lwc1        $f2, 0x1DC($s4)
    ctx->pc = 0x4de7f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4de7fc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4de7fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x4de800: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4de800u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4de804: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x4de804u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de808: 0x0  nop
    ctx->pc = 0x4de808u;
    // NOP
    // 0x4de80c: 0x4503000d  bc1tl       . + 4 + (0xD << 2)
    ctx->pc = 0x4DE80Cu;
    {
        const bool branch_taken_0x4de80c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4de80c) {
            ctx->pc = 0x4DE810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DE80Cu;
            // 0x4de810: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DE844u;
            goto label_4de844;
        }
    }
    ctx->pc = 0x4DE814u;
    // 0x4de814: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4de814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4de818: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4de818u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de81c: 0x3c013d35  lui         $at, 0x3D35
    ctx->pc = 0x4de81cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15669 << 16));
    // 0x4de820: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4de820u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4de824: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4de824u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4de828: 0x0  nop
    ctx->pc = 0x4de828u;
    // NOP
    // 0x4de82c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4de82cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4de830: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x4de830u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de834: 0x0  nop
    ctx->pc = 0x4de834u;
    // NOP
    // 0x4de838: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4DE838u;
    {
        const bool branch_taken_0x4de838 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DE83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE838u;
        // 0x4de83c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de838) {
            ctx->pc = 0x4DE848u;
            goto label_4de848;
        }
    }
    ctx->pc = 0x4DE840u;
    // 0x4de840: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4de840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4de844:
    // 0x4de844: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4de844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4de848:
    // 0x4de848: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4DE848u;
    {
        const bool branch_taken_0x4de848 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4de848) {
            ctx->pc = 0x4DE86Cu;
            goto label_4de86c;
        }
    }
    ctx->pc = 0x4DE850u;
    // 0x4de850: 0xc6c001b4  lwc1        $f0, 0x1B4($s6)
    ctx->pc = 0x4de850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de854: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x4de854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x4de858: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4de858u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4de85c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4de85cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4de860: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x4de860u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4de864: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4DE864u;
    {
        const bool branch_taken_0x4de864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE864u;
        // 0x4de868: 0xe6a1000c  swc1        $f1, 0xC($s5) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de864) {
            ctx->pc = 0x4DE880u;
            goto label_4de880;
        }
    }
    ctx->pc = 0x4DE86Cu;
label_4de86c:
    // 0x4de86c: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x4de86cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x4de870: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4de870u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4de874: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4de874u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4de878: 0x0  nop
    ctx->pc = 0x4de878u;
    // NOP
    // 0x4de87c: 0xe6a0000c  swc1        $f0, 0xC($s5)
    ctx->pc = 0x4de87cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
label_4de880:
    // 0x4de880: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4de880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4de884: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4de884u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4de888: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4de888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4de88c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4de88cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4de890: 0xe6a2000c  swc1        $f2, 0xC($s5)
    ctx->pc = 0x4de890u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
    // 0x4de894: 0xc6c001b4  lwc1        $f0, 0x1B4($s6)
    ctx->pc = 0x4de894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de898: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4de898u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de89c: 0x0  nop
    ctx->pc = 0x4de89cu;
    // NOP
    // 0x4de8a0: 0x45000147  bc1f        . + 4 + (0x147 << 2)
    ctx->pc = 0x4DE8A0u;
    {
        const bool branch_taken_0x4de8a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DE8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE8A0u;
        // 0x4de8a4: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de8a0) {
            ctx->pc = 0x4DEDC0u;
            goto label_4dedc0;
        }
    }
    ctx->pc = 0x4DE8A8u;
    // 0x4de8a8: 0xc6c101b0  lwc1        $f1, 0x1B0($s6)
    ctx->pc = 0x4de8a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4de8ac: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4de8acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4de8b0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4de8b0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4de8b4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4de8b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de8b8: 0x10000142  b           . + 4 + (0x142 << 2)
    ctx->pc = 0x4DE8B8u;
    {
        const bool branch_taken_0x4de8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE8B8u;
        // 0x4de8bc: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de8b8) {
            ctx->pc = 0x4DEDC4u;
            goto label_4dedc4;
        }
    }
    ctx->pc = 0x4DE8C0u;
label_4de8c0:
    // 0x4de8c0: 0x27a500a4  addiu       $a1, $sp, 0xA4
    ctx->pc = 0x4de8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x4de8c4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4de8c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4de8c8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4de8c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de8cc: 0xa3a000a0  sb          $zero, 0xA0($sp)
    ctx->pc = 0x4de8ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 160), (uint8_t)GPR_U32(ctx, 0));
    // 0x4de8d0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4de8d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de8d4: 0x3c01c47a  lui         $at, 0xC47A
    ctx->pc = 0x4de8d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50298 << 16));
    // 0x4de8d8: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4de8d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4de8dc: 0x27b70020  addiu       $s7, $sp, 0x20
    ctx->pc = 0x4de8dcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4de8e0: 0xafa400b8  sw          $a0, 0xB8($sp)
    ctx->pc = 0x4de8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
    // 0x4de8e4: 0x27be0040  addiu       $fp, $sp, 0x40
    ctx->pc = 0x4de8e4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4de8e8: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x4de8e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
    // 0x4de8ec: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4de8ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4de8f0: 0x1240001a  beqz        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x4DE8F0u;
    {
        const bool branch_taken_0x4de8f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE8F0u;
        // 0x4de8f4: 0xafa500bc  sw          $a1, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de8f0) {
            ctx->pc = 0x4DE95Cu;
            goto label_4de95c;
        }
    }
    ctx->pc = 0x4DE8F8u;
    // 0x4de8f8: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x4de8f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x4de8fc: 0x0  nop
    ctx->pc = 0x4de8fcu;
    // NOP
label_4de900:
    // 0x4de900: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x4de900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4de904: 0xc183ace  jal         func_60EB38
    ctx->pc = 0x4DE904u;
    SET_GPR_U32(ctx, 31, 0x4DE90Cu);
    ctx->pc = 0x4DE908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE904u;
    // 0x4de908: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60EB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60EB38u, 0x4DE904u, 0x4DE90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE90Cu;
label_4de90c:
    // 0x4de90c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4de90cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de910: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4de910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de914: 0x324600ff  andi        $a2, $s2, 0xFF
    ctx->pc = 0x4de914u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x4de918: 0xc13768a  jal         func_4DDA28
    ctx->pc = 0x4DE918u;
    SET_GPR_U32(ctx, 31, 0x4DE920u);
    ctx->pc = 0x4DE91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE918u;
    // 0x4de91c: 0x27a700a0  addiu       $a3, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DDA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DDA28u, 0x4DE918u, 0x4DE920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE920u;
label_4de920:
    // 0x4de920: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x4de920u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x4de924: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x4de924u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de928: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x4de928u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de92c: 0x0  nop
    ctx->pc = 0x4de92cu;
    // NOP
    // 0x4de930: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4DE930u;
    {
        const bool branch_taken_0x4de930 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DE934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE930u;
        // 0x4de934: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de930) {
            ctx->pc = 0x4DE93Cu;
            goto label_4de93c;
        }
    }
    ctx->pc = 0x4DE938u;
    // 0x4de938: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x4de938u;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
label_4de93c:
    // 0x4de93c: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4de93cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de940: 0x0  nop
    ctx->pc = 0x4de940u;
    // NOP
    // 0x4de944: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4DE944u;
    {
        const bool branch_taken_0x4de944 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4de944) {
            ctx->pc = 0x4DE948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DE944u;
            // 0x4de948: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
            ctx->f[21] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DE94Cu;
            goto label_4de94c;
        }
    }
    ctx->pc = 0x4DE94Cu;
label_4de94c:
    // 0x4de94c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4de94cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4de950: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x4de950u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x4de954: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
    ctx->pc = 0x4DE954u;
    {
        const bool branch_taken_0x4de954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DE958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE954u;
        // 0x4de958: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de954) {
            ctx->pc = 0x4DE900u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4de900;
        }
    }
    ctx->pc = 0x4DE95Cu;
label_4de95c:
    // 0x4de95c: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x4DE95Cu;
    {
        const bool branch_taken_0x4de95c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE95Cu;
        // 0x4de960: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de95c) {
            ctx->pc = 0x4DE984u;
            goto label_4de984;
        }
    }
    ctx->pc = 0x4DE964u;
    // 0x4de964: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x4de964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_4de968:
    // 0x4de968: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x4de968u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de96c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4de96cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4de970: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x4de970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x4de974: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x4de974u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x4de978: 0x0  nop
    ctx->pc = 0x4de978u;
    // NOP
    // 0x4de97c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4DE97Cu;
    {
        const bool branch_taken_0x4de97c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DE980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE97Cu;
        // 0x4de980: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de97c) {
            ctx->pc = 0x4DE968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4de968;
        }
    }
    ctx->pc = 0x4DE984u;
label_4de984:
    // 0x4de984: 0x12400022  beqz        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x4DE984u;
    {
        const bool branch_taken_0x4de984 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DE988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE984u;
        // 0x4de988: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de984) {
            ctx->pc = 0x4DEA10u;
            goto label_4dea10;
        }
    }
    ctx->pc = 0x4DE98Cu;
    // 0x4de98c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4de98cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4de990: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4de990u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4de994: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x4de994u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x4de998: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4de998u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de99c: 0x3c0143fa  lui         $at, 0x43FA
    ctx->pc = 0x4de99cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17402 << 16));
    // 0x4de9a0: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4de9a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x4de9a4: 0x27b00080  addiu       $s0, $sp, 0x80
    ctx->pc = 0x4de9a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
label_4de9a8:
    // 0x4de9a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4de9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de9ac: 0xc183ace  jal         func_60EB38
    ctx->pc = 0x4DE9ACu;
    SET_GPR_U32(ctx, 31, 0x4DE9B4u);
    ctx->pc = 0x4DE9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DE9ACu;
    // 0x4de9b0: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60EB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60EB38u, 0x4DE9ACu, 0x4DE9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DE9B4u;
label_4de9b4:
    // 0x4de9b4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4de9b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4de9b8: 0x93a300a0  lbu         $v1, 0xA0($sp)
    ctx->pc = 0x4de9b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4de9bc: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4DE9BCu;
    {
        const bool branch_taken_0x4de9bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DE9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DE9BCu;
        // 0x4de9c0: 0x27a20080  addiu       $v0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4de9bc) {
            ctx->pc = 0x4DE9E0u;
            goto label_4de9e0;
        }
    }
    ctx->pc = 0x4DE9C4u;
    // 0x4de9c4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x4de9c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de9c8: 0x0  nop
    ctx->pc = 0x4de9c8u;
    // NOP
    // 0x4de9cc: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x4de9ccu;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[20];
    // 0x4de9d0: 0x46180034  c.lt.s      $f0, $f24
    ctx->pc = 0x4de9d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de9d4: 0x0  nop
    ctx->pc = 0x4de9d4u;
    // NOP
    // 0x4de9d8: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x4DE9D8u;
    {
        const bool branch_taken_0x4de9d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4de9d8) {
            ctx->pc = 0x4DE9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DE9D8u;
            // 0x4de9dc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DE9FCu;
            goto label_4de9fc;
        }
    }
    ctx->pc = 0x4DE9E0u;
label_4de9e0:
    // 0x4de9e0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x4de9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4de9e4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4de9e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4de9e8: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x4de9e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4de9ec: 0x0  nop
    ctx->pc = 0x4de9ecu;
    // NOP
    // 0x4de9f0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4DE9F0u;
    {
        const bool branch_taken_0x4de9f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4de9f0) {
            ctx->pc = 0x4DEA10u;
            goto label_4dea10;
        }
    }
    ctx->pc = 0x4DE9F8u;
    // 0x4de9f8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4de9f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4de9fc:
    // 0x4de9fc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4de9fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dea00: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x4dea00u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x4dea04: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x4dea04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x4dea08: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x4DEA08u;
    {
        const bool branch_taken_0x4dea08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DEA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEA08u;
        // 0x4dea0c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dea08) {
            ctx->pc = 0x4DE9A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4de9a8;
        }
    }
    ctx->pc = 0x4DEA10u;
label_4dea10:
    // 0x4dea10: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DEA10u;
    {
        const bool branch_taken_0x4dea10 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DEA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEA10u;
        // 0x4dea14: 0x260a02d  daddu       $s4, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dea10) {
            ctx->pc = 0x4DEA28u;
            goto label_4dea28;
        }
    }
    ctx->pc = 0x4DEA18u;
    // 0x4dea18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4dea18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dea1c: 0xc183ace  jal         func_60EB38
    ctx->pc = 0x4DEA1Cu;
    SET_GPR_U32(ctx, 31, 0x4DEA24u);
    ctx->pc = 0x4DEA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DEA1Cu;
    // 0x4dea20: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60EB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60EB38u, 0x4DEA1Cu, 0x4DEA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DEA24u;
label_4dea24:
    // 0x4dea24: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4dea24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4dea28:
    // 0x4dea28: 0x1660001b  bnez        $s3, . + 4 + (0x1B << 2)
    ctx->pc = 0x4DEA28u;
    {
        const bool branch_taken_0x4dea28 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DEA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEA28u;
        // 0x4dea2c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dea28) {
            ctx->pc = 0x4DEA98u;
            goto label_4dea98;
        }
    }
    ctx->pc = 0x4DEA30u;
    // 0x4dea30: 0x4615b001  sub.s       $f0, $f22, $f21
    ctx->pc = 0x4dea30u;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[21]);
    // 0x4dea34: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4dea34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4dea38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dea38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dea3c: 0x272102b  sltu        $v0, $s3, $s2
    ctx->pc = 0x4dea3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x4dea40: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4dea40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dea44: 0x460100c2  mul.s       $f3, $f0, $f1
    ctx->pc = 0x4dea44u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4dea48: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4DEA48u;
    {
        const bool branch_taken_0x4dea48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DEA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEA48u;
        // 0x4dea4c: 0xe7a30020  swc1        $f3, 0x20($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dea48) {
            ctx->pc = 0x4DEABCu;
            goto label_4deabc;
        }
    }
    ctx->pc = 0x4DEA50u;
    // 0x4dea50: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x4dea50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x4dea54: 0x0  nop
    ctx->pc = 0x4dea54u;
    // NOP
label_4dea58:
    // 0x4dea58: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x4dea58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4dea5c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x4dea5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4dea60: 0xc460ffe0  lwc1        $f0, -0x20($v1)
    ctx->pc = 0x4dea60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294967264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dea64: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x4dea64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x4dea68: 0x0  nop
    ctx->pc = 0x4dea68u;
    // NOP
    // 0x4dea6c: 0x0  nop
    ctx->pc = 0x4dea6cu;
    // NOP
    // 0x4dea70: 0x46141083  div.s       $f2, $f2, $f20
    ctx->pc = 0x4dea70u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[20];
    // 0x4dea74: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x4dea74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dea78: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x4dea78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x4dea7c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x4dea7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x4dea80: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4dea80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4dea84: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4dea84u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4dea88: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x4DEA88u;
    {
        const bool branch_taken_0x4dea88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DEA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEA88u;
        // 0x4dea8c: 0xe7a10020  swc1        $f1, 0x20($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dea88) {
            ctx->pc = 0x4DEA58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4dea58;
        }
    }
    ctx->pc = 0x4DEA90u;
    // 0x4dea90: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4DEA90u;
    {
        const bool branch_taken_0x4dea90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DEA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEA90u;
        // 0x4dea94: 0xc6c101b0  lwc1        $f1, 0x1B0($s6) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dea90) {
            ctx->pc = 0x4DEAC0u;
            goto label_4deac0;
        }
    }
    ctx->pc = 0x4DEA98u;
label_4dea98:
    // 0x4dea98: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4dea98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4dea9c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4dea9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4deaa0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4deaa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4deaa4: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x4deaa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4deaa8: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x4deaa8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4deaac: 0xc137d3a  jal         func_4DF4E8
    ctx->pc = 0x4DEAACu;
    SET_GPR_U32(ctx, 31, 0x4DEAB4u);
    ctx->pc = 0x4DEAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DEAACu;
    // 0x4deab0: 0xafb300a8  sw          $s3, 0xA8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DF4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DF4E8u, 0x4DEAACu, 0x4DEAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DEAB4u;
label_4deab4:
    // 0x4deab4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4deab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4deab8: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x4deab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
label_4deabc:
    // 0x4deabc: 0xc6c101b0  lwc1        $f1, 0x1B0($s6)
    ctx->pc = 0x4deabcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4deac0:
    // 0x4deac0: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x4deac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4deac4: 0x8e8401d0  lw          $a0, 0x1D0($s4)
    ctx->pc = 0x4deac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    // 0x4deac8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4deac8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4deacc: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x4DEACCu;
    SET_GPR_U32(ctx, 31, 0x4DEAD4u);
    ctx->pc = 0x4DEAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DEACCu;
    // 0x4dead0: 0x46000505  abs.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ABS_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x4DEACCu, 0x4DEAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DEAD4u;
label_4dead4:
    // 0x4dead4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4dead4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dead8: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x4dead8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4deadc: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x4deadcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4deae0: 0x0  nop
    ctx->pc = 0x4deae0u;
    // NOP
    // 0x4deae4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4DEAE4u;
    {
        const bool branch_taken_0x4deae4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4deae4) {
            ctx->pc = 0x4DEAE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DEAE4u;
            // 0x4deae8: 0x46000d06  mov.s       $f20, $f1 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DEAECu;
            goto label_4deaec;
        }
    }
    ctx->pc = 0x4DEAECu;
label_4deaec:
    // 0x4deaec: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x4deaecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x4deaf0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4deaf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4deaf4: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x4deaf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4deaf8: 0x8fa700bc  lw          $a3, 0xBC($sp)
    ctx->pc = 0x4deaf8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x4deafc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4deafcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4deb00: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x4deb00u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4deb04: 0xc137da2  jal         func_4DF688
    ctx->pc = 0x4DEB04u;
    SET_GPR_U32(ctx, 31, 0x4DEB0Cu);
    ctx->pc = 0x4DEB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DEB04u;
    // 0x4deb08: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DF688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DF688u, 0x4DEB04u, 0x4DEB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DEB0Cu;
label_4deb0c:
    // 0x4deb0c: 0xc7a200a4  lwc1        $f2, 0xA4($sp)
    ctx->pc = 0x4deb0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4deb10: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4deb10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4deb14: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x4deb14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4deb18: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4deb18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4deb1c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4deb1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4deb20: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4deb20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4deb24: 0x4602a500  add.s       $f20, $f20, $f2
    ctx->pc = 0x4deb24u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[2]);
    // 0x4deb28: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4deb28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4deb2c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4deb2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4deb30: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x4deb30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4deb34: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DEB34u;
    SET_GPR_U32(ctx, 31, 0x4DEB3Cu);
    ctx->pc = 0x4DEB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DEB34u;
    // 0x4deb38: 0x8e8401d0  lw          $a0, 0x1D0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DEB34u, 0x4DEB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DEB3Cu;
label_4deb3c:
    // 0x4deb3c: 0xc6c201b4  lwc1        $f2, 0x1B4($s6)
    ctx->pc = 0x4deb3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4deb40: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4deb40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4deb44: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4deb44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4deb48: 0x0  nop
    ctx->pc = 0x4deb48u;
    // NOP
    // 0x4deb4c: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x4DEB4Cu;
    {
        const bool branch_taken_0x4deb4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DEB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEB4Cu;
        // 0x4deb50: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4deb4c) {
            ctx->pc = 0x4DEBA4u;
            goto label_4deba4;
        }
    }
    ctx->pc = 0x4DEB54u;
    // 0x4deb54: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x4deb54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x4deb58: 0x34425554  ori         $v0, $v0, 0x5554
    ctx->pc = 0x4deb58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21844);
    // 0x4deb5c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4deb5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4deb60: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4DEB60u;
    {
        const bool branch_taken_0x4deb60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DEB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEB60u;
        // 0x4deb64: 0xc7a10044  lwc1        $f1, 0x44($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4deb60) {
            ctx->pc = 0x4DEBA4u;
            goto label_4deba4;
        }
    }
    ctx->pc = 0x4DEB68u;
    // 0x4deb68: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4deb68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4deb6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4deb6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4deb70: 0x0  nop
    ctx->pc = 0x4deb70u;
    // NOP
    // 0x4deb74: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x4deb74u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4deb78: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4deb78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4deb7c: 0x0  nop
    ctx->pc = 0x4deb7cu;
    // NOP
    // 0x4deb80: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4DEB80u;
    {
        const bool branch_taken_0x4deb80 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DEB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEB80u;
        // 0x4deb84: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4deb80) {
            ctx->pc = 0x4DEBA4u;
            goto label_4deba4;
        }
    }
    ctx->pc = 0x4DEB88u;
    // 0x4deb88: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4deb88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4deb8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4deb8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4deb90: 0x0  nop
    ctx->pc = 0x4deb90u;
    // NOP
    // 0x4deb94: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x4deb94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4deb98: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x4deb98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4deb9c: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4deb9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4deba0: 0xc6c201b4  lwc1        $f2, 0x1B4($s6)
    ctx->pc = 0x4deba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4deba4:
    // 0x4deba4: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DEBA4u;
    {
        const bool branch_taken_0x4deba4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DEBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEBA4u;
        // 0x4deba8: 0x46020041  sub.s       $f1, $f0, $f2 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4deba4) {
            ctx->pc = 0x4DEBBCu;
            goto label_4debbc;
        }
    }
    ctx->pc = 0x4DEBACu;
    // 0x4debac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4debacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4debb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4debb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4debb4: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x4DEBB4u;
    {
        const bool branch_taken_0x4debb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DEBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEBB4u;
        // 0x4debb8: 0xe6a0000c  swc1        $f0, 0xC($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4debb4) {
            ctx->pc = 0x4DED08u;
            goto label_4ded08;
        }
    }
    ctx->pc = 0x4DEBBCu;
label_4debbc:
    // 0x4debbc: 0x3c02002e  lui         $v0, 0x2E
    ctx->pc = 0x4debbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)46 << 16));
    // 0x4debc0: 0x344238e2  ori         $v0, $v0, 0x38E2
    ctx->pc = 0x4debc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14562);
    // 0x4debc4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4debc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4debc8: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x4DEBC8u;
    {
        const bool branch_taken_0x4debc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4debc8) {
            ctx->pc = 0x4DECBCu;
            goto label_4decbc;
        }
    }
    ctx->pc = 0x4DEBD0u;
    // 0x4debd0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4debd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4debd4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4debd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4debd8: 0x0  nop
    ctx->pc = 0x4debd8u;
    // NOP
    // 0x4debdc: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x4debdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4debe0: 0x0  nop
    ctx->pc = 0x4debe0u;
    // NOP
    // 0x4debe4: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x4DEBE4u;
    {
        const bool branch_taken_0x4debe4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4debe4) {
            ctx->pc = 0x4DEC1Cu;
            goto label_4dec1c;
        }
    }
    ctx->pc = 0x4DEBECu;
    // 0x4debec: 0xc68001b4  lwc1        $f0, 0x1B4($s4)
    ctx->pc = 0x4debecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4debf0: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x4debf0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x4debf4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4debf4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4debf8: 0x0  nop
    ctx->pc = 0x4debf8u;
    // NOP
    // 0x4debfc: 0x4500003d  bc1f        . + 4 + (0x3D << 2)
    ctx->pc = 0x4DEBFCu;
    {
        const bool branch_taken_0x4debfc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4debfc) {
            ctx->pc = 0x4DECF4u;
            goto label_4decf4;
        }
    }
    ctx->pc = 0x4DEC04u;
    // 0x4dec04: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4dec04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4dec08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dec08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dec0c: 0x0  nop
    ctx->pc = 0x4dec0cu;
    // NOP
    // 0x4dec10: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4dec10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dec14: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x4DEC14u;
    {
        const bool branch_taken_0x4dec14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dec14) {
            ctx->pc = 0x4DECE4u;
            goto label_4dece4;
        }
    }
    ctx->pc = 0x4DEC1Cu;
label_4dec1c:
    // 0x4dec1c: 0x3c01c040  lui         $at, 0xC040
    ctx->pc = 0x4dec1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49216 << 16));
    // 0x4dec20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dec20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dec24: 0x0  nop
    ctx->pc = 0x4dec24u;
    // NOP
    // 0x4dec28: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4dec28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dec2c: 0x0  nop
    ctx->pc = 0x4dec2cu;
    // NOP
    // 0x4dec30: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x4DEC30u;
    {
        const bool branch_taken_0x4dec30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dec30) {
            ctx->pc = 0x4DECA8u;
            goto label_4deca8;
        }
    }
    ctx->pc = 0x4DEC38u;
    // 0x4dec38: 0xc68001d8  lwc1        $f0, 0x1D8($s4)
    ctx->pc = 0x4dec38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dec3c: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x4dec3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x4dec40: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4dec40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4dec44: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dec44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dec48: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4dec48u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4dec4c: 0xc68201dc  lwc1        $f2, 0x1DC($s4)
    ctx->pc = 0x4dec4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4dec50: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4dec50u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x4dec54: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4dec54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4dec58: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4dec58u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dec5c: 0x0  nop
    ctx->pc = 0x4dec5cu;
    // NOP
    // 0x4dec60: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x4DEC60u;
    {
        const bool branch_taken_0x4dec60 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DEC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEC60u;
        // 0x4dec64: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dec60) {
            ctx->pc = 0x4DEC94u;
            goto label_4dec94;
        }
    }
    ctx->pc = 0x4DEC68u;
    // 0x4dec68: 0x3c013d35  lui         $at, 0x3D35
    ctx->pc = 0x4dec68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15669 << 16));
    // 0x4dec6c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4dec6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4dec70: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dec70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dec74: 0x0  nop
    ctx->pc = 0x4dec74u;
    // NOP
    // 0x4dec78: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4dec78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4dec7c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4dec7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dec80: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x4dec80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x4dec84: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4dec84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4dec88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dec88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dec8c: 0x4503001e  bc1tl       . + 4 + (0x1E << 2)
    ctx->pc = 0x4DEC8Cu;
    {
        const bool branch_taken_0x4dec8c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dec8c) {
            ctx->pc = 0x4DEC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DEC8Cu;
            // 0x4dec90: 0xe6a0000c  swc1        $f0, 0xC($s5) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DED08u;
            goto label_4ded08;
        }
    }
    ctx->pc = 0x4DEC94u;
label_4dec94:
    // 0x4dec94: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x4dec94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x4dec98: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4dec98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4dec9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dec9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4deca0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4DECA0u;
    {
        const bool branch_taken_0x4deca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DECA0u;
        // 0x4deca4: 0xe6a0000c  swc1        $f0, 0xC($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4deca0) {
            ctx->pc = 0x4DED08u;
            goto label_4ded08;
        }
    }
    ctx->pc = 0x4DECA8u;
label_4deca8:
    // 0x4deca8: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x4deca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x4decac: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4decacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4decb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4decb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4decb4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4DECB4u;
    {
        const bool branch_taken_0x4decb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DECB4u;
        // 0x4decb8: 0xe6a0000c  swc1        $f0, 0xC($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4decb4) {
            ctx->pc = 0x4DED08u;
            goto label_4ded08;
        }
    }
    ctx->pc = 0x4DECBCu;
label_4decbc:
    // 0x4decbc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4decbcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4decc0: 0x0  nop
    ctx->pc = 0x4decc0u;
    // NOP
    // 0x4decc4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4decc4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4decc8: 0x0  nop
    ctx->pc = 0x4decc8u;
    // NOP
    // 0x4deccc: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x4DECCCu;
    {
        const bool branch_taken_0x4deccc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4deccc) {
            ctx->pc = 0x4DECF4u;
            goto label_4decf4;
        }
    }
    ctx->pc = 0x4DECD4u;
    // 0x4decd4: 0x3c01c040  lui         $at, 0xC040
    ctx->pc = 0x4decd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49216 << 16));
    // 0x4decd8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4decd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4decdc: 0x0  nop
    ctx->pc = 0x4decdcu;
    // NOP
    // 0x4dece0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4dece0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4dece4:
    // 0x4dece4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dece4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dece8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4dece8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4decec: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4DECECu;
    {
        const bool branch_taken_0x4decec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4decec) {
            ctx->pc = 0x4DECF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DECECu;
            // 0x4decf0: 0xe6a0000c  swc1        $f0, 0xC($s5) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DED08u;
            goto label_4ded08;
        }
    }
    ctx->pc = 0x4DECF4u;
label_4decf4:
    // 0x4decf4: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4decf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4decf8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4decf8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4decfc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4decfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ded00: 0x0  nop
    ctx->pc = 0x4ded00u;
    // NOP
    // 0x4ded04: 0xe6a0000c  swc1        $f0, 0xC($s5)
    ctx->pc = 0x4ded04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
label_4ded08:
    // 0x4ded08: 0xc6c101b4  lwc1        $f1, 0x1B4($s6)
    ctx->pc = 0x4ded08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ded0c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4ded0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4ded10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ded10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ded14: 0x0  nop
    ctx->pc = 0x4ded14u;
    // NOP
    // 0x4ded18: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4ded18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ded1c: 0x0  nop
    ctx->pc = 0x4ded1cu;
    // NOP
    // 0x4ded20: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x4DED20u;
    {
        const bool branch_taken_0x4ded20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DED20u;
        // 0x4ded24: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ded20) {
            ctx->pc = 0x4DED78u;
            goto label_4ded78;
        }
    }
    ctx->pc = 0x4DED28u;
    // 0x4ded28: 0xc6c101b0  lwc1        $f1, 0x1B0($s6)
    ctx->pc = 0x4ded28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ded2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ded2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ded30: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ded30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ded34: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4ded34u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4ded38: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4ded38u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4ded3c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4ded3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ded40: 0x0  nop
    ctx->pc = 0x4ded40u;
    // NOP
    // 0x4ded44: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x4DED44u;
    {
        const bool branch_taken_0x4ded44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ded44) {
            ctx->pc = 0x4DED48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DED44u;
            // 0x4ded48: 0xc6a0000c  lwc1        $f0, 0xC($s5) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DED54u;
            goto label_4ded54;
        }
    }
    ctx->pc = 0x4DED4Cu;
    // 0x4ded4c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x4DED4Cu;
    {
        const bool branch_taken_0x4ded4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DED4Cu;
        // 0x4ded50: 0xe6a2000c  swc1        $f2, 0xC($s5) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ded4c) {
            ctx->pc = 0x4DEDC0u;
            goto label_4dedc0;
        }
    }
    ctx->pc = 0x4DED54u;
label_4ded54:
    // 0x4ded54: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x4ded54u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ded58: 0x0  nop
    ctx->pc = 0x4ded58u;
    // NOP
    // 0x4ded5c: 0x45010019  bc1t        . + 4 + (0x19 << 2)
    ctx->pc = 0x4DED5Cu;
    {
        const bool branch_taken_0x4ded5c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DED5Cu;
        // 0x4ded60: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ded5c) {
            ctx->pc = 0x4DEDC4u;
            goto label_4dedc4;
        }
    }
    ctx->pc = 0x4DED64u;
    // 0x4ded64: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4ded64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4ded68: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4ded68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4ded6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ded6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ded70: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4DED70u;
    {
        const bool branch_taken_0x4ded70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DED70u;
        // 0x4ded74: 0xe6a0000c  swc1        $f0, 0xC($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ded70) {
            ctx->pc = 0x4DEDC0u;
            goto label_4dedc0;
        }
    }
    ctx->pc = 0x4DED78u;
label_4ded78:
    // 0x4ded78: 0xc6a0000c  lwc1        $f0, 0xC($s5)
    ctx->pc = 0x4ded78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ded7c: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4ded7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4ded80: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4ded80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4ded84: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4ded84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4ded88: 0x0  nop
    ctx->pc = 0x4ded88u;
    // NOP
    // 0x4ded8c: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x4ded8cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ded90: 0x0  nop
    ctx->pc = 0x4ded90u;
    // NOP
    // 0x4ded94: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4DED94u;
    {
        const bool branch_taken_0x4ded94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DED94u;
        // 0x4ded98: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ded94) {
            ctx->pc = 0x4DEDC0u;
            goto label_4dedc0;
        }
    }
    ctx->pc = 0x4DED9Cu;
    // 0x4ded9c: 0xc6c101b0  lwc1        $f1, 0x1B0($s6)
    ctx->pc = 0x4ded9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4deda0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4deda0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4deda4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4deda4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4deda8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4deda8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4dedac: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4dedacu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4dedb0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4dedb0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dedb4: 0x0  nop
    ctx->pc = 0x4dedb4u;
    // NOP
    // 0x4dedb8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4DEDB8u;
    {
        const bool branch_taken_0x4dedb8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4dedb8) {
            ctx->pc = 0x4DEDBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DEDB8u;
            // 0x4dedbc: 0xe6a3000c  swc1        $f3, 0xC($s5) (Delay Slot)
            { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DEDC0u;
            goto label_4dedc0;
        }
    }
    ctx->pc = 0x4DEDC0u;
label_4dedc0:
    // 0x4dedc0: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x4dedc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_4dedc4:
    // 0x4dedc4: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4DEDC4u;
    {
        const bool branch_taken_0x4dedc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DEDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEDC4u;
        // 0x4dedc8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dedc4) {
            ctx->pc = 0x4DEDF8u;
            goto label_4dedf8;
        }
    }
    ctx->pc = 0x4DEDCCu;
    // 0x4dedcc: 0xc137468  jal         func_4DD1A0
    ctx->pc = 0x4DEDCCu;
    SET_GPR_U32(ctx, 31, 0x4DEDD4u);
    ctx->pc = 0x4DEDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DEDCCu;
    // 0x4dedd0: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DD1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DD1A0u, 0x4DEDCCu, 0x4DEDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DEDD4u;
label_4dedd4:
    // 0x4dedd4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4DEDD4u;
    {
        const bool branch_taken_0x4dedd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dedd4) {
            ctx->pc = 0x4DEDF8u;
            goto label_4dedf8;
        }
    }
    ctx->pc = 0x4DEDDCu;
    // 0x4deddc: 0xc6a0000c  lwc1        $f0, 0xC($s5)
    ctx->pc = 0x4deddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dede0: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x4dede0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x4dede4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4dede4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4dede8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dede8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dedec: 0x0  nop
    ctx->pc = 0x4dedecu;
    // NOP
    // 0x4dedf0: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x4dedf0u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x4dedf4: 0xe6a0000c  swc1        $f0, 0xC($s5)
    ctx->pc = 0x4dedf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 12), bits); }
label_4dedf8:
    // 0x4dedf8: 0xc183808  jal         func_60E020
    ctx->pc = 0x4DEDF8u;
    SET_GPR_U32(ctx, 31, 0x4DEE00u);
    ctx->pc = 0x60E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E020u, 0x4DEDF8u, 0x4DEE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DEE00u;
label_4dee00:
    // 0x4dee00: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4dee00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4dee04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4dee04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4dee08: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DEE08u;
    {
        const bool branch_taken_0x4dee08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DEE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEE08u;
        // 0x4dee0c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dee08) {
            ctx->pc = 0x4DEE20u;
            goto label_4dee20;
        }
    }
    ctx->pc = 0x4DEE10u;
    // 0x4dee10: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4DEE10u;
    {
        const bool branch_taken_0x4dee10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4DEE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEE10u;
        // 0x4dee14: 0x8fa400b0  lw          $a0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dee10) {
            ctx->pc = 0x4DEE34u;
            goto label_4dee34;
        }
    }
    ctx->pc = 0x4DEE18u;
    // 0x4dee18: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4DEE18u;
    {
        const bool branch_taken_0x4dee18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4dee18) {
            ctx->pc = 0x4DEE50u;
            goto label_4dee50;
        }
    }
    ctx->pc = 0x4DEE20u;
label_4dee20:
    // 0x4dee20: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4dee20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dee24: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4dee24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4dee28: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dee28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dee2c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4DEE2Cu;
    {
        const bool branch_taken_0x4dee2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DEE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEE2Cu;
        // 0x4dee30: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dee2c) {
            ctx->pc = 0x4DEE48u;
            goto label_4dee48;
        }
    }
    ctx->pc = 0x4DEE34u;
label_4dee34:
    // 0x4dee34: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4dee34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4dee38: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4dee38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4dee3c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4dee3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4dee40: 0x0  nop
    ctx->pc = 0x4dee40u;
    // NOP
    // 0x4dee44: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4dee44u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_4dee48:
    // 0x4dee48: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x4dee48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4dee4c: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x4dee4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_4dee50:
    // 0x4dee50: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4DEE50u;
    {
        const bool branch_taken_0x4dee50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DEE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEE50u;
        // 0x4dee54: 0x8fa500a8  lw          $a1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dee50) {
            ctx->pc = 0x4DEEA8u;
            goto label_4deea8;
        }
    }
    ctx->pc = 0x4DEE58u;
    // 0x4dee58: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4dee58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4dee5c: 0xc4a101b0  lwc1        $f1, 0x1B0($a1)
    ctx->pc = 0x4dee5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4dee60: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4dee60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4dee64: 0x0  nop
    ctx->pc = 0x4dee64u;
    // NOP
    // 0x4dee68: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4DEE68u;
    {
        const bool branch_taken_0x4dee68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DEE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEE68u;
        // 0x4dee6c: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dee68) {
            ctx->pc = 0x4DEE74u;
            goto label_4dee74;
        }
    }
    ctx->pc = 0x4DEE70u;
    // 0x4dee70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4dee70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4dee74:
    // 0x4dee74: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x4dee74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x4dee78: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4DEE78u;
    SET_GPR_U32(ctx, 31, 0x4DEE80u);
    ctx->pc = 0x4DEE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DEE78u;
    // 0x4dee7c: 0x8c4401d0  lw          $a0, 0x1D0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4DEE78u, 0x4DEE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DEE80u;
label_4dee80:
    // 0x4dee80: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x4dee80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x4dee84: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x4dee84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4dee88: 0x346371c7  ori         $v1, $v1, 0x71C7
    ctx->pc = 0x4dee88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29127);
    // 0x4dee8c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4dee8cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4dee90: 0x3200b  movn        $a0, $zero, $v1
    ctx->pc = 0x4dee90u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x4dee94: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4DEE94u;
    {
        const bool branch_taken_0x4dee94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DEE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEE94u;
        // 0x4dee98: 0x8fa500b4  lw          $a1, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4dee94) {
            ctx->pc = 0x4DEEACu;
            goto label_4deeac;
        }
    }
    ctx->pc = 0x4DEE9Cu;
    // 0x4dee9c: 0x92a2001b  lbu         $v0, 0x1B($s5)
    ctx->pc = 0x4dee9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 27)));
    // 0x4deea0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4DEEA0u;
    {
        const bool branch_taken_0x4deea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4DEEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEEA0u;
        // 0x4deea4: 0x8fa500a8  lw          $a1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4deea0) {
            ctx->pc = 0x4DEEB4u;
            goto label_4deeb4;
        }
    }
    ctx->pc = 0x4DEEA8u;
label_4deea8:
    // 0x4deea8: 0x8fa500b4  lw          $a1, 0xB4($sp)
    ctx->pc = 0x4deea8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_4deeac:
    // 0x4deeac: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x4DEEACu;
    {
        const bool branch_taken_0x4deeac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DEEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEEACu;
        // 0x4deeb0: 0x8fa500a8  lw          $a1, 0xA8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4deeac) {
            ctx->pc = 0x4DEF10u;
            goto label_4def10;
        }
    }
    ctx->pc = 0x4DEEB4u;
label_4deeb4:
    // 0x4deeb4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4deeb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4deeb8: 0xc137488  jal         func_4DD220
    ctx->pc = 0x4DEEB8u;
    SET_GPR_U32(ctx, 31, 0x4DEEC0u);
    ctx->pc = 0x4DEEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DEEB8u;
    // 0x4deebc: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4DD220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4DD220u, 0x4DEEB8u, 0x4DEEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DEEC0u;
label_4deec0:
    // 0x4deec0: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x4deec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x4deec4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4deec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4deec8: 0xa2a30019  sb          $v1, 0x19($s5)
    ctx->pc = 0x4deec8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 25), (uint8_t)GPR_U32(ctx, 3));
    // 0x4deecc: 0xaea20008  sw          $v0, 0x8($s5)
    ctx->pc = 0x4deeccu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 2));
    // 0x4deed0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4deed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4deed4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4deed4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4deed8: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x4deed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x4deedc: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x4deedcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4deee0: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x4deee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4deee4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4deee4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4deee8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4deee8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4deeec: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4deeecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4deef0: 0x0  nop
    ctx->pc = 0x4deef0u;
    // NOP
    // 0x4deef4: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x4DEEF4u;
    {
        const bool branch_taken_0x4deef4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4deef4) {
            ctx->pc = 0x4DEEF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DEEF4u;
            // 0x4deef8: 0xa2a3001a  sb          $v1, 0x1A($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 26), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DEF1Cu;
            goto label_4def1c;
        }
    }
    ctx->pc = 0x4DEEFCu;
    // 0x4deefc: 0x92a2001a  lbu         $v0, 0x1A($s5)
    ctx->pc = 0x4deefcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 26)));
    // 0x4def00: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4DEF00u;
    {
        const bool branch_taken_0x4def00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4def00) {
            ctx->pc = 0x4DEF04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DEF00u;
            // 0x4def04: 0xa2a0001a  sb          $zero, 0x1A($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 26), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DEF1Cu;
            goto label_4def1c;
        }
    }
    ctx->pc = 0x4DEF08u;
    // 0x4def08: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4DEF08u;
    {
        const bool branch_taken_0x4def08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DEF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEF08u;
        // 0x4def0c: 0xa2a3001a  sb          $v1, 0x1A($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 26), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4def08) {
            ctx->pc = 0x4DEF1Cu;
            goto label_4def1c;
        }
    }
    ctx->pc = 0x4DEF10u;
label_4def10:
    // 0x4def10: 0xa2a00019  sb          $zero, 0x19($s5)
    ctx->pc = 0x4def10u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 25), (uint8_t)GPR_U32(ctx, 0));
    // 0x4def14: 0xa2a0001a  sb          $zero, 0x1A($s5)
    ctx->pc = 0x4def14u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x4def18: 0xaea00008  sw          $zero, 0x8($s5)
    ctx->pc = 0x4def18u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 0));
label_4def1c:
    // 0x4def1c: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x4def1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4def20: 0x3c01c1c5  lui         $at, 0xC1C5
    ctx->pc = 0x4def20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49605 << 16));
    // 0x4def24: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4def24u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4def28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4def28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4def2c: 0x0  nop
    ctx->pc = 0x4def2cu;
    // NOP
    // 0x4def30: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4def30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4def34: 0x0  nop
    ctx->pc = 0x4def34u;
    // NOP
    // 0x4def38: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4DEF38u;
    {
        const bool branch_taken_0x4def38 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4def38) {
            ctx->pc = 0x4DEF3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4DEF38u;
            // 0x4def3c: 0xc7a10024  lwc1        $f1, 0x24($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4DEF58u;
            goto label_4def58;
        }
    }
    ctx->pc = 0x4DEF40u;
    // 0x4def40: 0x3c0141c5  lui         $at, 0x41C5
    ctx->pc = 0x4def40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16837 << 16));
    // 0x4def44: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4def44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4def48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4def48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4def4c: 0x0  nop
    ctx->pc = 0x4def4cu;
    // NOP
    // 0x4def50: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x4def50u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x4def54: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x4def54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4def58:
    // 0x4def58: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x4def58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x4def5c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4def5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4def60: 0x0  nop
    ctx->pc = 0x4def60u;
    // NOP
    // 0x4def64: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4def64u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4def68: 0x0  nop
    ctx->pc = 0x4def68u;
    // NOP
    // 0x4def6c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4DEF6Cu;
    {
        const bool branch_taken_0x4def6c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DEF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEF6Cu;
        // 0x4def70: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4def6c) {
            ctx->pc = 0x4DEF84u;
            goto label_4def84;
        }
    }
    ctx->pc = 0x4DEF74u;
    // 0x4def74: 0x3c01425e  lui         $at, 0x425E
    ctx->pc = 0x4def74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16990 << 16));
    // 0x4def78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4def78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4def7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4DEF7Cu;
    {
        const bool branch_taken_0x4def7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DEF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEF7Cu;
        // 0x4def80: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4def7c) {
            ctx->pc = 0x4DEF88u;
            goto label_4def88;
        }
    }
    ctx->pc = 0x4DEF84u;
label_4def84:
    // 0x4def84: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x4def84u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_4def88:
    // 0x4def88: 0x8fa600b8  lw          $a2, 0xB8($sp)
    ctx->pc = 0x4def88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x4def8c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4def8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4def90: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x4def90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4def94: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4DEF94u;
    SET_GPR_U32(ctx, 31, 0x4DEF9Cu);
    ctx->pc = 0x4DEF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DEF94u;
    // 0x4def98: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4DEF94u, 0x4DEF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DEF9Cu;
label_4def9c:
    // 0x4def9c: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x4def9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4defa0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4DEFA0u;
    SET_GPR_U32(ctx, 31, 0x4DEFA8u);
    ctx->pc = 0x4DEFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DEFA0u;
    // 0x4defa4: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4DEFA0u, 0x4DEFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DEFA8u;
label_4defa8:
    // 0x4defa8: 0xaea20004  sw          $v0, 0x4($s5)
    ctx->pc = 0x4defa8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
    // 0x4defac: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4DEFACu;
    SET_GPR_U32(ctx, 31, 0x4DEFB4u);
    ctx->pc = 0x4DEFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4DEFACu;
    // 0x4defb0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4DEFACu, 0x4DEFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4DEFB4u;
label_4defb4:
    // 0x4defb4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4defb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4defb8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4defb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4defbc: 0x0  nop
    ctx->pc = 0x4defbcu;
    // NOP
    // 0x4defc0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4defc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4defc4: 0x0  nop
    ctx->pc = 0x4defc4u;
    // NOP
    // 0x4defc8: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x4DEFC8u;
    {
        const bool branch_taken_0x4defc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DEFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEFC8u;
        // 0x4defcc: 0x7bb00150  lq          $s0, 0x150($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4defc8) {
            ctx->pc = 0x4DF028u;
            goto label_4df028;
        }
    }
    ctx->pc = 0x4DEFD0u;
    // 0x4defd0: 0x92a20019  lbu         $v0, 0x19($s5)
    ctx->pc = 0x4defd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 25)));
    // 0x4defd4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4DEFD4u;
    {
        const bool branch_taken_0x4defd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4DEFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DEFD4u;
        // 0x4defd8: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4defd4) {
            ctx->pc = 0x4DF014u;
            goto label_4df014;
        }
    }
    ctx->pc = 0x4DEFDCu;
    // 0x4defdc: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4defdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4defe0: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4defe0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4defe4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4defe4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4defe8: 0x8ea20008  lw          $v0, 0x8($s5)
    ctx->pc = 0x4defe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x4defec: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4defecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4deff0: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4deff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4deff4: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4deff4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4deff8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4deff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4deffc: 0xc44001cc  lwc1        $f0, 0x1CC($v0)
    ctx->pc = 0x4deffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4df000: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4df000u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4df004: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4df004u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4df008: 0x0  nop
    ctx->pc = 0x4df008u;
    // NOP
    // 0x4df00c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4DF00Cu;
    {
        const bool branch_taken_0x4df00c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4DF010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF00Cu;
        // 0x4df010: 0x7bb10140  lq          $s1, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4df00c) {
            ctx->pc = 0x4DF02Cu;
            goto label_4df02c;
        }
    }
    ctx->pc = 0x4DF014u;
label_4df014:
    // 0x4df014: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x4df014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x4df018: 0xa2a0001a  sb          $zero, 0x1A($s5)
    ctx->pc = 0x4df018u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 26), (uint8_t)GPR_U32(ctx, 0));
    // 0x4df01c: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x4df01cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x4df020: 0xaea0000c  sw          $zero, 0xC($s5)
    ctx->pc = 0x4df020u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 0));
    // 0x4df024: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x4df024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_4df028:
    // 0x4df028: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x4df028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_4df02c:
    // 0x4df02c: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x4df02cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x4df030: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x4df030u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x4df034: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x4df034u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x4df038: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x4df038u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4df03c: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x4df03cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4df040: 0x7bb700e0  lq          $s7, 0xE0($sp)
    ctx->pc = 0x4df040u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4df044: 0x7bbe00d0  lq          $fp, 0xD0($sp)
    ctx->pc = 0x4df044u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4df048: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x4df048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4df04c: 0xc7ba0190  lwc1        $f26, 0x190($sp)
    ctx->pc = 0x4df04cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 400)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x4df050: 0xc7b90188  lwc1        $f25, 0x188($sp)
    ctx->pc = 0x4df050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 392)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x4df054: 0xc7b80180  lwc1        $f24, 0x180($sp)
    ctx->pc = 0x4df054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x4df058: 0xc7b70178  lwc1        $f23, 0x178($sp)
    ctx->pc = 0x4df058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x4df05c: 0xc7b60170  lwc1        $f22, 0x170($sp)
    ctx->pc = 0x4df05cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 368)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4df060: 0xc7b50168  lwc1        $f21, 0x168($sp)
    ctx->pc = 0x4df060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 360)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4df064: 0xc7b40160  lwc1        $f20, 0x160($sp)
    ctx->pc = 0x4df064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4df068: 0x3e00008  jr          $ra
    ctx->pc = 0x4DF068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4DF06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4DF068u;
        // 0x4df06c: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4DF068u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4DF070u;
}
