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

// Function: sub_004BB0E8
// Address: 0x4bb0e8 - 0x4bb8a8
void sub_004BB0E8_0x4bb0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BB0E8_0x4bb0e8");
#endif

    switch (ctx->pc) {
        case 0x4bb10cu: goto label_4bb10c;
        case 0x4bb140u: goto label_4bb140;
        case 0x4bb164u: goto label_4bb164;
        case 0x4bb190u: goto label_4bb190;
        case 0x4bb198u: goto label_4bb198;
        case 0x4bb1c0u: goto label_4bb1c0;
        case 0x4bb1c8u: goto label_4bb1c8;
        case 0x4bb1ecu: goto label_4bb1ec;
        case 0x4bb26cu: goto label_4bb26c;
        case 0x4bb27cu: goto label_4bb27c;
        case 0x4bb2a8u: goto label_4bb2a8;
        case 0x4bb34cu: goto label_4bb34c;
        case 0x4bb358u: goto label_4bb358;
        case 0x4bb368u: goto label_4bb368;
        case 0x4bb378u: goto label_4bb378;
        case 0x4bb3e0u: goto label_4bb3e0;
        case 0x4bb3f0u: goto label_4bb3f0;
        case 0x4bb404u: goto label_4bb404;
        case 0x4bb414u: goto label_4bb414;
        case 0x4bb428u: goto label_4bb428;
        case 0x4bb518u: goto label_4bb518;
        case 0x4bb534u: goto label_4bb534;
        case 0x4bb544u: goto label_4bb544;
        case 0x4bb59cu: goto label_4bb59c;
        case 0x4bb5b4u: goto label_4bb5b4;
        case 0x4bb5f4u: goto label_4bb5f4;
        case 0x4bb624u: goto label_4bb624;
        case 0x4bb638u: goto label_4bb638;
        case 0x4bb698u: goto label_4bb698;
        case 0x4bb6b0u: goto label_4bb6b0;
        case 0x4bb6e8u: goto label_4bb6e8;
        case 0x4bb760u: goto label_4bb760;
        case 0x4bb78cu: goto label_4bb78c;
        case 0x4bb800u: goto label_4bb800;
        case 0x4bb828u: goto label_4bb828;
        case 0x4bb85cu: goto label_4bb85c;
        case 0x4bb87cu: goto label_4bb87c;
        default: break;
    }

    ctx->pc = 0x4bb0e8u;

label_4bb0e8:
    // 0x4bb0e8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4bb0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4bb0ec: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4bb0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4bb0f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bb0f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb0f4: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x4bb0f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4bb0f8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4bb0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4bb0fc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4bb0fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4bb100: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x4bb100u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x4bb104: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4BB104u;
    SET_GPR_U32(ctx, 31, 0x4BB10Cu);
    ctx->pc = 0x4BB108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB104u;
    // 0x4bb108: 0xe7b50078  swc1        $f21, 0x78($sp) (Delay Slot)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4BB104u, 0x4BB10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB10Cu;
label_4bb10c:
    // 0x4bb10c: 0x3c01c060  lui         $at, 0xC060
    ctx->pc = 0x4bb10cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49248 << 16));
    // 0x4bb110: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4bb110u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4bb114: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4bb114u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4bb118: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4bb118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4bb11c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4bb11cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4bb120: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4bb120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x4bb124: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4bb124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4bb128: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x4bb128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4bb12c: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x4bb12cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4bb130: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4bb130u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bb134: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4bb134u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4bb138: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4BB138u;
    SET_GPR_U32(ctx, 31, 0x4BB140u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4BB138u, 0x4BB140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB140u;
label_4bb140:
    // 0x4bb140: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BB140u;
    {
        const bool branch_taken_0x4bb140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB140u;
        // 0x4bb144: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb140) {
            ctx->pc = 0x4BB150u;
            goto label_4bb150;
        }
    }
    ctx->pc = 0x4BB148u;
    // 0x4bb148: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x4bb148u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x4bb14c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4bb14cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4bb150:
    // 0x4bb150: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x4bb150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x4bb154: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4bb154u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4bb158: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4bb158u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4bb15c: 0xc14e98c  jal         func_53A630
    ctx->pc = 0x4BB15Cu;
    SET_GPR_U32(ctx, 31, 0x4BB164u);
    ctx->pc = 0x4BB160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB15Cu;
    // 0x4bb160: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A630u, 0x4BB15Cu, 0x4BB164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB164u;
label_4bb164:
    // 0x4bb164: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x4bb164u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x4bb168: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4bb168u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4bb16c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4bb16cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bb170: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x4bb170u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4bb174: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x4bb174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bb178: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4bb178u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4bb17c: 0x3c014090  lui         $at, 0x4090
    ctx->pc = 0x4bb17cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16528 << 16));
    // 0x4bb180: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4bb180u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4bb184: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x4bb184u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4bb188: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x4BB188u;
    {
        const bool branch_taken_0x4bb188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB188u;
        // 0x4bb18c: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb188) {
            ctx->pc = 0x4BB1E4u;
            goto label_4bb1e4;
        }
    }
    ctx->pc = 0x4BB190u;
label_4bb190:
    // 0x4bb190: 0xc152bd8  jal         func_54AF60
    ctx->pc = 0x4BB190u;
    SET_GPR_U32(ctx, 31, 0x4BB198u);
    ctx->pc = 0x4BB194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB190u;
    // 0x4bb194: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x54AF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AF60u, 0x4BB190u, 0x4BB198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB198u;
label_4bb198:
    // 0x4bb198: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x4BB198u;
    {
        const bool branch_taken_0x4bb198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bb198) {
            ctx->pc = 0x4BB19Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BB198u;
            // 0x4bb19c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BB1E4u;
            goto label_4bb1e4;
        }
    }
    ctx->pc = 0x4BB1A0u;
    // 0x4bb1a0: 0xc44001cc  lwc1        $f0, 0x1CC($v0)
    ctx->pc = 0x4bb1a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bb1a4: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x4bb1a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bb1a8: 0x0  nop
    ctx->pc = 0x4bb1a8u;
    // NOP
    // 0x4bb1ac: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x4BB1ACu;
    {
        const bool branch_taken_0x4bb1ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BB1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB1ACu;
        // 0x4bb1b0: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb1ac) {
            ctx->pc = 0x4BB1E0u;
            goto label_4bb1e0;
        }
    }
    ctx->pc = 0x4BB1B4u;
    // 0x4bb1b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bb1b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb1b8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4BB1B8u;
    SET_GPR_U32(ctx, 31, 0x4BB1C0u);
    ctx->pc = 0x4BB1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB1B8u;
    // 0x4bb1bc: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4BB1B8u, 0x4BB1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB1C0u;
label_4bb1c0:
    // 0x4bb1c0: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4BB1C0u;
    SET_GPR_U32(ctx, 31, 0x4BB1C8u);
    ctx->pc = 0x4BB1C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB1C0u;
    // 0x4bb1c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4BB1C0u, 0x4BB1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB1C8u;
label_4bb1c8:
    // 0x4bb1c8: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4bb1c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bb1cc: 0x0  nop
    ctx->pc = 0x4bb1ccu;
    // NOP
    // 0x4bb1d0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4BB1D0u;
    {
        const bool branch_taken_0x4bb1d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BB1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB1D0u;
        // 0x4bb1d4: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb1d0) {
            ctx->pc = 0x4BB1E0u;
            goto label_4bb1e0;
        }
    }
    ctx->pc = 0x4BB1D8u;
    // 0x4bb1d8: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4bb1d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4bb1dc: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x4bb1dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
label_4bb1e0:
    // 0x4bb1e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4bb1e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4bb1e4:
    // 0x4bb1e4: 0xc152be0  jal         func_54AF80
    ctx->pc = 0x4BB1E4u;
    SET_GPR_U32(ctx, 31, 0x4BB1ECu);
    ctx->pc = 0x54AF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AF80u, 0x4BB1E4u, 0x4BB1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB1ECu;
label_4bb1ec:
    // 0x4bb1ec: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4bb1ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4bb1f0: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x4BB1F0u;
    {
        const bool branch_taken_0x4bb1f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BB1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB1F0u;
        // 0x4bb1f4: 0xc7a10024  lwc1        $f1, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb1f0) {
            ctx->pc = 0x4BB190u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bb190;
        }
    }
    ctx->pc = 0x4BB1F8u;
    // 0x4bb1f8: 0x3c01c198  lui         $at, 0xC198
    ctx->pc = 0x4bb1f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49560 << 16));
    // 0x4bb1fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bb1fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bb200: 0x0  nop
    ctx->pc = 0x4bb200u;
    // NOP
    // 0x4bb204: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4bb204u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bb208: 0x0  nop
    ctx->pc = 0x4bb208u;
    // NOP
    // 0x4bb20c: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4BB20Cu;
    {
        const bool branch_taken_0x4bb20c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4bb20c) {
            ctx->pc = 0x4BB210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BB20Cu;
            // 0x4bb210: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BB224u;
            goto label_4bb224;
        }
    }
    ctx->pc = 0x4BB214u;
    // 0x4bb214: 0x3c014198  lui         $at, 0x4198
    ctx->pc = 0x4bb214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16792 << 16));
    // 0x4bb218: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bb218u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bb21c: 0x0  nop
    ctx->pc = 0x4bb21cu;
    // NOP
    // 0x4bb220: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x4bb220u;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
label_4bb224:
    // 0x4bb224: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4bb224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4bb228: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x4bb228u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
    // 0x4bb22c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4bb22cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4bb230: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4bb230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bb234: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x4bb234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4bb238: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x4bb238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4bb23c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x4bb23cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4bb240: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x4bb240u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4bb244: 0x3e00008  jr          $ra
    ctx->pc = 0x4BB244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BB248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB244u;
        // 0x4bb248: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BB244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BB24Cu;
    // 0x4bb24c: 0x0  nop
    ctx->pc = 0x4bb24cu;
    // NOP
    // 0x4bb250: 0x3e00008  jr          $ra
    ctx->pc = 0x4BB250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BB254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB250u;
        // 0x4bb254: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BB250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BB258u;
    // 0x4bb258: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4bb258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4bb25c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4bb25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4bb260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bb260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bb264: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4BB264u;
    SET_GPR_U32(ctx, 31, 0x4BB26Cu);
    ctx->pc = 0x4BB268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB264u;
    // 0x4bb268: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4BB264u, 0x4BB26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB26Cu;
label_4bb26c:
    // 0x4bb26c: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x4BB26Cu;
    {
        const bool branch_taken_0x4bb26c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bb26c) {
            ctx->pc = 0x4BB270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BB26Cu;
            // 0x4bb270: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BB2B4u;
            goto label_4bb2b4;
        }
    }
    ctx->pc = 0x4BB274u;
    // 0x4bb274: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BB274u;
    SET_GPR_U32(ctx, 31, 0x4BB27Cu);
    ctx->pc = 0x4BB278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB274u;
    // 0x4bb278: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BB274u, 0x4BB27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB27Cu;
label_4bb27c:
    // 0x4bb27c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4bb27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4bb280: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4bb280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4bb284: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x4BB284u;
    {
        const bool branch_taken_0x4bb284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4BB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB284u;
        // 0x4bb288: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb284) {
            ctx->pc = 0x4BB2B0u;
            goto label_4bb2b0;
        }
    }
    ctx->pc = 0x4BB28Cu;
    // 0x4bb28c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4bb28cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4bb290: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4bb290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bb294: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4bb294u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb298: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bb298u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bb29c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bb29cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bb2a0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BB2A0u;
    SET_GPR_U32(ctx, 31, 0x4BB2A8u);
    ctx->pc = 0x4BB2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB2A0u;
    // 0x4bb2a4: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BB2A0u, 0x4BB2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB2A8u;
label_4bb2a8:
    // 0x4bb2a8: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4bb2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4bb2ac: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4bb2acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_4bb2b0:
    // 0x4bb2b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4bb2b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4bb2b4:
    // 0x4bb2b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bb2b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb2b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bb2b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bb2bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4BB2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BB2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB2BCu;
        // 0x4bb2c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BB2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BB2C4u;
    // 0x4bb2c4: 0x0  nop
    ctx->pc = 0x4bb2c4u;
    // NOP
    // 0x4bb2c8: 0x24850150  addiu       $a1, $a0, 0x150
    ctx->pc = 0x4bb2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x4bb2cc: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x4bb2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x4bb2d0: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x4bb2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x4bb2d4: 0xac800e30  sw          $zero, 0xE30($a0)
    ctx->pc = 0x4bb2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 3632), GPR_U32(ctx, 0));
    // 0x4bb2d8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x4bb2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4bb2dc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4bb2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4bb2e0: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x4bb2e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x4bb2e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4BB2E4u;
    {
        const bool branch_taken_0x4bb2e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB2E4u;
        // 0x4bb2e8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb2e4) {
            ctx->pc = 0x4BB2F8u;
            goto label_4bb2f8;
        }
    }
    ctx->pc = 0x4BB2ECu;
    // 0x4bb2ec: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4bb2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4bb2f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4BB2F0u;
    {
        const bool branch_taken_0x4bb2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB2F0u;
        // 0x4bb2f4: 0xa0a20002  sb          $v0, 0x2($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb2f0) {
            ctx->pc = 0x4BB314u;
            goto label_4bb314;
        }
    }
    ctx->pc = 0x4BB2F8u;
label_4bb2f8:
    // 0x4bb2f8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4bb2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4bb2fc: 0xa0a20002  sb          $v0, 0x2($a1)
    ctx->pc = 0x4bb2fcu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x4bb300: 0xa0830214  sb          $v1, 0x214($a0)
    ctx->pc = 0x4bb300u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bb304: 0x8c8201c8  lw          $v0, 0x1C8($a0)
    ctx->pc = 0x4bb304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 456)));
    // 0x4bb308: 0xac800208  sw          $zero, 0x208($a0)
    ctx->pc = 0x4bb308u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 520), GPR_U32(ctx, 0));
    // 0x4bb30c: 0xac82020c  sw          $v0, 0x20C($a0)
    ctx->pc = 0x4bb30cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 524), GPR_U32(ctx, 2));
    // 0x4bb310: 0xac820210  sw          $v0, 0x210($a0)
    ctx->pc = 0x4bb310u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 528), GPR_U32(ctx, 2));
label_4bb314:
    // 0x4bb314: 0x3e00008  jr          $ra
    ctx->pc = 0x4BB314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BB318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB314u;
        // 0x4bb318: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BB314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BB31Cu;
    // 0x4bb31c: 0x0  nop
    ctx->pc = 0x4bb31cu;
    // NOP
    // 0x4bb320: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4bb320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4bb324: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4bb324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4bb328: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4bb328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4bb32c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4bb32cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb330: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4bb330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4bb334: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4bb334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4bb338: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4bb338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4bb33c: 0x26530150  addiu       $s3, $s2, 0x150
    ctx->pc = 0x4bb33cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4bb340: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4bb340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4bb344: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4BB344u;
    SET_GPR_U32(ctx, 31, 0x4BB34Cu);
    ctx->pc = 0x4BB348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB344u;
    // 0x4bb348: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4BB344u, 0x4BB34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB34Cu;
label_4bb34c:
    // 0x4bb34c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4bb34cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb350: 0xc147460  jal         func_51D180
    ctx->pc = 0x4BB350u;
    SET_GPR_U32(ctx, 31, 0x4BB358u);
    ctx->pc = 0x4BB354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB350u;
    // 0x4bb354: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x4BB350u, 0x4BB358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB358u;
label_4bb358:
    // 0x4bb358: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x4bb358u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4bb35c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bb35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb360: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4BB360u;
    SET_GPR_U32(ctx, 31, 0x4BB368u);
    ctx->pc = 0x4BB364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB360u;
    // 0x4bb364: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4BB360u, 0x4BB368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB368u;
label_4bb368:
    // 0x4bb368: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bb368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb36c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4bb36cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb370: 0xc12ec26  jal         func_4BB098
    ctx->pc = 0x4BB370u;
    SET_GPR_U32(ctx, 31, 0x4BB378u);
    ctx->pc = 0x4BB374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB370u;
    // 0x4bb374: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BB098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BB098u, 0x4BB370u, 0x4BB378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB378u;
label_4bb378:
    // 0x4bb378: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x4bb378u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x4bb37c: 0x2444fffd  addiu       $a0, $v0, -0x3
    ctx->pc = 0x4bb37cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x4bb380: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x4bb380u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4bb384: 0x106000c2  beqz        $v1, . + 4 + (0xC2 << 2)
    ctx->pc = 0x4BB384u;
    {
        const bool branch_taken_0x4bb384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB384u;
        // 0x4bb388: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb384) {
            ctx->pc = 0x4BB690u;
            goto label_4bb690;
        }
    }
    ctx->pc = 0x4BB38Cu;
    // 0x4bb38c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4bb38cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4bb390: 0x24420560  addiu       $v0, $v0, 0x560
    ctx->pc = 0x4bb390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1376));
    // 0x4bb394: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4bb394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4bb398: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4bb398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4bb39c: 0x800008  jr          $a0
    ctx->pc = 0x4BB39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4BB3A4u: goto label_4bb3a4;
            case 0x4BB3D8u: goto label_4bb3d8;
            case 0x4BB498u: goto label_4bb498;
            case 0x4BB504u: goto label_4bb504;
            case 0x4BB640u: goto label_4bb640;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BB39Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4BB3A4u;
label_4bb3a4:
    // 0x4bb3a4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4bb3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4bb3a8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4bb3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4bb3ac: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x4bb3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x4bb3b0: 0x144000b7  bnez        $v0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x4BB3B0u;
    {
        const bool branch_taken_0x4bb3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BB3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB3B0u;
        // 0x4bb3b4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb3b0) {
            ctx->pc = 0x4BB690u;
            goto label_4bb690;
        }
    }
    ctx->pc = 0x4BB3B8u;
    // 0x4bb3b8: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x4bb3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4bb3bc: 0xa2430214  sb          $v1, 0x214($s2)
    ctx->pc = 0x4bb3bcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bb3c0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x4bb3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4bb3c4: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4bb3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4bb3c8: 0xae420210  sw          $v0, 0x210($s2)
    ctx->pc = 0x4bb3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
    // 0x4bb3cc: 0xae400208  sw          $zero, 0x208($s2)
    ctx->pc = 0x4bb3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 520), GPR_U32(ctx, 0));
    // 0x4bb3d0: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x4BB3D0u;
    {
        const bool branch_taken_0x4bb3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB3D0u;
        // 0x4bb3d4: 0xa2640002  sb          $a0, 0x2($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb3d0) {
            ctx->pc = 0x4BB690u;
            goto label_4bb690;
        }
    }
    ctx->pc = 0x4BB3D8u;
label_4bb3d8:
    // 0x4bb3d8: 0xc14e98c  jal         func_53A630
    ctx->pc = 0x4BB3D8u;
    SET_GPR_U32(ctx, 31, 0x4BB3E0u);
    ctx->pc = 0x4BB3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB3D8u;
    // 0x4bb3dc: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A630u, 0x4BB3D8u, 0x4BB3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB3E0u;
label_4bb3e0:
    // 0x4bb3e0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4bb3e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bb3e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bb3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb3e8: 0xc12ec3a  jal         func_4BB0E8
    ctx->pc = 0x4BB3E8u;
    SET_GPR_U32(ctx, 31, 0x4BB3F0u);
    ctx->pc = 0x4BB3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB3E8u;
    // 0x4bb3ec: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BB0E8u;
    goto label_4bb0e8;
    ctx->pc = 0x4BB3F0u;
label_4bb3f0:
    // 0x4bb3f0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4bb3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4bb3f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4bb3f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb3f8: 0x26660004  addiu       $a2, $s3, 0x4
    ctx->pc = 0x4bb3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x4bb3fc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4BB3FCu;
    SET_GPR_U32(ctx, 31, 0x4BB404u);
    ctx->pc = 0x4BB400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB3FCu;
    // 0x4bb400: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4BB3FCu, 0x4BB404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB404u;
label_4bb404:
    // 0x4bb404: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x4bb404u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bb408: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bb408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb40c: 0xc14e948  jal         func_53A520
    ctx->pc = 0x4BB40Cu;
    SET_GPR_U32(ctx, 31, 0x4BB414u);
    ctx->pc = 0x4BB410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB40Cu;
    // 0x4bb410: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A520u, 0x4BB40Cu, 0x4BB414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB414u;
label_4bb414:
    // 0x4bb414: 0x1040009e  beqz        $v0, . + 4 + (0x9E << 2)
    ctx->pc = 0x4BB414u;
    {
        const bool branch_taken_0x4bb414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bb414) {
            ctx->pc = 0x4BB690u;
            goto label_4bb690;
        }
    }
    ctx->pc = 0x4BB41Cu;
    // 0x4bb41c: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4bb41cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4bb420: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4BB420u;
    SET_GPR_U32(ctx, 31, 0x4BB428u);
    ctx->pc = 0x4BB424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB420u;
    // 0x4bb424: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4BB420u, 0x4BB428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB428u;
label_4bb428:
    // 0x4bb428: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4bb428u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4bb42c: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x4bb42cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x4bb430: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4bb430u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4bb434: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x4BB434u;
    {
        const bool branch_taken_0x4bb434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB434u;
        // 0x4bb438: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb434) {
            ctx->pc = 0x4BB484u;
            goto label_4bb484;
        }
    }
    ctx->pc = 0x4BB43Cu;
    // 0x4bb43c: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4bb43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4bb440: 0x8fa50030  lw          $a1, 0x30($sp)
    ctx->pc = 0x4bb440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bb444: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x4bb444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4bb448: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bb448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bb44c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bb44cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bb450: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4bb450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4bb454: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4bb454u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4bb458: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4bb458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4bb45c: 0xe6400208  swc1        $f0, 0x208($s2)
    ctx->pc = 0x4bb45cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    // 0x4bb460: 0xa2440214  sb          $a0, 0x214($s2)
    ctx->pc = 0x4bb460u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4bb464: 0xae450210  sw          $a1, 0x210($s2)
    ctx->pc = 0x4bb464u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 5));
    // 0x4bb468: 0xae45020c  sw          $a1, 0x20C($s2)
    ctx->pc = 0x4bb468u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 5));
    // 0x4bb46c: 0xa2630002  sb          $v1, 0x2($s3)
    ctx->pc = 0x4bb46cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bb470: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x4bb470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bb474: 0xe6600004  swc1        $f0, 0x4($s3)
    ctx->pc = 0x4bb474u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x4bb478: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4bb478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bb47c: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x4BB47Cu;
    {
        const bool branch_taken_0x4bb47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB47Cu;
        // 0x4bb480: 0xe6610008  swc1        $f1, 0x8($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb47c) {
            ctx->pc = 0x4BB690u;
            goto label_4bb690;
        }
    }
    ctx->pc = 0x4BB484u;
label_4bb484:
    // 0x4bb484: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4bb484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bb488: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x4bb488u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
    // 0x4bb48c: 0xa2620002  sb          $v0, 0x2($s3)
    ctx->pc = 0x4bb48cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x4bb490: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x4BB490u;
    {
        const bool branch_taken_0x4bb490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB490u;
        // 0x4bb494: 0xae600004  sw          $zero, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb490) {
            ctx->pc = 0x4BB690u;
            goto label_4bb690;
        }
    }
    ctx->pc = 0x4BB498u;
label_4bb498:
    // 0x4bb498: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4bb498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4bb49c: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x4bb49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x4bb4a0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4BB4A0u;
    {
        const bool branch_taken_0x4bb4a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB4A0u;
        // 0x4bb4a4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb4a0) {
            ctx->pc = 0x4BB4DCu;
            goto label_4bb4dc;
        }
    }
    ctx->pc = 0x4BB4A8u;
    // 0x4bb4a8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4bb4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bb4ac: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4bb4acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4bb4b0: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4bb4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4bb4b4: 0xa2630002  sb          $v1, 0x2($s3)
    ctx->pc = 0x4bb4b4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bb4b8: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x4bb4b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bb4bc: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4bb4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bb4c0: 0xc6620008  lwc1        $f2, 0x8($s3)
    ctx->pc = 0x4bb4c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4bb4c4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4bb4c4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4bb4c8: 0xe6610004  swc1        $f1, 0x4($s3)
    ctx->pc = 0x4bb4c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
    // 0x4bb4cc: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4bb4ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bb4d0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4bb4d0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4bb4d4: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x4BB4D4u;
    {
        const bool branch_taken_0x4bb4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB4D4u;
        // 0x4bb4d8: 0xe6600008  swc1        $f0, 0x8($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb4d4) {
            ctx->pc = 0x4BB664u;
            goto label_4bb664;
        }
    }
    ctx->pc = 0x4BB4DCu;
label_4bb4dc:
    // 0x4bb4dc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x4bb4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bb4e0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4bb4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4bb4e4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bb4e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bb4e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bb4e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bb4ec: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4bb4ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb4f0: 0xa2430214  sb          $v1, 0x214($s2)
    ctx->pc = 0x4bb4f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bb4f4: 0xae420210  sw          $v0, 0x210($s2)
    ctx->pc = 0x4bb4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 2));
    // 0x4bb4f8: 0xe6400208  swc1        $f0, 0x208($s2)
    ctx->pc = 0x4bb4f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    // 0x4bb4fc: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x4BB4FCu;
    {
        const bool branch_taken_0x4bb4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB4FCu;
        // 0x4bb500: 0xae42020c  sw          $v0, 0x20C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb4fc) {
            ctx->pc = 0x4BB690u;
            goto label_4bb690;
        }
    }
    ctx->pc = 0x4BB504u;
label_4bb504:
    // 0x4bb504: 0xa2400214  sb          $zero, 0x214($s2)
    ctx->pc = 0x4bb504u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bb508: 0xae400208  sw          $zero, 0x208($s2)
    ctx->pc = 0x4bb508u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 520), GPR_U32(ctx, 0));
    // 0x4bb50c: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4bb50cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4bb510: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4BB510u;
    SET_GPR_U32(ctx, 31, 0x4BB518u);
    ctx->pc = 0x4BB514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB510u;
    // 0x4bb514: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4BB510u, 0x4BB518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB518u;
label_4bb518:
    // 0x4bb518: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4bb518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4bb51c: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x4bb51cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x4bb520: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4bb520u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4bb524: 0x14600059  bnez        $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x4BB524u;
    {
        const bool branch_taken_0x4bb524 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BB528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB524u;
        // 0x4bb528: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb524) {
            ctx->pc = 0x4BB68Cu;
            goto label_4bb68c;
        }
    }
    ctx->pc = 0x4BB52Cu;
    // 0x4bb52c: 0xc14e98c  jal         func_53A630
    ctx->pc = 0x4BB52Cu;
    SET_GPR_U32(ctx, 31, 0x4BB534u);
    ctx->pc = 0x4BB530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB52Cu;
    // 0x4bb530: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A630u, 0x4BB52Cu, 0x4BB534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB534u;
label_4bb534:
    // 0x4bb534: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4bb534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bb538: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bb538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb53c: 0xc12ec3a  jal         func_4BB0E8
    ctx->pc = 0x4BB53Cu;
    SET_GPR_U32(ctx, 31, 0x4BB544u);
    ctx->pc = 0x4BB540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB53Cu;
    // 0x4bb540: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BB0E8u;
    goto label_4bb0e8;
    ctx->pc = 0x4BB544u;
label_4bb544:
    // 0x4bb544: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x4bb544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bb548: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4bb548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4bb54c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4bb54cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4bb550: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x4bb550u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4bb554: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4bb554u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4bb558: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4bb558u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bb55c: 0x0  nop
    ctx->pc = 0x4bb55cu;
    // NOP
    // 0x4bb560: 0x45010049  bc1t        . + 4 + (0x49 << 2)
    ctx->pc = 0x4BB560u;
    {
        const bool branch_taken_0x4bb560 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BB564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB560u;
        // 0x4bb564: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb560) {
            ctx->pc = 0x4BB688u;
            goto label_4bb688;
        }
    }
    ctx->pc = 0x4BB568u;
    // 0x4bb568: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4bb568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bb56c: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4bb56cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bb570: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bb570u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bb574: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4bb574u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4bb578: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4bb578u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4bb57c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4bb57cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4bb580: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4bb580u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bb584: 0x0  nop
    ctx->pc = 0x4bb584u;
    // NOP
    // 0x4bb588: 0x45010040  bc1t        . + 4 + (0x40 << 2)
    ctx->pc = 0x4BB588u;
    {
        const bool branch_taken_0x4bb588 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BB58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB588u;
        // 0x4bb58c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb588) {
            ctx->pc = 0x4BB68Cu;
            goto label_4bb68c;
        }
    }
    ctx->pc = 0x4BB590u;
    // 0x4bb590: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4bb590u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4bb594: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BB594u;
    SET_GPR_U32(ctx, 31, 0x4BB59Cu);
    ctx->pc = 0x4BB598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB594u;
    // 0x4bb598: 0x2410002b  addiu       $s0, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BB594u, 0x4BB59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB59Cu;
label_4bb59c:
    // 0x4bb59c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4bb59cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4bb5a0: 0x14500012  bne         $v0, $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4BB5A0u;
    {
        const bool branch_taken_0x4bb5a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x4BB5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB5A0u;
        // 0x4bb5a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb5a0) {
            ctx->pc = 0x4BB5ECu;
            goto label_4bb5ec;
        }
    }
    ctx->pc = 0x4BB5A8u;
    // 0x4bb5a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bb5a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb5ac: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4BB5ACu;
    SET_GPR_U32(ctx, 31, 0x4BB5B4u);
    ctx->pc = 0x4BB5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB5ACu;
    // 0x4bb5b0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4BB5ACu, 0x4BB5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB5B4u;
label_4bb5b4:
    // 0x4bb5b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4bb5b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb5b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bb5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bb5bc: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4BB5BCu;
    {
        const bool branch_taken_0x4bb5bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4bb5bc) {
            ctx->pc = 0x4BB5C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BB5BCu;
            // 0x4bb5c0: 0x2410002d  addiu       $s0, $zero, 0x2D (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BB5E8u;
            goto label_4bb5e8;
        }
    }
    ctx->pc = 0x4BB5C4u;
    // 0x4bb5c4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BB5C4u;
    {
        const bool branch_taken_0x4bb5c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB5C4u;
        // 0x4bb5c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb5c4) {
            ctx->pc = 0x4BB5DCu;
            goto label_4bb5dc;
        }
    }
    ctx->pc = 0x4BB5CCu;
    // 0x4bb5cc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BB5CCu;
    {
        const bool branch_taken_0x4bb5cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BB5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB5CCu;
        // 0x4bb5d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb5cc) {
            ctx->pc = 0x4BB5E4u;
            goto label_4bb5e4;
        }
    }
    ctx->pc = 0x4BB5D4u;
    // 0x4bb5d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4BB5D4u;
    {
        const bool branch_taken_0x4bb5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bb5d4) {
            ctx->pc = 0x4BB5ECu;
            goto label_4bb5ec;
        }
    }
    ctx->pc = 0x4BB5DCu;
label_4bb5dc:
    // 0x4bb5dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4BB5DCu;
    {
        const bool branch_taken_0x4bb5dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB5DCu;
        // 0x4bb5e0: 0x2410002c  addiu       $s0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb5dc) {
            ctx->pc = 0x4BB5E8u;
            goto label_4bb5e8;
        }
    }
    ctx->pc = 0x4BB5E4u;
label_4bb5e4:
    // 0x4bb5e4: 0x2410002f  addiu       $s0, $zero, 0x2F
    ctx->pc = 0x4bb5e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_4bb5e8:
    // 0x4bb5e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4bb5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4bb5ec:
    // 0x4bb5ec: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BB5ECu;
    SET_GPR_U32(ctx, 31, 0x4BB5F4u);
    ctx->pc = 0x4BB5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB5ECu;
    // 0x4bb5f0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BB5ECu, 0x4BB5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB5F4u;
label_4bb5f4:
    // 0x4bb5f4: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4bb5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4bb5f8: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4bb5f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4bb5fc: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x4bb5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x4bb600: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4bb600u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb604: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4bb604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4bb608: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bb608u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bb60c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bb60cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bb610: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x4bb610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4bb614: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4bb614u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb618: 0x8e46032c  lw          $a2, 0x32C($s2)
    ctx->pc = 0x4bb618u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    // 0x4bb61c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BB61Cu;
    SET_GPR_U32(ctx, 31, 0x4BB624u);
    ctx->pc = 0x4BB620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB61Cu;
    // 0x4bb620: 0xae42000c  sw          $v0, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BB61Cu, 0x4BB624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB624u;
label_4bb624:
    // 0x4bb624: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4bb624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4bb628: 0xa660000c  sh          $zero, 0xC($s3)
    ctx->pc = 0x4bb628u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x4bb62c: 0xa2620002  sb          $v0, 0x2($s3)
    ctx->pc = 0x4bb62cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x4bb630: 0xc14e54a  jal         func_539528
    ctx->pc = 0x4BB630u;
    SET_GPR_U32(ctx, 31, 0x4BB638u);
    ctx->pc = 0x4BB634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB630u;
    // 0x4bb634: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539528u, 0x4BB630u, 0x4BB638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB638u;
label_4bb638:
    // 0x4bb638: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4BB638u;
    {
        const bool branch_taken_0x4bb638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bb638) {
            ctx->pc = 0x4BB690u;
            goto label_4bb690;
        }
    }
    ctx->pc = 0x4BB640u;
label_4bb640:
    // 0x4bb640: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4bb640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4bb644: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x4bb644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x4bb648: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4BB648u;
    {
        const bool branch_taken_0x4bb648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB648u;
        // 0x4bb64c: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb648) {
            ctx->pc = 0x4BB670u;
            goto label_4bb670;
        }
    }
    ctx->pc = 0x4BB650u;
    // 0x4bb650: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4bb650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bb654: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x4bb654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x4bb658: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4bb658u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb65c: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4bb65cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4bb660: 0xa2630002  sb          $v1, 0x2($s3)
    ctx->pc = 0x4bb660u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 3));
label_4bb664:
    // 0x4bb664: 0xa2400214  sb          $zero, 0x214($s2)
    ctx->pc = 0x4bb664u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bb668: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4BB668u;
    {
        const bool branch_taken_0x4bb668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB668u;
        // 0x4bb66c: 0xae400208  sw          $zero, 0x208($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 520), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb668) {
            ctx->pc = 0x4BB690u;
            goto label_4bb690;
        }
    }
    ctx->pc = 0x4BB670u;
label_4bb670:
    // 0x4bb670: 0x9662000c  lhu         $v0, 0xC($s3)
    ctx->pc = 0x4bb670u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4bb674: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4bb674u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb678: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4bb678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4bb67c: 0x2c630169  sltiu       $v1, $v1, 0x169
    ctx->pc = 0x4bb67cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)361) ? 1 : 0);
    // 0x4bb680: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BB680u;
    {
        const bool branch_taken_0x4bb680 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BB684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB680u;
        // 0x4bb684: 0xa662000c  sh          $v0, 0xC($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 12), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb680) {
            ctx->pc = 0x4BB690u;
            goto label_4bb690;
        }
    }
    ctx->pc = 0x4BB688u;
label_4bb688:
    // 0x4bb688: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4bb688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_4bb68c:
    // 0x4bb68c: 0xa2620002  sb          $v0, 0x2($s3)
    ctx->pc = 0x4bb68cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 2));
label_4bb690:
    // 0x4bb690: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BB690u;
    SET_GPR_U32(ctx, 31, 0x4BB698u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BB690u, 0x4BB698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB698u;
label_4bb698:
    // 0x4bb698: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4bb698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4bb69c: 0x2a00a  movz        $s4, $zero, $v0
    ctx->pc = 0x4bb69cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    // 0x4bb6a0: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x4BB6A0u;
    {
        const bool branch_taken_0x4bb6a0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB6A0u;
        // 0x4bb6a4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb6a0) {
            ctx->pc = 0x4BB6B4u;
            goto label_4bb6b4;
        }
    }
    ctx->pc = 0x4BB6A8u;
    // 0x4bb6a8: 0xc14e558  jal         func_539560
    ctx->pc = 0x4BB6A8u;
    SET_GPR_U32(ctx, 31, 0x4BB6B0u);
    ctx->pc = 0x4BB6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB6A8u;
    // 0x4bb6ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539560u, 0x4BB6A8u, 0x4BB6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB6B0u;
label_4bb6b0:
    // 0x4bb6b0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4bb6b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4bb6b4:
    // 0x4bb6b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bb6b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb6b8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4bb6b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4bb6bc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4bb6bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4bb6c0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4bb6c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4bb6c4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4bb6c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4bb6c8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4bb6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bb6cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4BB6CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BB6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB6CCu;
        // 0x4bb6d0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BB6CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BB6D4u;
    // 0x4bb6d4: 0x0  nop
    ctx->pc = 0x4bb6d4u;
    // NOP
    // 0x4bb6d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4bb6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4bb6dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bb6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bb6e0: 0xc14e54a  jal         func_539528
    ctx->pc = 0x4BB6E0u;
    SET_GPR_U32(ctx, 31, 0x4BB6E8u);
    ctx->pc = 0x539528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539528u, 0x4BB6E0u, 0x4BB6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB6E8u;
label_4bb6e8:
    // 0x4bb6e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bb6e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bb6ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bb6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bb6f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4BB6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BB6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB6F0u;
        // 0x4bb6f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BB6F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BB6F8u;
    // 0x4bb6f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bb6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bb6fc: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4BB6FCu;
    {
        const bool branch_taken_0x4bb6fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BB700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB6FCu;
        // 0x4bb700: 0x24840150  addiu       $a0, $a0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb6fc) {
            ctx->pc = 0x4BB71Cu;
            goto label_4bb71c;
        }
    }
    ctx->pc = 0x4BB704u;
    // 0x4bb704: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x4bb704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4bb708: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x4bb708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4bb70c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x4bb70cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x4bb710: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x4bb710u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x4bb714: 0xe4800004  swc1        $f0, 0x4($a0)
    ctx->pc = 0x4bb714u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x4bb718: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x4bb718u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
label_4bb71c:
    // 0x4bb71c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BB71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BB720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB71Cu;
        // 0x4bb720: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BB71Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BB724u;
    // 0x4bb724: 0x0  nop
    ctx->pc = 0x4bb724u;
    // NOP
    // 0x4bb728: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4bb728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4bb72c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4bb72cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bb730: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4bb730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4bb734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bb734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bb738: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bb738u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb73c: 0x26050150  addiu       $a1, $s0, 0x150
    ctx->pc = 0x4bb73cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4bb740: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4bb740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bb744: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4bb744u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4bb748: 0xa6020150  sh          $v0, 0x150($s0)
    ctx->pc = 0x4bb748u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 336), (uint16_t)GPR_U32(ctx, 2));
    // 0x4bb74c: 0xa0a60002  sb          $a2, 0x2($a1)
    ctx->pc = 0x4bb74cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x4bb750: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4bb750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bb754: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x4bb754u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x4bb758: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BB758u;
    SET_GPR_U32(ctx, 31, 0x4BB760u);
    ctx->pc = 0x4BB75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB758u;
    // 0x4bb75c: 0xa0a30003  sb          $v1, 0x3($a1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BB758u, 0x4BB760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB760u;
label_4bb760:
    // 0x4bb760: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4bb760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bb764: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4bb764u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb768: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4bb768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4bb76c: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x4bb76cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x4bb770: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x4bb770u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4bb774: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4bb774u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bb778: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4bb778u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4bb77c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bb77cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bb780: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bb780u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bb784: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BB784u;
    SET_GPR_U32(ctx, 31, 0x4BB78Cu);
    ctx->pc = 0x4BB788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB784u;
    // 0x4bb788: 0xa20303fc  sb          $v1, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BB784u, 0x4BB78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB78Cu;
label_4bb78c:
    // 0x4bb78c: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4bb78cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4bb790: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bb790u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb794: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4bb794u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bb798: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4bb798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bb79c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bb79cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bb7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4BB7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BB7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB7A0u;
        // 0x4bb7a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BB7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BB7A8u;
    // 0x4bb7a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4bb7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4bb7ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bb7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bb7b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4bb7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4bb7b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4bb7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4bb7b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bb7b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb7bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bb7bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bb7c0: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4bb7c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4bb7c4: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x4bb7c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4bb7c8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BB7C8u;
    {
        const bool branch_taken_0x4bb7c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BB7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB7C8u;
        // 0x4bb7cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb7c8) {
            ctx->pc = 0x4BB7E0u;
            goto label_4bb7e0;
        }
    }
    ctx->pc = 0x4BB7D0u;
    // 0x4bb7d0: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4BB7D0u;
    {
        const bool branch_taken_0x4bb7d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BB7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB7D0u;
        // 0x4bb7d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb7d0) {
            ctx->pc = 0x4BB83Cu;
            goto label_4bb83c;
        }
    }
    ctx->pc = 0x4BB7D8u;
    // 0x4bb7d8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x4BB7D8u;
    {
        const bool branch_taken_0x4bb7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB7D8u;
        // 0x4bb7dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb7d8) {
            ctx->pc = 0x4BB894u;
            goto label_4bb894;
        }
    }
    ctx->pc = 0x4BB7E0u;
label_4bb7e0:
    // 0x4bb7e0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4bb7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4bb7e4: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4bb7e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4bb7e8: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4BB7E8u;
    {
        const bool branch_taken_0x4bb7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB7E8u;
        // 0x4bb7ec: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb7e8) {
            ctx->pc = 0x4BB88Cu;
            goto label_4bb88c;
        }
    }
    ctx->pc = 0x4BB7F0u;
    // 0x4bb7f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bb7f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb7f4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4bb7f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4bb7f8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BB7F8u;
    SET_GPR_U32(ctx, 31, 0x4BB800u);
    ctx->pc = 0x4BB7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB7F8u;
    // 0x4bb7fc: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BB7F8u, 0x4BB800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB800u;
label_4bb800:
    // 0x4bb800: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x4bb800u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x4bb804: 0x24070029  addiu       $a3, $zero, 0x29
    ctx->pc = 0x4bb804u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x4bb808: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4bb808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4bb80c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4bb80cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb810: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4bb810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bb814: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4bb814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4bb818: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bb818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bb81c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bb81cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bb820: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BB820u;
    SET_GPR_U32(ctx, 31, 0x4BB828u);
    ctx->pc = 0x4BB824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB820u;
    // 0x4bb824: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BB820u, 0x4BB828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB828u;
label_4bb828:
    // 0x4bb828: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4bb828u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4bb82c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4bb82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4bb830: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4bb830u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bb834: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4BB834u;
    {
        const bool branch_taken_0x4bb834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB834u;
        // 0x4bb838: 0xa2220002  sb          $v0, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb834) {
            ctx->pc = 0x4BB88Cu;
            goto label_4bb88c;
        }
    }
    ctx->pc = 0x4BB83Cu;
label_4bb83c:
    // 0x4bb83c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4bb83cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4bb840: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4bb840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4bb844: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4BB844u;
    {
        const bool branch_taken_0x4bb844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB844u;
        // 0x4bb848: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb844) {
            ctx->pc = 0x4BB88Cu;
            goto label_4bb88c;
        }
    }
    ctx->pc = 0x4BB84Cu;
    // 0x4bb84c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bb84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb850: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4bb850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4bb854: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BB854u;
    SET_GPR_U32(ctx, 31, 0x4BB85Cu);
    ctx->pc = 0x4BB858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB854u;
    // 0x4bb858: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BB854u, 0x4BB85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB85Cu;
label_4bb85c:
    // 0x4bb85c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4bb85cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4bb860: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x4bb860u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4bb864: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4bb864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bb868: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4bb868u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bb86c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bb86cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bb870: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bb870u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bb874: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BB874u;
    SET_GPR_U32(ctx, 31, 0x4BB87Cu);
    ctx->pc = 0x4BB878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BB874u;
    // 0x4bb878: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BB874u, 0x4BB87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BB87Cu;
label_4bb87c:
    // 0x4bb87c: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4bb87cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4bb880: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bb880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bb884: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4BB884u;
    {
        const bool branch_taken_0x4bb884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BB888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB884u;
        // 0x4bb888: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bb884) {
            ctx->pc = 0x4BB890u;
            goto label_4bb890;
        }
    }
    ctx->pc = 0x4BB88Cu;
label_4bb88c:
    // 0x4bb88c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bb88cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4bb890:
    // 0x4bb890: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4bb890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4bb894:
    // 0x4bb894: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4bb894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bb898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bb898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bb89c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BB89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BB8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BB89Cu;
        // 0x4bb8a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BB89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BB8A4u;
    // 0x4bb8a4: 0x0  nop
    ctx->pc = 0x4bb8a4u;
    // NOP
}
