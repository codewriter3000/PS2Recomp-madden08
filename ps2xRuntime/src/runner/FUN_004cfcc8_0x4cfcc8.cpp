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

// Function: FUN_004cfcc8
// Address: 0x4cfcc8 - 0x4cffa8
void FUN_004cfcc8_0x4cfcc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cfcc8_0x4cfcc8");
#endif

    switch (ctx->pc) {
        case 0x4cfd20u: goto label_4cfd20;
        case 0x4cfd4cu: goto label_4cfd4c;
        case 0x4cfd58u: goto label_4cfd58;
        case 0x4cfd6cu: goto label_4cfd6c;
        case 0x4cfe44u: goto label_4cfe44;
        case 0x4cfefcu: goto label_4cfefc;
        case 0x4cff7cu: goto label_4cff7c;
        default: break;
    }

    ctx->pc = 0x4cfcc8u;

    // 0x4cfcc8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4cfcc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4cfccc: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x4cfcccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x4cfcd0: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x4cfcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x4cfcd4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4cfcd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cfcd8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x4cfcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x4cfcdc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x4cfcdcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cfce0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x4cfce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x4cfce4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4cfce4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cfce8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x4cfce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x4cfcec: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x4cfcecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cfcf0: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x4cfcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x4cfcf4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x4cfcf4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cfcf8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x4cfcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x4cfcfc: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x4cfcfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x4cfd00: 0x1260009e  beqz        $s3, . + 4 + (0x9E << 2)
    ctx->pc = 0x4CFD00u;
    {
        const bool branch_taken_0x4cfd00 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CFD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFD00u;
        // 0x4cfd04: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfd00) {
            ctx->pc = 0x4CFF7Cu;
            goto label_4cff7c;
        }
    }
    ctx->pc = 0x4CFD08u;
    // 0x4cfd08: 0x12c0009d  beqz        $s6, . + 4 + (0x9D << 2)
    ctx->pc = 0x4CFD08u;
    {
        const bool branch_taken_0x4cfd08 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CFD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFD08u;
        // 0x4cfd0c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfd08) {
            ctx->pc = 0x4CFF80u;
            goto label_4cff80;
        }
    }
    ctx->pc = 0x4CFD10u;
    // 0x4cfd10: 0x1280009c  beqz        $s4, . + 4 + (0x9C << 2)
    ctx->pc = 0x4CFD10u;
    {
        const bool branch_taken_0x4cfd10 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CFD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFD10u;
        // 0x4cfd14: 0x7bb100b0  lq          $s1, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfd10) {
            ctx->pc = 0x4CFF84u;
            goto label_4cff84;
        }
    }
    ctx->pc = 0x4CFD18u;
    // 0x4cfd18: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CFD18u;
    SET_GPR_U32(ctx, 31, 0x4CFD20u);
    ctx->pc = 0x4CFD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CFD18u;
    // 0x4cfd1c: 0x26d201b0  addiu       $s2, $s6, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CFD18u, 0x4CFD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CFD20u;
label_4cfd20:
    // 0x4cfd20: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4cfd20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4cfd24: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4cfd24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4cfd28: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4cfd28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4cfd2c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4cfd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x4cfd30: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4cfd30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4cfd34: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x4cfd34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4cfd38: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x4cfd38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4cfd3c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4cfd3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cfd40: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4cfd40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cfd44: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4CFD44u;
    SET_GPR_U32(ctx, 31, 0x4CFD4Cu);
    ctx->pc = 0x4CFD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CFD44u;
    // 0x4cfd48: 0x267101b0  addiu       $s1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4CFD44u, 0x4CFD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CFD4Cu;
label_4cfd4c:
    // 0x4cfd4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4cfd4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cfd50: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4CFD50u;
    SET_GPR_U32(ctx, 31, 0x4CFD58u);
    ctx->pc = 0x4CFD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CFD50u;
    // 0x4cfd54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4CFD50u, 0x4CFD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CFD58u;
label_4cfd58:
    // 0x4cfd58: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x4cfd58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4cfd5c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4cfd5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cfd60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4cfd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cfd64: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4CFD64u;
    SET_GPR_U32(ctx, 31, 0x4CFD6Cu);
    ctx->pc = 0x4CFD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CFD64u;
    // 0x4cfd68: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4CFD64u, 0x4CFD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CFD6Cu;
label_4cfd6c:
    // 0x4cfd6c: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x4cfd6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cfd70: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x4cfd70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cfd74: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4cfd74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4cfd78: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4cfd78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4cfd7c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4cfd7cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4cfd80: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4cfd80u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4cfd84: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4cfd84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cfd88: 0x0  nop
    ctx->pc = 0x4cfd88u;
    // NOP
    // 0x4cfd8c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4CFD8Cu;
    {
        const bool branch_taken_0x4cfd8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CFD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFD8Cu;
        // 0x4cfd90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfd8c) {
            ctx->pc = 0x4CFDA0u;
            goto label_4cfda0;
        }
    }
    ctx->pc = 0x4CFD94u;
    // 0x4cfd94: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4cfd94u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cfd98: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4CFD98u;
    {
        const bool branch_taken_0x4cfd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CFD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFD98u;
        // 0x4cfd9c: 0xc66301b0  lwc1        $f3, 0x1B0($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfd98) {
            ctx->pc = 0x4CFDCCu;
            goto label_4cfdcc;
        }
    }
    ctx->pc = 0x4CFDA0u;
label_4cfda0:
    // 0x4cfda0: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x4cfda0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cfda4: 0xc6c101b0  lwc1        $f1, 0x1B0($s6)
    ctx->pc = 0x4cfda4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cfda8: 0x460000c6  mov.s       $f3, $f0
    ctx->pc = 0x4cfda8u;
    ctx->f[3] = FPU_MOV_S(ctx->f[0]);
    // 0x4cfdac: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x4cfdacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x4cfdb0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4cfdb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4cfdb4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4cfdb4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4cfdb8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4cfdb8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4cfdbc: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4cfdbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cfdc0: 0x0  nop
    ctx->pc = 0x4cfdc0u;
    // NOP
    // 0x4cfdc4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4CFDC4u;
    {
        const bool branch_taken_0x4cfdc4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cfdc4) {
            ctx->pc = 0x4CFDC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CFDC4u;
            // 0x4cfdc8: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CFDCCu;
            goto label_4cfdcc;
        }
    }
    ctx->pc = 0x4CFDCCu;
label_4cfdcc:
    // 0x4cfdcc: 0x8e63031c  lw          $v1, 0x31C($s3)
    ctx->pc = 0x4cfdccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4cfdd0: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x4cfdd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cfdd4: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4cfdd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cfdd8: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4cfdd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4cfddc: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x4cfddcu;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x4cfde0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4cfde0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cfde4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4cfde4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4cfde8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4CFDE8u;
    {
        const bool branch_taken_0x4cfde8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CFDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFDE8u;
        // 0x4cfdec: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfde8) {
            ctx->pc = 0x4CFE04u;
            goto label_4cfe04;
        }
    }
    ctx->pc = 0x4CFDF0u;
    // 0x4cfdf0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4cfdf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4cfdf4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4CFDF4u;
    {
        const bool branch_taken_0x4cfdf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CFDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFDF4u;
        // 0x4cfdf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfdf4) {
            ctx->pc = 0x4CFE10u;
            goto label_4cfe10;
        }
    }
    ctx->pc = 0x4CFDFCu;
    // 0x4cfdfc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4CFDFCu;
    {
        const bool branch_taken_0x4cfdfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CFE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFDFCu;
        // 0x4cfe00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfdfc) {
            ctx->pc = 0x4CFE10u;
            goto label_4cfe10;
        }
    }
    ctx->pc = 0x4CFE04u;
label_4cfe04:
    // 0x4cfe04: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4CFE04u;
    {
        const bool branch_taken_0x4cfe04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CFE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFE04u;
        // 0x4cfe08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfe04) {
            ctx->pc = 0x4CFE10u;
            goto label_4cfe10;
        }
    }
    ctx->pc = 0x4CFE0Cu;
    // 0x4cfe0c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4cfe0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4cfe10:
    // 0x4cfe10: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4CFE10u;
    {
        const bool branch_taken_0x4cfe10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cfe10) {
            ctx->pc = 0x4CFEBCu;
            goto label_4cfebc;
        }
    }
    ctx->pc = 0x4CFE18u;
    // 0x4cfe18: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x4cfe18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cfe1c: 0x0  nop
    ctx->pc = 0x4cfe1cu;
    // NOP
    // 0x4cfe20: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4CFE20u;
    {
        const bool branch_taken_0x4cfe20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cfe20) {
            ctx->pc = 0x4CFE3Cu;
            goto label_4cfe3c;
        }
    }
    ctx->pc = 0x4CFE28u;
    // 0x4cfe28: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x4cfe28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x4cfe2c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cfe2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cfe30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4cfe30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cfe34: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x4CFE34u;
    {
        const bool branch_taken_0x4cfe34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CFE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFE34u;
        // 0x4cfe38: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfe34) {
            ctx->pc = 0x4CFF70u;
            goto label_4cff70;
        }
    }
    ctx->pc = 0x4CFE3Cu;
label_4cfe3c:
    // 0x4cfe3c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4CFE3Cu;
    SET_GPR_U32(ctx, 31, 0x4CFE44u);
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4CFE3Cu, 0x4CFE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CFE44u;
label_4cfe44:
    // 0x4cfe44: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4cfe44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4cfe48: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4cfe48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cfe4c: 0x0  nop
    ctx->pc = 0x4cfe4cu;
    // NOP
    // 0x4cfe50: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4cfe50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cfe54: 0x0  nop
    ctx->pc = 0x4cfe54u;
    // NOP
    // 0x4cfe58: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x4CFE58u;
    {
        const bool branch_taken_0x4cfe58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cfe58) {
            ctx->pc = 0x4CFE5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CFE58u;
            // 0x4cfe5c: 0xc66101b0  lwc1        $f1, 0x1B0($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CFE6Cu;
            goto label_4cfe6c;
        }
    }
    ctx->pc = 0x4CFE60u;
    // 0x4cfe60: 0x52e00010  beql        $s7, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x4CFE60u;
    {
        const bool branch_taken_0x4cfe60 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cfe60) {
            ctx->pc = 0x4CFE64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CFE60u;
            // 0x4cfe64: 0xc6a00000  lwc1        $f0, 0x0($s5) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CFEA4u;
            goto label_4cfea4;
        }
    }
    ctx->pc = 0x4CFE68u;
    // 0x4cfe68: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x4cfe68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4cfe6c:
    // 0x4cfe6c: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x4cfe6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cfe70: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cfe70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cfe74: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4cfe74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4cfe78: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4cfe78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4cfe7c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4cfe7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4cfe80: 0x46030040  add.s       $f1, $f0, $f3
    ctx->pc = 0x4cfe80u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x4cfe84: 0xe6810000  swc1        $f1, 0x0($s4)
    ctx->pc = 0x4cfe84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x4cfe88: 0xc6c001cc  lwc1        $f0, 0x1CC($s6)
    ctx->pc = 0x4cfe88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cfe8c: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x4cfe8cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cfe90: 0x0  nop
    ctx->pc = 0x4cfe90u;
    // NOP
    // 0x4cfe94: 0x45000037  bc1f        . + 4 + (0x37 << 2)
    ctx->pc = 0x4CFE94u;
    {
        const bool branch_taken_0x4cfe94 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cfe94) {
            ctx->pc = 0x4CFF74u;
            goto label_4cff74;
        }
    }
    ctx->pc = 0x4CFE9Cu;
    // 0x4cfe9c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x4CFE9Cu;
    {
        const bool branch_taken_0x4cfe9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CFEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFE9Cu;
        // 0x4cfea0: 0x46030800  add.s       $f0, $f1, $f3 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfe9c) {
            ctx->pc = 0x4CFF70u;
            goto label_4cff70;
        }
    }
    ctx->pc = 0x4CFEA4u;
label_4cfea4:
    // 0x4cfea4: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x4cfea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cfea8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cfea8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cfeac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4cfeacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4cfeb0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4cfeb0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4cfeb4: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x4CFEB4u;
    {
        const bool branch_taken_0x4cfeb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CFEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFEB4u;
        // 0x4cfeb8: 0x46020001  sub.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfeb4) {
            ctx->pc = 0x4CFF70u;
            goto label_4cff70;
        }
    }
    ctx->pc = 0x4CFEBCu;
label_4cfebc:
    // 0x4cfebc: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x4cfebcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cfec0: 0x0  nop
    ctx->pc = 0x4cfec0u;
    // NOP
    // 0x4cfec4: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4CFEC4u;
    {
        const bool branch_taken_0x4cfec4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cfec4) {
            ctx->pc = 0x4CFEF4u;
            goto label_4cfef4;
        }
    }
    ctx->pc = 0x4CFECCu;
    // 0x4cfecc: 0x46031001  sub.s       $f0, $f2, $f3
    ctx->pc = 0x4cfeccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x4cfed0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cfed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cfed4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4cfed4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cfed8: 0x0  nop
    ctx->pc = 0x4cfed8u;
    // NOP
    // 0x4cfedc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4cfedcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cfee0: 0x0  nop
    ctx->pc = 0x4cfee0u;
    // NOP
    // 0x4cfee4: 0x45020023  bc1fl       . + 4 + (0x23 << 2)
    ctx->pc = 0x4CFEE4u;
    {
        const bool branch_taken_0x4cfee4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cfee4) {
            ctx->pc = 0x4CFEE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CFEE4u;
            // 0x4cfee8: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CFF74u;
            goto label_4cff74;
        }
    }
    ctx->pc = 0x4CFEECu;
    // 0x4cfeec: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4CFEECu;
    {
        const bool branch_taken_0x4cfeec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CFEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFEECu;
        // 0x4cfef0: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cfeec) {
            ctx->pc = 0x4CFF70u;
            goto label_4cff70;
        }
    }
    ctx->pc = 0x4CFEF4u;
label_4cfef4:
    // 0x4cfef4: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4CFEF4u;
    SET_GPR_U32(ctx, 31, 0x4CFEFCu);
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4CFEF4u, 0x4CFEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CFEFCu;
label_4cfefc:
    // 0x4cfefc: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4cfefcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4cff00: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4cff00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cff04: 0x0  nop
    ctx->pc = 0x4cff04u;
    // NOP
    // 0x4cff08: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4cff08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cff0c: 0x0  nop
    ctx->pc = 0x4cff0cu;
    // NOP
    // 0x4cff10: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x4CFF10u;
    {
        const bool branch_taken_0x4cff10 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cff10) {
            ctx->pc = 0x4CFF14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CFF10u;
            // 0x4cff14: 0xc66101b0  lwc1        $f1, 0x1B0($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CFF24u;
            goto label_4cff24;
        }
    }
    ctx->pc = 0x4CFF18u;
    // 0x4cff18: 0x52e00010  beql        $s7, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x4CFF18u;
    {
        const bool branch_taken_0x4cff18 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x4cff18) {
            ctx->pc = 0x4CFF1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CFF18u;
            // 0x4cff1c: 0xc6a00000  lwc1        $f0, 0x0($s5) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CFF5Cu;
            goto label_4cff5c;
        }
    }
    ctx->pc = 0x4CFF20u;
    // 0x4cff20: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x4cff20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4cff24:
    // 0x4cff24: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x4cff24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cff28: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cff28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cff2c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4cff2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4cff30: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4cff30u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4cff34: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4cff34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4cff38: 0x46030041  sub.s       $f1, $f0, $f3
    ctx->pc = 0x4cff38u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x4cff3c: 0xe6810000  swc1        $f1, 0x0($s4)
    ctx->pc = 0x4cff3cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x4cff40: 0xc6c001cc  lwc1        $f0, 0x1CC($s6)
    ctx->pc = 0x4cff40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cff44: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x4cff44u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cff48: 0x0  nop
    ctx->pc = 0x4cff48u;
    // NOP
    // 0x4cff4c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4CFF4Cu;
    {
        const bool branch_taken_0x4cff4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cff4c) {
            ctx->pc = 0x4CFF74u;
            goto label_4cff74;
        }
    }
    ctx->pc = 0x4CFF54u;
    // 0x4cff54: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4CFF54u;
    {
        const bool branch_taken_0x4cff54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CFF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFF54u;
        // 0x4cff58: 0x46030801  sub.s       $f0, $f1, $f3 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cff54) {
            ctx->pc = 0x4CFF70u;
            goto label_4cff70;
        }
    }
    ctx->pc = 0x4CFF5Cu;
label_4cff5c:
    // 0x4cff5c: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x4cff5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cff60: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4cff60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4cff64: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4cff64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4cff68: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4cff68u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4cff6c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4cff6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_4cff70:
    // 0x4cff70: 0xe6800000  swc1        $f0, 0x0($s4)
    ctx->pc = 0x4cff70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
label_4cff74:
    // 0x4cff74: 0xc133dcc  jal         func_4CF730
    ctx->pc = 0x4CFF74u;
    SET_GPR_U32(ctx, 31, 0x4CFF7Cu);
    ctx->pc = 0x4CFF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CFF74u;
    // 0x4cff78: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF730u, 0x4CFF74u, 0x4CFF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CFF7Cu;
label_4cff7c:
    // 0x4cff7c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x4cff7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_4cff80:
    // 0x4cff80: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x4cff80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4cff84:
    // 0x4cff84: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x4cff84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4cff88: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x4cff88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4cff8c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x4cff8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4cff90: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x4cff90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4cff94: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x4cff94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4cff98: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x4cff98u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4cff9c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4cff9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4cffa0: 0x3e00008  jr          $ra
    ctx->pc = 0x4CFFA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CFFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CFFA0u;
        // 0x4cffa4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CFFA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CFFA8u;
}
