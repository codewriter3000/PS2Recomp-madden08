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

// Function: sub_006ED3E8
// Address: 0x6ed3e8 - 0x6ed568
void sub_006ED3E8_0x6ed3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006ED3E8_0x6ed3e8");
#endif

    switch (ctx->pc) {
        case 0x6ed438u: goto label_6ed438;
        case 0x6ed440u: goto label_6ed440;
        case 0x6ed480u: goto label_6ed480;
        case 0x6ed4d4u: goto label_6ed4d4;
        case 0x6ed540u: goto label_6ed540;
        default: break;
    }

    ctx->pc = 0x6ed3e8u;

    // 0x6ed3e8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6ed3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6ed3ec: 0x240201e4  addiu       $v0, $zero, 0x1E4
    ctx->pc = 0x6ed3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 484));
    // 0x6ed3f0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6ed3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6ed3f4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6ed3f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed3f8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6ed3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6ed3fc: 0xc23818  mult        $a3, $a2, $v0
    ctx->pc = 0x6ed3fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x6ed400: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6ed400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6ed404: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6ed404u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed408: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6ed408u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed40c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6ed40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6ed410: 0x3c045054  lui         $a0, 0x5054
    ctx->pc = 0x6ed410u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20564 << 16));
    // 0x6ed414: 0x3c055054  lui         $a1, 0x5054
    ctx->pc = 0x6ed414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20564 << 16));
    // 0x6ed418: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6ed418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6ed41c: 0xf01821  addu        $v1, $a3, $s0
    ctx->pc = 0x6ed41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x6ed420: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6ed420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6ed424: 0x34844553  ori         $a0, $a0, 0x4553
    ctx->pc = 0x6ed424u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17747);
    // 0x6ed428: 0x34a54553  ori         $a1, $a1, 0x4553
    ctx->pc = 0x6ed428u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17747);
    // 0x6ed42c: 0x240607ff  addiu       $a2, $zero, 0x7FF
    ctx->pc = 0x6ed42cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x6ed430: 0xc1bb25a  jal         func_6EC968
    ctx->pc = 0x6ED430u;
    SET_GPR_U32(ctx, 31, 0x6ED438u);
    ctx->pc = 0x6ED434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED430u;
    // 0x6ed434: 0x24720088  addiu       $s2, $v1, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC968u, 0x6ED430u, 0x6ED438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED438u;
label_6ed438:
    // 0x6ed438: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x6ED438u;
    SET_GPR_U32(ctx, 31, 0x6ED440u);
    ctx->pc = 0x6ED43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED438u;
    // 0x6ed43c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x6ED438u, 0x6ED440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED440u;
label_6ed440:
    // 0x6ed440: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x6ed440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x6ed444: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6ED444u;
    {
        const bool branch_taken_0x6ed444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ED448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED444u;
        // 0x6ed448: 0x1110c0  sll         $v0, $s1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed444) {
            ctx->pc = 0x6ED468u;
            goto label_6ed468;
        }
    }
    ctx->pc = 0x6ED44Cu;
    // 0x6ed44c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6ed44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6ed450: 0x68431843  ldl         $v1, 0x1843($v0)
    ctx->pc = 0x6ed450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 6211); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6ed454: 0x6c43183c  ldr         $v1, 0x183C($v0)
    ctx->pc = 0x6ed454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 6204); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6ed458: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x6ed458u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ed45c: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x6ed45cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ed460: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x6ED460u;
    {
        const bool branch_taken_0x6ed460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ED464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED460u;
        // 0x6ed464: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed460) {
            ctx->pc = 0x6ED4D8u;
            goto label_6ed4d8;
        }
    }
    ctx->pc = 0x6ED468u;
label_6ed468:
    // 0x6ed468: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x6ed468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6ed46c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x6ed46cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6ed470: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x6ed470u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6ed474: 0x728021  addu        $s0, $v1, $s2
    ctx->pc = 0x6ed474u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x6ed478: 0xc169972  jal         func_5A65C8
    ctx->pc = 0x6ED478u;
    SET_GPR_U32(ctx, 31, 0x6ED480u);
    ctx->pc = 0x6ED47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED478u;
    // 0x6ed47c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A65C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A65C8u, 0x6ED478u, 0x6ED480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED480u;
label_6ed480:
    // 0x6ed480: 0x92030020  lbu         $v1, 0x20($s0)
    ctx->pc = 0x6ed480u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x6ed484: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x6ed484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6ed488: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6ED488u;
    {
        const bool branch_taken_0x6ed488 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6ED48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED488u;
        // 0x6ed48c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed488) {
            ctx->pc = 0x6ED498u;
            goto label_6ed498;
        }
    }
    ctx->pc = 0x6ED490u;
    // 0x6ed490: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6ED490u;
    {
        const bool branch_taken_0x6ed490 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6ED494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED490u;
        // 0x6ed494: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed490) {
            ctx->pc = 0x6ED4D8u;
            goto label_6ed4d8;
        }
    }
    ctx->pc = 0x6ED498u;
label_6ed498:
    // 0x6ed498: 0x6a040007  ldl         $a0, 0x7($s0)
    ctx->pc = 0x6ed498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6ed49c: 0x6e040000  ldr         $a0, 0x0($s0)
    ctx->pc = 0x6ed49cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6ed4a0: 0xb3a40027  sdl         $a0, 0x27($sp)
    ctx->pc = 0x6ed4a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ed4a4: 0xb7a40020  sdr         $a0, 0x20($sp)
    ctx->pc = 0x6ed4a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ed4a8: 0x3c01bf66  lui         $at, 0xBF66
    ctx->pc = 0x6ed4a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48998 << 16));
    // 0x6ed4ac: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x6ed4acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x6ed4b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6ed4b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6ed4b4: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x6ed4b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6ed4b8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6ed4b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6ed4bc: 0x0  nop
    ctx->pc = 0x6ed4bcu;
    // NOP
    // 0x6ed4c0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x6ED4C0u;
    {
        const bool branch_taken_0x6ed4c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6ED4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED4C0u;
        // 0x6ed4c4: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed4c0) {
            ctx->pc = 0x6ED4D4u;
            goto label_6ed4d4;
        }
    }
    ctx->pc = 0x6ED4C8u;
    // 0x6ed4c8: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x6ed4c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x6ed4cc: 0xc169972  jal         func_5A65C8
    ctx->pc = 0x6ED4CCu;
    SET_GPR_U32(ctx, 31, 0x6ED4D4u);
    ctx->pc = 0x6ED4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED4CCu;
    // 0x6ed4d0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A65C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A65C8u, 0x6ED4CCu, 0x6ED4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED4D4u;
label_6ed4d4:
    // 0x6ed4d4: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x6ed4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_6ed4d8:
    // 0x6ed4d8: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x6ed4d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6ed4dc: 0x2231018  mult        $v0, $s1, $v1
    ctx->pc = 0x6ed4dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6ed4e0: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x6ed4e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6ed4e4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ed4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ed4e8: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x6ed4e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed4ec: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x6ed4ecu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed4f0: 0x24a5f418  addiu       $a1, $a1, -0xBE8
    ctx->pc = 0x6ed4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964248));
    // 0x6ed4f4: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x6ed4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x6ed4f8: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6ed4f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x6ed4fc: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x6ed4fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6ed500: 0x90670024  lbu         $a3, 0x24($v1)
    ctx->pc = 0x6ed500u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x6ed504: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6ed504u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x6ed508: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x6ed508u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x6ed50c: 0x90690021  lbu         $t1, 0x21($v1)
    ctx->pc = 0x6ed50cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 33)));
    // 0x6ed510: 0x906a0020  lbu         $t2, 0x20($v1)
    ctx->pc = 0x6ed510u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x6ed514: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6ed514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6ed518: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x6ed518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x6ed51c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6ed51cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6ed520: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6ed520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6ed524: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x6ed524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x6ed528: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6ed528u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed52c: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ed52cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ed530: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ed530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed534: 0x90620028  lbu         $v0, 0x28($v1)
    ctx->pc = 0x6ed534u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x6ed538: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ED538u;
    SET_GPR_U32(ctx, 31, 0x6ED540u);
    ctx->pc = 0x6ED53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED538u;
    // 0x6ed53c: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ED538u, 0x6ED540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED540u;
label_6ed540:
    // 0x6ed540: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6ed540u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed544: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6ed544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6ed548: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6ed548u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ed54c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6ed54cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ed550: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6ed550u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ed554: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6ed554u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ed558: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6ed558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ed55c: 0x3e00008  jr          $ra
    ctx->pc = 0x6ED55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ED560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED55Cu;
        // 0x6ed560: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ED55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ED564u;
    // 0x6ed564: 0x0  nop
    ctx->pc = 0x6ed564u;
    // NOP
}
