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

// Function: FUN_0076f868
// Address: 0x76f868 - 0x76fa80
void FUN_0076f868_0x76f868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076f868_0x76f868");
#endif

    switch (ctx->pc) {
        case 0x76f898u: goto label_76f898;
        case 0x76f958u: goto label_76f958;
        case 0x76f974u: goto label_76f974;
        case 0x76f988u: goto label_76f988;
        case 0x76f994u: goto label_76f994;
        case 0x76f9a4u: goto label_76f9a4;
        case 0x76f9b4u: goto label_76f9b4;
        case 0x76f9bcu: goto label_76f9bc;
        case 0x76f9c4u: goto label_76f9c4;
        case 0x76f9ccu: goto label_76f9cc;
        case 0x76f9d4u: goto label_76f9d4;
        case 0x76f9dcu: goto label_76f9dc;
        case 0x76f9e0u: goto label_76f9e0;
        case 0x76f9ecu: goto label_76f9ec;
        case 0x76fa08u: goto label_76fa08;
        case 0x76fa1cu: goto label_76fa1c;
        case 0x76fa3cu: goto label_76fa3c;
        case 0x76fa44u: goto label_76fa44;
        case 0x76fa4cu: goto label_76fa4c;
        case 0x76fa54u: goto label_76fa54;
        case 0x76fa5cu: goto label_76fa5c;
        default: break;
    }

    ctx->pc = 0x76f868u;

    // 0x76f868: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x76f868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x76f86c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76f86cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f870: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x76f870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x76f874: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x76f874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x76f878: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x76f878u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f87c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x76f87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x76f880: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x76f880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x76f884: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x76f884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x76f888: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x76f888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x76f88c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76f88cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76f890: 0x8f87d298  lw          $a3, -0x2D68($gp)
    ctx->pc = 0x76f890u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955672)));
    // 0x76f894: 0x0  nop
    ctx->pc = 0x76f894u;
    // NOP
label_76f898:
    // 0x76f898: 0xa7102b  sltu        $v0, $a1, $a3
    ctx->pc = 0x76f898u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x76f89c: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x76F89Cu;
    {
        const bool branch_taken_0x76f89c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76F8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F89Cu;
        // 0x76f8a0: 0x24080034  addiu       $t0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76f89c) {
            ctx->pc = 0x76F938u;
            goto label_76f938;
        }
    }
    ctx->pc = 0x76F8A4u;
    // 0x76f8a4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x76f8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x76f8a8: 0xa81818  mult        $v1, $a1, $t0
    ctx->pc = 0x76f8a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x76f8ac: 0x2446d5c8  addiu       $a2, $v0, -0x2A38
    ctx->pc = 0x76f8acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956488));
    // 0x76f8b0: 0x662021  addu        $a0, $v1, $a2
    ctx->pc = 0x76f8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x76f8b4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x76f8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x76f8b8: 0x1622fff7  bne         $s1, $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x76F8B8u;
    {
        const bool branch_taken_0x76f8b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x76F8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F8B8u;
        // 0x76f8bc: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76f8b8) {
            ctx->pc = 0x76F898u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76f898;
        }
    }
    ctx->pc = 0x76F8C0u;
    // 0x76f8c0: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x76f8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x76f8c4: 0x482818  mult        $a1, $v0, $t0
    ctx->pc = 0x76f8c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x76f8c8: 0xaf82d298  sw          $v0, -0x2D68($gp)
    ctx->pc = 0x76f8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955672), GPR_U32(ctx, 2));
    // 0x76f8cc: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x76f8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x76f8d0: 0x68660007  ldl         $a2, 0x7($v1)
    ctx->pc = 0x76f8d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x76f8d4: 0x6c660000  ldr         $a2, 0x0($v1)
    ctx->pc = 0x76f8d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x76f8d8: 0x6867000f  ldl         $a3, 0xF($v1)
    ctx->pc = 0x76f8d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x76f8dc: 0x6c670008  ldr         $a3, 0x8($v1)
    ctx->pc = 0x76f8dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x76f8e0: 0x68620017  ldl         $v0, 0x17($v1)
    ctx->pc = 0x76f8e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x76f8e4: 0x6c620010  ldr         $v0, 0x10($v1)
    ctx->pc = 0x76f8e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x76f8e8: 0x6865001f  ldl         $a1, 0x1F($v1)
    ctx->pc = 0x76f8e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x76f8ec: 0x6c650018  ldr         $a1, 0x18($v1)
    ctx->pc = 0x76f8ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x76f8f0: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x76f8f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76f8f4: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x76f8f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76f8f8: 0xb087000f  sdl         $a3, 0xF($a0)
    ctx->pc = 0x76f8f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76f8fc: 0xb4870008  sdr         $a3, 0x8($a0)
    ctx->pc = 0x76f8fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76f900: 0xb0820017  sdl         $v0, 0x17($a0)
    ctx->pc = 0x76f900u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76f904: 0xb4820010  sdr         $v0, 0x10($a0)
    ctx->pc = 0x76f904u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76f908: 0xb085001f  sdl         $a1, 0x1F($a0)
    ctx->pc = 0x76f908u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76f90c: 0xb4850018  sdr         $a1, 0x18($a0)
    ctx->pc = 0x76f90cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76f910: 0x68660027  ldl         $a2, 0x27($v1)
    ctx->pc = 0x76f910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x76f914: 0x6c660020  ldr         $a2, 0x20($v1)
    ctx->pc = 0x76f914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x76f918: 0x6867002f  ldl         $a3, 0x2F($v1)
    ctx->pc = 0x76f918u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x76f91c: 0x6c670028  ldr         $a3, 0x28($v1)
    ctx->pc = 0x76f91cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x76f920: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x76f920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x76f924: 0xb0860027  sdl         $a2, 0x27($a0)
    ctx->pc = 0x76f924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76f928: 0xb4860020  sdr         $a2, 0x20($a0)
    ctx->pc = 0x76f928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76f92c: 0xb087002f  sdl         $a3, 0x2F($a0)
    ctx->pc = 0x76f92cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76f930: 0xb4870028  sdr         $a3, 0x28($a0)
    ctx->pc = 0x76f930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76f934: 0xac820030  sw          $v0, 0x30($a0)
    ctx->pc = 0x76f934u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 2));
label_76f938:
    // 0x76f938: 0x263001c8  addiu       $s0, $s1, 0x1C8
    ctx->pc = 0x76f938u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 456));
    // 0x76f93c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x76f93cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f940: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76f940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f944: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x76f944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f948: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x76f948u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f94c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x76f94cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f950: 0xc20553e  jal         func_8154F8
    ctx->pc = 0x76F950u;
    SET_GPR_U32(ctx, 31, 0x76F958u);
    ctx->pc = 0x76F954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F950u;
    // 0x76f954: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8154F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8154F8u, 0x76F950u, 0x76F958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F958u;
label_76f958:
    // 0x76f958: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76f958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f95c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x76f95cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76f960: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x76f960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f964: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x76f964u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f968: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x76f968u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f96c: 0xc20553e  jal         func_8154F8
    ctx->pc = 0x76F96Cu;
    SET_GPR_U32(ctx, 31, 0x76F974u);
    ctx->pc = 0x76F970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F96Cu;
    // 0x76f970: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8154F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8154F8u, 0x76F96Cu, 0x76F974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F974u;
label_76f974:
    // 0x76f974: 0x92230f8d  lbu         $v1, 0xF8D($s1)
    ctx->pc = 0x76f974u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3981)));
    // 0x76f978: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x76F978u;
    {
        const bool branch_taken_0x76f978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x76f978) {
            ctx->pc = 0x76F97Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76F978u;
            // 0x76f97c: 0x26240c58  addiu       $a0, $s1, 0xC58 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3160));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76F98Cu;
            goto label_76f98c;
        }
    }
    ctx->pc = 0x76F980u;
    // 0x76f980: 0xc1dc120  jal         func_770480
    ctx->pc = 0x76F980u;
    SET_GPR_U32(ctx, 31, 0x76F988u);
    ctx->pc = 0x76F984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F980u;
    // 0x76f984: 0x26240f08  addiu       $a0, $s1, 0xF08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770480u, 0x76F980u, 0x76F988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F988u;
label_76f988:
    // 0x76f988: 0x26240c58  addiu       $a0, $s1, 0xC58
    ctx->pc = 0x76f988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3160));
label_76f98c:
    // 0x76f98c: 0xc1db048  jal         func_76C120
    ctx->pc = 0x76F98Cu;
    SET_GPR_U32(ctx, 31, 0x76F994u);
    ctx->pc = 0x76F990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F98Cu;
    // 0x76f990: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C120u, 0x76F98Cu, 0x76F994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F994u;
label_76f994:
    // 0x76f994: 0x26330da4  addiu       $s3, $s1, 0xDA4
    ctx->pc = 0x76f994u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 3492));
    // 0x76f998: 0x26240bd4  addiu       $a0, $s1, 0xBD4
    ctx->pc = 0x76f998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3028));
    // 0x76f99c: 0xc2044aa  jal         func_8112A8
    ctx->pc = 0x76F99Cu;
    SET_GPR_U32(ctx, 31, 0x76F9A4u);
    ctx->pc = 0x76F9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F99Cu;
    // 0x76f9a0: 0x26350eb0  addiu       $s5, $s1, 0xEB0 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 3760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112A8u, 0x76F99Cu, 0x76F9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F9A4u;
label_76f9a4:
    // 0x76f9a4: 0x26340edc  addiu       $s4, $s1, 0xEDC
    ctx->pc = 0x76f9a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 3804));
    // 0x76f9a8: 0x26240be8  addiu       $a0, $s1, 0xBE8
    ctx->pc = 0x76f9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3048));
    // 0x76f9ac: 0xc2044aa  jal         func_8112A8
    ctx->pc = 0x76F9ACu;
    SET_GPR_U32(ctx, 31, 0x76F9B4u);
    ctx->pc = 0x76F9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F9ACu;
    // 0x76f9b0: 0x263001e4  addiu       $s0, $s1, 0x1E4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 484));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112A8u, 0x76F9ACu, 0x76F9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F9B4u;
label_76f9b4:
    // 0x76f9b4: 0xc2044aa  jal         func_8112A8
    ctx->pc = 0x76F9B4u;
    SET_GPR_U32(ctx, 31, 0x76F9BCu);
    ctx->pc = 0x76F9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F9B4u;
    // 0x76f9b8: 0x26240c30  addiu       $a0, $s1, 0xC30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112A8u, 0x76F9B4u, 0x76F9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F9BCu;
label_76f9bc:
    // 0x76f9bc: 0xc2044aa  jal         func_8112A8
    ctx->pc = 0x76F9BCu;
    SET_GPR_U32(ctx, 31, 0x76F9C4u);
    ctx->pc = 0x76F9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F9BCu;
    // 0x76f9c0: 0x26240c44  addiu       $a0, $s1, 0xC44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112A8u, 0x76F9BCu, 0x76F9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F9C4u;
label_76f9c4:
    // 0x76f9c4: 0xc205064  jal         func_814190
    ctx->pc = 0x76F9C4u;
    SET_GPR_U32(ctx, 31, 0x76F9CCu);
    ctx->pc = 0x76F9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F9C4u;
    // 0x76f9c8: 0x26240c10  addiu       $a0, $s1, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814190u, 0x76F9C4u, 0x76F9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F9CCu;
label_76f9cc:
    // 0x76f9cc: 0xc205064  jal         func_814190
    ctx->pc = 0x76F9CCu;
    SET_GPR_U32(ctx, 31, 0x76F9D4u);
    ctx->pc = 0x76F9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F9CCu;
    // 0x76f9d0: 0x26240c20  addiu       $a0, $s1, 0xC20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814190u, 0x76F9CCu, 0x76F9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F9D4u;
label_76f9d4:
    // 0x76f9d4: 0xc205390  jal         func_814E40
    ctx->pc = 0x76F9D4u;
    SET_GPR_U32(ctx, 31, 0x76F9DCu);
    ctx->pc = 0x76F9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F9D4u;
    // 0x76f9d8: 0x26240110  addiu       $a0, $s1, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814E40u, 0x76F9D4u, 0x76F9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F9DCu;
label_76f9dc:
    // 0x76f9dc: 0x0  nop
    ctx->pc = 0x76f9dcu;
    // NOP
label_76f9e0:
    // 0x76f9e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76f9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76f9e4: 0xc20541e  jal         func_815078
    ctx->pc = 0x76F9E4u;
    SET_GPR_U32(ctx, 31, 0x76F9ECu);
    ctx->pc = 0x76F9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76F9E4u;
    // 0x76f9e8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x76F9E4u, 0x76F9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76F9ECu;
label_76f9ec:
    // 0x76f9ec: 0x2e42000c  sltiu       $v0, $s2, 0xC
    ctx->pc = 0x76f9ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x76f9f0: 0x0  nop
    ctx->pc = 0x76f9f0u;
    // NOP
    // 0x76f9f4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x76F9F4u;
    {
        const bool branch_taken_0x76f9f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76F9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76F9F4u;
        // 0x76f9f8: 0x261000d4  addiu       $s0, $s0, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76f9f4) {
            ctx->pc = 0x76F9E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76f9e0;
        }
    }
    ctx->pc = 0x76F9FCu;
    // 0x76f9fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x76f9fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76fa00: 0xc1db232  jal         func_76C8C8
    ctx->pc = 0x76FA00u;
    SET_GPR_U32(ctx, 31, 0x76FA08u);
    ctx->pc = 0x76FA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FA00u;
    // 0x76fa04: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C8C8u, 0x76FA00u, 0x76FA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FA08u;
label_76fa08:
    // 0x76fa08: 0x92220f79  lbu         $v0, 0xF79($s1)
    ctx->pc = 0x76fa08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3961)));
    // 0x76fa0c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x76FA0Cu;
    {
        const bool branch_taken_0x76fa0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76fa0c) {
            ctx->pc = 0x76FA3Cu;
            goto label_76fa3c;
        }
    }
    ctx->pc = 0x76FA14u;
    // 0x76fa14: 0xc203d2c  jal         func_80F4B0
    ctx->pc = 0x76FA14u;
    SET_GPR_U32(ctx, 31, 0x76FA1Cu);
    ctx->pc = 0x76FA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FA14u;
    // 0x76fa18: 0x26240de4  addiu       $a0, $s1, 0xDE4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3556));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F4B0u, 0x76FA14u, 0x76FA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FA1Cu;
label_76fa1c:
    // 0x76fa1c: 0x8f82d29c  lw          $v0, -0x2D64($gp)
    ctx->pc = 0x76fa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955676)));
    // 0x76fa20: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x76fa20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x76fa24: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x76FA24u;
    {
        const bool branch_taken_0x76fa24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76FA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FA24u;
        // 0x76fa28: 0xaf82d29c  sw          $v0, -0x2D64($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294955676), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76fa24) {
            ctx->pc = 0x76FA3Cu;
            goto label_76fa3c;
        }
    }
    ctx->pc = 0x76FA2Cu;
    // 0x76fa2c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x76fa2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x76fa30: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x76fa30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x76fa34: 0xc1db232  jal         func_76C8C8
    ctx->pc = 0x76FA34u;
    SET_GPR_U32(ctx, 31, 0x76FA3Cu);
    ctx->pc = 0x76FA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FA34u;
    // 0x76fa38: 0x2484d568  addiu       $a0, $a0, -0x2A98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C8C8u, 0x76FA34u, 0x76FA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FA3Cu;
label_76fa3c:
    // 0x76fa3c: 0xc15fc34  jal         func_57F0D0
    ctx->pc = 0x76FA3Cu;
    SET_GPR_U32(ctx, 31, 0x76FA44u);
    ctx->pc = 0x76FA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FA3Cu;
    // 0x76fa40: 0x8e240d10  lw          $a0, 0xD10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3344)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F0D0u, 0x76FA3Cu, 0x76FA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FA44u;
label_76fa44:
    // 0x76fa44: 0xc16004a  jal         func_580128
    ctx->pc = 0x76FA44u;
    SET_GPR_U32(ctx, 31, 0x76FA4Cu);
    ctx->pc = 0x76FA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FA44u;
    // 0x76fa48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x580128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x580128u, 0x76FA44u, 0x76FA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FA4Cu;
label_76fa4c:
    // 0x76fa4c: 0xc20489e  jal         func_812278
    ctx->pc = 0x76FA4Cu;
    SET_GPR_U32(ctx, 31, 0x76FA54u);
    ctx->pc = 0x76FA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FA4Cu;
    // 0x76fa50: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x812278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812278u, 0x76FA4Cu, 0x76FA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FA54u;
label_76fa54:
    // 0x76fa54: 0xc20489e  jal         func_812278
    ctx->pc = 0x76FA54u;
    SET_GPR_U32(ctx, 31, 0x76FA5Cu);
    ctx->pc = 0x76FA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76FA54u;
    // 0x76fa58: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x812278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812278u, 0x76FA54u, 0x76FA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76FA5Cu;
label_76fa5c:
    // 0x76fa5c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x76fa5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76fa60: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x76fa60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76fa64: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x76fa64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76fa68: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x76fa68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76fa6c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x76fa6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76fa70: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x76fa70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76fa74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76fa74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76fa78: 0x3e00008  jr          $ra
    ctx->pc = 0x76FA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76FA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76FA78u;
        // 0x76fa7c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76FA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76FA80u;
}
