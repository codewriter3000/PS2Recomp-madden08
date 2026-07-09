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

// Function: sub_002A6E88
// Address: 0x2a6e88 - 0x2a6fd8
void sub_002A6E88_0x2a6e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A6E88_0x2a6e88");
#endif

    switch (ctx->pc) {
        case 0x2a6ed8u: goto label_2a6ed8;
        case 0x2a6f10u: goto label_2a6f10;
        case 0x2a6f2cu: goto label_2a6f2c;
        case 0x2a6f50u: goto label_2a6f50;
        default: break;
    }

    ctx->pc = 0x2a6e88u;

    // 0x2a6e88: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2a6e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2a6e8c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2a6e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2a6e90: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2a6e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2a6e94: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2a6e94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6e98: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2a6e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2a6e9c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2a6e9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6ea0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2a6ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2a6ea4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a6ea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6ea8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2a6ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2a6eac: 0x2411001f  addiu       $s1, $zero, 0x1F
    ctx->pc = 0x2a6eacu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2a6eb0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2a6eb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6eb4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a6eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a6eb8: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x2a6eb8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x2a6ebc: 0x8ce72f20  lw          $a3, 0x2F20($a3)
    ctx->pc = 0x2a6ebcu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912F20u));
    // 0x2a6ec0: 0x24a5de68  addiu       $a1, $a1, -0x2198
    ctx->pc = 0x2a6ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958696));
    // 0x2a6ec4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a6ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a6ec8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a6ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6ecc: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x2a6eccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
    // 0x2a6ed0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A6ED0u;
    SET_GPR_U32(ctx, 31, 0x2A6ED8u);
    ctx->pc = 0x2A6ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6ED0u;
    // 0x2a6ed4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A6ED0u, 0x2A6ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6ED8u;
label_2a6ed8:
    // 0x2a6ed8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2a6ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2a6edc: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x2a6edcu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2a6ee0: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a6ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a6ee4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x2a6ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2a6ee8: 0x2442e700  addiu       $v0, $v0, -0x1900
    ctx->pc = 0x2a6ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960896));
    // 0x2a6eec: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x2a6eecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2a6ef0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x2a6ef0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2a6ef4: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x2a6ef4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2a6ef8: 0x12110023  beq         $s0, $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x2A6EF8u;
    {
        const bool branch_taken_0x2a6ef8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x2A6EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6EF8u;
        // 0x2a6efc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6ef8) {
            ctx->pc = 0x2A6F88u;
            goto label_2a6f88;
        }
    }
    ctx->pc = 0x2A6F00u;
    // 0x2a6f00: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a6f00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6f04: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x2a6f04u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x2a6f08: 0xc18d372  jal         func_634DC8
    ctx->pc = 0x2A6F08u;
    SET_GPR_U32(ctx, 31, 0x2A6F10u);
    ctx->pc = 0x2A6F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6F08u;
    // 0x2a6f0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x634DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634DC8u, 0x2A6F08u, 0x2A6F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6F10u;
label_2a6f10:
    // 0x2a6f10: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a6f10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a6f14: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x2a6f14u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x2a6f18: 0x8ce72f20  lw          $a3, 0x2F20($a3)
    ctx->pc = 0x2a6f18u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912F20u));
    // 0x2a6f1c: 0x24a5dea0  addiu       $a1, $a1, -0x2160
    ctx->pc = 0x2a6f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958752));
    // 0x2a6f20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a6f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6f24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A6F24u;
    SET_GPR_U32(ctx, 31, 0x2A6F2Cu);
    ctx->pc = 0x2A6F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6F24u;
    // 0x2a6f28: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A6F24u, 0x2A6F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6F2Cu;
label_2a6f2c:
    // 0x2a6f2c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a6f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a6f30: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2a6f30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a6f34: 0x2031804  sllv        $v1, $v1, $s0
    ctx->pc = 0x2a6f34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 16) & 0x1F));
    // 0x2a6f38: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2a6f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2a6f3c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A6F3Cu;
    {
        const bool branch_taken_0x2a6f3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6F3Cu;
        // 0x2a6f40: 0x8f8457b0  lw          $a0, 0x57B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6f3c) {
            ctx->pc = 0x2A6F58u;
            goto label_2a6f58;
        }
    }
    ctx->pc = 0x2A6F44u;
    // 0x2a6f44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a6f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a6f48: 0xc18d390  jal         func_634E40
    ctx->pc = 0x2A6F48u;
    SET_GPR_U32(ctx, 31, 0x2A6F50u);
    ctx->pc = 0x2A6F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A6F48u;
    // 0x2a6f4c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x634E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x634E40u, 0x2A6F48u, 0x2A6F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A6F50u;
label_2a6f50:
    // 0x2a6f50: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2A6F50u;
    {
        const bool branch_taken_0x2a6f50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6F50u;
        // 0x2a6f54: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6f50) {
            ctx->pc = 0x2A6FB8u;
            goto label_2a6fb8;
        }
    }
    ctx->pc = 0x2A6F58u;
label_2a6f58:
    // 0x2a6f58: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a6f58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a6f5c: 0x2446ded8  addiu       $a2, $v0, -0x2128
    ctx->pc = 0x2a6f5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958808));
    // 0x2a6f60: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x2a6f60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2a6f64: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x2a6f64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2a6f68: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x2a6f68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x2a6f6c: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x2a6f6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x2a6f70: 0xb2430007  sdl         $v1, 0x7($s2)
    ctx->pc = 0x2a6f70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a6f74: 0xb6430000  sdr         $v1, 0x0($s2)
    ctx->pc = 0x2a6f74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2a6f78: 0xaa44000b  swl         $a0, 0xB($s2)
    ctx->pc = 0x2a6f78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2a6f7c: 0xba440008  swr         $a0, 0x8($s2)
    ctx->pc = 0x2a6f7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2a6f80: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2A6F80u;
    {
        const bool branch_taken_0x2a6f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A6F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6F80u;
        // 0x2a6f84: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a6f80) {
            ctx->pc = 0x2A6FB8u;
            goto label_2a6fb8;
        }
    }
    ctx->pc = 0x2A6F88u;
label_2a6f88:
    // 0x2a6f88: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2a6f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2a6f8c: 0x2446d500  addiu       $a2, $v0, -0x2B00
    ctx->pc = 0x2a6f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956288));
    // 0x2a6f90: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2a6f90u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90D500u));
    // 0x2a6f94: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x2a6f94u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90D501u));
    // 0x2a6f98: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x2a6f98u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2a6f9c: 0xa2640001  sb          $a0, 0x1($s3)
    ctx->pc = 0x2a6f9cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a6fa0: 0x2446d500  addiu       $a2, $v0, -0x2B00
    ctx->pc = 0x2a6fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956288));
    // 0x2a6fa4: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x2a6fa4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90D500u));
    // 0x2a6fa8: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x2a6fa8u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90D501u));
    // 0x2a6fac: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x2a6facu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2a6fb0: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x2a6fb0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x2a6fb4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2a6fb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2a6fb8:
    // 0x2a6fb8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2a6fb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a6fbc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2a6fbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a6fc0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2a6fc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a6fc4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2a6fc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a6fc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a6fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a6fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x2A6FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A6FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A6FCCu;
        // 0x2a6fd0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A6FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A6FD4u;
    // 0x2a6fd4: 0x0  nop
    ctx->pc = 0x2a6fd4u;
    // NOP
}
