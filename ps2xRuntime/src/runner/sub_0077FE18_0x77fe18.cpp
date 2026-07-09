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

// Function: sub_0077FE18
// Address: 0x77fe18 - 0x7800b0
void sub_0077FE18_0x77fe18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077FE18_0x77fe18");
#endif

    switch (ctx->pc) {
        case 0x77fe70u: goto label_77fe70;
        case 0x77fe94u: goto label_77fe94;
        case 0x780070u: goto label_780070;
        default: break;
    }

    ctx->pc = 0x77fe18u;

    // 0x77fe18: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x77fe18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x77fe1c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x77fe1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x77fe20: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x77fe20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x77fe24: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x77fe24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x77fe28: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x77fe28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x77fe2c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x77fe2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x77fe30: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x77fe30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x77fe34: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x77fe34u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x77fe38: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x77fe38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x77fe3c: 0x8c94003c  lw          $s4, 0x3C($a0)
    ctx->pc = 0x77fe3cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x77fe40: 0x12800090  beqz        $s4, . + 4 + (0x90 << 2)
    ctx->pc = 0x77FE40u;
    {
        const bool branch_taken_0x77fe40 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x77FE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FE40u;
        // 0x77fe44: 0x8c950060  lw          $s5, 0x60($a0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77fe40) {
            ctx->pc = 0x780084u;
            goto label_780084;
        }
    }
    ctx->pc = 0x77FE48u;
    // 0x77fe48: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x77fe48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x77fe4c: 0x1040008e  beqz        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x77FE4Cu;
    {
        const bool branch_taken_0x77fe4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77FE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FE4Cu;
        // 0x77fe50: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77fe4c) {
            ctx->pc = 0x780088u;
            goto label_780088;
        }
    }
    ctx->pc = 0x77FE54u;
    // 0x77fe54: 0x1040008c  beqz        $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x77FE54u;
    {
        const bool branch_taken_0x77fe54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77FE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FE54u;
        // 0x77fe58: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77fe54) {
            ctx->pc = 0x780088u;
            goto label_780088;
        }
    }
    ctx->pc = 0x77FE5Cu;
    // 0x77fe5c: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x77fe5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x77fe60: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x77fe60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x77fe64: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x77fe64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x77fe68: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x77fe68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x77fe6c: 0x0  nop
    ctx->pc = 0x77fe6cu;
    // NOP
label_77fe70:
    // 0x77fe70: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x77fe70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x77fe74: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x77fe74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x77fe78: 0x2638018  mult        $s0, $s3, $v1
    ctx->pc = 0x77fe78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x77fe7c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x77fe7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x77fe80: 0x26030004  addiu       $v1, $s0, 0x4
    ctx->pc = 0x77fe80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x77fe84: 0x2829021  addu        $s2, $s4, $v0
    ctx->pc = 0x77fe84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x77fe88: 0x2a38821  addu        $s1, $s5, $v1
    ctx->pc = 0x77fe88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x77fe8c: 0xc1dfe0a  jal         func_77F828
    ctx->pc = 0x77FE8Cu;
    SET_GPR_U32(ctx, 31, 0x77FE94u);
    ctx->pc = 0x77FE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FE8Cu;
    // 0x77fe90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77F828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77F828u, 0x77FE8Cu, 0x77FE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FE94u;
label_77fe94:
    // 0x77fe94: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x77fe94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x77fe98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x77fe98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77fe9c: 0x54620075  bnel        $v1, $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x77FE9Cu;
    {
        const bool branch_taken_0x77fe9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x77fe9c) {
            ctx->pc = 0x77FEA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77FE9Cu;
            // 0x77fea0: 0x8e820000  lw          $v0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x780074u;
            goto label_780074;
        }
    }
    ctx->pc = 0x77FEA4u;
    // 0x77fea4: 0x2b01821  addu        $v1, $s5, $s0
    ctx->pc = 0x77fea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x77fea8: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x77fea8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x77feac: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x77feacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x77feb0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x77feb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77feb4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x77feb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x77feb8: 0x0  nop
    ctx->pc = 0x77feb8u;
    // NOP
    // 0x77febc: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x77FEBCu;
    {
        const bool branch_taken_0x77febc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x77FEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FEBCu;
        // 0x77fec0: 0xc441000c  lwc1        $f1, 0xC($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x77febc) {
            ctx->pc = 0x77FF50u;
            goto label_77ff50;
        }
    }
    ctx->pc = 0x77FEC4u;
    // 0x77fec4: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x77fec4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x77fec8: 0x0  nop
    ctx->pc = 0x77fec8u;
    // NOP
    // 0x77fecc: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x77FECCu;
    {
        const bool branch_taken_0x77fecc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x77FED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FECCu;
        // 0x77fed0: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77fecc) {
            ctx->pc = 0x77FF50u;
            goto label_77ff50;
        }
    }
    ctx->pc = 0x77FED4u;
    // 0x77fed4: 0x2446eeb8  addiu       $a2, $v0, -0x1148
    ctx->pc = 0x77fed4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962872));
    // 0x77fed8: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x77fed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x77fedc: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x77fedcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x77fee0: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x77fee0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x77fee4: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x77fee4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x77fee8: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x77fee8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x77feec: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x77feecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x77fef0: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x77fef0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77fef4: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x77fef4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77fef8: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x77fef8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77fefc: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x77fefcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ff00: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x77ff00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ff04: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x77ff04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ff08: 0x68c3001f  ldl         $v1, 0x1F($a2)
    ctx->pc = 0x77ff08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x77ff0c: 0x6cc30018  ldr         $v1, 0x18($a2)
    ctx->pc = 0x77ff0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x77ff10: 0x68c40027  ldl         $a0, 0x27($a2)
    ctx->pc = 0x77ff10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x77ff14: 0x6cc40020  ldr         $a0, 0x20($a2)
    ctx->pc = 0x77ff14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x77ff18: 0x68c5002f  ldl         $a1, 0x2F($a2)
    ctx->pc = 0x77ff18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x77ff1c: 0x6cc50028  ldr         $a1, 0x28($a2)
    ctx->pc = 0x77ff1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x77ff20: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x77ff20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ff24: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x77ff24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ff28: 0xb3a40027  sdl         $a0, 0x27($sp)
    ctx->pc = 0x77ff28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ff2c: 0xb7a40020  sdr         $a0, 0x20($sp)
    ctx->pc = 0x77ff2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ff30: 0xb3a5002f  sdl         $a1, 0x2F($sp)
    ctx->pc = 0x77ff30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ff34: 0xb7a50028  sdr         $a1, 0x28($sp)
    ctx->pc = 0x77ff34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ff38: 0x68c30037  ldl         $v1, 0x37($a2)
    ctx->pc = 0x77ff38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x77ff3c: 0x6cc30030  ldr         $v1, 0x30($a2)
    ctx->pc = 0x77ff3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x77ff40: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x77ff40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ff44: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x77ff44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ff48: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x77FF48u;
    {
        const bool branch_taken_0x77ff48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77FF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FF48u;
        // 0x77ff4c: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ff48) {
            ctx->pc = 0x77FFF4u;
            goto label_77fff4;
        }
    }
    ctx->pc = 0x77FF50u;
label_77ff50:
    // 0x77ff50: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x77ff50u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x77ff54: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x77ff54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x77ff58: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x77ff58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x77ff5c: 0x2446ee80  addiu       $a2, $v0, -0x1180
    ctx->pc = 0x77ff5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962816));
    // 0x77ff60: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x77ff60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x77ff64: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x77ff64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x77ff68: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x77ff68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x77ff6c: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x77ff6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x77ff70: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x77ff70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x77ff74: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x77ff74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x77ff78: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x77ff78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ff7c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x77ff7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ff80: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x77ff80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ff84: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x77ff84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ff88: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x77ff88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ff8c: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x77ff8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ff90: 0x68c3001f  ldl         $v1, 0x1F($a2)
    ctx->pc = 0x77ff90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x77ff94: 0x6cc30018  ldr         $v1, 0x18($a2)
    ctx->pc = 0x77ff94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x77ff98: 0x68c40027  ldl         $a0, 0x27($a2)
    ctx->pc = 0x77ff98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x77ff9c: 0x6cc40020  ldr         $a0, 0x20($a2)
    ctx->pc = 0x77ff9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x77ffa0: 0x68c5002f  ldl         $a1, 0x2F($a2)
    ctx->pc = 0x77ffa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x77ffa4: 0x6cc50028  ldr         $a1, 0x28($a2)
    ctx->pc = 0x77ffa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x77ffa8: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x77ffa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ffac: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x77ffacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ffb0: 0xb3a40027  sdl         $a0, 0x27($sp)
    ctx->pc = 0x77ffb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ffb4: 0xb7a40020  sdr         $a0, 0x20($sp)
    ctx->pc = 0x77ffb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ffb8: 0xb3a5002f  sdl         $a1, 0x2F($sp)
    ctx->pc = 0x77ffb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ffbc: 0xb7a50028  sdr         $a1, 0x28($sp)
    ctx->pc = 0x77ffbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ffc0: 0x68c30037  ldl         $v1, 0x37($a2)
    ctx->pc = 0x77ffc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x77ffc4: 0x6cc30030  ldr         $v1, 0x30($a2)
    ctx->pc = 0x77ffc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x77ffc8: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x77ffc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ffcc: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x77ffccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77ffd0: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x77ffd0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x77ffd4: 0x0  nop
    ctx->pc = 0x77ffd4u;
    // NOP
    // 0x77ffd8: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x77FFD8u;
    {
        const bool branch_taken_0x77ffd8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x77FFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FFD8u;
        // 0x77ffdc: 0x46000845  abs.s       $f1, $f1 (Delay Slot)
        ctx->f[1] = FPU_ABS_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ffd8) {
            ctx->pc = 0x77FFE4u;
            goto label_77ffe4;
        }
    }
    ctx->pc = 0x77FFE0u;
    // 0x77ffe0: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x77ffe0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_77ffe4:
    // 0x77ffe4: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x77ffe4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x77ffe8: 0x0  nop
    ctx->pc = 0x77ffe8u;
    // NOP
    // 0x77ffec: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x77FFECu;
    {
        const bool branch_taken_0x77ffec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x77ffec) {
            ctx->pc = 0x77FFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77FFECu;
            // 0x77fff0: 0x92220000  lbu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77FFFCu;
            goto label_77fffc;
        }
    }
    ctx->pc = 0x77FFF4u;
label_77fff4:
    // 0x77fff4: 0xe7a1000c  swc1        $f1, 0xC($sp)
    ctx->pc = 0x77fff4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x77fff8: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x77fff8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_77fffc:
    // 0x77fffc: 0x2643000c  addiu       $v1, $s2, 0xC
    ctx->pc = 0x77fffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x780000: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x780000u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x780004: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x780004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x780008: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x780008u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78000c: 0x0  nop
    ctx->pc = 0x78000cu;
    // NOP
    // 0x780010: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x780010u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x780014: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x780014u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x780018: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x780018u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x78001c: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x78001cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x780020: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x780020u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x780024: 0x0  nop
    ctx->pc = 0x780024u;
    // NOP
    // 0x780028: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x780028u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x78002c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x78002cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x780030: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x780030u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x780034: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x780034u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x780038: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x780038u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78003c: 0x0  nop
    ctx->pc = 0x78003cu;
    // NOP
    // 0x780040: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x780040u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x780044: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x780044u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x780048: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x780048u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x78004c: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x78004cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x780050: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x780050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x780054: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x780054u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x780058: 0x0  nop
    ctx->pc = 0x780058u;
    // NOP
    // 0x78005c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x78005cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x780060: 0xafb20024  sw          $s2, 0x24($sp)
    ctx->pc = 0x780060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 18));
    // 0x780064: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x780064u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x780068: 0xc15eb52  jal         func_57AD48
    ctx->pc = 0x780068u;
    SET_GPR_U32(ctx, 31, 0x780070u);
    ctx->pc = 0x78006Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x780068u;
    // 0x78006c: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x57AD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57AD48u, 0x780068u, 0x780070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x780070u;
label_780070:
    // 0x780070: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x780070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_780074:
    // 0x780074: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x780074u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x780078: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x780078u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x78007c: 0x1440ff7c  bnez        $v0, . + 4 + (-0x84 << 2)
    ctx->pc = 0x78007Cu;
    {
        const bool branch_taken_0x78007c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x780080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78007Cu;
        // 0x780080: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78007c) {
            ctx->pc = 0x77FE70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77fe70;
        }
    }
    ctx->pc = 0x780084u;
label_780084:
    // 0x780084: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x780084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_780088:
    // 0x780088: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x780088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x78008c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x78008cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x780090: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x780090u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x780094: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x780094u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x780098: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x780098u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x78009c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x78009cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7800a0: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x7800a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7800a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7800A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7800A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7800A4u;
        // 0x7800a8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7800A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7800ACu;
    // 0x7800ac: 0x0  nop
    ctx->pc = 0x7800acu;
    // NOP
}
