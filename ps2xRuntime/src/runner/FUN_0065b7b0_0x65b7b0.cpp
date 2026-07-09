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

// Function: FUN_0065b7b0
// Address: 0x65b7b0 - 0x65b9d8
void FUN_0065b7b0_0x65b7b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065b7b0_0x65b7b0");
#endif

    switch (ctx->pc) {
        case 0x65b7f4u: goto label_65b7f4;
        case 0x65b800u: goto label_65b800;
        case 0x65b808u: goto label_65b808;
        case 0x65b824u: goto label_65b824;
        case 0x65b848u: goto label_65b848;
        case 0x65b8a4u: goto label_65b8a4;
        case 0x65b8d8u: goto label_65b8d8;
        case 0x65b8f4u: goto label_65b8f4;
        case 0x65b90cu: goto label_65b90c;
        case 0x65b940u: goto label_65b940;
        case 0x65b958u: goto label_65b958;
        case 0x65b974u: goto label_65b974;
        case 0x65b998u: goto label_65b998;
        default: break;
    }

    ctx->pc = 0x65b7b0u;

    // 0x65b7b0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x65b7b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x65b7b4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x65b7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x65b7b8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x65b7b8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b7bc: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x65b7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x65b7c0: 0x26c2ffef  addiu       $v0, $s6, -0x11
    ctx->pc = 0x65b7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967279));
    // 0x65b7c4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x65b7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x65b7c8: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x65b7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x65b7cc: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x65b7ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x65b7d0: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x65b7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x65b7d4: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x65b7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x65b7d8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x65b7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x65b7dc: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x65b7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x65b7e0: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x65b7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x65b7e4: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x65B7E4u;
    {
        const bool branch_taken_0x65b7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B7E4u;
        // 0x65b7e8: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b7e4) {
            ctx->pc = 0x65B9A8u;
            goto label_65b9a8;
        }
    }
    ctx->pc = 0x65B7ECu;
    // 0x65b7ec: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x65B7ECu;
    SET_GPR_U32(ctx, 31, 0x65B7F4u);
    ctx->pc = 0x65B7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B7ECu;
    // 0x65b7f0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x65B7ECu, 0x65B7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B7F4u;
label_65b7f4:
    // 0x65b7f4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x65b7f4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b7f8: 0x12e0006b  beqz        $s7, . + 4 + (0x6B << 2)
    ctx->pc = 0x65B7F8u;
    {
        const bool branch_taken_0x65b7f8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B7F8u;
        // 0x65b7fc: 0x3c1e008c  lui         $fp, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b7f8) {
            ctx->pc = 0x65B9A8u;
            goto label_65b9a8;
        }
    }
    ctx->pc = 0x65B800u;
label_65b800:
    // 0x65b800: 0xc194700  jal         func_651C00
    ctx->pc = 0x65B800u;
    SET_GPR_U32(ctx, 31, 0x65B808u);
    ctx->pc = 0x65B804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B800u;
    // 0x65b804: 0x3284ffff  andi        $a0, $s4, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x65B800u, 0x65B808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B808u;
label_65b808:
    // 0x65b808: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x65b808u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b80c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65b80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b810: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65b810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65b814: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x65b814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65b818: 0x2445b828  addiu       $a1, $v0, -0x47D8
    ctx->pc = 0x65b818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948904));
    // 0x65b81c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65B81Cu;
    SET_GPR_U32(ctx, 31, 0x65B824u);
    ctx->pc = 0x65B820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B81Cu;
    // 0x65b820: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65B81Cu, 0x65B824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B824u;
label_65b824:
    // 0x65b824: 0x5440005d  bnel        $v0, $zero, . + 4 + (0x5D << 2)
    ctx->pc = 0x65B824u;
    {
        const bool branch_taken_0x65b824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65b824) {
            ctx->pc = 0x65B828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65B824u;
            // 0x65b828: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65B99Cu;
            goto label_65b99c;
        }
    }
    ctx->pc = 0x65B82Cu;
    // 0x65b82c: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x65b82cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65b830: 0x24040035  addiu       $a0, $zero, 0x35
    ctx->pc = 0x65b830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x65b834: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x65b834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b838: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x65b838u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x65b83c: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x65b83cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x65b840: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65B840u;
    SET_GPR_U32(ctx, 31, 0x65B848u);
    ctx->pc = 0x65B844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B840u;
    // 0x65b844: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65B840u, 0x65B848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B848u;
label_65b848:
    // 0x65b848: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x65b848u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b84c: 0x12a00052  beqz        $s5, . + 4 + (0x52 << 2)
    ctx->pc = 0x65B84Cu;
    {
        const bool branch_taken_0x65b84c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B84Cu;
        // 0x65b850: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b84c) {
            ctx->pc = 0x65B998u;
            goto label_65b998;
        }
    }
    ctx->pc = 0x65B854u;
    // 0x65b854: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x65b854u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65b858: 0x24499ed0  addiu       $t1, $v0, -0x6130
    ctx->pc = 0x65b858u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x65b85c: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x65b85cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65b860: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x65b860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65b864: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x65b864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x65b868: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x65b868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x65b86c: 0x69280017  ldl         $t0, 0x17($t1)
    ctx->pc = 0x65b86cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x65b870: 0x6d280010  ldr         $t0, 0x10($t1)
    ctx->pc = 0x65b870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x65b874: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x65b874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b878: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x65b878u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b87c: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x65b87cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b880: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x65b880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b884: 0xb3a80017  sdl         $t0, 0x17($sp)
    ctx->pc = 0x65b884u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b888: 0xb7a80010  sdr         $t0, 0x10($sp)
    ctx->pc = 0x65b888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b88c: 0x8d230018  lw          $v1, 0x18($t1)
    ctx->pc = 0x65b88cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x65b890: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x65b890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x65b894: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65b894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b898: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65b898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b89c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65B89Cu;
    SET_GPR_U32(ctx, 31, 0x65B8A4u);
    ctx->pc = 0x65B8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B89Cu;
    // 0x65b8a0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65B89Cu, 0x65B8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B8A4u;
label_65b8a4:
    // 0x65b8a4: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x65b8a4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x65b8a8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x65b8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x65b8ac: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x65b8acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x65b8b0: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x65b8b0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x65b8b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65b8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b8b8: 0xafb20028  sw          $s2, 0x28($sp)
    ctx->pc = 0x65b8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
    // 0x65b8bc: 0x2465b860  addiu       $a1, $v1, -0x47A0
    ctx->pc = 0x65b8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948960));
    // 0x65b8c0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x65b8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x65b8c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x65b8c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b8c8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x65b8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x65b8cc: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x65b8ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x65b8d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65B8D0u;
    SET_GPR_U32(ctx, 31, 0x65B8D8u);
    ctx->pc = 0x65B8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B8D0u;
    // 0x65b8d4: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65B8D0u, 0x65B8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B8D8u;
label_65b8d8:
    // 0x65b8d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65b8d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b8dc: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x65B8DCu;
    {
        const bool branch_taken_0x65b8dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x65B8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B8DCu;
        // 0x65b8e0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b8dc) {
            ctx->pc = 0x65B8FCu;
            goto label_65b8fc;
        }
    }
    ctx->pc = 0x65B8E4u;
    // 0x65b8e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65b8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b8e8: 0x27c54d78  addiu       $a1, $fp, 0x4D78
    ctx->pc = 0x65b8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 19832));
    // 0x65b8ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65B8ECu;
    SET_GPR_U32(ctx, 31, 0x65B8F4u);
    ctx->pc = 0x65B8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B8ECu;
    // 0x65b8f0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65B8ECu, 0x65B8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B8F4u;
label_65b8f4:
    // 0x65b8f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65b8f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b8f8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x65b8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_65b8fc:
    // 0x65b8fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65B8FCu;
    {
        const bool branch_taken_0x65b8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x65b8fc) {
            ctx->pc = 0x65B90Cu;
            goto label_65b90c;
        }
    }
    ctx->pc = 0x65B904u;
    // 0x65b904: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65B904u;
    SET_GPR_U32(ctx, 31, 0x65B90Cu);
    ctx->pc = 0x65B908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B904u;
    // 0x65b908: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65B904u, 0x65B90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B90Cu;
label_65b90c:
    // 0x65b90c: 0x56000023  bnel        $s0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x65B90Cu;
    {
        const bool branch_taken_0x65b90c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x65b90c) {
            ctx->pc = 0x65B910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65B90Cu;
            // 0x65b910: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65B99Cu;
            goto label_65b99c;
        }
    }
    ctx->pc = 0x65B914u;
    // 0x65b914: 0x3c07008d  lui         $a3, 0x8D
    ctx->pc = 0x65b914u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)141 << 16));
    // 0x65b918: 0xafb20028  sw          $s2, 0x28($sp)
    ctx->pc = 0x65b918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 18));
    // 0x65b91c: 0x24e5b8c0  addiu       $a1, $a3, -0x4740
    ctx->pc = 0x65b91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294949056));
    // 0x65b920: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65b920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b924: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x65b924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x65b928: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x65b928u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b92c: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x65b92cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x65b930: 0x27a70038  addiu       $a3, $sp, 0x38
    ctx->pc = 0x65b930u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x65b934: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x65b934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x65b938: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65B938u;
    SET_GPR_U32(ctx, 31, 0x65B940u);
    ctx->pc = 0x65B93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B938u;
    // 0x65b93c: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65B938u, 0x65B940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B940u;
label_65b940:
    // 0x65b940: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x65B940u;
    {
        const bool branch_taken_0x65b940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65b940) {
            ctx->pc = 0x65B944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65B940u;
            // 0x65b944: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65B99Cu;
            goto label_65b99c;
        }
    }
    ctx->pc = 0x65B948u;
    // 0x65b948: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65b948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b94c: 0x27c54d78  addiu       $a1, $fp, 0x4D78
    ctx->pc = 0x65b94cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 19832));
    // 0x65b950: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65B950u;
    SET_GPR_U32(ctx, 31, 0x65B958u);
    ctx->pc = 0x65B954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B950u;
    // 0x65b954: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65B950u, 0x65B958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B958u;
label_65b958:
    // 0x65b958: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x65B958u;
    {
        const bool branch_taken_0x65b958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65b958) {
            ctx->pc = 0x65B95Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65B958u;
            // 0x65b95c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65B99Cu;
            goto label_65b99c;
        }
    }
    ctx->pc = 0x65B960u;
    // 0x65b960: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x65b960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65b964: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x65B964u;
    {
        const bool branch_taken_0x65b964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B964u;
        // 0x65b968: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b964) {
            ctx->pc = 0x65B978u;
            goto label_65b978;
        }
    }
    ctx->pc = 0x65B96Cu;
    // 0x65b96c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65B96Cu;
    SET_GPR_U32(ctx, 31, 0x65B974u);
    ctx->pc = 0x65B970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B96Cu;
    // 0x65b970: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65B96Cu, 0x65B974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B974u;
label_65b974:
    // 0x65b974: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x65b974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_65b978:
    // 0x65b978: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65b978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b97c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x65b97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x65b980: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x65b980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x65b984: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x65b984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x65b988: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x65b988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x65b98c: 0xafb50018  sw          $s5, 0x18($sp)
    ctx->pc = 0x65b98cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 21));
    // 0x65b990: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65B990u;
    SET_GPR_U32(ctx, 31, 0x65B998u);
    ctx->pc = 0x65B994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B990u;
    // 0x65b994: 0xafb60000  sw          $s6, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65B990u, 0x65B998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B998u;
label_65b998:
    // 0x65b998: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x65b998u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_65b99c:
    // 0x65b99c: 0x297102b  sltu        $v0, $s4, $s7
    ctx->pc = 0x65b99cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x65b9a0: 0x1440ff97  bnez        $v0, . + 4 + (-0x69 << 2)
    ctx->pc = 0x65B9A0u;
    {
        const bool branch_taken_0x65b9a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65b9a0) {
            ctx->pc = 0x65B800u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65b800;
        }
    }
    ctx->pc = 0x65B9A8u;
label_65b9a8:
    // 0x65b9a8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x65b9a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x65b9ac: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x65b9acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65b9b0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x65b9b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65b9b4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x65b9b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65b9b8: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x65b9b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65b9bc: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x65b9bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65b9c0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x65b9c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65b9c4: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x65b9c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65b9c8: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x65b9c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65b9cc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x65b9ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65b9d0: 0x3e00008  jr          $ra
    ctx->pc = 0x65B9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65B9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B9D0u;
        // 0x65b9d4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65B9D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65B9D8u;
}
