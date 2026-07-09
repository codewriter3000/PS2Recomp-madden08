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

// Function: FUN_0052a358
// Address: 0x52a358 - 0x52a530
void FUN_0052a358_0x52a358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052a358_0x52a358");
#endif

    switch (ctx->pc) {
        case 0x52a384u: goto label_52a384;
        case 0x52a3e4u: goto label_52a3e4;
        case 0x52a41cu: goto label_52a41c;
        case 0x52a42cu: goto label_52a42c;
        case 0x52a494u: goto label_52a494;
        case 0x52a4a0u: goto label_52a4a0;
        case 0x52a4acu: goto label_52a4ac;
        case 0x52a4c0u: goto label_52a4c0;
        case 0x52a4d4u: goto label_52a4d4;
        case 0x52a4e8u: goto label_52a4e8;
        case 0x52a4f4u: goto label_52a4f4;
        case 0x52a508u: goto label_52a508;
        default: break;
    }

    ctx->pc = 0x52a358u;

    // 0x52a358: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x52a358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x52a35c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x52a35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x52a360: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x52a360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x52a364: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x52a364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x52a368: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x52a368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x52a36c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x52a36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x52a370: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x52a370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x52a374: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x52a374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x52a378: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x52a378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x52a37c: 0xc14a752  jal         func_529D48
    ctx->pc = 0x52A37Cu;
    SET_GPR_U32(ctx, 31, 0x52A384u);
    ctx->pc = 0x52A380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A37Cu;
    // 0x52a380: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529D48u, 0x52A37Cu, 0x52A384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A384u;
label_52a384:
    // 0x52a384: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x52a384u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a388: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x52a388u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x52a38c: 0x26950004  addiu       $s5, $s4, 0x4
    ctx->pc = 0x52a38cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x52a390: 0x2696004c  addiu       $s6, $s4, 0x4C
    ctx->pc = 0x52a390u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 76));
    // 0x52a394: 0xc6600034  lwc1        $f0, 0x34($s3)
    ctx->pc = 0x52a394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52a398: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x52a398u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x52a39c: 0xe681012c  swc1        $f1, 0x12C($s4)
    ctx->pc = 0x52a39cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 300), bits); }
    // 0x52a3a0: 0x8e620054  lw          $v0, 0x54($s3)
    ctx->pc = 0x52a3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
    // 0x52a3a4: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x52a3a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52a3a8: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x52a3a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52a3ac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x52a3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x52a3b0: 0xc6620008  lwc1        $f2, 0x8($s3)
    ctx->pc = 0x52a3b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52a3b4: 0xc663000c  lwc1        $f3, 0xC($s3)
    ctx->pc = 0x52a3b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x52a3b8: 0xc6640010  lwc1        $f4, 0x10($s3)
    ctx->pc = 0x52a3b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x52a3bc: 0xc6650014  lwc1        $f5, 0x14($s3)
    ctx->pc = 0x52a3bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x52a3c0: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x52a3c0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x52a3c4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x52a3c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x52a3c8: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x52a3c8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x52a3cc: 0xe7a30010  swc1        $f3, 0x10($sp)
    ctx->pc = 0x52a3ccu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x52a3d0: 0xe7a40014  swc1        $f4, 0x14($sp)
    ctx->pc = 0x52a3d0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x52a3d4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x52A3D4u;
    {
        const bool branch_taken_0x52a3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A3D4u;
        // 0x52a3d8: 0xe7a50018  swc1        $f5, 0x18($sp) (Delay Slot)
        { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a3d4) {
            ctx->pc = 0x52A42Cu;
            goto label_52a42c;
        }
    }
    ctx->pc = 0x52A3DCu;
    // 0x52a3dc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x52A3DCu;
    SET_GPR_U32(ctx, 31, 0x52A3E4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x52A3DCu, 0x52A3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A3E4u;
label_52a3e4:
    // 0x52a3e4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x52a3e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x52a3e8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x52a3e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x52a3ec: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x52a3ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x52a3f0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x52a3f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x52a3f4: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x52a3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x52a3f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x52a3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a3fc: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x52a3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x52a400: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x52a400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a404: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x52a404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x52a408: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x52a408u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x52a40c: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x52a40cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52a410: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x52a410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52a414: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x52A414u;
    SET_GPR_U32(ctx, 31, 0x52A41Cu);
    ctx->pc = 0x52A418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A414u;
    // 0x52a418: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x52A414u, 0x52A41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A41Cu;
label_52a41c:
    // 0x52a41c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x52a41cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x52a420: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x52a420u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a424: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x52A424u;
    SET_GPR_U32(ctx, 31, 0x52A42Cu);
    ctx->pc = 0x52A428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A424u;
    // 0x52a428: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x52A424u, 0x52A42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A42Cu;
label_52a42c:
    // 0x52a42c: 0x8e620058  lw          $v0, 0x58($s3)
    ctx->pc = 0x52a42cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x52a430: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x52a430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a434: 0x2690001c  addiu       $s0, $s4, 0x1C
    ctx->pc = 0x52a434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
    // 0x52a438: 0x26910034  addiu       $s1, $s4, 0x34
    ctx->pc = 0x52a438u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 52));
    // 0x52a43c: 0xaea20080  sw          $v0, 0x80($s5)
    ctx->pc = 0x52a43cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 128), GPR_U32(ctx, 2));
    // 0x52a440: 0x26920058  addiu       $s2, $s4, 0x58
    ctx->pc = 0x52a440u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 88));
    // 0x52a444: 0xc6600018  lwc1        $f0, 0x18($s3)
    ctx->pc = 0x52a444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52a448: 0xe680004c  swc1        $f0, 0x4C($s4)
    ctx->pc = 0x52a448u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 76), bits); }
    // 0x52a44c: 0xc661001c  lwc1        $f1, 0x1C($s3)
    ctx->pc = 0x52a44cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52a450: 0xe6c10004  swc1        $f1, 0x4($s6)
    ctx->pc = 0x52a450u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 4), bits); }
    // 0x52a454: 0xc6600020  lwc1        $f0, 0x20($s3)
    ctx->pc = 0x52a454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52a458: 0xe6c00008  swc1        $f0, 0x8($s6)
    ctx->pc = 0x52a458u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 8), bits); }
    // 0x52a45c: 0x96620048  lhu         $v0, 0x48($s3)
    ctx->pc = 0x52a45cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 72)));
    // 0x52a460: 0xa6a20070  sh          $v0, 0x70($s5)
    ctx->pc = 0x52a460u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 112), (uint16_t)GPR_U32(ctx, 2));
    // 0x52a464: 0x9663004a  lhu         $v1, 0x4A($s3)
    ctx->pc = 0x52a464u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 74)));
    // 0x52a468: 0xa6a30072  sh          $v1, 0x72($s5)
    ctx->pc = 0x52a468u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 114), (uint16_t)GPR_U32(ctx, 3));
    // 0x52a46c: 0x8e62004c  lw          $v0, 0x4C($s3)
    ctx->pc = 0x52a46cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
    // 0x52a470: 0xaea20074  sw          $v0, 0x74($s5)
    ctx->pc = 0x52a470u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 116), GPR_U32(ctx, 2));
    // 0x52a474: 0x8e630050  lw          $v1, 0x50($s3)
    ctx->pc = 0x52a474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x52a478: 0xaea30078  sw          $v1, 0x78($s5)
    ctx->pc = 0x52a478u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 120), GPR_U32(ctx, 3));
    // 0x52a47c: 0xc660002c  lwc1        $f0, 0x2C($s3)
    ctx->pc = 0x52a47cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52a480: 0xe6a0006c  swc1        $f0, 0x6C($s5)
    ctx->pc = 0x52a480u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 108), bits); }
    // 0x52a484: 0x8e620054  lw          $v0, 0x54($s3)
    ctx->pc = 0x52a484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
    // 0x52a488: 0xaea2007c  sw          $v0, 0x7C($s5)
    ctx->pc = 0x52a488u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 124), GPR_U32(ctx, 2));
    // 0x52a48c: 0xc148dca  jal         func_523728
    ctx->pc = 0x52A48Cu;
    SET_GPR_U32(ctx, 31, 0x52A494u);
    ctx->pc = 0x52A490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A48Cu;
    // 0x52a490: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x523728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523728u, 0x52A48Cu, 0x52A494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A494u;
label_52a494:
    // 0x52a494: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x52a494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52a498: 0xc148dca  jal         func_523728
    ctx->pc = 0x52A498u;
    SET_GPR_U32(ctx, 31, 0x52A4A0u);
    ctx->pc = 0x52A49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A498u;
    // 0x52a49c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523728u, 0x52A498u, 0x52A4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A4A0u;
label_52a4a0:
    // 0x52a4a0: 0xc7ac0008  lwc1        $f12, 0x8($sp)
    ctx->pc = 0x52a4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52a4a4: 0xc148dca  jal         func_523728
    ctx->pc = 0x52A4A4u;
    SET_GPR_U32(ctx, 31, 0x52A4ACu);
    ctx->pc = 0x52A4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A4A4u;
    // 0x52a4a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523728u, 0x52A4A4u, 0x52A4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A4ACu;
label_52a4ac:
    // 0x52a4ac: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x52a4acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52a4b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x52a4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a4b4: 0x8e650038  lw          $a1, 0x38($s3)
    ctx->pc = 0x52a4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
    // 0x52a4b8: 0xc148dd4  jal         func_523750
    ctx->pc = 0x52A4B8u;
    SET_GPR_U32(ctx, 31, 0x52A4C0u);
    ctx->pc = 0x52A4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A4B8u;
    // 0x52a4bc: 0xc66d0030  lwc1        $f13, 0x30($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x523750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523750u, 0x52A4B8u, 0x52A4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A4C0u;
label_52a4c0:
    // 0x52a4c0: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x52a4c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52a4c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52a4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a4c8: 0x8e65003c  lw          $a1, 0x3C($s3)
    ctx->pc = 0x52a4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 60)));
    // 0x52a4cc: 0xc148dd4  jal         func_523750
    ctx->pc = 0x52A4CCu;
    SET_GPR_U32(ctx, 31, 0x52A4D4u);
    ctx->pc = 0x52A4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A4CCu;
    // 0x52a4d0: 0xc66d0030  lwc1        $f13, 0x30($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x523750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523750u, 0x52A4CCu, 0x52A4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A4D4u;
label_52a4d4:
    // 0x52a4d4: 0xc7ac0018  lwc1        $f12, 0x18($sp)
    ctx->pc = 0x52a4d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52a4d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52a4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a4dc: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x52a4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x52a4e0: 0xc148dd4  jal         func_523750
    ctx->pc = 0x52A4E0u;
    SET_GPR_U32(ctx, 31, 0x52A4E8u);
    ctx->pc = 0x52A4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A4E0u;
    // 0x52a4e4: 0xc66d0030  lwc1        $f13, 0x30($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x523750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523750u, 0x52A4E0u, 0x52A4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A4E8u;
label_52a4e8:
    // 0x52a4e8: 0xc66c0024  lwc1        $f12, 0x24($s3)
    ctx->pc = 0x52a4e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52a4ec: 0xc148dca  jal         func_523728
    ctx->pc = 0x52A4ECu;
    SET_GPR_U32(ctx, 31, 0x52A4F4u);
    ctx->pc = 0x52A4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A4ECu;
    // 0x52a4f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523728u, 0x52A4ECu, 0x52A4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A4F4u;
label_52a4f4:
    // 0x52a4f4: 0xc66d0030  lwc1        $f13, 0x30($s3)
    ctx->pc = 0x52a4f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x52a4f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52a4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52a4fc: 0xc66c0028  lwc1        $f12, 0x28($s3)
    ctx->pc = 0x52a4fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52a500: 0xc148dd4  jal         func_523750
    ctx->pc = 0x52A500u;
    SET_GPR_U32(ctx, 31, 0x52A508u);
    ctx->pc = 0x52A504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A500u;
    // 0x52a504: 0x8e650044  lw          $a1, 0x44($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523750u, 0x52A500u, 0x52A508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A508u;
label_52a508:
    // 0x52a508: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x52a508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x52a50c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x52a50cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x52a510: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x52a510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x52a514: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x52a514u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x52a518: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x52a518u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x52a51c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x52a51cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x52a520: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x52a520u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x52a524: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x52a524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52a528: 0x3e00008  jr          $ra
    ctx->pc = 0x52A528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52A52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A528u;
        // 0x52a52c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52A528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52A530u;
}
