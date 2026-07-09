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

// Function: FUN_007f0f30
// Address: 0x7f0f30 - 0x7f11b0
void FUN_007f0f30_0x7f0f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f0f30_0x7f0f30");
#endif

    switch (ctx->pc) {
        case 0x7f0f94u: goto label_7f0f94;
        case 0x7f1058u: goto label_7f1058;
        case 0x7f1138u: goto label_7f1138;
        default: break;
    }

    ctx->pc = 0x7f0f30u;

    // 0x7f0f30: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7f0f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x7f0f34: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7f0f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7f0f38: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7f0f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x7f0f3c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7f0f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x7f0f40: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7f0f40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0f44: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7f0f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x7f0f48: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7f0f48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0f4c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7f0f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x7f0f50: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x7f0f50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0f54: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7f0f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x7f0f58: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x7f0f58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x7f0f5c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7f0f5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0f60: 0xffa70000  sd          $a3, 0x0($sp)
    ctx->pc = 0x7f0f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 7));
    // 0x7f0f64: 0x86230008  lh          $v1, 0x8($s1)
    ctx->pc = 0x7f0f64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7f0f68: 0x8a240017  lwl         $a0, 0x17($s1)
    ctx->pc = 0x7f0f68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x7f0f6c: 0x9a240014  lwr         $a0, 0x14($s1)
    ctx->pc = 0x7f0f6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 20); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x7f0f70: 0xaba40043  swl         $a0, 0x43($sp)
    ctx->pc = 0x7f0f70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 67); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7f0f74: 0xbba40040  swr         $a0, 0x40($sp)
    ctx->pc = 0x7f0f74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7f0f78: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7F0F78u;
    {
        const bool branch_taken_0x7f0f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F0F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0F78u;
        // 0x7f0f7c: 0x120982d  daddu       $s3, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0f78) {
            ctx->pc = 0x7F0FD0u;
            goto label_7f0fd0;
        }
    }
    ctx->pc = 0x7F0F80u;
    // 0x7f0f80: 0x8624000a  lh          $a0, 0xA($s1)
    ctx->pc = 0x7f0f80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x7f0f84: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7F0F84u;
    {
        const bool branch_taken_0x7f0f84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F0F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0F84u;
        // 0x7f0f88: 0x93a20040  lbu         $v0, 0x40($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0f84) {
            ctx->pc = 0x7F0FD4u;
            goto label_7f0fd4;
        }
    }
    ctx->pc = 0x7F0F8Cu;
    // 0x7f0f8c: 0xc1fb760  jal         func_7EDD80
    ctx->pc = 0x7F0F8Cu;
    SET_GPR_U32(ctx, 31, 0x7F0F94u);
    ctx->pc = 0x7F0F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0F8Cu;
    // 0x7f0f90: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EDD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EDD80u, 0x7F0F8Cu, 0x7F0F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0F94u;
label_7f0f94:
    // 0x7f0f94: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7f0f94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0f98: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x7F0F98u;
    {
        const bool branch_taken_0x7f0f98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0F98u;
        // 0x7f0f9c: 0x93a20040  lbu         $v0, 0x40($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0f98) {
            ctx->pc = 0x7F0FD0u;
            goto label_7f0fd0;
        }
    }
    ctx->pc = 0x7F0FA0u;
    // 0x7f0fa0: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x7f0fa0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f0fa4: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7f0fa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7f0fa8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7F0FA8u;
    {
        const bool branch_taken_0x7f0fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0FA8u;
        // 0x7f0fac: 0x2482ffff  addiu       $v0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0fa8) {
            ctx->pc = 0x7F0FB4u;
            goto label_7f0fb4;
        }
    }
    ctx->pc = 0x7F0FB0u;
    // 0x7f0fb0: 0xa3a20040  sb          $v0, 0x40($sp)
    ctx->pc = 0x7f0fb0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 2));
label_7f0fb4:
    // 0x7f0fb4: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x7f0fb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f0fb8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7f0fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7f0fbc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7f0fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7f0fc0: 0x88430007  lwl         $v1, 0x7($v0)
    ctx->pc = 0x7f0fc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x7f0fc4: 0x98430004  lwr         $v1, 0x4($v0)
    ctx->pc = 0x7f0fc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x7f0fc8: 0xaba30043  swl         $v1, 0x43($sp)
    ctx->pc = 0x7f0fc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 67); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7f0fcc: 0xbba30040  swr         $v1, 0x40($sp)
    ctx->pc = 0x7f0fccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_7f0fd0:
    // 0x7f0fd0: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x7f0fd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
label_7f0fd4:
    // 0x7f0fd4: 0x93a30041  lbu         $v1, 0x41($sp)
    ctx->pc = 0x7f0fd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 65)));
    // 0x7f0fd8: 0x93a40042  lbu         $a0, 0x42($sp)
    ctx->pc = 0x7f0fd8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x7f0fdc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x7f0fdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7f0fe0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7f0fe0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7f0fe4: 0x93a50043  lbu         $a1, 0x43($sp)
    ctx->pc = 0x7f0fe4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 67)));
    // 0x7f0fe8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x7f0fe8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7f0fec: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x7f0fecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x7f0ff0: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x7f0ff0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7f0ff4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x7f0ff4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x7f0ff8: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x7f0ff8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f0ffc: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x7f0ffcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7f1000: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7f1000u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7f1004: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7f1004u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7f1008: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x7f1008u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x7f100c: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x7f100cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x7f1010: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7f1010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7f1014: 0xe7a20034  swc1        $f2, 0x34($sp)
    ctx->pc = 0x7f1014u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x7f1018: 0xe7a30038  swc1        $f3, 0x38($sp)
    ctx->pc = 0x7f1018u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x7f101c: 0xe7a0003c  swc1        $f0, 0x3C($sp)
    ctx->pc = 0x7f101cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x7f1020: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x7f1020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x7f1024: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x7F1024u;
    {
        const bool branch_taken_0x7f1024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F1028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1024u;
        // 0x7f1028: 0xe7a4002c  swc1        $f4, 0x2C($sp) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1024) {
            ctx->pc = 0x7F110Cu;
            goto label_7f110c;
        }
    }
    ctx->pc = 0x7F102Cu;
    // 0x7f102c: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x7f102cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f1030: 0x734821  addu        $t1, $v1, $s3
    ctx->pc = 0x7f1030u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x7f1034: 0x69102a  slt         $v0, $v1, $t1
    ctx->pc = 0x7f1034u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x7f1038: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x7F1038u;
    {
        const bool branch_taken_0x7f1038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F103Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1038u;
        // 0x7f103c: 0x46002146  mov.s       $f5, $f4 (Delay Slot)
        ctx->f[5] = FPU_MOV_S(ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1038) {
            ctx->pc = 0x7F1190u;
            goto label_7f1190;
        }
    }
    ctx->pc = 0x7F1040u;
    // 0x7f1040: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x7f1040u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x7f1044: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x7f1044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x7f1048: 0x1231823  subu        $v1, $t1, $v1
    ctx->pc = 0x7f1048u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x7f104c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x7f104cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7f1050: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x7f1050u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7f1054: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x7f1054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_7f1058:
    // 0x7f1058: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x7f1058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f105c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x7f105cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f1060: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x7f1060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7f1064: 0xc7a40004  lwc1        $f4, 0x4($sp)
    ctx->pc = 0x7f1064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7f1068: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x7f1068u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x7f106c: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x7f106cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f1070: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x7f1070u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x7f1074: 0xc7a30030  lwc1        $f3, 0x30($sp)
    ctx->pc = 0x7f1074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7f1078: 0xe7a20020  swc1        $f2, 0x20($sp)
    ctx->pc = 0x7f1078u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7f107c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x7f107cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x7f1080: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x7f1080u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x7f1084: 0xc7a20034  lwc1        $f2, 0x34($sp)
    ctx->pc = 0x7f1084u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f1088: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x7f1088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f108c: 0xe7a30050  swc1        $f3, 0x50($sp)
    ctx->pc = 0x7f108cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x7f1090: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x7f1090u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x7f1094: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x7f1094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f1098: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x7f1098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f109c: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x7f109cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7f10a0: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x7f10a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x7f10a4: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x7f10a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x7f10a8: 0xd89c0000  lqc2        $vf28, 0x0($a0)
    ctx->pc = 0x7f10a8u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7f10ac: 0x6cc80000  ldr         $t0, 0x0($a2)
    ctx->pc = 0x7f10acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x7f10b0: 0x68c80007  ldl         $t0, 0x7($a2)
    ctx->pc = 0x7f10b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x7f10b4: 0x48a8d800  qmtc2.ni    $t0, $vf27
    ctx->pc = 0x7f10b4u;
    ctx->vu0_vf[27] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x7f10b8: 0xd8be0000  lqc2        $vf30, 0x0($a1)
    ctx->pc = 0x7f10b8u;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7f10bc: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7f10bcu;
    ctx->vi[5] = ctx->vi[5] + 1;
    // 0x7f10c0: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x7f10c0u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
    // 0x7f10c4: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x7f10c4u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
    // 0x7f10c8: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x7f10c8u;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
    // 0x7f10cc: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x7f10ccu;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
    // 0x7f10d0: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x7f10d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f10d4: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x7f10d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x7f10d8: 0x46002834  c.lt.s      $f5, $f0
    ctx->pc = 0x7f10d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7f10dc: 0x0  nop
    ctx->pc = 0x7f10dcu;
    // NOP
    // 0x7f10e0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x7F10E0u;
    {
        const bool branch_taken_0x7f10e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7F10E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F10E0u;
        // 0x7f10e4: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f10e0) {
            ctx->pc = 0x7F10F8u;
            goto label_7f10f8;
        }
    }
    ctx->pc = 0x7F10E8u;
    // 0x7f10e8: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x7f10e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f10ec: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x7f10ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x7f10f0: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x7f10f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x7f10f4: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x7f10f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_7f10f8:
    // 0x7f10f8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7f10f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7f10fc: 0x1460ffd6  bnez        $v1, . + 4 + (-0x2A << 2)
    ctx->pc = 0x7F10FCu;
    {
        const bool branch_taken_0x7f10fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F1100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F10FCu;
        // 0x7f1100: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f10fc) {
            ctx->pc = 0x7F1058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f1058;
        }
    }
    ctx->pc = 0x7F1104u;
    // 0x7f1104: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x7F1104u;
    {
        const bool branch_taken_0x7f1104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F1108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1104u;
        // 0x7f1108: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1104) {
            ctx->pc = 0x7F1194u;
            goto label_7f1194;
        }
    }
    ctx->pc = 0x7F110Cu;
label_7f110c:
    // 0x7f110c: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x7f110cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f1110: 0x734821  addu        $t1, $v1, $s3
    ctx->pc = 0x7f1110u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x7f1114: 0x69102a  slt         $v0, $v1, $t1
    ctx->pc = 0x7f1114u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 9)) ? 1 : 0);
    // 0x7f1118: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7F1118u;
    {
        const bool branch_taken_0x7f1118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F111Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1118u;
        // 0x7f111c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1118) {
            ctx->pc = 0x7F1194u;
            goto label_7f1194;
        }
    }
    ctx->pc = 0x7F1120u;
    // 0x7f1120: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x7f1120u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x7f1124: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x7f1124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7f1128: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x7f1128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x7f112c: 0x1231823  subu        $v1, $t1, $v1
    ctx->pc = 0x7f112cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x7f1130: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x7f1130u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7f1134: 0x0  nop
    ctx->pc = 0x7f1134u;
    // NOP
label_7f1138:
    // 0x7f1138: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x7f1138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f113c: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x7f113cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f1140: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x7f1140u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x7f1144: 0xc7a20034  lwc1        $f2, 0x34($sp)
    ctx->pc = 0x7f1144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f1148: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x7f1148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f114c: 0xe7a10050  swc1        $f1, 0x50($sp)
    ctx->pc = 0x7f114cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x7f1150: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x7f1150u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x7f1154: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x7f1154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f1158: 0xc7a0003c  lwc1        $f0, 0x3C($sp)
    ctx->pc = 0x7f1158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f115c: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x7f115cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x7f1160: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x7f1160u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x7f1164: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x7f1164u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x7f1168: 0xd89c0000  lqc2        $vf28, 0x0($a0)
    ctx->pc = 0x7f1168u;
    ctx->vu0_vf[28] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7f116c: 0xd8be0000  lqc2        $vf30, 0x0($a1)
    ctx->pc = 0x7f116cu;
    ctx->vu0_vf[30] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7f1170: 0x4a052872  viaddi      $vi5, $vi5, 0x1
    ctx->pc = 0x7f1170u;
    ctx->vi[5] = ctx->vi[5] + 1;
    // 0x7f1174: 0x4be3db7d  vsqi.xyzw   $vf27, ($vi3++)
    ctx->pc = 0x7f1174u;
    { uint32_t addr = ((uint32_t)(ctx->vi[27] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[27] = (ctx->vi[27] + 1) & 0x3FF; }
    // 0x7f1178: 0x4be3e37d  vsqi.xyzw   $vf28, ($vi3++)
    ctx->pc = 0x7f1178u;
    { uint32_t addr = ((uint32_t)(ctx->vi[28] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[28] = (ctx->vi[28] + 1) & 0x3FF; }
    // 0x7f117c: 0x4be3eb7d  vsqi.xyzw   $vf29, ($vi3++)
    ctx->pc = 0x7f117cu;
    { uint32_t addr = ((uint32_t)(ctx->vi[29] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[29] = (ctx->vi[29] + 1) & 0x3FF; }
    // 0x7f1180: 0x4be3f37d  vsqi.xyzw   $vf30, ($vi3++)
    ctx->pc = 0x7f1180u;
    { uint32_t addr = ((uint32_t)(ctx->vi[30] & 0x3FF)) << 4; __m128i old_val = READ128(addr); __m128 res = _mm_blendv_ps(_mm_castsi128_ps(old_val), ctx->vu0_vf[3], _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); WRITE128(addr, _mm_castps_si128(res)); ctx->vi[30] = (ctx->vi[30] + 1) & 0x3FF; }
    // 0x7f1184: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7f1184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7f1188: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x7F1188u;
    {
        const bool branch_taken_0x7f1188 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F118Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F1188u;
        // 0x7f118c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f1188) {
            ctx->pc = 0x7F1138u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f1138;
        }
    }
    ctx->pc = 0x7F1190u;
label_7f1190:
    // 0x7f1190: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7f1190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7f1194:
    // 0x7f1194: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7f1194u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7f1198: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7f1198u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7f119c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7f119cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7f11a0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7f11a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7f11a4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x7f11a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7f11a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F11A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F11ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F11A8u;
        // 0x7f11ac: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F11A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F11B0u;
}
