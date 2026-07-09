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

// Function: sub_004EF248
// Address: 0x4ef248 - 0x4ef538
void sub_004EF248_0x4ef248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004EF248_0x4ef248");
#endif

    switch (ctx->pc) {
        case 0x4ef298u: goto label_4ef298;
        case 0x4ef2b4u: goto label_4ef2b4;
        case 0x4ef2bcu: goto label_4ef2bc;
        case 0x4ef2f4u: goto label_4ef2f4;
        case 0x4ef308u: goto label_4ef308;
        case 0x4ef374u: goto label_4ef374;
        case 0x4ef37cu: goto label_4ef37c;
        case 0x4ef394u: goto label_4ef394;
        case 0x4ef3b8u: goto label_4ef3b8;
        case 0x4ef3c8u: goto label_4ef3c8;
        case 0x4ef404u: goto label_4ef404;
        case 0x4ef42cu: goto label_4ef42c;
        case 0x4ef440u: goto label_4ef440;
        case 0x4ef4c0u: goto label_4ef4c0;
        case 0x4ef4d8u: goto label_4ef4d8;
        case 0x4ef4ecu: goto label_4ef4ec;
        case 0x4ef508u: goto label_4ef508;
        default: break;
    }

    ctx->pc = 0x4ef248u;

    // 0x4ef248: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x4ef248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x4ef24c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4ef24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4ef250: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x4ef250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x4ef254: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ef254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef258: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4ef258u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef25c: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x4ef25cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x4ef260: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x4ef260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x4ef264: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4ef264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ef268: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x4ef268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x4ef26c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4ef26cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef270: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x4ef270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x4ef274: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x4ef274u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4ef278: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x4ef278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x4ef27c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x4ef27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x4ef280: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x4ef280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x4ef284: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x4ef284u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x4ef288: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ef288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ef28c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4ef28cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4ef290: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4EF290u;
    SET_GPR_U32(ctx, 31, 0x4EF298u);
    ctx->pc = 0x4EF294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF290u;
    // 0x4ef294: 0xafa20050  sw          $v0, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4EF290u, 0x4EF298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF298u;
label_4ef298:
    // 0x4ef298: 0x1040009b  beqz        $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x4EF298u;
    {
        const bool branch_taken_0x4ef298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EF29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF298u;
        // 0x4ef29c: 0x265101b0  addiu       $s1, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef298) {
            ctx->pc = 0x4EF508u;
            goto label_4ef508;
        }
    }
    ctx->pc = 0x4EF2A0u;
    // 0x4ef2a0: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x4ef2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ef2a4: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4ef2a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4ef2a8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ef2a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ef2ac: 0xc1672b8  jal         func_59CAE0
    ctx->pc = 0x4EF2ACu;
    SET_GPR_U32(ctx, 31, 0x4EF2B4u);
    ctx->pc = 0x4EF2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF2ACu;
    // 0x4ef2b0: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CAE0u, 0x4EF2ACu, 0x4EF2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF2B4u;
label_4ef2b4:
    // 0x4ef2b4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4EF2B4u;
    SET_GPR_U32(ctx, 31, 0x4EF2BCu);
    ctx->pc = 0x4EF2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF2B4u;
    // 0x4ef2b8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4EF2B4u, 0x4EF2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF2BCu;
label_4ef2bc:
    // 0x4ef2bc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4ef2bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4ef2c0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x4ef2c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4ef2c4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4ef2c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4ef2c8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4ef2c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4ef2cc: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4ef2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4ef2d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ef2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef2d4: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4ef2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4ef2d8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4ef2d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef2dc: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x4ef2dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4ef2e0: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x4ef2e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4ef2e4: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x4ef2e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ef2e8: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x4ef2e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ef2ec: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4EF2ECu;
    SET_GPR_U32(ctx, 31, 0x4EF2F4u);
    ctx->pc = 0x4EF2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF2ECu;
    // 0x4ef2f0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4EF2ECu, 0x4EF2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF2F4u;
label_4ef2f4:
    // 0x4ef2f4: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x4ef2f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef2f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ef2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef2fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4ef2fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef300: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4EF300u;
    SET_GPR_U32(ctx, 31, 0x4EF308u);
    ctx->pc = 0x4EF304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF300u;
    // 0x4ef304: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4EF300u, 0x4EF308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF308u;
label_4ef308:
    // 0x4ef308: 0xc7808c90  lwc1        $f0, -0x7370($gp)
    ctx->pc = 0x4ef308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937744)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ef30c: 0xc7a10020  lwc1        $f1, 0x20($sp)
    ctx->pc = 0x4ef30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ef310: 0x4600a881  sub.s       $f2, $f21, $f0
    ctx->pc = 0x4ef310u;
    ctx->f[2] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x4ef314: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4ef314u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ef318: 0x0  nop
    ctx->pc = 0x4ef318u;
    // NOP
    // 0x4ef31c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x4EF31Cu;
    {
        const bool branch_taken_0x4ef31c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EF320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF31Cu;
        // 0x4ef320: 0x460010c6  mov.s       $f3, $f2 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef31c) {
            ctx->pc = 0x4EF32Cu;
            goto label_4ef32c;
        }
    }
    ctx->pc = 0x4EF324u;
    // 0x4ef324: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x4ef324u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x4ef328: 0x460008e9  min.s       $f3, $f1, $f0
    ctx->pc = 0x4ef328u;
    ctx->f[3] = std::min(ctx->f[1], ctx->f[0]);
label_4ef32c:
    // 0x4ef32c: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x4ef32cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ef330: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4ef330u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4ef334: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ef334u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ef338: 0xc7a20024  lwc1        $f2, 0x24($sp)
    ctx->pc = 0x4ef338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4ef33c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4ef33cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4ef340: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4ef340u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ef344: 0x0  nop
    ctx->pc = 0x4ef344u;
    // NOP
    // 0x4ef348: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x4EF348u;
    {
        const bool branch_taken_0x4ef348 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EF34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF348u;
        // 0x4ef34c: 0xe7a30020  swc1        $f3, 0x20($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef348) {
            ctx->pc = 0x4EF360u;
            goto label_4ef360;
        }
    }
    ctx->pc = 0x4EF350u;
    // 0x4ef350: 0x3c014268  lui         $at, 0x4268
    ctx->pc = 0x4ef350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17000 << 16));
    // 0x4ef354: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ef354u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ef358: 0x0  nop
    ctx->pc = 0x4ef358u;
    // NOP
    // 0x4ef35c: 0x46001069  min.s       $f1, $f2, $f0
    ctx->pc = 0x4ef35cu;
    ctx->f[1] = std::min(ctx->f[2], ctx->f[0]);
label_4ef360:
    // 0x4ef360: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x4ef360u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4ef364: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4ef364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef368: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4ef368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef36c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4EF36Cu;
    SET_GPR_U32(ctx, 31, 0x4EF374u);
    ctx->pc = 0x4EF370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF36Cu;
    // 0x4ef370: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4EF36Cu, 0x4EF374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF374u;
label_4ef374:
    // 0x4ef374: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4EF374u;
    SET_GPR_U32(ctx, 31, 0x4EF37Cu);
    ctx->pc = 0x4EF378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF374u;
    // 0x4ef378: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4EF374u, 0x4EF37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF37Cu;
label_4ef37c:
    // 0x4ef37c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4ef37cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ef380: 0x0  nop
    ctx->pc = 0x4ef380u;
    // NOP
    // 0x4ef384: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4EF384u;
    {
        const bool branch_taken_0x4ef384 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EF388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF384u;
        // 0x4ef388: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef384) {
            ctx->pc = 0x4EF39Cu;
            goto label_4ef39c;
        }
    }
    ctx->pc = 0x4EF38Cu;
    // 0x4ef38c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4EF38Cu;
    SET_GPR_U32(ctx, 31, 0x4EF394u);
    ctx->pc = 0x4EF390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF38Cu;
    // 0x4ef390: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4EF38Cu, 0x4EF394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF394u;
label_4ef394:
    // 0x4ef394: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4EF394u;
    {
        const bool branch_taken_0x4ef394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EF398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF394u;
        // 0x4ef398: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef394) {
            ctx->pc = 0x4EF3A4u;
            goto label_4ef3a4;
        }
    }
    ctx->pc = 0x4EF39Cu;
label_4ef39c:
    // 0x4ef39c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4ef39cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4ef3a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ef3a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4ef3a4:
    // 0x4ef3a4: 0x0  nop
    ctx->pc = 0x4ef3a4u;
    // NOP
    // 0x4ef3a8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4ef3a8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4ef3ac: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x4ef3acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4ef3b0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4EF3B0u;
    SET_GPR_U32(ctx, 31, 0x4EF3B8u);
    ctx->pc = 0x4EF3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF3B0u;
    // 0x4ef3b4: 0x3c110020  lui         $s1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4EF3B0u, 0x4EF3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF3B8u;
label_4ef3b8:
    // 0x4ef3b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ef3b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef3bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4ef3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef3c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4EF3C0u;
    SET_GPR_U32(ctx, 31, 0x4EF3C8u);
    ctx->pc = 0x4EF3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF3C0u;
    // 0x4ef3c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4EF3C0u, 0x4EF3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF3C8u;
label_4ef3c8:
    // 0x4ef3c8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x4ef3c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ef3cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4EF3CCu;
    {
        const bool branch_taken_0x4ef3cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EF3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF3CCu;
        // 0x4ef3d0: 0xc7a00034  lwc1        $f0, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef3cc) {
            ctx->pc = 0x4EF3DCu;
            goto label_4ef3dc;
        }
    }
    ctx->pc = 0x4EF3D4u;
    // 0x4ef3d4: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4ef3d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4ef3d8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ef3d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4ef3dc:
    // 0x4ef3dc: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4ef3dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4ef3e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ef3e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ef3e4: 0xc6a20004  lwc1        $f2, 0x4($s5)
    ctx->pc = 0x4ef3e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4ef3e8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4ef3e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4ef3ec: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x4ef3ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ef3f0: 0x0  nop
    ctx->pc = 0x4ef3f0u;
    // NOP
    // 0x4ef3f4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4EF3F4u;
    {
        const bool branch_taken_0x4ef3f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EF3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF3F4u;
        // 0x4ef3f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef3f4) {
            ctx->pc = 0x4EF41Cu;
            goto label_4ef41c;
        }
    }
    ctx->pc = 0x4EF3FCu;
    // 0x4ef3fc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4EF3FCu;
    SET_GPR_U32(ctx, 31, 0x4EF404u);
    ctx->pc = 0x4EF400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF3FCu;
    // 0x4ef400: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4EF3FCu, 0x4EF404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF404u;
label_4ef404:
    // 0x4ef404: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x4ef404u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ef408: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EF408u;
    {
        const bool branch_taken_0x4ef408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4EF40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF408u;
        // 0x4ef40c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef408) {
            ctx->pc = 0x4EF420u;
            goto label_4ef420;
        }
    }
    ctx->pc = 0x4EF410u;
    // 0x4ef410: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x4ef410u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4ef414: 0x0  nop
    ctx->pc = 0x4ef414u;
    // NOP
    // 0x4ef418: 0x4600ad06  mov.s       $f20, $f21
    ctx->pc = 0x4ef418u;
    ctx->f[20] = FPU_MOV_S(ctx->f[21]);
label_4ef41c:
    // 0x4ef41c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ef41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4ef420:
    // 0x4ef420: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ef420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef424: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4EF424u;
    SET_GPR_U32(ctx, 31, 0x4EF42Cu);
    ctx->pc = 0x4EF428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF424u;
    // 0x4ef428: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4EF424u, 0x4EF42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF42Cu;
label_4ef42c:
    // 0x4ef42c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4ef42cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4ef430: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ef430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef434: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ef434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef438: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4EF438u;
    SET_GPR_U32(ctx, 31, 0x4EF440u);
    ctx->pc = 0x4EF43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF438u;
    // 0x4ef43c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4EF438u, 0x4EF440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF440u;
label_4ef440:
    // 0x4ef440: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4ef440u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4ef444: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ef444u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ef448: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x4ef448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4ef44c: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x4ef44cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x4ef450: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4ef450u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4ef454: 0x101c43  sra         $v1, $s0, 17
    ctx->pc = 0x4ef454u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 16), 17));
    // 0x4ef458: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x4ef458u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4ef45c: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x4ef45cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ef460: 0x4603a882  mul.s       $f2, $f21, $f3
    ctx->pc = 0x4ef460u;
    ctx->f[2] = FPU_MUL_S(ctx->f[21], ctx->f[3]);
    // 0x4ef464: 0xa3a30012  sb          $v1, 0x12($sp)
    ctx->pc = 0x4ef464u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 3));
    // 0x4ef468: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4ef468u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ef46c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ef46cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x4ef470: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x4ef470u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4ef474: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x4ef474u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ef478: 0x0  nop
    ctx->pc = 0x4ef478u;
    // NOP
    // 0x4ef47c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4EF47Cu;
    {
        const bool branch_taken_0x4ef47c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EF480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF47Cu;
        // 0x4ef480: 0xa3a20011  sb          $v0, 0x11($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef47c) {
            ctx->pc = 0x4EF498u;
            goto label_4ef498;
        }
    }
    ctx->pc = 0x4EF484u;
    // 0x4ef484: 0x46031029  min.s       $f0, $f2, $f3
    ctx->pc = 0x4ef484u;
    ctx->f[0] = std::min(ctx->f[2], ctx->f[3]);
    // 0x4ef488: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ef488u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4ef48c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4ef48cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4ef490: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4EF490u;
    {
        const bool branch_taken_0x4ef490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EF494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF490u;
        // 0x4ef494: 0xa3a20013  sb          $v0, 0x13($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 19), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef490) {
            ctx->pc = 0x4EF49Cu;
            goto label_4ef49c;
        }
    }
    ctx->pc = 0x4EF498u;
label_4ef498:
    // 0x4ef498: 0xa3a00013  sb          $zero, 0x13($sp)
    ctx->pc = 0x4ef498u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 19), (uint8_t)GPR_U32(ctx, 0));
label_4ef49c:
    // 0x4ef49c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4ef49cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ef4a0: 0x0  nop
    ctx->pc = 0x4ef4a0u;
    // NOP
    // 0x4ef4a4: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4ef4a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ef4a8: 0x0  nop
    ctx->pc = 0x4ef4a8u;
    // NOP
    // 0x4ef4ac: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4EF4ACu;
    {
        const bool branch_taken_0x4ef4ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4EF4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF4ACu;
        // 0x4ef4b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef4ac) {
            ctx->pc = 0x4EF4F4u;
            goto label_4ef4f4;
        }
    }
    ctx->pc = 0x4EF4B4u;
    // 0x4ef4b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ef4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef4b8: 0xc13eb4e  jal         func_4FAD38
    ctx->pc = 0x4EF4B8u;
    SET_GPR_U32(ctx, 31, 0x4EF4C0u);
    ctx->pc = 0x4EF4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF4B8u;
    // 0x4ef4bc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FAD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FAD38u, 0x4EF4B8u, 0x4EF4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF4C0u;
label_4ef4c0:
    // 0x4ef4c0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4EF4C0u;
    {
        const bool branch_taken_0x4ef4c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EF4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF4C0u;
        // 0x4ef4c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef4c0) {
            ctx->pc = 0x4EF4F4u;
            goto label_4ef4f4;
        }
    }
    ctx->pc = 0x4EF4C8u;
    // 0x4ef4c8: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4ef4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4ef4cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4ef4ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef4d0: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4EF4D0u;
    SET_GPR_U32(ctx, 31, 0x4EF4D8u);
    ctx->pc = 0x4EF4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF4D0u;
    // 0x4ef4d4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4EF4D0u, 0x4EF4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF4D8u;
label_4ef4d8:
    // 0x4ef4d8: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4ef4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4ef4dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4ef4dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef4e0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4ef4e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef4e4: 0xc12e1e2  jal         func_4B8788
    ctx->pc = 0x4EF4E4u;
    SET_GPR_U32(ctx, 31, 0x4EF4ECu);
    ctx->pc = 0x4EF4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF4E4u;
    // 0x4ef4e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8788u, 0x4EF4E4u, 0x4EF4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF4ECu;
label_4ef4ec:
    // 0x4ef4ec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4EF4ECu;
    {
        const bool branch_taken_0x4ef4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EF4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF4ECu;
        // 0x4ef4f0: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ef4ec) {
            ctx->pc = 0x4EF50Cu;
            goto label_4ef50c;
        }
    }
    ctx->pc = 0x4EF4F4u;
label_4ef4f4:
    // 0x4ef4f4: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4ef4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4ef4f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4ef4f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef4fc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4ef4fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef500: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4EF500u;
    SET_GPR_U32(ctx, 31, 0x4EF508u);
    ctx->pc = 0x4EF504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF500u;
    // 0x4ef504: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4EF500u, 0x4EF508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF508u;
label_4ef508:
    // 0x4ef508: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x4ef508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_4ef50c:
    // 0x4ef50c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x4ef50cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4ef510: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x4ef510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4ef514: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x4ef514u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4ef518: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x4ef518u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4ef51c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x4ef51cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ef520: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x4ef520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ef524: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x4ef524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4ef528: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x4ef528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ef52c: 0x3e00008  jr          $ra
    ctx->pc = 0x4EF52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EF530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF52Cu;
        // 0x4ef530: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EF52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EF534u;
    // 0x4ef534: 0x0  nop
    ctx->pc = 0x4ef534u;
    // NOP
}
