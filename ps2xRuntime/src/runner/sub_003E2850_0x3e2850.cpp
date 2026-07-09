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

// Function: sub_003E2850
// Address: 0x3e2850 - 0x3e2ab0
void sub_003E2850_0x3e2850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E2850_0x3e2850");
#endif

    switch (ctx->pc) {
        case 0x3e287cu: goto label_3e287c;
        case 0x3e288cu: goto label_3e288c;
        case 0x3e2914u: goto label_3e2914;
        case 0x3e2928u: goto label_3e2928;
        case 0x3e2938u: goto label_3e2938;
        case 0x3e2958u: goto label_3e2958;
        case 0x3e2974u: goto label_3e2974;
        case 0x3e2994u: goto label_3e2994;
        case 0x3e299cu: goto label_3e299c;
        case 0x3e29acu: goto label_3e29ac;
        case 0x3e29d8u: goto label_3e29d8;
        case 0x3e2a00u: goto label_3e2a00;
        case 0x3e2a20u: goto label_3e2a20;
        case 0x3e2a34u: goto label_3e2a34;
        case 0x3e2a5cu: goto label_3e2a5c;
        case 0x3e2a78u: goto label_3e2a78;
        case 0x3e2a8cu: goto label_3e2a8c;
        case 0x3e2a94u: goto label_3e2a94;
        default: break;
    }

    ctx->pc = 0x3e2850u;

    // 0x3e2850: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3e2850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3e2854: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3e2854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3e2858: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3e2858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3e285c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3e285cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2860: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3e2860u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2864: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3e2864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3e2868: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3e2868u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e286c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e286cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e2870: 0x26440012  addiu       $a0, $s2, 0x12
    ctx->pc = 0x3e2870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18));
    // 0x3e2874: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3E2874u;
    SET_GPR_U32(ctx, 31, 0x3E287Cu);
    ctx->pc = 0x3E2878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2874u;
    // 0x3e2878: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3E2874u, 0x3E287Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E287Cu;
label_3e287c:
    // 0x3e287c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3e287cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2880: 0x264400a8  addiu       $a0, $s2, 0xA8
    ctx->pc = 0x3e2880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 168));
    // 0x3e2884: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3E2884u;
    SET_GPR_U32(ctx, 31, 0x3E288Cu);
    ctx->pc = 0x3E2888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2884u;
    // 0x3e2888: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3E2884u, 0x3E288Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E288Cu;
label_3e288c:
    // 0x3e288c: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x3e288cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3e2890: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x3e2890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3e2894: 0x6a23000f  ldl         $v1, 0xF($s1)
    ctx->pc = 0x3e2894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3e2898: 0x6e230008  ldr         $v1, 0x8($s1)
    ctx->pc = 0x3e2898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3e289c: 0x6a240017  ldl         $a0, 0x17($s1)
    ctx->pc = 0x3e289cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3e28a0: 0x6e240010  ldr         $a0, 0x10($s1)
    ctx->pc = 0x3e28a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3e28a4: 0x6a25001f  ldl         $a1, 0x1F($s1)
    ctx->pc = 0x3e28a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3e28a8: 0x6e250018  ldr         $a1, 0x18($s1)
    ctx->pc = 0x3e28a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3e28ac: 0xb24200cf  sdl         $v0, 0xCF($s2)
    ctx->pc = 0x3e28acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 207); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e28b0: 0xb64200c8  sdr         $v0, 0xC8($s2)
    ctx->pc = 0x3e28b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 200); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e28b4: 0xb24300d7  sdl         $v1, 0xD7($s2)
    ctx->pc = 0x3e28b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 215); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e28b8: 0xb64300d0  sdr         $v1, 0xD0($s2)
    ctx->pc = 0x3e28b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 208); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e28bc: 0xb24400df  sdl         $a0, 0xDF($s2)
    ctx->pc = 0x3e28bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 223); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e28c0: 0xb64400d8  sdr         $a0, 0xD8($s2)
    ctx->pc = 0x3e28c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 216); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e28c4: 0xb24500e7  sdl         $a1, 0xE7($s2)
    ctx->pc = 0x3e28c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 231); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e28c8: 0xb64500e0  sdr         $a1, 0xE0($s2)
    ctx->pc = 0x3e28c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 224); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e28cc: 0x6a220027  ldl         $v0, 0x27($s1)
    ctx->pc = 0x3e28ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3e28d0: 0x6e220020  ldr         $v0, 0x20($s1)
    ctx->pc = 0x3e28d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3e28d4: 0x6a23002f  ldl         $v1, 0x2F($s1)
    ctx->pc = 0x3e28d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3e28d8: 0x6e230028  ldr         $v1, 0x28($s1)
    ctx->pc = 0x3e28d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3e28dc: 0x6a240037  ldl         $a0, 0x37($s1)
    ctx->pc = 0x3e28dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3e28e0: 0x6e240030  ldr         $a0, 0x30($s1)
    ctx->pc = 0x3e28e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3e28e4: 0x6a25003f  ldl         $a1, 0x3F($s1)
    ctx->pc = 0x3e28e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3e28e8: 0x6e250038  ldr         $a1, 0x38($s1)
    ctx->pc = 0x3e28e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3e28ec: 0xb24200ef  sdl         $v0, 0xEF($s2)
    ctx->pc = 0x3e28ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 239); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e28f0: 0xb64200e8  sdr         $v0, 0xE8($s2)
    ctx->pc = 0x3e28f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 232); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e28f4: 0xb24300f7  sdl         $v1, 0xF7($s2)
    ctx->pc = 0x3e28f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 247); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e28f8: 0xb64300f0  sdr         $v1, 0xF0($s2)
    ctx->pc = 0x3e28f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 240); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e28fc: 0xb24400ff  sdl         $a0, 0xFF($s2)
    ctx->pc = 0x3e28fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 255); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e2900: 0xb64400f8  sdr         $a0, 0xF8($s2)
    ctx->pc = 0x3e2900u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 248); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e2904: 0xb2450107  sdl         $a1, 0x107($s2)
    ctx->pc = 0x3e2904u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 263); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e2908: 0xb6450100  sdr         $a1, 0x100($s2)
    ctx->pc = 0x3e2908u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 256); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e290c: 0xc0f47c0  jal         func_3D1F00
    ctx->pc = 0x3E290Cu;
    SET_GPR_U32(ctx, 31, 0x3E2914u);
    ctx->pc = 0x3E2910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E290Cu;
    // 0x3e2910: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x3E290Cu, 0x3E2914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2914u;
label_3e2914:
    // 0x3e2914: 0x924201ab  lbu         $v0, 0x1AB($s2)
    ctx->pc = 0x3e2914u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 427)));
    // 0x3e2918: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x3E2918u;
    {
        const bool branch_taken_0x3e2918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e2918) {
            ctx->pc = 0x3E2994u;
            goto label_3e2994;
        }
    }
    ctx->pc = 0x3E2920u;
    // 0x3e2920: 0xc0fec4e  jal         func_3FB138
    ctx->pc = 0x3E2920u;
    SET_GPR_U32(ctx, 31, 0x3E2928u);
    ctx->pc = 0x3FB138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FB138u, 0x3E2920u, 0x3E2928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2928u;
label_3e2928:
    // 0x3e2928: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x3E2928u;
    {
        const bool branch_taken_0x3e2928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e2928) {
            ctx->pc = 0x3E292Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2928u;
            // 0x3e292c: 0xa24001ab  sb          $zero, 0x1AB($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 427), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2994u;
            goto label_3e2994;
        }
    }
    ctx->pc = 0x3E2930u;
    // 0x3e2930: 0xc0febe2  jal         func_3FAF88
    ctx->pc = 0x3E2930u;
    SET_GPR_U32(ctx, 31, 0x3E2938u);
    ctx->pc = 0x3FAF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FAF88u, 0x3E2930u, 0x3E2938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2938u;
label_3e2938:
    // 0x3e2938: 0x9646000e  lhu         $a2, 0xE($s2)
    ctx->pc = 0x3e2938u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x3e293c: 0x3c05706f  lui         $a1, 0x706F
    ctx->pc = 0x3e293cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28783 << 16));
    // 0x3e2940: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e2940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2944: 0x34a57274  ori         $a1, $a1, 0x7274
    ctx->pc = 0x3e2944u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29300);
    // 0x3e2948: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e2948u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e294c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3e294cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2950: 0xc0fec6a  jal         func_3FB1A8
    ctx->pc = 0x3E2950u;
    SET_GPR_U32(ctx, 31, 0x3E2958u);
    ctx->pc = 0x3E2954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2950u;
    // 0x3e2954: 0xae42006c  sw          $v0, 0x6C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 108), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FB1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FB1A8u, 0x3E2950u, 0x3E2958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2958u;
label_3e2958:
    // 0x3e2958: 0x8e44006c  lw          $a0, 0x6C($s2)
    ctx->pc = 0x3e2958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
    // 0x3e295c: 0x3c057370  lui         $a1, 0x7370
    ctx->pc = 0x3e295cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
    // 0x3e2960: 0x34a5616d  ori         $a1, $a1, 0x616D
    ctx->pc = 0x3e2960u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24941);
    // 0x3e2964: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3e2964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e2968: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e2968u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e296c: 0xc0fec6a  jal         func_3FB1A8
    ctx->pc = 0x3E296Cu;
    SET_GPR_U32(ctx, 31, 0x3E2974u);
    ctx->pc = 0x3E2970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E296Cu;
    // 0x3e2970: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FB1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FB1A8u, 0x3E296Cu, 0x3E2974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2974u;
label_3e2974:
    // 0x3e2974: 0x3c056d61  lui         $a1, 0x6D61
    ctx->pc = 0x3e2974u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28001 << 16));
    // 0x3e2978: 0x3c066164  lui         $a2, 0x6164
    ctx->pc = 0x3e2978u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24932 << 16));
    // 0x3e297c: 0x8e44006c  lw          $a0, 0x6C($s2)
    ctx->pc = 0x3e297cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
    // 0x3e2980: 0x34a56372  ori         $a1, $a1, 0x6372
    ctx->pc = 0x3e2980u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25458);
    // 0x3e2984: 0x34c66470  ori         $a2, $a2, 0x6470
    ctx->pc = 0x3e2984u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25712);
    // 0x3e2988: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e2988u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e298c: 0xc0fec6a  jal         func_3FB1A8
    ctx->pc = 0x3E298Cu;
    SET_GPR_U32(ctx, 31, 0x3E2994u);
    ctx->pc = 0x3E2990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E298Cu;
    // 0x3e2990: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FB1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FB1A8u, 0x3E298Cu, 0x3E2994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2994u;
label_3e2994:
    // 0x3e2994: 0xc0f522a  jal         func_3D48A8
    ctx->pc = 0x3E2994u;
    SET_GPR_U32(ctx, 31, 0x3E299Cu);
    ctx->pc = 0x3D48A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D48A8u, 0x3E2994u, 0x3E299Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E299Cu;
label_3e299c:
    // 0x3e299c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E299Cu;
    {
        const bool branch_taken_0x3e299c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E29A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E299Cu;
        // 0x3e29a0: 0xae42003c  sw          $v0, 0x3C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e299c) {
            ctx->pc = 0x3E29B4u;
            goto label_3e29b4;
        }
    }
    ctx->pc = 0x3E29A4u;
    // 0x3e29a4: 0xc0f47ce  jal         func_3D1F38
    ctx->pc = 0x3E29A4u;
    SET_GPR_U32(ctx, 31, 0x3E29ACu);
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x3E29A4u, 0x3E29ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E29ACu;
label_3e29ac:
    // 0x3e29ac: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x3E29ACu;
    {
        const bool branch_taken_0x3e29ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E29B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E29ACu;
        // 0x3e29b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e29ac) {
            ctx->pc = 0x3E2A98u;
            goto label_3e2a98;
        }
    }
    ctx->pc = 0x3E29B4u;
label_3e29b4:
    // 0x3e29b4: 0x924201a9  lbu         $v0, 0x1A9($s2)
    ctx->pc = 0x3e29b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 425)));
    // 0x3e29b8: 0x26500012  addiu       $s0, $s2, 0x12
    ctx->pc = 0x3e29b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 18));
    // 0x3e29bc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E29BCu;
    {
        const bool branch_taken_0x3e29bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E29C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E29BCu;
        // 0x3e29c0: 0x3c110010  lui         $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e29bc) {
            ctx->pc = 0x3E29E4u;
            goto label_3e29e4;
        }
    }
    ctx->pc = 0x3E29C4u;
    // 0x3e29c4: 0x26271170  addiu       $a3, $s1, 0x1170
    ctx->pc = 0x3e29c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 4464));
    // 0x3e29c8: 0x26440070  addiu       $a0, $s2, 0x70
    ctx->pc = 0x3e29c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    // 0x3e29cc: 0x24050e4a  addiu       $a1, $zero, 0xE4A
    ctx->pc = 0x3e29ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3658));
    // 0x3e29d0: 0xc0fe588  jal         func_3F9620
    ctx->pc = 0x3E29D0u;
    SET_GPR_U32(ctx, 31, 0x3E29D8u);
    ctx->pc = 0x3E29D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E29D0u;
    // 0x3e29d4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9620u, 0x3E29D0u, 0x3E29D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E29D8u;
label_3e29d8:
    // 0x3e29d8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E29D8u;
    {
        const bool branch_taken_0x3e29d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E29DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E29D8u;
        // 0x3e29dc: 0xae420040  sw          $v0, 0x40($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e29d8) {
            ctx->pc = 0x3E29E4u;
            goto label_3e29e4;
        }
    }
    ctx->pc = 0x3E29E0u;
    // 0x3e29e0: 0xa24001a9  sb          $zero, 0x1A9($s2)
    ctx->pc = 0x3e29e0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 425), (uint8_t)GPR_U32(ctx, 0));
label_3e29e4:
    // 0x3e29e4: 0x924201aa  lbu         $v0, 0x1AA($s2)
    ctx->pc = 0x3e29e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 426)));
    // 0x3e29e8: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E29E8u;
    {
        const bool branch_taken_0x3e29e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e29e8) {
            ctx->pc = 0x3E29ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E29E8u;
            // 0x3e29ec: 0x924201ac  lbu         $v0, 0x1AC($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 428)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2A10u;
            goto label_3e2a10;
        }
    }
    ctx->pc = 0x3E29F0u;
    // 0x3e29f0: 0x8e4401c4  lw          $a0, 0x1C4($s2)
    ctx->pc = 0x3e29f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 452)));
    // 0x3e29f4: 0x8e450068  lw          $a1, 0x68($s2)
    ctx->pc = 0x3e29f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x3e29f8: 0xc0fe6c4  jal         func_3F9B10
    ctx->pc = 0x3E29F8u;
    SET_GPR_U32(ctx, 31, 0x3E2A00u);
    ctx->pc = 0x3E29FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E29F8u;
    // 0x3e29fc: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9B10u, 0x3E29F8u, 0x3E2A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2A00u;
label_3e2a00:
    // 0x3e2a00: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E2A00u;
    {
        const bool branch_taken_0x3e2a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E2A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2A00u;
        // 0x3e2a04: 0xae420044  sw          $v0, 0x44($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2a00) {
            ctx->pc = 0x3E2A0Cu;
            goto label_3e2a0c;
        }
    }
    ctx->pc = 0x3E2A08u;
    // 0x3e2a08: 0xa24001aa  sb          $zero, 0x1AA($s2)
    ctx->pc = 0x3e2a08u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 426), (uint8_t)GPR_U32(ctx, 0));
label_3e2a0c:
    // 0x3e2a0c: 0x924201ac  lbu         $v0, 0x1AC($s2)
    ctx->pc = 0x3e2a0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 428)));
label_3e2a10:
    // 0x3e2a10: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x3E2A10u;
    {
        const bool branch_taken_0x3e2a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e2a10) {
            ctx->pc = 0x3E2A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E2A10u;
            // 0x3e2a14: 0x8e460114  lw          $a2, 0x114($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 276)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2A44u;
            goto label_3e2a44;
        }
    }
    ctx->pc = 0x3E2A18u;
    // 0x3e2a18: 0xc0fef80  jal         func_3FBE00
    ctx->pc = 0x3E2A18u;
    SET_GPR_U32(ctx, 31, 0x3E2A20u);
    ctx->pc = 0x3FBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBE00u, 0x3E2A18u, 0x3E2A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2A20u;
label_3e2a20:
    // 0x3e2a20: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E2A20u;
    {
        const bool branch_taken_0x3e2a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E2A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2A20u;
        // 0x3e2a24: 0xae4200a0  sw          $v0, 0xA0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 160), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2a20) {
            ctx->pc = 0x3E2A40u;
            goto label_3e2a40;
        }
    }
    ctx->pc = 0x3E2A28u;
    // 0x3e2a28: 0x8e4401c4  lw          $a0, 0x1C4($s2)
    ctx->pc = 0x3e2a28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 452)));
    // 0x3e2a2c: 0xc0fef30  jal         func_3FBCC0
    ctx->pc = 0x3E2A2Cu;
    SET_GPR_U32(ctx, 31, 0x3E2A34u);
    ctx->pc = 0x3E2A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2A2Cu;
    // 0x3e2a30: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FBCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBCC0u, 0x3E2A2Cu, 0x3E2A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2A34u;
label_3e2a34:
    // 0x3e2a34: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3e2a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e2a38: 0xae4200a0  sw          $v0, 0xA0($s2)
    ctx->pc = 0x3e2a38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 160), GPR_U32(ctx, 2));
    // 0x3e2a3c: 0xae4300a4  sw          $v1, 0xA4($s2)
    ctx->pc = 0x3e2a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 164), GPR_U32(ctx, 3));
label_3e2a40:
    // 0x3e2a40: 0x8e460114  lw          $a2, 0x114($s2)
    ctx->pc = 0x3e2a40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 276)));
label_3e2a44:
    // 0x3e2a44: 0x3c057469  lui         $a1, 0x7469
    ctx->pc = 0x3e2a44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29801 << 16));
    // 0x3e2a48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3e2a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2a4c: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x3e2a4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
    // 0x3e2a50: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e2a50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2a54: 0xc0f8be2  jal         func_3E2F88
    ctx->pc = 0x3E2A54u;
    SET_GPR_U32(ctx, 31, 0x3E2A5Cu);
    ctx->pc = 0x3E2A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2A54u;
    // 0x3e2a58: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2F88u, 0x3E2A54u, 0x3E2A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2A5Cu;
label_3e2a5c:
    // 0x3e2a5c: 0x8e460118  lw          $a2, 0x118($s2)
    ctx->pc = 0x3e2a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 280)));
    // 0x3e2a60: 0x3c056474  lui         $a1, 0x6474
    ctx->pc = 0x3e2a60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25716 << 16));
    // 0x3e2a64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3e2a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2a68: 0x34a5696d  ori         $a1, $a1, 0x696D
    ctx->pc = 0x3e2a68u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26989);
    // 0x3e2a6c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e2a6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2a70: 0xc0f8be2  jal         func_3E2F88
    ctx->pc = 0x3E2A70u;
    SET_GPR_U32(ctx, 31, 0x3E2A78u);
    ctx->pc = 0x3E2A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2A70u;
    // 0x3e2a74: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2F88u, 0x3E2A70u, 0x3E2A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2A78u;
label_3e2a78:
    // 0x3e2a78: 0x8e44003c  lw          $a0, 0x3C($s2)
    ctx->pc = 0x3e2a78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
    // 0x3e2a7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3e2a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2a80: 0x264600a8  addiu       $a2, $s2, 0xA8
    ctx->pc = 0x3e2a80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 168));
    // 0x3e2a84: 0xc0f52e0  jal         func_3D4B80
    ctx->pc = 0x3E2A84u;
    SET_GPR_U32(ctx, 31, 0x3E2A8Cu);
    ctx->pc = 0x3E2A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2A84u;
    // 0x3e2a88: 0x26271170  addiu       $a3, $s1, 0x1170 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 4464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4B80u, 0x3E2A84u, 0x3E2A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2A8Cu;
label_3e2a8c:
    // 0x3e2a8c: 0xc0f47ce  jal         func_3D1F38
    ctx->pc = 0x3E2A8Cu;
    SET_GPR_U32(ctx, 31, 0x3E2A94u);
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x3E2A8Cu, 0x3E2A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2A94u;
label_3e2a94:
    // 0x3e2a94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3e2a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3e2a98:
    // 0x3e2a98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3e2a98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e2a9c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3e2a9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e2aa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e2aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e2aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x3E2AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E2AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2AA4u;
        // 0x3e2aa8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E2AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E2AACu;
    // 0x3e2aac: 0x0  nop
    ctx->pc = 0x3e2aacu;
    // NOP
}
