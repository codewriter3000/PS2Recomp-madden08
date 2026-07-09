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

// Function: FUN_005dd330
// Address: 0x5dd330 - 0x5dd4c0
void FUN_005dd330_0x5dd330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005dd330_0x5dd330");
#endif

    switch (ctx->pc) {
        case 0x5dd410u: goto label_5dd410;
        case 0x5dd418u: goto label_5dd418;
        case 0x5dd424u: goto label_5dd424;
        case 0x5dd448u: goto label_5dd448;
        case 0x5dd474u: goto label_5dd474;
        case 0x5dd47cu: goto label_5dd47c;
        default: break;
    }

    ctx->pc = 0x5dd330u;

    // 0x5dd330: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5dd330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5dd334: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5dd334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5dd338: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5dd338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5dd33c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5dd33cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd340: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5dd340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5dd344: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x5dd344u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd348: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5dd348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5dd34c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5dd34cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd350: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5dd350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5dd354: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5dd354u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd358: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5dd358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5dd35c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5dd35cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5dd360: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x5dd360u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x5dd364: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x5dd364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5dd368: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x5dd368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5dd36c: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x5dd36cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x5dd370: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5dd370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dd374: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5dd374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dd378: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DD378u;
    {
        const bool branch_taken_0x5dd378 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DD37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD378u;
        // 0x5dd37c: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd378) {
            ctx->pc = 0x5DD388u;
            goto label_5dd388;
        }
    }
    ctx->pc = 0x5DD380u;
    // 0x5dd380: 0x16800002  bnez        $s4, . + 4 + (0x2 << 2)
    ctx->pc = 0x5DD380u;
    {
        const bool branch_taken_0x5dd380 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dd380) {
            ctx->pc = 0x5DD38Cu;
            goto label_5dd38c;
        }
    }
    ctx->pc = 0x5DD388u;
label_5dd388:
    // 0x5dd388: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5dd388u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5dd38c:
    // 0x5dd38c: 0x1620001a  bnez        $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x5DD38Cu;
    {
        const bool branch_taken_0x5dd38c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dd38c) {
            ctx->pc = 0x5DD3F8u;
            goto label_5dd3f8;
        }
    }
    ctx->pc = 0x5DD394u;
    // 0x5dd394: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x5dd394u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x5dd398: 0x92830001  lbu         $v1, 0x1($s4)
    ctx->pc = 0x5dd398u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x5dd39c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x5dd39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x5dd3a0: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x5dd3a0u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5dd3a4: 0x16200014  bnez        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x5DD3A4u;
    {
        const bool branch_taken_0x5dd3a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dd3a4) {
            ctx->pc = 0x5DD3F8u;
            goto label_5dd3f8;
        }
    }
    ctx->pc = 0x5DD3ACu;
    // 0x5dd3ac: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x5dd3acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5dd3b0: 0x3c0141e1  lui         $at, 0x41E1
    ctx->pc = 0x5dd3b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16865 << 16));
    // 0x5dd3b4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5dd3b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5dd3b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5dd3b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dd3bc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5dd3bcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5dd3c0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5dd3c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dd3c4: 0x0  nop
    ctx->pc = 0x5dd3c4u;
    // NOP
    // 0x5dd3c8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5DD3C8u;
    {
        const bool branch_taken_0x5dd3c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dd3c8) {
            ctx->pc = 0x5DD3CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD3C8u;
            // 0x5dd3cc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DD3D0u;
            goto label_5dd3d0;
        }
    }
    ctx->pc = 0x5DD3D0u;
label_5dd3d0:
    // 0x5dd3d0: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5DD3D0u;
    {
        const bool branch_taken_0x5dd3d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x5dd3d0) {
            ctx->pc = 0x5DD3F8u;
            goto label_5dd3f8;
        }
    }
    ctx->pc = 0x5DD3D8u;
    // 0x5dd3d8: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x5dd3d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5dd3dc: 0x3c014276  lui         $at, 0x4276
    ctx->pc = 0x5dd3dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17014 << 16));
    // 0x5dd3e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dd3e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dd3e4: 0x0  nop
    ctx->pc = 0x5dd3e4u;
    // NOP
    // 0x5dd3e8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5dd3e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dd3ec: 0x0  nop
    ctx->pc = 0x5dd3ecu;
    // NOP
    // 0x5dd3f0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5DD3F0u;
    {
        const bool branch_taken_0x5dd3f0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dd3f0) {
            ctx->pc = 0x5DD3F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD3F0u;
            // 0x5dd3f4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DD3F8u;
            goto label_5dd3f8;
        }
    }
    ctx->pc = 0x5DD3F8u;
label_5dd3f8:
    // 0x5dd3f8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5dd3f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5dd3fc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5dd3fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5dd400: 0x249301b0  addiu       $s3, $a0, 0x1B0
    ctx->pc = 0x5dd400u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x5dd404: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5dd404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd408: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x5dd408u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5dd40c: 0x0  nop
    ctx->pc = 0x5dd40cu;
    // NOP
label_5dd410:
    // 0x5dd410: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5DD410u;
    SET_GPR_U32(ctx, 31, 0x5DD418u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5DD410u, 0x5DD418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD418u;
label_5dd418:
    // 0x5dd418: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5dd418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd41c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5DD41Cu;
    SET_GPR_U32(ctx, 31, 0x5DD424u);
    ctx->pc = 0x5DD420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD41Cu;
    // 0x5dd420: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5DD41Cu, 0x5DD424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD424u;
label_5dd424:
    // 0x5dd424: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5dd424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd428: 0x684301b7  ldl         $v1, 0x1B7($v0)
    ctx->pc = 0x5dd428u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5dd42c: 0x6c4301b0  ldr         $v1, 0x1B0($v0)
    ctx->pc = 0x5dd42cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5dd430: 0x8c4601b8  lw          $a2, 0x1B8($v0)
    ctx->pc = 0x5dd430u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 440)));
    // 0x5dd434: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x5dd434u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dd438: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x5dd438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dd43c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x5dd43cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x5dd440: 0xc1fcf8a  jal         func_7F3E28
    ctx->pc = 0x5DD440u;
    SET_GPR_U32(ctx, 31, 0x5DD448u);
    ctx->pc = 0x5DD444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD440u;
    // 0x5dd444: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E28u, 0x5DD440u, 0x5DD448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD448u;
label_5dd448:
    // 0x5dd448: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5dd448u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5dd44c: 0x0  nop
    ctx->pc = 0x5dd44cu;
    // NOP
    // 0x5dd450: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5DD450u;
    {
        const bool branch_taken_0x5dd450 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5dd450) {
            ctx->pc = 0x5DD454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DD450u;
            // 0x5dd454: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DD458u;
            goto label_5dd458;
        }
    }
    ctx->pc = 0x5DD458u;
label_5dd458:
    // 0x5dd458: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5dd458u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5dd45c: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5dd45cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5dd460: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x5DD460u;
    {
        const bool branch_taken_0x5dd460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DD464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD460u;
        // 0x5dd464: 0x2ea20003  sltiu       $v0, $s5, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd460) {
            ctx->pc = 0x5DD410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5dd410;
        }
    }
    ctx->pc = 0x5DD468u;
    // 0x5dd468: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5dd468u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dd46c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5DD46Cu;
    SET_GPR_U32(ctx, 31, 0x5DD474u);
    ctx->pc = 0x5DD470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD46Cu;
    // 0x5dd470: 0x202880a  movz        $s1, $s0, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5DD46Cu, 0x5DD474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD474u;
label_5dd474:
    // 0x5dd474: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5DD474u;
    SET_GPR_U32(ctx, 31, 0x5DD47Cu);
    ctx->pc = 0x5DD478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD474u;
    // 0x5dd478: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5DD474u, 0x5DD47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD47Cu;
label_5dd47c:
    // 0x5dd47c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5dd47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5dd480: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DD480u;
    {
        const bool branch_taken_0x5dd480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5DD484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD480u;
        // 0x5dd484: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd480) {
            ctx->pc = 0x5DD498u;
            goto label_5dd498;
        }
    }
    ctx->pc = 0x5DD488u;
    // 0x5dd488: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x5dd488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x5dd48c: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x5dd48cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x5dd490: 0x202880a  movz        $s1, $s0, $v0
    ctx->pc = 0x5dd490u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
    // 0x5dd494: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5dd494u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5dd498:
    // 0x5dd498: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5dd498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5dd49c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5dd49cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5dd4a0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5dd4a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5dd4a4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5dd4a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5dd4a8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5dd4a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5dd4ac: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5dd4acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5dd4b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5dd4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dd4b4: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x5dd4b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5dd4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5DD4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DD4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD4B8u;
        // 0x5dd4bc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DD4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DD4C0u;
}
