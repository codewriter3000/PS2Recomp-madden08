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

// Function: sub_0018E4C0
// Address: 0x18e4c0 - 0x18e688
void sub_0018E4C0_0x18e4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E4C0_0x18e4c0");
#endif

    switch (ctx->pc) {
        case 0x18e52cu: goto label_18e52c;
        case 0x18e588u: goto label_18e588;
        case 0x18e5c4u: goto label_18e5c4;
        case 0x18e5dcu: goto label_18e5dc;
        case 0x18e600u: goto label_18e600;
        case 0x18e608u: goto label_18e608;
        case 0x18e654u: goto label_18e654;
        default: break;
    }

    ctx->pc = 0x18e4c0u;

    // 0x18e4c0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x18e4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x18e4c4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x18e4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x18e4c8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x18e4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x18e4cc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x18e4ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e4d0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x18e4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x18e4d4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x18e4d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e4d8: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x18e4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x18e4dc: 0x26a60004  addiu       $a2, $s5, 0x4
    ctx->pc = 0x18e4dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x18e4e0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x18e4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x18e4e4: 0x2685005a  addiu       $a1, $s4, 0x5A
    ctx->pc = 0x18e4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 90));
    // 0x18e4e8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x18e4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x18e4ec: 0xa62025  or          $a0, $a1, $a2
    ctx->pc = 0x18e4ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x18e4f0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x18e4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x18e4f4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x18e4f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e4f8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x18e4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x18e4fc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x18e4fcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18e500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18e504: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x18e504u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x18e508: 0x9282001f  lbu         $v0, 0x1F($s4)
    ctx->pc = 0x18e508u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 31)));
    // 0x18e50c: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x18e50cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e510: 0x92820023  lbu         $v0, 0x23($s4)
    ctx->pc = 0x18e510u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 35)));
    // 0x18e514: 0xa2a20001  sb          $v0, 0x1($s5)
    ctx->pc = 0x18e514u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x18e518: 0x92830058  lbu         $v1, 0x58($s4)
    ctx->pc = 0x18e518u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 88)));
    // 0x18e51c: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x18E51Cu;
    {
        const bool branch_taken_0x18e51c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E51Cu;
        // 0x18e520: 0xa2a30002  sb          $v1, 0x2($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e51c) {
            ctx->pc = 0x18E580u;
            goto label_18e580;
        }
    }
    ctx->pc = 0x18E524u;
    // 0x18e524: 0x2690015a  addiu       $s0, $s4, 0x15A
    ctx->pc = 0x18e524u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 346));
    // 0x18e528: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x18e528u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18e52c:
    // 0x18e52c: 0x68a30007  ldl         $v1, 0x7($a1)
    ctx->pc = 0x18e52cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x18e530: 0x6ca30000  ldr         $v1, 0x0($a1)
    ctx->pc = 0x18e530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x18e534: 0x68a4000f  ldl         $a0, 0xF($a1)
    ctx->pc = 0x18e534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x18e538: 0x6ca40008  ldr         $a0, 0x8($a1)
    ctx->pc = 0x18e538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x18e53c: 0x68a70017  ldl         $a3, 0x17($a1)
    ctx->pc = 0x18e53cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x18e540: 0x6ca70010  ldr         $a3, 0x10($a1)
    ctx->pc = 0x18e540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x18e544: 0x68a8001f  ldl         $t0, 0x1F($a1)
    ctx->pc = 0x18e544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x18e548: 0x6ca80018  ldr         $t0, 0x18($a1)
    ctx->pc = 0x18e548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x18e54c: 0xb0c30007  sdl         $v1, 0x7($a2)
    ctx->pc = 0x18e54cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x18e550: 0xb4c30000  sdr         $v1, 0x0($a2)
    ctx->pc = 0x18e550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x18e554: 0xb0c4000f  sdl         $a0, 0xF($a2)
    ctx->pc = 0x18e554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x18e558: 0xb4c40008  sdr         $a0, 0x8($a2)
    ctx->pc = 0x18e558u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x18e55c: 0xb0c70017  sdl         $a3, 0x17($a2)
    ctx->pc = 0x18e55cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x18e560: 0xb4c70010  sdr         $a3, 0x10($a2)
    ctx->pc = 0x18e560u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x18e564: 0xb0c8001f  sdl         $t0, 0x1F($a2)
    ctx->pc = 0x18e564u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x18e568: 0xb4c80018  sdr         $t0, 0x18($a2)
    ctx->pc = 0x18e568u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x18e56c: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x18e56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x18e570: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x18E570u;
    {
        const bool branch_taken_0x18e570 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x18E574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E570u;
        // 0x18e574: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e570) {
            ctx->pc = 0x18E52Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18e52c;
        }
    }
    ctx->pc = 0x18E578u;
    // 0x18e578: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x18E578u;
    {
        const bool branch_taken_0x18e578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E578u;
        // 0x18e57c: 0x3c054450  lui         $a1, 0x4450 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17488 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e578) {
            ctx->pc = 0x18E5B8u;
            goto label_18e5b8;
        }
    }
    ctx->pc = 0x18E580u;
label_18e580:
    // 0x18e580: 0x2690015a  addiu       $s0, $s4, 0x15A
    ctx->pc = 0x18e580u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 346));
    // 0x18e584: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x18e584u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18e588:
    // 0x18e588: 0xdca30000  ld          $v1, 0x0($a1)
    ctx->pc = 0x18e588u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x18e58c: 0xdca40008  ld          $a0, 0x8($a1)
    ctx->pc = 0x18e58cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x18e590: 0xdca70010  ld          $a3, 0x10($a1)
    ctx->pc = 0x18e590u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x18e594: 0xdca80018  ld          $t0, 0x18($a1)
    ctx->pc = 0x18e594u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x18e598: 0xfcc30000  sd          $v1, 0x0($a2)
    ctx->pc = 0x18e598u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 3));
    // 0x18e59c: 0xfcc40008  sd          $a0, 0x8($a2)
    ctx->pc = 0x18e59cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 4));
    // 0x18e5a0: 0xfcc70010  sd          $a3, 0x10($a2)
    ctx->pc = 0x18e5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 7));
    // 0x18e5a4: 0xfcc80018  sd          $t0, 0x18($a2)
    ctx->pc = 0x18e5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 8));
    // 0x18e5a8: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x18e5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x18e5ac: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x18E5ACu;
    {
        const bool branch_taken_0x18e5ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x18E5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E5ACu;
        // 0x18e5b0: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e5ac) {
            ctx->pc = 0x18E588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18e588;
        }
    }
    ctx->pc = 0x18E5B4u;
    // 0x18e5b4: 0x3c054450  lui         $a1, 0x4450
    ctx->pc = 0x18e5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17488 << 16));
label_18e5b8:
    // 0x18e5b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18e5b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e5bc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x18E5BCu;
    SET_GPR_U32(ctx, 31, 0x18E5C4u);
    ctx->pc = 0x18E5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E5BCu;
    // 0x18e5c0: 0x34a54d52  ori         $a1, $a1, 0x4D52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19794);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x18E5BCu, 0x18E5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E5C4u;
label_18e5c4:
    // 0x18e5c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18E5C4u;
    {
        const bool branch_taken_0x18e5c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E5C4u;
        // 0x18e5c8: 0x3c055948  lui         $a1, 0x5948 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22856 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e5c4) {
            ctx->pc = 0x18E5DCu;
            goto label_18e5dc;
        }
    }
    ctx->pc = 0x18E5CCu;
    // 0x18e5cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18e5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e5d0: 0x34a55254  ori         $a1, $a1, 0x5254
    ctx->pc = 0x18e5d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21076);
    // 0x18e5d4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x18E5D4u;
    SET_GPR_U32(ctx, 31, 0x18E5DCu);
    ctx->pc = 0x18E5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E5D4u;
    // 0x18e5d8: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x18E5D4u, 0x18E5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E5DCu;
label_18e5dc:
    // 0x18e5dc: 0x92820059  lbu         $v0, 0x59($s4)
    ctx->pc = 0x18e5dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 89)));
    // 0x18e5e0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x18E5E0u;
    {
        const bool branch_taken_0x18e5e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E5E0u;
        // 0x18e5e4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e5e0) {
            ctx->pc = 0x18E640u;
            goto label_18e640;
        }
    }
    ctx->pc = 0x18E5E8u;
    // 0x18e5e8: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x18e5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x18e5ec: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x18e5ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e5f0: 0x24420104  addiu       $v0, $v0, 0x104
    ctx->pc = 0x18e5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 260));
    // 0x18e5f4: 0x2691015a  addiu       $s1, $s4, 0x15A
    ctx->pc = 0x18e5f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 346));
    // 0x18e5f8: 0x558021  addu        $s0, $v0, $s5
    ctx->pc = 0x18e5f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x18e5fc: 0x0  nop
    ctx->pc = 0x18e5fcu;
    // NOP
label_18e600:
    // 0x18e600: 0xc063922  jal         func_18E488
    ctx->pc = 0x18E600u;
    SET_GPR_U32(ctx, 31, 0x18E608u);
    ctx->pc = 0x18E604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E600u;
    // 0x18e604: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E488u, 0x18E600u, 0x18E608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E608u;
label_18e608:
    // 0x18e608: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x18E608u;
    {
        const bool branch_taken_0x18e608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e608) {
            ctx->pc = 0x18E60Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18E608u;
            // 0x18e60c: 0x92820059  lbu         $v0, 0x59($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 89)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18E62Cu;
            goto label_18e62c;
        }
    }
    ctx->pc = 0x18E610u;
    // 0x18e610: 0x8a220003  lwl         $v0, 0x3($s1)
    ctx->pc = 0x18e610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x18e614: 0x9a220000  lwr         $v0, 0x0($s1)
    ctx->pc = 0x18e614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x18e618: 0xaa020003  swl         $v0, 0x3($s0)
    ctx->pc = 0x18e618u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x18e61c: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x18e61cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x18e620: 0xba020000  swr         $v0, 0x0($s0)
    ctx->pc = 0x18e620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x18e624: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x18e624u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x18e628: 0x92820059  lbu         $v0, 0x59($s4)
    ctx->pc = 0x18e628u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 89)));
label_18e62c:
    // 0x18e62c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x18e62cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x18e630: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x18e630u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x18e634: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x18e634u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x18e638: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x18E638u;
    {
        const bool branch_taken_0x18e638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E638u;
        // 0x18e63c: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e638) {
            ctx->pc = 0x18E600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_18e600;
        }
    }
    ctx->pc = 0x18E640u;
label_18e640:
    // 0x18e640: 0x12e00004  beqz        $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x18E640u;
    {
        const bool branch_taken_0x18e640 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E640u;
        // 0x18e644: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e640) {
            ctx->pc = 0x18E654u;
            goto label_18e654;
        }
    }
    ctx->pc = 0x18E648u;
    // 0x18e648: 0x3c055948  lui         $a1, 0x5948
    ctx->pc = 0x18e648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22856 << 16));
    // 0x18e64c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x18E64Cu;
    SET_GPR_U32(ctx, 31, 0x18E654u);
    ctx->pc = 0x18E650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E64Cu;
    // 0x18e650: 0x34a55254  ori         $a1, $a1, 0x5254 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21076);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x18E64Cu, 0x18E654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E654u;
label_18e654:
    // 0x18e654: 0xa2b60003  sb          $s6, 0x3($s5)
    ctx->pc = 0x18e654u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 3), (uint8_t)GPR_U32(ctx, 22));
    // 0x18e658: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x18e658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18e65c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x18e65cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18e660: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x18e660u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18e664: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x18e664u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18e668: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x18e668u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18e66c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x18e66cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18e670: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x18e670u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18e674: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x18e674u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18e678: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18e678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e67c: 0x3e00008  jr          $ra
    ctx->pc = 0x18E67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E67Cu;
        // 0x18e680: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E684u;
    // 0x18e684: 0x0  nop
    ctx->pc = 0x18e684u;
    // NOP
}
