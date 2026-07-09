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

// Function: FUN_002b2980
// Address: 0x2b2980 - 0x2b2d68
void FUN_002b2980_0x2b2980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b2980_0x2b2980");
#endif

    switch (ctx->pc) {
        case 0x2b29f8u: goto label_2b29f8;
        case 0x2b2a04u: goto label_2b2a04;
        case 0x2b2a28u: goto label_2b2a28;
        case 0x2b2a60u: goto label_2b2a60;
        case 0x2b2b78u: goto label_2b2b78;
        case 0x2b2b90u: goto label_2b2b90;
        case 0x2b2ba4u: goto label_2b2ba4;
        case 0x2b2bb8u: goto label_2b2bb8;
        case 0x2b2bd4u: goto label_2b2bd4;
        case 0x2b2bf0u: goto label_2b2bf0;
        case 0x2b2c1cu: goto label_2b2c1c;
        case 0x2b2c38u: goto label_2b2c38;
        case 0x2b2c4cu: goto label_2b2c4c;
        case 0x2b2c8cu: goto label_2b2c8c;
        case 0x2b2d08u: goto label_2b2d08;
        case 0x2b2d1cu: goto label_2b2d1c;
        case 0x2b2d2cu: goto label_2b2d2c;
        case 0x2b2d40u: goto label_2b2d40;
        default: break;
    }

    ctx->pc = 0x2b2980u;

    // 0x2b2980: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2b2980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2b2984: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b2984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b2988: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x2b2988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x2b298c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x2b298cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x2b2990: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x2b2990u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x2b2994: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x2b2994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x2b2998: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2b2998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b299c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2b299cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b29a0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2b29a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b29a4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x2b29a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x2b29a8: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x2b29a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x2b29ac: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2b29acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b29b0: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x2b29b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x2b29b4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2b29b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2b29b8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2b29b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2b29bc: 0x24471c10  addiu       $a3, $v0, 0x1C10
    ctx->pc = 0x2b29bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 7184));
    // 0x2b29c0: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x2b29c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x2b29c4: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x2b29c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x2b29c8: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x2b29c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x2b29cc: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x2b29ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x2b29d0: 0x88e60013  lwl         $a2, 0x13($a3)
    ctx->pc = 0x2b29d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x2b29d4: 0x98e60010  lwr         $a2, 0x10($a3)
    ctx->pc = 0x2b29d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x2b29d8: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x2b29d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2b29dc: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x2b29dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2b29e0: 0xb3a5003f  sdl         $a1, 0x3F($sp)
    ctx->pc = 0x2b29e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2b29e4: 0xb7a50038  sdr         $a1, 0x38($sp)
    ctx->pc = 0x2b29e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2b29e8: 0xaba60043  swl         $a2, 0x43($sp)
    ctx->pc = 0x2b29e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 67); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2b29ec: 0xbba60040  swr         $a2, 0x40($sp)
    ctx->pc = 0x2b29ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2b29f0: 0xc0aca08  jal         func_2B2820
    ctx->pc = 0x2B29F0u;
    SET_GPR_U32(ctx, 31, 0x2B29F8u);
    ctx->pc = 0x2B29F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B29F0u;
    // 0x2b29f4: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2820u, 0x2B29F0u, 0x2B29F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B29F8u;
label_2b29f8:
    // 0x2b29f8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2b29f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b29fc: 0xc0ac9b8  jal         func_2B26E0
    ctx->pc = 0x2B29FCu;
    SET_GPR_U32(ctx, 31, 0x2B2A04u);
    ctx->pc = 0x2B2A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B29FCu;
    // 0x2b2a00: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B26E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B26E0u, 0x2B29FCu, 0x2B2A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2A04u;
label_2b2a04:
    // 0x2b2a04: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b2a04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b2a08: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x2b2a08u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2a0c: 0x24a51c28  addiu       $a1, $a1, 0x1C28
    ctx->pc = 0x2b2a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7208));
    // 0x2b2a10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b2a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2a14: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b2a14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2a18: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x2b2a18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2b2a1c: 0x27a80054  addiu       $t0, $sp, 0x54
    ctx->pc = 0x2b2a1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2b2a20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B2A20u;
    SET_GPR_U32(ctx, 31, 0x2B2A28u);
    ctx->pc = 0x2B2A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2A20u;
    // 0x2b2a24: 0x27a90058  addiu       $t1, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B2A20u, 0x2B2A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2A28u;
label_2b2a28:
    // 0x2b2a28: 0x1211000f  beq         $s0, $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x2B2A28u;
    {
        const bool branch_taken_0x2b2a28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x2B2A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2A28u;
        // 0x2b2a2c: 0x8fa30054  lw          $v1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2a28) {
            ctx->pc = 0x2B2A68u;
            goto label_2b2a68;
        }
    }
    ctx->pc = 0x2B2A30u;
    // 0x2b2a30: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B2A30u;
    {
        const bool branch_taken_0x2b2a30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2A30u;
        // 0x2b2a34: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2a30) {
            ctx->pc = 0x2B2A50u;
            goto label_2b2a50;
        }
    }
    ctx->pc = 0x2B2A38u;
    // 0x2b2a38: 0x12020051  beq         $s0, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x2B2A38u;
    {
        const bool branch_taken_0x2b2a38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B2A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2A38u;
        // 0x2b2a3c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2a38) {
            ctx->pc = 0x2B2B80u;
            goto label_2b2b80;
        }
    }
    ctx->pc = 0x2B2A40u;
    // 0x2b2a40: 0x120200b8  beq         $s0, $v0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x2B2A40u;
    {
        const bool branch_taken_0x2b2a40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B2A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2A40u;
        // 0x2b2a44: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2a40) {
            ctx->pc = 0x2B2D24u;
            goto label_2b2d24;
        }
    }
    ctx->pc = 0x2B2A48u;
    // 0x2b2a48: 0x100000bf  b           . + 4 + (0xBF << 2)
    ctx->pc = 0x2B2A48u;
    {
        const bool branch_taken_0x2b2a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2A48u;
        // 0x2b2a4c: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2a48) {
            ctx->pc = 0x2B2D48u;
            goto label_2b2d48;
        }
    }
    ctx->pc = 0x2B2A50u;
label_2b2a50:
    // 0x2b2a50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b2a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2a54: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2b2a54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2a58: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B2A58u;
    SET_GPR_U32(ctx, 31, 0x2B2A60u);
    ctx->pc = 0x2B2A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2A58u;
    // 0x2b2a5c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B2A58u, 0x2B2A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2A60u;
label_2b2a60:
    // 0x2b2a60: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x2B2A60u;
    {
        const bool branch_taken_0x2b2a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2A60u;
        // 0x2b2a64: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2a60) {
            ctx->pc = 0x2B2D44u;
            goto label_2b2d44;
        }
    }
    ctx->pc = 0x2B2A68u;
label_2b2a68:
    // 0x2b2a68: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x2b2a68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x2b2a6c: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x2B2A6Cu;
    {
        const bool branch_taken_0x2b2a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2A6Cu;
        // 0x2b2a70: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2a6c) {
            ctx->pc = 0x2B2B3Cu;
            goto label_2b2b3c;
        }
    }
    ctx->pc = 0x2B2A74u;
    // 0x2b2a74: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2b2a74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2b2a78: 0x24421d90  addiu       $v0, $v0, 0x1D90
    ctx->pc = 0x2b2a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7568));
    // 0x2b2a7c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b2a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b2a80: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b2a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b2a84: 0x800008  jr          $a0
    ctx->pc = 0x2B2A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B2A8Cu: goto label_2b2a8c;
            case 0x2B2AA8u: goto label_2b2aa8;
            case 0x2B2AC4u: goto label_2b2ac4;
            case 0x2B2AD4u: goto label_2b2ad4;
            case 0x2B2AF0u: goto label_2b2af0;
            case 0x2B2B14u: goto label_2b2b14;
            case 0x2B2B20u: goto label_2b2b20;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2A84u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B2A8Cu;
label_2b2a8c:
    // 0x2b2a8c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2b2a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2b2a90: 0x2443d9e0  addiu       $v1, $v0, -0x2620
    ctx->pc = 0x2b2a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957536));
    // 0x2b2a94: 0x8c44d9e0  lw          $a0, -0x2620($v0)
    ctx->pc = 0x2b2a94u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90D9E0u));
    // 0x2b2a98: 0x94650004  lhu         $a1, 0x4($v1)
    ctx->pc = 0x2b2a98u;
    SET_GPR_U32(ctx, 5, (uint16_t)FAST_READ16(0x90D9E4u));
    // 0x2b2a9c: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x2b2a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x2b2aa0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2B2AA0u;
    {
        const bool branch_taken_0x2b2aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2AA0u;
        // 0x2b2aa4: 0xa7a50034  sh          $a1, 0x34($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2aa0) {
            ctx->pc = 0x2B2B48u;
            goto label_2b2b48;
        }
    }
    ctx->pc = 0x2B2AA8u;
label_2b2aa8:
    // 0x2b2aa8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2b2aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2b2aac: 0x2443d9e8  addiu       $v1, $v0, -0x2618
    ctx->pc = 0x2b2aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957544));
    // 0x2b2ab0: 0x8c44d9e8  lw          $a0, -0x2618($v0)
    ctx->pc = 0x2b2ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90D9E8u));
    // 0x2b2ab4: 0x90650004  lbu         $a1, 0x4($v1)
    ctx->pc = 0x2b2ab4u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x90D9ECu));
    // 0x2b2ab8: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x2b2ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x2b2abc: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2B2ABCu;
    {
        const bool branch_taken_0x2b2abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2ABCu;
        // 0x2b2ac0: 0xa3a50034  sb          $a1, 0x34($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 52), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2abc) {
            ctx->pc = 0x2B2B48u;
            goto label_2b2b48;
        }
    }
    ctx->pc = 0x2B2AC4u;
label_2b2ac4:
    // 0x2b2ac4: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b2ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b2ac8: 0x24431c98  addiu       $v1, $v0, 0x1C98
    ctx->pc = 0x2b2ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7320));
    // 0x2b2acc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B2ACCu;
    {
        const bool branch_taken_0x2b2acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2ACCu;
        // 0x2b2ad0: 0xdc441c98  ld          $a0, 0x1C98($v0) (Delay Slot)
        SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 7320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2acc) {
            ctx->pc = 0x2B2AE0u;
            goto label_2b2ae0;
        }
    }
    ctx->pc = 0x2B2AD4u;
label_2b2ad4:
    // 0x2b2ad4: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b2ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b2ad8: 0x24431ca8  addiu       $v1, $v0, 0x1CA8
    ctx->pc = 0x2b2ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7336));
    // 0x2b2adc: 0xdc441ca8  ld          $a0, 0x1CA8($v0)
    ctx->pc = 0x2b2adcu;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x171CA8u));
label_2b2ae0:
    // 0x2b2ae0: 0x90650008  lbu         $a1, 0x8($v1)
    ctx->pc = 0x2b2ae0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2b2ae4: 0xffa40030  sd          $a0, 0x30($sp)
    ctx->pc = 0x2b2ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 4));
    // 0x2b2ae8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2B2AE8u;
    {
        const bool branch_taken_0x2b2ae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2AE8u;
        // 0x2b2aec: 0xa3a50038  sb          $a1, 0x38($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 56), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2ae8) {
            ctx->pc = 0x2B2B48u;
            goto label_2b2b48;
        }
    }
    ctx->pc = 0x2B2AF0u;
label_2b2af0:
    // 0x2b2af0: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b2af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b2af4: 0x24431cb8  addiu       $v1, $v0, 0x1CB8
    ctx->pc = 0x2b2af4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7352));
    // 0x2b2af8: 0xdc441cb8  ld          $a0, 0x1CB8($v0)
    ctx->pc = 0x2b2af8u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x171CB8u));
    // 0x2b2afc: 0x9065000a  lbu         $a1, 0xA($v1)
    ctx->pc = 0x2b2afcu;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x171CC2u));
    // 0x2b2b00: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x2b2b00u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x171CC0u));
    // 0x2b2b04: 0xffa40030  sd          $a0, 0x30($sp)
    ctx->pc = 0x2b2b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 4));
    // 0x2b2b08: 0xa7a20038  sh          $v0, 0x38($sp)
    ctx->pc = 0x2b2b08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 56), (uint16_t)GPR_U32(ctx, 2));
    // 0x2b2b0c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2B2B0Cu;
    {
        const bool branch_taken_0x2b2b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2B0Cu;
        // 0x2b2b10: 0xa3a5003a  sb          $a1, 0x3A($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 58), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2b0c) {
            ctx->pc = 0x2B2B48u;
            goto label_2b2b48;
        }
    }
    ctx->pc = 0x2B2B14u;
label_2b2b14:
    // 0x2b2b14: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2b2b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2b2b18: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2B2B18u;
    {
        const bool branch_taken_0x2b2b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2B18u;
        // 0x2b2b1c: 0xdc43d9f0  ld          $v1, -0x2610($v0) (Delay Slot)
        SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 4294957552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2b18) {
            ctx->pc = 0x2B2B44u;
            goto label_2b2b44;
        }
    }
    ctx->pc = 0x2B2B20u;
label_2b2b20:
    // 0x2b2b20: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b2b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b2b24: 0x24431cc8  addiu       $v1, $v0, 0x1CC8
    ctx->pc = 0x2b2b24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7368));
    // 0x2b2b28: 0xdc441cc8  ld          $a0, 0x1CC8($v0)
    ctx->pc = 0x2b2b28u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x171CC8u));
    // 0x2b2b2c: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x2b2b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x171CD0u));
    // 0x2b2b30: 0xffa40030  sd          $a0, 0x30($sp)
    ctx->pc = 0x2b2b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 4));
    // 0x2b2b34: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B2B34u;
    {
        const bool branch_taken_0x2b2b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2B34u;
        // 0x2b2b38: 0xafa50038  sw          $a1, 0x38($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2b34) {
            ctx->pc = 0x2B2B48u;
            goto label_2b2b48;
        }
    }
    ctx->pc = 0x2B2B3Cu;
label_2b2b3c:
    // 0x2b2b3c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2b2b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2b2b40: 0xdc43d9f8  ld          $v1, -0x2608($v0)
    ctx->pc = 0x2b2b40u;
    SET_GPR_U64(ctx, 3, FAST_READ64(0x90D9F8u));
label_2b2b44:
    // 0x2b2b44: 0xffa30030  sd          $v1, 0x30($sp)
    ctx->pc = 0x2b2b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 3));
label_2b2b48:
    // 0x2b2b48: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x2b2b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b2b4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b2b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b2b50: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B2B50u;
    {
        const bool branch_taken_0x2b2b50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b2b50) {
            ctx->pc = 0x2B2B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2B50u;
            // 0x2b2b54: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2B68u;
            goto label_2b2b68;
        }
    }
    ctx->pc = 0x2B2B58u;
    // 0x2b2b58: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b2b58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b2b5c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b2b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2b60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B2B60u;
    {
        const bool branch_taken_0x2b2b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2B60u;
        // 0x2b2b64: 0x24a51cd8  addiu       $a1, $a1, 0x1CD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2b60) {
            ctx->pc = 0x2B2B70u;
            goto label_2b2b70;
        }
    }
    ctx->pc = 0x2B2B68u;
label_2b2b68:
    // 0x2b2b68: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b2b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2b6c: 0x24a51ce8  addiu       $a1, $a1, 0x1CE8
    ctx->pc = 0x2b2b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7400));
label_2b2b70:
    // 0x2b2b70: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B2B70u;
    SET_GPR_U32(ctx, 31, 0x2B2B78u);
    ctx->pc = 0x2B2B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2B70u;
    // 0x2b2b74: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B2B70u, 0x2B2B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2B78u;
label_2b2b78:
    // 0x2b2b78: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x2B2B78u;
    {
        const bool branch_taken_0x2b2b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2B78u;
        // 0x2b2b7c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2b78) {
            ctx->pc = 0x2B2D44u;
            goto label_2b2d44;
        }
    }
    ctx->pc = 0x2B2B80u;
label_2b2b80:
    // 0x2b2b80: 0x12400063  beqz        $s2, . + 4 + (0x63 << 2)
    ctx->pc = 0x2B2B80u;
    {
        const bool branch_taken_0x2b2b80 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2B80u;
        // 0x2b2b84: 0x8fa40058  lw          $a0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2b80) {
            ctx->pc = 0x2B2D10u;
            goto label_2b2d10;
        }
    }
    ctx->pc = 0x2B2B88u;
    // 0x2b2b88: 0xc1b71ee  jal         func_6DC7B8
    ctx->pc = 0x2B2B88u;
    SET_GPR_U32(ctx, 31, 0x2B2B90u);
    ctx->pc = 0x6DC7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC7B8u, 0x2B2B88u, 0x2B2B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2B90u;
label_2b2b90:
    // 0x2b2b90: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2b2b90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2b2b94: 0x10510047  beq         $v0, $s1, . + 4 + (0x47 << 2)
    ctx->pc = 0x2B2B94u;
    {
        const bool branch_taken_0x2b2b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x2B2B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2B94u;
        // 0x2b2b98: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2b94) {
            ctx->pc = 0x2B2CB4u;
            goto label_2b2cb4;
        }
    }
    ctx->pc = 0x2B2B9Cu;
    // 0x2b2b9c: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x2B2B9Cu;
    SET_GPR_U32(ctx, 31, 0x2B2BA4u);
    ctx->pc = 0x2B2BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2B9Cu;
    // 0x2b2ba0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x2B2B9Cu, 0x2B2BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2BA4u;
label_2b2ba4:
    // 0x2b2ba4: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x2b2ba4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x2b2ba8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B2BA8u;
    {
        const bool branch_taken_0x2b2ba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b2ba8) {
            ctx->pc = 0x2B2BC4u;
            goto label_2b2bc4;
        }
    }
    ctx->pc = 0x2B2BB0u;
    // 0x2b2bb0: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x2B2BB0u;
    SET_GPR_U32(ctx, 31, 0x2B2BB8u);
    ctx->pc = 0x2B2BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2BB0u;
    // 0x2b2bb4: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x2B2BB0u, 0x2B2BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2BB8u;
label_2b2bb8:
    // 0x2b2bb8: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x2b2bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2b2bbc: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x2b2bbcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2b2bc0: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x2b2bc0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_2b2bc4:
    // 0x2b2bc4: 0x16110013  bne         $s0, $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2B2BC4u;
    {
        const bool branch_taken_0x2b2bc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x2b2bc4) {
            ctx->pc = 0x2B2C14u;
            goto label_2b2c14;
        }
    }
    ctx->pc = 0x2B2BCCu;
    // 0x2b2bcc: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x2B2BCCu;
    SET_GPR_U32(ctx, 31, 0x2B2BD4u);
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x2B2BCCu, 0x2B2BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2BD4u;
label_2b2bd4:
    // 0x2b2bd4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b2bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b2bd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b2bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2bdc: 0x24a51cf8  addiu       $a1, $a1, 0x1CF8
    ctx->pc = 0x2b2bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7416));
    // 0x2b2be0: 0x27a6005c  addiu       $a2, $sp, 0x5C
    ctx->pc = 0x2b2be0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x2b2be4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2b2be4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2be8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B2BE8u;
    SET_GPR_U32(ctx, 31, 0x2B2BF0u);
    ctx->pc = 0x2B2BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2BE8u;
    // 0x2b2bec: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B2BE8u, 0x2B2BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2BF0u;
label_2b2bf0:
    // 0x2b2bf0: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x2b2bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2b2bf4: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x2b2bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2b2bf8: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x2b2bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2b2bfc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B2BFCu;
    {
        const bool branch_taken_0x2b2bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b2bfc) {
            ctx->pc = 0x2B2C00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2BFCu;
            // 0x2b2c00: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2C04u;
            goto label_2b2c04;
        }
    }
    ctx->pc = 0x2B2C04u;
label_2b2c04:
    // 0x2b2c04: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2b2c04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2c08: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2b2c08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2c0c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x2B2C0Cu;
    {
        const bool branch_taken_0x2b2c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2C0Cu;
        // 0x2b2c10: 0x441018  mult        $v0, $v0, $a0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2c0c) {
            ctx->pc = 0x2B2CF4u;
            goto label_2b2cf4;
        }
    }
    ctx->pc = 0x2B2C14u;
label_2b2c14:
    // 0x2b2c14: 0xc1b71cc  jal         func_6DC730
    ctx->pc = 0x2B2C14u;
    SET_GPR_U32(ctx, 31, 0x2B2C1Cu);
    ctx->pc = 0x2B2C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2C14u;
    // 0x2b2c18: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC730u, 0x2B2C14u, 0x2B2C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2C1Cu;
label_2b2c1c:
    // 0x2b2c1c: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x2b2c1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2b2c20: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2b2c20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2c24: 0x6000020  bltz        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2B2C24u;
    {
        const bool branch_taken_0x2b2c24 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x2B2C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2C24u;
        // 0x2b2c28: 0xafa0005c  sw          $zero, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2c24) {
            ctx->pc = 0x2B2CA8u;
            goto label_2b2ca8;
        }
    }
    ctx->pc = 0x2B2C2Cu;
    // 0x2b2c2c: 0x3c160017  lui         $s6, 0x17
    ctx->pc = 0x2b2c2cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)23 << 16));
    // 0x2b2c30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b2c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2c34: 0x0  nop
    ctx->pc = 0x2b2c34u;
    // NOP
label_2b2c38:
    // 0x2b2c38: 0x26c51d40  addiu       $a1, $s6, 0x1D40
    ctx->pc = 0x2b2c38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 7488));
    // 0x2b2c3c: 0x27a6005c  addiu       $a2, $sp, 0x5C
    ctx->pc = 0x2b2c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x2b2c40: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2b2c40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2c44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B2C44u;
    SET_GPR_U32(ctx, 31, 0x2B2C4Cu);
    ctx->pc = 0x2B2C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2C44u;
    // 0x2b2c48: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B2C44u, 0x2B2C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2C4Cu;
label_2b2c4c:
    // 0x2b2c4c: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x2b2c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2b2c50: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B2C50u;
    {
        const bool branch_taken_0x2b2c50 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x2B2C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2C50u;
        // 0x2b2c54: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2c50) {
            ctx->pc = 0x2B2C6Cu;
            goto label_2b2c6c;
        }
    }
    ctx->pc = 0x2B2C58u;
    // 0x2b2c58: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2b2c58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2b2c5c: 0x0  nop
    ctx->pc = 0x2b2c5cu;
    // NOP
    // 0x2b2c60: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2b2c60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2b2c64: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B2C64u;
    {
        const bool branch_taken_0x2b2c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b2c64) {
            ctx->pc = 0x2B2C84u;
            goto label_2b2c84;
        }
    }
    ctx->pc = 0x2B2C6Cu;
label_2b2c6c:
    // 0x2b2c6c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2b2c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2b2c70: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2b2c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2b2c74: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2b2c74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2b2c78: 0x0  nop
    ctx->pc = 0x2b2c78u;
    // NOP
    // 0x2b2c7c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x2b2c7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2b2c80: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x2b2c80u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_2b2c84:
    // 0x2b2c84: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x2B2C84u;
    SET_GPR_U32(ctx, 31, 0x2B2C8Cu);
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x2B2C84u, 0x2B2C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2C8Cu;
label_2b2c8c:
    // 0x2b2c8c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B2C8Cu;
    {
        const bool branch_taken_0x2b2c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2C8Cu;
        // 0x2b2c90: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2c8c) {
            ctx->pc = 0x2B2C9Cu;
            goto label_2b2c9c;
        }
    }
    ctx->pc = 0x2B2C94u;
    // 0x2b2c94: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x2b2c94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x2b2c98: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2b2c98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2b2c9c:
    // 0x2b2c9c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x2b2c9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x2b2ca0: 0x601ffe5  bgez        $s0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x2B2CA0u;
    {
        const bool branch_taken_0x2b2ca0 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x2B2CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2CA0u;
        // 0x2b2ca4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2ca0) {
            ctx->pc = 0x2B2C38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b2c38;
        }
    }
    ctx->pc = 0x2B2CA8u;
label_2b2ca8:
    // 0x2b2ca8: 0x56200009  bnel        $s1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B2CA8u;
    {
        const bool branch_taken_0x2b2ca8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b2ca8) {
            ctx->pc = 0x2B2CACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2CA8u;
            // 0x2b2cac: 0x251001b  divu        $zero, $s2, $s1 (Delay Slot)
            { uint32_t divisor = GPR_U32(ctx, 17); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2CD0u;
            goto label_2b2cd0;
        }
    }
    ctx->pc = 0x2B2CB0u;
    // 0x2b2cb0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2b2cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_2b2cb4:
    // 0x2b2cb4: 0x2446da00  addiu       $a2, $v0, -0x2600
    ctx->pc = 0x2b2cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957568));
    // 0x2b2cb8: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x2b2cb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x2b2cbc: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x2b2cbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x2b2cc0: 0xaa630003  swl         $v1, 0x3($s3)
    ctx->pc = 0x2b2cc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2b2cc4: 0xba630000  swr         $v1, 0x0($s3)
    ctx->pc = 0x2b2cc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2b2cc8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2B2CC8u;
    {
        const bool branch_taken_0x2b2cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2CC8u;
        // 0x2b2ccc: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2cc8) {
            ctx->pc = 0x2B2D44u;
            goto label_2b2d44;
        }
    }
    ctx->pc = 0x2B2CD0u;
label_2b2cd0:
    // 0x2b2cd0: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B2CD0u;
    {
        const bool branch_taken_0x2b2cd0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b2cd0) {
            ctx->pc = 0x2B2CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2CD0u;
            // 0x2b2cd4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2CD8u;
            goto label_2b2cd8;
        }
    }
    ctx->pc = 0x2B2CD8u;
label_2b2cd8:
    // 0x2b2cd8: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x2b2cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2b2cdc: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x2b2cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x2b2ce0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2b2ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2ce4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2b2ce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2ce8: 0x2012  mflo        $a0
    ctx->pc = 0x2b2ce8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2b2cec: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x2b2cecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2b2cf0: 0xafa4005c  sw          $a0, 0x5C($sp)
    ctx->pc = 0x2b2cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 4));
label_2b2cf4:
    // 0x2b2cf4: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x2b2cf4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x2b2cf8: 0x1012  mflo        $v0
    ctx->pc = 0x2b2cf8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2b2cfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b2cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2d00: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x2B2D00u;
    SET_GPR_U32(ctx, 31, 0x2B2D08u);
    ctx->pc = 0x2B2D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2D00u;
    // 0x2b2d04: 0xafa2005c  sw          $v0, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x2B2D00u, 0x2B2D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2D08u;
label_2b2d08:
    // 0x2b2d08: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2B2D08u;
    {
        const bool branch_taken_0x2b2d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2D08u;
        // 0x2b2d0c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2d08) {
            ctx->pc = 0x2B2D44u;
            goto label_2b2d44;
        }
    }
    ctx->pc = 0x2B2D10u;
label_2b2d10:
    // 0x2b2d10: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2b2d10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2d14: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x2B2D14u;
    SET_GPR_U32(ctx, 31, 0x2B2D1Cu);
    ctx->pc = 0x2B2D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2D14u;
    // 0x2b2d18: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x2B2D14u, 0x2B2D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2D1Cu;
label_2b2d1c:
    // 0x2b2d1c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2B2D1Cu;
    {
        const bool branch_taken_0x2b2d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2D1Cu;
        // 0x2b2d20: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2d1c) {
            ctx->pc = 0x2B2D44u;
            goto label_2b2d44;
        }
    }
    ctx->pc = 0x2B2D24u;
label_2b2d24:
    // 0x2b2d24: 0xc1b8e68  jal         func_6E39A0
    ctx->pc = 0x2B2D24u;
    SET_GPR_U32(ctx, 31, 0x2B2D2Cu);
    ctx->pc = 0x2B2D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2D24u;
    // 0x2b2d28: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E39A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39A0u, 0x2B2D24u, 0x2B2D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2D2Cu;
label_2b2d2c:
    // 0x2b2d2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b2d2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2d30: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2b2d30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2d34: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2b2d34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2d38: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B2D38u;
    SET_GPR_U32(ctx, 31, 0x2B2D40u);
    ctx->pc = 0x2B2D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2D38u;
    // 0x2b2d3c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B2D38u, 0x2B2D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2D40u;
label_2b2d40:
    // 0x2b2d40: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x2b2d40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_2b2d44:
    // 0x2b2d44: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x2b2d44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_2b2d48:
    // 0x2b2d48: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x2b2d48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2b2d4c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x2b2d4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2b2d50: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x2b2d50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b2d54: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x2b2d54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b2d58: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2b2d58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b2d5c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2b2d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b2d60: 0x3e00008  jr          $ra
    ctx->pc = 0x2B2D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B2D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2D60u;
        // 0x2b2d64: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B2D68u;
}
