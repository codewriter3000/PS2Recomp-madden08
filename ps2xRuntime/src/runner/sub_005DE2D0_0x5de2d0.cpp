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

// Function: sub_005DE2D0
// Address: 0x5de2d0 - 0x5de560
void sub_005DE2D0_0x5de2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DE2D0_0x5de2d0");
#endif

    switch (ctx->pc) {
        case 0x5de308u: goto label_5de308;
        case 0x5de328u: goto label_5de328;
        case 0x5de354u: goto label_5de354;
        case 0x5de368u: goto label_5de368;
        case 0x5de3b8u: goto label_5de3b8;
        case 0x5de3e0u: goto label_5de3e0;
        case 0x5de3f0u: goto label_5de3f0;
        case 0x5de404u: goto label_5de404;
        case 0x5de41cu: goto label_5de41c;
        case 0x5de42cu: goto label_5de42c;
        case 0x5de434u: goto label_5de434;
        case 0x5de454u: goto label_5de454;
        case 0x5de488u: goto label_5de488;
        case 0x5de494u: goto label_5de494;
        case 0x5de4a0u: goto label_5de4a0;
        case 0x5de4b0u: goto label_5de4b0;
        case 0x5de52cu: goto label_5de52c;
        default: break;
    }

    ctx->pc = 0x5de2d0u;

    // 0x5de2d0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5de2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5de2d4: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x5de2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x5de2d8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5de2d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de2dc: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x5de2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x5de2e0: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x5de2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x5de2e4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x5de2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5de2e8: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x5de2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x5de2ec: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x5de2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x5de2f0: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x5de2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x5de2f4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x5de2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x5de2f8: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x5de2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x5de2fc: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x5de2fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x5de300: 0xc176d14  jal         func_5DB450
    ctx->pc = 0x5DE300u;
    SET_GPR_U32(ctx, 31, 0x5DE308u);
    ctx->pc = 0x5DE304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE300u;
    // 0x5de304: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB450u, 0x5DE300u, 0x5DE308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE308u;
label_5de308:
    // 0x5de308: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5de308u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5de30c: 0x0  nop
    ctx->pc = 0x5de30cu;
    // NOP
    // 0x5de310: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5de310u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5de314: 0x0  nop
    ctx->pc = 0x5de314u;
    // NOP
    // 0x5de318: 0x45000085  bc1f        . + 4 + (0x85 << 2)
    ctx->pc = 0x5DE318u;
    {
        const bool branch_taken_0x5de318 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DE31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE318u;
        // 0x5de31c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de318) {
            ctx->pc = 0x5DE530u;
            goto label_5de530;
        }
    }
    ctx->pc = 0x5DE320u;
    // 0x5de320: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5DE320u;
    SET_GPR_U32(ctx, 31, 0x5DE328u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5DE320u, 0x5DE328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE328u;
label_5de328:
    // 0x5de328: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5de328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5de32c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5de32cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5de330: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5de330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5de334: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5de334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5de338: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5de338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5de33c: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x5de33cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5de340: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x5de340u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5de344: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5de344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5de348: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5de348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5de34c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5DE34Cu;
    SET_GPR_U32(ctx, 31, 0x5DE354u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5DE34Cu, 0x5DE354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE354u;
label_5de354:
    // 0x5de354: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5de354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de358: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x5de358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5de35c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x5de35cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de360: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x5DE360u;
    SET_GPR_U32(ctx, 31, 0x5DE368u);
    ctx->pc = 0x5DE364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE360u;
    // 0x5de364: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x5DE360u, 0x5DE368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE368u;
label_5de368:
    // 0x5de368: 0x50400071  beql        $v0, $zero, . + 4 + (0x71 << 2)
    ctx->pc = 0x5DE368u;
    {
        const bool branch_taken_0x5de368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5de368) {
            ctx->pc = 0x5DE36Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DE368u;
            // 0x5de36c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DE530u;
            goto label_5de530;
        }
    }
    ctx->pc = 0x5DE370u;
    // 0x5de370: 0x9262000d  lbu         $v0, 0xD($s3)
    ctx->pc = 0x5de370u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
    // 0x5de374: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x5de374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x5de378: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5DE378u;
    {
        const bool branch_taken_0x5de378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DE37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE378u;
        // 0x5de37c: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de378) {
            ctx->pc = 0x5DE3A4u;
            goto label_5de3a4;
        }
    }
    ctx->pc = 0x5DE380u;
    // 0x5de380: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5de380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5de384: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5de384u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5de388: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5de388u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5de38c: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x5de38cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5de390: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5de390u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5de394: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5de394u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5de398: 0x0  nop
    ctx->pc = 0x5de398u;
    // NOP
    // 0x5de39c: 0x45020064  bc1fl       . + 4 + (0x64 << 2)
    ctx->pc = 0x5DE39Cu;
    {
        const bool branch_taken_0x5de39c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5de39c) {
            ctx->pc = 0x5DE3A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DE39Cu;
            // 0x5de3a0: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DE530u;
            goto label_5de530;
        }
    }
    ctx->pc = 0x5DE3A4u;
label_5de3a4:
    // 0x5de3a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5de3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de3a8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x5de3a8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de3ac: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5de3acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de3b0: 0xc1475bc  jal         func_51D6F0
    ctx->pc = 0x5DE3B0u;
    SET_GPR_U32(ctx, 31, 0x5DE3B8u);
    ctx->pc = 0x5DE3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE3B0u;
    // 0x5de3b4: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6F0u, 0x5DE3B0u, 0x5DE3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE3B8u;
label_5de3b8:
    // 0x5de3b8: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x5DE3B8u;
    {
        const bool branch_taken_0x5de3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DE3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE3B8u;
        // 0x5de3bc: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de3b8) {
            ctx->pc = 0x5DE458u;
            goto label_5de458;
        }
    }
    ctx->pc = 0x5DE3C0u;
    // 0x5de3c0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5de3c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5de3c4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5de3c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5de3c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5de3c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de3cc: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x5de3ccu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5de3d0: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x5de3d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5de3d4: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x5de3d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5de3d8: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x5de3d8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x5de3dc: 0x0  nop
    ctx->pc = 0x5de3dcu;
    // NOP
label_5de3e0:
    // 0x5de3e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5de3e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de3e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5de3e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de3e8: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5DE3E8u;
    SET_GPR_U32(ctx, 31, 0x5DE3F0u);
    ctx->pc = 0x5DE3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE3E8u;
    // 0x5de3ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5DE3E8u, 0x5DE3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE3F0u;
label_5de3f0:
    // 0x5de3f0: 0x50560014  beql        $v0, $s6, . + 4 + (0x14 << 2)
    ctx->pc = 0x5DE3F0u;
    {
        const bool branch_taken_0x5de3f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x5de3f0) {
            ctx->pc = 0x5DE3F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DE3F0u;
            // 0x5de3f4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DE444u;
            goto label_5de444;
        }
    }
    ctx->pc = 0x5DE3F8u;
    // 0x5de3f8: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x5de3f8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x5de3fc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5DE3FCu;
    SET_GPR_U32(ctx, 31, 0x5DE404u);
    ctx->pc = 0x5DE400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE3FCu;
    // 0x5de400: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5DE3FCu, 0x5DE404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE404u;
label_5de404:
    // 0x5de404: 0xc7a00040  lwc1        $f0, 0x40($sp)
    ctx->pc = 0x5de404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5de408: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5de408u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5de40c: 0x44062000  mfc1        $a2, $f4
    ctx->pc = 0x5de40cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x5de410: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5de410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de414: 0xc184082  jal         func_610208
    ctx->pc = 0x5DE414u;
    SET_GPR_U32(ctx, 31, 0x5DE41Cu);
    ctx->pc = 0x5DE418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE414u;
    // 0x5de418: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x5DE414u, 0x5DE41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE41Cu;
label_5de41c:
    // 0x5de41c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5de41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de420: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5de420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de424: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5DE424u;
    SET_GPR_U32(ctx, 31, 0x5DE42Cu);
    ctx->pc = 0x5DE428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE424u;
    // 0x5de428: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5DE424u, 0x5DE42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE42Cu;
label_5de42c:
    // 0x5de42c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5DE42Cu;
    SET_GPR_U32(ctx, 31, 0x5DE434u);
    ctx->pc = 0x5DE430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE42Cu;
    // 0x5de430: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5DE42Cu, 0x5DE434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE434u;
label_5de434:
    // 0x5de434: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5de434u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5de438: 0x0  nop
    ctx->pc = 0x5de438u;
    // NOP
    // 0x5de43c: 0x4501002b  bc1t        . + 4 + (0x2B << 2)
    ctx->pc = 0x5DE43Cu;
    {
        const bool branch_taken_0x5de43c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DE440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE43Cu;
        // 0x5de440: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de43c) {
            ctx->pc = 0x5DE4ECu;
            goto label_5de4ec;
        }
    }
    ctx->pc = 0x5DE444u;
label_5de444:
    // 0x5de444: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5de444u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5de448: 0x2e030005  sltiu       $v1, $s0, 0x5
    ctx->pc = 0x5de448u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5de44c: 0x5460ffe4  bnel        $v1, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x5DE44Cu;
    {
        const bool branch_taken_0x5de44c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5de44c) {
            ctx->pc = 0x5DE450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DE44Cu;
            // 0x5de450: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DE3E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5de3e0;
        }
    }
    ctx->pc = 0x5DE454u;
label_5de454:
    // 0x5de454: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5de454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5de458:
    // 0x5de458: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5de458u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5de45c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5de45cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5de460: 0x0  nop
    ctx->pc = 0x5de460u;
    // NOP
    // 0x5de464: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5de464u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5de468: 0x0  nop
    ctx->pc = 0x5de468u;
    // NOP
    // 0x5de46c: 0x45000029  bc1f        . + 4 + (0x29 << 2)
    ctx->pc = 0x5DE46Cu;
    {
        const bool branch_taken_0x5de46c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DE470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE46Cu;
        // 0x5de470: 0x266601b0  addiu       $a2, $s3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de46c) {
            ctx->pc = 0x5DE514u;
            goto label_5de514;
        }
    }
    ctx->pc = 0x5DE474u;
    // 0x5de474: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x5de474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5de478: 0xc4d40004  lwc1        $f20, 0x4($a2)
    ctx->pc = 0x5de478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5de47c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5de47cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de480: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5DE480u;
    SET_GPR_U32(ctx, 31, 0x5DE488u);
    ctx->pc = 0x5DE484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE480u;
    // 0x5de484: 0x46140d01  sub.s       $f20, $f1, $f20 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5DE480u, 0x5DE488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE488u;
label_5de488:
    // 0x5de488: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x5de488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5de48c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5DE48Cu;
    SET_GPR_U32(ctx, 31, 0x5DE494u);
    ctx->pc = 0x5DE490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE48Cu;
    // 0x5de490: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5DE48Cu, 0x5DE494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE494u;
label_5de494:
    // 0x5de494: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x5de494u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x5de498: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5DE498u;
    SET_GPR_U32(ctx, 31, 0x5DE4A0u);
    ctx->pc = 0x5DE49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE498u;
    // 0x5de49c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5DE498u, 0x5DE4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE4A0u;
label_5de4a0:
    // 0x5de4a0: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x5de4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x5de4a4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x5de4a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x5de4a8: 0xc1f0eaa  jal         func_7C3AA8
    ctx->pc = 0x5DE4A8u;
    SET_GPR_U32(ctx, 31, 0x5DE4B0u);
    ctx->pc = 0x5DE4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE4A8u;
    // 0x5de4ac: 0x442024  and         $a0, $v0, $a0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3AA8u, 0x5DE4A8u, 0x5DE4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE4B0u;
label_5de4b0:
    // 0x5de4b0: 0x46140502  mul.s       $f20, $f0, $f20
    ctx->pc = 0x5de4b0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x5de4b4: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x5de4b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5de4b8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5de4b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5de4bc: 0x0  nop
    ctx->pc = 0x5de4bcu;
    // NOP
    // 0x5de4c0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5de4c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5de4c4: 0x0  nop
    ctx->pc = 0x5de4c4u;
    // NOP
    // 0x5de4c8: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x5DE4C8u;
    {
        const bool branch_taken_0x5de4c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DE4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE4C8u;
        // 0x5de4cc: 0xc66001b0  lwc1        $f0, 0x1B0($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de4c8) {
            ctx->pc = 0x5DE4F4u;
            goto label_5de4f4;
        }
    }
    ctx->pc = 0x5DE4D0u;
    // 0x5de4d0: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5de4d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5de4d4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5de4d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5de4d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5de4d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5de4dc: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5de4dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5de4e0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5de4e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5de4e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5DE4E4u;
    {
        const bool branch_taken_0x5de4e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5de4e4) {
            ctx->pc = 0x5DE508u;
            goto label_5de508;
        }
    }
    ctx->pc = 0x5DE4ECu;
label_5de4ec:
    // 0x5de4ec: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x5DE4ECu;
    {
        const bool branch_taken_0x5de4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DE4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE4ECu;
        // 0x5de4f0: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de4ec) {
            ctx->pc = 0x5DE454u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5de454;
        }
    }
    ctx->pc = 0x5DE4F4u;
label_5de4f4:
    // 0x5de4f4: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x5de4f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x5de4f8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5de4f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5de4fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5de4fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5de500: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x5de500u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x5de504: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5de504u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_5de508:
    // 0x5de508: 0x0  nop
    ctx->pc = 0x5de508u;
    // NOP
    // 0x5de50c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5DE50Cu;
    {
        const bool branch_taken_0x5de50c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5de50c) {
            ctx->pc = 0x5DE510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DE50Cu;
            // 0x5de510: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DE514u;
            goto label_5de514;
        }
    }
    ctx->pc = 0x5DE514u;
label_5de514:
    // 0x5de514: 0x16e00006  bnez        $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DE514u;
    {
        const bool branch_taken_0x5de514 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DE518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE514u;
        // 0x5de518: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de514) {
            ctx->pc = 0x5DE530u;
            goto label_5de530;
        }
    }
    ctx->pc = 0x5DE51Cu;
    // 0x5de51c: 0x16a00005  bnez        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DE51Cu;
    {
        const bool branch_taken_0x5de51c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DE520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE51Cu;
        // 0x5de520: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de51c) {
            ctx->pc = 0x5DE534u;
            goto label_5de534;
        }
    }
    ctx->pc = 0x5DE524u;
    // 0x5de524: 0xc1783e0  jal         func_5E0F80
    ctx->pc = 0x5DE524u;
    SET_GPR_U32(ctx, 31, 0x5DE52Cu);
    ctx->pc = 0x5DE528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE524u;
    // 0x5de528: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F80u, 0x5DE524u, 0x5DE52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE52Cu;
label_5de52c:
    // 0x5de52c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x5de52cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_5de530:
    // 0x5de530: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x5de530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_5de534:
    // 0x5de534: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x5de534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5de538: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x5de538u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5de53c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x5de53cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5de540: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x5de540u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5de544: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x5de544u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5de548: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x5de548u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5de54c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x5de54cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5de550: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x5de550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5de554: 0x3e00008  jr          $ra
    ctx->pc = 0x5DE554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DE558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE554u;
        // 0x5de558: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DE554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DE55Cu;
    // 0x5de55c: 0x0  nop
    ctx->pc = 0x5de55cu;
    // NOP
}
