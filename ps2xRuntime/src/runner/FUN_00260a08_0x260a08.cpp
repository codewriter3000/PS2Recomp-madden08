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

// Function: FUN_00260a08
// Address: 0x260a08 - 0x260b98
void FUN_00260a08_0x260a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00260a08_0x260a08");
#endif

    switch (ctx->pc) {
        case 0x260aa8u: goto label_260aa8;
        case 0x260ac4u: goto label_260ac4;
        case 0x260b40u: goto label_260b40;
        case 0x260b48u: goto label_260b48;
        case 0x260b70u: goto label_260b70;
        default: break;
    }

    ctx->pc = 0x260a08u;

    // 0x260a08: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x260a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x260a0c: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x260a0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x260a10: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x260a10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x260a14: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x260a14u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x260a18: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x260a18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x260a1c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x260a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x260a20: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x260a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x260a24: 0x24639580  addiu       $v1, $v1, -0x6A80
    ctx->pc = 0x260a24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940032));
    // 0x260a28: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x260a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x260a2c: 0x3c0a0016  lui         $t2, 0x16
    ctx->pc = 0x260a2cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)22 << 16));
    // 0x260a30: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x260a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x260a34: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x260a34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x260a38: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x260a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x260a3c: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x260a3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x260a40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x260a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x260a44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x260a44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260a48: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x260a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x260a4c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x260a4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260a50: 0x8cf00000  lw          $s0, 0x0($a3)
    ctx->pc = 0x260a50u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x260a54: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x260a54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260a58: 0x2402006a  addiu       $v0, $zero, 0x6A
    ctx->pc = 0x260a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    // 0x260a5c: 0x25468720  addiu       $a2, $t2, -0x78E0
    ctx->pc = 0x260a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), 4294936352));
    // 0x260a60: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x260a60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x260a64: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x260a64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x260a68: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x260a68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x260a6c: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x260a6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x260a70: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x260a70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x260a74: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x260a74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x260a78: 0xaba4000b  swl         $a0, 0xB($sp)
    ctx->pc = 0x260a78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x260a7c: 0xbba40008  swr         $a0, 0x8($sp)
    ctx->pc = 0x260a7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x260a80: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x260A80u;
    {
        const bool branch_taken_0x260a80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x260A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A80u;
        // 0x260a84: 0x3135ffff  andi        $s5, $t1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x260a80) {
            ctx->pc = 0x260A9Cu;
            goto label_260a9c;
        }
    }
    ctx->pc = 0x260A88u;
    // 0x260a88: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x260a88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x260a8c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x260a8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260a90: 0x9462c2f8  lhu         $v0, -0x3D08($v1)
    ctx->pc = 0x260a90u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x90C2F8u));
    // 0x260a94: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x260A94u;
    {
        const bool branch_taken_0x260a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x260A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260A94u;
        // 0x260a98: 0xa7a20000  sh          $v0, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260a94) {
            ctx->pc = 0x260B5Cu;
            goto label_260b5c;
        }
    }
    ctx->pc = 0x260A9Cu;
label_260a9c:
    // 0x260a9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x260a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260aa0: 0xc1a1442  jal         func_685108
    ctx->pc = 0x260AA0u;
    SET_GPR_U32(ctx, 31, 0x260AA8u);
    ctx->pc = 0x260AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260AA0u;
    // 0x260aa4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685108u, 0x260AA0u, 0x260AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260AA8u;
label_260aa8:
    // 0x260aa8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x260aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260aac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x260aacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260ab0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x260ab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260ab4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x260ab4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260ab8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x260ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x260abc: 0xc1a1392  jal         func_684E48
    ctx->pc = 0x260ABCu;
    SET_GPR_U32(ctx, 31, 0x260AC4u);
    ctx->pc = 0x260AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260ABCu;
    // 0x260ac0: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684E48u, 0x260ABCu, 0x260AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260AC4u;
label_260ac4:
    // 0x260ac4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x260ac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260ac8: 0x3c026373  lui         $v0, 0x6373
    ctx->pc = 0x260ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25459 << 16));
    // 0x260acc: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x260accu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x260ad0: 0x0  nop
    ctx->pc = 0x260ad0u;
    // NOP
    // 0x260ad4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x260ad4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x260ad8: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x260ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x260adc: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x260ADCu;
    {
        const bool branch_taken_0x260adc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x260AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260ADCu;
        // 0x260ae0: 0x3c026172  lui         $v0, 0x6172 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24946 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260adc) {
            ctx->pc = 0x260B2Cu;
            goto label_260b2c;
        }
    }
    ctx->pc = 0x260AE4u;
    // 0x260ae4: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x260ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x260ae8: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x260AE8u;
    {
        const bool branch_taken_0x260ae8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x260AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260AE8u;
        // 0x260aec: 0x3c027270  lui         $v0, 0x7270 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29296 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260ae8) {
            ctx->pc = 0x260B2Cu;
            goto label_260b2c;
        }
    }
    ctx->pc = 0x260AF0u;
    // 0x260af0: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x260af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x260af4: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x260AF4u;
    {
        const bool branch_taken_0x260af4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x260AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260AF4u;
        // 0x260af8: 0x3c026175  lui         $v0, 0x6175 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260af4) {
            ctx->pc = 0x260B2Cu;
            goto label_260b2c;
        }
    }
    ctx->pc = 0x260AFCu;
    // 0x260afc: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x260afcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x260b00: 0x1222000a  beq         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x260B00u;
    {
        const bool branch_taken_0x260b00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x260B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B00u;
        // 0x260b04: 0x3c026e75  lui         $v0, 0x6E75 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28277 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260b00) {
            ctx->pc = 0x260B2Cu;
            goto label_260b2c;
        }
    }
    ctx->pc = 0x260B08u;
    // 0x260b08: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x260b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x260b0c: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x260B0Cu;
    {
        const bool branch_taken_0x260b0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x260B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B0Cu;
        // 0x260b10: 0x3c02616b  lui         $v0, 0x616B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24939 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260b0c) {
            ctx->pc = 0x260B2Cu;
            goto label_260b2c;
        }
    }
    ctx->pc = 0x260B14u;
    // 0x260b14: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x260b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x260b18: 0x12220004  beq         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x260B18u;
    {
        const bool branch_taken_0x260b18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x260B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B18u;
        // 0x260b1c: 0x3c026170  lui         $v0, 0x6170 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24944 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260b18) {
            ctx->pc = 0x260B2Cu;
            goto label_260b2c;
        }
    }
    ctx->pc = 0x260B20u;
    // 0x260b20: 0x34426370  ori         $v0, $v0, 0x6370
    ctx->pc = 0x260b20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25456);
    // 0x260b24: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x260B24u;
    {
        const bool branch_taken_0x260b24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x260b24) {
            ctx->pc = 0x260B40u;
            goto label_260b40;
        }
    }
    ctx->pc = 0x260B2Cu;
label_260b2c:
    // 0x260b2c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x260b2cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x260b30: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x260b30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x260b34: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x260b34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260b38: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x260B38u;
    SET_GPR_U32(ctx, 31, 0x260B40u);
    ctx->pc = 0x260B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260B38u;
    // 0x260b3c: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x260B38u, 0x260B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260B40u;
label_260b40:
    // 0x260b40: 0xc1a12ee  jal         func_684BB8
    ctx->pc = 0x260B40u;
    SET_GPR_U32(ctx, 31, 0x260B48u);
    ctx->pc = 0x684BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684BB8u, 0x260B40u, 0x260B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260B48u;
label_260b48:
    // 0x260b48: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x260B48u;
    {
        const bool branch_taken_0x260b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x260B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B48u;
        // 0x260b4c: 0x3c030091  lui         $v1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260b48) {
            ctx->pc = 0x260B5Cu;
            goto label_260b5c;
        }
    }
    ctx->pc = 0x260B50u;
    // 0x260b50: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x260b50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260b54: 0x8c62c418  lw          $v0, -0x3BE8($v1)
    ctx->pc = 0x260b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294951960)));
    // 0x260b58: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x260b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_260b5c:
    // 0x260b5c: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x260B5Cu;
    {
        const bool branch_taken_0x260b5c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x260B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B5Cu;
        // 0x260b60: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x260b5c) {
            ctx->pc = 0x260B70u;
            goto label_260b70;
        }
    }
    ctx->pc = 0x260B64u;
    // 0x260b64: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x260b64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260b68: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x260B68u;
    SET_GPR_U32(ctx, 31, 0x260B70u);
    ctx->pc = 0x260B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x260B68u;
    // 0x260b6c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x260B68u, 0x260B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x260B70u;
label_260b70:
    // 0x260b70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x260b70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x260b74: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x260b74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x260b78: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x260b78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x260b7c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x260b7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x260b80: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x260b80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x260b84: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x260b84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x260b88: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x260b88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x260b8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x260b8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x260b90: 0x3e00008  jr          $ra
    ctx->pc = 0x260B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x260B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x260B90u;
        // 0x260b94: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x260B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x260B98u;
}
