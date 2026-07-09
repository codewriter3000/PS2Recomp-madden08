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

// Function: FUN_003f62f0
// Address: 0x3f62f0 - 0x3f6430
void FUN_003f62f0_0x3f62f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f62f0_0x3f62f0");
#endif

    switch (ctx->pc) {
        case 0x3f6324u: goto label_3f6324;
        case 0x3f637cu: goto label_3f637c;
        case 0x3f63ccu: goto label_3f63cc;
        case 0x3f63e8u: goto label_3f63e8;
        case 0x3f63f8u: goto label_3f63f8;
        default: break;
    }

    ctx->pc = 0x3f62f0u;

    // 0x3f62f0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x3f62f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x3f62f4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3f62f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3f62f8: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x3f62f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x3f62fc: 0x24451b08  addiu       $a1, $v0, 0x1B08
    ctx->pc = 0x3f62fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 6920));
    // 0x3f6300: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x3f6300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x3f6304: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3f6304u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6308: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x3f6308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x3f630c: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x3f630cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6310: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x3f6310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x3f6314: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x3f6314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x3f6318: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3F6318u;
    {
        const bool branch_taken_0x3f6318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6318u;
        // 0x3f631c: 0xffbf00b0  sd          $ra, 0xB0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6318) {
            ctx->pc = 0x3F6378u;
            goto label_3f6378;
        }
    }
    ctx->pc = 0x3F6320u;
    // 0x3f6320: 0x24a200a0  addiu       $v0, $a1, 0xA0
    ctx->pc = 0x3f6320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 160));
label_3f6324:
    // 0x3f6324: 0x68a40007  ldl         $a0, 0x7($a1)
    ctx->pc = 0x3f6324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3f6328: 0x6ca40000  ldr         $a0, 0x0($a1)
    ctx->pc = 0x3f6328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3f632c: 0x68a6000f  ldl         $a2, 0xF($a1)
    ctx->pc = 0x3f632cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3f6330: 0x6ca60008  ldr         $a2, 0x8($a1)
    ctx->pc = 0x3f6330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3f6334: 0x68a70017  ldl         $a3, 0x17($a1)
    ctx->pc = 0x3f6334u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3f6338: 0x6ca70010  ldr         $a3, 0x10($a1)
    ctx->pc = 0x3f6338u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3f633c: 0x68a8001f  ldl         $t0, 0x1F($a1)
    ctx->pc = 0x3f633cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3f6340: 0x6ca80018  ldr         $t0, 0x18($a1)
    ctx->pc = 0x3f6340u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3f6344: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x3f6344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f6348: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x3f6348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f634c: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x3f634cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f6350: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x3f6350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f6354: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x3f6354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f6358: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x3f6358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f635c: 0xb068001f  sdl         $t0, 0x1F($v1)
    ctx->pc = 0x3f635cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f6360: 0xb4680018  sdr         $t0, 0x18($v1)
    ctx->pc = 0x3f6360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f6364: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x3f6364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x3f6368: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3F6368u;
    {
        const bool branch_taken_0x3f6368 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F636Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6368u;
        // 0x3f636c: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6368) {
            ctx->pc = 0x3F6324u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f6324;
        }
    }
    ctx->pc = 0x3F6370u;
    // 0x3f6370: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3F6370u;
    {
        const bool branch_taken_0x3f6370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f6370) {
            ctx->pc = 0x3F63A8u;
            goto label_3f63a8;
        }
    }
    ctx->pc = 0x3F6378u;
label_3f6378:
    // 0x3f6378: 0x24a200a0  addiu       $v0, $a1, 0xA0
    ctx->pc = 0x3f6378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 160));
label_3f637c:
    // 0x3f637c: 0xdca40000  ld          $a0, 0x0($a1)
    ctx->pc = 0x3f637cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3f6380: 0xdca60008  ld          $a2, 0x8($a1)
    ctx->pc = 0x3f6380u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x3f6384: 0xdca70010  ld          $a3, 0x10($a1)
    ctx->pc = 0x3f6384u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x3f6388: 0xdca80018  ld          $t0, 0x18($a1)
    ctx->pc = 0x3f6388u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x3f638c: 0xfc640000  sd          $a0, 0x0($v1)
    ctx->pc = 0x3f638cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 4));
    // 0x3f6390: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x3f6390u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x3f6394: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x3f6394u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x3f6398: 0xfc680018  sd          $t0, 0x18($v1)
    ctx->pc = 0x3f6398u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 8));
    // 0x3f639c: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x3f639cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x3f63a0: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3F63A0u;
    {
        const bool branch_taken_0x3f63a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F63A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F63A0u;
        // 0x3f63a4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f63a0) {
            ctx->pc = 0x3F637Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f637c;
        }
    }
    ctx->pc = 0x3F63A8u;
label_3f63a8:
    // 0x3f63a8: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x3f63a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3f63ac: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x3f63acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3f63b0: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x3f63b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x3f63b4: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x3f63b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f63b8: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x3f63b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f63bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f63bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f63c0: 0xac660008  sw          $a2, 0x8($v1)
    ctx->pc = 0x3f63c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
    // 0x3f63c4: 0xc0fd8b2  jal         func_3F62C8
    ctx->pc = 0x3F63C4u;
    SET_GPR_U32(ctx, 31, 0x3F63CCu);
    ctx->pc = 0x3F63C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F63C4u;
    // 0x3f63c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F62C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F62C8u, 0x3F63C4u, 0x3F63CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F63CCu;
label_3f63cc:
    // 0x3f63cc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3f63ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f63d0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3f63d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3f63d4: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3F63D4u;
    {
        const bool branch_taken_0x3f63d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3F63D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F63D4u;
        // 0x3f63d8: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f63d4) {
            ctx->pc = 0x3F6410u;
            goto label_3f6410;
        }
    }
    ctx->pc = 0x3F63DCu;
    // 0x3f63dc: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x3f63dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f63e0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3f63e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f63e4: 0x0  nop
    ctx->pc = 0x3f63e4u;
    // NOP
label_3f63e8:
    // 0x3f63e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3f63e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f63ec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3f63ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3f63f0: 0xc0fd912  jal         func_3F6448
    ctx->pc = 0x3F63F0u;
    SET_GPR_U32(ctx, 31, 0x3F63F8u);
    ctx->pc = 0x3F63F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F63F0u;
    // 0x3f63f4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6448u, 0x3F63F0u, 0x3F63F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F63F8u;
label_3f63f8:
    // 0x3f63f8: 0x2a220040  slti        $v0, $s1, 0x40
    ctx->pc = 0x3f63f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x3f63fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F63FCu;
    {
        const bool branch_taken_0x3f63fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F6400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F63FCu;
        // 0x3f6400: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f63fc) {
            ctx->pc = 0x3F6414u;
            goto label_3f6414;
        }
    }
    ctx->pc = 0x3F6404u;
    // 0x3f6404: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3f6404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f6408: 0x5453fff7  bnel        $v0, $s3, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3F6408u;
    {
        const bool branch_taken_0x3f6408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x3f6408) {
            ctx->pc = 0x3F640Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F6408u;
            // 0x3f640c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F63E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f63e8;
        }
    }
    ctx->pc = 0x3F6410u;
label_3f6410:
    // 0x3f6410: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3f6410u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f6414:
    // 0x3f6414: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x3f6414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3f6418: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x3f6418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3f641c: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x3f641cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3f6420: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x3f6420u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3f6424: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x3f6424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3f6428: 0x3e00008  jr          $ra
    ctx->pc = 0x3F6428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F642Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6428u;
        // 0x3f642c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F6428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F6430u;
}
